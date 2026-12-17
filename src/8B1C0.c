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

void func_8008A620_main(Mtx *m, Vec *scale) {
    u32 *p = (u32 *)m;
    u32 x = (s32)(scale->x * 65536.0f);
    u32 y = (s32)(scale->y * 65536.0f);
    u32 z = (s32)(scale->z * 65536.0f);

    p[0] = x & 0xFFFF0000;
    p[1] = 0;
    p[2] = y >> 16;
    p[3] = 0;
    p[4] = 0;
    p[5] = z & 0xFFFF0000;
    p[6] = 0;
    p[7] = 1;
    p[8] = (x << 16) & 0xFFFF0000;
    p[9] = 0;
    p[10] = y & 0xFFFF;
    p[11] = 0;
    p[12] = 0;
    p[13] = (z << 16) & 0xFFFF0000;
    p[14] = 0;
    p[15] = 0;
}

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

void func_8008A730_main(Mtx *m, const Vec *t) {
    u32 *p = (u32 *)m;
    u32 x = (s32)(t->x * 65536.0f);
    u32 y = (s32)(t->y * 65536.0f);
    u32 z = (s32)(t->z * 65536.0f);

    p[0] = 0x10000;
    p[1] = 0;
    p[2] = 1;
    p[3] = 0;
    p[4] = 0;
    p[5] = 0x10000;
    p[6] = (x & 0xFFFF0000) | (y >> 16);
    p[7] = (z & 0xFFFF0000) | 1;
    p[8] = 0;
    p[9] = 0;
    p[10] = 0;
    p[11] = 0;
    p[12] = 0;
    p[13] = 0;
    p[14] = ((x << 16) & 0xFFFF0000) | (y & 0xFFFF);
    p[15] = (z << 16) & 0xFFFF0000;
}
