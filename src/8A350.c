#include "common.h"

s32 func_80089750_main(f32 arg0) {
    if (arg0 < 0.0f) {
        return -1;
    }
    if (0.0f < arg0) {
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/8A350", func_80089790_main);
