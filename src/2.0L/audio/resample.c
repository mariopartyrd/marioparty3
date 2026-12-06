#include "common.h"
#include "PR/synthInternals.h"

typedef struct {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ void *state;
    /* 0x18 */ f32 ratio;
    /* 0x1C */ s32 upitch;
    /* 0x20 */ f32 delta;
    /* 0x24 */ s32 first;
    /* 0x28 */ void *ctrlList;
    /* 0x2C */ void *ctrlTail;
    /* 0x30 */ s32 motion;
} ALResampler;

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/resample", func_80075C90_main);

s32 func_80075E7C_main(void *filter, s32 paramID, void *param) {
    ALFilter *f = (ALFilter *)filter;
    ALResampler *r = (ALResampler *)filter;
    union {
        f32 f;
        s32 i;
    } data;

    switch (paramID) {
        case AL_FILTER_SET_SOURCE:
            f->source = (ALFilter *)param;
            break;
        case AL_FILTER_RESET:
            r->delta = 0.0;
            r->first = 1;
            r->motion = AL_STOPPED;
            r->upitch = 0;
            if (f->source) {
                (*f->source->setParam)(f->source, AL_FILTER_RESET, 0);
            }
            break;
        case AL_FILTER_START:
            r->motion = AL_PLAYING;
            if (f->source) {
                (*f->source->setParam)(f->source, AL_FILTER_START, 0);
            }
            break;
        case AL_FILTER_SET_PITCH:
            data.i = (s32)param;
            r->ratio = data.f;
            break;
        case AL_FILTER_SET_UNITY_PITCH:
            r->upitch = 1;
            break;
        default:
            if (f->source) {
                (*f->source->setParam)(f->source, paramID, param);
            }
            break;
    }
    return 0;
}
