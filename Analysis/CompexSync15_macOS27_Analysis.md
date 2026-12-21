# CompexSync 1.5 → macOS 27 Port: Binary Analysis & Plan

**Target:** `/Users/otakoo/Dev/CompexDriverMacOS27/CompexSync15.dmg` → `CompexSync.app`
**Host:** macOS 27.3 (26C62), Apple Silicon (arm64), Rosetta 2 present
**Analysis date:** 2026-12-20 · Tools: otool/nm/plutil/codesign, Ghidra 12.0 (693 functions decompiled), live-run test

---

## 1. Executive summary

CompexSync 1.5 (2015, DJO Global / NetSwiPE Sàrl) is a small **menu-bar-only Cocoa app** (`LSUIElement`) that syncs Compex muscle-stimulator remotes over **USB HID** and talks to a **JSON REST cloud service**. It is **x86_64-only** — the only real architectural blocker for macOS 27 on Apple Silicon.

Key empirical findings:

| Finding | Status |
|---|---|
| App launches & runs on macOS 27.3 via Rosetta 2 | ✅ **Verified** (PID stable, "Code Type: X86-64 (translated)", no crashes) |
| Cloud service `sync.compexwireless.com` still alive in 2026 | ✅ **Verified** — `POST …/rest/CheckSyncNeeded` → `{"CheckSyncNeededResult":1,"SyncNeeded":false}` HTTP 200 |
| Kernel extension / serial driver required | ❌ None — pure userspace `IOHIDManager` (no kext, no `/dev/tty`) |
| arm64 slice | ❌ Missing in main binary, XPC service, helper, and bundled Growl.framework |
| Code signature | ⚠️ Developer ID (NetSwiPE Sàrl, 3U84SWXGC5), **SHA-1**, 2015-10-26, **not notarized** |

**Recommendation:** two-track port —
- **Track A (days):** re-sign + ship the x86_64 bundle as-is; it already runs under Rosetta on 27.3. Good for immediate use.
- **Track B (the real port, ~1–2 weeks):** reconstruct sources from the decompilation (small codebase, ~55 classes), rebuild natively for arm64 reusing **all** NIBs/resources/localizations verbatim, with the HID protocol re-implemented exactly per the spec extracted below. Growl → modern notifications (or arm64 Growl rebuild), `NSURLConnection` → `NSURLSession`, `SMLoginItemSetEnabled` → `SMAppService`.

---

## 2. Provenance & bundle inventory

```
CompexSync.app                                2.4 MB total
├── Contents/MacOS/CompexSync                 222,496 B · Mach-O x86_64 · 693 functions
├── Contents/Info.plist                       ch.netswipe.CompexSync · v1.5 (1.5)
├── Contents/_CodeSignature/                  Developer ID: NetSwiPE Sàrl (3U84SWXGC5), SHA-1, 2015-10-26
├── Contents/Frameworks/Growl.framework       x86_64 + i386 (no arm64) · com.growl.growlframework (Growl 2.x)
├── Contents/XPCServices/
│   └── ch.netswipe.CompexSync.GNTPClientService.xpc   x86_64 · Growl GNTP proxy 2.0.1 (2012, Xcode 4.5, 10.8 SDK)
│       entitlements: app-sandbox + network.client
├── Contents/Library/LoginItems/CompexSyncHelper.app   x86_64 · ch.netswipe.CompexSyncHelper · LSBackgroundOnly+LSUIElement
├── Contents/Resources/{en,de,es,fr,it}.lproj  MainMenu.nib, LoginWindow.nib, SettingsWindow.nib, AboutWindow.nib,
│                                               Dialogs.strings, Controls.strings, InfoPlist.strings
└── Contents/Resources/*.png/.icns/.jpg        status icons (Connected/Disconnected/Sync1/Sync2/Warning/Question/Incompatible)
```

**Build metadata:** Xcode 7.1 (7B91b), SDK `macosx10.11` (15A278), build machine 10.10.5 (15B42). `LSMinimumSystemVersion 10.6`, `LSUIElement`, `LSMultipleInstancesProhibited`, `NSMainNibFile MainMenu`.

**Dependencies (all still present on macOS 27):** Cocoa/AppKit/Foundation/CoreServices, IOKit, SystemConfiguration (SCNetworkReachability), ServiceManagement (SMLoginItemSetEnabled), QuartzCore (CAKeyframeAnimation), ApplicationServices, CommonCrypto (`CC_SHA1`), libobjc, libSystem. Plus `Gestalt` (legacy OS detection) and `NSIntersectionRange`.

---

## 3. Runtime architecture

Three cooperating processes (only #1 runs normally):

1. **CompexSync** (main) — menu-bar agent. On `applicationDidFinishLaunching`:
   installs uncaught-exception handler → registers SCNetworkReachability for the sync host → sets itself as `GrowlApplicationBridge` delegate → creates square `NSStatusItem` with the NIB `statusMenu` → creates `CpxSyncDevices`, adds itself as delegate, calls `startDevicesDetection` (spawns a CFRunLoop thread running the `IOHIDManager`).
2. **GNTPClientService.xpc** — Growl 2.x notification proxy (sandboxed, network.client), spawned on demand when notifications are posted.
3. **CompexSyncHelper.app** — login item, enabled via `SMLoginItemSetEnabled("ch.netswipe.CompexSyncHelper")`.

**Menu (from MainMenu.nib):** `Open www.compexwireless.com`, `Pair…` (`pair:`), `Unpair…` (`unpair:`), `syncDevice:`, `Preferences…` (`showSettings:`), `About…` (`showAbout:`), `quitApplication:` — with `canSync`/`canPair`/`canUnpair` bindings.

---

## 4. Class map (55 ObjC classes; Ghidra-verified)

| Layer | Classes | Role |
|---|---|---|
| App/UI | `AppDelegate`, `AboutWindowController`, `LoginWindowController`, `SettingsWindowController` | NIB-driven windows; status-item menu; login form (user/password); settings (disable firmware/lib updates) |
| Device mgmt | `CpxSyncDevices` (+`…Delegate`), `CpxSyncDevice` (+`…Delegate`) | HID manager, device array w/ lock, per-device state machine (`sync:`, `pair:password:…`, `unpair`, `resetDevice`, `resetToFactory`, `getDatabaseInfo`, polling timer) |
| Protocol | `CpxRSDriver`, `CpxRSFunctions`, `CpxRSUnit`, `CpxFrame`, `CRC`, `Cryptography` | HID transport, command layer, frame codec, SHA1+salt password hashing |
| Data | `SyncData`, `CpxLiveRecord`, `CpxMainRecords`, `CpxBrandingRecords`, `CpxFullIdentity`, `UserCredentials`, `Guid`, `CpxPreferences`, `CpxLogger`, `CpxLanguage` | Sync payloads (firmware/moduleLib/deviceLib/remoteLib/extRemoteLib), live workout records, product UID + DID, NSUserDefaults prefs, NSLog wrapper, locale |
| Cloud | `ServiceSyncClient` | JSON REST client (`invokeRestService:params:error:`) |
| Vendor | `GrowlApplicationBridgeDelegate`, `CJSONDeserializer/Serializer`, `NSURLDownloadDelegate`, categories (`NSDataAdditions`, `NSStringAdditions`, `NSBundleAdditions`, `NSDictionary_JSONExtensions`) | Notifications, JSON (JSONLib), firmware download, helpers |

ARC-Lite era runtime helpers (`__ARCLite__` etc.) present — recompiles cleanly under modern ARC.

---

## 5. Device protocol (fully extracted)

### 5.1 Transport — USB HID, no driver

- Match dictionary for `IOHIDManagerSetDeviceMatching`: **`{"VendorID": 0x23FA}`** (decimal 9210) — *vendor-only match; no ProductID/UsagePage filter*. (The "CFNumberCreate( PID ) failed" stderr message is a copy-paste artifact in the original source; the key really is `VendorID`.)
- `IOHIDManagerCreate(kCFAllocatorDefault, 0)` → matching/removal/input-report callbacks → `IOHIDManagerOpen` → runs on its own CFRunLoop.
- **Out:** `IOHIDDeviceSetReport(device, kIOHIDReportTypeOutput /*1*/, reportID 0, frameBytes, frameLength)` — whole fixed-size frame in one report.
- **In:** `IOHIDManagerRegisterInputReportCallback` → dispatched per-device; the report's **first byte is the frame "hello byte"**.
- Every command transaction does `openPort` → `sendFrame` → (optionally) `receiveFrame` → `closePort`.

### 5.2 Frame format (`CpxFrame`)

| Offset | Normal frame (72 B) | Jumbo frame (1032 B) |
|---|---|---|
| 0 | `0x12` (hello byte) | `0x92` (hello byte) |
| 1 | `fctId` (function) | `fctId` |
| 2 | `sfctId` (sub-function) | `sfctId` |
| 3… | arguments (`replaceBytesInRange:3`, tail zeroed; `argsLength` tracked) | `[3..6]` LE32 flash address (base + chunk offset) |
| 7… | (rest of 72 B zero-filled) | `[7..8]` LE16 payload length (≤ 1000 per chunk) |
| 9… | — | payload |
| len−4…len | **CRC32 (zlib) little-endian** over bytes `[0, len−4)` | same |

- Hello byte bit 7 selects jumbo (`init:` allocates 0x408 vs 0x48 and seeds 0x92/0x12).
- ⚠️ `checkCRC` in this build is a **stub returning true** — CRC validation is disabled; `updateCRC`/`calculateCRC` are real. The port should decide whether to re-enable checking (recommended) or keep parity.
- `receiveFrame`: `NSCondition` wait, 5 × 2 s ⇒ **~10 s timeout** → `CpxRSDriverException "HID waiting bytes to read timeout."`; device gone → `CpxDeviceDisconnectedException` (localized `DISCONNECTED_DEVICE_ERROR`). Invalid CRC → `CpxRSDriverException "Invalid CRC."`

### 5.3 Command layer (`CpxRSUnit` / `CpxRSFunctions`)

- `sendSimpleCommand:sFctId:arg0:arg1:arg2:jumbo:` — packs 3 argument bytes.
- `sendSimpleCommand:sFctId:arguments:jumbo:[receive:]` — NSData arguments via `setArguments:`.
- `writeFlash:fctId:sFctId:data:` — firmware/library update: chunks of **≤1000 B**, per-chunk ACK (`receiveFrame`+`checkFrame`), jumbo frames, LE32 address = base+offset, LE16 length.

### 5.4 Sync flow (`CpxSyncDevice sync:` → return 0 OK / 1 fw-updated / 2 not-paired)

1. Require `pairedInDatabase` && non-empty `remoteUserID`.
2. If `remoteUserID == userID`: `uploadLiveRecordsWPro:` for record types **3, 4, 5, 6** → cloud `SetRemoteData:dID:liveRecords:` → device `eraseLiveRecords`.
3. Firmware update if flagged & enabled (`CpxPreferences disableFirmwareUpdate`) → `updateFirmware:` (writeFlash) → return 1.
4. Library updates (each gated by `disableLibUpdate`): `updateModuleLib:`, `updateDeviceLib:`, `updateRemoteLib:`; plus `GetExtRemoteLib` → `updateExtRemoteLib:`.
5. `setRemoteUserID:` if changed → `setDeviceTime` → `getVersions` → refresh `deviceVersion` struct → `updateStatus`.
6. Cloud `SetRemoteSyncProcessInfo:dID:…computerOSType:2 (Mac)…computerOSVersion…syncProgramVersion…`.

### 5.5 Device identity & version struct

- `CpxFullIdentity` = `{ productUID: GUID(16 B, CFUUID), did: uint16 }`.
- `deviceVersion` blob offsets: fw maj@0 min@1 crc@4 · devLib maj@8 min@9 crc@0xC · remoteLib maj@0x10 min@0x11 crc@0x14 · moduleLib maj@0x20 min@0x21 crc@0x24 (maj/min = bytes, crc = LE32).
- Live-record responses: `getDataLength` = 3rd argument byte.

---

## 6. Cloud service API (verified live in 2026)

- Base: `https://sync.compexwireless.com/CompexG9SyncV2/ServiceSyncCL14.svc`
- Call: **`POST {base}/rest/{MethodName}`**, `Content-Type: application/json`, UTF-8 JSON body = params dict (built with bundled CJSONSerializer); synchronous `NSURLConnection sendSynchronousRequest`; expects HTTP 200 + JSON reply; errors → `throwRestException:`.
- Methods observed: `CheckSyncNeeded`, `GetRemoteInfo` (31-param beast), `SetRemoteSyncProcessInfo`, `SetRemoteData`, `GetFirmware`, `GetModuleLib`, `GetDeviceLib`, `GetRemoteLib`, `GetExtRemoteLib`, `AddRemoteLinkRequest`, `ValidateRemoteLinkRequest`, `DeleteRemoteLinkRequest`, `ValidateDeleteRemoteLinkRequest`.
- Response convention: `{MethodName}Result` (int, 0 = OK) + payload keys (e.g. `SyncNeeded` bool, `UserID`, `UserName`, `SyncSWSetupURL`).
- **Live check 2026-12-20:** `curl -X POST -d '{"DID":0,"SerialNumber":"TEST"}' …/rest/CheckSyncNeeded` → `{"CheckSyncNeededResult":1,"SyncNeeded":false}` (HTTP 200). DNS → AWS (13.134.165.252, 51.200.96.74). The 2015 protocol is still served ⇒ **no API re-engineering needed**.
- Passwords: SHA-1 + salt (`Cryptography hashAndSaltData:salt:`, `getSaltFromHash`, `compareHash`); pairing flows through `AddRemoteLinkRequest`/`ValidateRemoteLinkRequest` with validation codes from the service.

---

## 7. macOS 27 compatibility assessment

| Item | Verdict on macOS 27.3 |
|---|---|
| x86_64 execution | ✅ Runs via Rosetta 2 (verified: translated, stable, menu-bar app alive). ⚠️ Rosetta is transitional & not guaranteed preinstalled on a fresh Apple Silicon install (installs on demand / `softwareupdate --install-rosetta`). |
| NIBs (Xcode 7 era) | ✅ Load fine under modern AppKit (verified by running app). |
| IOHIDManager stack | ✅ Unchanged API; no kext needed — works identically on arm64. |
| NSURLConnection (sync) | ⚠️ Deprecated since 10.11 but functional; TLS negotiated by system frameworks — live service reachable (verified with curl; app itself not tested against device). |
| SMLoginItemSetEnabled | ⚠️ Deprecated (10.11+) but functional; `SMAppService` is the modern replacement (needs app in stable location). |
| Gestalt | ⚠️ Ancient but still functional. |
| Growl.framework + GNTP XPC | ⚠️ Works under Rosetta; **no arm64 slice** → blocks native build. Growl 2.x is open source (rebuildable) or replace with `UNUserNotificationCenter`/`NSUserNotification`. |
| SHA-1 Developer ID signature, unnotarized | ⚠️ Gatekeeper: quarantined downloads need "Open Anyway" in Privacy & Security on recent macOS; repackaging/distribution should re-sign (SHA-256) and ideally notarize. |
| `checkCRC` disabled | ℹ️ Parity note — protocol CRC exists on the wire; app ignores it. |
| kext/driver | ✅ None required (relevant given the project name — the "driver" is the built-in macOS HID stack). |

---

## 8. Port options

### Option A — "Lift & re-sign" (Rosetta track) — *quick, days*
1. Copy bundle out of DMG, `xattr -dr com.apple.quarantine` (or keep quarantine + user approves in System Settings).
2. Re-sign whole bundle (deep) with ad-hoc or your Developer ID: `codesign --force --deep -s "Developer ID Application: …" --options runtime CompexSync.app` (hardened runtime optional; keep XPC/helper entitlements).
3. Bump `LSMinimumSystemVersion` (cosmetic), keep everything else.
4. Result: works on any Mac with Rosetta. **Limits:** depends on Rosetta's continued availability; no native perf; Store distribution impossible without arm64.

### Option B — Native arm64 rebuild (the real port) — *recommended, ~1–2 weeks*
The codebase is small and fully decompiled; every protocol constant is extracted above. Plan:
1. **Scaffold** Xcode project (app + XPC-free), bundle id `ch.netswipe.CompexSync`, reuse `Info.plist` (bump min OS), **copy all `.lproj` NIBs/strings/images verbatim** — they load as-is.
2. **Re-implement protocol layer** exactly per §5: `CpxFrame` (72/1032 B, hello bytes, LE CRC32 — decide whether to enforce `checkCRC`), `CpxRSDriver` (IOHIDManager, VID 0x23FA match, SetReport output / input callback), `CpxRSUnit/Functions` (command builders, writeFlash chunking, 10 s receive timeout, NSCondition).
3. **Re-implement device/app layer**: `CpxSyncDevice(s)` state machine + `sync:` flow (§5.4), `CpxFullIdentity`/`Guid` (CFUUID), `deviceVersion` struct offsets (§5.5), `CpxLogger` (NSLog), `CpxPreferences` (UserDefaults: `disableFirmwareUpdate`, `disableLibUpdate`), pairing/unpair + login/settings windows (wire to existing NIBs).
4. **Cloud client**: `ServiceSyncClient` → `NSURLSession` (keep synchronous semantics or go async), same `/rest/{Method}` JSON contract (§6) — verified live. Replace CJSON* with `NSJSONSerialization` (identical wire format).
5. **Notifications**: replace Growl + GNTP XPC with `UNUserNotificationCenter` (or rebuild Growl 2.x for arm64 if GNTP forwarding to other Growl listeners must be preserved — check whether that mattered).
6. **Login item**: `SMAppService.mainApp`/helper registration (macOS 13+) instead of `SMLoginItemSetEnabled`; drop or arm64-ify the helper app.
7. **Modernize**: async file/network where trivial, enable CRC check, arm64 (+ optional x86_64) universal binary, hardened runtime, Developer ID + notarization.
8. **Verify**: unit-test frame codec against captured frames; on-device test with a real Compex remote (§9).

### Option C — Hybrid/partial
Not viable beyond A/B: it's one monolithic binary; there's no plugin boundary (the `CpxRS*` "driver" classes are compiled in, dynamically loaded nowhere).

---

## 9. Risks & open questions

1. **Test hardware** — everything device-side is decompiled but unexercised (no Compex remote was attached during analysis). Need a Compex device enumerating as VID `0x23FA` (G9/CL14-era per bundle id `CompexG9CL14Sync`). Pairing also needs a working compexwireless.com account (service verified up).
2. **Rosetta roadmap** — fine today (present on 27.3), but Apple treats it as transitional; Option A should be framed as stopgap.
3. **Growl dependence** — if users relied on Growl/GNTP forwarding, replacing with UN notifications changes behavior; otherwise drop it.
4. **Credential storage** — password hashing is SHA-1+salt; keychain/UserDefaults storage locations to confirm during rebuild (prefs keys observed: `disableFirmwareUpdate`, `disableLibUpdate`).
5. **Signing/distribution** — personal use → ad-hoc sign suffices; public distribution → Developer ID + notarization (SHA-256), which also fixes the 2015 SHA-1 signature issue.
6. **`checkCRC` parity** — enabling CRC validation is safer but could surface latent device quirks the original author worked around by stubbing it out.

---

## 10. Appendix — key addresses (x86_64, base 0x100000000)

| Function | Addr | Size |
|---|---|---|
| `CpxSyncDevices startDevicesDetectionAsync` (HID setup, VID match) | 0x10000fe08 | 376 |
| `CpxSyncDevices deviceNotification:sender:IOHIDDeviceRef:` | 0x100010352 | 859 |
| `CpxSyncDevices inputCallback:inIOHIDDeviceRef:length:` | 0x10001070c | 449 |
| `CpxRSDriver send:` (IOHIDDeviceSetReport out, type 1 id 0) | 0x1000048a8 | 234 |
| `CpxRSDriver inputCallback:length:` (frame ingest + CRC) | 0x100004a41 | 292 |
| `CpxRSDriver receiveFrame` (10 s timeout) | 0x100004b65 | 565 |
| `CpxFrame init:` (72/1032 alloc, hello seeds) | 0x1000139af | 241 |
| `CpxFrame setArguments:` (args @ offset 3) | 0x100013bec | 365 |
| `CpxFrame calculateCRC` / `updateCRC` / `checkCRC`(stub) | 0x100013d70 / 0x100013daf / 0x100013e0e | 63/95/11 |
| `CpxRSUnit writeFlash:fctId:sFctId:data:` (1000 B chunks) | 0x10000bf40 | 497 |
| `CpxRSUnit sendSimpleCommand:sFctId:arguments:jumbo:receive:` | 0x10000bd06 | 313 |
| `CpxSyncDevice sync:` (full sync flow) | 0x1000031a2 | 2037 |
| `CpxSyncDevice getDatabaseInfo` (GetRemoteInfo call) | 0x100002335 | 823 |
| `ServiceSyncClient invokeRestService:params:error:` | 0x10000c39b | 929 |
| `ServiceSyncClient checkSyncNeeded:dID:syncNeeded:` | 0x10000e5d5 | 453 |
| `AppDelegate applicationDidFinishLaunching:` | 0x100008a0d | 331 |

Test instance left running from `/tmp/cpxtest/CompexSync.app` (menu bar icon) — kill with `pkill -f cpxtest` when done. DMG still mounted at `/Volumes/CompexSync`.