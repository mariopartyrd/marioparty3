#include "common.h"
#include "PR/synthInternals.h"

typedef struct {
    /* 0x00 */ char filter[0x14];
    /* 0x14 */ void *state;
    /* 0x18 */ void *lstate;
    /* 0x1C */ char unk1C[0x14];
    /* 0x30 */ ALDMAproc dma;
    /* 0x34 */ void *dmaState;
    /* 0x38 */ s32 sample;
    /* 0x3C */ s32 lastsam;
    /* 0x40 */ s32 first;
    /* 0x44 */ s32 memin;
} ALLoadFilter;
void func_80073C10_main(void);
void func_800743F0_main(void);

typedef struct {
    /* 0x00 */ char filter[0x14];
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
    /* 0x3C */ void *ctrlList;
    /* 0x40 */ void *ctrlTail;
    /* 0x44 */ void *sources;
    /* 0x48 */ s32 motion;
} ALEnvMixer;
void func_80074B00_main(void);
void func_80075000_main(void);

void func_80075B00_main(void *filter, void *pull, void *param, s32 type);
void *func_80077290_main(s32, s32, void *, s32, s32);

typedef struct {
    /* 0x00 */ s16 fc;
    /* 0x02 */ s16 fgain;
    /* 0x08 */ union {
        s16 fccoef[16];
        s64 force_aligned;
    } fcvec;
    /* 0x28 */ void *fstate;
    /* 0x2C */ s32 first;
} ALLowPass;

typedef struct {
    /* 0x00 */ char filter[0x14];
    /* 0x14 */ s32 dramout;
    /* 0x18 */ s32 first;
} ALSave;
Acmd *func_80076AE0_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p);
s32 func_80076B88_main(void *filter, s32 paramID, void *param);

inline void func_800733E0_main(ALLowPass *lp) {
    s32 i, temp;
    s16 fc;
    f64 ffc, fcoef;

    temp = lp->fc * 16384;
    fc = temp >> 15;
    lp->fgain = 16384 - fc;
    lp->first = 1;

    for (i = 0; i < 8; i++) {
        lp->fcvec.fccoef[i] = 0;
    }

    lp->fcvec.fccoef[i++] = fc;
    fcoef = ffc = (f64)fc / 16384;

    for (; i < 16; i++) {
        fcoef *= ffc;
        lp->fcvec.fccoef[i] = (s16)(fcoef * 16384);
    }
}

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
} ALFxResampler;

typedef struct {
    /* 0x00 */ u32 input;
    /* 0x04 */ u32 output;
    /* 0x08 */ s16 ffcoef;
    /* 0x0A */ s16 fbcoef;
    /* 0x0C */ s16 gain;
    /* 0x10 */ f32 rsinc;
    /* 0x14 */ f32 rsval;
    /* 0x18 */ f32 rsdelta;
    /* 0x1C */ f32 rsgain;
    /* 0x20 */ ALLowPass *lp;
    /* 0x24 */ ALFxResampler *rs;
} ALDelay;

typedef struct {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ s16 *base;
    /* 0x18 */ s16 *input;
    /* 0x1C */ u32 length;
    /* 0x20 */ ALDelay *delay;
    /* 0x24 */ u8 section_count;
    /* 0x28 */ void *paramHdl;
} ALFx;

extern s32 D_800A2A90_main[];
extern s32 D_800A2AF8_main[];
extern s32 D_800A2B80_main[];
extern s32 D_800A2BA8_main[];
extern s32 D_800A2BD0_main[];
extern s32 D_800A2BF8_main[];

Acmd *func_80075F40_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p);
s32 func_800762B4_main(void *filter, s32 paramID, void *param);
s32 func_800762C8_main(void *filter, s32 paramID, void *param);

void func_80073484_main(ALFx *r, ALSynConfig *c, ALHeap *hp) {
    u16 i, j, k;
    s32 *param = 0;
    ALFilter *f = (ALFilter *)r;
    ALDelay *d;

    func_80075B00_main(r, 0, func_800762B4_main, AL_FX);
    f->handler = func_80075F40_main;
    r->paramHdl = func_800762C8_main;

    switch (c->fxType) {
        case AL_FX_SMALLROOM:
            param = D_800A2A90_main;
            break;
        case AL_FX_BIGROOM:
            param = D_800A2AF8_main;
            break;
        case AL_FX_ECHO:
            param = D_800A2B80_main;
            break;
        case AL_FX_CHORUS:
            param = D_800A2BA8_main;
            break;
        case AL_FX_FLANGE:
            param = D_800A2BD0_main;
            break;
        case AL_FX_CUSTOM:
            param = c->params;
            break;
        default:
            param = D_800A2BF8_main;
            break;
    }

    j = 0;

    r->section_count = param[j++];
    r->length = param[j++];

    r->delay = func_80077290_main(0, 0, hp, r->section_count, sizeof(ALDelay));
    r->base = func_80077290_main(0, 0, hp, r->length, sizeof(s16));
    r->input = r->base;

    for (k = 0; k < r->length; k++) {
        r->base[k] = 0;
    }

    for (i = 0; i < r->section_count; i++) {
        d = &r->delay[i];
        d->input = param[j++];
        d->output = param[j++];
        d->fbcoef = param[j++];
        d->ffcoef = param[j++];
        d->gain = param[j++];

        if (param[j]) {
            d->rsinc = ((((f32)param[j++]) / 1000) * 2.0) / c->outputRate;
            d->rsgain = (((f32)param[j++]) / 173123.404906676) * (d->output - d->input);
            d->rsval = 1.0;
            d->rsdelta = 0.0;
            d->rs = func_80077290_main(0, 0, hp, 1, sizeof(ALFxResampler));
            d->rs->state = func_80077290_main(0, 0, hp, 1, sizeof(RESAMPLE_STATE));
            d->rs->delta = 0.0;
            d->rs->first = 1;
        } else {
            d->rs = 0;
            j++;
            j++;
        }

        if (param[j]) {
            d->lp = func_80077290_main(0, 0, hp, 1, sizeof(ALLowPass));
            d->lp->fstate = func_80077290_main(0, 0, hp, 1, sizeof(POLEF_STATE));
            d->lp->fc = param[j++];
            func_800733E0_main(d->lp);
        } else {
            d->lp = 0;
            j++;
        }
    }
}

void func_8007391C_main(ALEnvMixer *e, ALHeap *hp) {
    func_80075B00_main(e, func_80074B00_main, func_80075000_main, 4);

    e->state = func_80077290_main(0, 0, hp, 1, 0x50);
    e->first = 1;
    e->motion = AL_STOPPED;
    e->volume = 1;
    e->ltgt = 1;
    e->rtgt = 1;
    e->cvolL = 1;
    e->cvolR = 1;
    e->dryamt = 0;
    e->wetamt = 0;
    e->lratm = 1;
    e->lratl = 0;
    e->lratm = 1;
    e->lratl = 0;
    e->delta = 0;
    e->segEnd = 0;
    e->pan = 0;
    e->ctrlList = NULL;
    e->ctrlTail = NULL;
    e->sources = NULL;
}

void func_800739D4_main(ALLoadFilter *f, ALDMANew dmaNew, ALHeap *hp) {
    func_80075B00_main(f, func_80073C10_main, func_800743F0_main, 0);

    f->state = func_80077290_main(0, 0, hp, 1, 32);
    f->lstate = func_80077290_main(0, 0, hp, 1, 32);
    f->dma = dmaNew(&f->dmaState);
    f->lastsam = 0;
    f->first = 1;
    f->memin = 0;
}

typedef struct {
    /* 0x00 */ char filter[0x14];
    /* 0x14 */ void *state;
    /* 0x18 */ f32 ratio;
    /* 0x1C */ s32 upitch;
    /* 0x20 */ f32 delta;
    /* 0x24 */ s32 first;
    /* 0x28 */ void *ctrlList;
    /* 0x2C */ void *ctrlTail;
    /* 0x30 */ s32 motion;
} UnkResampler;

void func_80075C90_main(void);
void func_80075E7C_main(void);

void func_80073A84_main(UnkResampler *r, void *hp) {
    func_80075B00_main(r, func_80075C90_main, func_80075E7C_main, 1);
    r->state = func_80077290_main(0, 0, hp, 1, 32);
    r->delta = 0.0f;
    r->first = 1;
    r->motion = 0;
    r->ratio = 1.0f;
    r->upitch = 0;
    r->ctrlList = NULL;
    r->ctrlTail = NULL;
}

typedef struct UnkAudioBus {
    /* 0x00 */ char filter[0x14]; // ALFilter
    /* 0x14 */ s32 sourceCount;
    /* 0x18 */ s32 maxSources;
    /* 0x1C */ void **sources;
} UnkAudioBus;

void n_alAuxBusPull(void);
void n_alAuxBusParam(void);
void func_80075B20_main(void);
void func_80075C60_main(void);

void func_80073B10_main(UnkAudioBus *m, void *sources, s32 maxSources) {
    func_80075B00_main(m, n_alAuxBusPull, n_alAuxBusParam, 6);
    m->sourceCount = 0;
    m->maxSources = maxSources;
    m->sources = sources;
}

void func_80073B6C_main(UnkAudioBus *m, void *sources, s32 maxSources) {
    func_80075B00_main(m, func_80075B20_main, func_80075C60_main, 7);
    m->sourceCount = 0;
    m->maxSources = maxSources;
    m->sources = sources;
}

void func_80073BC8_main(ALSave *f) {
    func_80075B00_main(f, func_80076AE0_main, func_80076B88_main, 3);
    f->dramout = 0;
    f->first = 1;
}
