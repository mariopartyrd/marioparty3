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

void func_80075B00_main(void *filter, void *handler, void *setParam, s32 type) {
    ALFilter *f = (ALFilter *)filter;

    f->source = NULL;
    f->handler = handler;
    f->setParam = setParam;
    f->inp = 0;
    f->outp = 0;
    f->type = type;
}
