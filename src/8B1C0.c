#include "common.h"

void func_8008A5C0_main(f32 mf[4][4], Vec *s) {
    f32 x = s->x;
    f32 y = s->y;
    f32 z = s->z;
    f32 one = 1.0f;

    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = mf[3][0] =
        mf[3][1] = mf[3][2] = 0.0f;
    mf[0][0] = x;
    mf[1][1] = y;
    mf[2][2] = z;
    mf[3][3] = one;
}

INCLUDE_ASM("asm/nonmatchings/8B1C0", func_8008A620_main);

void func_8008A6D0_main(f32 mf[4][4], Vec *t) {
    f32 x = t->x;
    f32 y = t->y;
    f32 z = t->z;
    f32 one = 1.0f;

    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = 0.0f;
    mf[3][0] = x;
    mf[3][1] = y;
    mf[3][2] = z;
    mf[0][0] = mf[1][1] = mf[2][2] = mf[3][3] = one;
}

INCLUDE_ASM("asm/nonmatchings/8B1C0", func_8008A730_main);
