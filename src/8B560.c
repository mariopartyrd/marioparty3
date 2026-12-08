#include "common.h"

INCLUDE_ASM("asm/nonmatchings/8B560", func_8008A960_main);

void func_8008ABA0_main(f32 mf[4][4], const Vec *rot, const Vec *scale, const Vec *pos) {
    f32 sx, cx, sy, cy, sz, cz;

    sincosdf(rot->x, &sx, &cx);
    sincosdf(rot->y, &sy, &cy);
    sincosdf(rot->z, &sz, &cz);

    mf[0][0] = scale->x * (cy * cz);
    mf[0][1] = scale->y * (cy * sz);
    mf[0][2] = scale->z * -sy;
    mf[0][3] = 0.0f;
    mf[1][0] = scale->x * (sx * sy * cz - cx * sz);
    mf[1][1] = scale->y * (sx * sy * sz + cx * cz);
    mf[1][2] = scale->z * (sx * cy);
    mf[1][3] = 0.0f;
    mf[2][0] = scale->x * (cx * sy * cz + sx * sz);
    mf[2][1] = scale->y * (cx * sy * sz - sx * cz);
    mf[2][2] = scale->z * (cx * cy);
    mf[2][3] = 0.0f;
    mf[3][0] = pos->x;
    mf[3][1] = pos->y;
    mf[3][2] = pos->z;
    mf[3][3] = 1.0f;
}
