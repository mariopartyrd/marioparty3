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

Acmd *func_80075C90_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    ALResampler *f = (ALResampler *)filter;
    Acmd *ptr = p;
    s16 inp;
    s32 inCount;
    ALFilter *source = f->filter.source;
    s32 incr;
    f32 finCount;

    inp = 0x140;

    if (!outCount) {
        return ptr;
    }

    if (f->upitch) {
        ptr = (*source->handler)(source, &inp, outCount, sampleOffset, p);
        aDMEMMove(ptr++, inp, *outp, outCount << 1);
    } else {
        if (f->ratio > 1.99996) {
            f->ratio = 1.99996;
        }

        f->ratio = (s32)(f->ratio * 0x8000);
        f->ratio = f->ratio / 0x8000;

        finCount = f->delta + (f->ratio * (f32)outCount);
        inCount = (s32)finCount;
        f->delta = finCount - (f32)inCount;

        ptr = (*source->handler)(source, &inp, inCount, sampleOffset, p);

        incr = (s32)(f->ratio * 0x8000);
        aSetBuffer(ptr++, 0, inp, *outp, outCount << 1);
        aResample(ptr++, f->first, incr, osVirtualToPhysical(f->state));
        f->first = 0;
    }

    return ptr;
}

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
