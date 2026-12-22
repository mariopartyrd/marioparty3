#include "common.h"

// Rotate a float matrix about the X axis: dst = RotX(angle) * src
void func_8008B6B0_main(const f32 src[4][4], f32 angle, f32 dst[4][4]) {
    f32 s, c;

    sincosdf(angle, &s, &c);
    dst[1][0] = src[1][0] * c + src[2][0] * s;
    dst[1][1] = src[1][1] * c + src[2][1] * s;
    dst[1][2] = src[1][2] * c + src[2][2] * s;
    dst[1][3] = src[1][3] * c + src[2][3] * s;
    dst[2][0] = src[2][0] * c - src[1][0] * s;
    dst[2][1] = src[2][1] * c - src[1][1] * s;
    dst[2][2] = src[2][2] * c - src[1][2] * s;
    dst[2][3] = src[2][3] * c - src[1][3] * s;
    dst[0][0] = src[0][0];
    dst[0][1] = src[0][1];
    dst[0][2] = src[0][2];
    dst[0][3] = src[0][3];
    dst[3][0] = src[3][0];
    dst[3][1] = src[3][1];
    dst[3][2] = src[3][2];
    dst[3][3] = src[3][3];
}
