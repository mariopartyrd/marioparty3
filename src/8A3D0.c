#include "common.h"

extern f32 D_800A12A4_main;

s32 func_800897D0_main(f32 arg0) {
    f32 eps = D_800A12A4_main;

    if (arg0 < -eps) {
        return -1;
    }
    if (eps < arg0) {
        return 1;
    }
    return 0;
}
