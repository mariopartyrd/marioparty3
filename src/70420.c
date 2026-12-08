#include "common.h"

typedef struct UnkSynth70420 {
    /* 0x00 */ char unk00[0x54];
    /* 0x54 */ s32 sv_dramout;
} UnkSynth70420;

extern UnkSynth70420 *D_800A2884_main;
Acmd *func_80071AC0_main(s32 sampleOffset, Acmd *p);

Acmd *func_8006F820_main(s32 sampleOffset, Acmd *p) {
    Acmd *ptr = func_80071AC0_main(sampleOffset, p);

    {
        Acmd *_a = (Acmd *)ptr++;

        _a->words.w0 = _SHIFTL(A_INTERLEAVE, 24, 8);
    }
    {
        Acmd *_a = (Acmd *)ptr++;

        _a->words.w0 = _SHIFTL(A_SAVEBUFF, 24, 8) | _SHIFTL(0x2E0, 12, 12) | _SHIFTL(0, 0, 12);
        _a->words.w1 = D_800A2884_main->sv_dramout;
    }
    return ptr;
}
