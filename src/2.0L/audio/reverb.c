#include "common.h"

typedef struct {
    /* 0x00 */ u32 input;
    /* 0x04 */ u32 output;
    /* 0x08 */ s16 ffcoef;
    /* 0x0A */ s16 fbcoef;
    /* 0x0C */ s16 gain;
    /* 0x10 */ f32 rsinc;
    /* 0x14 */ f32 rsval;
    /* 0x18 */ s32 rsdelta;
    /* 0x1C */ f32 rsgain;
} ALDelay;

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/reverb", func_80075F40_main);

s32 func_800762B4_main(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg1 == 1) {
        *arg0 = arg2;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/reverb", func_800762C8_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/reverb", func_800764B8_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/reverb", func_800766D0_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/reverb", func_80076840_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/reverb", func_800769B0_main);

f32 func_80076A4C_main(ALDelay *d, s32 count) {
    f32 val;

    d->rsval += d->rsinc * count;
    d->rsval = (d->rsval > 2.0) ? d->rsval - 4.0 : d->rsval;

    val = d->rsval;
    val = (val < 0) ? -val : val;
    val = val - 1.0;

    return d->rsgain * val;
}
