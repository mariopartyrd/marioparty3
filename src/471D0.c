#include "common.h"

extern s8 D_800B23B0_main;
extern s8 D_800B23B1_main;

s32 func_800465D0_main(void) {
    return D_800B23B0_main;
}

void func_800465DC_main(u8 arg0) {
    D_800B23B0_main = arg0;
}

s8 func_800465E8_main(void) {
    return D_800B23B1_main;
}

void func_800465F4_main(u8 arg0) {
    D_800B23B1_main = arg0;
}

INCLUDE_ASM("asm/nonmatchings/471D0", func_80046600_main);

INCLUDE_ASM("asm/nonmatchings/471D0", func_800466D8_main);

INCLUDE_ASM("asm/nonmatchings/471D0", func_80046728_main);
