#!/usr/bin/env python3
"""
Encrypt libleo's boot function in the finished ROM.

func_80071B50_main (src/72750.c) decrypts func_80071C8C_main at run time, so the
ROM has to hold the encrypted form. For every word, the key is added to the third
byte and subtracted from the fourth. The key is the byte sum of the function's
address. Run this before n64cksum.py: the function is inside the checksummed area.

Usage: leo_encrypt.py file.elf file.z64
"""
import subprocess
import sys

FUNC = "func_80071C8C_main"
SIZE = 0x344


def read_symbols(elf):
    out = subprocess.run(["mips-linux-gnu-nm", elf], check=True, capture_output=True, text=True).stdout
    symbols = {}
    for line in out.splitlines():
        fields = line.split()
        if len(fields) == 3:
            symbols[fields[2]] = int(fields[0], 16) & 0xFFFFFFFF
    return symbols


def main():
    elf, rom_path = sys.argv[1:]
    symbols = read_symbols(elf)
    address = symbols[FUNC]
    offset = address - symbols["main_VRAM"] + symbols["main_ROM_START"]
    key = sum(address.to_bytes(4, "big")) & 0xFF

    with open(rom_path, "r+b") as rom:
        rom.seek(offset)
        code = bytearray(rom.read(SIZE))
        for i in range(0, SIZE, 4):
            code[i + 2] = (code[i + 2] + key) & 0xFF
            code[i + 3] = (code[i + 3] - key) & 0xFF
        rom.seek(offset)
        rom.write(code)


if __name__ == "__main__":
    main()
