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

INCLUDE_ASM("asm/nonmatchings/6F470", func_8006E910_main);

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

Acmd *func_8006EE30_main(s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    UnkReverb6F470 *r = ((UnkAuxBus6F470 *)D_800A2884_main->mainBus)->fx;
    s16 i, buff1, buff2, input, output;
    s16 *in_ptr, *out_ptr, *prev_out_ptr = 0;
    UnkDelay6F470 *d;

    ptr = func_8006E870_main(sampleOffset, p);

    input = 0x7C0;
    output = 0x930;
    buff1 = 0;
    buff2 = 0x170;

    aMix(ptr++, 0, 0xDA83, 0x7C0, input);
    aMix(ptr++, 0, 0x5A82, 0x930, input);

    ptr = func_8006F668_main(r, r->input, input, ptr);

    aClearBuffer(ptr++, output, 0xB8 << 1);

    for (i = 0; i < r->section_count; i++) {
        d = &r->delay[i];
        in_ptr = &r->input[-d->input];
        out_ptr = &r->input[-d->output];

        if (in_ptr == prev_out_ptr) {
            s16 tmp = buff2;
            buff2 = buff1;
            buff1 = tmp;
        } else {
            ptr = func_8006F540_main(r, in_ptr, buff1, 0xB8, ptr);
        }
        ptr = func_8006F330_main(r, d, buff2, ptr);

        if (d->ffcoef) {
            aMix(ptr++, 0, (u16)d->ffcoef, buff1, buff2);
            if (!d->rs && !d->lp) {
                ptr = func_8006F668_main(r, out_ptr, buff2, ptr);
            }
        }

        if (d->fbcoef) {
            aMix(ptr++, 0, (u16)d->fbcoef, buff2, buff1);
            ptr = func_8006F668_main(r, in_ptr, buff1, ptr);
        }

        if (d->lp) {
            ptr = func_8006F780_main(d->lp, buff2, ptr);
        }

        if (!d->rs) {
            ptr = func_8006F668_main(r, out_ptr, buff2, ptr);
        }

        if (d->gain) {
            aMix(ptr++, 0, (u16)d->gain, buff2, output);
        }

        prev_out_ptr = &r->input[d->output];
    }

    r->input += 0xB8;
    if (r->input > &r->base[r->length]) {
        r->input -= r->length;
    }

    aDMEMMove(ptr++, output, 0x7C0, 0xB8 << 1);

    return ptr;
}

s32 func_8006F140_main(void *filter, s32 paramID, void *param) {
    UnkReverb6F470 *f = (UnkReverb6F470 *)filter;
    s32 p = (paramID - 2) % 8;
    s32 s = (paramID - 2) / 8;
    s32 val = *(s32 *)param;

    switch (p) {
        case 0:
            f->delay[s].input = (u32)val & 0xFFFFFFF8;
            break;
        case 1:
            f->delay[s].output = (u32)val & 0xFFFFFFF8;
            break;
        case 3:
            f->delay[s].ffcoef = (s16)val;
            break;
        case 2:
            f->delay[s].fbcoef = (s16)val;
            break;
        case 4:
            f->delay[s].gain = (s16)val;
            break;
        case 5:
            f->delay[s].rsinc = ((((f32)val) / 1000) * 2.0) / D_800A2884_main->outputRate;
            break;
        case 6:
            f->delay[s].rsgain = (((f32)val) / 173123.404906676) * (f->delay[s].output - f->delay[s].input);
            break;
        case 7:
            if (f->delay[s].lp) {
                f->delay[s].lp->fc = (s16)val;
                func_800733E0_main(f->delay[s].lp);
            }
            break;
    }
    return 0;
}

Acmd *func_8006F330_main(UnkReverb6F470 *r, UnkDelay6F470 *d, s32 buff, Acmd *p) {
    Acmd *ptr = p;
    s32 ratio, count;
    s32 rbuff = 0x2E0;
    s16 *out_ptr;
    f32 fincount, fratio, delta;
    s32 ramalign = 0;
    s32 length;
    s32 incount = 0xB8;
    s32 o;

    if (d->rs != NULL) {
        length = d->output - d->input;
        delta = func_80076A4C_main(d, incount);
        delta /= length;
        delta = (s32)(delta * 32768.0f);
        delta = delta / 32768.0f;
        fratio = 1.0 - delta;
        fincount = d->rs->delta + (fratio * (f32)incount);
        count = (s32)fincount;
        d->rs->delta = fincount - (f32)count;
        out_ptr = &r->input[-(d->output - d->rsdelta)];
        ramalign = ((s32)out_ptr & 0x7) >> 1;
        ptr = func_8006F540_main(r, out_ptr - ramalign, rbuff, count + ramalign, ptr);
        ratio = (s32)(fratio * 32768.0f);
        o = buff >> 8;
        aResampleN(ptr++, osVirtualToPhysical(d->rs->state), d->rs->first, ratio, rbuff + (ramalign << 1), o);
        d->rs->first = 0;
        d->rsdelta += count - incount;
    } else {
        out_ptr = &r->input[-d->output];
        ptr = func_8006F540_main(r, out_ptr, buff, incount, ptr);
    }
    return ptr;
}

Acmd *func_8006F540_main(UnkReverb6F470 *r, s16 *curr_ptr, s32 buff, s32 count, Acmd *p) {
    Acmd *ptr = p;
    s32 after_end, before_end;
    s16 *updated_ptr, *delay_end;

    delay_end = &r->base[r->length];
    if (curr_ptr < r->base) {
        curr_ptr += r->length;
    }
    updated_ptr = curr_ptr + count;
    if (updated_ptr > delay_end) {
        after_end = updated_ptr - delay_end;
        before_end = delay_end - curr_ptr;
        aLoadBufferCount(ptr++, buff, before_end << 1, osVirtualToPhysical(curr_ptr));
        aLoadBufferCount(ptr++, buff + (before_end << 1), after_end << 1, osVirtualToPhysical(r->base));
    } else {
        aLoadBufferCount(ptr++, buff, count << 1, osVirtualToPhysical(curr_ptr));
    }
    return ptr;
}

Acmd *func_8006F668_main(UnkReverb6F470 *r, s16 *curr_ptr, s32 buff, Acmd *p) {
    Acmd *ptr = p;
    s32 after_end, before_end;
    s16 *updated_ptr, *delay_end;

    delay_end = &r->base[r->length];
    if (curr_ptr < r->base) {
        curr_ptr += r->length;
    }
    updated_ptr = curr_ptr + 0xB8;
    if (updated_ptr > delay_end) {
        after_end = updated_ptr - delay_end;
        before_end = delay_end - curr_ptr;
        aSaveBufferCount(ptr++, buff, before_end << 1, osVirtualToPhysical(curr_ptr));
        aSaveBufferCount(ptr++, buff + (before_end << 1), after_end << 1, osVirtualToPhysical(r->base));
    } else {
        aSaveBufferCount(ptr++, buff, 0xB8 << 1, osVirtualToPhysical(curr_ptr));
    }
    return ptr;
}

#define aLoadADPCMN(pkt, c, d)                                          \
    {                                                                   \
        Acmd *_a = (Acmd *)pkt;                                         \
        _a->words.w0 = _SHIFTL(A_LOADADPCM, 24, 8) | _SHIFTL(c, 0, 24); \
        _a->words.w1 = (unsigned int)d;                                 \
    }

#define aPoleFilterN(pkt, f, g, t, s)                                         \
    {                                                                         \
        Acmd *_a = (Acmd *)pkt;                                               \
        _a->words.w0 = (_SHIFTL(A_POLEF, 24, 8) | _SHIFTL(f, 16, 8) |         \
                        _SHIFTL(g, 0, 16));                                   \
        _a->words.w1 = _SHIFTL(t, 24, 8) | _SHIFTL((unsigned int)(s), 0, 24); \
    }

Acmd *func_8006F780_main(UnkLowPass6F470 *lp, s32 buff, Acmd *p) {
    Acmd *ptr = p;
    s32 t = buff >> 8;

    aLoadADPCMN(ptr++, 32, osVirtualToPhysical(lp->fcvec.fccoef));
    aPoleFilterN(ptr++, lp->first, lp->fgain, t, osVirtualToPhysical(lp->fstate));
    lp->first = 0;
    return ptr;
}
