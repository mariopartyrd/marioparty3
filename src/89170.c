#include "common.h"

INCLUDE_ASM("asm/nonmatchings/89170", func_80088570_main);

void func_80088700_main(f32 mf[4][4], f32 x, f32 y, f32 z) {
    mf[0][0] = x;
    mf[1][1] = y;
    mf[2][2] = z;
    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = mf[3][0] = mf[3][1] = mf[3][2] = 0;
    mf[3][3] = 1;
}

INCLUDE_ASM("asm/nonmatchings/89170", func_80088750_main);

void func_80088800_main(f32 mf[4][4], f32 x, f32 y, f32 z) {
    mf[3][0] = x;
    mf[3][1] = y;
    mf[3][2] = z;
    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = 0;
    mf[0][0] = mf[1][1] = mf[2][2] = mf[3][3] = 1;
}

INCLUDE_ASM("asm/nonmatchings/89170", func_80088850_main);
