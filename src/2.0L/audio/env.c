#include "common.h"
#include "PR/synthInternals.h"

extern s16 D_800A2C20_main[];
s16 func_800754AC_main(f64 vol, f64 tgt, s32 count, u16 *ratel);

typedef struct {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ void *state;
    /* 0x18 */ s16 pan;
    /* 0x1A */ s16 volume;
    /* 0x1C */ s16 cvolL;
    /* 0x1E */ s16 cvolR;
    /* 0x20 */ s16 dryamt;
    /* 0x22 */ s16 wetamt;
    /* 0x24 */ u16 lratl;
    /* 0x26 */ s16 lratm;
    /* 0x28 */ s16 ltgt;
    /* 0x2A */ u16 rratl;
    /* 0x2C */ s16 rratm;
    /* 0x2E */ s16 rtgt;
    /* 0x30 */ s32 delta;
    /* 0x34 */ s32 segEnd;
    /* 0x38 */ s32 first;
    /* 0x3C */ ALParam *ctrlList;
    /* 0x40 */ ALParam *ctrlTail;
    /* 0x44 */ ALFilter **sources;
    /* 0x48 */ s32 motion;
} ALEnvMixer;

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/env", func_80074B00_main);

s32 func_80075000_main(void *filter, s32 paramID, void *param) {
    ALFilter *f = (ALFilter *)filter;
    ALEnvMixer *e = (ALEnvMixer *)filter;

    switch (paramID) {
        case AL_FILTER_ADD_UPDATE:
            if (e->ctrlTail) {
                e->ctrlTail->next = (ALParam *)param;
            } else {
                e->ctrlList = (ALParam *)param;
            }
            e->ctrlTail = (ALParam *)param;
            break;
        case AL_FILTER_RESET:
            e->first = 1;
            e->motion = AL_STOPPED;
            e->volume = 1;
            if (f->source) {
                (*f->source->setParam)(f->source, AL_FILTER_RESET, param);
            }
            break;
        case AL_FILTER_START:
            e->motion = AL_PLAYING;
            if (f->source) {
                (*f->source->setParam)(f->source, AL_FILTER_START, param);
            }
            break;
        case AL_FILTER_SET_SOURCE:
            f->source = (ALFilter *)param;
            break;
        default:
            if (f->source) {
                (*f->source->setParam)(f->source, paramID, param);
            }
            break;
    }
    return 0;
}

Acmd *func_800750D4_main(void *filter, s16 *inp, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    ALEnvMixer *e = (ALEnvMixer *)filter;
    ALFilter *source = e->filter.source;

    if (e->motion != AL_PLAYING || !outCount) {
        return ptr;
    }

    ptr = (*source->handler)(source, inp, outCount, sampleOffset, p);

    aSetBuffer(ptr++, A_MAIN, *inp, 0x440 + *outp, outCount << 1);
    aSetBuffer(ptr++, A_AUX, 0x580 + *outp, 0x6C0 + *outp, 0x800 + *outp);

    if (e->first) {
        e->first = 0;

        e->ltgt = (e->volume * D_800A2C20_main[e->pan]) >> 15;
        e->lratm = func_800754AC_main((f64)e->cvolL, (f64)e->ltgt, e->segEnd, &(e->lratl));
        e->rtgt = (e->volume * D_800A2C20_main[128 - e->pan - 1]) >> 15;
        e->rratm = func_800754AC_main((f64)e->cvolR, (f64)e->rtgt, e->segEnd, &(e->rratl));

        aSetVolume(ptr++, A_VOL | A_LEFT, e->cvolL, 0, 0);
        aSetVolume(ptr++, A_VOL | A_RIGHT, e->cvolR, 0, 0);
        aSetVolume(ptr++, A_RATE | A_LEFT, e->ltgt, e->lratm, e->lratl);
        aSetVolume(ptr++, A_RATE | A_RIGHT, e->rtgt, e->rratm, e->rratl);
        aSetVolume(ptr++, A_AUX, e->dryamt, 0, e->wetamt);
        aEnvMixer(ptr++, A_INIT | A_AUX, osVirtualToPhysical(e->state));
    } else {
        aEnvMixer(ptr++, A_CONTINUE | A_AUX, osVirtualToPhysical(e->state));
    }

    *inp += (outCount << 1);
    e->delta += outCount;

    return ptr;
}

inline f64 func_800753A8_main(f64 value, s32 *eptr) {
    f64 absvalue;

    *eptr = 0;
    if (value == 0.0) {
        return value;
    }

    absvalue = (value > 0.0) ? value : -value;

    for (; absvalue >= 1.0; absvalue *= 0.5) {
        ++*eptr;
    }
    for (; absvalue < 0.5; absvalue += absvalue) {
        --*eptr;
    }

    return (value > 0.0) ? absvalue : -absvalue;
}

f64 func_80075488_main(f64 in, s32 ex) {
    if (ex != 0) {
        in *= (f64)(1 << ex);
    }
    return in;
}

s16 func_800754AC_main(f64 vol, f64 tgt, s32 count, u16 *ratel) {
    s16 s;
    f64 invn = 1.0 / count, eps, a, fs, mant;
    s32 i_invn, ex, indx;

    if (count == 0) {
        if (tgt >= vol) {
            *ratel = 0xFFFF;
            return 0x7FFF;
        } else {
            *ratel = 0;
            return 0;
        }
    }

    if (tgt < 1.0) {
        tgt = 1.0;
    }
    if (vol <= 0) {
        vol = 1;
    }

    {
        f64 logtab[8] = { -0.912537, -0.752072, -0.607683, -0.476438, -0.356144, -0.245112, -0.142019, -0.045804 };

        a = tgt / vol;
        i_invn = (s32)(0x40000000 * invn);
        mant = func_800753A8_main(a, &ex);
        indx = (s32)(mant * 16);
        eps = (logtab[indx - 8] + ex) * 0.693147180559945286 / 0x40000000 + 1.0;
        fs = 1.0;

        while (i_invn) {
            if (i_invn & 1) {
                fs *= eps;
            }
            eps *= eps;
            i_invn >>= 1;
        }
    }

    fs *= fs;
    fs *= fs;
    fs *= fs;

    s = (s16)fs;
    *ratel = (s32)(0xFFFF * (fs - (f32)s));

    return s;
}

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
