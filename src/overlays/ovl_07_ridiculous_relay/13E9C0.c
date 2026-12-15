#include "common.h"
#include "overlays/minigame.h"

void func_80106D4C_ridiculous_relay(void);

void func_8010AF04_ridiculous_relay(omObjData *, s8);

void func_8010B4A8_ridiculous_relay(omObjData *);

void func_80012B14_main(s32, Vec *, f32 *);

extern u16 D_800A1902_main;

void func_80105D40_ridiculous_relay(omObjData *);
void func_801066A0_ridiculous_relay(omObjData *);
void func_8010AE4C_ridiculous_relay(omObjData *);
void func_8010AE80_ridiculous_relay(omObjData *);
void func_8010AEAC_ridiculous_relay(omObjData *);
void func_8010AED8_ridiculous_relay(omObjData *);
extern omObjData *D_801119BC_ridiculous_relay;
extern omObjData *D_80111A20_ridiculous_relay[4];
extern s16 D_80110E60_ridiculous_relay[];
extern D_80111B50_vine_with_me_Struct D_80110CB0_ridiculous_relay;

void func_801059A0_ridiculous_relay(void) {
    omObjData *temp_v0;
    omObjData *temp_v0_2;
    s16 n;

    func_800142A0_main(0x30);
    omInitObjMan(50, 0);
    func_8004A208_main();
    D_800CD280_main = 1;
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 120.0f);
    ScissorSet(1, 0.0f, 120.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 240.0f, 511.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 640.0f, 720.0f, 511.0f);
    Hu3DCamSetPerspective(0, 22.619865f, 375.0f, 1250.0f);
    Hu3DCamSetPerspective(1, 22.619865f, 375.0f, 1250.0f);
    HmfLightMaxSet(1);
    HmfLightDirSet(0, 0.0f, 0.0f, 90.0f);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(1, 0.0f, 40.0f, 110.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    CenterM[0].x = 0.0f;
    CenterM[0].y = 0.0f;
    CenterM[0].z = 0.0f;
    CRotM[0].x = 0.0f;
    CRotM[0].y = 0.0f;
    CRotM[0].z = 0.0f;
    CZoomM[0] = 468.75f;
    CenterM[1].x = 0.0f;
    CenterM[1].y = 0.0f;
    CenterM[1].z = 0.0f;
    CRotM[1].x = 0.0f;
    CRotM[1].y = 0.0f;
    CRotM[1].z = 0.0f;
    CZoomM[1] = 468.75f;
    omAddObj(0, 0, 0, -1, func_80105D40_ridiculous_relay);
    temp_v0 = omAddObj(8, 35, 35, -1, func_801066A0_ridiculous_relay);
    D_801119BC_ridiculous_relay = temp_v0;
    omSetStatBit(temp_v0, 0xA0);
    D_80111A20_ridiculous_relay[0] = omAddObj(3, 3, 12, -1, func_8010AE4C_ridiculous_relay);
    D_80111A20_ridiculous_relay[1] = omAddObj(3, 3, 12, -1, func_8010AE80_ridiculous_relay);
    D_80111A20_ridiculous_relay[2] = omAddObj(3, 3, 12, -1, func_8010AEAC_ridiculous_relay);
    D_80111A20_ridiculous_relay[3] = omAddObj(3, 3, 12, -1, func_8010AED8_ridiculous_relay);
    temp_v0_2 = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    temp_v0_2->work[0] = 2;
    omSetStatBit(temp_v0_2, 0xA0);
    func_80045010_main(D_80110E60_ridiculous_relay, 1);
    WipeCreateIn(0xFF, 0x10);
    D_80110CB0_ridiculous_relay.unk01 = 2;
    n = -1;
    D_80110CB0_ridiculous_relay.unk1C = 45;
    D_80110CB0_ridiculous_relay.unk1E = 9000;
    D_80110CB0_ridiculous_relay.unk03 = 0;
    D_80110CB0_ridiculous_relay.unk02 = 1;
    D_80110CB0_ridiculous_relay.unk22 = 45;
    D_80110CB0_ridiculous_relay.unk24 = 165;
    D_80110CB0_ridiculous_relay.unk04 = 0;
    D_80110CB0_ridiculous_relay.unk05 = 0;
    D_80110CB0_ridiculous_relay.unk20 = n;
    func_800E5EA0_minigame(&D_80110CB0_ridiculous_relay);
}

typedef struct RelayTeamEntry {
    /* 0x00 */ s8 player;
    /* 0x01 */ char unk01;
    /* 0x02 */ s8 pad;
    /* 0x03 */ char unk03;
    /* 0x04 */ s8 unk04;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ s32 unk08;
} RelayTeamEntry;
extern RelayTeamEntry *D_80111970_ridiculous_relay[4];
extern s8 D_801119C0_ridiculous_relay;
extern s32 D_801119C8_ridiculous_relay;
extern u16 D_801119CC_ridiculous_relay;
extern s32 D_801119D4_ridiculous_relay;
extern s16 D_801119D8_ridiculous_relay;
extern u8 D_801119DA_ridiculous_relay;
extern s32 D_80111A30_ridiculous_relay[3];
extern RelayTeamEntry D_80111940_ridiculous_relay[4];
extern u8 D_801119B8_ridiculous_relay[];
extern f32 D_8011199C_ridiculous_relay[2];
extern f32 D_801119A8_ridiculous_relay[4];
extern f32 D_80111980_ridiculous_relay[7];
extern f32 D_801119C4_ridiculous_relay;
extern f32 D_801119D0_ridiculous_relay;
extern f32 D_801119DC_ridiculous_relay;
extern f32 D_80111A50_ridiculous_relay;
void func_80108DE8_ridiculous_relay(Gfx **, s32, s32);
void func_80105F48_ridiculous_relay(void);

void func_80105D40_ridiculous_relay(omObjData *obj) {
    s32 i;
    u8 group;

    D_801119CC_ridiculous_relay = 0;
    D_801119D8_ridiculous_relay = 0;
    D_801119D4_ridiculous_relay = 0;
    D_801119C8_ridiculous_relay = 0;
    D_801119C0_ridiculous_relay = 5;
    D_801119DA_ridiculous_relay = 0;
    D_801119D0_ridiculous_relay = D_801119DC_ridiculous_relay = D_80111A50_ridiculous_relay = D_801119C4_ridiculous_relay =
        D_8011199C_ridiculous_relay[0] = D_8011199C_ridiculous_relay[1] = 0.0f;
    D_801119A8_ridiculous_relay[0] = D_801119A8_ridiculous_relay[1] = D_801119A8_ridiculous_relay[2] =
        D_801119A8_ridiculous_relay[3] = 0.0f;
    D_80111980_ridiculous_relay[0] = D_80111980_ridiculous_relay[1] = D_80111980_ridiculous_relay[2] =
        D_80111980_ridiculous_relay[3] = D_80111980_ridiculous_relay[4] = D_80111980_ridiculous_relay[5] =
            D_80111980_ridiculous_relay[6] = 0.0f;
    D_80111A30_ridiculous_relay[0] = D_80111A30_ridiculous_relay[1] = D_80111A30_ridiculous_relay[2] = -1;
    for (i = 0; i < 4; i++) {
        D_80111970_ridiculous_relay[i] = &D_80111940_ridiculous_relay[i];
        bzero(D_80111970_ridiculous_relay[i], sizeof(RelayTeamEntry));
    }
    for (i = 0; i < 4; i++) {
        D_801119B8_ridiculous_relay[i] = group = GwPlayer[i].group;
        D_80111970_ridiculous_relay[group]->player = i;
        D_80111970_ridiculous_relay[group]->pad = GwPlayer[i].pad;
        D_80111970_ridiculous_relay[group]->unk03 = GwPlayer[i].chr;
        D_80111970_ridiculous_relay[group]->unk01 = group;
        D_80111970_ridiculous_relay[group]->unk04 = (GwPlayer[i].stat & 1) ? GwPlayer[i].cpu_difficulty : -1;
    }
    func_8001AC8C_main(0, func_80108DE8_ridiculous_relay, 2);
    obj->func = (void (*)(omObjData *))func_80105F48_ridiculous_relay;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110E60_ridiculous_relay);

/* RelayTeamEntry is defined above func_80105D40_ridiculous_relay */

typedef struct RelayHud {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ char unk01[0x11];
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ char unk15[7];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
} RelayHud;

extern RelayTeamEntry *D_80111970_ridiculous_relay[4];
extern s8 D_801119C0_ridiculous_relay;
extern s32 D_801119C8_ridiculous_relay;
extern u16 D_801119CC_ridiculous_relay;
extern s32 D_801119D4_ridiculous_relay;
extern s16 D_801119D8_ridiculous_relay;
extern u8 D_801119DA_ridiculous_relay;
extern s32 D_80111A30_ridiculous_relay[3];
extern RelayHud D_80110CB6_ridiculous_relay;
void func_80045ED0_main(s32);

void func_80105F48_ridiculous_relay(void) {
    s32 i;
    u8 j;
    RelayTeamEntry *p;

    D_801119D4_ridiculous_relay++;
    D_801119C8_ridiculous_relay++;
    if (D_801119D8_ridiculous_relay == 1 && D_801119D4_ridiculous_relay == 0x1F && D_801119CC_ridiculous_relay == 0 && D_800D530C_main == 0) {
        HuAudSeqPlay(0x32);
    }
    func_800E6F40_minigame();
    switch (D_801119D8_ridiculous_relay) {
        case 0:
            if (D_801119D4_ridiculous_relay == 1 && D_801119CC_ridiculous_relay == 0 && D_800D530C_main == 0) {
                D_80111A30_ridiculous_relay[0] = HuAudFXPlay(0x32D);
                D_80111A30_ridiculous_relay[1] = HuAudFXPlay(0x32E);
            }
            if (func_800E6E8C_minigame() == 1) {
                D_801119D8_ridiculous_relay = 1;
                D_801119D4_ridiculous_relay = 0;
            }
            break;
        case 1:
            if (func_800E6E8C_minigame() == 2) {
                D_801119D8_ridiculous_relay = 2;
                D_801119D4_ridiculous_relay = 0;
            }
            break;
        case 2:
            if (D_801119C0_ridiculous_relay == 5) {
                if (func_800E6E8C_minigame() == 3) {
                    if (D_801119C0_ridiculous_relay == 5) {
                        D_801119D8_ridiculous_relay = 5;
                        D_801119C0_ridiculous_relay = 4;
                    } else {
                        D_801119D8_ridiculous_relay = 3;
                    }
                    D_801119D4_ridiculous_relay = 0;
                }
            } else {
                D_801119D8_ridiculous_relay = 3;
                D_801119D4_ridiculous_relay = 0;
            }
            if (D_801119D8_ridiculous_relay != 3) {
                break;
            }
        case 3:
            if (D_801119D4_ridiculous_relay == 0) {
                if (func_800E6E8C_minigame() != 3) {
                    func_800E6F1C_minigame();
                }
                if (D_80111A30_ridiculous_relay[2] != -1) {
                    HuAudFXStop((s16)D_80111A30_ridiculous_relay[2]);
                    D_80111A30_ridiculous_relay[2] = -1;
                }
                if (D_801119C0_ridiculous_relay == 0) {
                    D_80110CB6_ridiculous_relay.unk00 = 0;
                    D_80110CB6_ridiculous_relay.unk12 = D_80111970_ridiculous_relay[0]->player;
                    GwPlayer[D_80111970_ridiculous_relay[0]->player].bonusCoin = 10;
                } else {
                    D_80110CB6_ridiculous_relay.unk00 = 2;
                    D_80110CB6_ridiculous_relay.unk12 = D_80111970_ridiculous_relay[3]->player;
                    D_80110CB6_ridiculous_relay.unk13 = D_80111970_ridiculous_relay[1]->player;
                    D_80110CB6_ridiculous_relay.unk14 = D_80111970_ridiculous_relay[2]->player;
                    GwPlayer[D_80111970_ridiculous_relay[1]->player].bonusCoin = 10;
                    GwPlayer[D_80111970_ridiculous_relay[2]->player].bonusCoin = 10;
                    GwPlayer[D_80111970_ridiculous_relay[3]->player].bonusCoin = 10;
                }
            }
            if (D_801119D4_ridiculous_relay == 2) {
                func_800E6F34_minigame(0x1E);
            }
            if (D_801119D4_ridiculous_relay == 0xF) {
                for (i = 0; i < 3; i++) {
                    if (D_80111A30_ridiculous_relay[i] != -1) {
                        func_8004AEF0_main(D_80111A30_ridiculous_relay[i], 0xF);
                        D_80111A30_ridiculous_relay[i] = -1;
                    }
                }
            }
            if (func_800E6E8C_minigame() == 4) {
                D_801119D8_ridiculous_relay = 4;
                D_801119D4_ridiculous_relay = 0;
            }
            break;
        case 5:
            if (D_801119D4_ridiculous_relay == 1) {
                D_80110CB6_ridiculous_relay.unk00 = 4;
                D_80110CB6_ridiculous_relay.unk1C = 0x4B;
                D_80110CB6_ridiculous_relay.unk1E = 0x90;
            }
            if (func_800E6E8C_minigame() == 4) {
                D_801119D8_ridiculous_relay = 6;
                D_801119D4_ridiculous_relay = 0;
            }
            break;
        case 4:
            if (D_801119D4_ridiculous_relay == 0x1E) {
                if (D_801119C0_ridiculous_relay == 0) {
                    func_8001C5B4_main(D_80111A20_ridiculous_relay[0]->model[0], D_80111A20_ridiculous_relay[0]->motion[3]);
                    func_8001C814_main(D_80111A20_ridiculous_relay[0]->model[0], 3, 0);
                    func_80045ED0_main(D_80111970_ridiculous_relay[0]->unk08);
                } else if (D_801119C0_ridiculous_relay == 1) {
                    func_8001C5B4_main(D_80111A20_ridiculous_relay[3]->model[0], D_80111A20_ridiculous_relay[3]->motion[3]);
                    func_8001C814_main(D_80111A20_ridiculous_relay[3]->model[0], 3, 0);
                    func_80045ED0_main(D_80111970_ridiculous_relay[3]->unk08);
                }
            }
        case 6:
            if (func_800E6E8C_minigame() == 5) {
                D_801119D8_ridiculous_relay = 7;
                D_801119D4_ridiculous_relay = 0;
            }
            break;
        case 7:
            if (D_801119D4_ridiculous_relay == 1) {
                WipeCreateOut(0, 0x14);
            } else if (D_801119D4_ridiculous_relay >= 0x20) {
                D_801119CC_ridiculous_relay = 1;
            }
            break;
    }
    if (_CheckFlag(0xF) != 0 && D_800D530C_main == 0 && D_801119DA_ridiculous_relay == 0 && (u16)D_801119D8_ridiculous_relay == 2) {
        for (j = 0; j < 2; j++) {
            p = D_80111970_ridiculous_relay[j];
            if (p->unk04 == -1 && (D_800D5558_main[p->pad] & 0x10)) {
                D_801119DA_ridiculous_relay = 1;
            }
        }
    }
    if (D_801119CC_ridiculous_relay != 0 || D_800D530C_main != 0 || D_801119DA_ridiculous_relay != 0) {
        if (D_800D530C_main != 0 && D_801119DA_ridiculous_relay == 0) {
            D_801119DA_ridiculous_relay = 1;
        }
        if (D_801119DA_ridiculous_relay != 0) {
            if (D_801119DA_ridiculous_relay == 1) {
                WipeCreateOut(0, 0x14);
                HuAudSeqFadeOut(0x14);
                func_8004AB0C_main(0x14);
            }
            D_801119DA_ridiculous_relay++;
            if (D_801119DA_ridiculous_relay >= 0x19) {
                HuAudSeqFadeOut(0x1E);
                omOvlReturnEx(1);
            }
        } else {
            HuAudSeqFadeOut(0x1E);
            omOvlReturnEx(1);
        }
    }
}

typedef struct RrSprModelEntry {
    /* 0x00 */ u16 model;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ u8 pad[0x20];
} RrSprModelEntry;
extern RrSprModelEntry *D_800CBB60_main;
s16 func_800329B4_main(void *);

s16 func_80106610_ridiculous_relay(s32 file, s16 *out, s32 attr) {
    void *data = DataRead(file);
    s16 n = func_800329B4_main(data);
    s16 spr;

    HuMemMemoryFreePerm(data);
    spr = HmfSprModelCreate((void *)-1, (u16)attr, 0);
    *out = spr;
    D_800CBB60_main[(u16)spr].unk02 = n;
    return D_800CBB60_main[(u16)spr].model;
}

extern s16 D_801119E0_ridiculous_relay[];
extern s16 D_80111A40_ridiculous_relay[];
extern s16 D_80111A58_ridiculous_relay[];
void func_80106D28_ridiculous_relay(void);

void func_801066A0_ridiculous_relay(omObjData *obj) {
    s32 files[31] = {
        0x0028001B,
        0x0028001C,
        0x0028001E,
        0x0028001F,
        0x00280020,
        0x0028001D,
        0x00280021,
        0x00280022,
        0x00280023,
        0x00210008,
        0x00210009,
        0x0021000A,
        0x0021000B,
        0x0021000C,
        0x0021000D,
        0x0021000E,
        0x0021000F,
        0x00280029,
        0x00280024,
        0x00280025,
        0x00280026,
        0x00280027,
        0x00280028,
        0x00280013,
        0x00280014,
        0x00280015,
        0x00280016,
        0x00280017,
        0x00280018,
        0x00280019,
        0x0028001A,
    };
    s16 i;

    for (i = 0; i < 31; i++) {
        D_801119E0_ridiculous_relay[i] = func_8000B838_main(files[i]);
        D_80111A58_ridiculous_relay[i] = InitEspriteSlot(D_801119E0_ridiculous_relay[i], 0, 0);
        func_8000BB94_main(D_80111A58_ridiculous_relay[i]);
    }
    obj->model[0] = func_8000B108_main(0xA00E7, 0x4B9);
    omSetSca(obj, 0.3125f, 0.3125f, 0.3125f);
    func_8001C8A8_main(obj->model[0], 2);
    obj->model[2] = func_8000B108_main(0x28000E, 0x39);
    Hu3DModelPosSet(obj->model[2], 3787.5f, -26.25f, 0.0f);
    Hu3DModelScaleSet(obj->model[2], 0.125f, 0.125f, 0.125f);
    func_8001C8A8_main(obj->model[2], 1);
    obj->model[3] = func_8000B108_main(0x28000F, 0x4B9);
    Hu3DModelPosSet(obj->model[3], 3787.5f, -31.25f, 0.0f);
    Hu3DModelScaleSet(obj->model[3], 0.125f, 0.125f, 0.125f);
    func_8001C8A8_main(obj->model[3], 2);
    obj->model[1] = func_8000B108_main(0x280010, 0x4B9);
    Hu3DModelScaleSet(obj->model[1], 0.125f, 0.125f, 0.125f);
    func_8001C8A8_main(obj->model[1], 2);
    for (i = 0; i < 5; i++) {
        obj->model[i + 12] = func_80106610_ridiculous_relay(0x280011, &D_80111A40_ridiculous_relay[i], 0x639);
        func_8001C8A8_main(obj->model[i + 12], 1);
        Hu3DModelScaleSet(obj->model[i + 12], 0.7565625f, 0.7565625f, 0.7565625f);
    }
    for (i = 0; i < 2; i++) {
        obj->model[i + 10] = func_80106610_ridiculous_relay(0x280012, &D_80111A40_ridiculous_relay[5], 0x639);
        func_8001C8A8_main(obj->model[i + 10], 1);
        Hu3DModelScaleSet(obj->model[i + 10], 0.7565625f, 0.7565625f, 0.7565625f);
    }
    obj->model[4] = func_80106610_ridiculous_relay(0xB, &D_80111A40_ridiculous_relay[7], 0x639);
    func_8001C258_main(obj->model[4], 4, 4);
    Hu3DModelScaleSet(obj->model[4], 1.6549804f, 0.9457031f, 0.9457031f);
    func_8001C8A8_main(obj->model[4], 1);
    for (i = 0; i < 18; i++) {
        if (i == 0) {
            obj->model[17] = func_8000B108_main(0x280006, 0x4B9);
        } else {
            obj->model[i + 17] = Hu3DModelLink(obj->model[17]);
        }
        func_8001C258_main(obj->model[i + 17], 4, 4);
        func_8001C2FC_main(obj->model[i + 17], 0x70000000, 0x70000000);
        Hu3DModelScaleSet(obj->model[i + 17], 0.15625f, 0.15625f, 0.15625f);
        func_8001C8A8_main(obj->model[i + 17], 2);
    }
    obj->model[6] = func_8000B108_main(0x28000C, 0x4B9);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8001C814_main(obj->model[6], 2, 2);
    Hu3DModelScaleSet(obj->model[6], 0.15625f, 0.15625f, 0.15625f);
    func_8001C8A8_main(obj->model[6], 2);
    obj->model[7] = func_8000B108_main(0x28000D, 0x4B9);
    func_8001C258_main(obj->model[7], 4, 4);
    Hu3DModelScaleSet(obj->model[7], 0.15625f, 0.15625f, 0.15625f);
    func_8001C8A8_main(obj->model[7], 2);
    obj->model[8] = Hu3DModelLink(obj->model[7]);
    func_8001C258_main(obj->model[8], 4, 4);
    Hu3DModelScaleSet(obj->model[8], 0.15625f, 0.15625f, 0.15625f);
    func_8001C8A8_main(obj->model[8], 2);
    func_8001C814_main(obj->model[8], 2, 2);
    obj->model[9] = func_8000B108_main(0x28000D, 0x839);
    func_8001C258_main(obj->model[9], 4, 4);
    Hu3DModelScaleSet(obj->model[9], 0.15625f, 0.15625f, 0.15625f);
    func_8001C8A8_main(obj->model[9], 2);
    func_8001C814_main(obj->model[9], 2, 2);
    obj->model[5] = func_8000B108_main(0x370003, 0x82D);
    func_8001FA68_main(obj->model[5]);
    func_8001C8A8_main(obj->model[5], 1);
    Hu3DModelScaleSet(obj->model[5], 0.125f, 0.125f, 0.125f);
    obj->func = (void (*)(omObjData *))func_80106D28_ridiculous_relay;
}

void func_80106D28_ridiculous_relay(void) {
    func_80106D4C_ridiculous_relay();
    func_80049F98_main();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F34_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F40_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F7C_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F84_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F8C_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_80106D4C_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110FA8_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110FC8_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_80108DE8_ridiculous_relay);

void func_8010AE4C_ridiculous_relay(omObjData *obj) {
    func_8010AF04_ridiculous_relay(obj, 0);
    obj->func = func_8010B4A8_ridiculous_relay;
}

void func_8010AE80_ridiculous_relay(omObjData *arg0) {
    func_8010AF04_ridiculous_relay(arg0, 1);
    arg0->func = NULL;
}

void func_8010AEAC_ridiculous_relay(omObjData *arg0) {
    func_8010AF04_ridiculous_relay(arg0, 2);
    arg0->func = NULL;
}

void func_8010AED8_ridiculous_relay(omObjData *arg0) {
    func_8010AF04_ridiculous_relay(arg0, 3);
    arg0->func = NULL;
}

void func_8001EF6C_main(s16, s16, char *);

void func_8010AF04_ridiculous_relay(omObjData *obj, s8 type) {
    s32 hi[8] = { 2, 3, 7, 4, 5, 6, 8, 9 };
    s32 lo[8] = { 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 3 };
    s32 item[4] = { 0, 1, 3, 5 };
    u16 chr = (s8)D_80111970_ridiculous_relay[type]->unk03;

    D_80111970_ridiculous_relay[type]->unk08 = (rand8() & 1) ? 0x2F : 0x30;
    obj->model[0] = func_8000B108_main((hi[chr] << 16) | lo[chr], 0x4B9);
    switch (type) {
        case 0:
        case 3:
            func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
            func_8000B460_main(obj, 1, func_80017BB8_main(chr, (type != 0) ? 0x7D : 0x7C));
            func_8000B460_main(obj, 3, func_80017BB8_main(chr, D_80111970_ridiculous_relay[type]->unk08));
            func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x3A));
            func_8000B460_main(obj, 5, func_80017BB8_main(chr, 4));
            func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x1F));
            if (type == 3) {
                func_8001C258_main(obj->model[0], 4, 4);
            }
            func_8001C814_main(obj->model[0], 1, 1);
            break;
        case 1:
            func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x7E));
            obj->model[2] = func_8000B108_main(0x280002, 0x4B9);
            Hu3DModelScaleSet(obj->model[2], 0.15625f, 0.15625f, 0.15625f);
            func_8001C8A8_main(obj->model[2], (type == 0) ? 1 : 2);
            func_8001EF6C_main(obj->model[2], obj->model[0], "item_hook");
            func_8001C258_main(obj->model[2], 0x4000, 0x4000);
            break;
        case 2:
            func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x7F));
            func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x80));
            func_8001C258_main(obj->model[0], 4, 4);
            obj->model[2] = func_8000B108_main(0x280004, 0x4B9);
            Hu3DModelScaleSet(obj->model[2], 0.15625f, 0.15625f, 0.15625f);
            func_8001C814_main(obj->model[2], 1, 1);
            func_8001C8A8_main(obj->model[2], (type == 0) ? 1 : 2);
            break;
    }
    D_80111970_ridiculous_relay[type]->unk08 |= hi[chr] << 16;
    omSetSca(obj, 0.15625f, 0.15625f, 0.15625f);
    func_8001C5B4_main(obj->model[0], obj->motion[1]);
    func_8001C2FC_main(obj->model[0], 0x600, 0x400);
    func_8001C8A8_main(obj->model[0], (type != 0) ? 2 : 1);
    obj->model[1] = func_8000B108_main(item[type] | 0x280000, 0x4B9);
    Hu3DModelScaleSet(obj->model[1], 0.15625f, 0.15625f, 0.15625f);
    func_8001C8A8_main(obj->model[1], (type == 0) ? 1 : 2);
    if (type == 2) {
        func_8000B460_main(obj, 7, 0x280007);
        func_8000B460_main(obj, 8, 0x280008);
        func_8000B460_main(obj, 9, 0x280009);
        func_8000B460_main(obj, 10, 0x28000A);
        func_8000B460_main(obj, 11, 0x28000B);
    }
}

f32 func_8010B474_ridiculous_relay(f32 x) {
    Vec in;
    f32 out[2];

    in.x = x;
    in.y = 0.0f;
    in.z = 0.0f;
    func_80012B14_main(1, &in, out);
    return out[0];
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_8011108C_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_801110D4_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_8011111C_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111164_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111178_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111184_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111194_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_801111A4_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_801111B4_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_8010B4A8_ridiculous_relay);

s16 func_80110BF4_ridiculous_relay(s16 seNo) {
    if (D_800A1902_main == 0) {
        return 0;
    }
    if (seNo == 0) {
        return 0;
    }
    return func_8004AC5C_main(seNo, 0);
}

s16 func_80110C3C_ridiculous_relay(s16 seNo, s16 player) {
    if (D_800A1902_main == 0) {
        return 0;
    }
    if (seNo == 0) {
        return 0;
    }
    return func_8004AC5C_main(seNo + GwPlayer[player].chr + 1, 0);
}
