#include "common.h"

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

void func_800733E0_main(ALLowPass *lp) {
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

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_80073484_main);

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
