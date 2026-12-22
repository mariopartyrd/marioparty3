#include "common.h"
typedef struct {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ s8 unk01;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ s8 unk03;
    /* 0x04 */ s8 unk04;
    /* 0x05 */ char unk05[1];
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0C */ s32 unk0C;
} ThwompPlayer; // Size 0x10

typedef struct {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ char unk01[0x11];
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ char unk15[7];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
} ThwompHud;

#include "overlays/minigame.h"
#include "game/pause.h"
#include "game/hmfman.h"
#include "game/audio.h"
#include "game/wipe.h"
#include "game/gamework_data.h"
u8 func_80017AD8_main(s32);
typedef struct ThwompHookMot {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ char unk10[0xC];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[0x24];
    /* 0x4C */ u8 unk4C;
} ThwompHookMot;
ThwompHookMot *func_8001D33C_main(s16, char *);
void func_8001EF6C_main(s16, s16, char *);
extern u32 D_8010EE24_thwomp_pull;
extern f32 D_8010EE28_thwomp_pull[2];
extern u8 D_8010EE30_thwomp_pull[2];
extern u8 D_8010EE34_thwomp_pull[2][3];
extern u16 D_8010EE3C_thwomp_pull[2];
extern u8 D_8010EE40_thwomp_pull[2];
extern u8 D_8010EE44_thwomp_pull[2];
extern u8 D_8010EE48_thwomp_pull[2][3];
extern u8 D_8010EE50_thwomp_pull[2];
extern f32 D_8010EE54_thwomp_pull[2][2];
extern u8 D_8010EE64_thwomp_pull[2][2];
extern f32 D_8010EE68_thwomp_pull[2][4];
extern f32 D_8010EE88_thwomp_pull[2][4];
extern f32 D_8010EEA8_thwomp_pull[2][4];
extern f32 D_8010EEC8_thwomp_pull[2][4];
extern f32 D_8010EEE8_thwomp_pull[2][4];
extern f32 D_8010EF08_thwomp_pull[2][4];
extern u8 D_8010EF28_thwomp_pull[2];
extern f32 D_8010EF2C_thwomp_pull[2];
extern u8 D_8010EF34_thwomp_pull[2];
extern s8 D_8010EF38_thwomp_pull[4];
extern u8 D_8010EF3C_thwomp_pull[4];
extern u8 D_8010EF40_thwomp_pull[4];
extern u8 D_8010EF44_thwomp_pull[4];
extern u16 D_8010EF48_thwomp_pull[2];
extern u8 D_8010EF4C_thwomp_pull[2][3];
extern f32 D_8010EF54_thwomp_pull[2][3];
extern u8 D_8010EF6C_thwomp_pull[2];
extern f32 D_8010EF70_thwomp_pull[];

void func_8001FBFC_main(s16, f32, f32, f32);
void func_8001FBBC_main(s16, s32, s32, s32);
void func_8001FB34_main(s16, s32);
s32 func_80016784_main(s32, s32);
void func_80016FB4_main(s32, s32, s16);
void func_80033910_main(HmfData *);

// Local initializers whose rodata gcc shares with func_801097AC_thwomp_pull; copied as structs until that function is C.
typedef struct {
    f32 v[4];
} ThwompF4;
typedef struct {
    s32 v[8];
} ThwompS8;
extern const ThwompF4 D_8010F008_thwomp_pull;
extern const ThwompF4 D_8010F018_thwomp_pull;
extern const ThwompS8 D_8010F028_thwomp_pull;

void func_80017320_main(s32);
extern s16 D_800EB934_minigame;
extern ThwompHud D_8010ED66_thwomp_pull;
extern u32 D_8010ED88_thwomp_pull;
extern f32 D_8010F470_thwomp_pull[3];
extern f32 D_8010F47C_thwomp_pull[3];
extern f32 D_8010F488_thwomp_pull[3];
extern f32 D_8010F494_thwomp_pull[3];
extern f32 D_8010F4A0_thwomp_pull[3];
extern f32 D_8010F4AC_thwomp_pull[3];
extern ThwompPlayer *D_8010F4F8_thwomp_pull[4];
extern f32 D_8010F510_thwomp_pull[];
extern s32 D_8010F528_thwomp_pull;
extern s16 D_8010F530_thwomp_pull;
extern f32 D_8010F540_thwomp_pull[];
extern omObjData *D_8010F56C_thwomp_pull;
extern u16 D_8010F570_thwomp_pull;
extern f32 D_8010F578_thwomp_pull[];
extern s32 D_8010F5A4_thwomp_pull;
extern u8 D_8010F5A8_thwomp_pull;
extern s32 D_8010F5AC_thwomp_pull[2];

extern f32 D_8010F534_thwomp_pull[2];
extern s32 D_8010F53C_thwomp_pull;
extern u8 D_8010F564_thwomp_pull[];
extern u8 D_8010F565_thwomp_pull;
extern s8 D_8010F566_thwomp_pull;
extern omObjData *D_8010F568_thwomp_pull[];
extern f32 D_8010F588_thwomp_pull;
void func_80107FF4_thwomp_pull(s16 *, s16 *, s16 *, s16 *);

void func_801097AC_thwomp_pull(omObjData *, s32);

void func_8010AF88_thwomp_pull(omObjData *);

typedef struct ThwompPullUnk98 {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
} ThwompPullUnk98;

typedef struct ThwompFileList {
    /* 0x00 */ s32 file[10];
} ThwompFileList;
extern const ThwompFileList D_8010F080_thwomp_pull;
extern s16 D_8010F550_thwomp_pull[];
extern s16 D_8010F590_thwomp_pull[];
void func_80106E78_thwomp_pull(void);

void func_80105D3C_thwomp_pull(omObjData *);
void func_80106D5C_thwomp_pull(omObjData *);
void func_8010974C_thwomp_pull(omObjData *);
void func_80109780_thwomp_pull(omObjData *);
extern omObjData *D_8010F52C_thwomp_pull;
extern omObjData *D_8010F568_thwomp_pull[2];
extern const s16 D_8010EFD0_thwomp_pull[];
extern D_80111B50_vine_with_me_Struct D_8010ED60_thwomp_pull;
void func_8001F38C_main(s32, s32, s32);

extern u8 D_8010EE20_thwomp_pull;

void func_801059A0_thwomp_pull(void) {
    omObjData *temp_v0;
    omObjData *temp_v0_2;
    s16 n;

    func_800142A0_main(0x20);
    omInitObjMan(50, 0);
    func_8004A208_main();
    D_800CD280_main = 1;
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 140.0f, 240.0f);
    ScissorSet(1, 180.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, 480.0f, 511.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 65.0f, 500.0f, 3000.0f);
    Hu3DCamSetPerspective(1, 65.0f, 500.0f, 3000.0f);
    func_8001EF24_main(950, 1000, 0xFF, 0xFF, 0xFF);
    func_8001F38C_main(0xFF, 0xFF, 0xFF);
    HmfLightMaxSet(2);
    HmfLightDirSet(0, 0.0f, 0.0f, 90.0f);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(1, -39.0f, 45.0f, 104.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    CenterM[0].x = 0.0f;
    CenterM[0].y = 115.0f;
    CenterM[0].z = -500.0f;
    CRotM[0].x = -16.0f;
    CRotM[0].y = 0.0f;
    CRotM[0].z = 0.0f;
    CZoomM[0] = 1260.0f;
    CenterM[1].x = 0.0f;
    CenterM[1].y = 115.0f;
    CenterM[1].z = -500.0f;
    CRotM[1].x = -16.0f;
    CRotM[1].y = 0.0f;
    CRotM[1].z = 0.0f;
    CZoomM[1] = 1260.0f;
    omAddObj(0, 0, 0, -1, func_80105D3C_thwomp_pull);
    temp_v0 = omAddObj(8, 1, 1, -1, func_80106D5C_thwomp_pull);
    D_8010F52C_thwomp_pull = temp_v0;
    omSetStatBit(temp_v0, 0xA0);
    D_8010F568_thwomp_pull[0] = omAddObj(3, 52, 21, -1, func_8010974C_thwomp_pull);
    D_8010F568_thwomp_pull[1] = omAddObj(3, 52, 21, -1, func_80109780_thwomp_pull);
    temp_v0_2 = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    temp_v0_2->work[0] = 2;
    omSetStatBit(temp_v0_2, 0xA0);
    func_80045010_main(D_8010EFD0_thwomp_pull, 1);
    WipeCreateIn(0xFF, 0x10);
    D_8010ED60_thwomp_pull.unk01 = 2;
    n = -1;
    D_8010ED60_thwomp_pull.unk1C = 75;
    D_8010ED60_thwomp_pull.unk1E = 1800;
    D_8010ED60_thwomp_pull.unk03 = 2;
    D_8010ED60_thwomp_pull.unk02 = 1;
    D_8010ED60_thwomp_pull.unk22 = 45;
    D_8010ED60_thwomp_pull.unk24 = 165;
    D_8010ED60_thwomp_pull.unk04 = 0;
    D_8010ED60_thwomp_pull.unk05 = 0;
    D_8010ED60_thwomp_pull.unk20 = n;
    func_800E5EA0_minigame(&D_8010ED60_thwomp_pull);
}

extern f32 D_8010F520_thwomp_pull[4];
extern ThwompPlayer D_8010F4B8_thwomp_pull[4];
extern u8 D_8010F5B4_thwomp_pull[];
void func_801089B4_thwomp_pull(Gfx **, s32, s32);
void func_80105F14_thwomp_pull(void);

void func_80105D3C_thwomp_pull(omObjData *obj) {
    s32 i;
    s32 group;

    D_8010F570_thwomp_pull = 0;
    D_8010F530_thwomp_pull = 0;
    D_8010F5A4_thwomp_pull = 0;
    D_8010F53C_thwomp_pull = 0;
    D_8010F566_thwomp_pull = 5;
    D_8010F5A8_thwomp_pull = 0;
    D_8010F588_thwomp_pull = D_8010F520_thwomp_pull[0] = D_8010F520_thwomp_pull[1] = D_8010F520_thwomp_pull[2] =
        D_8010F520_thwomp_pull[3] = 0.0f;
    D_8010F564_thwomp_pull[0] = D_8010F564_thwomp_pull[1] = 0;
    for (i = 0; i < 4; i++) {
        D_8010F4F8_thwomp_pull[i] = &D_8010F4B8_thwomp_pull[i];
        bzero(D_8010F4F8_thwomp_pull[i], sizeof(ThwompPlayer));
    }
    for (i = 0; i < 4; i++) {
        group = GwPlayer[i].group;
        group = (group == 3) ? 1 : ((group == 1) ? 3 : group);
        D_8010F5B4_thwomp_pull[i] = group;
        D_8010F4F8_thwomp_pull[group]->unk00 = i;
        D_8010F4F8_thwomp_pull[group]->unk02 = GwPlayer[i].pad;
        D_8010F4F8_thwomp_pull[group]->unk03 = GwPlayer[i].chr;
        D_8010F4F8_thwomp_pull[group]->unk01 = group;
        D_8010F4F8_thwomp_pull[group]->unk04 = (GwPlayer[i].stat & 1) ? GwPlayer[i].cpu_difficulty : -1;
    }
    func_8001AC8C_main(0, func_801089B4_thwomp_pull, 2);
    obj->func = (void (*)(omObjData *))func_80105F14_thwomp_pull;
}

const s16 D_8010EFD0_thwomp_pull[] = {
    -32160, -32159, -32158, -32157, -32156, -32155, -32154, -32153, -32152, -32151, -32150, -32149,
    -32148, -32147, -32146, -32145, -32144, -32143, -32142, -32141, -32140, -32139, -32138, -32137,
    -32136, -32135, 0, 0,
};

const ThwompF4 D_8010F008_thwomp_pull = { { -23.0f, -98.0f, -86.0f, -98.0f } };

const ThwompF4 D_8010F018_thwomp_pull = { { -46.0f, -3.0f, -35.0f, -3.0f } };

const ThwompS8 D_8010F028_thwomp_pull = { { 0, 1, 2, 3, 4, 5, 6, 7 } };

void func_80105F14_thwomp_pull(void) {
    s32 k;
    ThwompF4 dx;
    ThwompF4 dz;
    ThwompS8 sp38;
    omObjData *obj;
    s32 i;
    s8 n;
    u8 j;

    D_8010F5A4_thwomp_pull++;
    D_8010F53C_thwomp_pull++;
    func_800E6F40_minigame();
    switch (D_8010F530_thwomp_pull) {
        case 0:
            if (D_8010F5A4_thwomp_pull == 1 && D_8010F570_thwomp_pull == 0 && D_800D530C_main == 0) {
                HuAudFXPlay(0x335);
            }
            if (func_800E6E8C_minigame() == 1) {
                D_8010F530_thwomp_pull = 1;
                D_8010F5A4_thwomp_pull = 0;
            }
            break;
        case 1:
            if (D_8010F5A4_thwomp_pull == 31 && D_8010F570_thwomp_pull == 0 && D_800D530C_main == 0) {
                HuAudSeqPlay(0x2E);
            }
            if (func_800E6E8C_minigame() == 2) {
                D_8010F530_thwomp_pull = 2;
                D_8010F5A4_thwomp_pull = 0;
            }
            break;
        case 2:
            if (D_8010F566_thwomp_pull != 5 || func_800E6E8C_minigame() == 3) {
                if (D_8010F566_thwomp_pull == 5) {
                    D_8010F530_thwomp_pull = 5;
                    D_8010F566_thwomp_pull = 4;
                } else {
                    D_8010F530_thwomp_pull = 3;
                }
                D_8010F5A4_thwomp_pull = 0;
            }
            if (D_8010F530_thwomp_pull != 3) {
                break;
            }
            /* fallthrough */
        case 3:
        case 4:
            if (D_8010F5A4_thwomp_pull == 0) {
                if (func_800E6E8C_minigame() != 3) {
                    func_800E6F1C_minigame();
                }
                if (D_8010F566_thwomp_pull == 0) {
                    D_8010ED66_thwomp_pull.unk00 = 0;
                    D_8010ED66_thwomp_pull.unk12 = D_8010F4F8_thwomp_pull[0]->unk00;
                    GwPlayer[D_8010F4F8_thwomp_pull[0]->unk00].bonusCoin = 10;
                } else {
                    D_8010ED66_thwomp_pull.unk00 = 2;
                    D_8010ED66_thwomp_pull.unk12 = D_8010F4F8_thwomp_pull[1]->unk00;
                    D_8010ED66_thwomp_pull.unk13 = D_8010F4F8_thwomp_pull[3]->unk00;
                    D_8010ED66_thwomp_pull.unk14 = D_8010F4F8_thwomp_pull[2]->unk00;
                    GwPlayer[D_8010F4F8_thwomp_pull[1]->unk00].bonusCoin = 10;
                    GwPlayer[D_8010F4F8_thwomp_pull[2]->unk00].bonusCoin = 10;
                    GwPlayer[D_8010F4F8_thwomp_pull[3]->unk00].bonusCoin = 10;
                }
            }
            if (D_8010F5A4_thwomp_pull == 2) {
                func_800E6F34_minigame(30);
            }
            if (D_8010F5A4_thwomp_pull >= 31 && D_8010F5A4_thwomp_pull < 62) {
                D_8010F588_thwomp_pull = (D_8010F5A4_thwomp_pull - 31) / 30.0;
            }
            if (D_8010F5A4_thwomp_pull >= 32 && D_8010F5A4_thwomp_pull < 80) {
                n = D_8010F566_thwomp_pull;
                if (n < 2) {
                    obj = D_8010F568_thwomp_pull[n];
                    if (D_8010ED88_thwomp_pull == 0) {
                        for (i = 0; i < D_8010F566_thwomp_pull * 2 + 1; i++) {
                            D_8010F470_thwomp_pull[i] = D_8010F578_thwomp_pull[D_8010F566_thwomp_pull + i];
                            D_8010F47C_thwomp_pull[i] = D_8010F510_thwomp_pull[D_8010F566_thwomp_pull + i];
                            D_8010F488_thwomp_pull[i] = D_8010F540_thwomp_pull[D_8010F566_thwomp_pull + i];
                            D_8010F494_thwomp_pull[i] = (D_8010F566_thwomp_pull != 0) ? (1 - i) * 1.5 : 0.0f;
                            D_8010F4A0_thwomp_pull[i] = 38.0f;
                            D_8010F4AC_thwomp_pull[i] = 20.0f;
                            func_8001C258_main(obj->model[i + 1], 4, 4);
                            func_8001C258_main(obj->model[i + 39], 4, 0);
                            Hu3DModelPosSet(obj->model[i + 39], D_8010F470_thwomp_pull[i], D_8010F47C_thwomp_pull[i],
                                            D_8010F488_thwomp_pull[i]);
                            Hu3DModelRotSet(obj->model[i + 39], 0.0f, 0.0f, 0.0f);
                            func_8001C624_main(obj->model[i + 39], HmfModelData[obj->motion[i + 15]].unk02, 8, 4, 1);
                        }
                    } else if (D_8010ED88_thwomp_pull > 0 && D_8010ED88_thwomp_pull < 100) {
                        for (i = 0; i < D_8010F566_thwomp_pull * 2 + 1; i++) {
                            if (D_8010ED88_thwomp_pull < 5) {
                                dx = D_8010F008_thwomp_pull;
                                dz = D_8010F018_thwomp_pull;

                                D_8010F510_thwomp_pull[D_8010F566_thwomp_pull + i] += dx.v[D_8010F566_thwomp_pull + i] / 4.0;
                                D_8010F540_thwomp_pull[D_8010F566_thwomp_pull + i] += dz.v[D_8010F566_thwomp_pull + i] / 4.0;
                                if (D_8010F566_thwomp_pull == 1 && i == 0) {
                                    D_8010F540_thwomp_pull[D_8010F566_thwomp_pull + i] = dz.v[D_8010F566_thwomp_pull + i];
                                }
                            }
                            D_8010F470_thwomp_pull[i] += D_8010F494_thwomp_pull[i];
                            D_8010F47C_thwomp_pull[i] += D_8010F4A0_thwomp_pull[i];
                            D_8010F488_thwomp_pull[i] += D_8010F4AC_thwomp_pull[i];
                            D_8010F4A0_thwomp_pull[i] -= 4.0f;
                            Hu3DModelPosSet(obj->model[i + 39], D_8010F470_thwomp_pull[i], D_8010F47C_thwomp_pull[i],
                                            D_8010F488_thwomp_pull[i]);
                            Hu3DModelPosSet(obj->model[i + 42], D_8010F470_thwomp_pull[i],
                                            (D_8010ED88_thwomp_pull == 1) ? 30.0f : 0.0f, D_8010F488_thwomp_pull[i]);
                            if (D_8010ED88_thwomp_pull == 2) {
                                func_8001C8E4_main(obj->model[i + 42], 0x400);
                            }
                            if (D_8010ED88_thwomp_pull == 1) {
                                func_8001C624_main(obj->model[i + 39], HmfModelData[obj->motion[i + 12]].unk02, 14, 4, 0);
                            }
                        }
                        if (D_8010F47C_thwomp_pull[0] <= 0.0f) {
                            D_8010ED88_thwomp_pull = 100;
                            D_8010F47C_thwomp_pull[0] = 0.0f;
                            D_8010F47C_thwomp_pull[1] = 0.0f;
                            D_8010F47C_thwomp_pull[2] = 0.0f;
                            for (i = 0; i < D_8010F566_thwomp_pull * 2 + 1; i++) {
                                func_8001C624_main(obj->model[i + 39], HmfModelData[obj->motion[i + 15]].unk02, 10, 4, 0);
                                Hu3DModelPosSet(obj->model[i + 39], D_8010F470_thwomp_pull[i], 0.0f, D_8010F488_thwomp_pull[i]);
                                Hu3DModelPosSet(obj->model[i + 42], D_8010F470_thwomp_pull[i], 0.0f, D_8010F488_thwomp_pull[i]);
                            }
                        }
                    } else if (D_8010ED88_thwomp_pull == 102) {
                        for (i = 0; i < D_8010F566_thwomp_pull * 2 + 1; i++) {
                            func_8001C624_main(obj->model[i + 39], HmfModelData[obj->motion[i]].unk02, 0, 30, 2);
                        }
                    }
                    D_8010ED88_thwomp_pull += (D_8010ED88_thwomp_pull != 99);
                }
            }
            if (D_800EB934_minigame != 0) {
                sp38 = D_8010F028_thwomp_pull;

                if (D_8010F566_thwomp_pull == 0) {
                    func_80017954_main(D_8010F568_thwomp_pull[0]->model[39], 1, sp38.v[D_8010F4F8_thwomp_pull[0]->unk03],
                                       D_8010F4F8_thwomp_pull[0]->unk08);
                    func_8001C5B4_main(D_8010F568_thwomp_pull[0]->model[39], D_8010F568_thwomp_pull[0]->motion[9]);
                    func_8001C814_main(D_8010F568_thwomp_pull[0]->model[39], 3, 0);
                    func_80045ED0_main(D_8010F4F8_thwomp_pull[0]->unk0C);
                } else if (D_8010F566_thwomp_pull == 1) {
                    for (k = 0; k < 3; k++) {
                        func_80017954_main(D_8010F56C_thwomp_pull->model[k + 39], 1,
                                           sp38.v[D_8010F4F8_thwomp_pull[k + 1]->unk03], D_8010F4F8_thwomp_pull[k + 1]->unk08);
                        func_8001C5B4_main(D_8010F56C_thwomp_pull->model[k + 39], D_8010F56C_thwomp_pull->motion[k + 9]);
                        func_8001C814_main(D_8010F56C_thwomp_pull->model[k + 39], 3, 0);
                        func_80045F1C_main(D_8010F4F8_thwomp_pull[k + 1]->unk0C, -1, D_8010F4F8_thwomp_pull[k + 1]->unk00);
                    }
                }
            }
            if (D_8010F530_thwomp_pull == 3 && func_800E6E8C_minigame() == 4) {
                D_8010F530_thwomp_pull = 4;
            }
            if (func_800E6E8C_minigame() == 5) {
                D_8010F530_thwomp_pull = 7;
                D_8010F5A4_thwomp_pull = 0;
            }
            break;
        case 5:
            if (D_8010F5A4_thwomp_pull == 1) {
                D_8010ED66_thwomp_pull.unk00 = 4;
                D_8010ED66_thwomp_pull.unk1C = 75;
                D_8010ED66_thwomp_pull.unk1E = 144;
            }
            if (func_800E6E8C_minigame() == 4) {
                D_8010F530_thwomp_pull = 6;
                D_8010F5A4_thwomp_pull = 0;
            }
            break;
        case 6:
            if (func_800E6E8C_minigame() == 5) {
                D_8010F530_thwomp_pull = 7;
                D_8010F5A4_thwomp_pull = 0;
            }
            break;
        case 7:
            if (D_8010F5A4_thwomp_pull == 1) {
                WipeCreateOut(0, 20);
            } else if (D_8010F5A4_thwomp_pull >= 32) {
                D_8010F570_thwomp_pull = 1;
            }
            break;
    }
    if (_CheckFlag(0xF) && D_800D530C_main == 0 && D_8010F5A8_thwomp_pull == 0 && D_8010F530_thwomp_pull == 2U) {
        for (j = 0; j < 2; j++) {
            if (D_8010F4F8_thwomp_pull[j]->unk04 == -1 && (D_800D5558_main[D_8010F4F8_thwomp_pull[j]->unk02] & 0x10)) {
                D_8010F5A8_thwomp_pull = 1;
            }
        }
    }
    if (D_8010F570_thwomp_pull == 0 && D_800D530C_main == 0 && D_8010F5A8_thwomp_pull == 0) {
        return;
    }
    if (D_800D530C_main != 0 && D_8010F5A8_thwomp_pull == 0) {
        D_8010F5A8_thwomp_pull = 1;
    }
    if (D_8010F5A8_thwomp_pull != 0) {
        if (D_8010F5A8_thwomp_pull == 1) {
            WipeCreateOut(0, 20);
            HuAudSeqFadeOut(20);
            func_8004AB0C_main(20);
        }
        D_8010F5A8_thwomp_pull++;
        if (D_8010F5A8_thwomp_pull < 25) {
            return;
        }
    }
    HuAudSeqFadeOut(30);
    func_80017320_main(D_8010F528_thwomp_pull);
    func_80017320_main(D_8010F5AC_thwomp_pull[0]);
    func_80017320_main(D_8010F5AC_thwomp_pull[1]);
    omOvlReturnEx(1);
}

void func_80106D5C_thwomp_pull(omObjData *obj) {
    ThwompFileList files = D_8010F080_thwomp_pull;
    s16 i;

    for (i = 0; i < 10; i++) {
        D_8010F550_thwomp_pull[i] = func_8000B838_main(files.file[i]);
        D_8010F590_thwomp_pull[i] = InitEspriteSlot(D_8010F550_thwomp_pull[i], 0, 0);
        func_8000BB94_main(D_8010F590_thwomp_pull[i]);
    }
    obj->func = func_80106E78_thwomp_pull;
}

const ThwompFileList D_8010F080_thwomp_pull = {
    {
        0x29001F, 0x290020, 0x210008, 0x210009, 0x21000A, 0x21000B, 0x21000C, 0x21000D, 0x21000E,
        0x21000F,
    },
};

void func_80106E78_thwomp_pull(void) {
    s16 x0[2];
    s16 y0[2];
    s16 x1[2];
    s16 y1[2];
    f32 sciL[2];
    f32 sciR[2];
    f32 scale[2];
    f32 vpX[2];
    f32 vpY[2];
    f32 p;
    f32 inv;
    f32 t;
    f32 u;
    f32 k;
    f32 m;
    s32 d;
    s32 other;
    s32 i;
    s32 n;
    u8 c;
    u8 *q;
    omObjData *obj;

    x0[0] = 0;
    x0[1] = 160;
    y0[0] = 0;
    y0[1] = 0;
    x1[0] = 160;
    x1[1] = 320;
    y1[0] = 240;
    y1[1] = 240;
    if (D_8010F53C_thwomp_pull == 100) {
        CenterM[0].x = CenterM[1].x = 0.0f;
        CenterM[0].y = CenterM[1].y = 115.0f;
        CenterM[0].z = CenterM[1].z = -500.0f;
        CRotM[0].x = CRotM[1].x = -16.0f;
        CRotM[0].y = CRotM[1].y = 0.0f;
        CRotM[0].z = CRotM[1].z = 0.0f;
        CZoomM[0] = CZoomM[1] = 1260.0f;
        Hu3DCamSetPerspective(0, 65.0f, 500.0f, 3000.0f);
        Hu3DCamSetPerspective(1, 65.0f, 500.0f, 3000.0f);
    }
    // reading the side index through D_8010F564 keeps gcc from reusing this load below
    if (D_8010F588_thwomp_pull > 0.0f && ((s8 *)&D_8010F564_thwomp_pull)[2] < 2) {
        p = D_8010F588_thwomp_pull;
        inv = 1.0f - p;
        sciL[0] = 0.0f;
        sciL[1] = 180.0f;
        sciR[0] = 140.0f;
        sciR[1] = 320.0f;
        scale[0] = 1.0f;
        scale[1] = 1.0f;
        vpX[0] = 320.0f;
        vpX[1] = 960.0f;
        vpY[0] = 480.0f;
        vpY[1] = 480.0f;
        CenterM[D_8010F566_thwomp_pull].y = inv * 115.0f - p * 80.0f;
        CRotM[D_8010F566_thwomp_pull].x = inv * -16.0f - p * 6.0f;
        CZoomM[D_8010F566_thwomp_pull] =
            inv * 1260.0f + (D_8010F566_thwomp_pull * 150 + 1600) * p;
        scale[D_8010F566_thwomp_pull] = p + 1.0f;
        sciL[D_8010F566_thwomp_pull] = inv * sciL[D_8010F566_thwomp_pull] + p * 0.0f;
        sciR[D_8010F566_thwomp_pull] = inv * sciR[D_8010F566_thwomp_pull] + p * 320.0f;
        vpX[D_8010F566_thwomp_pull] = inv * vpX[D_8010F566_thwomp_pull] + p * 640.0f;
        vpY[D_8010F566_thwomp_pull] =
            inv * vpY[D_8010F566_thwomp_pull] + p * (D_8010F566_thwomp_pull != 0 ? 780.0 : 720.0);
        x0[D_8010F566_thwomp_pull] = x0[D_8010F566_thwomp_pull] * inv + p * 0.0f;
        x1[D_8010F566_thwomp_pull] = x1[D_8010F566_thwomp_pull] * inv + p * 320.0f;
        y0[D_8010F566_thwomp_pull] =
            y0[D_8010F566_thwomp_pull] * inv + p * (D_8010F566_thwomp_pull != 0 ? -30.0f : -60.0f);
        y1[D_8010F566_thwomp_pull] =
            y1[D_8010F566_thwomp_pull] * inv + p * (D_8010F566_thwomp_pull != 0 ? 450.0f : 420.0f);
        if (D_8010F566_thwomp_pull == 0) {
            sciL[1] = inv * sciL[1] + p * 318.0f;
            sciR[1] = inv * sciR[1] + p * 320.0f;
            vpX[1] += p * 712.0f;
            d = p * 178.0f;
            x0[1] += d;
            x1[1] += d;
        } else {
            sciL[0] = inv * sciL[0] + p * 0.0f;
            sciR[0] = inv * sciR[0] + 2.0f * p;
            vpX[0] -= p * 712.0f;
            d = p * 178.0f;
            x0[0] -= d;
            x1[0] -= d;
        }
        ScissorSet(0, sciL[0], 0.0f, sciR[0], 240.0f);
        ScissorSet(1, sciL[1], 0.0f, sciR[1], 240.0f);
        ViewportSet(0, scale[0] * 640.0f, scale[0] * 480.0f, 511.0f, vpX[0], vpY[0], 511.0f);
        ViewportSet(1, scale[1] * 640.0f, scale[1] * 480.0f, 511.0f, vpX[1], vpY[1], 511.0f);
        func_80107FF4_thwomp_pull(x0, y0, x1, y1);
        if (D_8010F588_thwomp_pull == 1.0f) {
            obj = D_8010F568_thwomp_pull[1 - D_8010F566_thwomp_pull];
            other = 1 - D_8010F566_thwomp_pull;
            func_8001C258_main(obj->model[7], 4, 4);
            for (i = 0; i < other * 2 + 1; i++) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
            for (i = 0; i < 3; i++) {
                func_8001C258_main(obj->model[i + 4], 4, 4);
            }
            for (i = 0; i < 4; i++) {
                func_8001C258_main(obj->model[i + 12], 4, 4);
                func_8001C258_main(obj->model[i + 18], 4, 4);
            }
        }
    } else if (D_8010F53C_thwomp_pull < 100) {
        if (D_8010F53C_thwomp_pull < 80) {
            t = D_8010F53C_thwomp_pull / 80.0;
        } else {
            t = 1.0f;
        }
        u = 1.0f - t;
        CenterM[0].x = CenterM[1].x = t * 435.0f - u * 60.0f;
        CenterM[0].y = CenterM[1].y = 140.0f;
        CenterM[0].z = CenterM[1].z = -660.0f;
        CRotM[0].x = CRotM[1].x = -8.0f;
        CRotM[0].y = CRotM[1].y = -225.0f;
        CRotM[0].z = CRotM[1].z = 0.0f;
        CZoomM[0] = CZoomM[1] = 100.0f;
        CenterM[1].x = -CenterM[0].x;
        CRotM[1].y = -CRotM[0].y;
        Hu3DCamSetPerspective(0, 65.0f, 50.0f, 4000.0f);
        Hu3DCamSetPerspective(1, 65.0f, 50.0f, 4000.0f);
        y0[0] += D_8010F534_thwomp_pull[0];
        y1[0] += D_8010F534_thwomp_pull[0];
        y0[1] += D_8010F534_thwomp_pull[1];
        y1[1] += D_8010F534_thwomp_pull[1];
        func_80107FF4_thwomp_pull(x0, y0, x1, y1);
        ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, D_8010F534_thwomp_pull[0] * 4.0f + 480.0f, 511.0f);
        ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, D_8010F534_thwomp_pull[1] * 4.0f + 480.0f, 511.0f);
    } else {
        if (D_8010F53C_thwomp_pull < 150) {
            if (D_8010F53C_thwomp_pull >= 100) {
                if (D_8010F53C_thwomp_pull < 115) {
                    k = (D_8010F53C_thwomp_pull - 100) / 15.0;
                } else {
                    k = 1.0f;
                }
            } else {
                k = 0.0f;
            }
            k = ((1.0f - k) * (1.0f - k) * (1.0f - k) * 0.75 + (1.0f - k) * 0.25) * 0.5 + 1.0;
            ViewportSet(0, k * 640.0f, k * 480.0f, 511.0f, 320.0f, 480.0f, 511.0f);
            ViewportSet(1, k * 640.0f, k * 480.0f, 511.0f, 960.0f, 480.0f, 511.0f);
            x0[0] = (x0[0] - 80) * k + 80.0f;
            y0[0] = (y0[0] - 120) * k + 120.0f;
            x1[0] = (x1[0] - 80) * k + 80.0f;
            y1[0] = (y1[0] - 120) * k + 120.0f;
            x0[1] = (x0[1] - 240) * k + 240.0f;
            y0[1] = (y0[1] - 120) * k + 120.0f;
            x1[1] = (x1[1] - 240) * k + 240.0f;
            y1[1] = (y1[1] - 120) * k + 120.0f;
            Hu3DCamSetPerspective(0, 65.0f, 500.0f, 3000.0f);
            Hu3DCamSetPerspective(1, 65.0f, 500.0f, 3000.0f);
        } else {
            if (D_8010F53C_thwomp_pull >= 90) {
                if (D_8010F53C_thwomp_pull < 120) {
                    m = 2.5 - (D_8010F53C_thwomp_pull - 90) / 30.0 * 1.5;
                } else {
                    m = 1.0f;
                }
            } else {
                m = 2.5f;
            }
            ViewportSet(0, m * 640.0f, m * 480.0f, 511.0f, 320.0f, D_8010F534_thwomp_pull[0] * 4.0f + 480.0f, 511.0f);
            ViewportSet(1, m * 640.0f, m * 480.0f, 511.0f, 960.0f, D_8010F534_thwomp_pull[1] * 4.0f + 480.0f, 511.0f);
            x0[0] = (x0[0] - 80) * m + 80.0f;
            y0[0] = (y0[0] - 120) * m + 120.0f;
            x1[0] = (x1[0] - 80) * m + 80.0f;
            y1[0] = (y1[0] - 120) * m + 120.0f;
            x0[1] = (x0[1] - 240) * m + 240.0f;
            y0[1] = (y0[1] - 120) * m + 120.0f;
            x1[1] = (x1[1] - 240) * m + 240.0f;
            y1[1] = (y1[1] - 120) * m + 120.0f;
            y0[0] += D_8010F534_thwomp_pull[0];
            y1[0] += D_8010F534_thwomp_pull[0];
            y0[1] += D_8010F534_thwomp_pull[1];
            y1[1] += D_8010F534_thwomp_pull[1];
        }
        func_80107FF4_thwomp_pull(x0, y0, x1, y1);
    }
    if (!func_80049F98_main()) {
        n = D_8010F564_thwomp_pull[0];
        D_8010F534_thwomp_pull[0] = ((n & 1) ? -n : n) * 0.5;
        q = &D_8010F564_thwomp_pull[0];
        c = *q;
        if (c != 0) {
            c--;
        }
        *q = c;
        n = D_8010F565_thwomp_pull;
        D_8010F534_thwomp_pull[1] = ((n & 1) ? -n : n) * 0.5;
        q = &D_8010F565_thwomp_pull;
        c = *q;
        if (c != 0) {
            c--;
        }
        *q = c;
    }
}

typedef struct ThwompSprSlot {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} ThwompSprSlot; // sizeof 0x24
extern ThwompSprSlot *D_800CD1DC_main;
extern Gfx D_8010ED90_thwomp_pull[];
extern Gfx *gMainGfxPos;

typedef struct ThwompWipeView {
    /* 0x00 */ s32 left[2];
    /* 0x08 */ s32 right[2];
    /* 0x10 */ f32 scaleX[2];
    /* 0x18 */ f32 posX[2];
    /* 0x20 */ f32 scaleY[2];
    /* 0x28 */ f32 posY[2];
    /* 0x30 */ s32 dsdx[2];
    /* 0x38 */ s32 dtdy[2];
} ThwompWipeView;

void func_80107FF4_thwomp_pull(s16 *x0, s16 *y0, s16 *x1, s16 *y1) {
    ThwompWipeView view;
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    s32 row;
    s32 col;
    s32 i;

    for (i = 0; i < 2; i++) {
        view.scaleX[i] = (x1[i] - x0[i]) / 160.0;
        view.posX[i] = x0[i];
        view.dsdx[i] = 1.0 / view.scaleX[i] * 1024.0;
        view.scaleY[i] = (y1[i] - y0[i]) / 240.0;
        view.posY[i] = y0[i];
        view.dtdy[i] = 1.0 / view.scaleY[i] * 1024.0;
        view.left[i] = i != 0 ? 180 : 0;
        view.right[i] = i != 0 ? 320 : 140;
    }
    if (D_8010F588_thwomp_pull > 0.0f && D_8010F566_thwomp_pull < 2) {
        f32 rate = D_8010F588_thwomp_pull;
        f32 inv = 1.0f - rate;

        i = D_8010F566_thwomp_pull;
        view.left[i] = view.left[i] * inv + rate * 0.0f;
        view.right[i] = view.right[i] * inv + rate * 320.0f;
        if (i == 0) {
            view.left[1] = view.left[1] * inv + rate * 318.0f;
            view.right[1] = view.right[1] * inv + rate * 320.0f;
        } else {
            view.left[0] = view.left[0] * inv + rate * 0.0f;
            view.right[0] = view.right[0] * inv + rate * 2.0f;
        }
    }
    gSPDisplayList(gMainGfxPos++, D_8010ED90_thwomp_pull);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    spr = HuSprGet(D_800CD1DC_main[D_8010F590_thwomp_pull[0]].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
    for (row = 0; row < 3; row++) {
        f32 top = row * 40;
        f32 bottom = top + 40.0f + (row == 2 ? -0.75 : 1.0);

        for (col = 0; col < 4; col++) {
            f32 left = col * 40;
            f32 right = left + 40.0f + (col < 3 ? 1.0f : 0.0f);

            gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 160, 0, (s32)left, (s32)top, (s32)right, (s32)bottom, 0, 0, 0, 0, 0, 0, 0);
            for (i = 0; i < 2; i++) {
                s32 xl;
                s32 yl;
                s32 xh;
                s32 yh;

                if (D_8010F588_thwomp_pull == 1.0f && i != D_8010F566_thwomp_pull) {
                    continue;
                }
                xl = (left * view.scaleX[i] + view.posX[i]) * 4.0f;
                yl = ((top - 1.0f) * view.scaleY[i] + view.posY[i]) * 4.0f;
                xh = (right * view.scaleX[i] + view.posX[i]) * 4.0f;
                yh = ((bottom - 1.0f) * view.scaleY[i] + view.posY[i]) * 4.0f;
                if (xl > 1280 || yl > 960) {
                    continue;
                }
                if (xh < 0 || yh < 0) {
                    continue;
                }
                gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, view.left[i], 0, view.right[i], 240);
                gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, 0, left * 32.0f, top * 32.0f, view.dsdx[i], view.dtdy[i]);
            }
        }
    }
}

void func_801089B4_thwomp_pull(Gfx **gfx, s32 arg1, s32 arg2) {
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    s32 offset = 0;
    s32 i;
    s32 j;
    f32 y;
    f32 bottom;

    D_8010EE20_thwomp_pull = (D_8010EE20_thwomp_pull == 0);
    if (D_8010EE20_thwomp_pull != 0) {
        return;
    }
    if (D_8010F588_thwomp_pull > 0.0f) {
        f32 shift = D_8010F588_thwomp_pull * 178.0f;

        offset = D_8010F566_thwomp_pull != 0 ? -shift * 4.0f : shift * 4.0f;
    }
    gSPDisplayList(gMainGfxPos++, D_8010ED90_thwomp_pull);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    spr = HuSprGet(D_800CD1DC_main[D_8010F590_thwomp_pull[1]].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
    gDPSetRenderMode(gMainGfxPos++, G_RM_AA_OPA_SURF, G_RM_AA_OPA_SURF2);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_NONE);
    gDPSetBlendColor(gMainGfxPos++, 0, 0, 0, 0);
    for (i = 0; i < 4; i++) {
        f32 clip;

        gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 40, 0, 0, i * 60, 40, i * 60 + 60, 0, 0, 0, 0, 0, 0, 0);
        y = i * 60;
        bottom = i * 60 + 61;
        bottom = bottom > 240.0f ? 240.0f : bottom;
        gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        gSPScisTextureRectangle(gMainGfxPos++, offset + 140 * 4, (s32)(y * 4.0f), offset + 180 * 4, (s32)(bottom * 4.0f), 0, 0, i * 60 * 32, 1 << 10, 1 << 10);
    }
    gDPSetCombineMode(gMainGfxPos++, G_CC_DECALRGBA, G_CC_DECALRGBA);
    gDPSetRenderMode(gMainGfxPos++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0, 0, 0, 0xE0);
    for (j = 0; j < 4; j++) {
        s32 order[4] = { 3, 1, 2, 0 };
        s32 index = order[j];
        f32 x;
        f32 right;
        f32 step;

        spr = HuSprGet(D_800CD1DC_main[D_8010F590_thwomp_pull[D_8010F4F8_thwomp_pull[index]->unk03 + 2]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        if (D_8010F4F8_thwomp_pull[index]->unk03 == 7) {
            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        } else {
            gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        }
        if (D_8010F4F8_thwomp_pull[index]->unk03 == 7) {
            gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 18, 18, 0, 0, 18, 18, 0, 0, 0, 0, 0, 0, 0);
        } else {
            gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 18, 18, 0, 0, 18, 18, 0, 0, 0, 0, 0, 0, 0);
        }
        if (index > 0) {
            x = (3 - index) * 7 + 151;
        } else {
            x = 136.0f;
        }
        y = *(index != 0 ? &D_8010F520_thwomp_pull[1] : &D_8010F520_thwomp_pull[0]) * 165.0f + 35.0f;
        switch (index) {
            case 0:
                y = (s32)y;
                break;
            case 2:
                y = (s32)y - 3;
                break;
            case 1:
            case 3:
                y = (s32)y + 6;
                break;
        }
        right = x + 18.0f;
        bottom = y + 18.0f;
        step = 1024.0f;
        gSPScisTextureRectangle(gMainGfxPos++, (s32)(x * 4.0f + offset), (s32)(y * 4.0f), (s32)(right * 4.0f + offset), (s32)(bottom * 4.0f - 3.0f), 0, 0, 0, (s32)step, (s32)step);
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetBlendColor(gMainGfxPos++, 0xFF, 0xFF, 0xFF, 0);
    gDPPipeSync(gMainGfxPos++);
}

void func_8010974C_thwomp_pull(omObjData *obj) {
    func_801097AC_thwomp_pull(obj, 0);
    obj->func = func_8010AF88_thwomp_pull;
}

void func_80109780_thwomp_pull(omObjData *arg0) {
    func_801097AC_thwomp_pull(arg0, 1);
    arg0->func = NULL;
}

void func_801097AC_thwomp_pull(omObjData *obj, s32 arg1) {
    s8 side = arg1;
    s32 dirTbl[8] = { 2, 3, 7, 4, 5, 6, 8, 9 };
    s32 bodyTbl[8] = { 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 3 };
    s32 handTbl[8] = { 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 0xA1, 1 };
    ThwompS8 motTbl = D_8010F028_thwomp_pull;
    s32 animTbl[2][8] = {
        { 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0x1B },
        { 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0x1C },
    };
    s32 attr;
    u16 i;
    u16 chr;

    attr = 0x8B9;
    for (i = 0; i < ((side != 0) ? 3 : 1); i++) {
        chr = D_8010F4F8_thwomp_pull[side + i]->unk03;
        obj->model[i + 1] = func_8000B108_main((dirTbl[chr] << 16) | bodyTbl[chr], attr);
        func_8001C8A8_main(obj->model[i + 1], (side != 0) ? 2 : 1);
        obj->model[i + 39] = func_8000B108_main((dirTbl[chr] << 16) | handTbl[chr], 0x8AD);
        func_8001C8A8_main(obj->model[i + 39], (side != 0) ? 2 : 1);
        D_8010F4F8_thwomp_pull[side + i]->unk06 = func_80017790_main(obj->model[i + 39], 1, motTbl.v[chr], (dirTbl[chr] << 16) | animTbl[0][chr]);
        D_8010F4F8_thwomp_pull[side + i]->unk08 = ((s16(*)(s32))func_80017AD8_main)((dirTbl[chr] << 16) | animTbl[1][chr]);
        func_80033910_main(HmfModelData[obj->model[i + 39]].hmf);
        func_8001C514_main(obj->model[i + 39]);
        D_8010F4F8_thwomp_pull[side + i]->unk0C = (rand8() & 1) ? 0x2F : 0x30;
        func_8000B460_main(obj, i, func_80017BB8_main(chr, 0));
        func_8000B460_main(obj, i + 3, func_80017BB8_main(chr, 0x84));
        func_8000B460_main(obj, i + 6, func_80017BB8_main(chr, 0x21));
        func_8000B460_main(obj, i + 12, func_80017BB8_main(chr, 4));
        func_8000B460_main(obj, i + 15, func_80017BB8_main(chr, 0x1F));
        func_8000B460_main(obj, i + 9, func_80017BB8_main(chr, D_8010F4F8_thwomp_pull[side + i]->unk0C));
        D_8010F4F8_thwomp_pull[side + i]->unk0C |= dirTbl[chr] << 16;
        D_8010F578_thwomp_pull[side + i] = (side != 0) ? (1 - i) * 125 : 0.0f;
        D_8010F510_thwomp_pull[side + i] = 25.0f;
        D_8010F540_thwomp_pull[side + i] = (side != 0) ? -((i % 2) * 20) : 0.0f;
        Hu3DModelPosSet(obj->model[i + 1], D_8010F578_thwomp_pull[side + i], D_8010F510_thwomp_pull[side + i], D_8010F540_thwomp_pull[side + i]);
        Hu3DModelRotSet(obj->model[i + 1], 0.0f, 180.0f, 0.0f);
        func_8001C5B4_main(obj->model[i + 1], obj->motion[i + 3]);
        func_8001C814_main(obj->model[i + 1], 3, 1);
        func_8001C5B4_main(obj->model[i + 39], obj->motion[i + 3]);
        func_8001C2FC_main(obj->model[1], 0x600, 0x400);
    }
    attr = 0x8B9;
    obj->model[7] = func_8000B108_main((side == 0) ? 0x290009 : 0x29000A, attr);
    func_8001C8A8_main(obj->model[7], (side != 0) ? 2 : 1);
    Hu3DModelPosSet(obj->model[7], 0.0f, 0.0f, (side != 0) ? -25.0f : 35.0f);
    Hu3DModelRotSet(obj->model[7], 0.0f, 180.0f, 0.0f);
    attr = 0xAB9;
    for (i = 0; i < 3; i++) {
        obj->model[i + 8] = func_8000B108_main(0x290007, attr);
        func_8001C8A8_main(obj->model[i + 8], (side != 0) ? 2 : 1);
        func_8001C814_main(obj->model[i + 8], 3, 1);
        func_8001FDE8_main(obj->model[i + 8]);
    }
    if (side == 0) {
        func_8000B460_main(obj, 20, 0x290008);
        func_8001C5B4_main(obj->model[8], obj->motion[20]);
        D_8010F528_thwomp_pull = func_80016784_main(obj->model[8], 1);
        func_8001ACDC_main(obj->motion[20]);
    }
    for (i = 0; i < 3; i++) {
        func_8001C5B4_main(obj->model[i + 8], D_8010F568_thwomp_pull[0]->motion[20]);
    }
    attr = 0x8B9;
    for (i = 0; i < 3; i++) {
        if (side == 0 && i == 0) {
            obj->model[4] = func_8000B108_main(0x290012, attr);
        } else {
            obj->model[i + 4] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[4]);
        }
        Hu3DModelPosSet(obj->model[i + 4], (1 - i) * (side * 60 + 200), 0.0f, -300.0f);
        Hu3DModelRotSet(obj->model[i + 4], 0.0f, 180.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 4], side * 0.5 + 1.0, side * 0.5 + 1.0, side * 0.5 + 1.0);
        func_8001C8A8_main(obj->model[i + 4], (side != 0) ? 2 : 1);
        func_8001C2FC_main(obj->model[i + 4], 0x600, 0);
    }
    attr = 0xABD;
    for (i = 0; i < 3; i++) {
        s32 files[2][3] = { { 0x13, 0x14, 0x15 }, { 0x16, 0x17, 0x18 } };

        obj->model[i + 46] = func_8000B108_main(files[side][i] | 0x290000, attr);
        Hu3DModelPosSet(obj->model[i + 46], (1 - i) * (side * 60 + 200), 0.0f, -300.0f);
        Hu3DModelRotSet(obj->model[i + 46], -16.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i + 46], side * 0.5 + 1.0, side * 0.5 + 1.0, side * 0.5 + 1.0);
        func_8001C8A8_main(obj->model[i + 46], (side != 0) ? 2 : 1);
        func_8001C2FC_main(obj->model[i + 46], 0x600, 0);
        func_8001C2FC_main(obj->model[i + 46], 0x70000000, 0x70000000);
        func_8001FB34_main(obj->model[i + 46], 1);
        func_8001FBBC_main(obj->model[i + 46], 0xFF, 0xFF, 0xFF);
        func_8001FBFC_main(obj->model[i + 46], 0.0f, 0.0f, 127.0f);
    }
    attr = 0x8BD;
    for (i = 0; i < 3; i++) {
        if (side == 0) {
            obj->model[i + 30] = func_8000B108_main((i == 0) ? 0x29000B : (i == 1) ? 0x29000C
                                                                                   : 0x29000D,
                                                    attr);
        } else {
            obj->model[i + 30] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[i + 30]);
        }
        Hu3DModelPosSet(obj->model[i + 30], (1 - i) * 175 + 50 - (i == 2) * ((side == 0) ? 10 : 60), 300.0f, -300.0f);
        Hu3DModelScaleSet(obj->model[i + 30], 1.6820346f, 1.6820346f, 1.6820346f);
        func_8001C2FC_main(obj->model[i + 30], 0x70000000, 0x70000000);
        func_8001C8A8_main(obj->model[i + 30], (side != 0) ? 2 : 1);
    }
    if (side >= 0) {
        obj->model[33] = func_8000B108_main(0x29001C, 0x4DD);
    } else {
        obj->model[33] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[33]);
    }
    func_8001C8A8_main(obj->model[33], (side != 0) ? 2 : 1);
    Hu3DModelScaleSet(obj->model[33], 4.0f, 4.0f, 4.0f);
    Hu3DModelRotSet(obj->model[33], 0.0f, 45.0f, 0.0f);
    func_8001FDE8_main(obj->model[33]);
    if (side == 0) {
        func_8000B460_main(obj, 18, 0x29001D);
        func_8001C5B4_main(obj->model[33], obj->motion[18]);
        D_8010F5AC_thwomp_pull[0] = func_80016784_main(obj->model[33], 2);
        func_8001ACDC_main(obj->motion[18]);
        func_8000B460_main(obj, 19, 0x29001E);
        func_8001C5B4_main(obj->model[33], obj->motion[19]);
        D_8010F5AC_thwomp_pull[1] = func_80016784_main(obj->model[33], 2);
        func_8001ACDC_main(obj->motion[19]);
    }
    func_8001C5B4_main(obj->model[33], D_8010F568_thwomp_pull[0]->motion[18]);
    func_80016FB4_main(obj->model[33], D_8010F5AC_thwomp_pull[0], 0);
    obj->model[34] = func_8000B108_main(0x29001A, 0x8DD);
    func_8001C8A8_main(obj->model[34], (side != 0) ? 2 : 1);
    Hu3DModelScaleSet(obj->model[34], 1.0f, 1.0f, 1.0f);
    func_8001C814_main(obj->model[34], 3, 1);
    func_8001C2FC_main(obj->model[34], 0x600, 0x400);
    obj->model[36] = func_8000B108_main(0x29001B, 0x8CD);
    func_8001C8A8_main(obj->model[36], (side != 0) ? 2 : 1);
    Hu3DModelScaleSet(obj->model[36], 2.5f, 2.5f, 2.5f);
    func_8001C2FC_main(obj->model[36], 0x600, 0x400);
    for (i = 0; i < 1; i++) {
        obj->model[35] = func_8000B108_main(0x29001A, 0x8CD);
        func_8001FA68_main(obj->model[35]);
        func_8001F9E4_main(obj->model[35], 0xFF);
        func_8001C8A8_main(obj->model[i + 35], (side != 0) ? 2 : 1);
        Hu3DModelScaleSet(obj->model[i + 35], 0.25f, 0.25f, 0.25f);
        func_8001C814_main(obj->model[i + 35], 3, 1);
        func_8001C2FC_main(obj->model[i + 35], 0x600, 0x400);
    }
    obj->model[38] = func_8000B108_main(9, 0x4CD);
    Hu3DModelScaleSet(obj->model[38], 3.5f, 3.5f, 3.0f);
    func_8001C8A8_main(obj->model[38], (side != 0) ? 2 : 1);
    func_8001FA68_main(obj->model[38]);
    func_8001F9E4_main(obj->model[38], 0x80);
    for (i = 0; i < side * 2 + 1; i++) {
        if (i == 0) {
            obj->model[42] = func_8000B108_main(9, 0x4C9);
            func_8001FA68_main(obj->model[42]);
            func_8001F9E4_main(obj->model[42], 0x80);
            func_8001C8E4_main(obj->model[42], 0x800);
        } else {
            obj->model[i + 42] = Hu3DModelLink(obj->model[42]);
        }
        Hu3DModelPosSet(obj->model[i + 42], D_8010F578_thwomp_pull[side + i], 28.0f, D_8010F540_thwomp_pull[side + i]);
        func_8001C8A8_main(obj->model[i + 42], (side != 0) ? 2 : 1);
    }
    if (side == 0) {
        obj->model[22] = func_8000B108_main(0x290003, 0x4BD);
    } else {
        obj->model[22] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[22]);
    }
    func_8001C8A8_main(obj->model[22], (side != 0) ? 2 : 1);
    func_8001FB34_main(obj->model[22], 1);
    func_8001FBBC_main(obj->model[22], 0xFF, 0xFF, 0xFF);
    func_8001FBFC_main(obj->model[22], 0.0f, 0.0f, 127.0f);
    for (i = 0; i < 4; i++) {
        if (side == 0 && i == 0) {
            obj->model[18] = func_8000B108_main(0x290004, 0x4BD);
        } else {
            obj->model[i + 18] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[18]);
        }
        func_8001C8A8_main(obj->model[i + 18], (side != 0) ? 2 : 1);
        func_8001C2FC_main(obj->model[i + 18], 0x600, 0);
        func_8001FB34_main(obj->model[i + 18], 1);
        func_8001FBBC_main(obj->model[i + 18], 0xFF, 0xFF, 0xFF);
        func_8001FBFC_main(obj->model[i + 18], 0.0f, 0.0f, 127.0f);
    }
    if (side == 0) {
        obj->model[23] = func_8000B108_main(0x290005, 0x4DD);
    } else {
        obj->model[23] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[23]);
    }
    func_8001C8A8_main(obj->model[23], (side != 0) ? 2 : 1);
    func_8001FB34_main(obj->model[23], 1);
    func_8001FBBC_main(obj->model[23], 0xFF, 0xFF, 0xFF);
    func_8001FBFC_main(obj->model[23], 0.0f, 0.0f, 127.0f);
    attr = 0x41D;
    for (i = 0; i < 2; i++) {
        obj->model[i + 24] = func_8000B108_main((side == 0) ? 0x29000E : 0x29000F, attr);
        func_8001C8A8_main(obj->model[i + 24], (side != 0) ? 2 : 1);
    }
    func_8001C258_main(obj->model[24], 4, 0);
    Hu3DModelPosSet(obj->model[24], 0.0f, 0.0f, -315.0f);
    obj->model[11] = func_8000B108_main((side == 0) ? 0x290010 : 0x290011, 0x4D9);
    Hu3DModelPosSet(obj->model[11], 0.0f, 10.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[11], 1.0f, 1.0f, 12.0f);
    func_8001C2FC_main(obj->model[11], 0x600, 0);
    func_8001C8A8_main(obj->model[11], (side != 0) ? 2 : 1);
    attr = 0x6CD;
    for (i = 0; i < 3; i++) {
        obj->model[i + 49] = func_8000B108_main(0x290019, attr);
        func_8001C8A8_main(obj->model[i + 49], (side != 0) ? 2 : 1);
        Hu3DModelScaleSet(obj->model[i + 49], side * 0.5 + 1.75, side * 0.5 + 1.75, side * 0.5 + 1.75);
    }
    if (side == 0) {
        obj->model[16] = func_8000B108_main(0x290000, 0x45D);
    } else {
        obj->model[16] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[16]);
    }
    func_8001C8A8_main(obj->model[16], (side != 0) ? 2 : 1);
    func_8001C2FC_main(obj->model[16], 0x600, 0);
    for (i = 0; i < 4; i++) {
        if (side == 0 && i == 0) {
            obj->model[12] = func_8000B108_main(0x290001, 0x41D);
        } else {
            obj->model[i + 12] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[12]);
        }
        func_8001C8A8_main(obj->model[i + 12], (side != 0) ? 2 : 1);
        func_8001C2FC_main(obj->model[i + 12], 0x600, 0);
        func_8001C2FC_main(obj->model[i + 12], 0x600, 0);
    }
    if (side == 0) {
        obj->model[17] = func_8000B108_main(0x290002, 0x45D);
    } else {
        obj->model[17] = Hu3DModelLink(D_8010F568_thwomp_pull[0]->model[17]);
    }
    func_8001C8A8_main(obj->model[17], (side != 0) ? 2 : 1);
    func_8001C2FC_main(obj->model[17], 0x600, 0);
}

void func_8010AF18_thwomp_pull(s16 model, s16 frame) {
    HmfModel *m = &HmfModelData[model];
    f32 time = frame;

    func_8001C6A8_main(model, time);
    ((ThwompPullUnk98 *)m->hmf->unk98)->unk08 = time;
}

#define TP_SE(side, base) HuAudFXPlay(((side) == 0) ? (base) : (base) + 1)
#define TP_DEC(x) ((x) -= ((x) != 0) ? 1 : 0)
#define TP_INC(x) ((x) += ((x) != 0) ? 1 : 0)
#define TP_CUR(side) D_8010EE48_thwomp_pull[side][D_8010EE44_thwomp_pull[side]]

void func_8010AF88_thwomp_pull(omObjData *arg0) {
    s32 press[4][3];
    s32 btn[3] = { 0x8000, 0x4000, 0x2000 };
    s16 ai[5][4] = {
        { 17, 15, 13, 14 },
        { 5, 3, 2, 1 },
        { 1006, 1012, 1030, 1024 },
        { 12, 12, 8, 2 },
        { 5, 5, 6, 1 },
    };
    u8 lit[3];
    omObjData *obj;
    ThwompHookMot *mot;
    s32 side;
    s32 k;
    s32 i;
    s32 hit;
    s32 zone;
    s32 t;
    s32 se;
    s32 w;
    s32 r;
    s32 j;
    f32 d;
    f32 f;
    f32 a;
    f32 b;
    f32 h;
    f32 q;
    f32 x;
    f32 y;
    f32 z;
    f32 len;
    f32 ax;
    f32 ay;
    f32 rem;
    f32 zz;
    f64 dx;
    f64 dy;
    f32 px;
    f32 py;
    f32 pz;
    f32 vx;
    f32 vy;
    f32 vz;

    if (D_8010EE24_thwomp_pull == 0) {
        for (k = 0; k < 2; k++) {
            D_8010EE48_thwomp_pull[k][0] = rand8() % 3;
            D_8010EE48_thwomp_pull[k][1] = (D_8010EE48_thwomp_pull[k][0] + (rand8() & 1) + 1) % 3;
            D_8010EE48_thwomp_pull[k][2] = 3 - (D_8010EE48_thwomp_pull[k][0] + D_8010EE48_thwomp_pull[k][1]);
        }
        for (k = 0; k < 4; k++) {
            D_8010EF38_thwomp_pull[k] = ai[0][D_8010F4F8_thwomp_pull[k]->unk04] + rand8() % ai[1][D_8010F4F8_thwomp_pull[k]->unk04];
        }
    }
    D_800CD280_main = (D_8010F530_thwomp_pull < 2 || D_8010F588_thwomp_pull > 0.0f);
    for (side = 0; side < 2; side++) {
        obj = D_8010F568_thwomp_pull[side];
        for (k = 0; k < 3; k++) {
            for (i = side; i < side * 3 + 1; i++) {
                press[i][k] = D_8010EF40_thwomp_pull[i] == 0 && D_8010F530_thwomp_pull == 2 &&
                              ((D_8010F4F8_thwomp_pull[i]->unk04 == -1)
                                   ? (D_800D5558_main[D_8010F4F8_thwomp_pull[i]->unk02] & btn[k]) != 0
                                   : (D_8010EF3C_thwomp_pull[i] != 0 && k == TP_CUR(side) && D_8010EE40_thwomp_pull[side] == 1 &&
                                      D_8010EE3C_thwomp_pull[side] == 18));
            }
            lit[k] = (HmfModelData[obj->model[TP_CUR(side) + 30]].unk18 & 4) != 0;
            func_8001C258_main(obj->model[k + 30], 4, 4);
        }
        D_8010EE3C_thwomp_pull[side]++;
        if (D_8010EE40_thwomp_pull[side] == 1 && D_8010EE3C_thwomp_pull[side] >= 20) {
            D_8010EE40_thwomp_pull[side] = 0;
            D_8010EE3C_thwomp_pull[side] = 0;
        }
        if (D_8010EE40_thwomp_pull[side] == 0 &&
            D_8010EE34_thwomp_pull[side][0] + D_8010EE34_thwomp_pull[side][1] + D_8010EE34_thwomp_pull[side][2] == 0) {
            if (D_8010F530_thwomp_pull == 2 && D_8010EF40_thwomp_pull[(side == 0) ? 0 : TP_CUR(side) + 1] == 0) {
                if (lit[TP_CUR(side)] != 0) {
                    TP_SE(side, 0x33E);
                }
                func_8001C258_main(obj->model[TP_CUR(side) + 30], 4, 0);
            }
            i = side + TP_CUR(side) * side;
            if (D_8010F4F8_thwomp_pull[i]->unk04 == 3 && D_8010EE44_thwomp_pull[side] == 2 && D_8010EF38_thwomp_pull[i] >= 3) {
                D_8010EF38_thwomp_pull[i] = (rand8() & 1) + 1;
            }
            D_8010EF38_thwomp_pull[i] -= (D_8010EF38_thwomp_pull[i] > 0 && D_8010EF40_thwomp_pull[i] == 0 && D_8010F530_thwomp_pull == 2);
            if ((D_8010F4F8_thwomp_pull[i]->unk04 == -1) ? (press[i][TP_CUR(side)] != 0) : (D_8010EF38_thwomp_pull[i] <= 0)) {
                press[i][TP_CUR(side)] = 0;
                D_8010EF38_thwomp_pull[i] = ai[0][D_8010F4F8_thwomp_pull[i]->unk04] + rand8() % ai[1][D_8010F4F8_thwomp_pull[i]->unk04];
                D_8010EF3C_thwomp_pull[i] = (rand8() % ai[2][D_8010F4F8_thwomp_pull[i]->unk04]) == 1;
                D_8010EE40_thwomp_pull[side] = 1;
                D_8010EE3C_thwomp_pull[side] = 0;
                D_8010EE30_thwomp_pull[side] = 1;
                D_8010EE50_thwomp_pull[side] = (D_8010EE50_thwomp_pull[side]++, D_8010EE50_thwomp_pull[side]) & 1;
                D_8010EF44_thwomp_pull[i] = 20;
                TP_SE(side, 0x33A);
                D_8010EE44_thwomp_pull[side]++;
                D_8010EE44_thwomp_pull[side] %= 3;
                if (D_8010EE44_thwomp_pull[side] == 0) {
                    D_8010EE48_thwomp_pull[side][0] = rand8() % 3;
                    D_8010EE48_thwomp_pull[side][1] = (D_8010EE48_thwomp_pull[side][0] + (rand8() & 1) + 1) % 3;
                    D_8010EE48_thwomp_pull[side][2] = 3 - (D_8010EE48_thwomp_pull[side][0] + D_8010EE48_thwomp_pull[side][1]);
                }
            }
            if (D_8010EE40_thwomp_pull[side] == 0 && D_8010F530_thwomp_pull == 2 &&
                D_8010EF40_thwomp_pull[(side == 0) ? 0 : TP_CUR(side) + 1] == 0) {
                if (lit[TP_CUR(side)] != 0) {
                    TP_SE(side, 0x33E);
                }
                func_8001C258_main(obj->model[TP_CUR(side) + 30], 4, 0);
            }
        }
        for (i = side; i < side * 3 + 1; i++) {
            TP_DEC(D_8010EF44_thwomp_pull[i]);
            if (D_8010EF44_thwomp_pull[i] == 19) {
                func_8001C624_main(obj->model[i + 1 - side], HmfModelData[obj->motion[i + 3 - side]].unk02, 2, 1, 0);
            }
        }
        if (D_8010EE34_thwomp_pull[side][0] + D_8010EE34_thwomp_pull[side][1] + D_8010EE34_thwomp_pull[side][2] == 0) {
            for (k = 0; k < 3; k++) {
                for (i = side; i < side * 3 + 1; i++) {
                    if (press[i][k] != 0) {
                        D_8010EE34_thwomp_pull[side][(side != 0) ? i - 1 : k] = 15;
                        TP_SE(side, 0x338);
                        if (D_8010F4F8_thwomp_pull[i]->unk04 != -1) {
                            D_8010EF3C_thwomp_pull[i] = 0;
                            D_8010EF38_thwomp_pull[i] = ai[3][D_8010F4F8_thwomp_pull[i]->unk04] + rand8() % ai[4][D_8010F4F8_thwomp_pull[i]->unk04];
                        }
                    }
                }
            }
        }
        d = -D_8010EE28_thwomp_pull[side];
        if (d <= 1500.0f || ((s32)d - 1000) % 3000 < 500) {
            f32 g = D_8010EE28_thwomp_pull[side];

            k = ((s32)-g - 1000) / 3000;
            k = (k != 0 && !(D_8010EE28_thwomp_pull[1 - side] < g)) ? ((k == 1) ? 17 : 7) : 80;
            D_8010EF48_thwomp_pull[side] = (k + D_8010EE24_thwomp_pull + (u8)(rand8() % 10) - 5) % 90;
        }
        if (D_8010EE24_thwomp_pull % 90 == D_8010EF48_thwomp_pull[side] && D_8010EF28_thwomp_pull[side] == 0 &&
            D_8010F530_thwomp_pull == 2 && !(HmfModelData[obj->model[33]].unk18 & 4)) {
            d = -D_8010EE28_thwomp_pull[side];
            if (d >= 1500.0f && ((s32)d - 1000) % 3000 >= 500 && ((s32)d - 1000) % 3000 <= 2900) {
                D_8010EF34_thwomp_pull[side] = 1;
                D_8010EF28_thwomp_pull[side] = 1;
                func_8001C5B4_main(obj->model[33], D_8010F568_thwomp_pull[0]->motion[18]);
                func_8001C258_main(obj->model[35], 4, 0);
                func_8001C258_main(obj->model[35], 0x4000, 0);
                func_8001F9E4_main(obj->model[35], 0xFF);
            }
        }
        if (D_8010EF34_thwomp_pull[side] != 0) {
            if (D_8010EF34_thwomp_pull[side] < 16) {
                func_80016FB4_main(obj->model[33], D_8010F5AC_thwomp_pull[0], D_8010EF34_thwomp_pull[side] * 2 - 2);
            }
            if (D_8010EF34_thwomp_pull[side] >= 8 && D_8010EF34_thwomp_pull[side] < 16) {
                f32 c = (D_8010EF34_thwomp_pull[side] - 8) / 8.0;
                f32 c2;
                c = (c > 1.0f) ? 1.0f : c;
                a = 1.0f - c;
                D_8010EE68_thwomp_pull[side][0] = (a *= a) * -35.0f - (a = 1.0f - a) * 176.0f;
                c2 = c * c;
                D_8010EE88_thwomp_pull[side][0] = (1.0f - c2) * 140.0f + c2 * 190.0f;
                D_8010EEA8_thwomp_pull[side][0] = (1.0f - c2) * -130.0f;
                Hu3DModelScaleSet(obj->model[35], a * 0.5 + 0.5, a * 0.5 + 0.5, a * 0.5 + 0.5);
                func_8001F9E4_main(obj->model[35], (s32)(a * 191.0f) + 64);
            } else if (D_8010EF34_thwomp_pull[side] < 16) {
                D_8010EE68_thwomp_pull[side][0] = D_8010EE88_thwomp_pull[side][0] = D_8010EEA8_thwomp_pull[side][0] = 0.0f;
                Hu3DModelScaleSet(obj->model[35], 0.0f, 0.0f, 0.0f);
                func_8001F9E4_main(obj->model[35], 16);
            }
            if (D_8010EF34_thwomp_pull[side] == 16) {
                func_8001C5B4_main(obj->model[33], D_8010F568_thwomp_pull[0]->motion[19]);
                func_8001C258_main(obj->model[35], 4, 0);
                func_8001EF6C_main(obj->model[35], obj->model[33], "srowman-item_fook");
                func_8001C258_main(obj->model[35], 0x4000, 0x4000);
                func_8001F9E4_main(obj->model[35], 0xFF);
            }
            if (D_8010EF34_thwomp_pull[side] >= 16 && D_8010EF34_thwomp_pull[side] < 46) {
                func_80016FB4_main(obj->model[33], D_8010F5AC_thwomp_pull[1], (D_8010EF34_thwomp_pull[side] - 16) * 2);
            }
            if (D_8010EF34_thwomp_pull[side] < 26) {
                mot = func_8001D33C_main(obj->model[33], "srowman-item_fook");
                mot->unk24 = mot->unk20 = mot->unk1C = 0.25f;
                mot->unk4 = 300.0f;
                mot->unkC = mot->unk8 = 150.0f;
                mot->unk4C = 0;
            }
            if (D_8010EF34_thwomp_pull[side] == 26) {
                D_8010EF28_thwomp_pull[side] = 2;
                func_8001C258_main(obj->model[35], 0x4000, 0);
                func_8001C258_main(obj->model[35], 4, 4);
                func_8001C258_main(obj->model[34], 4, 0);
                func_8001C258_main(obj->model[38], 4, 0);
                D_8010EE68_thwomp_pull[side][0] = HmfModelData[obj->model[33]].pos.x + -105.0f;
                D_8010EE88_thwomp_pull[side][0] = HmfModelData[obj->model[33]].pos.y + 219.0f;
                D_8010EEA8_thwomp_pull[side][0] = HmfModelData[obj->model[33]].pos.z + -18.0f + D_8010EE28_thwomp_pull[side];
                D_8010EEC8_thwomp_pull[side][0] = 20.0f;
                D_8010EEE8_thwomp_pull[side][0] = 50.0f;
                D_8010EF08_thwomp_pull[side][0] = 0.0f;
            }
            if (D_8010EF34_thwomp_pull[side] >= 27 && D_8010EF34_thwomp_pull[side] < 76) {
                for (r = 0; (D_8010EF28_thwomp_pull[side] == 3) ? (r < 3) : (r < 1); r++) {
                    if (D_8010EE88_thwomp_pull[side][r] > 0.0f) {
                        D_8010EE68_thwomp_pull[side][r] += D_8010EEC8_thwomp_pull[side][r];
                        D_8010EE88_thwomp_pull[side][r] += D_8010EEE8_thwomp_pull[side][r];
                        D_8010EEA8_thwomp_pull[side][r] += D_8010EF08_thwomp_pull[side][r];
                        D_8010EEE8_thwomp_pull[side][r] -= (D_8010EF28_thwomp_pull[side] != 3) ? 4.0f : 0.0f;
                    } else {
                        D_8010EE88_thwomp_pull[side][r] = 0.0f;
                    }
                }
                if (D_8010EF28_thwomp_pull[side] == 2) {
                    w = D_8010EEA8_thwomp_pull[side][0] - D_8010EE28_thwomp_pull[side];
                    if (w > -550 && w < -250) {
                        w = 1;
                        k = D_8010EE88_thwomp_pull[side][0] <= HmfModelData[obj->model[5]].pos.y + 90.0f + side * 55;
                    } else if (w > -250 && w < 100) {
                        w = 2;
                        k = D_8010EE88_thwomp_pull[side][0] <= 100.0f;
                    } else {
                        w = 0;
                        k = D_8010EE88_thwomp_pull[side][0] <= 0.0f;
                    }
                    if (k) {
                        D_8010EF28_thwomp_pull[side] = 3;
                        if (w == 2) {
                            TP_SE(side, 0x33C);
                        } else {
                            se = TP_SE(side, 0x33C);
                            if (se != -1) {
                                f32 p = D_8010EEA8_thwomp_pull[side][0] - D_8010EE28_thwomp_pull[side] - 200.0f;
                                p = (p > 0.0f) ? 0.0f : p / 2000.0 * 26.0;
                                func_8004AAD0_main(se, (s32)p + 127);
                            }
                        }
                        func_8001C258_main(obj->model[34], 4, 4);
                        func_8001C258_main(obj->model[38], 4, 4);
                        D_8010EE68_thwomp_pull[side][3] = D_8010EE68_thwomp_pull[side][0];
                        D_8010EE88_thwomp_pull[side][3] = D_8010EE88_thwomp_pull[side][0];
                        D_8010EEA8_thwomp_pull[side][3] = D_8010EEA8_thwomp_pull[side][0];
                        if (w == 2) {
                            D_8010EEA8_thwomp_pull[side][0] = (D_8010EEA8_thwomp_pull[side][0] < D_8010EE28_thwomp_pull[side] + 35.0f)
                                                                  ? D_8010EE28_thwomp_pull[side] + 35.0f
                                                                  : D_8010EEA8_thwomp_pull[side][0];
                        }
                        if (w == 2 && D_8010F530_thwomp_pull == 2) {
                            for (k = 0; k < side * 2 + 1; k++) {
                                D_8010EF40_thwomp_pull[k + side] = 31;
                                func_8001C624_main(obj->model[k + 1], HmfModelData[obj->motion[k + 6]].unk02, 0, 14, 0);
                                omVibrate(D_8010F4F8_thwomp_pull[k + side]->unk00, 20, 0, 20);
                            }
                        }
                        k = rand8() / 255.0 * 360.0;
                        for (r = 0; r < 1; r++) {
                            D_8010EF2C_thwomp_pull[side] = 0.0f;
                            w = (u8)(rand8() / 3) - 42;
                            f = k + r * 120 + w;
                            D_8010EEC8_thwomp_pull[side][r] = sindf(f) * 20.0f;
                            D_8010EF08_thwomp_pull[side][r] = cosdf(f) * 20.0f;
                            D_8010EEE8_thwomp_pull[side][r] = rand8() / 255.0 * 30.0 + 20.0;
                            D_8010EEC8_thwomp_pull[side][r] = D_8010EEE8_thwomp_pull[side][r] = D_8010EF08_thwomp_pull[side][r] = 0.0f;
                            D_8010EE68_thwomp_pull[side][r] = 2.0f * D_8010EEC8_thwomp_pull[side][r] + D_8010EE68_thwomp_pull[side][0];
                            D_8010EE88_thwomp_pull[side][r] = 2.0f * D_8010EEE8_thwomp_pull[side][r] + D_8010EE88_thwomp_pull[side][0];
                            D_8010EEA8_thwomp_pull[side][r] = 2.0f * D_8010EF08_thwomp_pull[side][r] + D_8010EEA8_thwomp_pull[side][0];
                            func_8001C258_main(obj->model[34], 4, 4);
                            func_8001C258_main(obj->model[35], 4, 4);
                            func_8001C258_main(obj->model[36], 4, 0);
                            Hu3DModelPosSet(obj->model[36], D_8010EE68_thwomp_pull[side][0], D_8010EE88_thwomp_pull[side][0] + 100.0f,
                                            D_8010EEA8_thwomp_pull[side][0] - D_8010EE28_thwomp_pull[side]);
                            Hu3DModelRotSet(obj->model[36], 0.0f, rand8() / 256.0 * 360.0, 0.0f);
                            func_8010AF18_thwomp_pull(obj->model[36], 4);
                            D_8010EF6C_thwomp_pull[side] = 20;
                        }
                    }
                }
            }
            if (D_8010EF34_thwomp_pull[side] == 76) {
                D_8010EF34_thwomp_pull[side] = 0;
                D_8010EF28_thwomp_pull[side] = 0;
                func_8001C258_main(obj->model[34], 4, 4);
                func_8001C258_main(obj->model[35], 4, 4);
            }
            if (D_8010EF28_thwomp_pull[side] >= 2 &&
                D_8010EEA8_thwomp_pull[side][0] - D_8010EE28_thwomp_pull[side] + 35.0f >= 378.0f) {
                D_8010EF34_thwomp_pull[side] = 0;
                D_8010EF28_thwomp_pull[side] = 0;
                func_8001C258_main(obj->model[34], 4, 4);
                func_8001C258_main(obj->model[35], 4, 4);
                func_8001C258_main(obj->model[38], 4, 4);
                func_8001C258_main(obj->model[36], 4, 4);
            }
            TP_INC(D_8010EF34_thwomp_pull[side]);
        }
        TP_INC(D_8010EF6C_thwomp_pull[side]);
        func_8001C258_main(obj->model[36], 4, (D_8010EF6C_thwomp_pull[side] == 0) * 4);
        TP_INC(D_8010EE30_thwomp_pull[side]);
        if (D_8010EE30_thwomp_pull[side] >= 21) {
            D_8010EE30_thwomp_pull[side] = 0;
            omVibrate(D_8010F4F8_thwomp_pull[side]->unk00, 10, 0, 10);
            if (side == 1) {
                omVibrate(D_8010F4F8_thwomp_pull[2]->unk00, 10, 0, 10);
                omVibrate(D_8010F4F8_thwomp_pull[3]->unk00, 10, 0, 10);
            }
        }
        D_8010EE28_thwomp_pull[side] -= (D_8010EE30_thwomp_pull[side] != 0 &&
                                         D_8010EE34_thwomp_pull[side][0] + D_8010EE34_thwomp_pull[side][1] + D_8010EE34_thwomp_pull[side][2] == 0) *
                                        450 / 20.0;
        for (k = 0; k < 3; k++) {
            TP_DEC(D_8010EE34_thwomp_pull[side][k]);
            if (D_8010F530_thwomp_pull == 0) {
                f32 g = (side == 0) ? D_8010F5A4_thwomp_pull - (2 - k) * 20 : D_8010F5A4_thwomp_pull - k * 20;
                q = (g >= 28.0f && g < 34.0f) ? (g - 28.0f) / 6.0 : 0.0f;
                if (g < 0.0f) {
                    h = 0.0f;
                } else if (g < 20.0f) {
                    h = g / 20.0 * 120.0;
                } else if (g < 28.0f) {
                    h = 120.0f;
                } else if (g < 34.0f) {
                    q = 1.0f - q * q;
                    h = q * 120.0f;
                } else {
                    h = 0.0f;
                }
                if (HmfModelData[obj->model[k + 4]].pos.y > 0.0f && h <= 0.0f) {
                    D_8010F564_thwomp_pull[side] = 4;
                    TP_SE(side, 0x336);
                    func_8001C258_main(obj->model[k + 49], 4, 0);
                    func_8010AF18_thwomp_pull(obj->model[k + 49], 6);
                    D_8010EF4C_thwomp_pull[side][k] = 27;
                    D_8010EF54_thwomp_pull[side][k] = D_8010EE28_thwomp_pull[side];
                }
                HmfModelData[obj->model[k + 4]].pos.y = h;
                D_8010EE54_thwomp_pull[side][0] = D_8010EE28_thwomp_pull[side] - 300.0f;
            } else {
                s32 m = D_8010EE30_thwomp_pull[side];

                if (D_8010EF70_thwomp_pull[m] == 0.0f && D_8010EE30_thwomp_pull[side] != 0 && D_8010EE30_thwomp_pull[side] < 20) {
                    D_8010EF70_thwomp_pull[D_8010EE30_thwomp_pull[side]] = sindf(m / 20.0 * 180.0);
                }
                HmfModelData[obj->model[k + 4]].pos.y =
                    (D_8010EE30_thwomp_pull[side] != 0) ? D_8010EF70_thwomp_pull[D_8010EE30_thwomp_pull[side]] * 100.0f : 0.0f;
                if (D_8010EE30_thwomp_pull[side] == 20) {
                    if (k == 0) {
                        D_8010F564_thwomp_pull[side] = 2;
                        TP_SE(side, 0x336);
                    }
                    func_8001C258_main(obj->model[k + 49], 4, 0);
                    func_8010AF18_thwomp_pull(obj->model[k + 49], 0);
                    D_8010EE54_thwomp_pull[side][D_8010EE50_thwomp_pull[side]] = D_8010EE28_thwomp_pull[side] - 300.0f;
                    D_8010EE64_thwomp_pull[side][D_8010EE50_thwomp_pull[side]] = 0;
                    D_8010EE64_thwomp_pull[side][(D_8010EE50_thwomp_pull[side] + 1) % 2] = 1;
                    func_8001C258_main(obj->model[D_8010EE50_thwomp_pull[side] + 24], 4, 0);
                    func_8010AF18_thwomp_pull(obj->model[D_8010EE50_thwomp_pull[side] + 24], 0);
                    D_8010EF4C_thwomp_pull[side][k] = 22;
                    D_8010EF54_thwomp_pull[side][k] = D_8010EE28_thwomp_pull[side];
                }
            }
            if (D_8010EE34_thwomp_pull[side][k] != 0) {
                if ((D_8010EE24_thwomp_pull & 1) == side % 2) {
                    f64 v;

                    f = D_8010EE34_thwomp_pull[side][k] / 15.0;
                    f = 1.0f - (1.0f - f) * (1.0f - f);
                    f = f * 0.5 + 0.5;
                    v = rand8() / 256.0 * 10.0 * f;
                    f = ((D_8010EE24_thwomp_pull & 3) >= 2) ? -v : v;
                    HmfModelData[obj->model[k + 4]].rot.z = f;
                } else {
                    HmfModelData[obj->model[k + 4]].rot.z *= 0.5;
                }
            } else {
                HmfModelData[obj->model[k + 4]].rot.z = 0.0f;
            }
        }
        for (k = 0; k < 3; k++) {
            Hu3DModelPosSet(obj->model[k + 49], HmfModelData[obj->model[k + 4]].pos.x, 0.0f,
                            HmfModelData[obj->model[k + 4]].pos.z + D_8010EF54_thwomp_pull[side][k] - D_8010EE28_thwomp_pull[side]);
            if (D_8010EF4C_thwomp_pull[side][k] == 1) {
                func_8001C258_main(obj->model[k + 49], 4, 4);
            }
            TP_DEC(D_8010EF4C_thwomp_pull[side][k]);
        }
        for (k = 0; k < side * 2 + 1; k++) {
            if (D_8010EF40_thwomp_pull[k + side] == 11) {
                func_8001C624_main(obj->model[k + 1], HmfModelData[obj->motion[k + 3]].unk02, 0, 20, 1);
            }
            TP_DEC(D_8010EF40_thwomp_pull[k + side]);
            func_8001C258_main(obj->model[k + 1], 4,
                               ((D_8010EF40_thwomp_pull[k + side] & 1) || (D_8010F566_thwomp_pull == side && D_8010F588_thwomp_pull > 0.0f)) ? 4 : 0);
            func_8001C258_main(obj->model[k + 42], 4,
                               ((D_8010EF40_thwomp_pull[k + side] & 1) && !(D_8010F566_thwomp_pull == side && D_8010F588_thwomp_pull != 0.0f)) ? 4 : 0);
        }
        if (side == 1) {
            k = rand8() & 1;
            if (D_8010EE28_thwomp_pull[k] <= -10210.0f) {
                w = k;
            } else if (D_8010EE28_thwomp_pull[1 - k] <= -10210.0f) {
                w = 1 - k;
            } else {
                w = -1;
            }
            if (w != -1 && D_8010F566_thwomp_pull == 5) {
                D_8010F566_thwomp_pull = w;
            }
        }
        D_8010EE28_thwomp_pull[side] = (D_8010EE28_thwomp_pull[side] < -10950.0f) ? -10950.0f : D_8010EE28_thwomp_pull[side];
        D_8010F520_thwomp_pull[side] = D_8010EE28_thwomp_pull[side] / 10280.0f + 1.0f;
        D_8010F520_thwomp_pull[side] = (D_8010F520_thwomp_pull[side] < 0.0f) ? 0.0f : D_8010F520_thwomp_pull[side];
        for (k = 0; k < 1; k++) {
            for (i = 0; i < 2; i++) {
                Hu3DModelPosSet(obj->model[i + 24], 0.0f, 0.0f, D_8010EE54_thwomp_pull[side][i] - D_8010EE28_thwomp_pull[side] - 0.0f);
                if (D_8010EE64_thwomp_pull[side][i] < 60 && D_8010EE64_thwomp_pull[side][i] + 1 >= 60) {
                    func_8001C258_main(obj->model[i + 24], 4, 4);
                    func_8001C6A8_main(obj->model[i + 24], 0.0f);
                }
                D_8010EE64_thwomp_pull[side][i] +=
                    (D_8010EE64_thwomp_pull[side][i] != 0 && D_8010EE64_thwomp_pull[side][i] < 60 &&
                     (D_8010EE30_thwomp_pull[side] != 0 && D_8010EE30_thwomp_pull[side] < 20)) *
                    3;
                if (D_8010EE64_thwomp_pull[side][i] < 60) {
                    func_8001C6A8_main(obj->model[i + 24], D_8010EE64_thwomp_pull[side][i]);
                }
            }
        }
        for (k = 0; k < side * 2 + 1; k++) {
            HmfModel *hm = &HmfModelData[obj->model[1]];
            f32 a2;
            f32 b2;
            f32 g;
            f32 ofsA[8] = { 23.0f, 56.0f, 0.0f, 35.0f, 7.0f, 19.0f, 23.0f, 0.0f };
            f32 ofsB[8] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -40.0f, 0.0f, 0.0f };

            if (hm->unk02 == HmfModelData[obj->motion[3]].unk02) {
                a2 = ofsA[D_8010F4F8_thwomp_pull[side + k]->unk03];
            } else if (hm->unk02 == HmfModelData[obj->motion[6]].unk02) {
                a2 = ofsB[D_8010F4F8_thwomp_pull[side + k]->unk03];
            } else {
                a2 = 0.0f;
            }
            b2 = a2;
            if (hm->unk04 != 0xFF) {
                if (hm->unk04 == HmfModelData[obj->motion[3]].unk02) {
                    b2 = ofsA[D_8010F4F8_thwomp_pull[side + k]->unk03];
                } else if (hm->unk04 == HmfModelData[obj->motion[6]].unk02) {
                    b2 = ofsB[D_8010F4F8_thwomp_pull[side + k]->unk03];
                } else {
                    b2 = 0.0f;
                }
            }
            g = (hm->unk0E < hm->unk0C && hm->unk0C > 0) ? (f32)hm->unk0E / (f32)hm->unk0C : 1.0f;
            g = a2 * (1.0f - g) + b2 * g;
            Hu3DModelPosSet(obj->model[k + 1], D_8010F578_thwomp_pull[side + k], D_8010F510_thwomp_pull[side + k],
                            g + D_8010F540_thwomp_pull[side + k]);
        }
        for (k = 0; k < 3; k++) {
            f32 g2;

            x = D_8010F578_thwomp_pull[side + side * k];
            y = D_8010F510_thwomp_pull[side + side * k] + 75.0f - ((D_8010F566_thwomp_pull == 0) ? D_8010F588_thwomp_pull * 105.0f : 0.0f);
            z = D_8010F540_thwomp_pull[side + side * k] - 50.0f;
            dx = (HmfModelData[obj->model[k + 4]].rot.z != 0.0f) ? sindf(HmfModelData[obj->model[k + 4]].rot.z) * 20.6426 * 5.0 : 0.0;
            px = HmfModelData[obj->model[k + 4]].pos.x - ((side != 0) ? dx * 1.5 : dx);
            dy = (HmfModelData[obj->model[k + 4]].rot.z != 0.0f) ? cosdf(HmfModelData[obj->model[k + 4]].rot.z) * 20.6426 * 5.0 : 20.6426 * 5.0;
            py = HmfModelData[obj->model[k + 4]].pos.y + ((side != 0) ? dy * 1.5 : dy);
            pz = HmfModelData[obj->model[k + 4]].pos.z + ((side != 0) ? 79.0315 * 1.5 : 79.0315);
            vx = px - x;
            vy = py - y;
            vz = pz - z;
            len = HuSqrtf(vx * vx + vy * vy + vz * vz);
            vz = -vz;
            ay = atan2df(-vx, vz);
            g2 = atan2df(vy, vz);
            ax = g2 * (1.0f - ((ay > 0.0f) ? ay / 90.0f : -ay / 90.0f) / 2.0f);
            Hu3DModelPosSet(obj->model[k + 8], x, y, z);
            Hu3DModelRotSet(obj->model[k + 8], 360.0f - (ax + 90.0f), ay + 180.0f, 0.0f);
            {
                f32 near[2][3] = { { 282.0f, 199.0f, 282.0f }, { 268.0f, 187.0f, 268.0f } };
                f32 far[2][3] = { { 276.0f, 170.0f, 276.0f }, { 183.0f, 92.0f, 183.0f } };

                near[side][k] = near[side][k] * 0.625 + far[side][k] * 0.375;
                far[side][k] *= (k != 0) ? 0.5 : 0.625;
                if (len < far[side][k]) {
                    f = 1.0f;
                } else if (near[side][k] < len) {
                    f = 0.0f;
                } else {
                    f = 1.0f - (len - far[side][k]) / (near[side][k] - far[side][k]);
                }
            }
            Hu3DModelScaleSet(obj->model[k + 8], 1.0f, len / 500.0, 1.0f);
            func_80016FB4_main(obj->model[k + 8], D_8010F528_thwomp_pull, f * 60.0f);
        }
        func_8001C258_main(obj->model[16], 4, 4);
        func_8001C258_main(obj->model[22], 4, 4);
        func_8001C258_main(obj->model[17], 4, 4);
        func_8001C258_main(obj->model[23], 4, 4);
        func_8001C258_main(obj->model[33], 4, 4);
        for (k = 0; k < 4; k++) {
            f32 dd = D_8010EE28_thwomp_pull[side] - 3000.0f;
            f32 ff = dd / 1000.0f;

            rem = dd - (s32)ff * 1000;
            w = ff + 3.0f - k;
            if (w >= -11 && w <= 0) {
                if (w == -4 || w == -7 || w == -10) {
                    zz = (f32)(500 - k * 1000) - rem;
                    if (zz + 750.0f > -3000.0f) {
                        func_8001C258_main(obj->model[33], 4, 0);
                        Hu3DModelPosSet(obj->model[33], -515.0f, 85.0f, zz - 250.0f);
                        switch (D_8010EF28_thwomp_pull[side]) {
                            case 1: {
                                f32 e1;
                                f32 e2;

                                Hu3DModelPosSet(obj->model[35], (e1 = D_8010EE68_thwomp_pull[side][0]) + -515.0f, (e2 = D_8010EE88_thwomp_pull[side][0]) + 85.0f, (f32)(500 - k * 1000) - rem - 250.0f + D_8010EEA8_thwomp_pull[side][0]);
                            } break;
                            case 2:
                                Hu3DModelPosSet(obj->model[34], D_8010EE68_thwomp_pull[side][0], D_8010EE88_thwomp_pull[side][0],
                                                D_8010EEA8_thwomp_pull[side][0] - D_8010EE28_thwomp_pull[side]);
                                Hu3DModelPosSet(obj->model[38], D_8010EE68_thwomp_pull[side][0], 0.0f,
                                                D_8010EEA8_thwomp_pull[side][0] - D_8010EE28_thwomp_pull[side]);
                                break;
                            case 3:
                                Hu3DModelPosSet(obj->model[36], 0.0f, 0.0f, D_8010EEA8_thwomp_pull[side][0] - D_8010EE28_thwomp_pull[side] + 35.0f);
                                D_8010EF2C_thwomp_pull[side] += 1.0f;
                                break;
                        }
                    }
                }
                func_8001C258_main(obj->model[k + 12], 4, 4);
                func_8001C258_main(obj->model[k + 18], 4, 4);
                w = (w == 0) ? 16 : (w == -11) ? 17
                                               : k + 12;
                if (D_8010F588_thwomp_pull < 1.0f || D_8010F566_thwomp_pull == side) {
                    func_8001C258_main(obj->model[w], 4, 0);
                }
                Hu3DModelPosSet(obj->model[w], 0.0f, 0.0f, (f32)(500 - k * 1000) - rem);
                w = (w != 45) ? w + 6 : k + 18;
                if (D_8010F588_thwomp_pull < 1.0f || D_8010F566_thwomp_pull == side) {
                    func_8001C258_main(obj->model[w], 4, 0);
                }
                Hu3DModelPosSet(obj->model[w], 0.0f, 0.0f, (f32)(500 - k * 1000) - rem);
            }
        }
    }
    for (side = 0; side < 2; side++) {
        f32 ofx[2][3] = { { 3.0f, 1.0f, -6.5f }, { 11.0f, -0.5f, -11.0f } };
        f32 ofy[2][3] = { { 76.0f, 81.5f, 76.0f }, { 106.5f, 107.0f, 110.0f } };
        f32 scx[2][3] = { { 0.813f, 0.781f, 0.828f }, { 0.008f, -0.188f, -0.117f } };
        f32 scy[2][3] = { { 0.883f, 0.773f, 0.906f }, { -0.117f, -0.141f, -0.117f } };

        obj = D_8010F568_thwomp_pull[side];
        for (k = 0; k < 3; k++) {
            Hu3DModelPosSet(obj->model[k + 46], HmfModelData[obj->model[k + 4]].pos.x + ofx[side][k],
                            HmfModelData[obj->model[k + 4]].pos.y + ofy[side][k], HmfModelData[obj->model[k + 4]].pos.z);
            Hu3DModelScaleSet(obj->model[k + 46], HmfModelData[obj->model[k + 4]].scale.x + scx[side][k],
                              HmfModelData[obj->model[k + 4]].scale.y + scy[side][k],
                              HmfModelData[obj->model[k + 4]].scale.z + scx[side][k]);
            if (D_8010F588_thwomp_pull == 0.0f && CRotM[side].x == -16.0f && HmfModelData[obj->model[k + 4]].rot.z == 0.0f) {
                func_8001C258_main(obj->model[k + 46], 4, 0);
                func_8001C258_main(obj->model[k + 4], 4, 4);
            } else {
                func_8001C258_main(obj->model[k + 4], 4, 0);
                func_8001C258_main(obj->model[k + 46], 4, 4);
            }
        }
    }
    D_8010EE24_thwomp_pull++;
}
