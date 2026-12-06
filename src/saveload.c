#include "common.h"

extern u8 D_800A1E81_main;
extern u8 D_800D09A8_main;
s32 ReadEepromCommonBuf(u8 *buf);

INCLUDE_ASM("asm/nonmatchings/saveload", func_8004FCF0_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_8004FDC0_main);

void func_80050044_main(void) {
}

void func_8005004C_main(void) {
}

void func_80050054_main(void) {
}

void func_8005005C_main(void) {
}

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050064_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_800500E0_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050200_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_8005035C_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050614_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050800_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_8005086C_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050974_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050ABC_main);

void func_80050CDC_main(void) {
    ReadEepromCommonBuf(&D_800D09A8_main);
}

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050CFC_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050D38_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050D84_main);

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050DDC_main);

void SLCurBoxNoSet(u32 arg0) {
    D_800A1E81_main = arg0;
}

INCLUDE_ASM("asm/nonmatchings/saveload", func_80050E84_main);
