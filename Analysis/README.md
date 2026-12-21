# CompexSync 1.5 — reverse-engineering analysis

Source binary: `/Volumes/CompexSync/CompexSync.app` (mounted from `../CompexSync15.dmg`)
Analyzed with Ghidra 12.0 (headless, x86:LE:64), otool/nm/plutil/codesign, live-run
tests on macOS 27.3, and live HTTP probes of the 2015 cloud service.

## Contents

- `../CompexSync15_macOS27_Analysis.md` — the full written analysis (bundle inventory,
  architecture, HID protocol spec, cloud API, macOS-27 assessment, port plan).
- `ghidra/`
  - `decompiled/` — **575 decompiled functions** (C pseudo-code), one file per
    function, named `<address>_<signature>.c`. Covers every function Ghidra's CLI
    lists for the binary (the 693 in the program summary include thunks/internal
    symbols).
  - `metadata/`
    - `functions.txt` — full function list (address, size, signature)
    - `summary.txt` — Ghidra program summary + memory sections
    - `strings-ghidra.txt` / `strings-raw.txt` — string tables
    - `objc-metadata.txt` — ObjC class/method lists (otool -oV)
    - `dependencies.txt`, `codesign.txt`, `load-commands.txt`
  - `export.log` — export run log
  - `scripts/export_ghidra.sh` — the export script (idempotent; re-run after any
    re-analysis)
- `../CompexSync2/` — the arm64 port (see its PORT_NOTES.md).

## Highest-value starting points in `ghidra/decompiled/`

| File (address) | What it documents |
|---|---|
| `0x10000fe08_*` | HID manager setup + `{"VendorID":0x23FA}` match |
| `0x1000048a8_*` / `0x100004b65_*` | HID write path + 10 s frame receive |
| `0x1000139af_*` / `0x100013bec_*` / `0x100013d70_*` | frame layout (72/1032 B, hello bytes, CRC32) |
| `0x10001181d_*` | getVersions command groups + fallback quirks |
| `0x1000031a2_*` | full sync flow |
| `0x10000274b_*` / `0x100002b4f_*` | pairing / unpairing (cloud) |
| `0x10000c39b_*` | REST invocation (POST /rest/{Method}, JSON) |
| `0x10000a9a3_*` / `0x10000abb2_*` | connection status enum + status-item update |