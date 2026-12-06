#include "common.h"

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

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_8007391C_main);

INCLUDE_ASM("asm/nonmatchings/2.0L/audio/drvrnew", func_800739D4_main);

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
void *func_80077290_main(s32, s32, void *, s32, s32);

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

void func_80075B00_main(void *filter, void *pull, void *param, s32 type);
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
