#include "common.h"
#include "PR/synthInternals.h"

typedef struct UnkEnvMixer {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ char unk14[0x34];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ void *state;
    /* 0x58 */ s16 pan;
    /* 0x5A */ s16 volume;
    /* 0x5C */ s16 cvolL;
    /* 0x5E */ s16 cvolR;
    /* 0x60 */ s16 dryamt;
    /* 0x62 */ s16 wetamt;
    /* 0x64 */ u16 lratl;
    /* 0x66 */ s16 lratm;
    /* 0x68 */ s16 ltgt;
    /* 0x6A */ u16 rratl;
    /* 0x6C */ s16 rratm;
    /* 0x6E */ s16 rtgt;
    /* 0x70 */ s32 delta;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 first;
    /* 0x7C */ ALParam *ctrlList;
    /* 0x80 */ ALParam *ctrlTail;
    /* 0x84 */ s32 motion;
} UnkEnvMixer;

void func_8006B268_main(void *filter, s32 paramID, void *param);
Acmd *func_8006B540_main(UnkEnvMixer *e, s16 *outp, Acmd *p);
s16 func_8006AC8C_main(f64 vol, f64 tgt, s32 count, u16 *ratel);

extern s16 D_800A2780_main[];

#define aSetVolumeN(pkt, f, v, t, r)                                              \
    {                                                                             \
        Acmd *_a = (Acmd *)pkt;                                                   \
        _a->words.w0 = _SHIFTL(9, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(v, 0, 16); \
        _a->words.w1 = _SHIFTL(t, 16, 16) | _SHIFTL(r, 0, 16);                    \
    }

#define aEnvMixerN(pkt, f, s, a)                                                  \
    {                                                                             \
        Acmd *_a = (Acmd *)pkt;                                                   \
        _a->words.w0 = _SHIFTL(3, 24, 8) | _SHIFTL(f, 16, 8) | _SHIFTL(s, 0, 16); \
        _a->words.w1 = (unsigned int)(a);                                         \
    }

INCLUDE_ASM("asm/nonmatchings/6B050", func_8006A450_main);

s32 func_8006A9C8_main(UnkEnvMixer *e, s32 paramID, void *param) {
    switch (paramID) {
        case 3:
            if (e->ctrlTail != NULL) {
                e->ctrlTail->next = param;
            } else {
                e->ctrlList = param;
            }
            e->ctrlTail = param;
            break;
        case 4:
            e->first = 1;
            e->motion = 0;
            e->volume = 1;
            e->unk74 = 0;
            e->unk4C = 0;
            e->unk50 = 1;
            e->unk48 = 0;
            func_8006B268_main(e, paramID, param);
            break;
        case 9:
            e->motion = 1;
            break;
        default:
            func_8006B268_main(e, paramID, param);
            break;
    }
    return 0;
}

Acmd *func_8006AA6C_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p) {
    UnkEnvMixer *e = filter;
    Acmd *ptr = p;

    if (e->motion != 1 || sampleOffset == 0) {
        return ptr;
    }
    ptr = func_8006B540_main(e, outp, ptr);
    if (e->first) {
        e->first = 0;
        e->ltgt = (e->volume * D_800A2780_main[e->pan]) >> 15;
        e->lratm = func_8006AC8C_main(e->cvolL, e->ltgt, e->unk74, &e->lratl);
        e->rtgt = (e->volume * D_800A2780_main[0x7F - e->pan]) >> 15;
        e->rratm = func_8006AC8C_main(e->cvolR, e->rtgt, e->unk74, &e->rratl);
        aSetVolumeN(ptr++, 0, e->ltgt, e->lratm, e->lratl);
        aSetVolumeN(ptr++, 6, e->cvolL, e->dryamt, e->wetamt);
        aSetVolumeN(ptr++, 4, e->rtgt, e->rratm, e->rratl);
        aEnvMixerN(ptr++, 1, e->cvolR, osVirtualToPhysical(e->state));
    } else {
        aEnvMixerN(ptr++, 0, 0, osVirtualToPhysical(e->state));
    }
    *outp += 0x170;
    e->delta += 0xB8;
    return ptr;
}

s16 func_8006AC8C_main(f64 vol, f64 tgt, s32 count, u16 *ratel) {
    s16 s;
    s16 s2;
    f64 invn;
    f64 a;

    if (count == 0) {
        if (tgt >= vol) {
            *ratel = 0xFFFF;
            return 0x7FFF;
        } else {
            *ratel = 0;
            return -0x8000;
        }
    }
    invn = 1.0 / count;
    if (tgt < 1.0) {
        tgt = 1.0;
    }
    if (vol <= 0) {
        vol = 1.0;
    }
    a = (tgt - vol) * invn * 8.0;
    s = a;
    a -= s;
    a += 1.0;
    s2 = a;
    a -= s2;
    s--;
    s += s2;
    *ratel = 65535.0 * a;
    return s;
}

s16 func_8006ADCC_main(s16 ivol, s32 samples, s16 ratem, u16 ratel) {
    samples >>= 3;
    if (samples == 0) {
        return ivol;
    }
    return ivol + (((ratel * samples) >> 16) + ratem * samples);
}
