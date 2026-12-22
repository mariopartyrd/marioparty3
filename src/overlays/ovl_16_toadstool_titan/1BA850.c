#include "common.h"
#include "overlays/minigame.h"
u8 func_80017AD8_main(s32);

u8 func_8000B638_main(void);
s16 func_8000D658_main(s32, s32);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_80105E50_toadstool_titan(omObjData *);
void func_801069DC_toadstool_titan(omObjData *);
void func_80106C98_toadstool_titan(omObjData *);
void func_8010B510_toadstool_titan(omObjData *);
void func_8010B99C_toadstool_titan(omObjData *);
void func_8010BA80_toadstool_titan(omObjData *);
void func_8010BB64_toadstool_titan(omObjData *);
void func_8010BC48_toadstool_titan(omObjData *);
extern u8 D_800CD6A6_main;
extern f32 D_800EB73C_minigame;
extern f32 D_800EB760_minigame;
extern f32 D_800EB764_minigame;
extern f32 D_800EB768_minigame;
extern f32 D_800EB76C_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_8010EE80_toadstool_titan[];
extern u8 D_8010F591_toadstool_titan[];
extern D_80111B50_vine_with_me_Struct D_8010F590_toadstool_titan;
extern omObjData *D_8010F5D0_toadstool_titan[];
extern omObjData *D_8010F5F8_toadstool_titan;
extern omObjData *D_8010F640_toadstool_titan[];

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern s32 D_8010EE38_toadstool_titan;
extern Vec D_8010F5C0_toadstool_titan;
extern f32 D_8010F624_toadstool_titan;
extern Vec D_8010F628_toadstool_titan;

typedef struct ToadstoolTitanWork {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[4];
    /* 0x2C */ f32 unk2C;
} ToadstoolTitanWork;
extern omObjData *D_800D6A40_main;
extern f32 D_8010F600_toadstool_titan;

void func_801059A0_toadstool_titan(void) {
    s32 i;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(100, 0);
    func_8004A208_main();
    D_800CD280_main = 1;
    func_8000B5F0_main(1);
    D_800CD6A6_main = func_8000B638_main();
    ScissorSet(D_800CD6A6_main, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(D_800CD6A6_main, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    D_800EB73C_minigame = 15.0f;
    D_800EB760_minigame = 18.0f;
    D_800EB764_minigame = 13.5f;
    D_800EB768_minigame = 9.0f;
    D_800EB76C_minigame = 4.5f;
    func_800E19F0_minigame(1);
    HmfLightMaxSet(2);
    HmfLightDirSet(0, 0.0f, 73.0f, 95.0f);
    HmfLightColorSet(0, 0x80, 0x80, 0x80);
    HmfLightDirSet(1, 0.0f, 95.0f, 55.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 95.0f, 55.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    omAddObj(0, 0, 0, -1, func_80105E50_toadstool_titan);
    func_800E1490_minigame((u16)D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = D_8010F5F8_toadstool_titan = omAddObj(4, 58, 58, -1, func_80106C98_toadstool_titan);
    omSetStatBit(D_8010F5F8_toadstool_titan, 0xA0);
    for (i = 0; i < 9; i++) {
        D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = D_8010F5D0_toadstool_titan[i] = omAddObj(2, 2, 2, -1, func_801069DC_toadstool_titan);
    }
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010F640_toadstool_titan[0] = omAddObj(3, 12, 60, -1, func_8010B99C_toadstool_titan);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010F640_toadstool_titan[1] = omAddObj(3, 12, 60, -1, func_8010BA80_toadstool_titan);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010F640_toadstool_titan[2] = omAddObj(3, 12, 60, -1, func_8010BB64_toadstool_titan);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = D_8010F640_toadstool_titan[3] = omAddObj(3, 12, 60, -1, func_8010BC48_toadstool_titan);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, func_8010B510_toadstool_titan), 0xA0);
    WipeCreateIn(0xFF, 30);
    func_80045010_main(D_8010EE80_toadstool_titan, 1);
    D_8010F590_toadstool_titan.unk01 = 0;
    D_8010F590_toadstool_titan.unk1C = 45;
    D_8010F590_toadstool_titan.unk1E = 1800;
    D_8010F590_toadstool_titan.unk03 = 2;
    D_8010F590_toadstool_titan.unk02 = 1;
    D_8010F590_toadstool_titan.unk22 = 60;
    D_8010F590_toadstool_titan.unk24 = 165;
    D_8010F590_toadstool_titan.unk04 = 0;
    D_8010F590_toadstool_titan.unk05 = 0;
    D_8010F590_toadstool_titan.unk20 = -1;
    func_800E5EA0_minigame(&D_8010F590_toadstool_titan);
}

void func_80105E48_toadstool_titan(void) {
}

typedef struct TitanPlayerEntry {
    /* 0x00 */ s8 chr;
    /* 0x01 */ s8 player;
    /* 0x02 */ s8 group;
    /* 0x03 */ s8 pad;
    /* 0x04 */ s8 difficulty;
    /* 0x05 */ char unk05;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ s32 unk0C;
} TitanPlayerEntry;
typedef struct TitanMusic {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 unk01;
} TitanMusic;
extern u32 D_8010F580_toadstool_titan;
extern u8 D_8010F584_toadstool_titan;
extern s16 D_8010F586_toadstool_titan;
extern s8 D_8010F58A_toadstool_titan;
extern u16 D_8010F5BC_toadstool_titan;
extern s16 D_8010F5FC_toadstool_titan;
extern s32 D_8010F61C_toadstool_titan;
extern TitanPlayerEntry *D_8010F568_toadstool_titan[];
extern TitanPlayerEntry D_8010F528_toadstool_titan[4];
extern s8 D_8010F60E_toadstool_titan;
extern u8 D_8010F616_toadstool_titan[4];
extern u8 D_8010F5F4_toadstool_titan;
extern u8 D_8010F66C_toadstool_titan;
extern TitanMusic D_8010F614_toadstool_titan;
extern u8 D_8010F65D_toadstool_titan[4];
extern u8 D_8010F668_toadstool_titan[4];
void func_801060AC_toadstool_titan(void);

void func_80105E50_toadstool_titan(omObjData *obj) {
    s32 i;
    s32 group;

    D_8010F5BC_toadstool_titan = 0;
    D_8010F5FC_toadstool_titan = 0;
    D_8010F580_toadstool_titan = 0;
    D_8010F58A_toadstool_titan = 5;
    D_8010F584_toadstool_titan = 0;
    D_8010F586_toadstool_titan = 0;
    D_8010F61C_toadstool_titan = 0;
    D_8010F60E_toadstool_titan = -1;
    D_8010F616_toadstool_titan[0] = D_8010F616_toadstool_titan[1] = D_8010F616_toadstool_titan[2] = D_8010F616_toadstool_titan[3] = 0;
    D_8010F5F4_toadstool_titan = 0;
    D_8010F66C_toadstool_titan = 0;
    D_8010F614_toadstool_titan.unk00 = D_8010F614_toadstool_titan.unk01 = 0;
    D_8010F600_toadstool_titan = -1.0f;
    for (i = 0; i < 4; i++) {
        D_8010F568_toadstool_titan[i] = &D_8010F528_toadstool_titan[i];
        bzero(D_8010F568_toadstool_titan[i], sizeof(TitanPlayerEntry));
    }
    for (i = 0; i < 4; i++) {
        group = D_8010F65D_toadstool_titan[i] = GwPlayer[i].group;
        D_8010F568_toadstool_titan[group]->player = i;
        D_8010F568_toadstool_titan[group]->pad = GwPlayer[i].pad;
        D_8010F568_toadstool_titan[group]->chr = GwPlayer[i].chr;
        D_8010F568_toadstool_titan[group]->group = group;
        D_8010F568_toadstool_titan[group]->difficulty = (GwPlayer[i].stat & 1) ? GwPlayer[i].cpu_difficulty : -1;
        D_8010F66C_toadstool_titan += (D_8010F568_toadstool_titan[group]->difficulty == -1);
    }
    for (i = 0; i < 4; i++) {
        D_8010F668_toadstool_titan[i] = rand8() & 3;
        for (group = 0; group < i; group++) {
            if (D_8010F668_toadstool_titan[i] == D_8010F668_toadstool_titan[group]) {
                i--;
                break;
            }
        }
    }
    obj->func = (void (*)(omObjData *))func_801060AC_toadstool_titan;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EE80_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EECC_toadstool_titan);

/* TitanPlayerEntry is defined above func_80105E50_toadstool_titan */

typedef struct TitanHud {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ char unk01[0x11];
    /* 0x12 */ u8 unk12;
    /* 0x13 */ char unk13[9];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
} TitanHud;

/* TitanMusic is defined above func_80105E50_toadstool_titan */

typedef struct TitanPlayerWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ char unk40[0x1C];
    /* 0x5C */ s32 unk5C;
} TitanPlayerWork;

extern u32 D_8010F580_toadstool_titan;
extern u8 D_8010F584_toadstool_titan;
extern s16 D_8010F586_toadstool_titan;
extern s8 D_8010F58A_toadstool_titan;
extern TitanHud D_8010F596_toadstool_titan;
extern s16 D_8010F5B2_toadstool_titan;
extern u16 D_8010F5BC_toadstool_titan;
extern s16 D_8010F5FC_toadstool_titan;
extern TitanMusic D_8010F614_toadstool_titan;
extern s32 D_8010F61C_toadstool_titan;
extern TitanPlayerEntry *D_8010F568_toadstool_titan[];
typedef struct TitanChrTbl {
    s32 v[8];
} TitanChrTbl;
extern TitanChrTbl D_8010EECC_toadstool_titan;
extern s16 D_800D037E_main;
void func_80106984_toadstool_titan(void);
void func_80045ED0_main(s32);
void func_80017954_main(s16, s16, s16, s16);

void func_801060AC_toadstool_titan(void) {
    s16 i;
    TitanPlayerWork *work;

    D_8010F580_toadstool_titan++;
    func_800E6F40_minigame();
    switch (D_8010F5FC_toadstool_titan) {
        case 0:
            if (func_800E6E8C_minigame() == 1) {
                D_8010F5FC_toadstool_titan = 1;
                D_8010F580_toadstool_titan = 0;
            }
            break;
        case 1:
            if (D_8010F580_toadstool_titan == 0x3D && D_8010F5BC_toadstool_titan == 0 && D_800D530C_main == 0) {
                HuAudSeqPlay(0x38);
                D_8010F614_toadstool_titan.unk00 = 1;
            }
            if (func_800E6E8C_minigame() == 2) {
                D_8010F5FC_toadstool_titan = 2;
                D_8010F580_toadstool_titan = 0;
            }
            break;
        case 2:
            if (D_8010F580_toadstool_titan == 1) {
                func_80106984_toadstool_titan();
            }
            if (D_8010F58A_toadstool_titan == 5) {
                if (func_800E6E8C_minigame() == 3) {
                    if (D_8010F58A_toadstool_titan == 5) {
                        D_8010F5FC_toadstool_titan = 6;
                        D_8010F58A_toadstool_titan = 4;
                        if (D_8010F586_toadstool_titan == 5) {
                            D_8010F61C_toadstool_titan = 0x96;
                        }
                    } else {
                        D_8010F5FC_toadstool_titan = 3;
                    }
                    D_8010F580_toadstool_titan = 0;
                }
            } else {
                D_8010F5FC_toadstool_titan = 3;
                D_8010F580_toadstool_titan = 0;
            }
            if (D_8010F5FC_toadstool_titan != 3) {
                break;
            }
        case 3:
            if (D_8010F580_toadstool_titan == 0) {
                if (func_800E6E8C_minigame() != 3) {
                    func_800E6F1C_minigame();
                }
                D_8010F596_toadstool_titan.unk00 = 0;
                D_8010F596_toadstool_titan.unk12 = D_8010F568_toadstool_titan[D_8010F58A_toadstool_titan]->player;
                GwPlayer[D_8010F568_toadstool_titan[D_8010F58A_toadstool_titan]->player].bonusCoin = 10;
                D_8010F614_toadstool_titan.unk00 = 0;
                if (D_8010F614_toadstool_titan.unk01 != 0 && D_8010F5BC_toadstool_titan == 0 && D_800D530C_main == 0) {
                    func_8004A7C4_main(0x3C);
                    D_8010F614_toadstool_titan.unk01 = 0;
                }
            }
            if (D_8010F580_toadstool_titan == 2) {
                func_800E6F34_minigame(0x1E);
                D_8010F5B2_toadstool_titan = 0x3C;
            }
            if (func_800E6E8C_minigame() == 4) {
                D_8010F5FC_toadstool_titan = 4;
                D_8010F580_toadstool_titan = 0;
            }
            break;
        case 6:
            if (D_8010F580_toadstool_titan == 1) {
                D_8010F596_toadstool_titan.unk00 = 4;
                D_8010F596_toadstool_titan.unk1C = 0x5A;
                D_8010F596_toadstool_titan.unk1E = 0x90;
                D_8010F614_toadstool_titan.unk00 = 0;
                if (D_8010F614_toadstool_titan.unk01 != 0 && D_8010F5BC_toadstool_titan == 0 && D_800D530C_main == 0) {
                    func_8004A7C4_main(0x3C);
                    D_8010F614_toadstool_titan.unk01 = 0;
                }
            }
            if (D_8010F580_toadstool_titan == 0x40 && D_8010F5BC_toadstool_titan == 0 && D_800D530C_main == 0) {
                func_8004A950_main();
            }
            if (D_8010F580_toadstool_titan == 0x43 && D_8010F5BC_toadstool_titan == 0 && D_800D530C_main == 0) {
                func_8004A72C_main(3);
            }
            if (func_800E6E8C_minigame() == 4) {
                D_8010F5FC_toadstool_titan = 5;
                D_8010F580_toadstool_titan = 0;
            }
            break;
        case 4:
            if (D_8010F580_toadstool_titan == 0x18 && D_8010F5BC_toadstool_titan == 0 && D_800D530C_main == 0) {
                func_8004A950_main();
            }
            if (D_8010F580_toadstool_titan == 0x1B && D_8010F5BC_toadstool_titan == 0 && D_800D530C_main == 0) {
                func_8004A72C_main(3);
            }
            if (D_8010F580_toadstool_titan == 0x1D && D_8010F586_toadstool_titan == 9) {
                TitanChrTbl tbl = D_8010EECC_toadstool_titan;

                func_80017954_main(D_8010F640_toadstool_titan[D_8010F58A_toadstool_titan]->model[0], 1,
                                   tbl.v[D_8010F568_toadstool_titan[D_8010F58A_toadstool_titan]->chr],
                                   D_8010F568_toadstool_titan[D_8010F58A_toadstool_titan]->unk08);
                func_800E5A00_minigame(D_8010F640_toadstool_titan[D_8010F58A_toadstool_titan], 0xD,
                                       func_80017BB8_main(D_8010F568_toadstool_titan[D_8010F58A_toadstool_titan]->chr, (rand8() & 1) ? 0x2F : 0x30), 1, 0x78);
                func_80045ED0_main(D_8010F568_toadstool_titan[D_8010F58A_toadstool_titan]->unk0C);
                func_800035E8_main(D_800D037E_main);
            }
            if (D_8010F580_toadstool_titan == 0x1E && D_8010F586_toadstool_titan == 9) {
                func_800E5690_minigame(D_8010F640_toadstool_titan[D_8010F58A_toadstool_titan], 0xD);
            }
        case 5:
            if (D_8010F5FC_toadstool_titan == 5) {
                if (D_8010F580_toadstool_titan == 1) {
                    for (i = 0; i < 4; i++) {
                        func_800E5A00_minigame(D_8010F640_toadstool_titan[i], 0xE, func_80017BB8_main(D_8010F568_toadstool_titan[i]->chr, 0x3A), 1, 0x78);
                    }
                    func_800035E8_main(D_800D037E_main);
                }
                if (D_8010F5FC_toadstool_titan == 5 && D_8010F580_toadstool_titan >= 2) {
                    for (i = 0; i < 4; i++) {
                        work = D_8010F640_toadstool_titan[i]->data;
                        if (work->unk5C != 0x1000 && work->unk38 == 1000.0f) {
                            work->unk3C = 0;
                            func_800E5690_minigame(D_8010F640_toadstool_titan[i], 0xE);
                        }
                    }
                }
            }
            if (func_800E6E8C_minigame() == 5) {
                D_8010F5FC_toadstool_titan = 7;
                D_8010F580_toadstool_titan = 0;
            }
            break;
        case 7:
            if (D_8010F580_toadstool_titan == 1) {
                WipeCreateOut(0, 0x14);
            } else if (D_8010F580_toadstool_titan >= 0x20) {
                D_8010F5BC_toadstool_titan = 1;
            }
            break;
    }
    if (D_8010F5BC_toadstool_titan != 0 || D_800D530C_main != 0) {
        if (D_800D530C_main != 0) {
            if (D_8010F584_toadstool_titan == 0) {
                WipeCreateOut(0, 0x14);
                HuAudSeqFadeOut(0x14);
                func_8004A7C4_main(0x14);
                func_8004AB0C_main(0x14);
            }
            D_8010F584_toadstool_titan++;
            if (D_8010F584_toadstool_titan == 0x15 && D_800D6A40_main != NULL) {
                func_800035E8_main(D_800CDBC8_main);
                func_800035E8_main(D_800D037E_main);
            }
            if (D_8010F584_toadstool_titan == 0x17 && D_800D6A40_main != NULL && D_8010F600_toadstool_titan != -1.0f) {
                func_800036E8_main(D_800CDBC8_main, D_8010F600_toadstool_titan);
            }
            if (D_8010F584_toadstool_titan >= 0x19) {
                func_800035E8_main(D_800CDBC8_main);
                func_800035E8_main(D_800D037E_main);
                omOvlReturnEx(1);
            }
        } else {
            func_800035E8_main(D_800CDBC8_main);
            func_800035E8_main(D_800D037E_main);
            omOvlReturnEx(1);
        }
    }
}

void func_80106984_toadstool_titan(void) {
    ToadstoolTitanWork *work;

    if (D_800D6A40_main != NULL) {
        work = D_800D6A40_main->data;
        D_8010F600_toadstool_titan = work->unk24 = work->unk2C = func_800037C4_main(D_800CDBC8_main);
    }
}

typedef struct TitanBoardWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ char unk05[0xAF];
} TitanBoardWork;
extern u8 D_8010EDA0_toadstool_titan;
extern u8 D_8010F650_toadstool_titan[];
void func_800E13CC_minigame(omObjData *, f32, f32, f32, f32, f32, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);

void func_801069DC_toadstool_titan(omObjData *obj) {
    f32 posX[9] = { 0.0f, 110.0f, 250.0f, 250.0f, 110.0f, -110.0f, -250.0f, -250.0f, -110.0f };
    f32 posZ[9] = { 0.0f, -230.0f, -110.0f, 110.0f, 240.0f, 240.0f, 110.0f, -110.0f, -230.0f };
    TitanBoardWork *work;

    if (D_8010EDA0_toadstool_titan == 0) {
        obj->model[0] = func_8000B108_main(0x370000, 0xBD);
    } else {
        obj->model[0] = Hu3DModelLink(D_8010F5D0_toadstool_titan[0]->model[0]);
    }
    omSetTra(obj, posX[D_8010EDA0_toadstool_titan] * 1.11, 375.0f, posZ[D_8010EDA0_toadstool_titan] * 1.11 + 20.0);
    omSetSca(obj, 0.6666667f, 0.6666667f, 0.6666667f);
    if (D_8010EDA0_toadstool_titan == 0) {
        obj->model[1] = func_8000B108_main(0x370001, 0xBD);
    } else {
        obj->model[1] = Hu3DModelLink(D_8010F5D0_toadstool_titan[0]->model[1]);
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], 0.6666667f, 0.6666667f, 0.6666667f);
    work = obj->data = HuMemAllocTag(sizeof(TitanBoardWork), 0x7918);
    memset(work, 0, sizeof(TitanBoardWork));
    work->unk3 = 1;
    func_800E13CC_minigame(obj, 50.0f, 100.0f, -60.0f, -60.0f, 60.0f,
                           (D_8010EDA0_toadstool_titan == 4 || D_8010EDA0_toadstool_titan == 5) ? 120.0f : 60.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 6.0f);
    work->unk4 = D_8010EDA0_toadstool_titan + 1;
    D_8010F650_toadstool_titan[D_8010EDA0_toadstool_titan] = 0;
    D_8010EDA0_toadstool_titan++;
    obj->func = NULL;
}

extern s16 D_8010F588_toadstool_titan[];
extern s16 D_8010F60C_toadstool_titan[];
void func_800E139C_minigame(omObjData *, f32, f32, f32, f32, f32);
void func_800E1468_minigame(omObjData *);
void func_80107360_toadstool_titan(omObjData *);

static inline HmfModel *TitanHmf(s16 mdl) {
    return &HmfModelData[mdl];
}

void func_80106C98_toadstool_titan(omObjData *obj) {
    s32 files[1] = { 0x37000C };
    TitanBoardWork *work;
    s16 i;
    f32 scale;

    obj->model[0] = -1;
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    work = obj->data = HuMemAllocTag(sizeof(TitanBoardWork), 0x7918);
    memset(work, 0, sizeof(TitanBoardWork));
    work->unk3 = 1;
    func_800E139C_minigame(obj, 0.0f, -475.0f, -425.0f, 475.0f, 425.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 6.0f);
    func_800E1468_minigame(obj);
    work->unk4 = 0;
    for (i = 0; i < 1; i++) {
        D_8010F60C_toadstool_titan[i] = func_8000B838_main(files[i]);
        D_8010F588_toadstool_titan[i] = InitEspriteSlot(D_8010F60C_toadstool_titan[i], 0, 0);
        func_8000BB94_main(D_8010F588_toadstool_titan[i]);
    }
    obj->model[1] = func_8000B108_main(0x370002, 0x4BD);
    Hu3DModelScaleSet(obj->model[1], 0.6666667f, 0.6666667f, 0.6666667f);
    Hu3DModelRotSet(obj->model[1], -23.0f, 0.0f, 0.0f);
    obj->model[3] = func_8000B108_main(0x370003, 0x404AD);
    func_8001FA68_main(obj->model[3]);
    for (i = 1; i < 5; i++) {
        obj->model[i + 3] = Hu3DModelLink(obj->model[3]);
    }
    obj->model[2] = func_8000B108_main(0x370003, 0x404AD);
    func_8001FA68_main(obj->model[2]);
    for (i = 0; i < 3; i++) {
        obj->model[i + 26] = func_8000B108_main(0x1001F, 0x8BD);
        Hu3DModelScaleSet(obj->model[i + 26], 2.5f, 2.5f, 2.5f);
        func_8001C2FC_main(obj->model[i + 26], 0x70000000, 0x70000000);
        TitanHmf(obj->model[i + 26])->unk44 = 1.55f;
    }
    for (i = 0; i < 14; i++) {
        s32 tbl[6] = { 4, 5, 6, 7, 8, 9 };

        scale = 0.5f;
        {
            if (i < 6) {
                obj->model[i + 29] = func_8000B108_main(tbl[i % 6] | 0x370000, 0x4BD);
            } else {
                obj->model[i + 29] = Hu3DModelLink(obj->model[i % 6 + 29]);
            }
            func_8001C2FC_main(obj->model[i + 29], 0x70000000, 0x70000000);
            if (i == 0) {
                obj->model[43] = func_8000B108_main(9, 0xBD);
            } else {
                obj->model[i + 43] = Hu3DModelLink(obj->model[43]);
            }
            Hu3DModelScaleSet(obj->model[i + 29], scale, scale, scale);
            scale = 0.875f;
            Hu3DModelScaleSet(obj->model[i + 43], scale, scale, scale);
        }
    }
    for (i = 0; i < 9; i++) {
        if (i == 0) {
            obj->model[8] = func_8000B108_main(0x37000A, 0x8BD);
        } else {
            obj->model[i + 8] = Hu3DModelLink(obj->model[8]);
        }
        Hu3DModelPosSet(obj->model[i + 8], D_8010F5D0_toadstool_titan[i]->trans.x, D_8010F5D0_toadstool_titan[i]->trans.y + 25.0f, D_8010F5D0_toadstool_titan[i]->trans.z + 125.0f);
        Hu3DModelRotSet(obj->model[i + 8], -23.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 8], 2.5f, 2.5f, 2.5f);
        obj->model[i + 17] = func_8000B108_main(0x37000B, 0x8BD);
        Hu3DModelPosSet(obj->model[i + 17], D_8010F5D0_toadstool_titan[i]->trans.x, D_8010F5D0_toadstool_titan[i]->trans.y - 100.0f, D_8010F5D0_toadstool_titan[i]->trans.z);
        Hu3DModelRotSet(obj->model[i + 17], -23.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 17], 0.75f, 0.75f, 0.75f);
    }
    obj->model[57] = func_8000B108_main(0x37000A, 0x8BD);
    Hu3DModelScaleSet(obj->model[57], 2.0f, 2.0f, 2.0f);
    obj->func = func_80107360_toadstool_titan;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF80_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010EF88_toadstool_titan);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", func_80107360_toadstool_titan);

typedef struct TitanSprGrp {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} TitanSprGrp;
extern TitanSprGrp *D_800CD1DC_main;
extern Gfx *gMainGfxPos;
extern Gfx D_8010EDF0_toadstool_titan[];
extern s16 D_8010F588_toadstool_titan[];

void func_8010AD8C_toadstool_titan(s16 x0, s16 y0, s16 x1, s16 y1) {
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *img;
    f32 sx;
    f32 sy;
    f32 ox;
    f32 oy;
    f32 x;
    f32 y;
    f32 x2;
    f32 y2;
    s32 dsdx;
    s32 dtdy;
    s32 xl;
    s32 yl;
    s32 xh;
    s32 yh;
    s32 i;
    s32 j;

    sx = (x1 - x0) / 320.0;
    ox = x0;
    dsdx = 1.0 / sx * 1024.0;
    sy = (y1 - y0) / 240.0;
    oy = y0;
    dtdy = 1.0 / sy * 1024.0;
    gSPDisplayList(gMainGfxPos++, D_8010EDF0_toadstool_titan);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    spr = HuSprGet(D_800CD1DC_main[D_8010F588_toadstool_titan[0]].unk04, 0);
    img = &spr->unk_84->unk00[spr->unk_90];
    gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
    for (j = 0; j < 6; j++) {
        y = j * 40;
        y2 = y + 40.0f + ((j == 5) ? -0.75 : 1.0);
        for (i = 0; i < 8; i++) {
            x = i * 40;
            x2 = x + 40.0f + ((i < 7) ? 1.0f : 0.0f);
            xl = (sx * x + ox) * 4.0f;
            yl = (sy * y + oy) * 4.0f;
            xh = (sx * x2 + ox) * 4.0f;
            yh = (sy * y2 + oy) * 4.0f;
            if (xl > 1280 || yl > 960) {
                continue;
            }
            if (xh < 0 || yh < 0) {
                continue;
            }
            gDPLoadTextureTile(gMainGfxPos++, img->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 240, (s32)x, (s32)y, (s32)x2, (s32)y2, 0,
                               G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, G_TX_RENDERTILE, x * 32.0f, y * 32.0f, dsdx, dtdy);
        }
    }
}

void func_8010B4D4_toadstool_titan(s16 arg0, s16 arg1) {
    func_8001C6A8_main((s32)arg0, (f32)arg1);
}

void func_8010B510_toadstool_titan(omObjData *obj) {
    Vec up;

    if (D_8010EE38_toadstool_titan == 0) {
        D_8010EE38_toadstool_titan = 1;
        D_8010F628_toadstool_titan.x = 0.0f;
        D_8010F628_toadstool_titan.y = 868.0f;
        D_8010F628_toadstool_titan.z = 1561.0f;
        D_8010F5C0_toadstool_titan.x = 0.0f;
        D_8010F5C0_toadstool_titan.y = -100.0f;
        D_8010F5C0_toadstool_titan.z = -485.0f;
        D_8010F624_toadstool_titan = 32.5f;
    }
    up.x = 0.0f;
    up.y = 1.0f;
    up.z = 0.0f;
    D_800CE17C_main[0] = D_8010F628_toadstool_titan.x;
    D_800CE17C_main[1] = D_8010F628_toadstool_titan.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = gCameraList->fov[0];
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPerspective(0, D_8010F624_toadstool_titan, 800.0f, 2750.0f);
    Hu3DCamSetPositionOrientation(0, &D_8010F628_toadstool_titan, &D_8010F5C0_toadstool_titan, &up);
    Hu3DCamUpdateMtx(0);
}

typedef struct TitanMotTbl {
    s32 v[2][8];
} TitanMotTbl;

typedef struct TitanSetupWork {
    /* 0x00 */ char unk00[0x59];
    /* 0x59 */ s8 player;
} TitanSetupWork;

extern TitanChrTbl D_8010F218_toadstool_titan;
extern TitanMotTbl D_8010F238_toadstool_titan;
void func_800E18D8_minigame(void);
void func_800E5978_minigame(omObjData *, s32, s32, s32, s32);
void func_800E149C_minigame(omObjData *, s32, s32);
void func_80033910_main(void *);

void func_8010B658_toadstool_titan(omObjData *obj, s32 a, s32 b, u16 n, f32 x, f32 y, f32 z) {
    TitanChrTbl t0 = D_8010F218_toadstool_titan;
    TitanChrTbl t1 = D_8010EECC_toadstool_titan;
    TitanMotTbl t2 = D_8010F238_toadstool_titan;
    TitanPlayerEntry *e;
    u16 chr;
    s32 k1;
    s32 k2;

    k1 = 0x4A9;
    k2 = 0x99;
    chr = D_8010F568_toadstool_titan[n]->chr;
    func_800E18D8_minigame();
    func_800E1BA8_minigame(obj, a, b, (u16)D_8010F568_toadstool_titan[n]->player, k1, k2);
    omSetTra(obj, x, y, z);
    Hu3DModelPosSet(obj->model[1], x, 0.0f, z);
    ((TitanSetupWork *)obj->data)->player = D_8010F568_toadstool_titan[n]->player;
    e = D_8010F568_toadstool_titan[n];
    e->unk0C = (rand8() & 1) ? 0x2F : 0x30;
    D_8010F568_toadstool_titan[n]->unk0C |= t0.v[chr] << 16;
    D_8010F568_toadstool_titan[n]->unk06 = func_80017790_main(obj->model[0], 1, t1.v[chr], (t0.v[chr] << 16) | t2.v[0][chr]);
    D_8010F568_toadstool_titan[n]->unk08 = ((s16(*)(s32))func_80017AD8_main)((t0.v[chr] << 16) | t2.v[1][chr]);
    func_80033910_main(HmfModelData[obj->model[0]].hmf);
    func_8001C514_main(obj->model[0]);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5978_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E149C_minigame(obj, 0, 2);
}

extern s32 D_800A178C_main[][6];
/* D_8010F668_toadstool_titan is declared above func_80105E50_toadstool_titan */
void func_8010B658_toadstool_titan(omObjData *, s32, s32, u16, f32, f32, f32);
void func_8010BD2C_toadstool_titan(omObjData *);

void func_8010B99C_toadstool_titan(omObjData *obj) {
    s32 a;
    s32 b;

    b = D_800A178C_main[D_8010F568_toadstool_titan[0]->chr][3];
    a = D_800A178C_main[D_8010F568_toadstool_titan[0]->chr][0];
    func_8010B658_toadstool_titan(obj, a, b, 0, (D_8010F668_toadstool_titan[0] >> 1) ? -400.0f : 400.0f, 800.0f, (D_8010F668_toadstool_titan[0] & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

extern s32 D_800A178C_main[][6];
extern s8 *D_8010F56C_toadstool_titan;
extern u8 D_8010F669_toadstool_titan;
void func_8010B658_toadstool_titan(omObjData *, s32, s32, u16, f32, f32, f32);
void func_8010BD2C_toadstool_titan(omObjData *);

void func_8010BA80_toadstool_titan(omObjData *obj) {
    s32 a;
    s32 b;

    b = D_800A178C_main[*D_8010F56C_toadstool_titan][3];
    a = D_800A178C_main[*D_8010F56C_toadstool_titan][0];
    func_8010B658_toadstool_titan(obj, a, b, 1, (D_8010F669_toadstool_titan >> 1) ? -400.0f : 400.0f, 800.0f, (D_8010F669_toadstool_titan & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

void func_8010BB64_toadstool_titan(omObjData *obj) {
    s32 a;
    s32 b;

    b = D_800A178C_main[*(&D_8010F56C_toadstool_titan)[1]][3];
    a = D_800A178C_main[*(&D_8010F56C_toadstool_titan)[1]][0];
    func_8010B658_toadstool_titan(obj, a, b, 2, ((&D_8010F669_toadstool_titan)[1] >> 1) ? -400.0f : 400.0f, 800.0f, ((&D_8010F669_toadstool_titan)[1] & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

void func_8010BC48_toadstool_titan(omObjData *obj) {
    s32 a;
    s32 b;

    b = D_800A178C_main[*(&D_8010F56C_toadstool_titan)[2]][3];
    a = D_800A178C_main[*(&D_8010F56C_toadstool_titan)[2]][0];
    func_8010B658_toadstool_titan(obj, a, b, 3, ((&D_8010F669_toadstool_titan)[2] >> 1) ? -400.0f : 400.0f, 800.0f, ((&D_8010F669_toadstool_titan)[2] & 1) ? -350.0f : 350.0f);
    obj->func = func_8010BD2C_toadstool_titan;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F218_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F238_toadstool_titan);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_16_toadstool_titan/1BA850", D_8010F278_toadstool_titan);

typedef struct TitanCtlWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52;
    /* 0x53 */ s8 unk53;
    /* 0x54 */ s8 unk54;
    /* 0x55 */ char unk55[4];
    /* 0x59 */ s8 unk59;
    /* 0x5A */ char unk5A[2];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ char unk60[0x5E];
    /* 0xBE */ s16 unkBE;
    /* 0xC0 */ char unkC0[5];
    /* 0xC5 */ s8 unkC5;
} TitanCtlWork;

typedef struct TitanAiTbl {
    s16 v[22][4];
} TitanAiTbl;

extern TitanAiTbl D_8010F278_toadstool_titan;
extern u8 D_8010EE3C_toadstool_titan;
extern u8 D_8010EE40_toadstool_titan[];
extern s16 D_8010EE44_toadstool_titan[];
extern s16 D_8010EE4C_toadstool_titan[];
extern f32 D_8010EE54_toadstool_titan[];
extern f32 D_8010EE64_toadstool_titan[];
extern f32 D_8010F520_toadstool_titan;
extern s16 D_8010F634_toadstool_titan[];
extern f32 D_8010F670_toadstool_titan;
extern f32 D_800EB75C_minigame;
extern s16 D_800D1244_main[];
extern s16 D_800D056A_main[];
extern s16 D_800D1382_main[];
extern s8 D_800D20A1_main[];
extern s8 D_800CBB6E_main[];
extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[4];

#define TITAN_DEC(a) a[idx] -= (a[idx] > 0) ? 1 : 0;

#define TITAN_ABS(x) (((x) > 0.0f) ? (x) : -(x))
#define TITAN_TBL(row) (tbl.v[row][pl->difficulty])
#define TITAN_RAND(row) (TITAN_TBL(row) + (u8)rand8() % TITAN_TBL((row) + 1))
#define TITAN_LEN(dx, dz, def) ((((dx) != 0.0f) | ((dz) != 0.0f)) ? HuSqrtf((dx) * (dx) + (dz) * (dz)) : (def))

void func_8010BD2C_toadstool_titan(omObjData *obj) {
    s8 status[4];
    TitanAiTbl tbl;
    TitanCtlWork *work;
    TitanPlayerEntry *pl;
    s16 idx;
    s32 i;
    s32 best;
    f32 bestDist;
    f32 dz;
    f32 dx;
    f32 len;
    s16 savA;
    u16 savB;
    s16 savC;
    s8 savX;
    s8 savY;
    s16 savD;
    s16 savE;

    work = obj->data;
    idx = D_8010F65D_toadstool_titan[work->unk59];
    pl = D_8010F568_toadstool_titan[idx];
    if (idx == 0) {
        for (i = 0; i < 4; i++) {
            status[i] = (D_8010F640_toadstool_titan[i]->trans.y <= 0.0f) ? 1 : (D_8010F616_toadstool_titan[i] != 0) * 2;
        }
    }
    savA = D_800CDA7C_main[pl->pad];
    savB = D_800D5558_main[pl->pad];
    savC = D_800D1244_main[pl->pad];
    savX = D_800CBB6E_main[pl->pad];
    savY = D_800D20A1_main[pl->pad];
    savD = D_800D056A_main[pl->pad];
    savE = D_800D1382_main[pl->pad];
    if (pl->difficulty != -1) {
        tbl = D_8010F278_toadstool_titan;
        D_800CDA7C_main[pl->pad] = 0;
        D_800D5558_main[pl->pad] = 0;
        D_800D1244_main[pl->pad] = 0;
        D_800CBB6E_main[pl->pad] = 0;
        D_800D20A1_main[pl->pad] = 0;
        D_800D056A_main[pl->pad] = 0;
        D_800D1382_main[pl->pad] = 0;
        if (D_8010F616_toadstool_titan[idx] != 0) {
            D_8010EE40_toadstool_titan[idx] = 13;
        }
        if (D_8010F586_toadstool_titan == 2) {
            if (D_8010F61C_toadstool_titan >= ((D_8010F60E_toadstool_titan == idx) ? 10U : 30U)) {
                if (D_8010EE40_toadstool_titan[idx] >= 1 && D_8010EE40_toadstool_titan[idx] <= 3) {
                    D_8010EE40_toadstool_titan[idx] = 10;
                    D_8010EE44_toadstool_titan[idx] = 0;
                }
            }
        }
        if (D_8010F586_toadstool_titan == 3 && ((D_8010EE40_toadstool_titan[idx] >= 1 && D_8010EE40_toadstool_titan[idx] <= 3) || (D_8010EE40_toadstool_titan[idx] >= 10 && D_8010EE40_toadstool_titan[idx] <= 12))) {
            D_8010EE40_toadstool_titan[idx] = (D_8010F60E_toadstool_titan == idx) ? 4 : 7;
            D_8010EE44_toadstool_titan[idx] = 0;
        }
        if (D_8010F586_toadstool_titan == 7 && ((D_8010EE40_toadstool_titan[idx] >= 4 && D_8010EE40_toadstool_titan[idx] <= 6) || (D_8010EE40_toadstool_titan[idx] >= 7 && D_8010EE40_toadstool_titan[idx] <= 9))) {
            D_8010EE40_toadstool_titan[idx] = 1;
            D_8010EE44_toadstool_titan[idx] = TITAN_RAND(12);
            D_8010EE4C_toadstool_titan[idx] = 0;
        }
        switch (D_8010EE40_toadstool_titan[idx]) {
            case 0:
                D_8010EE40_toadstool_titan[idx] = 1;
                D_8010EE44_toadstool_titan[idx] = 5;
            case 1:
                TITAN_DEC(D_8010EE44_toadstool_titan);
                if (D_8010EE44_toadstool_titan[idx] > 0) {
                    break;
                }
                i = 0;
                bestDist = 16777216.0f;
                best = -1;
                for (; i < 9; i++) {
                    if (D_8010F650_toadstool_titan[i] != 0) {
                        dx = obj->trans.x - D_8010F5D0_toadstool_titan[i]->trans.x;
                        dz = obj->trans.z - D_8010F5D0_toadstool_titan[i]->trans.z;
                        len = dx * dx + dz * dz + (u8)rand8() / 255.0 * TITAN_TBL(1) * TITAN_TBL(1);
                        if (len < bestDist) {
                            bestDist = len;
                            best = i;
                        }
                    }
                }
                if (best == -1) {
                    goto retry;
                }
                D_8010EE40_toadstool_titan[idx] = 2;
                D_8010EE44_toadstool_titan[idx] = best;
                D_8010EE4C_toadstool_titan[idx] = 0;
                break;
            case 2:
            case 3:
                dx = D_8010F5D0_toadstool_titan[D_8010EE44_toadstool_titan[idx]]->trans.x - obj->trans.x;
                dz = D_8010F5D0_toadstool_titan[D_8010EE44_toadstool_titan[idx]]->trans.z - obj->trans.z;
                len = TITAN_LEN(dx, dz, 16777216.0f);
                D_800CBB6E_main[pl->pad] = dx / len * ((len > 33.0f) ? 1.0 : len / 33.0) * TITAN_TBL(10);
                D_800D20A1_main[pl->pad] = -(dz / len * ((len > 33.0f) ?: len / 33.0) * TITAN_TBL(10));
                if (obj->trans.y > 375.0f && work->unk38 == 1000.0f) {
                    D_800CBB6E_main[pl->pad] = 0;
                    D_800D20A1_main[pl->pad] = 66;
                }
                if (D_8010EE40_toadstool_titan[idx] == 3 && D_8010EE4C_toadstool_titan[idx] == 0 && obj->trans.y <= 0.0f) {
                    D_8010EE40_toadstool_titan[idx] = 2;
                    D_8010EE4C_toadstool_titan[idx] = 0;
                } else if (D_8010EE40_toadstool_titan[idx] == 2 && D_8010EE4C_toadstool_titan[idx] == 0 && obj->trans.y <= 0.0f && (len < 50.0f || work->unk54 != -1)) {
                    switch ((len < 50.0f) ? 1 : (u8)((u8)rand8() % 5) >> 1) {
                        case 0:
                            break;
                        case 1:
                            D_8010EE40_toadstool_titan[idx] = 3;
                            D_800D5558_main[pl->pad] |= 0x8000U;
                            D_8010EE4C_toadstool_titan[idx] = TITAN_RAND(4);
                            break;
                        case 2:
                            D_8010EE40_toadstool_titan[idx] = 1;
                            D_8010EE44_toadstool_titan[idx] = TITAN_RAND(2);
                            break;
                    }
                }
                if (D_8010EE40_toadstool_titan[idx] == 3) {
                    D_800CDA7C_main[pl->pad] |= 0x8000U;
                }
                TITAN_DEC(D_8010EE4C_toadstool_titan);
                if (D_8010F650_toadstool_titan[D_8010EE44_toadstool_titan[idx]] == 0) {
                    D_8010EE40_toadstool_titan[idx] = 1;
                    D_8010EE44_toadstool_titan[idx] = TITAN_RAND(2);
                }
                break;
            case 4:
                TITAN_DEC(D_8010EE44_toadstool_titan);
                {
                    TitanCtlWork *w = D_8010F640_toadstool_titan[idx]->data;
                    if (D_8010EE44_toadstool_titan[idx] > 0) {
                        break;
                    }
                    if (w->unk5C == 0x8000) {
                        break;
                    }
                }
                i = 0;
                bestDist = 16777216.0f;
                best = -1;
                for (; i < 4; i++) {
                    if (i != idx && D_8010F616_toadstool_titan[i] == 0) {
                        dx = obj->trans.x - D_8010F640_toadstool_titan[i]->trans.x;
                        dz = obj->trans.z - D_8010F640_toadstool_titan[i]->trans.z;
                        len = dx * dx + dz * dz + TITAN_TBL(6) + (u8)rand8() % TITAN_TBL(7);
                        if (len < bestDist) {
                            bestDist = len;
                            best = i;
                        }
                    }
                }
                if (best == -1) {
                retry:
                    D_8010EE44_toadstool_titan[idx] = 1;
                    break;
                }
                D_8010EE40_toadstool_titan[idx] = 5;
                D_8010EE44_toadstool_titan[idx] = best;
                if (TITAN_RAND(14) >= 8) {
                    dx = TITAN_ABS(D_8010F640_toadstool_titan[best]->trans.x) - 350.0f;
                    dz = TITAN_ABS(D_8010F640_toadstool_titan[best]->trans.z) - 350.0f;
                    if (dx * dx + dz * dz < 62500.0f) {
                        D_8010EE44_toadstool_titan[idx] += 4;
                        D_8010EE54_toadstool_titan[idx] = D_8010EE64_toadstool_titan[idx] = 0.0f;
                        if (TITAN_ABS(D_8010F640_toadstool_titan[best]->trans.x - obj->trans.x) < TITAN_ABS(D_8010F640_toadstool_titan[best]->trans.z - obj->trans.z)) {
                            D_8010EE54_toadstool_titan[idx] = (u8)rand8() / 255.0 * 200.0 * ((D_8010F640_toadstool_titan[best]->trans.x < 0.0f) ? 1 : -1);
                        } else {
                            D_8010EE64_toadstool_titan[idx] = (u8)rand8() / 255.0 * 200.0 * ((D_8010F640_toadstool_titan[best]->trans.z < 0.0f) ? 1 : -1);
                        }
                    }
                }
                break;
            case 5:
            case 6:
                dx = D_8010F640_toadstool_titan[(s16)(D_8010EE44_toadstool_titan[idx] % 4)]->trans.x - obj->trans.x + ((D_8010EE44_toadstool_titan[idx] >= 4) ? D_8010EE54_toadstool_titan[idx] : 0.0f);
                dz = D_8010F640_toadstool_titan[(s16)(D_8010EE44_toadstool_titan[idx] % 4)]->trans.z - obj->trans.z + ((D_8010EE44_toadstool_titan[idx] >= 4) ? D_8010EE64_toadstool_titan[idx] : 0.0f);
                len = TITAN_LEN(dx, dz, 16777216.0f);
                D_800CBB6E_main[pl->pad] = dx / len * ((len > 33.0f) ? 66.0f : 2.0f * len);
                D_800D20A1_main[pl->pad] = -(dz / len * ((len > 33.0f) ? 66.0f : 2.0f * len));
                if (D_8010EE40_toadstool_titan[idx] == 5 && D_8010EE4C_toadstool_titan[idx] <= 0 && D_8010EE3C_toadstool_titan != 0) {
                    D_8010EE40_toadstool_titan[idx] = 6;
                    D_8010EE4C_toadstool_titan[idx] = 0;
                }
                TITAN_DEC(D_8010EE4C_toadstool_titan);
                if (D_8010EE40_toadstool_titan[idx] == 6 && D_8010EE3C_toadstool_titan == 0) {
                    D_8010EE40_toadstool_titan[idx] = 4;
                    D_8010EE44_toadstool_titan[idx] = TITAN_RAND(8);
                }
                break;
            case 7:
                TITAN_DEC(D_8010EE44_toadstool_titan);
                if (D_8010EE44_toadstool_titan[idx] <= 0) {
                    D_8010EE40_toadstool_titan[idx] = 8;
                    D_8010EE44_toadstool_titan[idx] = -1;
                    D_8010EE4C_toadstool_titan[idx] = 0;
                }
                break;
            case 8:
            case 9:
                if (D_8010EE44_toadstool_titan[idx] == -1) {
                    f32 bestScore;
                    f32 nx;
                    f32 nz;

                    bestScore = 100.0f;
                    dx = D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.x - obj->trans.x;
                    dz = D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.z - obj->trans.z;
                    len = ((dx != 0.0f) | (dz != 0.0f)) ? 1.0f / HuSqrtf(dx * dx + dz * dz) : 0.000001f;
                    nx = dx * len;
                    nz = dz * len;
                    for (i = 0, best = 0; i < 4; i++) {
                        f32 cx;
                        f32 cz;
                        f32 score;
                        f32 near;
                        f32 ux;
                        f32 uz;

                        cx = (i < 2) ? -400.0f : 400.0f;
                        dx = cx - obj->trans.x;
                        cz = ((i + 1) % 4 < 2) ? -350.0f : 350.0f;
                        dz = cz - obj->trans.z;
                        len = TITAN_LEN(dx, dz, 16777216.0f);
                        ux = dx / len;
                        uz = dz / len;
                        score = nx * ux + nz * uz + 1.0f;
                        if (len != 16777216.0f) {
                            if (len > 500.0f) {
                                near = 0.0f;
                            } else {
                                near = 1.0 - len / 500.0;
                            }
                        } else {
                            near = 10.0f;
                        }
                        score = score * score + near * near * 4.0f;
                        if (D_8010EE40_toadstool_titan[idx] == 9) {
                            TitanCtlWork *ow = D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->data;
                            f32 s;
                            f32 c;
                            f32 sx;
                            f32 sz;
                            f32 hz;
                            f32 hx;
                            f32 ex;
                            f32 ez;

                            s = sindf(ow->unk3C);
                            c = cosdf(ow->unk3C);
                            dx = TITAN_ABS(s);
                            sx = (s < 0.0f) ? -1.0f : 1.0f;
                            dz = TITAN_ABS(c);
                            sz = (c < 0.0f) ? -1.0f : 1.0f;
                            hz = 1000.0f;
                            if (dz < dx) {
                                hz = (401.0f - sx * D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.x) / dx * dz + sz * D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.z;
                            }
                            if (hz > 351.0f) {
                                hx = (351.0f - sz * D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.z) / dz * dx + sx * D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.x;
                                if (hx > 401.0f) {
                                    hz = (401.0f - sx * D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.x) / dx * dz + sz * D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.z;
                                    hx = 401.0f;
                                } else {
                                    hz = 351.0f;
                                }
                            } else {
                                hx = 401.0f;
                            }
                            hx = hx * sx - cx;
                            hz = hz * sz - cz;
                            len = ((hx != 0.0f) | (hz != 0.0f)) ? HuSqrtf(hx * hx + hz * hz) : 0.0f;
                            score = score + ((len > 600.0f) ? 0.0 : (1.0 - len / 600.0) * 8.0);
                        }
                        if ((D_8010EE40_toadstool_titan[idx] == 8 || D_8010EE40_toadstool_titan[idx] == 9) & (score < bestScore)) {
                            best = i;
                            bestScore = score;
                        }
                        if (bestScore != 100.0f) {
                            D_8010EE44_toadstool_titan[idx] = best;
                        }
                    }
                }
                dx = ((D_8010EE44_toadstool_titan[idx] < 2) ? -400.0f : 400.0f) - obj->trans.x;
                dz = (((D_8010EE44_toadstool_titan[idx] + 1) % 4 < 2) ? -350.0f : 350.0f) - obj->trans.z;
                len = TITAN_LEN(dx, dz, 16777216.0f);
                D_800CBB6E_main[pl->pad] = dx / len * ((len > 70.0f) ? 70.0f : (len > 35.0f) ? len
                                                                                             : 0.0f);
                D_800D20A1_main[pl->pad] = -(dz / len * ((len > 70.0f) ? 70.0f : (len > 35.0f) ? len
                                                                                               : 0.0f));
                if (D_8010EE3C_toadstool_titan != 0) {
                    TITAN_DEC(D_8010EE4C_toadstool_titan);
                    if (D_8010EE4C_toadstool_titan[idx] <= 0) {
                        D_8010EE40_toadstool_titan[idx] = 9;
                        D_8010EE44_toadstool_titan[idx] = -1;
                        {
                            s16 *p = &D_8010EE4C_toadstool_titan[idx];
                            s32 b = TITAN_TBL(19);
                            s32 r = (u8)rand8();
                            s32 a = TITAN_TBL(18);

                            *p = (D_8010F66C_toadstool_titan == 0) ? (a += 5) + r % (b + 12) : a + r % b;
                        }
                    }
                } else {
                    TITAN_DEC(D_8010EE4C_toadstool_titan);
                    if (D_8010EE4C_toadstool_titan[idx] <= 0) {
                        D_8010EE40_toadstool_titan[idx] = 8;
                        D_8010EE44_toadstool_titan[idx] = -1;
                        D_8010EE4C_toadstool_titan[idx] = TITAN_RAND(18);
                    }
                }
                if (work->unk38 != 1000.0f) {
                    D_800CDA7C_main[pl->pad] |= 0x8000U;
                } else if (D_8010F66C_toadstool_titan != 0 && TITAN_RAND(16) >= 32) {
                    TitanCtlWork *ow;
                    f32 x0;
                    f32 z0;
                    f32 x1;
                    f32 z1;
                    f32 vx0;
                    f32 vz0;
                    f32 vx1;
                    f32 vz1;
                    s32 n;

                    x0 = obj->trans.x;
                    z0 = obj->trans.z;
                    x1 = D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.x;
                    z1 = D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->trans.z;
                    ow = D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->data;
                    n = 0;
                    vx0 = sindf(work->unk3C) * work->unk40;
                    vz0 = cosdf(work->unk3C) * work->unk40;
                    vx1 = sindf(ow->unk3C) * ow->unk40;
                    vz1 = cosdf(ow->unk3C) * ow->unk40;
                    for (; n < 6; n++) {
                        if ((x0 - x1) * (x0 - x1) + (z0 - z1) * (z0 - z1) < 22500.0f) {
                            D_800CDA7C_main[pl->pad] |= 0x8000U;
                            D_800D5558_main[pl->pad] |= 0x8000U;
                            D_800D1244_main[pl->pad] |= 0x8000U;
                            break;
                        }
                        x0 += vx0;
                        z0 += vz0;
                        x1 += vx1;
                        z1 += vz1;
                    }
                }
                break;
            case 10:
                TITAN_DEC(D_8010EE44_toadstool_titan);
                if (D_8010EE44_toadstool_titan[idx] <= 0) {
                    D_8010EE40_toadstool_titan[idx] = 11;
                    D_8010EE44_toadstool_titan[idx] = 0;
                    D_8010EE4C_toadstool_titan[idx] = 0;
                }
                break;
            case 11:
            case 12:
                dx = HmfModelData[D_8010F5F8_toadstool_titan->model[1]].pos.x - obj->trans.x;
                dz = HmfModelData[D_8010F5F8_toadstool_titan->model[1]].pos.z - obj->trans.z;
                len = TITAN_LEN(dx, dz, 16777216.0f);
                D_800CBB6E_main[pl->pad] = dx / len * ((len > 33.0f) ? 1.0 : len / 33.0) * TITAN_TBL(10);
                D_800D20A1_main[pl->pad] = -(dz / len * ((len > 33.0f) ?: len / 33.0) * TITAN_TBL(10));
                if (D_8010EE40_toadstool_titan[idx] == 12 && D_8010EE4C_toadstool_titan[idx] == 0 && obj->trans.y <= 0.0f) {
                    D_8010EE40_toadstool_titan[idx] = 11;
                    D_8010EE4C_toadstool_titan[idx] = 0;
                } else if (D_8010EE40_toadstool_titan[idx] == 11 && D_8010EE4C_toadstool_titan[idx] == 0 && obj->trans.y <= 0.0f && (pl->difficulty > 0) & (len < 50.0f) && (u32)D_8010F61C_toadstool_titan >= 42) {
                    s32 ok = 1;

                    if (!(len < 50.0f)) {
                        ok = (rand8() & 3) < 3;
                    }
                    if (ok == 1) {
                        D_8010EE40_toadstool_titan[idx] = 12;
                        D_800D5558_main[pl->pad] |= 0x8000U;
                        D_8010EE4C_toadstool_titan[idx] = TITAN_RAND(4);
                    }
                }
                if (D_8010EE40_toadstool_titan[idx] == 12) {
                    D_800CDA7C_main[pl->pad] |= 0x8000U;
                }
                TITAN_DEC(D_8010EE4C_toadstool_titan);
                break;
        }
        D_800D056A_main[pl->pad] = D_800CBB6E_main[pl->pad] * 2;
        D_800D1382_main[pl->pad] = D_800D20A1_main[pl->pad] * 2;
    }
    if (D_8010F586_toadstool_titan == 3 && D_8010F60E_toadstool_titan == idx) {
        D_800CDA7C_main[pl->pad] = 0;
        D_800D5558_main[pl->pad] = 0;
        D_800D1244_main[pl->pad] = 0;
        D_800CBB6E_main[pl->pad] = 0;
        D_800D20A1_main[pl->pad] = 0;
        D_800D056A_main[pl->pad] = 0;
        D_800D1382_main[pl->pad] = 0;
    } else if (D_8010F586_toadstool_titan == 5 && D_8010F60E_toadstool_titan == idx) {
        D_800CDA7C_main[pl->pad] = 0;
        D_800D5558_main[pl->pad] = 0;
        D_800D1244_main[pl->pad] = 0;
    }
    if (D_8010F586_toadstool_titan == 5 && D_8010F60E_toadstool_titan == idx) {
        D_800EB73C_minigame = 30.0f;
        D_800EB75C_minigame = 1.6666666f;
        {
            f32 walk = 18.0f;
            f32 slow;

            D_800EB760_minigame = 36.0f;
            D_800EB764_minigame = 27.0f;
            slow = 9.0f;
            D_800EB768_minigame = walk;
            D_800EB76C_minigame = slow;
        }
    }
    if (D_8010F586_toadstool_titan == 5 && D_8010F60E_toadstool_titan == idx) {
        if (D_8010EE3C_toadstool_titan == 0 && work->unk40 > 9.0f) {
            f32 ang;

            D_8010EE3C_toadstool_titan = 1;
            if (D_800CBB6E_main[pl->pad] * D_800CBB6E_main[pl->pad] + D_800D20A1_main[pl->pad] * D_800D20A1_main[pl->pad] >= 1601) {
                if (D_800CBB6E_main[pl->pad] == 0) {
                    ang = 0.0f;
                    if (D_800D20A1_main[pl->pad] >= 0) {
                        ang = 180.0f;
                    }
                } else {
                    ang = atan2df(D_800CBB6E_main[pl->pad], -D_800D20A1_main[pl->pad]);
                }
                work->unk3C = ang;
            }
            D_8010F520_toadstool_titan = work->unk3C;
        }
        if (D_8010EE3C_toadstool_titan != 0) {
            D_800CBB6E_main[pl->pad] = sindf(D_8010F520_toadstool_titan) * 63.0f + (s8)(D_800CBB6E_main[pl->pad] / 6);
            D_800D20A1_main[pl->pad] = cosdf(D_8010F520_toadstool_titan) * -63.0f + (s8)(D_800D20A1_main[pl->pad] / 6);
            D_800D056A_main[pl->pad] = D_800CBB6E_main[pl->pad] * 2;
            D_800D1382_main[pl->pad] = D_800D20A1_main[pl->pad] * 2;
        }
    } else if (D_8010F586_toadstool_titan != 5) {
        D_8010EE3C_toadstool_titan = 0;
    }
    if ((D_8010F586_toadstool_titan == 3 || D_8010F586_toadstool_titan == 4 || D_8010F586_toadstool_titan == 6) && idx != D_8010F60E_toadstool_titan) {
        TitanCtlWork *ow = D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->data;

        ow->unkBE = 1;
        ow->unk50 |= 0x200;
    }
    if (D_8010F5FC_toadstool_titan >= 3 && work->unk53 == -1) {
        D_800CBB6E_main[pl->pad] = (u8)rand8() % 40;
        D_800D20A1_main[pl->pad] = (u8)rand8() % 40;
        D_800D056A_main[pl->pad] = D_800CBB6E_main[pl->pad] * 2;
        D_800D1382_main[pl->pad] = D_800D20A1_main[pl->pad] * 2;
    }
    if (work->unk53 >= 5 && work->unk53 <= 6 && obj->trans.z > 330.0f) {
        obj->trans.z = 330.0f;
    }
    if (obj->trans.y >= 425.0f && obj->trans.z > 345.0f) {
        obj->trans.z = 345.0f;
    }
    if ((D_8010F5FC_toadstool_titan != 0 || !(D_8010F580_toadstool_titan >= 46 && D_8010F580_toadstool_titan <= 54)) && ((D_8010F586_toadstool_titan != 4 && D_8010F586_toadstool_titan != 6) || D_8010F60E_toadstool_titan != idx) && D_8010F616_toadstool_titan[idx] == 0) {
        func_800DDD94_minigame(obj);
        D_8010F634_toadstool_titan[idx] = -1;
    } else if (D_8010F634_toadstool_titan[idx] == -1 || D_8010F634_toadstool_titan[idx] > HmfModelData[obj->model[0]].unk40) {
        D_8010F634_toadstool_titan[idx] = HmfModelData[obj->model[0]].unk40;
    } else {
        func_8001C6A8_main(obj->model[0], D_8010F634_toadstool_titan[idx]);
    }
    if (D_8010F5FC_toadstool_titan == 0 && (D_8010F580_toadstool_titan < 10 || idx != 0)) {
        HuAudFXStop(work->unkC5);
    }
    if ((D_8010F586_toadstool_titan == 3 || D_8010F586_toadstool_titan == 4 || D_8010F586_toadstool_titan == 6) && idx != D_8010F60E_toadstool_titan) {
        TitanCtlWork *ow = D_8010F640_toadstool_titan[D_8010F60E_toadstool_titan]->data;

        ow->unkBE = 0;
        ow->unk50 &= ~0x200;
    }
    if (D_8010F5FC_toadstool_titan == 0 && D_8010F580_toadstool_titan < 10) {
        work->unk38 = 0.0f;
    }
    if (D_8010F60E_toadstool_titan == idx && D_8010F586_toadstool_titan == 5) {
        omSetSca(obj, 2.0f, 2.0f, 2.0f);
        if (D_8010EE3C_toadstool_titan != 0 && ((work->unk3C > -145.0f && work->unk3C < -35.0f && obj->trans.x <= -400.0f) || (work->unk3C > 35.0f && work->unk3C < 145.0f && obj->trans.x >= 400.0f) || ((work->unk3C > 125.0f || work->unk3C < -125.0f) && obj->trans.z <= -350.0f) || (work->unk3C > -55.0f && work->unk3C < 55.0f && obj->trans.z >= 350.0f))) {
            obj->trans.x = (obj->trans.x <= -400.0f) ? -400.0f : (obj->trans.x >= 400.0f) ? 400.0f
                                                                                          : obj->trans.x;
            obj->trans.z = (obj->trans.z <= -350.0f) ? -350.0f : (obj->trans.z >= 350.0f) ? 350.0f
                                                                                          : obj->trans.z;
            work->unk40 = -D_800EB768_minigame;
            func_800E5690_minigame(obj, 0x1E);
            omVibrate(work->unk59, 20, 0, 20);
            for (i = 0; i < 4; i++) {
                if (D_8010F616_toadstool_titan[i] == 0 && D_8010F568_toadstool_titan[i]->player != work->unk59) {
                    omVibrate(D_8010F568_toadstool_titan[i]->player, 10, 0, 10);
                }
            }
            D_8010EE3C_toadstool_titan = 0;
            D_8010F5F4_toadstool_titan = 13;
            D_8010F670_toadstool_titan = work->unk3C;
            HuAudFXPlay(0x3AA);
        }
    }
    D_800EB73C_minigame = 15.0f;
    D_800EB75C_minigame = 3.3333333f;
    D_800EB760_minigame = 18.0f;
    D_800EB764_minigame = 13.5f;
    D_800EB768_minigame = 9.0f;
    D_800EB76C_minigame = 4.5f;
    D_800CDA7C_main[pl->pad] = savA;
    D_800D5558_main[pl->pad] = savB;
    D_800D1244_main[pl->pad] = savC;
    D_800CBB6E_main[pl->pad] = savX;
    D_800D20A1_main[pl->pad] = savY;
    D_800D056A_main[pl->pad] = savD;
    D_800D1382_main[pl->pad] = savE;
    if (D_8010F616_toadstool_titan[idx] >= 60) {
        func_8001C258_main(obj->model[0], 4, 4);
    }
    if (D_8010F616_toadstool_titan[idx] != 0) {
        func_8001C258_main(obj->model[1], 4, 4);
    } else {
        Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    }
}
