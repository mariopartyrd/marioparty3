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

Acmd *func_8006AA6C_main(void *filter, s16 *outp, s32 outCount, s32 sampleOffset, Acmd *p);
s16 func_8006ADCC_main(s16 ivol, s32 samples, s16 ratem, u16 ratel);
s32 func_8006A9C8_main(UnkEnvMixer *e, s32 paramID, void *param);
void func_8006BC60_main(void *pvoice);
void func_8006BBE8_main(ALLink *p);

Acmd *func_8006A450_main(void *filter, s32 sampleOffset, Acmd *p) {
    Acmd *ptr = p;
    UnkEnvMixer *e = filter;
    s16 inp;
    s32 lastOffset;
    s32 thisOffset = sampleOffset;
    s32 samples;
    s16 loutp;
    s32 fVol;
    ALParam *thisParam;
    s32 outCount = 0xB8;

    loutp = 0;
    inp = 0;
    while (e->ctrlList != NULL) {
        lastOffset = thisOffset;
        thisOffset = e->ctrlList->delta;
        samples = (thisOffset - lastOffset + 0x5C) / 0xB8 * 0xB8;
        if (samples == 0) {
            thisOffset = lastOffset;
        }
        if (samples > outCount) {
            break;
        }
        switch (e->ctrlList->type) {
            case AL_FILTER_START_VOICE_ALT: {
                ALStartParamAlt *param = (ALStartParamAlt *)e->ctrlList;

                if (param->unity) {
                    e->unk48 = 1;
                }
                func_8006B268_main(e, AL_FILTER_SET_WAVETABLE, param->wave);
                e->motion = 1;
                e->first = 1;
                e->delta = 0;
                e->unk74 = (param->samples + 0x5C) / 0xB8 * 0xB8;
                fVol = (param->volume * param->volume) >> 15;
                e->volume = fVol;
                e->pan = param->pan;
                e->dryamt = D_800A2780_main[param->fxMix];
                e->wetamt = D_800A2780_main[0x7F - param->fxMix];
                if (param->samples) {
                    e->cvolL = 1;
                    e->cvolR = 1;
                } else {
                    e->cvolL = (e->volume * D_800A2780_main[e->pan]) >> 15;
                    e->cvolR = (e->volume * D_800A2780_main[0x7F - e->pan]) >> 15;
                }
                *(f32 *)&e->unk14[0x30] = param->pitch;
                break;
            }
            case AL_FILTER_SET_FXAMT:
            case AL_FILTER_SET_PAN:
            case AL_FILTER_SET_VOLUME:
                ptr = func_8006AA6C_main(e, &inp, (s32)&loutp, samples, ptr);
                if (e->delta >= e->unk74) {
                    e->ltgt = (e->volume * D_800A2780_main[e->pan]) >> 15;
                    e->rtgt = (e->volume * D_800A2780_main[0x7F - e->pan]) >> 15;
                    e->delta = e->unk74;
                    e->cvolL = e->ltgt;
                    e->cvolR = e->rtgt;
                } else {
                    e->cvolL = func_8006ADCC_main(e->cvolL, e->delta, e->lratm, e->lratl);
                    e->cvolR = func_8006ADCC_main(e->cvolR, e->delta, e->rratm, e->rratl);
                }
                if (e->cvolL == 0) {
                    e->cvolL = 1;
                }
                if (e->cvolR == 0) {
                    e->cvolR = 1;
                }
                if (e->ctrlList->type == AL_FILTER_SET_PAN) {
                    e->pan = e->ctrlList->data.i;
                }
                if (e->ctrlList->type == AL_FILTER_SET_VOLUME) {
                    e->delta = 0;
                    fVol = e->ctrlList->data.i;
                    fVol = (fVol * fVol) >> 15;
                    e->volume = fVol;
                    e->unk74 = (e->ctrlList->moredata.i + 0x5C) / 0xB8 * 0xB8;
                }
                if (e->ctrlList->type == AL_FILTER_SET_FXAMT) {
                    e->dryamt = D_800A2780_main[e->ctrlList->data.i];
                    e->wetamt = D_800A2780_main[0x7F - e->ctrlList->data.i];
                }
                e->first = 1;
                break;
            case AL_FILTER_START_VOICE: {
                ALStartParam *param = (ALStartParam *)e->ctrlList;

                if (param->unity) {
                    e->unk48 = 1;
                }
                func_8006B268_main(e, AL_FILTER_SET_WAVETABLE, param->wave);
                e->motion = 1;
                break;
            }
            case AL_FILTER_STOP_VOICE:
                ptr = func_8006AA6C_main(e, &inp, (s32)&loutp, samples, ptr);
                func_8006A9C8_main(e, AL_FILTER_RESET, NULL);
                break;
            case AL_FILTER_FREE_VOICE: {
                ALFreeParam *param = (ALFreeParam *)e->ctrlList;

                *(s32 *)((u8 *)param->pvoice + 0x88) = 0;
                func_8006BC60_main(param->pvoice);
                break;
            }
            case AL_FILTER_SET_PITCH:
                ptr = func_8006AA6C_main(e, &inp, (s32)&loutp, samples, ptr);
                *(f32 *)&e->unk14[0x30] = e->ctrlList->data.f;
                break;
            case AL_FILTER_SET_UNITY_PITCH:
                ptr = func_8006AA6C_main(e, &inp, (s32)&loutp, samples, ptr);
                e->unk48 = 1;
                break;
            case AL_FILTER_SET_WAVETABLE:
                ptr = func_8006AA6C_main(e, &inp, (s32)&loutp, samples, ptr);
                func_8006B268_main(e, AL_FILTER_SET_WAVETABLE, (void *)e->ctrlList->data.i);
                break;
            default:
                ptr = func_8006AA6C_main(e, &inp, (s32)&loutp, samples, ptr);
                func_8006A9C8_main(e, e->ctrlList->type, (void *)e->ctrlList->data.i);
                break;
        }
        loutp += samples << 1;
        outCount -= samples;
        thisParam = e->ctrlList;
        e->ctrlList = e->ctrlList->next;
        if (e->ctrlList == NULL) {
            e->ctrlTail = NULL;
        }
        func_8006BBE8_main((ALLink *)thisParam);
    }
    ptr = func_8006AA6C_main(e, &inp, (s32)&loutp, outCount, ptr);
    if (e->delta > e->unk74) {
        e->delta = e->unk74;
    }
    return ptr;
}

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
