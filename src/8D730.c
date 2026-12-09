#include "common.h"

void func_8008CB30_main(const f32 src[4][4], const Vec *scale, f32 dst[4][4]) {
    s32 i;

    for (i = 0; i < 4; i++) {
        dst[i][0] = src[i][0] * scale->x;
        dst[i][1] = src[i][1] * scale->y;
        dst[i][2] = src[i][2] * scale->z;
        dst[i][3] = src[i][3];
    }
}
