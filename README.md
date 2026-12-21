# CompexSync macOS 27 Port

Native **arm64-only** port of **CompexSync 1.5** (2015, x86_64, DJO Global / NetSwiPE)
for **macOS 27**, plus the complete reverse-engineering analysis of the original binary.

| Path | What it is |
|---|---|
| [`CompexSync2/`](CompexSync2/) | The ported app — Objective-C (ARC), arm64-only, Xcode 27.3. See [`CompexSync2/PORT_NOTES.md`](CompexSync2/PORT_NOTES.md) for build instructions, fidelity notes and the device-test checklist. |
| [`CompexSync15_macOS27_Analysis.md`](CompexSync15_macOS27_Analysis.md) | Written analysis of the 1.5 binary: bundle inventory, USB-HID protocol spec, cloud REST contract, macOS-27 compatibility assessment, port plan. |
| [`Analysis/`](Analysis/) | Raw reverse-engineering evidence: **575 Ghidra-decompiled functions**, function/string/ObjC metadata, export script. See [`Analysis/README.md`](Analysis/README.md). |
| [`CompexSync15.dmg`](CompexSync15.dmg) | The original 2015 app (input of the port), for provenance. |

## Highlights

- **No kext, no serial** — the 1.5 app (and this port) talk to the Compex remote over
  userspace **USB HID** (`IOHIDManager`, vendor ID `0x23FA`); frames are 72 B / 1032 B
  "jumbo" buffers with a trailing zlib CRC-32.
- **The 2015 cloud service is still live** (verified 2026): JSON REST at
  `sync.compexwireless.com/…/ServiceSyncCL14.svc/rest/{Method}` — the port keeps the
  exact wire contract.
- **Offline pairing** (new in 2.0): 1.5 could only pair through the cloud; the port adds
  a local pairing store so a device can be paired and synced without internet, with
  silent cloud reconciliation when connectivity returns.
- Verified running on macOS 27.3 / Apple Silicon: menu-bar agent, original NIB UI
  loaded verbatim, status-item states, Preferences/About windows.

## Build

```bash
cd CompexSync2
xcodegen generate
xcodebuild -project CompexSync.xcodeproj -scheme CompexSync -configuration Release -arch arm64 build
```

## License / credits

Original app © 2014 DJO Global Switzerland Sàrl (resources, NIBs and strings reused
verbatim from the 1.5 bundle). Reverse engineering, port and analysis: this repository.