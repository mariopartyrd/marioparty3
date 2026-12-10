#include "common.h"

void func_8008A4C0_main(Mtx *m, f32 angle) {
    s32 *p = (s32 *)m;
    f32 s;
    f32 c;

    sincosdf(angle, &s, &c);
    p[5] = c * 65536.0f;
    p[7] = s * 65536.0f;
    p[2] = (-p[7] & 0xFFFF0000) | ((u32)p[5] >> 16);
    p[10] = ((-p[7] << 16) & 0xFFFF0000) | (p[5] & 0xFFFF);
    p[0] = (p[5] & 0xFFFF0000) | ((u32)p[7] >> 16);
    p[8] = ((p[5] << 16) & 0xFFFF0000) | (p[7] & 0xFFFF);
    p[15] = 0;
    p[14] = 0;
    p[13] = 0;
    p[12] = 0;
    p[11] = 0;
    p[9] = 0;
    p[6] = 0;
    p[4] = 0;
    p[3] = 0;
    p[1] = 0;
    p[5] = 0x10000;
    p[7] = 1;
}

