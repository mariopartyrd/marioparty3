#include "common.h"

extern s32 D_800A4100_main;

s32 __osViGetCurrentContext(void) {
    return D_800A4100_main;
}
