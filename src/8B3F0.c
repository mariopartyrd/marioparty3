#include "common.h"

void func_8008A7F0_main(f32 m[4][4], const Vec *rot) {
    f32 sx, cx;
    f32 sy, cy;
    f32 sz, cz;

    sincosdf(rot->x, &sx, &cx);
    sincosdf(rot->y, &sy, &cy);
    sincosdf(rot->z, &sz, &cz);
    m[0][0] = cy * cz;
    m[0][1] = cy * sz;
    m[0][2] = -sy;
    m[1][0] = sx * sy * cz - cx * sz;
    m[1][1] = sx * sy * sz + cx * cz;
    m[1][2] = sx * cy;
    m[2][0] = cx * sy * cz + sx * sz;
    m[2][1] = cx * sy * sz - sx * cz;
    m[2][2] = cx * cy;
    m[3][3] = 1.0f;
    m[0][3] = m[1][3] = m[2][3] = m[3][0] = m[3][1] = m[3][2] = 0.0f;
}
