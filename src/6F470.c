#include "common.h"
#include "PR/sndp.h"
#include "PR/synthInternals.h"

Acmd *func_8006A450_main(ALFilter *source, s32 arg1, Acmd *ptr);

void *func_80077290_main(u8 *file, s32 line, ALHeap *hp, s32 num, s32 size);

typedef struct {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ void *unk0C;
    /* 0x10 */ void *unk10;
    /* 0x14 */ char unk14[0x14];
    /* 0x28 */ s32 unk28;
    /* 0x2C */ char unk2C[8];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ void *unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ void *unk54;
    /* 0x58 */ s16 unk58;
    /* 0x5A */ s16 unk5A;
    /* 0x5C */ s16 unk5C;
    /* 0x5E */ s16 unk5E;
    /* 0x60 */ s16 unk60;
    /* 0x62 */ s16 unk62;
    /* 0x64 */ s16 unk64;
    /* 0x66 */ s16 unk66;
    /* 0x68 */ s16 unk68;
    /* 0x6A */ char unk6A[4];
    /* 0x6E */ s16 unk6E;
    /* 0x70 */ s32 unk70;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
} UnkVoice6F470;

typedef struct {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ s16 *base;
    /* 0x18 */ s16 *input;
    /* 0x1C */ u32 length;
    /* 0x20 */ struct UnkDelay6F470_s *delay;
    /* 0x24 */ u8 section_count;
    /* 0x28 */ char unk28[4];
} UnkReverb6F470; // size 0x2C

typedef struct {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ s32 sourceCount;
    /* 0x18 */ s32 maxSources;
    /* 0x1C */ ALFilter **sources;
    /* 0x20 */ UnkReverb6F470 *fx;
} UnkAuxBus6F470;

typedef struct {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ void *state;
    /* 0x18 */ char unk18[8];
    /* 0x20 */ f32 delta;
    /* 0x24 */ s32 first;
} UnkResampler6F470;

typedef struct {
    /* 0x00 */ s16 fc;
    /* 0x02 */ s16 fgain;
    /* 0x08 */ union {
        s16 fccoef[16];
        s64 force_aligned;
    } fcvec;
    /* 0x28 */ void *fstate;
    /* 0x2C */ s32 first;
} UnkLowPass6F470;

typedef struct UnkDelay6F470_s {
    /* 0x00 */ u32 input;
    /* 0x04 */ u32 output;
    /* 0x08 */ s16 ffcoef;
    /* 0x0A */ s16 fbcoef;
    /* 0x0C */ s16 gain;
    /* 0x10 */ f32 rsinc;
    /* 0x14 */ f32 rsval;
    /* 0x18 */ s32 rsdelta;
    /* 0x1C */ f32 rsgain;
    /* 0x20 */ UnkLowPass6F470 *lp;
    /* 0x24 */ UnkResampler6F470 *rs;
} UnkDelay6F470; // size 0x28

void func_800733E0_main(UnkLowPass6F470 *lp);

extern s32 D_800A2890_main[];
extern s32 D_800A28F8_main[];
extern s32 D_800A2980_main[];
extern s32 D_800A29A8_main[];
extern s32 D_800A29D0_main[];
extern s32 D_800A29F8_main[];
Acmd *func_8006F330_main(UnkReverb6F470 *r, struct UnkDelay6F470_s *d, s32 buff, Acmd *p);
Acmd *func_8006F668_main(UnkReverb6F470 *r, s16 *curr_ptr, s32 buff, Acmd *p);
Acmd *func_8006F780_main(UnkLowPass6F470 *lp, s32 buff, Acmd *p);

f32 func_80076A4C_main(UnkDelay6F470 *d, s32 count);
Acmd *func_8006F540_main(UnkReverb6F470 *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p);

#define aResampleN(pkt, s, f, p, i, o)                                                                \
    {                                                                                                 \
        Acmd *_a = (Acmd *)pkt;                                                                       \
        _a->words.w0 = _SHIFTL(A_RESAMPLE, 24, 8) | _SHIFTL(s, 0, 24);                                \
        _a->words.w1 = _SHIFTL(f, 30, 2) | _SHIFTL(p, 14, 16) | _SHIFTL(i, 2, 12) | _SHIFTL(o, 0, 2); \
    }

#define aLoadBufferCount(pkt, d, c, s)                                                      \
    {                                                                                       \
        Acmd *_a = (Acmd *)pkt;                                                             \
        _a->words.w0 = _SHIFTL(A_LOADBUFF, 24, 8) | _SHIFTL(c, 12, 12) | _SHIFTL(d, 0, 12); \
        _a->words.w1 = (unsigned int)(s);                                                   \
    }

#define aSaveBufferCount(pkt, d, c, s)                                                      \
    {                                                                                       \
        Acmd *_a = (Acmd *)pkt;                                                             \
        _a->words.w0 = _SHIFTL(A_SAVEBUFF, 24, 8) | _SHIFTL(c, 12, 12) | _SHIFTL(d, 0, 12); \
        _a->words.w1 = (unsigned int)(s);                                                   \
    }

Acmd *func_8006E870_main(s32 arg0, Acmd *cmdList) {
    Acmd *ptr = cmdList;
    ALMainBus *m = D_800A2884_main->mainBus;
    ALFilter **sources = m->sources;
    s32 i;

    aClearBuffer(ptr++, 0x7C0, 0x2E0);
    for (i = 0; i < m->sourceCount; i++) {
        ptr = func_8006A450_main(sources[i], arg0, ptr);
    }
    return ptr;
}

void func_8006E910_main(UnkReverb6F470 **fx_ar, ALSynConfig *c, ALHeap *hp) {
    u16 i, j, k;
    s32 *param = 0;
    UnkDelay6F470 *d;
    UnkReverb6F470 *r;

    *fx_ar = r = func_80077290_main(0, 0, hp, 1, sizeof(UnkReverb6F470));

    switch (c->fxType) {
        case AL_FX_SMALLROOM:
            param = D_800A2890_main;
            break;
        case AL_FX_BIGROOM:
            param = D_800A28F8_main;
            break;
        case AL_FX_ECHO:
            param = D_800A2980_main;
            break;
        case AL_FX_CHORUS:
            param = D_800A29A8_main;
            break;
        case AL_FX_FLANGE:
            param = D_800A29D0_main;
            break;
        case AL_FX_CUSTOM:
            param = c->params;
            break;
        default:
            param = D_800A29F8_main;
            break;
    }

    j = 0;

    r->section_count = param[j++];
    r->length = param[j++];

    r->delay = func_80077290_main(0, 0, hp, r->section_count, sizeof(UnkDelay6F470));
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
            d->rs = func_80077290_main(0, 0, hp, 1, 0x34);
            d->rs->state = func_80077290_main(0, 0, hp, 1, 0x20);
            d->rs->delta = 0.0;
            d->rs->first = 1;
        } else {
            d->rs = 0;
            j++;
            j++;
        }

        if (param[j]) {
            d->lp = func_80077290_main(0, 0, hp, 1, sizeof(UnkLowPass6F470));
            d->lp->fstate = func_80077290_main(0, 0, hp, 1, 8);
            d->lp->fc = param[j++];
            func_800733E0_main(d->lp);
        } else {
            d->lp = 0;
            j++;
        }
    }
}

void func_8006ECFC_main(UnkVoice6F470 *e, s32 (*initFunc)(void *), ALHeap *hp) {
    e->unk0C = func_80077290_main(0, 0, hp, 1, 0x20);
    e->unk10 = func_80077290_main(0, 0, hp, 1, 0x20);
    e->unk28 = initFunc(e->unk2C);
    e->unk34 = 0;
    e->unk38 = 1;
    e->unk3C = 0;
    e->unk40 = func_80077290_main(0, 0, hp, 1, 0x20);
    e->unk4C = 0;
    e->unk50 = 1;
    e->unk48 = 0;
    e->unk44 = 1.0f;
    e->unk54 = func_80077290_main(0, 0, hp, 1, 0x50);
    e->unk78 = 1;
    e->unk84 = 0;
    e->unk5A = 1;
    e->unk68 = 1;
    e->unk6E = 1;
    e->unk5C = 1;
    e->unk5E = 1;
    e->unk60 = 0;
    e->unk62 = 0;
    e->unk66 = 1;
    e->unk64 = 0;
    e->unk66 = 1;
    e->unk64 = 0;
    e->unk70 = 0;
    e->unk74 = 0;
    e->unk58 = 0;
    e->unk7C = 0;
    e->unk80 = 0;
}
