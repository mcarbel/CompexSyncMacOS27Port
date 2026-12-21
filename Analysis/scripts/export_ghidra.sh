#!/bin/bash
# Export all Ghidra analysis for CompexSync 1.5 (x86_64) into Analysis/ghidra/.
# Idempotent: skips already-exported functions.
set -u
BIN="/Volumes/CompexSync/CompexSync.app/Contents/MacOS/CompexSync"
OUT="/Users/otakoo/Dev/CompexDriverMacOS27/Analysis/ghidra"
DECOMP="$OUT/decompiled"
META="$OUT/metadata"
LOG="$OUT/export.log"

mkdir -p "$DECOMP" "$META"

echo "=== export started $(date) ===" >> "$LOG"

# 1. summary + function list + strings (fast, one-shot)
ghidra-rea summary "$BIN"            > "$META/summary.txt"          2>/dev/null
ghidra-rea functions "$BIN"          > "$META/functions.txt"        2>/dev/null
ghidra-rea strings "$BIN"            > "$META/strings-ghidra.txt"   2>/dev/null
strings -a "$BIN"                    > "$META/strings-raw.txt"      2>/dev/null
otool -oV "$BIN"                     > "$META/objc-metadata.txt"    2>/dev/null
otool -L "$BIN"                      > "$META/dependencies.txt"     2>/dev/null
codesign -dvvv --entitlements - "$BIN" > "$META/codesign.txt"       2>&1
otool -l "$BIN"                      > "$META/load-commands.txt"    2>/dev/null

# 2. decompile every function
grep -E "^0x[0-9a-f]+" "$META/functions.txt" | while read -r line; do
    addr=$(echo "$line" | awk '{print $1}')
    sig=$(echo "$line" | awk '{$1=""; $2=""; $3=""; print}' | sed 's/  */ /g; s/^ //; s/ /_/g' | cut -c1-80)
    dest="$DECOMP/${addr}_${sig}.c"
    [ -f "$dest" ] && continue
    ghidra-rea decompile "$BIN" "$addr" > "$dest" 2>/dev/null
    if [ ! -s "$dest" ]; then
        rm -f "$dest"
        echo "FAILED $addr" >> "$LOG"
    fi
done

echo "=== export done $(date) — $(ls "$DECOMP" | wc -l | tr -d ' ') functions ===" >> "$LOG"