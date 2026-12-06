#include "common.h"

INCLUDE_ASM("asm/nonmatchings/89170", func_80088570_main);

void func_80088700_main(f32 mf[4][4], f32 x, f32 y, f32 z) {
    mf[0][0] = x;
    mf[1][1] = y;
    mf[2][2] = z;
    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = mf[3][0] = mf[3][1] = mf[3][2] = 0;
    mf[3][3] = 1;
}

void func_80088750_main(Mtx *m, f32 x, f32 y, f32 z) {
    u32 e1 = (s32)(x * 65536.0f);
    u32 e2 = (s32)(y * 65536.0f);
    u32 e3 = (s32)(z * 65536.0f);

    m->m[0][0] = e1 & 0xFFFF0000;
    m->m[0][1] = 0;
    m->m[0][2] = (e2 >> 16);
    m->m[0][3] = 0;
    m->m[1][0] = 0;
    m->m[1][1] = e3 & 0xFFFF0000;
    m->m[1][2] = 0;
    m->m[1][3] = 1;
    m->m[2][0] = (e1 << 16) & 0xFFFF0000;
    m->m[2][1] = 0;
    m->m[2][2] = e2 & 0xFFFF;
    m->m[2][3] = 0;
    m->m[3][0] = 0;
    m->m[3][1] = (e3 << 16) & 0xFFFF0000;
    m->m[3][2] = 0;
    m->m[3][3] = 0;
}

void func_80088800_main(f32 mf[4][4], f32 x, f32 y, f32 z) {
    mf[3][0] = x;
    mf[3][1] = y;
    mf[3][2] = z;
    mf[0][1] = mf[0][2] = mf[0][3] = mf[1][0] = mf[1][2] = mf[1][3] = mf[2][0] = mf[2][1] = mf[2][3] = 0;
    mf[0][0] = mf[1][1] = mf[2][2] = mf[3][3] = 1;
}

INCLUDE_ASM("asm/nonmatchings/89170", func_80088850_main);
