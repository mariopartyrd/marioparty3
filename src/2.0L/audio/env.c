#include "common.h"

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/env", func_80074B00_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/env", func_80075000_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/env", func_800750D4_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/env", func_800753A8_main);

f64 func_80075488_main(f64 in, s32 ex) {
    if (ex != 0) {
        in *= (f64)(1 << ex);
    }
    return in;
}

INCLUDE_RODATA("asm/nonmatchings/2.0L/audio/env", D_800A8360_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/env", func_800754AC_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/env", func_8007572C_main);
