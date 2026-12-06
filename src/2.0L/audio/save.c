#include "common.h"
#include "PR/synthInternals.h"

typedef struct {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ s32 dramout;
    /* 0x18 */ s32 first;
} ALSave;

#define AL_MAIN_L_OUT 0x440
#define AL_MAIN_R_OUT 0x580

Acmd *func_80076AE0_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALSave *f = (ALSave *)filter;
    ALFilter *source = f->filter.source;

    ptr = (*source->handler)(source, outp, outCount, sampleOffset, p);

    aSetBuffer(ptr++, 0, 0, 0, outCount << 1);
    aInterleave(ptr++, AL_MAIN_L_OUT, AL_MAIN_R_OUT);
    aSetBuffer(ptr++, 0, 0, 0, outCount << 2);
    aSaveBuffer(ptr++, f->dramout);

    return ptr;
}

s32 func_80076B88_main(void *filter, s32 paramID, void *param) {
    ALSave *a = (ALSave *)filter;
    ALFilter *f = (ALFilter *)filter;
    s32 pp = (s32)param;

    switch (paramID) {
        case 1:
            f->source = (ALFilter *)param;
            break;
        case 6:
            a->dramout = pp;
            break;
        default:
            break;
    }
    return 0;
}
