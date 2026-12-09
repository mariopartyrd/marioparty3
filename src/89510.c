#include "common.h"

void func_80088910_main(f32 mf[4][4], f32 x, f32 y, f32 z) {
    f32 sx, cx, sy, cy, sz, cz;

    sincosdf(x, &sx, &cx);
    sincosdf(y, &sy, &cy);
    sincosdf(z, &sz, &cz);
    mf[0][0] = cy * cz;
    mf[0][1] = cy * sz;
    mf[0][2] = -sy;
    mf[1][0] = sx * sy * cz - cx * sz;
    mf[1][1] = sx * sy * sz + cx * cz;
    mf[1][2] = sx * cy;
    mf[2][0] = cx * sy * cz + sx * sz;
    mf[2][1] = cx * sy * sz - sx * cz;
    mf[2][2] = cx * cy;
    mf[3][0] = mf[0][3] = mf[1][3] = mf[2][3] = mf[3][1] = mf[3][2] = 0.0f;
    mf[3][3] = 1.0f;
}

INCLUDE_ASM("asm/nonmatchings/89510", func_80088A70_main);
