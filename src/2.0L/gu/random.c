#include "common.h"

extern u32 D_800A2D60_main;

u32 func_8007B1E0_main(void) {
    u32 x;

    x = (D_800A2D60_main << 2) + 2;
    x *= (x + 1);
    x = x >> 2;
    D_800A2D60_main = x;
    return x;
}
