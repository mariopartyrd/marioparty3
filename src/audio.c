#include "game/audio.h"
#include "game/vibrator.h"
#include "common.h" // TODO: remove.

typedef struct {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[0x1D];
} UnkAudStruct; // Size unknown (min: 0x29, max: 0x30)

void func_8000086C_main(str800D5298 *);
s32 func_80003310_main(s32);
s32 func_80007064_main(s32);
s32 func_80007080_main(s16, UnkAudStruct *);
void func_80007BD4_main(s16, s16);
void func_80007C80_main(s16, s16);
void func_80007DD8_main(s16);

extern u8 D_800D09A8_main;
extern str800D5298 D_800D5298_main;
extern s32 D_800D52C0_main;
extern s16 D_800D037E_main;
void func_80003810_main(s8);
extern u16 D_800A1906_main;
extern s16 D_800CE218_main[];
typedef struct {
    /* 0x00 */ f32 *unk00;
    /* 0x04 */ f32 *unk04;
    /* 0x08 */ f32 *unk08;
    /* 0x0C */ f32 *unk0C;
    /* 0x10 */ u8 *unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ s16 unk34;
} UnkStruct_800D6A40_5C;

typedef struct {
    /* 0x00 */ char unk00[0x5C];
    /* 0x5C */ UnkStruct_800D6A40_5C *unk5C;
} UnkStruct_800D6A40;

extern UnkStruct_800D6A40 *D_800D6A40_main;
extern s8 D_800D6A4C_main[];
extern s8 D_800D123C_main[];
extern s16 D_800CCF7C_main[];
extern s16 D_800CDD5C_main[];
extern s16 D_800CB9A4_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[4];
extern s16 D_800D1244_main[];
extern s16 D_800B23D0_main[];
s32 func_800034D8_main(s16);
s32 func_800078F8_main(s16 arg0);
s32 func_8000793C_main(s16);
void func_80007B28_main(s32, s16);
void func_80003848_main(s16, s16);

u16 D_800A1900_main = 1;
u16 D_800A1902_main = 1;
s16 D_800A1904_main = -1; // active musId
u16 D_800A1906_main = 1;  // stat/attr
s16 D_800A1908_main = 0;
s16 D_800A190A_main = 0;
s16 D_800A190C_main = 1;
s16 D_800A190E_main = 1;
s16 D_800A1910_main = 0x40;

s16 HuAudSeqPlay(s16 musId) {
    if (D_800A1900_main == 0) {
        return 0;
    }
    if (D_800A1904_main == musId) {
        return 0;
    }
    if (musId == 0) {
        return -1;
    }
    func_800035E8_main(D_800CDBC8_main);
    D_800A1904_main = musId;
    D_800A1906_main |= 2;
    D_800A1906_main &= ~(1 | 8);
    D_800CDBC8_main = func_80003310_main(musId);
    return D_800CDBC8_main;
}

s16 func_8004A5C4_main(s16 musId) {
    if (musId == 0) {
        return -1;
    }
    if (D_800A1900_main == 0) {
        return 0;
    }
    D_800A1906_main |= 0x20;
    D_800A1906_main &= ~(0x10 | 0x80);
    D_800D037E_main = func_80003310_main(musId);
    if (D_800D6A40_main != NULL) {
        D_800D6A40_main->unk5C->unk34 = -1;
    }
    return D_800D037E_main;
}

void func_8004A650_main(s32 arg0) {
    if (D_800D6A40_main != NULL) {
        D_800D6A40_main->unk5C->unk34 = arg0;
    }
}

void func_8004A670_main(s16 arg0) {
    UnkStruct_800D6A40_5C *p;
    f32 vol;

    if (D_800D6A40_main != NULL) {
        p = D_800D6A40_main->unk5C;
        vol = func_800037C4_main(D_800CDBC8_main);
        p->unk2C = vol;
        p->unk24 = vol;
        p->unk18 = arg0;
        if (arg0 == 0) {
            p->unk1C = -vol;
            p->unk2C = 0.0f;
            func_800036E8_main(D_800CDBC8_main, 0);
        } else {
            p->unk1C = -vol / arg0;
            p->unk14 = 1;
        }
    }
}

void func_8004A72C_main(s16 arg0) {
    UnkStruct_800D6A40_5C *p;

    if (D_800D6A40_main != NULL) {
        p = D_800D6A40_main->unk5C;
        if (arg0 == 0) {
            p->unk2C = p->unk24;
            func_800036E8_main(D_800CDBC8_main, p->unk24);
        } else {
            if (arg0 < 0) {
                p->unk1C = -p->unk1C;
            } else {
                p->unk1C = p->unk24 / arg0;
            }
            p->unk14 = 1;
        }
    }
}

void func_8004A7C4_main(s16 arg0) {
    UnkStruct_800D6A40_5C *p;
    f32 vol;

    if (D_800D6A40_main != NULL) {
        p = D_800D6A40_main->unk5C;
        vol = func_800037C4_main(D_800D037E_main);
        p->unk30 = vol;
        p->unk28 = vol;
        p->unk1A = arg0;
        if (arg0 == 0) {
            p->unk20 = -vol;
            p->unk30 = 0.0f;
            func_800036E8_main(D_800D037E_main, 0);
        } else {
            p->unk20 = -vol / arg0;
            p->unk16 = 1;
        }
    }
}

void func_8004A880_main(s16 arg0) {
    UnkStruct_800D6A40_5C *p;

    if (D_800D6A40_main != NULL) {
        p = D_800D6A40_main->unk5C;
        if (arg0 == 0) {
            p->unk30 = p->unk28;
            func_800036E8_main(D_800D037E_main, p->unk28);
        } else {
            if (arg0 < 0) {
                p->unk20 = -p->unk20;
            } else {
                p->unk20 = p->unk28 / arg0;
            }
            p->unk16 = 1;
        }
    }
}

void func_8004A918_main(s32 arg0) {
    func_8004A5C4_main((s32)(s16)arg0);
    func_800036E8_main(D_800D037E_main, 0x7F);
    func_8004A7C4_main(0);
}

// HuAudSeqStop?
void func_8004A950_main(void) {
    D_800A1904_main = -1;
    func_800035E8_main(D_800CDBC8_main);
    D_800A1906_main &= ~(2 | 8);
    D_800A1906_main |= 1;
}

void HuAudSeqFadeOut(s16 speed) {
    D_800A1904_main = -1;
    func_800039A4_main(D_800CDBC8_main, speed);
    D_800A1906_main |= 8;
}

void func_8004A9DC_main(s8 arg0) {
    func_800036E8_main(D_800CDBC8_main, (s32)arg0);
}

void func_8004AA04_main(s8 arg0) {
    func_80003810_main(arg0);
    D_800A1906_main &= ~8;
}

void func_8004AA38_main(s16 arg0) {
    func_80003848_main(D_800CDBC8_main, arg0);
}

s16 func_8004AA60_main(void) {
    return func_800038EC_main(D_800CDBC8_main);
}

s16 HuAudFXPlay(s16 seId) {
    if (D_800A1902_main == 0) {
        return 0;
    }
    if (seId == 0) {
        return 0;
    }
    return func_80007064_main(seId);
}

void func_8004AAD0_main(s16 arg0, s8 arg1) {
    D_800CE218_main[arg0] = arg1;
    func_80007B28_main(arg0, arg1);
}

void func_8004AB0C_main(s16 arg0) {
    s32 i;

    if (D_800D6A40_main != 0) {
        for (i = 0; i < D_800A1910_main; i++) {
            func_8004AEF0_main(i, arg0);
        }
    }
}

void func_8004AB7C_main(s8 arg0) {
    s32 i;

    for (i = 0; i < D_800A1910_main; i++) {
        D_800CE218_main[i] = arg0;
    }
    func_80007AF0_main(arg0);
}

void HuAudFXPitchSet(s32 seNo, s32 pitch) {
    func_80007BD4_main(seNo, pitch);
}

s16 CharFXPlay(s16 seId, u8 charNo) {
    if (D_800A1902_main == 0) {
        return 0;
    }
    if (seId == 0) {
        return 0;
    }
    return func_80007064_main(seId + charNo + 1);
}

s32 func_8004AC5C_main(s16 arg0, s16 arg1) {
    UnkAudStruct sp10;

    sp10.unk00 = 0x200;
    sp10.unk08 = arg1 + 1;
    return func_80007080_main(arg0, &sp10);
}

s16 func_8004AC98_main(s16 arg0, s16 arg1) {
    if (D_800A1902_main == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    return func_8004AC5C_main(arg0, arg1);
}

s16 func_8004ACE0_main(s16 arg0, s16 arg1) {
    if (D_800A1902_main == 0) {
        return 0;
    }
    if (arg0 == 0) {
        return 0;
    }
    return func_8004AC5C_main(arg0 + GwPlayer[arg1].chr + 1, arg1);
}

void HuAudFXStop(s32 seNo) {
    func_80007DD8_main(seNo);
}

void func_8004AD70_main() {
    func_80007DD8_main(-1);
}

s16 func_8004AD8C_main(s16 arg0) {
    s16 ret = func_8000793C_main(arg0);

    if (ret != -1) {
        func_80007DD8_main(ret);
    }
    return ret;
}

void func_8004ADDC_main(s16 arg0) {
    func_80007C80_main(-1, arg0);
}

void func_8004AE00_main(s16 arg0, s16 arg1) {
    func_80007C80_main(arg0, arg1);
}

void func_8004AE28_main(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        D_800B23D0_main[i] = -1;
    }
    switch (func_800034D8_main(D_800CDBC8_main)) {
        case 0:
            D_800A1906_main |= 1;
            D_800A1906_main &= ~2;
            break;
        case 1:
            break;
        case 2:
            break;
    }
    switch (func_800034D8_main(D_800D037E_main)) {
        case 0:
            D_800A1906_main |= 0x10;
            D_800A1906_main &= ~(0x20 | 0x80);
            break;
        case 1:
            break;
        case 2:
            break;
    }
}

void func_8004AEF0_main(s16 arg0, s16 arg1) {
    UnkStruct_800D6A40_5C *p;

    if (D_800D6A40_main != NULL && func_800078F8_main(arg0) != 0) {
        p = D_800D6A40_main->unk5C;
        p->unk10[arg0] |= 1;
        p->unk00[arg0] = D_800CE218_main[arg0];
        p->unk04[arg0] = D_800CE218_main[arg0] / (f32)arg1;
    }
}

void func_8004AFBC_main(s16 arg0) {
    UnkStruct_800D6A40_5C *p;
    s32 i;

    if (D_800D6A40_main != NULL) {
        p = D_800D6A40_main->unk5C;
        for (i = 0; i < D_800A1910_main; i++) {
            p->unk10[i] |= 6;
            if (p->unk10[i] & 1) {
                p->unk08[i] = p->unk00[i];
                p->unk0C[i] = p->unk00[i] / arg0;
            } else {
                p->unk08[i] = D_800CE218_main[i];
                p->unk0C[i] = D_800CE218_main[i] / (f32)arg0;
            }
        }
    }
}

void func_8004B0D4_main(void) {
    UnkStruct_800D6A40_5C *p;
    s32 i;
    s16 vol;

    if (D_800D6A40_main != NULL) {
        p = D_800D6A40_main->unk5C;
        for (i = 0; i < D_800A1910_main; i++) {
            p->unk10[i] &= ~6;
            if (p->unk10[i] & 1) {
                vol = p->unk00[i];
            } else {
                vol = D_800CE218_main[i];
            }
            func_80007B28_main(i, vol);
        }
    }
}

void func_8004B1AC_main(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_800D6A4C_main[i] = D_800CBB6E_main[i];
        D_800D123C_main[i] = D_800D20A1_main[i];
        D_800CCF7C_main[i] = D_800CDA7C_main[i];
        D_800CDD5C_main[i] = D_800D5558_main[i];
        D_800CB9A4_main[i] = D_800D1244_main[i];
    }
}

// Doesn't seem to be audio related? Maybe part of the next file.
void omVibrate(s16 player, s16 duration, s16 off, s16 on) {
    if (!(GwPlayer[player].stat & PLAYER_IS_CPU)) {
        RepeatVibrator(GwPlayer[player].pad, duration, off, on);
    }
}

s32 func_8004B2C0_main() {
    return 0;
}

void func_8004B2C8_main(void) {
    str800D5298 *temp;

    func_80000EA8_main(&D_800D5298_main);
    temp = &D_800D5298_main;
    temp->unk28 = 1; //?
    D_800D5298_main.unk8 = audio_mbf0_ROM_START;
    D_800D5298_main.unkC = audio_sbf0_ROM_START;
    func_8000086C_main(&D_800D5298_main);
    if (!(D_800D09A8_main & 1)) {
        func_80000F30_main(0);
    } else {
        func_80000F30_main(1);
    }
}
