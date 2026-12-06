#include "common.h"
#include "PR/synthInternals.h"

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

f32 func_8007572C_main(f32 ivol, s32 samples, s16 ratem, u16 ratel) {
    f32 r;
    f32 a;
    s32 i;

    samples >>= 3;
    if (samples == 0) {
        return ivol;
    }
    r = ((f32)(ratem << 16) + (f32)ratel) / 65536;
    a = 1.0;
    for (i = 0; i < 32; i++) {
        if (samples & 1) {
            a *= r;
        }
        samples >>= 1;
        if (samples == 0) {
            break;
        }
        r *= r;
    }
    ivol *= a;
    return ivol;
}
