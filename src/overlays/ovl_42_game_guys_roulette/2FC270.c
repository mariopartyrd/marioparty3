#include "common.h"

extern u8 D_8010A646_game_guys_roulette;
extern u8 D_8010A647_game_guys_roulette;
extern u8 D_8010AB50_game_guys_roulette;
extern u16 D_8010A678_game_guys_roulette;
extern u16 D_8010A65C_game_guys_roulette;

void func_80105C40_game_guys_roulette(void);

extern u16 D_800D530C_main;

void func_801088B0_game_guys_roulette(omObjData *);

typedef struct RouletteParams {
    /* 0x00 */ u8 sprite;
    /* 0x01 */ char unk_01[3];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ u32 unk_10;
    /* 0x14 */ u32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
} RouletteParams;

void func_80109D14_game_guys_roulette(void);

void func_8000BC48_main(u16, u16);

void func_80105A28_game_guys_roulette(void);
void func_80105A78_game_guys_roulette(void);
void func_80105BD8_game_guys_roulette(void);
void func_80105CD0_game_guys_roulette(omObjData *);
void func_801089EC_game_guys_roulette(omObjData *);

void func_80108D20_game_guys_roulette(s32, s32);
void func_80105F70_game_guys_roulette(void);
typedef struct RouletteResult {
    /* 0x00 */ u8 player;
    /* 0x01 */ u8 pad;
    /* 0x02 */ u8 unk02;
    /* 0x03 */ u8 mode;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05;
    /* 0x06 */ u16 coins;
} RouletteResult;
void func_80105E10_game_guys_roulette(RouletteResult *);
extern RouletteResult D_8010AAD6_game_guys_roulette;
void func_80106428_game_guys_roulette(omObjData *);
void func_801068E8_game_guys_roulette(omObjData *);
void func_801069DC_game_guys_roulette(omObjData *);
void func_80106B74_game_guys_roulette(omObjData *);
extern u8 D_8010AAD8_game_guys_roulette;
void func_80106C58_game_guys_roulette(omObjData *);
void func_80106DD8_game_guys_roulette(omObjData *);
void func_80106EA4_game_guys_roulette(omObjData *);
extern omObjData *D_8010A910_game_guys_roulette;
extern omObjData *D_8010A914_game_guys_roulette;
extern omObjData *D_8010A918_game_guys_roulette;
extern omObjData *D_8010A91C_game_guys_roulette;
extern omObjData *D_8010A920_game_guys_roulette;

extern u8 D_8010A6A0_game_guys_roulette;
extern u8 D_8010A6A1_game_guys_roulette;
void func_8000BD50_main(u16, s16);

extern u8 D_8010A648_game_guys_roulette;
extern f32 D_8010A64C_game_guys_roulette;
extern f32 D_8010A650_game_guys_roulette;
extern u8 D_8010A654_game_guys_roulette;
extern u8 D_8010A655_game_guys_roulette;
extern u8 D_8010A656_game_guys_roulette;
extern u8 D_8010A657_game_guys_roulette;
extern f32 D_8010A658_game_guys_roulette;
extern s8 D_800D20A1_main[];

void func_801059A0_game_guys_roulette(void) {
    func_80105C40_game_guys_roulette();
}

s32 func_801059BC_game_guys_roulette(f32 arg0) { // 800EEF80 in party mode
    // rand8 returns an unsigned byte
    u8 randomByte1 = rand8();
    u8 randomByte2 = rand8();
    s32 shiftedByte1 = (randomByte1 << 8);

    // Normalize the 16-bit number to the range [0, 1), then multiply by arg0
    s32 scaledRandom = ((randomByte2 | shiftedByte1) / 65536.0f) * arg0;

    return scaledRandom;
}

void func_80105A28_game_guys_roulette(void) {
    HmfLightColorSet(0, 0xFFU, 0xFFU, 0xFFU);
    HmfLightColorSet(1, 0xFFU, 0xFFU, 0xFFU);
    HmfLightDirSet(1, 0.0f, 0.0f, 95.0f);
}

void func_80105A78_game_guys_roulette(void) {
    s16 temp_v0;
    u8 temp_s1;

    omSetStatBit(omAddObj(0x7FDA, 0U, 0U, -1, omOutView), 0xA0U);
    func_8000B5F0_main(1U);
    temp_v0 = func_8000B638_main();
    temp_s1 = temp_v0 & 0xFF;
    ScissorSet(temp_s1, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(temp_s1, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(temp_v0, 19.03f, 80.0f, 8000.0f);
    CZoom = 1498.69f;
    CRot.x = 334.75f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 10.82f;
    Center.z = -505.55f;
}

extern u16 D_8010AADE_game_guys_roulette;

void func_80105BD8_game_guys_roulette(void) {
    func_8005A6B0_main();
    D_8010AADE_game_guys_roulette = func_80060880_main(0x82, 0x6E, 9);
    func_8005B63C_main(D_8010AADE_game_guys_roulette, 2, 2);
    func_80061100_main(D_8010AADE_game_guys_roulette, 1);
    func_80060EA8_main(D_8010AADE_game_guys_roulette, 1);
}

void func_80105C40_game_guys_roulette(void) {
    Hu3DAnimInit(32);
    func_800142A0_main(32);
    omInitObjMan(32, 32);
    func_8004A208_main();
    func_80105A28_game_guys_roulette();
    func_80105A78_game_guys_roulette();
    func_80105BD8_game_guys_roulette();
    omAddObj(1000, 0, 0, -1, func_80105CD0_game_guys_roulette);
    omAddObj(2000, 0, 0, -1, func_801089EC_game_guys_roulette);
}

void func_80105CD0_game_guys_roulette(omObjData *obj) {
    func_80108D20_game_guys_roulette(160, 86);
    func_80105E10_game_guys_roulette(&D_8010AAD6_game_guys_roulette);
    func_80105F70_game_guys_roulette();
    D_8010A910_game_guys_roulette = omAddObj(0, 10, 10, -1, func_80106428_game_guys_roulette);
    D_8010A918_game_guys_roulette = omAddObj(1, 10, 10, -1, func_801068E8_game_guys_roulette);
    D_8010A914_game_guys_roulette = omAddObj(2, 10, 10, -1, func_801069DC_game_guys_roulette);
    D_8010A91C_game_guys_roulette = omAddObj(3, 10, 10, -1, func_80106B74_game_guys_roulette);
    D_8010A920_game_guys_roulette = omAddObj(4, 10, 10, -1, func_80106C58_game_guys_roulette);
    omAddObj(5, 10, 10, -1, func_80106DD8_game_guys_roulette);
    WipeCreateIn(0xFF, 16);
    obj->func = func_80106EA4_game_guys_roulette;
}

extern s16 D_8010AB5A_game_guys_roulette;

void func_80105E10_game_guys_roulette(RouletteResult *result) {
    u8 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
    switch (i) {
        case 0:
            i = 0;
            break;
        case 1:
            i = 1;
            break;
        case 2:
            i = 2;
            break;
        case 3:
            i = 3;
            break;
        default:
            i = 0;
            break;
    }
    result->player = i;
    result->pad = GwPlayer[i].pad;
    result->unk02 = GwPlayer[i].chr;
    if (GwPlayer[i].stat & 1) {
        result->mode = 1;
        result->unk04 = GwPlayer[i].cpu_difficulty;
        D_8010AB5A_game_guys_roulette = GwCommon.unkA0;
        if (D_8010AB5A_game_guys_roulette <= 0) {
            D_8010AB5A_game_guys_roulette = 0;
        } else if (D_8010AB5A_game_guys_roulette >= 2) {
            D_8010AB5A_game_guys_roulette = 2;
        }
    } else {
        result->mode = 0;
        result->unk04 = 0;
    }
    result->coins = GwPlayer[i].gameCoin;
}

typedef struct RouletteOdds {
    /* 0x00 */ u8 mode;
    /* 0x01 */ u8 bonus;
} RouletteOdds;
extern RouletteOdds D_8010AAD9_game_guys_roulette;
extern f32 D_8010AAE4_game_guys_roulette;
extern f32 D_8010AAE8_game_guys_roulette;
extern f32 D_8010AAEC_game_guys_roulette;
extern u16 D_8010AAF0_game_guys_roulette[21];
extern f32 D_8010AB20_game_guys_roulette[6];
extern f32 D_8010AB38_game_guys_roulette[6];
extern u8 D_8010AB51_game_guys_roulette;
extern s16 D_8010AB52_game_guys_roulette;
extern u8 D_8010AB56_game_guys_roulette;
extern u8 D_8010AB57_game_guys_roulette;
extern u8 D_8010AB58_game_guys_roulette;

void func_80105F70_game_guys_roulette(void) {
    f32 step = 360.0f / 21.0f;
    f32 half = 360.0f / 42.0f;
    u8 i;
    u32 angle;

    D_8010AB56_game_guys_roulette = func_801059BC_game_guys_roulette(21.0f);
    if (D_8010AB56_game_guys_roulette == 0) {
        D_8010AB57_game_guys_roulette = 5;
    } else if (D_8010AB56_game_guys_roulette < 5) {
        D_8010AB57_game_guys_roulette = 2;
    } else if (D_8010AB56_game_guys_roulette < 7) {
        D_8010AB57_game_guys_roulette = 4;
    } else if (D_8010AB56_game_guys_roulette < 13) {
        D_8010AB57_game_guys_roulette = 0;
    } else if (D_8010AB56_game_guys_roulette < 16) {
        D_8010AB57_game_guys_roulette = 3;
    } else if (D_8010AB56_game_guys_roulette < 21) {
        D_8010AB57_game_guys_roulette = 1;
    }
    if (D_8010AAD9_game_guys_roulette.mode == 1) {
        D_8010AB52_game_guys_roulette = func_801059BC_game_guys_roulette(6.0f);
        if (D_8010AAD9_game_guys_roulette.bonus != 0) {
            D_8010AB52_game_guys_roulette -= func_801059BC_game_guys_roulette(D_8010AAD9_game_guys_roulette.bonus);
            if (D_8010AB52_game_guys_roulette <= 0) {
                D_8010AB52_game_guys_roulette = 0;
            }
        }
        if (D_8010AB57_game_guys_roulette == D_8010AB52_game_guys_roulette) {
            D_8010AB58_game_guys_roulette = 1;
        } else {
            D_8010AB58_game_guys_roulette = 0;
        }
    }
    D_8010AB51_game_guys_roulette = 0;
    for (i = 0; i < 21; i++) {
        angle = (step * i + 270.0f) * 100.0f;
        if (angle % 100 >= 50) {
            D_8010AAF0_game_guys_roulette[i] = (angle / 100 + 1) % 360;
        } else {
            D_8010AAF0_game_guys_roulette[i] = angle / 100 % 360;
        }
    }
    D_8010AAE4_game_guys_roulette = 2.0f * (D_8010AAF0_game_guys_roulette[D_8010AB56_game_guys_roulette] + 2520.0f) / 450.0f;
    D_8010AAE8_game_guys_roulette = D_8010AAE4_game_guys_roulette / 450.0f;
    D_8010AAEC_game_guys_roulette = (D_8010AAE4_game_guys_roulette + D_8010AAE8_game_guys_roulette) * (D_8010AAE4_game_guys_roulette / D_8010AAE8_game_guys_roulette) / 2.0f - (D_8010AAF0_game_guys_roulette[D_8010AB56_game_guys_roulette] + 2520.0f);
    D_8010AAE4_game_guys_roulette = 2.0f * (D_8010AAF0_game_guys_roulette[D_8010AB56_game_guys_roulette] + 2520.0f - D_8010AAEC_game_guys_roulette) / 450.0f;
    D_8010AAE8_game_guys_roulette = D_8010AAE4_game_guys_roulette / 450.0f;
    D_8010AB20_game_guys_roulette[0] = 270.0f - half;
    D_8010AB20_game_guys_roulette[1] = step + D_8010AB20_game_guys_roulette[0];
    D_8010AB20_game_guys_roulette[2] = step * 4.0f + D_8010AB20_game_guys_roulette[1];
    D_8010AB20_game_guys_roulette[3] = step * 2.0f + D_8010AB20_game_guys_roulette[2] - 360.0f;
    D_8010AB20_game_guys_roulette[4] = step * 6.0f + D_8010AB20_game_guys_roulette[3];
    D_8010AB20_game_guys_roulette[5] = step * 3.0f + D_8010AB20_game_guys_roulette[4];
    D_8010AB38_game_guys_roulette[0] = D_8010AAF0_game_guys_roulette[9] + half;
    D_8010AB38_game_guys_roulette[1] = D_8010AAF0_game_guys_roulette[18];
    D_8010AB38_game_guys_roulette[2] = D_8010AAF0_game_guys_roulette[2] + half;
    D_8010AB38_game_guys_roulette[3] = D_8010AAF0_game_guys_roulette[14];
    D_8010AB38_game_guys_roulette[4] = D_8010AAF0_game_guys_roulette[5] + half;
    D_8010AB38_game_guys_roulette[5] = 270.0f;
    D_8010AB50_game_guys_roulette = 0;
}

typedef struct RouletteFiles6 {
    s32 v[6];
} RouletteFiles6;
typedef struct RouletteFiles8 {
    s32 v[8];
} RouletteFiles8;
extern RouletteFiles6 D_8010A6C0_game_guys_roulette;
extern RouletteFiles6 D_8010A6F8_game_guys_roulette;
extern RouletteFiles8 D_8010A6D8_game_guys_roulette;
extern RouletteParams D_8010A930_game_guys_roulette;
extern RouletteParams D_8010A950_game_guys_roulette;
extern RouletteParams D_8010A970_game_guys_roulette;
extern RouletteParams D_8010A990_game_guys_roulette;
extern RouletteParams D_8010A9B0_game_guys_roulette[7];
extern RouletteParams D_8010AA70_game_guys_roulette;
extern RouletteParams D_8010AA90_game_guys_roulette;
extern RouletteParams D_8010AAB0_game_guys_roulette;
extern s16 D_8010AAD0_game_guys_roulette[3];
void func_80108A14_game_guys_roulette(u8 *, s32, u16);
void func_80108A6C_game_guys_roulette(RouletteParams *, s32, s32, s32, s32, s32, f32, f32);
void func_80108A9C_game_guys_roulette(RouletteParams *, u8);
void func_801085A4_game_guys_roulette(omObjData *);

void func_80106428_game_guys_roulette(omObjData *obj) {
    RouletteFiles6 files = D_8010A6C0_game_guys_roulette;
    u8 chr = GwPlayer[D_8010AAD6_game_guys_roulette.player].chr;
    RouletteFiles8 chrFiles = D_8010A6D8_game_guys_roulette;
    s16 anim;
    u8 i;

    func_80108A14_game_guys_roulette((u8 *)&D_8010A930_game_guys_roulette, 0x630000, 0x4008);
    func_80108A6C_game_guys_roulette(&D_8010A930_game_guys_roulette, 1000, 0, 0, 0x140, 0xF0, 1.0f, 1.0f);
    func_80108A9C_game_guys_roulette(&D_8010A930_game_guys_roulette, 1);
    func_80108A14_game_guys_roulette((u8 *)&D_8010A950_game_guys_roulette, 0x630001, 0x4008);
    func_80108A6C_game_guys_roulette(&D_8010A950_game_guys_roulette, 900, 0, 0, 0x140, 0x80, 1.0f, 1.0f);
    func_80108A9C_game_guys_roulette(&D_8010A950_game_guys_roulette, 0);
    func_80108A14_game_guys_roulette((u8 *)&D_8010A970_game_guys_roulette, 0x630002, 0x4008);
    func_80108A6C_game_guys_roulette(&D_8010A970_game_guys_roulette, 900, 0, 0, 0x140, 0x80, 1.0f, 1.0f);
    func_80108A9C_game_guys_roulette(&D_8010A970_game_guys_roulette, 0);
    func_80108A14_game_guys_roulette((u8 *)&D_8010A990_game_guys_roulette, 0x630003, 8);
    func_80108A6C_game_guys_roulette(&D_8010A990_game_guys_roulette, 800, 0xF2, 0x10, 0x36, 0x90, 1.0f, 1.0f);
    func_80108A9C_game_guys_roulette(&D_8010A990_game_guys_roulette, 1);
    for (i = 0; i < 6; i++) {
        func_80108A14_game_guys_roulette((u8 *)&D_8010A9B0_game_guys_roulette[i], files.v[i] | 0x630000, 8);
        func_80108A6C_game_guys_roulette(&D_8010A9B0_game_guys_roulette[i], 700, 0xF6, i * 22 + 22, 0x16, 0x16, 1.0f, 1.0f);
        func_80108A9C_game_guys_roulette(&D_8010A9B0_game_guys_roulette[i], 0);
    }
    func_80108A14_game_guys_roulette((u8 *)&D_8010AA70_game_guys_roulette, chrFiles.v[chr] | 0x210000, 8);
    func_80108A6C_game_guys_roulette(&D_8010AA70_game_guys_roulette, 600, 0xCE, 1, 0x2E, 0x2E, 1.0f, 1.0f);
    func_80108A9C_game_guys_roulette(&D_8010AA70_game_guys_roulette, 0);
    func_80108A14_game_guys_roulette((u8 *)&D_8010AA90_game_guys_roulette, 0x21001A, 8);
    func_80108A6C_game_guys_roulette(&D_8010AA90_game_guys_roulette, 500, 0x18, 0x10, 0xC, 0xC, 1.0f, 1.0f);
    func_80108A9C_game_guys_roulette(&D_8010AA90_game_guys_roulette, 1);
    func_80108A14_game_guys_roulette((u8 *)&D_8010AAB0_game_guys_roulette, 0x21001B, 8);
    func_80108A6C_game_guys_roulette(&D_8010AAB0_game_guys_roulette, 500, 0x24, 0x10, 0xC, 0xC, 1.0f, 1.0f);
    func_80108A9C_game_guys_roulette(&D_8010AAB0_game_guys_roulette, 1);
    anim = func_8000B838_main(0x31);
    D_8010AAD0_game_guys_roulette[0] = InitEspriteSlot(anim, 0, 1);
    func_8000BBD4_main(D_8010AAD0_game_guys_roulette[0], 0x36, 0x16);
    func_8000BCC8_main(D_8010AAD0_game_guys_roulette[0], 500);
    D_8010AAD0_game_guys_roulette[1] = InitEspriteSlot(anim, 0, 1);
    func_8000BBD4_main(D_8010AAD0_game_guys_roulette[1], 0x42, 0x16);
    func_8000BCC8_main(D_8010AAD0_game_guys_roulette[1], 500);
    D_8010AAD0_game_guys_roulette[2] = InitEspriteSlot(anim, 0, 1);
    func_8000BBD4_main(D_8010AAD0_game_guys_roulette[2], 0x4E, 0x16);
    func_8000BCC8_main(D_8010AAD0_game_guys_roulette[2], 500);
    obj->func = func_801085A4_game_guys_roulette;
}

void func_801068E8_game_guys_roulette(omObjData *arg0) {
    *arg0->model = func_8000B108_main(0xA0063, 0x2B9);
    omSetTra(arg0, 0.0f, 193.0f, -117.0f);
    omSetRot(arg0, 0.0f, 0.0f, 0.0f);
    omSetSca(arg0, 1.0f, 1.0f, 1.0f);
    func_8000B460_main(arg0, 0U, 0xA0063);
    func_8000B460_main(arg0, 1U, 0xA0066);
    func_8000B460_main(arg0, 2U, 0xA0067);
    func_8001C624_main(*arg0->model, (s16)HmfModelData[*arg0->motion].unk02, 0, 0x1E, (s16)2);
    arg0->func = NULL;
}

void func_801069DC_game_guys_roulette(omObjData *obj) {
    RouletteFiles6 files = D_8010A6F8_game_guys_roulette;
    u8 i;

    obj->model[0] = func_8000B108_main(0x63000D, 0x2B9);
    omSetTra(obj, 0.0f, 100.0f, 0.0f);
    omSetRot(obj, 15.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    for (i = 1; i < 7; i++) {
        obj->model[i] = func_8000B108_main(files.v[i - 1] | 0x630000, 0x2B9);
        Hu3DModelPosSet(obj->model[i], 0.0f, 100.0f, 0.0f);
        Hu3DModelRotSet(obj->model[i], 15.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i], 1.0f, 1.0f, 1.0f);
    }
    obj->func = NULL;
}

typedef struct RouletteModelTable {
    /* 0x00 */ s32 file[8];
} RouletteModelTable;
extern RouletteModelTable D_8010A710_game_guys_roulette;

void func_80106B74_game_guys_roulette(omObjData *obj) {
    RouletteModelTable table = D_8010A710_game_guys_roulette;

    obj->model[0] = func_8000B108_main(table.file[D_8010AAD8_game_guys_roulette] | 0x210000, 0x2B9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 15.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    func_8001C8A8_main(obj->model[0], 0);
    obj->func = NULL;
}

void func_80106C58_game_guys_roulette(omObjData *obj) {
    f32 x;
    f32 y;
    f32 z;

    obj->model[0] = func_8000B108_main(0x63000B, 0x2B9);
    obj->model[1] = func_8000B108_main(0x63000C, 0x2B9);
    x = cosdf(270.0f) * 85.0f;
    y = cosdf(15.0f) * 100.0f - sindf(270.0f) * 85.0f * sindf(15.0f);
    z = sindf(15.0f) * 100.0f + sindf(270.0f) * 85.0f * cosdf(15.0f);
    omSetTra(obj, x, y + 100.0f, z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->func = NULL;
}

void func_80106DD8_game_guys_roulette(omObjData *arg0) {
    *arg0->model = func_8000B108_main(0x630014, 0x2B9);
    omSetTra(arg0, 0.0f, 0.0f, 0.0f);
    omSetRot(arg0, 0.0f, 0.0f, 0.0f);
    omSetSca(arg0, 1.0f, 1.0f, 1.0f);
    func_8000B460_main(arg0, 0U, 0x630014);
    func_8001C624_main(*arg0->model, (s16)HmfModelData[*arg0->motion].unk02, 0, 0x1E, (s16)2);
    arg0->func = NULL;
}

extern Process *D_8010A924_game_guys_roulette;
extern Process *D_8010A928_game_guys_roulette;
extern u16 D_8010AAE0_game_guys_roulette;
extern u16 D_8010AAE2_game_guys_roulette;
extern s16 D_8010AB54_game_guys_roulette;
void func_801070C4_game_guys_roulette(void);
void func_80107104_game_guys_roulette(void);
void func_801073AC_game_guys_roulette(void);
void func_80107A00_game_guys_roulette(void);
void func_80107AA8_game_guys_roulette(void);
void func_80107B20_game_guys_roulette(void);
void func_80108414_game_guys_roulette(void);
void func_80108480_game_guys_roulette(void);
void func_80108A9C_game_guys_roulette(RouletteParams *, u8);

void func_80106EA4_game_guys_roulette(omObjData *obj) {
    switch (D_8010AB50_game_guys_roulette) {
        case 0:
            func_801070C4_game_guys_roulette();
            break;
        case 1:
            D_8010A924_game_guys_roulette = omAddPrcObj(func_80107104_game_guys_roulette, 0x3F00, 0x800, 0);
            D_8010AB50_game_guys_roulette = 2;
            break;
        case 2:
            if (D_8010AAE0_game_guys_roulette == 1) {
                D_8010AB50_game_guys_roulette = 5;
                D_8010AAE0_game_guys_roulette = 0;
                omDelPrcObj(D_8010A924_game_guys_roulette);
                D_800D6A58_main = 0;
                D_8010AB54_game_guys_roulette = GMesCreate(0x1A, 0xA, 0x9C, 0x38);
            }
            break;
        case 5:
            func_801073AC_game_guys_roulette();
            break;
        case 6:
            D_8010A928_game_guys_roulette = omAddPrcObj(func_80107A00_game_guys_roulette, 0x3F00, 0x800, 0);
            D_8010AB50_game_guys_roulette = 7;
            break;
        case 7:
            if (D_8010AA70_game_guys_roulette.unk_18 > 0.0f) {
                D_8010AA70_game_guys_roulette.unk_18 = D_8010AA70_game_guys_roulette.unk_1C -= 0.25f;
                func_80108A9C_game_guys_roulette(&D_8010AA70_game_guys_roulette, 1);
            } else {
                D_8010AA70_game_guys_roulette.unk_18 = D_8010AA70_game_guys_roulette.unk_1C = 0.0f;
                func_80108A9C_game_guys_roulette(&D_8010AA70_game_guys_roulette, 0);
            }
            if (D_8010AAE2_game_guys_roulette == 1 && D_8010AA70_game_guys_roulette.unk_18 <= 0.0f) {
                D_8010AB50_game_guys_roulette = 8;
                D_8010AAE2_game_guys_roulette = 0;
                omDelPrcObj(D_8010A928_game_guys_roulette);
            }
            break;
        case 8:
            func_80107AA8_game_guys_roulette();
            break;
        case 9:
            func_80107B20_game_guys_roulette();
            break;
        case 10:
            func_80108414_game_guys_roulette();
            break;
        case 11:
            func_80108480_game_guys_roulette();
            break;
        case 12:
            obj->func = func_801088B0_game_guys_roulette;
            break;
    }
}

void func_801070C4_game_guys_roulette(void) {
    D_8010A646_game_guys_roulette = func_80109078_game_guys_roulette();
    if (D_8010A646_game_guys_roulette == 1) {
        D_8010AB50_game_guys_roulette = 1;
    }
}

s16 func_80108B44_game_guys_roulette(s16, s16, s16, s16);

void func_80107104_game_guys_roulette(void) {
    s16 done = 0;
    s16 result;

    func_8005D294_main(D_8010AADE_game_guys_roulette);
    HuAudFXPlay(0x11D);
    func_80060C14_main(D_8010AADE_game_guys_roulette, 1);
    func_8005B43C_main(D_8010AADE_game_guys_roulette, 0x2D00, -1, -1);
    func_8010726C_game_guys_roulette((s16)D_8010AADE_game_guys_roulette);
    func_8005B43C_main(D_8010AADE_game_guys_roulette, 0x2D01, -1, -1);
    do {
        result = func_80108B44_game_guys_roulette(D_8010AADE_game_guys_roulette, D_8010AAD6_game_guys_roulette.pad, D_8010AAD6_game_guys_roulette.mode, 1);
        if (result == 0) {
            func_8005B43C_main(D_8010AADE_game_guys_roulette, 0x2D02, -1, -1);
            func_8010726C_game_guys_roulette((s16)D_8010AADE_game_guys_roulette);
            done = 1;
        } else if (result == 1) {
            done = 1;
        }
        HuPrcVSleep();
    } while (done == 0);
    func_8005B43C_main(D_8010AADE_game_guys_roulette, 0x2D03, -1, -1);
    func_8010726C_game_guys_roulette((s16)D_8010AADE_game_guys_roulette);
    func_8005D294_main(D_8010AADE_game_guys_roulette);
    func_80060EA8_main(D_8010AADE_game_guys_roulette, 1);
    D_8010AAE0_game_guys_roulette = 1;
    while (1) {
        HuPrcVSleep();
    }
}

extern u8 D_8010AAD7_game_guys_roulette;
extern RouletteOdds D_8010AAD9_game_guys_roulette;
extern s16 D_8010A640_game_guys_roulette[];
extern s16 D_8010AB5A_game_guys_roulette;

void func_8010726C_game_guys_roulette(s16 win) {
    u8 mode;
    s16 i;

    func_8005F904_main();
    while (1) {
        if (func_8005E0C0_main(win) == 0) {
            break;
        }
        mode = D_8010AAD9_game_guys_roulette.mode;
        switch (mode) {
            case 0:
                if (D_800D5558_main[D_8010AAD7_game_guys_roulette] & 0x8000) {
                    func_8005F744_main(-0x8000, -0x8000, -0x8000, -0x8000);
                }
                break;
            case 1:
                for (i = 0; i < 10; i++) {
                    func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_8010A640_game_guys_roulette[D_8010AB5A_game_guys_roulette]);
                }
                while (1) {
                    if (func_8005E0C0_main(win) == 0) {
                        break;
                    }
                    HuPrcVSleep();
                }
                break;
        }
        HuPrcVSleep();
    }
    func_8005F904_main();
}

void func_801073AC_game_guys_roulette(void) {
    u8 push = 0;
    u8 dir = 0;
    u8 i;
    s8 stick;
    f32 x;
    f32 y;
    f32 z;
    f32 rotY;
    f32 rotZ;

    if (D_8010AAD6_game_guys_roulette.mode == 0) {
        push = D_800D5558_main[D_8010AAD6_game_guys_roulette.pad] >> 15;
        stick = D_800D20A1_main[D_8010AAD6_game_guys_roulette.pad];
        dir = stick > 64;
        if (stick < -64) {
            dir = 2;
        }
    } else if (D_8010AAD6_game_guys_roulette.mode == 1) {
        if (D_8010A655_game_guys_roulette >= 16) {
            if (D_8010AB51_game_guys_roulette == D_8010AB52_game_guys_roulette) {
                push = 1;
            } else {
                dir = 2;
            }
            D_8010A655_game_guys_roulette = 0;
        } else {
            D_8010A655_game_guys_roulette++;
        }
    }
    if (D_8010A656_game_guys_roulette < 30) {
        D_8010A656_game_guys_roulette++;
    } else {
        D_8010A657_game_guys_roulette--;
        D_8010A656_game_guys_roulette = 0;
        if (D_8010A657_game_guys_roulette == 0) {
            push = 1;
        }
    }
    func_8003F578_main(D_8010A657_game_guys_roulette);
    if (D_8010A654_game_guys_roulette == 0) {
        if (dir == 1 && D_8010AB51_game_guys_roulette != 0) {
            D_8010AB51_game_guys_roulette--;
            D_8010A654_game_guys_roulette = 5;
            D_8010A64C_game_guys_roulette = 1.1f;
            D_8010A650_game_guys_roulette = 0.1f;
            D_8010A647_game_guys_roulette = 1;
            HuAudFXPlay(1);
        } else if (dir == 2 && D_8010AB51_game_guys_roulette < 5) {
            D_8010AB51_game_guys_roulette++;
            D_8010A654_game_guys_roulette = 5;
            D_8010A64C_game_guys_roulette = 1.1f;
            D_8010A650_game_guys_roulette = 0.1f;
            D_8010A647_game_guys_roulette = 0;
            HuAudFXPlay(1);
        }
    } else {
        if (D_8010A654_game_guys_roulette == 5 || D_8010A654_game_guys_roulette == 1) {
            D_8010A648_game_guys_roulette = 2;
        } else {
            D_8010A648_game_guys_roulette = 6;
        }
        if (D_8010A647_game_guys_roulette == 0) {
            D_8010A9B0_game_guys_roulette[6].unk_0C += D_8010A648_game_guys_roulette;
        } else {
            D_8010A9B0_game_guys_roulette[6].unk_0C -= D_8010A648_game_guys_roulette;
        }
        D_8010A654_game_guys_roulette--;
    }
    for (i = 0; i < 6; i++) {
        func_80108A9C_game_guys_roulette(&D_8010A9B0_game_guys_roulette[i], 0);
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[i + 1], 1);
    }
    D_8010A9B0_game_guys_roulette[D_8010AB51_game_guys_roulette].unk_18 = D_8010A9B0_game_guys_roulette[D_8010AB51_game_guys_roulette].unk_1C = D_8010A64C_game_guys_roulette;
    func_80108A9C_game_guys_roulette(&D_8010A9B0_game_guys_roulette[D_8010AB51_game_guys_roulette], 1);
    if (D_8010A658_game_guys_roulette < 1.0f) {
        D_8010A658_game_guys_roulette += 0.25f;
    }
    D_8010A9B0_game_guys_roulette[6].unk_18 = D_8010A9B0_game_guys_roulette[6].unk_1C = D_8010A658_game_guys_roulette;
    func_80108A9C_game_guys_roulette(&D_8010A9B0_game_guys_roulette[6], 1);
    func_8001C8A8_main(D_8010A914_game_guys_roulette->model[D_8010AB51_game_guys_roulette + 1], 0);
    D_8010A64C_game_guys_roulette += D_8010A650_game_guys_roulette;
    if (D_8010A64C_game_guys_roulette >= 1.5f || D_8010A64C_game_guys_roulette <= 1.1f) {
        D_8010A650_game_guys_roulette = -D_8010A650_game_guys_roulette;
    }
    if (push == 1) {
        func_8003F5C0_main();
        D_800D6A58_main = 1;
        HuAudFXPlay(3);
        omVibrate(D_8010AAD6_game_guys_roulette.player, 10, 0, 10);
        D_8010A9B0_game_guys_roulette[D_8010AB51_game_guys_roulette].unk_18 = D_8010A9B0_game_guys_roulette[D_8010AB51_game_guys_roulette].unk_1C = 1.5f;
        func_80108A9C_game_guys_roulette(&D_8010A9B0_game_guys_roulette[D_8010AB51_game_guys_roulette], 1);
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[D_8010AB51_game_guys_roulette + 1], 1);
        x = cosdf(D_8010AB38_game_guys_roulette[D_8010AB51_game_guys_roulette]) * 40.0f;
        y = 102.5f;
        z = sindf(D_8010AB38_game_guys_roulette[D_8010AB51_game_guys_roulette]) * 40.0f;
        rotY = y * cosdf(15.0f) - z * sindf(15.0f);
        rotZ = y * sindf(15.0f) + z * cosdf(15.0f);
        omSetTra(D_8010A91C_game_guys_roulette, x, rotY + 100.0f, rotZ);
        func_8001C8A8_main(D_8010A91C_game_guys_roulette->model[0], 1);
        if (D_8010AB51_game_guys_roulette == D_8010AB57_game_guys_roulette) {
            D_8010AB58_game_guys_roulette = 1;
        } else {
            D_8010AB58_game_guys_roulette = 0;
        }
        D_8010AB50_game_guys_roulette = 6;
    }
}

extern u8 D_8010AB51_game_guys_roulette;

void func_80107A00_game_guys_roulette(void) {
    func_8005D294_main(D_8010AADE_game_guys_roulette);
    func_80060C14_main(D_8010AADE_game_guys_roulette, 1);
    func_8005B43C_main(D_8010AADE_game_guys_roulette, 0x2D04, -1, -1);
    func_8005B6BC_main(D_8010AADE_game_guys_roulette, D_8010AB51_game_guys_roulette + 0x2D05, 0);
    func_8010726C_game_guys_roulette(D_8010AADE_game_guys_roulette);
    func_8005D294_main(D_8010AADE_game_guys_roulette);
    func_80060EA8_main(D_8010AADE_game_guys_roulette, 1);
    D_8010AAE2_game_guys_roulette = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80107AA8_game_guys_roulette(void) {
    u16 temp_v0;

    temp_v0 = D_8010A65C_game_guys_roulette + 1;
    D_8010A65C_game_guys_roulette = temp_v0;
    if ((s16)temp_v0 == 1) {
        GMesCreate(9);
        return;
    }
    if (GMesStatGet() == 0) {
        HuAudSeqFadeOut(0x1E);
        D_8010AB50_game_guys_roulette = 9;
        D_8010A65C_game_guys_roulette = 0;
    }
}

extern u8 D_8010A65E_game_guys_roulette;
extern u8 D_8010A65F_game_guys_roulette;
extern u8 D_8010A660_game_guys_roulette;
extern u8 D_8010A661_game_guys_roulette;
extern f32 D_8010A664_game_guys_roulette;
extern f32 D_8010A668_game_guys_roulette;
extern f32 D_8010A66C_game_guys_roulette;
extern s16 D_8010A670_game_guys_roulette;
extern u8 D_8010A672_game_guys_roulette;
extern u16 D_8010A674_game_guys_roulette;
extern u8 D_8010A676_game_guys_roulette;
extern omObjData *D_8010A914_game_guys_roulette;
extern omObjData *D_8010A918_game_guys_roulette;
extern omObjData *D_8010A920_game_guys_roulette;
extern f32 D_8010AAE4_game_guys_roulette;
extern f32 D_8010AAE8_game_guys_roulette;
extern f32 D_8010AB20_game_guys_roulette[6];
extern u8 D_8010AB58_game_guys_roulette;

void func_80107B20_game_guys_roulette(void) {
    f32 x;
    f32 y;
    f32 z;
    f32 speed;
    u8 i;

    if (D_8010A65E_game_guys_roulette < 31) {
        D_8010A65E_game_guys_roulette++;
        return;
    }
    if (D_8010A65F_game_guys_roulette == 0) {
        func_8001C5B4_main(D_8010A918_game_guys_roulette->model[0], D_8010A918_game_guys_roulette->motion[1]);
        D_8010A65F_game_guys_roulette = 1;
    } else if (D_8010A65F_game_guys_roulette == 1) {
        if (D_8010A660_game_guys_roulette == 0 && HmfModelData[D_8010A918_game_guys_roulette->model[0]].unk40 >= 30.0f) {
            D_8010A660_game_guys_roulette = 1;
        } else if (D_8010A660_game_guys_roulette == 1 && HmfModelData[D_8010A918_game_guys_roulette->model[0]].unk40 >= 64.0f) {
            ((void (*)(s32, f32))func_8001C6A8_main)(D_8010A918_game_guys_roulette->model[0], 64.0f);
            D_8010A65E_game_guys_roulette++;
            if (D_8010A65E_game_guys_roulette >= 40) {
                HuAudSeqPlay(0x48);
                func_8001C624_main(D_8010A918_game_guys_roulette->model[0], HmfModelData[D_8010A918_game_guys_roulette->motion[2]].unk02, 0, 30, 2);
                D_8010A65F_game_guys_roulette = 2;
            }
        }
    }
    if (D_8010A660_game_guys_roulette != 1) {
        return;
    }
    if (D_8010A661_game_guys_roulette == 0) {
        D_8010A670_game_guys_roulette = HuAudFXPlay(0x512);
        D_8010A664_game_guys_roulette += 2.0f;
        if (D_8010A664_game_guys_roulette >= 10.0f) {
            D_8010A661_game_guys_roulette = 1;
        }
    } else if (D_8010A661_game_guys_roulette == 1) {
        if (D_8010A668_game_guys_roulette == 0.0f) {
            D_8010A661_game_guys_roulette = 2;
            D_8010A664_game_guys_roulette = D_8010AAE4_game_guys_roulette;
        }
    } else if (D_8010A661_game_guys_roulette == 2) {
        D_8010A664_game_guys_roulette -= D_8010AAE8_game_guys_roulette;
        HuAudFXPitchSet(D_8010A670_game_guys_roulette, (s16)(D_8010A674_game_guys_roulette -= 10));
        if (D_8010A664_game_guys_roulette <= 0.0f) {
            HuAudFXStop(D_8010A670_game_guys_roulette);
            if (D_8010AB58_game_guys_roulette == 1) {
                HuAudFXPlay(0x514);
                if (D_8010AB51_game_guys_roulette == 5) {
                    omVibrate(D_8010AAD6_game_guys_roulette.player, 30, 0, 30);
                } else {
                    omVibrate(D_8010AAD6_game_guys_roulette.player, 2, 2, 20);
                }
            } else {
                HuAudFXPlay(0x518);
            }
            D_8010A664_game_guys_roulette = 0.0f;
            func_8001C624_main(D_8010A918_game_guys_roulette->model[0], HmfModelData[D_8010A918_game_guys_roulette->motion[0]].unk02, 0, 30, 2);
            D_8010AB50_game_guys_roulette = 10;
        }
    }
    x = cosdf(D_8010A668_game_guys_roulette) * 85.0f;
    y = cosdf(15.0f) * 100.0f - sindf(D_8010A668_game_guys_roulette) * 85.0f * sindf(15.0f);
    z = sindf(15.0f) * 100.0f + sindf(D_8010A668_game_guys_roulette) * 85.0f * cosdf(15.0f);
    omSetTra(D_8010A920_game_guys_roulette, x, y + 100.0f, z);
    omSetRot(D_8010A920_game_guys_roulette, 0.0f, D_8010A66C_game_guys_roulette, 0.0f);
    Hu3DModelPosSet(D_8010A920_game_guys_roulette->model[1],
                    HmfModelData[D_8010A920_game_guys_roulette->model[0]].pos.x,
                    HmfModelData[D_8010A920_game_guys_roulette->model[0]].pos.y,
                    HmfModelData[D_8010A920_game_guys_roulette->model[0]].pos.z);
    HmfModelData[D_8010A920_game_guys_roulette->model[1]].rot.y = HmfModelData[D_8010A920_game_guys_roulette->model[0]].rot.y;
    speed = D_8010A664_game_guys_roulette - 0.5f;
    if (speed > 0.0f) {
        D_8010A66C_game_guys_roulette -= speed * 3.0;
    }
    D_8010A668_game_guys_roulette += D_8010A664_game_guys_roulette;
    if (D_8010A668_game_guys_roulette >= 360.0f) {
        D_8010A668_game_guys_roulette -= 360.0f;
    }
    for (i = 1; i < 7; i++) {
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[i], 1);
    }
    if (D_8010AB20_game_guys_roulette[0] <= D_8010A668_game_guys_roulette && D_8010A668_game_guys_roulette < D_8010AB20_game_guys_roulette[1]) {
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[6], 0);
        D_8010A672_game_guys_roulette = 1;
    } else if (D_8010AB20_game_guys_roulette[1] <= D_8010A668_game_guys_roulette && D_8010A668_game_guys_roulette < D_8010AB20_game_guys_roulette[2]) {
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[3], 0);
        D_8010A672_game_guys_roulette = 2;
    } else if ((D_8010AB20_game_guys_roulette[2] <= D_8010A668_game_guys_roulette && D_8010A668_game_guys_roulette < 360.0f) ||
               (D_8010A668_game_guys_roulette >= 0.0f && D_8010A668_game_guys_roulette < D_8010AB20_game_guys_roulette[3])) {
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[5], 0);
        D_8010A672_game_guys_roulette = 3;
    } else if (D_8010AB20_game_guys_roulette[3] <= D_8010A668_game_guys_roulette && D_8010A668_game_guys_roulette < D_8010AB20_game_guys_roulette[4]) {
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[1], 0);
        D_8010A672_game_guys_roulette = 4;
    } else if (D_8010AB20_game_guys_roulette[4] <= D_8010A668_game_guys_roulette && D_8010A668_game_guys_roulette < D_8010AB20_game_guys_roulette[5]) {
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[4], 0);
        D_8010A672_game_guys_roulette = 5;
    } else if (D_8010AB20_game_guys_roulette[5] <= D_8010A668_game_guys_roulette && D_8010A668_game_guys_roulette < D_8010AB20_game_guys_roulette[0]) {
        func_8001C8A8_main(D_8010A914_game_guys_roulette->model[2], 0);
        D_8010A672_game_guys_roulette = 6;
    }
    if (D_8010A676_game_guys_roulette != D_8010A672_game_guys_roulette) {
        HuAudFXPlay(0x513);
        D_8010A676_game_guys_roulette = D_8010A672_game_guys_roulette;
    }
}

void func_80108414_game_guys_roulette(void) {
    u16 temp_v0;

    temp_v0 = D_8010A678_game_guys_roulette + 1;
    D_8010A678_game_guys_roulette = temp_v0;
    if ((s16)temp_v0 == 1) {
        GMesCreate(0x14);
        HuAudSeqFadeOut(0x78);
        return;
    }
    if (GMesStatGet() == 0) {
        D_8010AB50_game_guys_roulette = 0xB;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A770_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A77C_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A78C_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A794_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A7A0_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A7AC_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A7B8_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A7C4_game_guys_roulette);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_42_game_guys_roulette/2FC270", D_8010A7D0_game_guys_roulette);

typedef struct RouletteResultState {
    u16 timer;
    u8 wait;
    u8 state;
} RouletteResultState;
extern s16 D_8010A67C_game_guys_roulette;
extern char D_8010A810_game_guys_roulette[];
extern char D_8010A7D0_game_guys_roulette[];
extern char *D_8010A680_game_guys_roulette[];
void func_800370D0_main(s16, s32);

void func_80108480_game_guys_roulette(void) {
    if (((RouletteResultState *)&D_8010A678_game_guys_roulette)->state == 0) {
        func_8004AB0C_main(30);
        if (D_8010AB58_game_guys_roulette == 1) {
            HuAudSeqPlay(0x73);
            D_8010A67C_game_guys_roulette = GMesCreate(0x16, D_8010AAD8_game_guys_roulette);
            func_800370D0_main(D_8010A67C_game_guys_roulette, 0x78);
        } else {
            HuAudSeqPlay(0x71);
            sprintf(D_8010A810_game_guys_roulette, D_8010A7D0_game_guys_roulette, D_8010A680_game_guys_roulette[D_8010AAD8_game_guys_roulette]);
            D_8010A67C_game_guys_roulette = GMesCreate(0x19, D_8010A810_game_guys_roulette, 0xA0, 0x78, 1.0, 1.0, 1);
            func_800370D0_main(D_8010A67C_game_guys_roulette, 0x78);
        }
        ((RouletteResultState *)&D_8010A678_game_guys_roulette)->state = 1;
    } else if (((RouletteResultState *)&D_8010A678_game_guys_roulette)->state == 1) {
        if (((RouletteResultState *)&D_8010A678_game_guys_roulette)->wait++ >= 0x87) {
            D_8010AB50_game_guys_roulette = 0xC;
        }
    }
}

void func_801085A4_game_guys_roulette(omObjData *obj) {
    s16 x = 0;
    u16 digit;

    if (D_8010A6A0_game_guys_roulette >= 5) {
        if (D_8010A6A1_game_guys_roulette == 0) {
            func_80108A9C_game_guys_roulette(&D_8010A950_game_guys_roulette, 0);
            func_80108A9C_game_guys_roulette(&D_8010A970_game_guys_roulette, 0);
        } else if (D_8010A6A1_game_guys_roulette == 1) {
            func_80108A9C_game_guys_roulette(&D_8010A950_game_guys_roulette, 1);
            func_80108A9C_game_guys_roulette(&D_8010A970_game_guys_roulette, 0);
        } else if (D_8010A6A1_game_guys_roulette == 2) {
            func_80108A9C_game_guys_roulette(&D_8010A950_game_guys_roulette, 0);
            func_80108A9C_game_guys_roulette(&D_8010A970_game_guys_roulette, 1);
        }
        D_8010A6A1_game_guys_roulette++;
        if (D_8010A6A1_game_guys_roulette >= 3) {
            D_8010A6A1_game_guys_roulette = 0;
        }
        D_8010A6A0_game_guys_roulette = 0;
    }
    D_8010A6A0_game_guys_roulette++;
    if (D_8010AAD6_game_guys_roulette.coins >= 999) {
        D_8010AAD6_game_guys_roulette.coins = 999;
    }
    if (D_8010AAD6_game_guys_roulette.coins <= 0) {
        D_8010AAD6_game_guys_roulette.coins = 0;
    }
    func_8000BB54_main(D_8010AAD0_game_guys_roulette[2]);
    if ((digit = D_8010AAD6_game_guys_roulette.coins / 100) == 0) {
        func_8000BB94_main(D_8010AAD0_game_guys_roulette[2]);
    }
    func_8000BD50_main(D_8010AAD0_game_guys_roulette[2], digit);
    func_8000BBD4_main(D_8010AAD0_game_guys_roulette[2], x + 0x36, 0x16);
    if (digit != 0) {
        x += 12;
    }
    func_8000BB54_main(D_8010AAD0_game_guys_roulette[1]);
    if ((digit = (u16)(D_8010AAD6_game_guys_roulette.coins % 100) / 10) == 0 && (u16)(D_8010AAD6_game_guys_roulette.coins / 100) == 0) {
        func_8000BB94_main(D_8010AAD0_game_guys_roulette[1]);
    }
    func_8000BD50_main(D_8010AAD0_game_guys_roulette[1], digit);
    func_8000BBD4_main(D_8010AAD0_game_guys_roulette[1], x + 0x36, 0x16);
    if (digit != 0 || (u16)(D_8010AAD6_game_guys_roulette.coins / 100) != 0) {
        x += 12;
    }
    func_8000BD50_main(D_8010AAD0_game_guys_roulette[0], D_8010AAD6_game_guys_roulette.coins % 10);
    func_8000BBD4_main(D_8010AAD0_game_guys_roulette[0], x + 0x36, 0x16);
}

extern u8 D_8010A6A4_game_guys_roulette[];
void func_80108998_game_guys_roulette(void);

void func_801088B0_game_guys_roulette(omObjData *obj) {
    GwPlayer[D_8010AAD6_game_guys_roulette.player].gameCoin = D_8010AAD6_game_guys_roulette.coins;
    if (D_8010AB58_game_guys_roulette == 1) {
        GwPlayer[D_8010AAD6_game_guys_roulette.player].bonusCoin = D_8010A6A4_game_guys_roulette[D_8010AB51_game_guys_roulette];
    } else if (D_8010AB58_game_guys_roulette == 0) {
        GwPlayer[D_8010AAD6_game_guys_roulette.player].bonusCoin = 0;
    }
    WipeCreateOut(0, 20);
    HuAudSeqFadeOut(30);
    func_8004AB0C_main(30);
    obj->func = (void (*)(omObjData *))func_80108998_game_guys_roulette;
}

void func_80108998_game_guys_roulette(void) {
    if (WipeStatGet() == 0) {
        osViBlack(0);
        func_80109D14_game_guys_roulette();
        GMesClose();
        func_8005F524_main();
        func_800557A0_main();
        omOvlReturnEx(1);
    }
}

void func_801089EC_game_guys_roulette(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        arg0->func = func_801088B0_game_guys_roulette;
    }
}

void func_80108A14_game_guys_roulette(u8 *sprite, s32 fileId, u16 attr) {
    *sprite = InitEspriteSlot((s16)func_8000B838_main(fileId), 0, 1);
    func_8000BC48_main(*sprite, attr);
}

void func_80108A6C_game_guys_roulette(RouletteParams *params, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, f32 arg6, f32 arg7) {
    params->unk_04 = arg1;
    params->unk_08 = arg2;
    params->unk_0C = arg3;
    params->unk_10 = arg4;
    params->unk_14 = arg5;
    params->unk_18 = arg6;
    params->unk_1C = arg7;
}

void func_8000BE5C_main(u16, f32, f32);

void func_80108A9C_game_guys_roulette(RouletteParams *params, u8 show) {
    func_8000BBD4_main(params->sprite, params->unk_08 + params->unk_10 / 2, params->unk_0C + params->unk_14 / 2);
    func_8000BE5C_main(params->sprite, params->unk_18, params->unk_1C);
    func_8000BCC8_main(params->sprite, (u16)params->unk_04);
    if (show == 1) {
        func_8000BB54_main(params->sprite);
    } else {
        func_8000BB94_main(params->sprite);
    }
}

s16 func_80108B44_game_guys_roulette(s16 win, s16 player, s16 mode, s16 count) {
    s16 pad[4] = { 0, 0, 0, 0 };
    s16 pads[4] = { 1, 2, 4, 8 };
    s16 i;

    switch (mode) {
        case 0:
            pad[player] = -1;
            func_8005B63C_main(win, 2, 0);
            func_8005FE54_main(win, pads[player]);
            func_8005F744_main(pad[0], pad[1], pad[2], pad[3]);
            break;
        case 1:
            for (i = 0; i < count; i++) {
                pad[player] = 0x400;
                func_8005F698_main(pad[0], pad[1], pad[2], pad[3], D_8010A640_game_guys_roulette[D_8010AB5A_game_guys_roulette]);
            }
            func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_8010A640_game_guys_roulette[D_8010AB5A_game_guys_roulette]);
            break;
    }
    return func_8005E1D8_main(win, 0, 1);
}
