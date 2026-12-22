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
extern const s16 D_80110E60_ridiculous_relay[];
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

const s16 D_80110E60_ridiculous_relay[] = {
    -32160, -32159, -32158, -32157, -32156, -32155, -32154, -32153, -32152, -32151, -32150, -32149,
    -32148, -32147, -32146, -32145, -32144, -32143, -32142, -32141, -32140, -32139, -32138, -32137,
    -32136, -32135, 0, 0,
};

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

typedef struct {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} RRSprSlot; // Size 0x24

extern Gfx *gMainGfxPos;
extern RRSprSlot *D_800CD1DC_main;
extern Gfx D_80110CD8_ridiculous_relay[];
extern u8 D_80110D68_ridiculous_relay;

#define RR_RAW(pkt, a, b)       \
    {                           \
        Gfx *_g = (Gfx *)(pkt); \
        _g->words.w0 = (a);     \
        _g->words.w1 = (b);     \
    }

void func_80106D4C_ridiculous_relay(void) {
    f32 scales[3] = { 0.25f, 0.5f, 0.8f };
    s32 tbl[15] = { 3, 2, 3, 4, 3, 4, 3, 4, 3, 4, 3, 4, 3, 2, 3 };
    u8 flags[6] = { 1, 1, 1, 1, 1, 1 };
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    f32 x0;
    f32 x1;
    f32 y0;
    f32 y1;
    f32 scroll;
    s32 xl;
    s32 yl;
    s32 xh;
    s32 yh;
    s32 k;
    s32 j;
    s32 i;
    s32 m;
    s32 n;
    s32 sel;
    s16 *slots = D_80111A58_ridiculous_relay;
    s32 num;
    s32 ofs;

    gSPDisplayList(gMainGfxPos++, D_80110CD8_ridiculous_relay);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    gDPSetRenderMode(gMainGfxPos++, 0x553048, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xE0);
    sel = 0;
    spr = HuSprGet(D_800CD1DC_main[slots[0]].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    for (k = 0; k < 3; k++) {
        if (k == 0) {
            sel = 0;
            spr = HuSprGet(D_800CD1DC_main[slots[0]].unk04, 0);
            tex = &spr->unk_84->unk00[spr->unk_90];
            if (flags[0] != 0) {
                gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
            } else {
                gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
            }
        }
        if (k == 1) {
            for (j = 0; j < 2; j++) {
                for (i = 0; i < 15; i++) {
                    ofs = -D_8011199C_ridiculous_relay[j] * scales[k] + (i - 1) * 320;
                    if (ofs <= -320 || ofs > 320) {
                        continue;
                    }
                    for (m = 0; m < 6; m++) {
                        y0 = (m % 3) * 40;
                        if ((m % 3) < 2) {
                            y1 = y0 + 41.0f;
                        } else {
                            y1 = y0 + 32.0f;
                        }
                        for (n = 0; n < 3; n++) {
                            if (j == 0) {
                                x0 = n * 40 + 31;
                            } else {
                                x0 = n * 40 + 120;
                            }
                            if (n == 2) {
                                x1 = x0 + (j == 0 ? 9.0f : 27.0f);
                            } else {
                                x1 = x0 + 41.0f;
                            }
                            xl = ((m < 3 ? y0 + 13.0f : y0 + 197.0f) + ofs) * 4.0f;
                            yl = x0 * 4.0f;
                            xh = ((m < 3 ? y1 + 13.0f : y1 + 197.0f) + ofs) * 4.0f;
                            yh = (s32)(x1 * 4.0f) - (j == 1 && n == 2) * 3;
                            if (xl >= 0x500 || yl >= 0x3C0 || xh < 0 || yh < 0) {
                                continue;
                            }
                            sel = (m < 3) ? 1 : 5;
                            spr = HuSprGet(D_800CD1DC_main[slots[sel]].unk04, 0);
                            tex = &spr->unk_84->unk00[spr->unk_90];
                            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
                            gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 112, 0, (s32)y0, (s32)(x0 - 31.0f), (s32)y1, (s32)(x1 - 31.0f), 0,
                                               G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                            gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, 0, y0 * 32.0f, (x0 - 31.0f) * 32.0f, 1024, 1024);
                        }
                    }
                }
            }
        } else {
            for (j = 0; j < 2; j++) {
                for (i = 0; i < 15; i++) {
                    ofs = -D_8011199C_ridiculous_relay[j] * scales[k] + (i - 1) * 320;
                    if (ofs <= -320 || ofs > 320) {
                        continue;
                    }
                    if (k != 0 && k != 1) {
                        if (k == 2) {
                            sel = tbl[i];
                        } else {
                            sel = 0;
                        }
                        spr = HuSprGet(D_800CD1DC_main[slots[sel]].unk04, 0);
                        tex = &spr->unk_84->unk00[spr->unk_90];
                        if (flags[sel] != 0) {
                            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
                        } else {
                            gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
                        }
                    }
                    for (m = 0; m < 8; m++) {
                        y0 = m * 40;
                        y1 = y0 + 40.0f + (f32)(m < 7 ? 1 : 0);
                        for (n = 0; n < 3; n++) {
                            x0 = (n + j * 3) * 40 + (k == 2 && n == 0 && j == 0) * 34;
                            x1 = x0 + 40.0f + (n == 2 ? (j == 0 ? 0.0 : -0.75) : 1.0);
                            xl = (y0 + ofs) * 4.0f;
                            yl = x0 * 4.0f;
                            xh = (y1 + ofs) * 4.0f;
                            yh = x1 * 4.0f;
                            if (xl >= 0x500 || yl >= 0x3C0 || xh < 0 || yh < 0) {
                                continue;
                            }
                            if (k == 2) {
                                x0 -= 34.0f;
                                x1 -= 34.0f;
                                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, (s32)y0, (s32)x0, (s32)y1, (s32)x1, 0,
                                                   G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                            } else if (flags[sel] != 0) {
                                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, (s32)y0, (s32)x0, (s32)y1, (s32)x1, 0,
                                                   G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                            } else {
                                gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 320, 0, (s32)y0, (s32)x0, (s32)y1, (s32)x1, 0,
                                                      G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                            }
                            gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, 0, y0 * 32.0f, x0 * 32.0f, 1024, 1024);
                        }
                    }
                    if (k == 2) {
                        num = (i - 1) * 50;
                        if (num >= 50 && num <= 550) {
                            for (m = 0; m < 3; m++) {
                                s16 xs[4] = { 0x9F, 0x9F, 0x87, 0x87 };
                                s16 ys[4] = { 0x2F, 0x93, 0x2F, 0x93 };
                                s16 x;
                                s16 y;

                                if (num == 50 && m == 0) {
                                    continue;
                                }
                                spr = HuSprGet(D_800CD1DC_main[D_80111A58_ridiculous_relay[(m == 0) ? num / 100 + 17 : (m == 1) ? num / 10 % 10 + 17
                                                                                                                                : 17]]
                                                   .unk04,
                                               0);
                                tex = &spr->unk_84->unk00[spr->unk_90];
                                gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
                                gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 10, 0, 0, 0, 10, 14, 0,
                                                      G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                                x = xs[(num / 100 * 100 == num - 50) ? j + 2 : j];
                                y = ys[(num / 100 * 100 == num - 50) ? j + 2 : j];
                                xl = (x + ofs + m * 8 - ((num == 50) ? 4 : 0)) * 4;
                                yl = y * 4;
                                xh = (x + 10 + ofs + m * 8 - ((num == 50) ? 4 : 0)) * 4;
                                yh = (y + 14) * 4;
                                gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, 0, 0, 0, 1024, 1024);
                            }
                        }
                    }
                }
            }
        }
    }
    for (j = 0; j < 1; j++) {
        gDPPipeSync(gMainGfxPos++);
        if (j == 0) {
            gDPSetRenderMode(gMainGfxPos++, 0x553048, 0);
            gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
            gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0x80);
        } else {
            gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
            gDPSetAlphaCompare(gMainGfxPos++, G_AC_NONE);
            gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xE0);
            gDPSetPrimColor(gMainGfxPos++, 0, 0, 0x00, 0x00, 0x00, 0xA0);
            RR_RAW(gMainGfxPos++, 0xFCFF97FF, 0xFF2CFE7F);
        }
        spr = HuSprGet(D_800CD1DC_main[D_80111A58_ridiculous_relay[(j == 0) ? 6 : 7]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        for (i = 0; i < 2; i++) {
            scroll = D_8011199C_ridiculous_relay[j] + D_80111A50_ridiculous_relay + 640.0f;
            ofs = -(scroll - (s32)(scroll / 320.0f) * 320) + i * 320;
            for (m = 0; m < 8; m++) {
                f32 v;

                y0 = m * 40;
                y1 = y0 + 40.0f + (m < 7 ? 1.0f : 0.0f);
                x1 = j * 10 + 26;
                v = 0.0f;
                xl = (y0 + ofs) * 4.0f;
                yl = (j * 125 + 115 - (j * 10 + 26)) * 4;
                xh = (y1 + ofs) * 4.0f - 1.0f;
                yh = (j * 125 + 115) * 4;
                if (xl >= 0x500 || xh < 0) {
                    continue;
                }
                gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 320, 0, (s32)y0, 0, (s32)y1, (s32)x1, 0,
                                      G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, 0, y0 * 32.0f, v * 32.0f, 1024, 1024);
            }
        }
    }
}

void func_80108DE8_ridiculous_relay(Gfx **arg0, s32 arg1, s32 arg2) {
    HuSprite *spr;
    HuSprite_Unk84_Unk00_Struct *tex;
    f32 x1;
    f32 x0;
    f32 scroll;
    f32 y;
    f32 h;
    s32 ofs;
    s32 w;
    s32 hh;
    s32 sw;
    s32 i;
    s32 j;
    s32 k;
    s32 m;

    D_80110D68_ridiculous_relay = (D_80110D68_ridiculous_relay == 0);
    if (D_80110D68_ridiculous_relay != 0) {
        return;
    }
    gSPDisplayList(gMainGfxPos++, D_80110CD8_ridiculous_relay);
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    for (i = 1; i < 2; i++) {
        gDPPipeSync(gMainGfxPos++);
        if (i == 0) {
            gDPSetRenderMode(gMainGfxPos++, 0x553048, 0);
            gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
            gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0x80);
        } else {
            gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
            gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
            gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0x80);
            gDPSetPrimColor(gMainGfxPos++, 0, 0, 0x00, 0x00, 0x00, 0xA0);
            RR_RAW(gMainGfxPos++, 0xFCFF97FF, 0xFF2CFE7F);
        }
        spr = HuSprGet(D_800CD1DC_main[D_80111A58_ridiculous_relay[i == 0 ? 6 : 7]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        for (k = 0; k < 2; k++) {
            scroll = D_801119D0_ridiculous_relay * 16.0f + D_8011199C_ridiculous_relay[i] + 640.0f;
            ofs = -(scroll - (s32)(scroll / 320.0f) * 320) + k * 320;
            for (j = 0; j < 8; j++) {
                s32 xl, yl, xh, yh;
                f32 v;

                x0 = j * 40;
                x1 = x0 + 40.0f + (j < 7 ? 1 : 0);
                h = i * 10 + 26;
                v = 0.0f;
                xl = (x0 + ofs) * 4.0f;
                yl = (((D_801119DC_ridiculous_relay * -16.0f + 120.0f) * i + 120.0f) - h) * 4.0f;
                xh = (x1 + ofs) * 4.0f - 1.0f;
                yh = ((D_801119DC_ridiculous_relay * -16.0f + 240.0f) * i + 120.0f) * 4.0f;
                if (xl >= 0x500 || xh < 0) {
                    continue;
                }
                {
                    gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 320, 32, (s32)x0, 0, (s32)x1, (s32)h, 0,
                                          G_TX_NOMIRROR | G_TX_WRAP, G_TX_MIRROR, G_TX_NOMASK, 5, G_TX_NOLOD, G_TX_NOLOD);
                    gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, 0, x0 * 32.0f, v * 32.0f, 1024, 1024);
                }
            }
        }
    }
    RR_RAW(gMainGfxPos++, 0xFCFFFFFF, 0xFFFCF279);
    gDPSetRenderMode(gMainGfxPos++, 0x553048, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xE0);
    for (i = 0; i < 8; i++) {
        f32 xoff[8] = { 40.0f, -40.0f, 40.0f, -40.0f, 40.0f, -40.0f, 0.0f, 0.0f };
        f32 scale[8] = { 0.75f, 0.75f, 0.75f, 0.75f, 0.75f, 0.75f, 0.75f, 0.75f };
        s32 xl, yl, xh, yh, dsdx, dtdy;

        if (D_80111980_ridiculous_relay[i < 7 ? i : 6] == 0.0f) {
            continue;
        }
        w = (i == 7) ? 20 : 50;
        hh = (i == 7) ? 22 : 50;
        sw = (i >= 2 && i < 6) ? 80 : w;
        if (i == 7) {
            scale[7] = sindf((D_801119C8_ridiculous_relay % 12) / 12.0 * 360.0) * 0.125 + 0.8125;
        }
        x0 = D_80111980_ridiculous_relay[i < 7 ? i : 6] + xoff[i] - (f32)(sw / 2) * scale[i];
        x1 = D_80111980_ridiculous_relay[i < 7 ? i : 6] + xoff[i] + (f32)(sw / 2) * scale[i];
        if (x0 > 320.0f || x1 < 0.0f) {
            continue;
        }
        spr = HuSprGet(D_800CD1DC_main[D_80111A58_ridiculous_relay[i + 23]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        if (i < 2 || i >= 6) {
            gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, w, hh, 0, 0, w, hh, 0,
                                  G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
            if (i >= 6) {
                y = sindf((D_801119C8_ridiculous_relay % 30) / 30.0 * 360.0) * 4.0f + 159.0f;
            } else {
                y = 159.0f;
            }
            xl = x0 * 4.0f;
            yl = (y - (f32)(hh / 2) * scale[i] - (i == 7 ? 3 : 0)) * 4.0f;
            xh = x1 * 4.0f;
            yh = (y + (f32)(hh / 2) * scale[i] - (i == 7 ? 3 : 0)) * 4.0f - 3.0f;
            dsdx = w * 4.0 / (xh - xl) * 1024.0;
            dtdy = hh * 4.0 / (yh - yl) * 1024.0;
            gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, 0, 0, 0, dsdx, dtdy);
        } else {
            for (m = 0; m < 3; m++) {
                y = (m == 0) ? 0.0f : (m == 1) ? 17.0f
                                               : 34.0f;
                h = (m == 0) ? 19.0f : (m == 1) ? 36.0f
                                                : 49.0f;
                gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 80, 50, 0, (s32)y, 80, (s32)h, 0,
                                   G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
                gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
                xl = x0 * 4.0f;
                yl = (y * scale[i] + 134.0f + (1.0f - scale[i]) * 25.0f) * 4.0f;
                xh = x1 * 4.0f;
                yh = (h * scale[i] + 134.0f + (1.0f - scale[i]) * 25.0f) * 4.0f;
                dsdx = 320.0 / (xh - xl) * 1024.0;
                dtdy = (h - y) * 4.0 / (yh - yl) * 1024.0;
                yh -= 3;
                gSPScisTextureRectangle(gMainGfxPos++, xl, yl, xh, yh, 0, 0, (s32)(y * 32.0f), dsdx, dtdy);
            }
        }
    }
    spr = HuSprGet(D_800CD1DC_main[D_80111A58_ridiculous_relay[8]].unk04, 0);
    tex = &spr->unk_84->unk00[spr->unk_90];
    gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
    gDPSetRenderMode(gMainGfxPos++, 0x552048, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_NONE);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0x00);
    for (j = 0; j < 6; j++) {
        gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 28, j * 59, 0, j * 59 + 60, 28, 0,
                           G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        x0 = j * 59;
        x1 = j * 59 + 60;
        x1 = (x1 > 320.0f) ? 320.0f : x1;
        gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        gSPScisTextureRectangle(gMainGfxPos++, (s32)(x0 * 4.0f), 106 * 4, (s32)(x1 * 4.0f), 134 * 4, 0, (s32)(x0 * 32.0f), 0, 1024, 1024);
    }
    RR_RAW(gMainGfxPos++, 0xFCFFFFFF, 0xFFFCF279);
    gDPSetRenderMode(gMainGfxPos++, 0x5041C8, 0);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetBlendColor(gMainGfxPos++, 0x00, 0x00, 0x00, 0xE0);
    for (i = 0; i < 4; i++) {
        spr = HuSprGet(D_800CD1DC_main[D_80111A58_ridiculous_relay[9 + D_80111970_ridiculous_relay[i]->unk03]].unk04, 0);
        tex = &spr->unk_84->unk00[spr->unk_90];
        if (D_80111970_ridiculous_relay[i]->unk03 == 7) {
            gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
        } else {
            gDPLoadTLUT_pal16(gMainGfxPos++, 0, spr->unk_84->unk0C);
        }
        if (D_80111970_ridiculous_relay[i]->unk03 == 7) {
            gDPLoadTextureTile(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, G_IM_SIZ_8b, 18, 18, 0, 0, 18, 18, 0,
                               G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        } else {
            gDPLoadTextureTile_4b(gMainGfxPos++, tex->unk00, G_IM_FMT_CI, 18, 18, 0, 0, 18, 18, 0,
                                  G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        }
        switch (i) {
            case 0:
                x0 = D_801119A8_ridiculous_relay[0] * 255.0f + 24.0f;
                break;
            case 1:
                x0 = D_801119A8_ridiculous_relay[1] * 79.0f + 24.0f;
                break;
            case 2:
                x0 = D_801119A8_ridiculous_relay[2] * 61.0f + 120.0f;
                break;
            case 3:
                x0 = D_801119A8_ridiculous_relay[3] * 79.0f + 200.0f;
                break;
        }
        y = (i > 0) ? 120.0f : 102.0f;
        gSPScisTextureRectangle(gMainGfxPos++, (s32)x0 * 4, (s32)(y * 4.0f), ((s32)x0 + 18) * 4, (s32)((y + 18.0f) * 4.0f), 0, 0, 0, 1024, 1024);
    }
    gDPPipeSync(gMainGfxPos++);
    gDPSetBlendColor(gMainGfxPos++, 0xFF, 0xFF, 0xFF, 0x00);
    gDPPipeSync(gMainGfxPos++);
}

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

extern u32 D_80110D6C_ridiculous_relay;
extern u32 D_80110D70_ridiculous_relay[];
extern u8 D_80110D78_ridiculous_relay;
extern u16 D_80110D7C_ridiculous_relay[18];
extern f32 D_80110DA0_ridiculous_relay[2];
extern u16 D_80110DA8_ridiculous_relay;
extern f32 D_80110DAC_ridiculous_relay[4];
extern f32 D_80110DBC_ridiculous_relay[4];
extern f32 D_80110DCC_ridiculous_relay[4];
extern f32 D_80110DDC_ridiculous_relay[4];
extern s16 D_80110DEE_ridiculous_relay[];
extern s16 D_80110DF0_ridiculous_relay[];
extern s16 D_80110DF2_ridiculous_relay[];
extern s16 D_80110DF4_ridiculous_relay[2];
extern s16 D_80110DF8_ridiculous_relay[2];
extern u32 D_80110DFC_ridiculous_relay[2];
extern u8 D_80110E04_ridiculous_relay;
extern f32 D_80110E08_ridiculous_relay;
extern u8 D_80110E0C_ridiculous_relay[3];
extern u8 D_80110E0F_ridiculous_relay;
extern u8 D_80110E10_ridiculous_relay;
extern u8 D_80110E11_ridiculous_relay;
extern u8 D_80110E12_ridiculous_relay;
extern f32 D_80110E14_ridiculous_relay;
extern u8 D_80110E18_ridiculous_relay;
extern f32 D_80110E1C_ridiculous_relay;
extern f32 D_80110E20_ridiculous_relay[2];
extern f32 D_80110E28_ridiculous_relay[2];
extern f32 D_80110E30_ridiculous_relay[2];
extern u16 D_80110E38_ridiculous_relay[2];
extern u8 D_80110E3C_ridiculous_relay[2];
extern u32 D_80110E40_ridiculous_relay[4];
extern u8 D_80110E50_ridiculous_relay;
extern f32 D_80110E54_ridiculous_relay;
extern f32 D_801117F0_ridiculous_relay;
extern f32 D_801117F8_ridiculous_relay[18];
extern f32 D_80111840_ridiculous_relay[18];
extern f32 D_80111888_ridiculous_relay[18];
extern f32 D_801118D0_ridiculous_relay[18];
extern f32 D_80111918_ridiculous_relay;
extern f32 D_8011191C_ridiculous_relay;
extern f32 D_80111920_ridiculous_relay;
extern f32 D_80111924_ridiculous_relay;
extern f32 D_80111928_ridiculous_relay;
extern f32 D_8011192C_ridiculous_relay;
extern f32 D_80111930_ridiculous_relay;
extern f32 D_80111934_ridiculous_relay;
extern f32 D_80111938_ridiculous_relay;
extern f32 D_8011193C_ridiculous_relay;
extern s32 D_80111A38_ridiculous_relay;
void func_8004AE00_main(s16, s16);
s16 func_80110BF4_ridiculous_relay(s16 seNo);
s16 func_80110C3C_ridiculous_relay(s16 seNo, s16 player);
#define RR_DAMP(r) ((r) < -10.0f ? (r) + 9.0f - (r) * 0.1 : ((r) > 10.0f ? (r) - 9.0f - (r) * 0.1 : 0.0f))
#define RR_SC 0.0289351851851851853
void func_8010B4A8_ridiculous_relay(omObjData *obj) {
    f32 hx[18] = { 0.0f, 32.0f, 64.0f, 96.0f, 128.0f, 128.0f, 160.0f, 192.0f, 224.0f, 256.0f, 288.0f, 320.0f, 352.0f, 384.0f, 384.0f, 416.0f, 448.0f, 480.0f };
    f32 hy[18] = { 0.0f, 1.0f, -1.0f, 0.0f, 1.0f, -1.0f, 1.0f, 0.0f, -1.0f, 1.0f, -1.0f, 1.0f, 0.0f, 1.0f, -1.0f, -1.0f, 0.0f, 1.0f };
    f32 hpx[5];
    f32 hpy[5];
    u8 hidx[5];
    f32 cam[2] = { CenterM[0].x, CenterM[1].x };
    int n = 0;
    s16 tbl[9][4] = {
        { 4, 3, 3, 2 },
        { 12, 10, 9, 8 },
        { 3, 2, 2, 2 },
        { 2, 3, 2, 2 },
        { 6, 7, 6, 6 },
        { 3, 5, 4, 3 },
        { 0, 0, 0, 0 },
        { 10, 15, 30, 40 },
        { 0, 0, 0, 0 },
    };
    f32 ofs[5] = { 0.0f, 27.0f, 54.0f, 81.0f, 54.0f };
    f32 wave[3];
    u8 mode;

    int i;
    int j;
    int k;
    omObjData *o;
    RelayTeamEntry *e;
    f32 sx;
    f32 sy;

    mode = ((D_801119D8_ridiculous_relay == 1 && D_801119D4_ridiculous_relay >= 63) || D_801119D8_ridiculous_relay == 2) ? 1 : ((D_801119D8_ridiculous_relay == 1 && D_801119D4_ridiculous_relay < 63) || D_801119D8_ridiculous_relay == 0) ? 2
                                                                                                                                                                                                                                            : 0;
    for (i = 0; i < 7; i++) {
        D_80111980_ridiculous_relay[i] = 0.0f;
    }
    D_801119D0_ridiculous_relay = D_80110D6C_ridiculous_relay % 1200 / 1200.0 * 20.0;
    D_801119DC_ridiculous_relay = sindf(D_80110D6C_ridiculous_relay * 4) * 0.2;
    wave[0] = sindf(D_80110D6C_ridiculous_relay % 60 * 6) * 20.0f;
    wave[1] = sindf(D_80110D6C_ridiculous_relay % 60 * 6 + 120) * 20.0f;
    wave[2] = sindf(D_80110D6C_ridiculous_relay % 60 * 6 + 240) * 20.0f;

    for (i = 0; i < 18; i++) {
        f32 x = 2.0 * (hx[i] + 60.0f) * 100.0 / 4.0 * 0.125;

        if (CenterM[0].x - 137.5 < x && x < CenterM[0].x + 137.5) {
            if (n >= 5) {
                break;
            }
            hidx[n] = i;
            hpx[n] = x;
            hpy[n] = (hy[i] * 200.0 + wave[i % 3] + D_80110D7C_ridiculous_relay[i] * 10.5) * 0.125;
            Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[n + 12], hpx[n], hpy[n], -250.0f);
            Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[n + 12], hpx[n], hpy[n], 0.0f);
            func_8001C258_main(D_801119BC_ridiculous_relay->model[n + 12], 4, 0);
            n++;
        }
    }
    for (i = n; i < 5; i++) {
        func_8001C258_main(D_801119BC_ridiculous_relay->model[i + 12], 4, 4);
    }

    for (j = 0; j < 2; j++) {
        int y;
        if (D_80110E20_ridiculous_relay[j] <= -1000.0f) {
            y = D_80110E38_ridiculous_relay[j];

            if (y != 0 && D_801119D8_ridiculous_relay == 2 && D_80110DAC_ridiculous_relay[0] >= 50.0 && D_80110DAC_ridiculous_relay[0] < 1775.0) {
                D_80110E38_ridiculous_relay[j] = y - 1;
            }
        }
        if (D_80110E20_ridiculous_relay[j] <= -1000.0f && D_80110E38_ridiculous_relay[j] == 0 && D_801119D8_ridiculous_relay == 2 && D_80110DAC_ridiculous_relay[0] >= 50.0 && D_80110DAC_ridiculous_relay[0] < 1775.0) {

            D_80110E20_ridiculous_relay[j] = CenterM[0].x + 125.0;
            HuAudFXPlay(0x332);
            i = (u8)(rand8() % 9);
            if (D_801119D8_ridiculous_relay == 2 && D_80110DAC_ridiculous_relay[0] > D_80110DAC_ridiculous_relay[D_80110D78_ridiculous_relay + 1]) {
                f32 near[3] = { 16382.0f, 16382.0f, 16382.0f };
                float best = 0.0f;
                int start = (u8)(rand8() % 3);
                y = (*D_80111A20_ridiculous_relay)->trans.y / 0.125 + 125.0;

                y = (y >= 100) ? 2 : (y > -100);
                for (i = 0; i < n; i++) {
                    k = (s32)hy[hidx[i]] + 1;

                    if (D_80110D7C_ridiculous_relay[hidx[i]] == 0 && D_80111A20_ridiculous_relay[0]->trans.x < hpx[i] + 12.5) {
                        near[k] = (near[k] > hpx[i] + 100.0f - D_80111A20_ridiculous_relay[0]->trans.x) ? hpx[i] + 100.0f - D_80111A20_ridiculous_relay[0]->trans.x : near[k];
                    }
                }
                for (i = 0, k = 0; i < 3; i++) {
                    if (near[(i + start) % 3] + ((y == (i + start) % 3) ? 1.0f : 0.0f) > best) {
                        k = (i + start) % 3;
                        best = near[(i + start) % 3] + ((y == (i + start) % 3) ? 1.0f : 0.0f);
                    }
                }
                if (near[0] != 16382.0f || near[1] != 16382.0f || near[2] != 16382.0f) {
                    i = k * 3 + (u8)(rand8() % 3);
                } else {
                    i = (u8)(rand8() % 9);
                }
            }
            D_80110E28_ridiculous_relay[j] = ((i / 3 - 1) * 200 + (i % 3 - 1) * 40) * 0.125;
        }
        D_80110E20_ridiculous_relay[j] -= D_80110E30_ridiculous_relay[j] * RR_SC;
        if (D_80110E20_ridiculous_relay[j] <= CenterM[0].x - 137.5 && D_80110E20_ridiculous_relay[j] > -1000.0f) {
            D_80110E20_ridiculous_relay[j] = -1000.0f;
            D_80110E38_ridiculous_relay[j] = (D_80110DAC_ridiculous_relay[0] < 250.0) ? 20 : (D_80110DAC_ridiculous_relay[0] > 1250.0) ? 0
                                                                                                                                       : (s32)((1250.0 - D_80110DAC_ridiculous_relay[0]) / 1000.0 * 20.0);
        }
        if (D_80110E20_ridiculous_relay[j] <= -1000.0f) {
            func_8001C258_main(D_801119BC_ridiculous_relay->model[j + 10], 4, 4);
        } else {
            Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[j + 10], D_80110E20_ridiculous_relay[j], D_80110E28_ridiculous_relay[j], 0.0f);
            func_8001C258_main(D_801119BC_ridiculous_relay->model[j + 10], 4, 0);
        }
    }

    o = D_80111A20_ridiculous_relay[0];
    e = D_80111970_ridiculous_relay[0];
    D_80110D70_ridiculous_relay[0] += (D_80110D70_ridiculous_relay[0] != 0 && D_80110D70_ridiculous_relay[0] != 99 && D_80110D70_ridiculous_relay[0] != 199 && D_80110D70_ridiculous_relay[0] != 299);
    if (D_80110D70_ridiculous_relay[0] != 0 && D_80110D70_ridiculous_relay[0] < 100 && D_80110DAC_ridiculous_relay[0] > 1900.0) {
        D_80110D70_ridiculous_relay[0] = 100;
        Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[4], o->trans.x + 12.5, o->trans.y - 3.125, o->trans.z);
        func_8001C258_main(D_801119BC_ridiculous_relay->model[4], 4, 0);
        func_8001C258_main(o->model[1], 4, 4);
    }
    if (D_80110D70_ridiculous_relay[0] >= 100) {
        func_8001C258_main(o->model[0], 4, 0);
        if (D_80110D70_ridiculous_relay[0] == 100) {
            D_80111918_ridiculous_relay = o->trans.x;
            D_8011191C_ridiculous_relay = o->trans.y;
            D_80111924_ridiculous_relay = 0.0f;
            D_80111928_ridiculous_relay = 90.0f;
            D_80111920_ridiculous_relay = 2.0 * (D_80110DCC_ridiculous_relay[0] * RR_SC);
            func_8001C5B4_main(o->model[0], o->motion[5]);
            func_8001C814_main(o->model[0], 2, 0);
            func_8001C6A8_main(o->model[0], 14.0f);
        }
        if (D_80110D70_ridiculous_relay[0] == 203) {
            func_8001C624_main(o->model[0], HmfModelData[o->motion[0]].unk02, 0, 30, 2);
        }
        if (D_80110D70_ridiculous_relay[0] < 200) {
            D_80111918_ridiculous_relay += D_80111920_ridiculous_relay;
            D_8011191C_ridiculous_relay += D_80111924_ridiculous_relay;
            D_80111924_ridiculous_relay -= 0.8125;
            if (D_8011191C_ridiculous_relay <= -20.0) {
                D_8011191C_ridiculous_relay = -20.0f;
                D_80110D70_ridiculous_relay[0] = 200;
                func_8001C624_main(o->model[0], HmfModelData[o->motion[6]].unk02, 10, 4, 0);
            }
        } else if (D_80110D70_ridiculous_relay[0] >= 215 && D_801119C0_ridiculous_relay == 0) {
            D_80111928_ridiculous_relay = RR_DAMP(D_80111928_ridiculous_relay);
        } else if (D_80110D70_ridiculous_relay[0] >= 215) {
            if (D_801119D8_ridiculous_relay == 4 && ((D_801119D4_ridiculous_relay > 30 && D_801119D4_ridiculous_relay < 120 && D_80110D70_ridiculous_relay[0] == 215) || (D_801119D4_ridiculous_relay == 30 && D_801119D4_ridiculous_relay < 120 && D_80110D70_ridiculous_relay[0] >= 215))) {
                D_80110D70_ridiculous_relay[0] = 300;
                func_8001C5B4_main(o->model[0], o->motion[4]);
                func_8001C814_main(o->model[0], 3, 0);
            }
            if (D_80110D70_ridiculous_relay[0] >= 300) {
                D_80111928_ridiculous_relay = RR_DAMP(D_80111928_ridiculous_relay);
            }
        }
        omSetTra(o, D_80111918_ridiculous_relay, D_8011191C_ridiculous_relay, 0.0f);
        omSetRot(o, 0.0f, D_80111928_ridiculous_relay, 0.0f);
    } else {
        sx = (mode == 1 && e->unk04 == -1) ? D_800CBB6E_main[e->pad] : 0.0f;
        sy = (mode == 1 && e->unk04 == -1) ? D_800D20A1_main[e->pad] : 0.0f;
        if (D_80110D70_ridiculous_relay[0] != 0) {
            sx = 0.0f;
            sy = (D_80110DBC_ridiculous_relay[0] < -135.0f) ? 60.0f : 0.0f;
        } else {
            if (mode == 1 && e->unk04 != -1) {
                f32 spd[4] = { 35.0f, 39.0f, 42.0f, 46.0f };
                f32 near[3] = { D_80110E08_ridiculous_relay, D_80110E08_ridiculous_relay, D_80110E08_ridiculous_relay };
                float best = 0.0f;

                i = spd[e->unk04];
                if (D_80110DCC_ridiculous_relay[0] < i - 1) {
                    sx = 50.0f;
                } else if (i + 1 < D_80110DCC_ridiculous_relay[0]) {
                    sx = -50.0f;
                } else {
                    sx = (D_80110DCC_ridiculous_relay[0] - i) * -50.0f;
                }
                sx = (sx < 0.0f) ? 0.0f : sx;
                for (i = 0; i < n; i++) {
                    k = (s32)hy[hidx[i]] + 1;

                    if (D_80110D7C_ridiculous_relay[hidx[i]] == 0 && o->trans.x < hpx[i] + 12.5) {
                        near[k] = (near[k] > hpx[i] + 100.0f - o->trans.x) ? hpx[i] + 100.0f - o->trans.x : near[k];
                    }
                }
                for (j = 0; j < 2; j++) {
                    f32 rng[4] = { 100.0f, 115.0f, 130.0f, 150.0f };
                    f32 ex;
                    f32 px;
                    f32 dx;
                    f32 tt;

                    if (D_80110E28_ridiculous_relay[j] < -12.5) {
                        k = 0;
                    } else if (D_80110E28_ridiculous_relay[j] < 12.5) {
                        k = 1;
                    } else {
                        k = 2;
                    }
                    ex = D_80110E20_ridiculous_relay[j];
                    px = o->trans.x;
                    dx = ex - px;
                    tt = dx / ((D_80110DCC_ridiculous_relay[0] + D_80110E30_ridiculous_relay[j]) * RR_SC);
                    tt = tt * -D_80110E30_ridiculous_relay[j] * RR_SC;
                    if (!(tt < 0.0f && px < tt + ex + 12.5 && dx < rng[e->unk04])) {
                        continue;
                    }
                    near[k] = (tt + ex + 100.0f - px < near[k]) ? tt + ex + 100.0f - px : near[k];
                }
                k = 0;
                for (i = 0; i < 3; i++) {
                    if (near[i] - ((D_80110E04_ridiculous_relay - i > 0) ? D_80110E04_ridiculous_relay - i : i - D_80110E04_ridiculous_relay) > best) {
                        best = near[i] - ((D_80110E04_ridiculous_relay - i > 0) ? D_80110E04_ridiculous_relay - i : i - D_80110E04_ridiculous_relay);
                        k = i;
                    }
                }
                if (near[0] != D_80110E08_ridiculous_relay || near[1] != D_80110E08_ridiculous_relay || near[2] != D_80110E08_ridiculous_relay) {
                    f32 far[4] = { 185.0f, 200.0f, 215.0f, 230.0f };
                    f32 dy[4] = { 30.0f, 37.0f, 44.0f, 50.0f };

                    if (D_80110E04_ridiculous_relay != k) {
                        D_80110E08_ridiculous_relay = far[e->unk04];
                    }
                    D_80110E04_ridiculous_relay = k;
                    i = dy[e->unk04];
                    if (((D_80110E04_ridiculous_relay - 1) * 200.0 - i) * 0.125 > o->trans.y + 15.625) {
                        sy = i;
                    } else if (((D_80110E04_ridiculous_relay - 1) * 200.0 + i) * 0.125 < o->trans.y + 15.625) {
                        sy = -i;
                    }
                }
            }
            sx = (D_80110DF4_ridiculous_relay[0] != 0) ? -50.0f : (sx < -50.0f) ? -50.0f
                                                              : (sx > 50.0f)    ? 50.0f
                                                                                : sx;
            sy = (D_80110DF4_ridiculous_relay[0] != 0) ? 0.0f : (sy < -50.0f) ? -50.0f
                                                            : (sy > 50.0f)    ? 50.0f
                                                                              : sy;
            sy = (D_80110DBC_ridiculous_relay[0] >= 46.0f && sy > 0.0f) ? 0.0f : (D_80110DBC_ridiculous_relay[0] <= -330.0f && sy < 0.0f) ? 0.0f
                                                                                                                                          : sy;
        }
        if (D_80110E18_ridiculous_relay < 31) {
            D_80110DCC_ridiculous_relay[0] += sx / 50.0 * 5.0 / 30.0;
            D_80110DCC_ridiculous_relay[0] = (mode != 2) ? ((D_80110DCC_ridiculous_relay[0] < 34.8333333333333357) ? D_80110DCC_ridiculous_relay[0] + 0.166666666666666657 : (D_80110DCC_ridiculous_relay[0] < 35.0f) ? 35.0f
                                                                                                                                                                         : (D_80110DCC_ridiculous_relay[0] > 46.0f)   ? 46.0f
                                                                                                                                                                                                                      : D_80110DCC_ridiculous_relay[0])
                                                         : 40.0f;
        }
        D_80110DAC_ridiculous_relay[0] += D_80110DCC_ridiculous_relay[0] * RR_SC;
        if (D_80110DAC_ridiculous_relay[0] > 1871.875 && D_80110D70_ridiculous_relay[0] == 0) {
            D_80110D70_ridiculous_relay[0] = 1;
            if (D_801119C0_ridiculous_relay == 5) {
                D_801119C0_ridiculous_relay = 0;
            }
            D_80110E40_ridiculous_relay[0] = D_80110D6C_ridiculous_relay;
        }
        D_80110DAC_ridiculous_relay[0] -= D_80110E54_ridiculous_relay;
        CenterM[0].x = 2.0 * D_80110DAC_ridiculous_relay[0] + 56.25;
        D_80110E54_ridiculous_relay = (D_80110DCC_ridiculous_relay[0] + -40.0f) * 3.0f;
        D_80110DAC_ridiculous_relay[0] += D_80110E54_ridiculous_relay;
        i = (D_80110D70_ridiculous_relay[0] != 0) ? 6 : 3;
        D_80110DDC_ridiculous_relay[0] = (D_80110DDC_ridiculous_relay[0] < sy - i) ? i + D_80110DDC_ridiculous_relay[0] : (sy + i < D_80110DDC_ridiculous_relay[0]) ? D_80110DDC_ridiculous_relay[0] - i
                                                                                                                                                                    : sy;
        D_80110DBC_ridiculous_relay[0] += D_80110DDC_ridiculous_relay[0] / 5.0;
        D_80110DBC_ridiculous_relay[0] = (D_80110DBC_ridiculous_relay[0] > 30.0f) ? 30.0f : (D_80110DBC_ridiculous_relay[0] < -330.0f) ? -330.0f
                                                                                                                                       : D_80110DBC_ridiculous_relay[0];
        omSetTra(o, 2.0 * D_80110DAC_ridiculous_relay[0], D_80110DBC_ridiculous_relay[0] * 0.125, 0.0f);
        omSetRot(o, -90.0f, 90.0 - D_80110DDC_ridiculous_relay[0] / 8.0, D_80110DDC_ridiculous_relay[0] / 4.0 + -90.0);
        Hu3DModelPosSet(o->model[1], o->trans.x, o->trans.y, o->trans.z);
        Hu3DModelRotSet(o->model[1], o->rot.x, o->rot.y, o->rot.z);
    }
    if (D_80110D70_ridiculous_relay[0] < 100) {
        for (i = 0; i < n + 2; i++) {
            f32 ox = (i < n) ? hpx[i] : D_80110E20_ridiculous_relay[i - n];
            f32 oy = (i < n) ? hpy[i] : D_80110E28_ridiculous_relay[i - n];

            if ((i < n || !(D_80110E20_ridiculous_relay[j = i - n] <= -1000.0f)) && mode == 1 && D_80110DF4_ridiculous_relay[0] == 0 && (i >= n || D_80110D7C_ridiculous_relay[hidx[i]] == 0) && D_80110E18_ridiculous_relay == 0) {
                f32 dx = ox - o->trans.x;

                if (dx < 15.625 && dx > -15.625) {
                    f32 ax = ((dx > 0.0f) ? dx : -dx) * 0.75;
                    f64 ay = oy - (o->trans.y + 15.625);
                    f32 ay2;

                    if (!(ay > 0.0)) {
                        ay = -ay;
                    }
                    if (i >= n) {
                        ay *= 0.875;
                    }
                    ay2 = ay;
                    if (HuSqrtf(ax * ax + ay2 * ay2) < 11.25) {
                        if (i < n) {
                            D_80110D7C_ridiculous_relay[hidx[i]] = 1;
                        }
                        D_80110E1C_ridiculous_relay = D_80110DCC_ridiculous_relay[0];
                        D_80110DF4_ridiculous_relay[0] = 60;
                        D_80110E18_ridiculous_relay = 60;
                        D_80110E50_ridiculous_relay = !(i < n);
                        Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[5], ox * 0.5 + o->trans.x * 0.5, oy * 0.5 + o->trans.y * 0.5 + 5.0, 0.0f);
                        Hu3DModelRotSet(D_801119BC_ridiculous_relay->model[5], 0.0f, 0.0f, rand8() / 256.0 * 360.0);
                        Hu3DModelScaleSet(D_801119BC_ridiculous_relay->model[5], 0.1875f, 0.1875f, 0.1875f);
                        func_8001C258_main(D_801119BC_ridiculous_relay->model[5], 4, 0);
                        func_8001F9E4_main(D_801119BC_ridiculous_relay->model[5], 0xFF);
                        o->trans.y += -0.75;
                        omVibrate(D_80111970_ridiculous_relay[0]->player, 20, 0, 20);
                        func_80110C3C_ridiculous_relay(0x286, D_80111970_ridiculous_relay[0]->player);
                        ((s16(*)(s16, s8))func_80110BF4_ridiculous_relay)((s8)D_80111970_ridiculous_relay[0]->unk03 + 0x95, D_80111970_ridiculous_relay[0]->player);
                        if (D_80110E50_ridiculous_relay == 0) {
                            s16 se = HuAudFXPlay(0x333);

                            if (se != -1) {
                                func_8004AE00_main(se, (o->trans.x - CenterM[0].x) / 90.0 * 32.0 + 64.0);
                            }
                        }
                    }
                }
            }
        }
        if (D_80110DF4_ridiculous_relay[0] == 58 || D_80110DF4_ridiculous_relay[0] == 56) {
            i = (D_80110DF4_ridiculous_relay[0] == 58);

            {
                func_8001F9E4_main(D_801119BC_ridiculous_relay->model[5], i ? 0x80 : 0x30);
                Hu3DModelScaleSet(D_801119BC_ridiculous_relay->model[5], i ? 0.28125f : 0.34375f, i ? 0.28125f : 0.34375f, i ? 0.28125f : 0.34375f);
                o->trans.x = (i ? 0.5 : -0.75) + o->trans.x;
            }
        } else if (D_80110DF4_ridiculous_relay[0] == 54) {
            func_8001C258_main(D_801119BC_ridiculous_relay->model[5], 4, 4);
            o->trans.x = o->trans.x + 0.25;
        }
        if (D_80110DF4_ridiculous_relay[0] != 0) {
            Hu3DModelPosSet(o->model[1], o->trans.x, o->trans.y, o->trans.z);
        }
        {
            s16 t = D_80110DF4_ridiculous_relay[0] - 2;

            D_80110DF4_ridiculous_relay[0] = (t < 0) ? 0 : t;
        }
        func_8001C6A8_main(o->model[0], (D_80110DF4_ridiculous_relay[0] != 0) ? (f32)(60 - D_80110DF4_ridiculous_relay[0]) : 0.0f);
        {
            u8 t = D_80110E18_ridiculous_relay;

            if (t != 0) {
                D_80110E18_ridiculous_relay = t - 1;
                if (D_80110E18_ridiculous_relay >= 30) {
                    f32 s = sindf((60 - D_80110E18_ridiculous_relay) / 30.0 * 90.0);

                    D_80110DCC_ridiculous_relay[0] = (1.0f - s) * D_80110E1C_ridiculous_relay + s * 35.0f;
                    D_80110DAC_ridiculous_relay[0] -= (1.0f - sindf((60 - D_80110E18_ridiculous_relay) / 30.0 * 90.0)) / 2.0f * ((D_80110E50_ridiculous_relay != 0) ? 4.0 : 2.5);
                }
                if (D_80110E18_ridiculous_relay < 31) {
                    func_8001C258_main(o->model[0], 4, (D_80110E18_ridiculous_relay % 2) * 4);
                }
            } else {
                func_8001C258_main(o->model[0], 4, 0);
            }
        }
        for (i = 0; i < 18; i++) {
            D_80110D7C_ridiculous_relay[i] += (D_80110D7C_ridiculous_relay[i] != 0 || D_801119D8_ridiculous_relay >= 3) && D_80110D7C_ridiculous_relay[i] < 0xFFFF;
        }
    }
    D_801119A8_ridiculous_relay[0] = (D_80110DAC_ridiculous_relay[0] < 0.0f) ? 0.0f : D_80110DAC_ridiculous_relay[0] / 1868.75f;
    D_801119A8_ridiculous_relay[0] = (D_801119A8_ridiculous_relay[0] >= 1.0f) ? 1.0f : D_801119A8_ridiculous_relay[0];

    o = D_80111A20_ridiculous_relay[1];
    e = D_80111970_ridiculous_relay[1];
    if (D_80110D78_ridiculous_relay == 0 || (D_80110D78_ridiculous_relay == 1 && D_80110DAC_ridiculous_relay[2] < 875.0)) {
        D_80110E0C_ridiculous_relay[0] -= (D_80110D78_ridiculous_relay == 0 && D_80110E0C_ridiculous_relay[0] != 0);
        if (D_80110D78_ridiculous_relay == 0 && mode == 1) {
            u16 btn = D_800D5558_main[e->pad];

            if (((D_80110DEE_ridiculous_relay[0] != 0) ? (btn & 0x6000) : (btn & 0x8000)) || (e->unk04 != -1 && D_80110E0C_ridiculous_relay[0] == 0)) {
                D_80110DEE_ridiculous_relay[0] = 1 - D_80110DEE_ridiculous_relay[0];
                D_80110DF4_ridiculous_relay[1] = (D_80110DF4_ridiculous_relay[1] != 0) ? D_80110DF4_ridiculous_relay[1] : 60;
                D_80110DCC_ridiculous_relay[1] += 4.44444444444444464;
                if (e->unk04 != -1) {
                    D_80110E0C_ridiculous_relay[0] = tbl[0][e->unk04] + rand8() % tbl[3][e->unk04];
                }
            }
        }
        if (mode == 2 && D_80110D6C_ridiculous_relay % 24 == 15) {
            D_80110DF4_ridiculous_relay[1] = (D_80110DF4_ridiculous_relay[1] != 0) ? D_80110DF4_ridiculous_relay[1] : 60;
        }
        D_80110DAC_ridiculous_relay[1] += D_80110DCC_ridiculous_relay[1] * RR_SC;
        D_80110DCC_ridiculous_relay[1] -= D_80110DCC_ridiculous_relay[1] / 6.0 / 5.0 * 0.966666666666666674;
        D_80110DCC_ridiculous_relay[1] = (mode != 2) ? ((D_80110DCC_ridiculous_relay[1] > 43.5) ? 43.5f : (D_80110DCC_ridiculous_relay[1] < -43.5) ? -43.5f
                                                                                                                                                   : D_80110DCC_ridiculous_relay[1])
                                                     : 40.0f;
        if (D_80110DAC_ridiculous_relay[1] > 626.25) {
            D_80110DAC_ridiculous_relay[1] = 626.25f;
            D_80110DCC_ridiculous_relay[1] *= (D_80110DCC_ridiculous_relay[1] > 0.0f) ? -0.25 : 1.0;
            if (D_80110D78_ridiculous_relay == 0) {
                D_80110D78_ridiculous_relay = 1;
                D_80110DFC_ridiculous_relay[0] = 1;
                D_80110DA8_ridiculous_relay = 1;
                D_801117F0_ridiculous_relay = (D_801117F0_ridiculous_relay < 0.5) ? 0.5f : D_801117F0_ridiculous_relay;
                D_80110E40_ridiculous_relay[1] = D_80110D6C_ridiculous_relay;
                omVibrate(D_80111970_ridiculous_relay[2]->player, 2, 3, 10);
            }
        }
        if (D_80110D78_ridiculous_relay == 0) {
            f32 cx = 2.0 * D_80110DAC_ridiculous_relay[1] + 56.25;

            D_801117F0_ridiculous_relay = cam[1] - D_80110DA0_ridiculous_relay[1];
            CenterM[1].x = cx;
        }
        func_8001C258_main(o->model[0], 4, 0);
        omSetTra(o, 2.0 * D_80110DAC_ridiculous_relay[1], D_801119DC_ridiculous_relay * 100.0f * 0.125 + -25.0, 0.0f);
        omSetRot(o, 0.0f, 90.0f, 0.0f);
        func_8001C258_main(o->model[1], 4, 0);
        Hu3DModelPosSet(o->model[1], o->trans.x, o->trans.y, o->trans.z);
        Hu3DModelRotSet(o->model[1], o->rot.x, o->rot.y, o->rot.z);
        {
            i = D_80110DF4_ridiculous_relay[1] >= 58;
            D_80110DF4_ridiculous_relay[1] -= (D_80110DCC_ridiculous_relay[1] < 0.0f) ? 1.0 : D_80110DCC_ridiculous_relay[1] / 15.0;
            D_80110DF4_ridiculous_relay[1] = (D_80110DF4_ridiculous_relay[1] < 0) ? 0 : D_80110DF4_ridiculous_relay[1];
            if (D_80110DF4_ridiculous_relay[1] < 58 && i) {
                HuAudFXPlay(0x32F);
            }
        }
        func_8001C6A8_main(o->model[0], (D_80110DF4_ridiculous_relay[1] != 0) ? (f32)(60 - D_80110DF4_ridiculous_relay[1]) : 0.0f);
        if (D_80110D78_ridiculous_relay == 0 && mode == 1) {
            D_80111980_ridiculous_relay[D_80110DEE_ridiculous_relay[0]] = o->trans.x;
        }
    } else {
        func_8001C258_main(o->model[0], 4, 4);
        func_8001C258_main(o->model[1], 4, 4);
        func_8001C258_main(o->model[2], 4, 4);
    }
    if (D_80110E3C_ridiculous_relay[0] == 1) {
        func_8001C258_main(D_801119BC_ridiculous_relay->model[7], 4, 4);
    }
    D_80110E3C_ridiculous_relay[0] -= (D_80110E3C_ridiculous_relay[0] != 0) ? 1 : 0;
    D_801119A8_ridiculous_relay[1] = (D_80110D78_ridiculous_relay != 0) ? 1.0f : (D_80110DAC_ridiculous_relay[1] < 0.0f) ? 0.0f
                                                                                                                         : D_80110DAC_ridiculous_relay[1] / 626.5625f;
    D_801119A8_ridiculous_relay[1] = (D_801119A8_ridiculous_relay[1] >= 1.0f) ? 1.0f : D_801119A8_ridiculous_relay[1];

    o = D_80111A20_ridiculous_relay[2];
    e = D_80111970_ridiculous_relay[2];
    if (D_80110D78_ridiculous_relay == 1 || (D_80110D78_ridiculous_relay == 0 && D_80110DAC_ridiculous_relay[1] > 375.0) || (D_80110D78_ridiculous_relay == 2 && D_80110DAC_ridiculous_relay[3] < 1500.0)) {
        f32 v;

        D_80110E0C_ridiculous_relay[1] -= (D_80110D78_ridiculous_relay == 1 && D_80110E0C_ridiculous_relay[1] != 0);
        if (D_80110D78_ridiculous_relay == 1 && mode == 1) {
            u16 btn = D_800D5558_main[e->pad];

            if ((((D_80110DF0_ridiculous_relay[0] / 2 != 0) ? (btn & 0x4000) : (btn & 0x8000)) && D_800D20A1_main[e->pad] * ((D_80110DF0_ridiculous_relay[0] & 1) ? -1 : 1) > 32) || (e->unk04 != -1 && D_80110E0C_ridiculous_relay[1] == 0)) {
                D_80110E0F_ridiculous_relay = D_80110E10_ridiculous_relay;
                D_80110E10_ridiculous_relay = D_80110DF0_ridiculous_relay[0];
                D_80110E11_ridiculous_relay = 0;
                D_80110E12_ridiculous_relay = 2;
                func_8001C624_main(o->model[1], HmfModelData[o->motion[D_80110DF0_ridiculous_relay[0] + 7]].unk02, (D_80110DF0_ridiculous_relay[0] == 3) ? 7 : 5, 4, 0);
                D_80110DF0_ridiculous_relay[0]++;
                D_80110DF0_ridiculous_relay[0] %= 4;
                if (D_80110DF0_ridiculous_relay[0] == 0) {
                    D_80110DF8_ridiculous_relay[0] = 50;
                    D_80110DCC_ridiculous_relay[2] = 53.0f;
                    if (D_80110D78_ridiculous_relay == 1) {
                        func_8001C258_main(D_801119BC_ridiculous_relay->model[8], 4, 0);
                        Hu3DModelScaleSet(D_801119BC_ridiculous_relay->model[8], 0.234375f, 0.234375f, 0.234375f);
                        func_8001C6A8_main(D_801119BC_ridiculous_relay->model[8], 0.0f);
                        func_8001C92C_main(D_801119BC_ridiculous_relay->model[8], 1.5f);
                        func_8001C258_main(D_801119BC_ridiculous_relay->model[9], 4, 0);
                        Hu3DModelScaleSet(D_801119BC_ridiculous_relay->model[9], 0.234375f, 0.234375f, 0.234375f);
                        func_8001C6A8_main(D_801119BC_ridiculous_relay->model[9], 0.0f);
                        func_8001C92C_main(D_801119BC_ridiculous_relay->model[9], 1.5f);
                        D_80110E3C_ridiculous_relay[1] = 10;
                        HuAudFXPlay(0x330);
                    }
                }
                Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[8], o->trans.x - 31.25, o->trans.y - 3.90625, o->trans.z);
                Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[9], o->trans.x + 23.4375, o->trans.y - 1.953125, o->trans.z);
                if (e->unk04 != -1) {
                    D_80110E0C_ridiculous_relay[1] = tbl[1][e->unk04] + rand8() % tbl[4][e->unk04];
                }
            } else if (D_80110D78_ridiculous_relay == 1 && mode == 1 && D_80110E10_ridiculous_relay != 4 && e->unk04 == -1 && (D_800D5558_main[e->pad] & 0xC000)) {
                D_80110E0F_ridiculous_relay = D_80110E10_ridiculous_relay;
                D_80110E10_ridiculous_relay = 4;
                D_80110E11_ridiculous_relay = 0;
                D_80110E12_ridiculous_relay = 3;
                func_8001C624_main(o->model[1], HmfModelData[o->motion[11]].unk02, 0, 6, 0);
                omVibrate(D_80111970_ridiculous_relay[2]->player, 10, 0, 10);
            }
        }
        v = D_80110DCC_ridiculous_relay[2] / 60.0 * 2.08333333333333304;
        D_80110DAC_ridiculous_relay[2] += v;
        D_80110DCC_ridiculous_relay[2] = (D_80110DCC_ridiculous_relay[2] > 1.0f) ? D_80110DCC_ridiculous_relay[2] - 1.0f : (D_80110DCC_ridiculous_relay[2] < -1.0f) ? D_80110DCC_ridiculous_relay[2] + 1.0f
                                                                                                                                                                    : 0.0f;
        if (D_80110DAC_ridiculous_relay[2] > 1245.3125) {
            D_80110DAC_ridiculous_relay[2] = 1245.3125f;
            D_80110DCC_ridiculous_relay[2] *= (D_80110DCC_ridiculous_relay[2] > 0.0f) ? -0.2 : 1.0;
            if (D_80110D78_ridiculous_relay < 2) {
                D_80110D78_ridiculous_relay = 2;
                D_80110DFC_ridiculous_relay[1] = 1;
                D_80110DA8_ridiculous_relay = 1;
                D_801117F0_ridiculous_relay = (D_801117F0_ridiculous_relay < 0.5) ? 0.5f : D_801117F0_ridiculous_relay;
                if (D_801119D8_ridiculous_relay == 2) {
                    D_80111A38_ridiculous_relay = HuAudFXPlay(0x331);
                    func_8004AAD0_main(D_80111A38_ridiculous_relay, 0x7F);
                }
                D_80110E40_ridiculous_relay[2] = D_80110D6C_ridiculous_relay;
                omVibrate(D_80111970_ridiculous_relay[3]->player, 2, 3, 10);
            }
        }
        if (D_80110D78_ridiculous_relay == 1) {
            f32 cx = 2.0 * D_80110DAC_ridiculous_relay[2] + 56.25;

            D_80110DA8_ridiculous_relay = (D_80110DA8_ridiculous_relay != 0 && CenterM[1].x + D_801117F0_ridiculous_relay <= cx) ? D_80110DA8_ridiculous_relay + 1 : 0;
            if (D_80110DA8_ridiculous_relay != 0) {
                D_801117F0_ridiculous_relay = (D_801117F0_ridiculous_relay < 2.0 * v) ? 2.0 * v : D_801117F0_ridiculous_relay;
                CenterM[1].x += D_801117F0_ridiculous_relay;
            } else {
                D_801117F0_ridiculous_relay = cam[1] - D_80110DA0_ridiculous_relay[1];
                CenterM[1].x = cx;
            }
        }
        func_8001C258_main(o->model[0], 4, 0);
        func_8001C258_main(o->model[2], 4, 0);
        D_80110E11_ridiculous_relay = (D_80110E0F_ridiculous_relay == D_80110E10_ridiculous_relay) ? 0 : D_80110E11_ridiculous_relay + 1;
        if (D_80110E11_ridiculous_relay > D_80110E12_ridiculous_relay) {
            u8 prev = D_80110E0F_ridiculous_relay;

            D_80110E0F_ridiculous_relay = D_80110E10_ridiculous_relay;
            D_80110E11_ridiculous_relay = 0;
            if (D_80110E10_ridiculous_relay == 4) {
                D_80110E10_ridiculous_relay = prev;
                D_80110E12_ridiculous_relay = 10;
                func_8001C624_main(o->model[1], HmfModelData[o->motion[D_80110E10_ridiculous_relay + 7]].unk02, 60, 20, 0);
            } else {
                D_80110E12_ridiculous_relay = 0;
            }
        }
        omSetTra(o, 2.0 * D_80110DAC_ridiculous_relay[2], D_801119DC_ridiculous_relay * 100.0f * 0.125 + -25.0 + 25.0, 0.0f);
        omSetRot(o, 0.0f, 90.0f, 0.0f);
        func_8001C258_main(o->model[1], 4, 0);
        Hu3DModelPosSet(o->model[1], o->trans.x, o->trans.y, o->trans.z);
        Hu3DModelRotSet(o->model[1], o->rot.x, o->rot.y, o->rot.z);
        o->trans.x -= ((D_80110E12_ridiculous_relay == 0) ? ofs[D_80110E10_ridiculous_relay] : ofs[D_80110E0F_ridiculous_relay] * (1.0f - (f32)D_80110E11_ridiculous_relay / (f32)D_80110E12_ridiculous_relay) + (f32)D_80110E11_ridiculous_relay / (f32)D_80110E12_ridiculous_relay * ofs[D_80110E10_ridiculous_relay]) * 0.125 * 1.25;
        o->trans.y -= ((D_80110E12_ridiculous_relay == 0) ? ofs[D_80110E10_ridiculous_relay] : ofs[D_80110E0F_ridiculous_relay] * (1.0f - (f32)D_80110E11_ridiculous_relay / (f32)D_80110E12_ridiculous_relay) + (f32)D_80110E11_ridiculous_relay / (f32)D_80110E12_ridiculous_relay * ofs[D_80110E10_ridiculous_relay]) * 0.125 * 1.25;
        o->trans.y += 1.875;
        Hu3DModelPosSet(o->model[2], o->trans.x, o->trans.y, o->trans.z);
        Hu3DModelRotSet(o->model[2], o->rot.x, o->rot.y, o->rot.z);
        if (D_80110DF8_ridiculous_relay[0] > 0) {
            if (D_80110DF8_ridiculous_relay[0] == 2) {
                D_80110DF8_ridiculous_relay[0] = 0;
                func_8001C5B4_main(o->model[0], o->motion[1]);
                func_8001C6A8_main(o->model[2], 0.0f);
            } else {
                if (D_80110DF8_ridiculous_relay[0] == 50) {
                    func_8001C624_main(o->model[0], HmfModelData[o->motion[2]].unk02, 0, 6, 2);
                }
                {
                    s16 t = D_80110DF8_ridiculous_relay[0] - 2;

                    D_80110DF8_ridiculous_relay[0] = (t < 0) ? 0 : t;
                }
                func_8001C6A8_main(o->model[0], (D_80110DF8_ridiculous_relay[0] != 0) ? (f32)(50 - D_80110DF8_ridiculous_relay[0]) : 0.0f);
                func_8001C6A8_main(o->model[2], (D_80110DF8_ridiculous_relay[0] != 0) ? ((D_80110DF8_ridiculous_relay[0] < 25) ? (f32)D_80110DF8_ridiculous_relay[0] : (f32)(50 - D_80110DF8_ridiculous_relay[0])) : 0.0f);
            }
        }
        func_8001C814_main(o->model[0], 3, 2);
        func_8001C814_main(o->model[2], 3, 1);
        if (D_80110D78_ridiculous_relay == 1 && mode == 1) {
            D_80111980_ridiculous_relay[D_80110DF0_ridiculous_relay[0] + 2] = HmfModelData[o->model[1]].pos.x;
        }
        if (D_80110E0F_ridiculous_relay == 4 && (D_80110E11_ridiculous_relay == 0 || D_80110E11_ridiculous_relay == 4)) {
            for (i = (D_80110E11_ridiculous_relay != 0) ? 9 : 0; i < ((D_80110E11_ridiculous_relay == 0) ? 9 : 18); i++) {
                func_8001C258_main(D_801119BC_ridiculous_relay->model[i + 17], 4, 0);
                D_801117F8_ridiculous_relay[i] = HmfModelData[o->model[1]].pos.x + ((D_80110E11_ridiculous_relay == 0) ? -31.25 : 27.5);
                D_80111840_ridiculous_relay[i] = D_801119DC_ridiculous_relay * 100.0f * 0.125 + -25.0;
                D_80111888_ridiculous_relay[i] = (rand8() / 256.0 * 30.0 - 10.0) * 0.125 * ((D_80110E11_ridiculous_relay != 0) ? 1 : -1);
                D_801118D0_ridiculous_relay[i] = (rand8() / 256.0 * 30.0 + 20.0) * 0.125;
                Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[i + 17], D_801117F8_ridiculous_relay[i], D_80111840_ridiculous_relay[i], 0.0f);
            }
        }
    } else {
        func_8001C258_main(o->model[0], 4, 4);
        func_8001C258_main(o->model[1], 4, 4);
        func_8001C258_main(o->model[2], 4, 4);
    }
    if (D_80110E3C_ridiculous_relay[1] == 1) {
        func_8001C258_main(D_801119BC_ridiculous_relay->model[8], 4, 4);
        func_8001C258_main(D_801119BC_ridiculous_relay->model[9], 4, 4);
    }
    D_80110E3C_ridiculous_relay[1] -= (D_80110E3C_ridiculous_relay[1] != 0) ? 1 : 0;
    D_801119A8_ridiculous_relay[2] = (D_80110D78_ridiculous_relay >= 2) ? 1.0f : (D_80110DAC_ridiculous_relay[2] < 0.0f) ? 0.0f
                                                                                                                         : (D_80110DAC_ridiculous_relay[2] - 650.0) / 601.5625;
    D_801119A8_ridiculous_relay[2] = (D_801119A8_ridiculous_relay[2] >= 1.0f) ? 1.0f : (D_801119A8_ridiculous_relay[2] < 0.0f) ? 0.0f
                                                                                                                               : D_801119A8_ridiculous_relay[2];
    for (i = 0; i < 18; i++) {
        if (D_80111840_ridiculous_relay[i] == -1000.0f) {
            continue;
        }
        {
            D_801117F8_ridiculous_relay[i] += D_80111888_ridiculous_relay[i];
            D_80111840_ridiculous_relay[i] += D_801118D0_ridiculous_relay[i];
            D_801118D0_ridiculous_relay[i] -= 0.625;
            if (D_801118D0_ridiculous_relay[i] < 0.0f && D_80111840_ridiculous_relay[i] < D_801119DC_ridiculous_relay * 100.0f * 0.125 + -25.0) {
                func_8001C258_main(D_801119BC_ridiculous_relay->model[i + 17], 4, 4);
                D_80111840_ridiculous_relay[i] = -1000.0f;
            } else {
                Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[i + 17], D_801117F8_ridiculous_relay[i], D_80111840_ridiculous_relay[i], 0.0f);
            }
        }
    }

    o = D_80111A20_ridiculous_relay[3];
    e = D_80111970_ridiculous_relay[3];
    if ((D_80110D78_ridiculous_relay >= 2 && D_80110D78_ridiculous_relay < 4) || (D_80110D78_ridiculous_relay == 1 && D_80110DAC_ridiculous_relay[2] > 1000.0)) {
        f32 v;

        D_80110E0C_ridiculous_relay[2] -= (D_80110D78_ridiculous_relay == 2 && D_80110E0C_ridiculous_relay[2] != 0);
        if (D_80110D78_ridiculous_relay >= 2 && mode == 1) {
            if ((D_800D5558_main[e->pad] & 0x8000) || (e->unk04 != -1 && D_80110E0C_ridiculous_relay[2] == 0)) {
                D_80110DCC_ridiculous_relay[3] += 5.0f;
                if (e->unk04 != -1) {
                    D_80110E0C_ridiculous_relay[2] = tbl[2][e->unk04] + rand8() % tbl[5][e->unk04];
                }
            }
        }
        v = D_80110DCC_ridiculous_relay[3] * RR_SC;
        D_80110DAC_ridiculous_relay[3] = v + D_80110DAC_ridiculous_relay[3];
        D_80110DCC_ridiculous_relay[3] -= D_80110DCC_ridiculous_relay[3] / 6.0 / 5.0;
        D_80110DCC_ridiculous_relay[3] = (D_80110DCC_ridiculous_relay[3] > 50.0f) ? 50.0f : (D_80110DCC_ridiculous_relay[3] < -50.0f) ? -50.0f
                                                                                                                                      : D_80110DCC_ridiculous_relay[3];
        if (D_80111A38_ridiculous_relay != -1) {
            HuAudFXPitchSet((s16)D_80111A38_ridiculous_relay, (s16)(D_80110DCC_ridiculous_relay[3] / 50.0 * 400.0 - 400.0));
        }
        if (D_80110DAC_ridiculous_relay[3] > 1865.625 && D_80110D70_ridiculous_relay[1] == 0) {
            if (D_801119C0_ridiculous_relay == 5 || (D_801119C0_ridiculous_relay == 0 && D_80110D70_ridiculous_relay[0] == 1 && D_80110DAC_ridiculous_relay[0] < D_80110DAC_ridiculous_relay[3])) {
                D_801119C0_ridiculous_relay = 1;
                D_80110D70_ridiculous_relay[1] = 1;
            }
            if (D_80110E40_ridiculous_relay[3] == 0) {
                D_80110E40_ridiculous_relay[3] = D_80110D6C_ridiculous_relay;
            }
            D_80110DAC_ridiculous_relay[3] = 1865.625f;
            D_80110DCC_ridiculous_relay[3] *= (D_80110DCC_ridiculous_relay[3] > 0.0f) ? -0.125 : 1.0;
        }
        if (D_80110D78_ridiculous_relay == 2) {
            f32 cx = 2.0 * D_80110DAC_ridiculous_relay[3] + 56.25;

            D_80110DA8_ridiculous_relay = (D_80110DA8_ridiculous_relay != 0 && CenterM[1].x + D_801117F0_ridiculous_relay <= cx) ? D_80110DA8_ridiculous_relay + 1 : 0;
            if (D_80110DA8_ridiculous_relay != 0) {
                D_801117F0_ridiculous_relay = (D_801117F0_ridiculous_relay < 2.0 * v) ? 2.0 * v : D_801117F0_ridiculous_relay;
                CenterM[1].x += D_801117F0_ridiculous_relay;
            } else {
                D_801117F0_ridiculous_relay = cam[1] - D_80110DA0_ridiculous_relay[1];
                CenterM[1].x = cx;
            }
        }
        D_80110DF2_ridiculous_relay[0] = D_80110DF2_ridiculous_relay[0] * 0.875 + D_80110DCC_ridiculous_relay[3] / 50.0 * 10.0 * 1000.0 * 0.125;
        func_8001C258_main(o->model[0], 4, 0);
        omSetTra(o, 2.0 * D_80110DAC_ridiculous_relay[3], D_801119DC_ridiculous_relay * 100.0f * 0.125 + -25.0, 0.0f);
        omSetRot(o, 0.0f, 90.0f, D_80110DF2_ridiculous_relay[0] / 1000.0);
        func_8001C258_main(o->model[1], 4, 0);
        Hu3DModelPosSet(o->model[1], o->trans.x, o->trans.y, o->trans.z);
        Hu3DModelRotSet(o->model[1], o->rot.x, o->rot.y, o->rot.z);
        D_80110DF8_ridiculous_relay[1] = D_80110DF8_ridiculous_relay[1] + ((D_80110DCC_ridiculous_relay[3] > 0.0f) ? D_80110DCC_ridiculous_relay[3] : -D_80110DCC_ridiculous_relay[3]) / 50.0 * 350.0;
        D_80110DF8_ridiculous_relay[1] %= 3000;
        D_80110E14_ridiculous_relay = (D_80110E14_ridiculous_relay - 0.0842105263157894718 < ((D_80110DCC_ridiculous_relay[3] < 20.0f) ? 2.0f * D_80110DCC_ridiculous_relay[3] - 20.0f : D_80110DCC_ridiculous_relay[3]) / 47.5) ? ((D_80110DCC_ridiculous_relay[3] < 20.0f) ? 2.0f * D_80110DCC_ridiculous_relay[3] - 20.0f : D_80110DCC_ridiculous_relay[3]) / 47.5 : D_80110E14_ridiculous_relay - 0.0842105263157894718;
        D_80110E14_ridiculous_relay = (D_80110E14_ridiculous_relay < 0.0f) ? 0.0f : D_80110E14_ridiculous_relay;
        func_8001C6A8_main(o->model[1], D_80110DF8_ridiculous_relay[1] / 100.0);
        func_8001C258_main(D_801119BC_ridiculous_relay->model[6], 4, 0);
        Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[6], o->trans.x - (D_80110E14_ridiculous_relay * 40.0f + 200.0f) * 1.25 * 0.125, o->trans.y + D_80110E14_ridiculous_relay * 100.0f * 1.25 * 0.125, o->trans.z);
        Hu3DModelScaleSet(D_801119BC_ridiculous_relay->model[6], D_80110E14_ridiculous_relay * 1.25 * 0.125 * 1.3, D_80110E14_ridiculous_relay * 1.25 * 0.125, D_80110E14_ridiculous_relay * 1.25 * 0.125);
        if (D_80110D70_ridiculous_relay[1] != 0) {
            if (D_80110D70_ridiculous_relay[1] == 15) {
                D_80111930_ridiculous_relay = o->trans.y + 4.375;
                D_80111938_ridiculous_relay = 7.5f;
                for (i = 0; i < 85; i++) {
                    D_80111930_ridiculous_relay += D_80111938_ridiculous_relay;
                    D_80111938_ridiculous_relay -= 0.8125;
                    if (D_80111938_ridiculous_relay < 0.0f && D_80111930_ridiculous_relay <= -13.75) {
                        break;
                    }
                }
                D_8011192C_ridiculous_relay = o->trans.x + 4.375;
                D_80111930_ridiculous_relay = o->trans.y + 4.375;
                D_8011193C_ridiculous_relay = 90.0f;
                D_80111934_ridiculous_relay = (3768.75 - o->trans.x) / (f32)i;
                D_80111938_ridiculous_relay = 7.5f;
                func_8001C5B4_main(o->model[0], o->motion[5]);
                func_8001C814_main(o->model[0], 3, 0);
                D_80110DCC_ridiculous_relay[3] -= 2.0;
            }
            if (D_80110D70_ridiculous_relay[1] >= 16 && D_80110D70_ridiculous_relay[1] < 100) {
                D_8011192C_ridiculous_relay += D_80111934_ridiculous_relay;
                D_80111930_ridiculous_relay += D_80111938_ridiculous_relay;
                D_80111938_ridiculous_relay -= 0.8125;
                if ((D_80111938_ridiculous_relay < 0.0f && D_80111930_ridiculous_relay <= -13.75) || D_80111930_ridiculous_relay < -1875.0) {
                    D_80111930_ridiculous_relay = -13.75f;
                    D_80110D70_ridiculous_relay[1] = 100;
                } else if (D_80111938_ridiculous_relay < 0.0f && D_80111930_ridiculous_relay + D_80111938_ridiculous_relay <= -13.75) {
                    func_8001C624_main(o->model[0], HmfModelData[o->motion[6]].unk02, 10, 4, 0);
                }
            }
            if (D_80110D70_ridiculous_relay[1] == 102) {
                func_8001C624_main(o->model[0], HmfModelData[o->motion[0]].unk02, 0, 30, 2);
            }
            if (D_80110D70_ridiculous_relay[1] >= 115 && D_801119C0_ridiculous_relay == 1) {
                D_8011193C_ridiculous_relay = RR_DAMP(D_8011193C_ridiculous_relay);
            }
            if (D_80110D70_ridiculous_relay[1] >= 16) {
                omSetTra(o, D_8011192C_ridiculous_relay, D_80111930_ridiculous_relay, 0.0f);
                omSetRot(o, 0.0f, D_8011193C_ridiculous_relay, 0.0f);
            }
            D_80110D70_ridiculous_relay[1]++;
        } else {
            func_8001C814_main(o->model[0], 3, 2);
        }
        if (D_80110D78_ridiculous_relay >= 2 && mode == 1) {
            D_80111980_ridiculous_relay[6] = o->trans.x;
        }
    } else {
        func_8001C258_main(o->model[0], 4, 4);
        func_8001C258_main(o->model[1], 4, 4);
    }
    D_801119A8_ridiculous_relay[3] = (D_80110D78_ridiculous_relay >= 3) ? 1.0f : (D_80110DAC_ridiculous_relay[3] < 0.0f) ? 0.0f
                                                                                                                         : (D_80110DAC_ridiculous_relay[3] - 1275.0) / 593.75;
    D_801119A8_ridiculous_relay[3] = (D_801119A8_ridiculous_relay[3] >= 1.0f || D_80110D70_ridiculous_relay[1] != 0) ? 1.0f : (D_801119A8_ridiculous_relay[3] < 0.0f) ? 0.0f
                                                                                                                                                                      : D_801119A8_ridiculous_relay[3];
    CenterM[0].x = (CenterM[0].x > 3750.0) ? 3750.0f : CenterM[0].x;
    CenterM[1].x = (CenterM[1].x > 3750.0) ? 3750.0f : CenterM[1].x;
    {
        f32 x;
        f32 y;

        i = (CenterM[1].x < 1875.0) ? 0 : 1;
        x = (2.0 * ((i + 1) * 5000) + 950.0) * 0.125;
        if (D_80110DFC_ridiculous_relay[i] < 10) {
            y = 0.125 * (D_80110DFC_ridiculous_relay[i] * D_80110DFC_ridiculous_relay[i] / 100.0 * 100.0) + -46.875;
        } else if (D_80110DFC_ridiculous_relay[i] < 30) {
            y = ((D_80110DFC_ridiculous_relay[i] - 10) * 36 + 100) * 0.125 + -46.875;
        } else if ((D_80110DFC_ridiculous_relay[i] - 30) * (D_80110DFC_ridiculous_relay[i] - 30) * 2 < 460) {
            y = (460 - (D_80110DFC_ridiculous_relay[i] - 30) * (D_80110DFC_ridiculous_relay[i] - 30) * 2) * 0.125 + -46.875;
        } else {
            y = -46.875f;
        }
        omSetTra(D_801119BC_ridiculous_relay, x, y, 0.0f);
        Hu3DModelPosSet(D_801119BC_ridiculous_relay->model[1], (2.0 * ((i + 1) * 5000) + 150.0) * 0.125, -25.0f, 0.0f);
    }
    D_80110DFC_ridiculous_relay[0] += (D_80110DFC_ridiculous_relay[0] != 0 && D_80110DFC_ridiculous_relay[0] < 24) || (D_80110DFC_ridiculous_relay[0] >= 30 && D_80110DFC_ridiculous_relay[0] < 45);
    if (D_80110DFC_ridiculous_relay[1] == 44) {
        HuAudFXPlay(0x334);
    }
    D_80110DFC_ridiculous_relay[1] += (D_80110DFC_ridiculous_relay[1] != 0 && D_80110DFC_ridiculous_relay[1] < 20) || (D_80110DFC_ridiculous_relay[1] >= 30 && D_80110DFC_ridiculous_relay[1] < 45);
    if (D_80110DFC_ridiculous_relay[1] == 20 && CenterM[1].x > 2721.875) {
        D_80110DFC_ridiculous_relay[1] = 30;
    }
    if (D_80110D6C_ridiculous_relay < 123) {
        CenterM[0].x = CenterM[0].x * 0.75 + 14.5718165000000006;
        CenterM[1].x = CenterM[1].x * 0.75 + 14.5718165000000006;
    }
    D_80110DAC_ridiculous_relay[0] = (D_80110DAC_ridiculous_relay[0] < -2000.0f) ? -2000.0f : D_80110DAC_ridiculous_relay[0];
    D_8011199C_ridiculous_relay[0] = CenterM[0].x / 0.125 / 100.0 * 16.0;
    if (CenterM[0].x < 3750.0) {
        D_801119C4_ridiculous_relay = (D_80110DCC_ridiculous_relay[0] - 35.0f) / 10.0 * 0.25 - 0.5;
    }
    D_801119C4_ridiculous_relay = 0.0f;
    D_80111A50_ridiculous_relay += 0.0f;
    D_80111A50_ridiculous_relay -= (D_80111A50_ridiculous_relay >= 320.0f) ? 320.0f : 0.0f;
    D_80111A50_ridiculous_relay += (D_80111A50_ridiculous_relay < 0.0f) ? 320.0f : 0.0f;
    D_8011199C_ridiculous_relay[1] = CenterM[1].x / 0.125 / 100.0 * 16.0;
    for (i = 0; i < 7; i++) {
        if (D_80111980_ridiculous_relay[i] != 0.0f) {
            D_80111980_ridiculous_relay[i] = func_8010B474_ridiculous_relay(D_80111980_ridiculous_relay[i]);
        }
    }
    D_80110D6C_ridiculous_relay++;
    D_80110DA0_ridiculous_relay[0] = cam[0];
    D_80110DA0_ridiculous_relay[1] = cam[1];
}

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
