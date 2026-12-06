#include "common.h"

extern u32 D_800A3FB0_main;

void func_800809D0_main(u32 mask) {
    register u32 saveMask = __osDisableInt();

    D_800A3FB0_main |= mask;
    __osRestoreInt(saveMask);
}
