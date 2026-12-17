#include "common.h"

void func_8008CBF0_main(const f32 src[4][4], const Vec *v, f32 dst[4][4]) {
    s32 i;

    for (i = 0; i < 4; i++) {
        dst[i][0] = src[i][0] + src[i][3] * v->x;
        dst[i][1] = src[i][1] + src[i][3] * v->y;
        dst[i][2] = src[i][2] + src[i][3] * v->z;
        dst[i][3] = src[i][3];
    }
}
