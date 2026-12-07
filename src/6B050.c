#include "common.h"
#include "PR/synthInternals.h"

typedef struct UnkEnvMixer {
    /* 0x00 */ ALFilter filter;
    /* 0x14 */ char unk14[0x34];
    /* 0x48 */ s32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ char unk54[6];
    /* 0x5A */ s16 volume;
    /* 0x5C */ char unk5C[0x18];
    /* 0x74 */ s32 unk74;
    /* 0x78 */ s32 first;
    /* 0x7C */ ALParam *ctrlList;
    /* 0x80 */ ALParam *ctrlTail;
    /* 0x84 */ s32 motion;
} UnkEnvMixer;

void func_8006B268_main(void *filter, s32 paramID, void *param);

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

INCLUDE_ASM("asm/nonmatchings/6B050", func_8006AA6C_main);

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
