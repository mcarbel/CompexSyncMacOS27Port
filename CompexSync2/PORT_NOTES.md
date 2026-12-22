# CompexSync 2.0 — native arm64 port (macOS 27)

Port of **CompexSync 1.5** (2015, x86_64, Xcode 7.1 / SDK 10.11) from `../CompexSync15.dmg`
to a **native arm64-only** application for macOS 27.

Analysis of the original binary (decompiled protocol, wire contract, NIB wiring):
`../Analysis/` — see `../Analysis/ghidra/` (575 decompiled functions + metadata) and
`../CompexSync15_macOS27_Analysis.md`.

---

## 1. Language & build choice

**Objective-C** (ARC), single target, **arm64 only**, deployment target macOS 26.0,
built with Xcode 27.3 / macOS 27.3 SDK.

Why Objective-C and not Swift:
- The original UI is **NIB-based** (MainMenu/LoginWindow/SettingsWindow/AboutWindow from
  Xcode 7). ObjC lets the compiled `.nib` files load **verbatim** with identical
  File's-Owner classes, outlet names, actions (`syncDevice:` `pair:` `unpair:`
  `openWebSite:` `showSettings:` `showAbout:` `quitApplication:`) and KVC bindings
  (`canSync`/`canPair`/`canUnpair`, `userCredentials.*`, `availableLanguages`,
  `currentLanguage`, `launchAtLogin`, `appVersion`). Swift would require re-wiring
  outlets/bindings and risks behavioral drift on a device-protocol app.
- The decompiled protocol code (C structs, `NSMutableData` byte math, `NSCondition`)
  maps 1:1 from the Ghidra output — least-risk transcription.
- IOKit HID is a C API; identical from either language.

**Build:**
```bash
cd CompexSync2
xcodegen generate                                  # regenerate CompexSync.xcodeproj from project.yml
xcodebuild -project CompexSync.xcodeproj -scheme CompexSync \
           -configuration Release -arch arm64 build
# product: ~/Library/Developer/Xcode/DerivedData/CompexSync-*/Build/Products/Release/CompexSync.app
```
Install: copy to `/Applications`, ad-hoc sign (`codesign --force --deep -s -`) or
Developer ID + notarize for distribution. The 1.5 bundle's SHA-1/unnotarized signature
is not reusable.

## 2. Project layout

```
CompexSync2/
├── project.yml                  xcodegen spec (arm64-only, ad-hoc sign)
├── Info.plist                   LSUIElement, MainMenu nib, ch.netswipe.CompexSync v2.0
├── Resources/                   copied verbatim from 1.5 (5× lproj with NIBs + strings + icons)
└── Sources/
    ├── main.m                   NSApplicationMain (unchanged pattern)
    ├── Support/                 CpxLogger, Guid, Cryptography, CpxFullIdentity,
    │                            CpxPreferences, SyncData, CpxLanguage, NSData+Cpx, NSBundle+Cpx
    ├── Protocol/                CpxFrame, CpxRSDriver, CpxRSUnit, CpxRSFunctions, CpxLiveRecord
    ├── Device/                  CpxSyncDevice, CpxSyncDevices, LocalPairingStore (NEW)
    ├── Cloud/                   ServiceSyncClient
    └── UI/                      AppDelegate, LoginWindowController, SettingsWindowController,
                                 AboutWindowController, UserCredentials, NSWindow+Cpx (shake)
```

## 3. Fidelity notes (what the port reproduces exactly)

- **HID transport**: match `{"VendorID": 0x23FA}` (vendor-only); whole-frame
  `IOHIDDeviceSetReport(device, kIOHIDReportTypeOutput, 0, …)`; input via
  `IOHIDManagerRegisterInputReportCallback`; frames 72 B (hello `0x12`) /
  1032 B jumbo (hello `0x92`); `fctId`@1, `sfctId`@2, args@3, zlib CRC32-LE@len−4;
  `openPort`/`closePort` = transaction NSLock; `receiveFrame` ≈10 s timeout
  (5×2 s) → `CpxRSDriverException`/`CpxDeviceDisconnectedException`.
- **Device functions** (fctId, sfctId): getFullIdentity (0,3,[1,0,0]);
  serial (1,0x40); version groups (1,0x00/0x42/0x43/0x44/0x45 with
  (0,1,X,2) fallbacks — firmware group's double-query quirk preserved);
  setDeviceTime (1,0x70, LE32 seconds since 2000-01-01 UTC, local-tz adjusted);
  setRemoteUserID (1,0x71, 16-B GUID); getRemoteUserID (1,0x72);
  eraseLiveRecords (1,0x21); record paging (1,0x20 / 1,0x22 arg0 continuation);
  writeFlash groups fw=0x50, remoteLib=0x10, deviceLib=0x11, extRemoteLib=0x12,
  moduleLib=0x13 (≤1000 B chunks, per-chunk ACK); reset (1,0x60);
  resetToFactory (1,0x90,[0xC2,4,0]).
- **Compatibility gate**: `(did & 0xFFF0) == 0x1050`.
- **Cloud contract**: `POST {base}/rest/{Method}`, JSON; keys verified live against
  the 2026 server (incl. its `SyncNeededPoolingInterval` spelling and
  `LiveRecords` as nested byte arrays); `databaseCompatible = (GetRemoteInfoResult == 0)`.
- **Sync flow / retry loop / status enum / icons / tooltips / menu bindings**: 1:1.
- **CrcCheck**: 1.5 shipped `checkCRC` stubbed (always YES). The port implements the
  real check behind `[CpxFrame setCrcCheckEnabled:]` — **default OFF (parity)**;
  flip to YES after device validation if desired.

## 4. Modernizations (deliberate)

| 1.5 | 2.0 |
|---|---|
| Growl.framework + GNTP XPC service | `UNUserNotificationCenter` (Growl XPC + framework dropped) |
| `SMLoginItemSetEnabled` + CompexSyncHelper login item | `SMAppService.mainAppService` (macOS 13+) |
| synchronous `NSURLConnection` | `NSURLSession` + semaphore (same blocking semantics; 15 s timeout for faster offline detection) |
| bundled CJSON* | `NSJSONSerialization` (identical wire format; NSData = base64 in both) |
| `Gestalt` sys1/2/3 | kept (verified working on macOS 27 — returns 27.3.0) |
| `NSStatusItem setImage:` | `statusItem.button.image` (modern API) |

## 5. Offline pairing (NEW — requested feature)

1.5 could only pair through the cloud and disabled Pair/Sync whenever the internet
was down. The port adds `LocalPairingStore`:

- A stable local account GUID (`CFUUIDCreate` v4, persisted as `LocalUserID`) is
  used when `AddRemoteLinkRequest` fails (cloud unreachable).
- The pairing is stored per device (`"<did>:<productUID>"` key) with user name and
  password; `getDatabaseInfo` falls back to it, marking the device compatible +
  paired so the status enum reaches "ready for sync" offline.
- The device receives the GUID through the **normal HID push** (`setRemoteUserID`,
  sfctId 0x71) during the sync that follows pairing — no new wire protocol.
- `canPair`/`canUnpair`/`canSync` stay enabled offline when a compatible device is
  connected (online rules unchanged).
- Offline unpair removes the local record and pushes an empty GUID to the device.
- When connectivity returns (`callbackInternetConnectivity`),
  `reconcileLocalPairings` silently re-registers the pairing with the cloud using
  the stored credentials and adopts the cloud `UserID` if it differs; the device is
  re-pointed by the existing `remoteUserID != userID → setRemoteUserID` sync step.

**Trade-off documented:** the password is stored in plaintext in NSUserDefaults
(the cloud's `AddRemoteLinkRequest` requires it in cleartext for reconciliation).

## 6. Test status (2026-12-21, macOS 27.3, Apple Silicon)

- ✅ builds clean, arm64-only, ad-hoc signed
- ✅ launches and stays alive (menu-bar agent, PID verified)
- ✅ status menu lists all 1.5 items with correct enabled states (no device:
  Sync/Pair/Unpair disabled; Open/Preferences/About/Quit enabled)
- ✅ Preferences window loads from the original SettingsWindow.nib; About window loads
- ✅ cloud service reachable (REST probes returned 200 + valid JSON)
- ⬜ **device testing pending** — see checklist below
- ⬜ offline pairing end-to-end pending device

## 7. Device test checklist (when the Compex remote arrives)

1. Plug the device in → status icon must change to Warning/Connected per state;
   `log stream --predicate 'process == "CompexSync"'` shows "Compex Device Found".
2. Device enumerates as USB HID **VID 0x23FA** (`ioreg -rc IOHIDDevice | grep -i 23FA`
   or System Information → USB). If a different VID appears, the match dictionary in
   `CpxSyncDevices.startDevicesDetectionAsync` needs extending.
3. **Pair offline** (unplug internet): menu → Pair… → enter any e-mail/password →
   pairing completes locally; device LED/state updates after the automatic sync.
4. **Sync**: menu → Sync → records upload is skipped offline (kept on device),
   device time + user GUID push still happen; re-plug internet → records upload and
   cloud reconciliation occur.
5. **Firmware/lib update**: with a valid cloud account, verify `writeFlash` chunking
   (1000 B) and the post-update reset/re-enumeration wait (≤60 s).
6. Unplug the device mid-sync → "disconnected during communication" alert parity.

## 8. Distribution DMG (other Macs)

`../CompexSync20-arm64.dmg` (repo root) — drag-install image in the same layout as the
original 1.5 DMG: `CompexSync.app` + `Applications` symlink + `.background`/volume icon
reused from the original image. App inside is signed with an **Apple Development**
certificate (team `Z293UYVK96`) — there is no Developer ID / notarization on this
machine, so:

1. Copy the DMG to the target Mac, open it, drag **CompexSync** onto **Applications**.
2. First launch will be blocked by Gatekeeper (unnotarized). Either:
   - System Settings → Privacy & Security → **"Open Anyway"**, or
   - `xattr -dr com.apple.quarantine /Applications/CompexSync.app && open /Applications/CompexSync.app`
3. No Rosetta needed — native arm64.
4. If the target Mac already has 1.5 installed, remove it first (same bundle id).

Rebuild the DMG after any change:
```bash
xcodebuild -project CompexSync.xcodeproj -scheme CompexSync -configuration Release -arch arm64 build
codesign --force --deep -s <identity> <DerivedData>/…/Release/CompexSync.app
rm -rf /tmp/dmgstage && mkdir -p /tmp/dmgstage/.background
cp -R <DerivedData>/…/Release/CompexSync.app /tmp/dmgstage/CompexSync.app
cp <original-dmg>/.background/backgroundImage.tiff /tmp/dmgstage/.background/
cp <original-dmg>/.VolumeIcon.icns /tmp/dmgstage/ && ln -s /Applications /tmp/dmgstage/Applications
hdiutil create -srcfolder /tmp/dmgstage -volname CompexSync -format UDZO -ov ../CompexSync20-arm64.dmg
```

## 9. Known risks / deviations

- `checkCRC` disabled by default (1.5 parity) — enable after device validation.
- `timerElapsed` is still a no-op (as in 1.5); polling interval from the cloud is
  stored but unused.
- The 1.5 "sync with different serial mid-sync" adoption edge case is preserved.
- Rosetta no longer needed; the 1.5 bundle can coexist (different signature) but the
  bundle id is shared — prefer one installed at a time.