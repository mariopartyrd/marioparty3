#include "common.h"

typedef s32 (*ALSetParam)(void *, s32, void *);

typedef struct ALFilter_s {
    /* 0x00 */ struct ALFilter_s *source;
    /* 0x04 */ void *handler;
    /* 0x08 */ ALSetParam setParam;
    /* 0x0C */ s16 inp;
    /* 0x0E */ s16 outp;
    /* 0x10 */ s32 type;
} ALFilter;
typedef struct {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ s32 dramout;
    /* 0x18 */ s32 first;
} ALSave;

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/save", func_80076AE0_main);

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
