#include "common.h"
#include "../ovl_81_name/ovl_81.h"
u8 func_80017AD8_main(s32);

typedef struct DuelResultF8 {
    f32 v[8];
} DuelResultF8;
typedef struct DuelResultMot {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0xC];
} DuelResultMot;
extern DuelResultF8 D_8010D720_duelresult;
typedef struct DuelResultS8 {
    s32 v[8];
} DuelResultS8;
extern DuelResultS8 D_8010D7F0_duelresult;
extern DuelResultS8 D_8010D810_duelresult;
extern DuelResultS8 D_8010D83C_duelresult;
extern GW_PLAYER *D_8010D8A8_duelresult[2];
extern Object *D_8010D8B0_duelresult[6];
extern Object *D_8010D8C8_duelresult[2];
extern Object *D_8010D8D0_duelresult[2];
extern Object *D_8010D8D8_duelresult[2];
extern Object *D_8010D8E0_duelresult;
extern s16 D_8010D8E8_duelresult[5];
extern DuelResultMot D_8010D868_duelresult[2];
extern s32 D_8010D290_duelresult;
extern Vec D_8010D294_duelresult;
extern Vec D_8010D2A0_duelresult;
extern Vec D_8010D2AC_duelresult;
extern Vec D_8010D2B8_duelresult;
extern Vec D_8010D2D0_duelresult;
extern Vec D_8010D2DC_duelresult[3];
extern Vec D_8010D300_duelresult[3];
extern Vec D_8010D330_duelresult;
extern Vec D_8010D33C_duelresult;
extern Vec D_8010D348_duelresult;
extern Vec D_8010D354_duelresult;
extern Vec D_8010D360_duelresult;
extern Vec D_8010D378_duelresult[];
extern s32 D_8010D65C_duelresult;
extern s32 D_8010D678_duelresult;
extern f32 D_8010D67C_duelresult;
extern s16 kakusiMasuItemHis[10];
extern u32 D_80101200_shared_board[];
void func_80106A24_duelresult(omObjData *obj);
void func_80106C4C_duelresult(omObjData *obj);
void func_80106D48_duelresult(omObjData *obj);
void func_80106EF8_duelresult(omObjData *obj);
void func_8010709C_duelresult(void);
void func_80107644_duelresult(void);
void func_80107BC0_duelresult(void);
void func_80107E7C_duelresult(void);
void func_80107F3C_duelresult(void);
void func_801082C0_duelresult(void);
s16 func_80106800_duelresult(s16 model, s32 dataNum, char *name);
void func_8010690C_duelresult(s16 model, s16 motion);
s16 func_801069DC_duelresult(s32 dirAndFile);
void func_80107A58_duelresult(void);
s32 func_80108138_duelresult(void);
void func_80105B60_duelresult(omObjData *obj);
Process *func_800EBF2C_name_81(Vec *, Vec *, Vec *, s32);
void func_800F3C98_name_81(s16 playerNo, u32 *arg1, s32 arg2);
void func_800EB164_name_81(s16 arg0, s32 arg1);
void func_800EB4DC_name_81(s16 arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6);
Process *func_800D9668_name_81(Object *obj, f32 arg1, f32 arg2, s32 arg3);
u32 func_800EF9C4_name_81(Object *arg0, s16 arg1, s16 arg2);
void func_800EFC28_name_81(void);
void func_800EB7BC_name_81(Vec *out);
void func_800F3EC0_name_81(s16 arg0);
void func_800138EC_main(s16, s32, s32);
void func_8008A120_main(f32 *, f32);

extern s32 D_8010D4C8_duelresult[];
extern u32 D_8010D4D4_duelresult[];
extern s32 *D_8010D608_duelresult[];
extern s32 *D_8010D628_duelresult[];
extern u8 D_8010D860_duelresult;
void func_8010A938_duelresult(void);
void func_8010AA9C_duelresult(omObjData *obj);
void func_8010AAE8_duelresult();
void func_8010AB50_duelresult(void);

s32 func_800329B4_main(void *);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern s16 D_8010D8E6_duelresult;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;

extern s16 D_8010D8E4_duelresult;
void func_80032FC0_main(s16, s32, s32);

extern s32 D_8010D680_duelresult[6];

void func_8010A978_duelresult();
void func_80007EC0_main(s32);

void func_80105BD0_duelresult(void);
void func_8010856C_duelresult(void);
extern u16 D_800D530C_main;

extern Object *D_8010D864_duelresult;
f32 sindf(f32);

typedef struct DuelResultSprSlot {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 group;
} DuelResultSprSlot;
extern omObjData *D_8010D668_duelresult[];
extern DuelResultSprSlot D_8010D900_duelresult[];
extern s16 D_8010D912_duelresult;

void func_801059A0_duelresult(void) {
    s32 i;
    u32 j;

    D_8010D860_duelresult = GwSystem.current_board_index;
    omInitObjMan(0x32, 0x32);
    func_8010AB50_duelresult();
    func_8010AAE8_duelresult();
    func_800D87DC_name_81(700.0f);
    func_800D85A8_name_81(1.6f);
    func_8005A6B0_main();
    omAddPrcObj(func_8010A938_duelresult, 0x300, 0x2000, 0);
    omAddObj(0x1000, 0, 0, -1, func_8010AA9C_duelresult);

    for (i = 1; i < 8; i++) {
        for (j = 0; j < D_8010D4C8_duelresult[0]; j++) {
            D_8010D608_duelresult[i][j + 1] = func_80017BB8_main(i, D_8010D4C8_duelresult[j + 1]);
        }
    }

    for (i = 1; i < 8; i++) {
        for (j = 0; j < D_8010D4D4_duelresult[0]; j++) {
            D_8010D628_duelresult[i][j + 1] = func_80017BB8_main(i, D_8010D4D4_duelresult[j + 1]);
        }
    }
}

void func_80105B60_duelresult(omObjData *obj) {
    D_8010D864_duelresult->velocity.x = sindf(obj->rot.x) * obj->rot.z;
    obj->rot.x += obj->rot.y;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

typedef struct DuelResultS4 {
    s32 v[4];
} DuelResultS4;
typedef struct DuelResultPos4 {
    f32 v[4][2];
} DuelResultPos4;
extern DuelResultS4 D_8010D6D0_duelresult;
extern DuelResultPos4 D_8010D6E0_duelresult;
extern DuelResultPos4 D_8010D700_duelresult;
extern Vec D_8010D324_duelresult;
extern Vec D_8010D36C_duelresult;
extern s32 D_8010D648_duelresult[5];
typedef struct DuelResultPart {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ f32 unk18;
} DuelResultPart;
DuelResultPart *func_8001D33C_main(s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
s16 func_8000B5BC_main(s32);
void func_8001F974_main(s16, s16);
void func_800EB708_name_81(Vec *, Vec *, Vec *);

void func_80105BD0_duelresult(void) {
    s16 motions[5];
    Vec dst[4];
    UnkBoard4 *spr[2];
    DuelResultS4 files;
    DuelResultPos4 posA;
    DuelResultPos4 posB;
    DuelResultF8 ofs;
    s32 i;
    s32 j;
    void *data;
    omObjData *o;
    s16 model;
    s16 m;
    DuelResultPart *part;
    f32 base;
    f32 s;

    files = D_8010D6D0_duelresult;
    posA = D_8010D6E0_duelresult;
    posB = D_8010D700_duelresult;
    ofs = D_8010D720_duelresult;
    spr[0] = func_800F4528_name_81(4, 2);
    for (i = 0; i < 4; i++) {
        data = DataRead(files.v[i]);
        spr[0]->unk_0C[i] = func_80055810_main(data);
        func_80055024_main(spr[0]->unk_0A, i, spr[0]->unk_0C[i], 0);
        HuSprPriSet(spr[0]->unk_0A, i, 1);
        HuSprAttrSet(spr[0]->unk_0A, i, 0);
        func_80054904_main(spr[0]->unk_0A, i, posA.v[i][0], posA.v[i][1]);
        DataClose(data);
    }
    spr[1] = func_800F4528_name_81(4, 2);
    for (i = 0; i < 4; i++) {
        data = DataRead(files.v[i]);
        spr[1]->unk_0C[i] = func_80055810_main(data);
        func_80055024_main(spr[1]->unk_0A, i, spr[0]->unk_0C[i], 0);
        HuSprPriSet(spr[1]->unk_0A, i, 1);
        HuSprAttrSet(spr[1]->unk_0A, i, 1);
        func_80054904_main(spr[1]->unk_0A, i, posB.v[i][0], posB.v[i][1]);
        DataClose(data);
    }
    for (i = 0; i < 2; i++) {
        D_8010D8A8_duelresult[i] = MBDGetPlayerStruct(i);
        func_800F3C98_name_81(i, (u32 *)D_8010D608_duelresult[GwPlayer[i].chr], 2);
        HuVecCopy3F(&D_8010D8A8_duelresult[i]->player_obj->coords, &D_8010D36C_duelresult);
        D_8010D8A8_duelresult[i]->player_obj->flags |= 1;
        D_8010D8A8_duelresult[i]->stat |= 4;
        func_800D8944_name_81(D_8010D8A8_duelresult[i]->player_obj);
    }
    WipeCreateIn(2, 16);
    HuPrcSleep(17);
    MBDBackTPLvlSet(0);
    HuAudFXPlay(0x173);
    for (i = 0; i < 160; i += 3) {
        func_80054904_main(spr[0]->unk_0A, 0, i + posA.v[0][0], posA.v[0][1]);
        func_80054904_main(spr[1]->unk_0A, 0, posB.v[0][0] - i, posB.v[0][1]);
        HuPrcVSleep();
    }
    func_800F4584_name_81(spr[0]);
    func_800F4584_name_81(spr[1]);
    HuPrcSleep(10);
    MBDBackTPLvlSet(0xFF);
    D_8010D864_duelresult = func_800D8010_name_81(0x3B, NULL);
    func_800461B4_main(D_8010D864_duelresult->omObj1->model[0]);
    func_800D8944_name_81(D_8010D864_duelresult);
    HuVecCopy3F(&D_8010D864_duelresult->coords, &D_8010D324_duelresult);
    o = omAddObj(0x1000, 0, 0, -1, func_80105B60_duelresult);
    o->rot.y = 10.0f;
    o->rot.z = 20.0f;
    model = func_8000B108_main(0x13015B, 0x4026A9);
    for (i = 0; i < 5; i++) {
        motions[i] = func_8000B5BC_main(D_8010D648_duelresult[i]);
    }
    func_8001C954_main(model);
    Hu3DModelRotSet(model, 0.0f, -45.0f, 0.0f);
    Hu3DModelScaleSet(model, 1.6f, 1.6f, 1.6f);
    func_8001F974_main(model, motions[1]);
    func_8001C814_main(model, 2, 1);
    HuPrcSleep(10);
    for (i = 0; i < 2; i++) {
        func_800D90D0_name_81(D_8010D8A8_duelresult[i]->player_obj, 0, 2);
        HuVecCopyXYZ(&dst[i], 0.0f, 0.0f, 0.0f);
        func_800EB708_name_81(&dst[i], &D_8010D8A8_duelresult[i]->player_obj->coords, &D_8010D8A8_duelresult[i]->player_obj->rot);
        dst[i].y += ofs.v[GwPlayer[i].chr];
        D_8010D8A8_duelresult[i]->player_obj->coords.y += ofs.v[GwPlayer[i].chr] - 80.0f;
        func_800EBF2C_name_81(&D_8010D8A8_duelresult[i]->player_obj->coords, &dst[i], &D_8010D8A8_duelresult[i]->player_obj->coords, 20);
        for (j = 0; j < 20; j++) {
            HuVecCopyXYZ(&D_8010D8A8_duelresult[i]->player_obj->scale, (20.0f - j) / 40.0f + 0.5f, (20.0f - j) / 40.0f + 0.5f, (20.0f - j) / 40.0f + 0.5f);
            HuPrcVSleep();
            if (j == 18) {
                func_8001C814_main(model, 1, 0);
                switch (i) {
                    case 0:
                        HuAudFXPlay(0x164);
                        break;
                    case 1:
                        HuAudFXPlay(0x165);
                        break;
                }
            }
        }
        func_800D8F0C_name_81(D_8010D8A8_duelresult[i]->player_obj);
        HuPrcSleep(9);
    }
    HuAudFXPlay(0x168);
    func_8001C814_main(model, 3, 0);
    HuPrcSleep(52);
    func_8001C814_main(model, 0, 1);
    m = D_8010D864_duelresult->omObj1->model[0];
    func_8002FD8C_main(m, HmfModelData[m].unk02, "l_mayu", 0x4C, 0x47);
    part = func_8001D33C_main(D_8010D864_duelresult->omObj1->model[0], "l_mayu");
    for (i = 0; i < 30; i += 2) {
        part->unk18 = i;
        HuPrcVSleep();
    }
    HuAudFXPlay(0x174);
    m = D_8010D864_duelresult->omObj1->model[0];
    func_8002FD8C_main(m, HmfModelData[m].unk02, "hige", 0x17, 0x46);
    part = func_8001D33C_main(D_8010D864_duelresult->omObj1->model[0], "hige");
    base = part->unk08;
    for (i = 0; i < 30; i += 2) {
        part->unk08 = sindf(i * 45) * 10.0f + base;
        HuPrcVSleep();
    }
    part->unk08 = base;
    func_8001C814_main(model, 3, 0);
    HuPrcSleep(3);
    HuAudFXPlay(0x169);
    for (i = 0; i < 2; i++) {
        func_8004ACE0_main(0x286, i);
        func_800D90D0_name_81(D_8010D8A8_duelresult[i]->player_obj, 1, 2);
        func_8001C814_main(D_8010D8A8_duelresult[i]->player_obj->omObj1->model[0], 2, 1);
        HuVecCopyXYZ(&D_8010D8A8_duelresult[i]->player_obj->coords, 0.0f, 150.0f, 0.0f);
        HuVecCopy3F(&dst[i], &D_8010D36C_duelresult);
        dst[i].y += 400.0f;
        func_8008A120_main(HmfModelData[D_8010D8A8_duelresult[i]->player_obj->omObj1->model[0]].mtx, -30.0f);
        func_800D8E88_name_81(D_8010D8A8_duelresult[i]->player_obj);
        func_800EBF2C_name_81(&D_8010D8A8_duelresult[i]->player_obj->coords, &dst[i], &D_8010D8A8_duelresult[i]->player_obj->coords, 5);
        HuAudFXPlay(0x16A);
        for (j = 5; j > 0; j--) {
            HuVecCopyXYZ(&D_8010D8A8_duelresult[i]->player_obj->scale, (5.0f - j) / 10.0f + 0.5f, (5.0f - j) / 10.0f + 0.5f, (5.0f - j) / 10.0f + 0.5f);
            HuPrcVSleep();
        }
    }
    WipeCreateOut(2, 8);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_8001ACDC_main(model);
    for (i = 0; i < 5; i++) {
        func_8001ACDC_main(motions[i]);
    }
    omDelObj(o);
    func_80046558_main(D_8010D864_duelresult->omObj1->model[0]);
    func_800D8F3C_name_81(D_8010D864_duelresult);
    for (i = 0; i < 2; i++) {
        func_800F3EC0_name_81(i);
    }
}

s16 func_80106800_duelresult(s16 model, s32 dataNum, char *name) {
    void *data = DataRead(dataNum);
    s32 anim;
    s16 motion;

    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    D_8010D8E4_duelresult = anim;
    func_80032FC0_main(anim, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[(s16)anim].unk_00;
    D_8010D8E6_duelresult = func_80032694_main(HmfModelData[model].hmf, anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_8010690C_duelresult(s16 model, s16 motion) {
    MotionLinkWork *work;

    if (D_8010D8E6_duelresult != 0xFF) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[D_8010D8E6_duelresult];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_801069DC_duelresult(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

void func_8001E888_main(s16, f32, s32, s32, s32, char *, s32);

void func_80106A24_duelresult(omObjData *obj) {
    func_8001E888_main(D_8010D8B0_duelresult[0]->omObj1->model[0], obj->trans.x, 0, 0x40, 0x2B, "kumo-endkumo", 0);
    func_8001E888_main(D_8010D8B0_duelresult[1]->omObj1->model[0], obj->trans.y, 0, 0x40, 0x2B, "kumo-endkumo", 0);
    func_8001E888_main(D_8010D8B0_duelresult[2]->omObj1->model[0], obj->trans.z, 0, 0x40, 0x2B, "kumo-endkumo", 0);
    obj->trans.x -= 4.0f;
    obj->trans.y -= 2.0f;
    obj->trans.z -= 1.0f;
    if (obj->trans.x >= 64.0f) {
        obj->trans.x -= 64.0f;
    }
    if (obj->trans.y >= 64.0f) {
        obj->trans.y -= 64.0f;
    }
    if (obj->trans.z >= 64.0f) {
        obj->trans.z -= 64.0f;
    }
    if (obj->trans.x <= -64.0f) {
        obj->trans.x += 64.0f;
    }
    if (obj->trans.y <= -64.0f) {
        obj->trans.y += 64.0f;
    }
    if (obj->trans.z <= -64.0f) {
        obj->trans.z += 64.0f;
    }
}

void func_80106C4C_duelresult(omObjData *obj) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_8010D8C8_duelresult[i]->rot.x = sindf(obj->rot.x);
        D_8010D8C8_duelresult[i]->rot.z = cosdf(obj->rot.x);
    }
    if (obj->work[0] == 0) {
        obj->rot.x += 20.0f;
        if (obj->rot.x >= 360.0f) {
            obj->rot.x -= 360.0f;
        }
    } else if (obj->rot.x < 360.0f) {
        obj->rot.x += 20.0f;
    } else {
        obj->rot.x = 360.0f;
    }
}

void func_80106D48_duelresult(omObjData *obj) {
    Object *o;

    o = D_8010D8C8_duelresult[obj->work[1]];
    obj->work[0]++;
    o->coords.x += sindf(obj->work[0] * 180.0f / obj->work[2]) * -700.0f;
    o->coords.y += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    o->coords.z += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    if (obj->work[0] == obj->work[2]) {
        omDelObj(obj);
    }
}

void func_80106EF8_duelresult(omObjData *obj) {
    Object *o;

    o = D_8010D8E0_duelresult;
    obj->work[0]++;
    o->coords.x += sindf(obj->work[0] * 180.0f / obj->work[2]) * 700.0f;
    o->coords.y += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    o->coords.z += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    if (obj->work[0] == obj->work[2]) {
        omDelObj(obj);
    }
}

void func_8010709C_duelresult(void) {
    s32 i;
    s32 j;
    f32 a;

    i = *(s32 *)HuPrcCurrentGet()->user_data;
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D8A8_duelresult[i]->player_obj->coords, &D_8010D378_duelresult[i + 2], &D_8010D8A8_duelresult[i]->player_obj->coords, 10));
    func_800D90D0_name_81(D_8010D8A8_duelresult[i]->player_obj, 0, 0);
    a = 90.0f;
    do {
        sincosdf(a, &HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[6], &HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[5]);
        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[9] = -HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[6];
        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[10] = HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[5];
        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[1] =
            HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[2] =
                HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[3] =
                    HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[4] =
                        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[7] =
                            HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[8] =
                                HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[11] =
                                    HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[12] =
                                        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[13] =
                                            HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[0] =
            HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[15] = 1.0f;
        HuPrcVSleep();
        a -= 9.0f;
    } while (a > 0.0f);
    sincosdf(0.0f, &HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[6], &HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[5]);
    HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[9] = -HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[6];
    HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[10] = HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[5];
    HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[1] =
        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[2] =
            HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[3] =
                HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[4] =
                    HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[7] =
                        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[8] =
                            HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[11] =
                                HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[12] =
                                    HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[13] =
                                        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[14] = 0.0f;
    HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[0] =
        HmfModelData[D_8010D8C8_duelresult[1 - i]->omObj1->model[0]].mtx[15] = 1.0f;
    HuAudFXPlay(0x175);
    j = 0;
    a = 30.0f;
    do {
        HuVecCopyXYZ(&D_8010D8A8_duelresult[i]->player_obj->coords, D_8010D378_duelresult[i + 2].x, D_8010D378_duelresult[i + 2].y - sindf(a) * 100.0f + j, D_8010D378_duelresult[i + 2].z);
        HuVecCopyXYZ(&D_8010D8C8_duelresult[1 - i]->coords, D_8010D378_duelresult[i + 2].x, D_8010D378_duelresult[i + 2].y - sindf(a) * 100.0f + j, D_8010D378_duelresult[i + 2].z);
        j -= 10;
        HuPrcVSleep();
        a += 10.0f;
    } while (a <= 180.0f);
    func_800D90D0_name_81(D_8010D8A8_duelresult[i]->player_obj, -1, 2);
    omDelPrcObj(NULL);
}

void func_8010753C_duelresult(omObjData *obj) {
    f32 s;
    s32 i;
    DuelResultSprSlot *slot;

    s = sinf(obj->rot.x * 0.017453292519943295) * 0.3f + 1.0;
    for (i = 0; i < obj->work[1]; i++) {
        slot = D_8010D900_duelresult;
        HuSprScaleSet(slot[obj->work[0]].group, i, s, s);
    }
    obj->rot.x += 30.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

extern s32 D_8010D910_duelresult;
void MBDCamera3Dto2D(Vec *, Vec2f *);
void func_8010753C_duelresult(omObjData *);

void func_80107644_duelresult(void) {
    s32 d[3];
    Vec pos;
    Vec2f scr;
    void *data;
    s32 i;
    s32 j;
    s32 n;
    s32 c;

    data = DataRead(0x1301C5);
    D_8010D910_duelresult = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 2; i++) {
        *(s32 *)&(D_8010D900_duelresult + i)[0] = HuSprGrpCreate(3, 5);
        c = GwPlayer[i].coin;
        if (c >= 100) {
            n = 3;
            d[0] = c / 100;
            c -= d[0] * 100;
            d[1] = c / 10;
            c -= d[1] * 10;
            d[2] = c;
        } else if (c >= 10) {
            n = 2;
            c %= 100;
            d[0] = c / 10;
            c -= d[0] * 10;
            d[1] = c;
        } else {
            n = 1;
            d[0] = c;
        }
        for (j = 0; j < n; j++) {
            func_80055024_main((D_8010D900_duelresult + i)[0].group, j, D_8010D912_duelresult, 0);
            func_800550F4_main((D_8010D900_duelresult + i)[0].group, j, 1);
            func_80055140_main((D_8010D900_duelresult + i)[0].group, j, d[j], 0);
            HuSprPriSet((D_8010D900_duelresult + i)[0].group, j, 0x4790);
            HuSprAttrSet((D_8010D900_duelresult + i)[0].group, j, 0x1000);
            func_80055420_main((D_8010D900_duelresult + i)[0].group, j, 0xFF, 0xFF, 0);
            if (j == 0) {
                pos.x = GwPlayer[i].player_obj->coords.x;
                pos.y = GwPlayer[i].player_obj->coords.y + 280.0f;
                pos.z = GwPlayer[i].player_obj->coords.z;
                MBDCamera3Dto2D(&pos, &scr);
                func_80054904_main((D_8010D900_duelresult + i)[0].group, 0, scr.x - (n - 1) * 7, scr.y);
            } else {
                func_80054904_main((D_8010D900_duelresult + i)[0].group, j, j * 14, 0);
            }
        }
        c = GwPlayer[i].coin;
        for (j = 0; j < 4; j++) {
            if (j != i && c < GwPlayer[j].coin) {
                c = GwPlayer[j].coin;
            }
        }
        if (c == GwPlayer[i].coin) {
            D_8010D668_duelresult[i] = omAddObj(0x1000, 0, 0, -1, func_8010753C_duelresult);
            D_8010D668_duelresult[i]->work[0] = i;
            D_8010D668_duelresult[i]->work[1] = n;
            D_8010D668_duelresult[i]->rot.x = 0.0f;
        }
    }
}

void func_80107A58_duelresult(void) {
    s32 i = 0;
    omObjData **objs = D_8010D668_duelresult;
    DuelResultSprSlot *slots = D_8010D900_duelresult;

    for (; i < 2; i++) {
        if (objs[i] != NULL) {
            omDelObj(objs[i]);
            objs[i] = NULL;
        }
        HuSprGrpKill(slots[i].group);
    }
    HuSprKill(D_8010D912_duelresult);
    HuPrcVSleep();
}

extern Object *D_8010D914_duelresult[2];

void func_80107AF4_duelresult(omObjData *obj) {
    f32 s;

    s = sinf(obj->rot.x * 0.017453292519943295) * 0.2f + 0.5;
    HuVecCopyXYZ(&D_8010D914_duelresult[obj->work[0]]->scale, s, s, s);
    obj->rot.x += 30.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

extern void *D_8010D91C_duelresult[2];
extern s32 D_8010D924_duelresult[2];
const char D_8010D7E0_duelresult[] = "sitagocoro_DEF";

void func_80107BC0_duelresult(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_8010D914_duelresult[i] = func_800D8314_name_81(0x14000A, -1, 1.0f, 0.0f, NULL);
        if (GwPlayer[i].star == 0) {
            D_8010D91C_duelresult[i] = DataRead(0x130135);
            D_8010D924_duelresult[i] = (s16)HmfAnimCreate(HmfModelData[D_8010D914_duelresult[i]->omObj1->model[0]].hmf, D_8010D91C_duelresult[i], 0, D_8010D7E0_duelresult);
        } else {
            D_8010D91C_duelresult[i] = DataRead(0x140034);
            D_8010D924_duelresult[i] = (s16)HmfAnimCreate(HmfModelData[D_8010D914_duelresult[i]->omObj1->model[0]].hmf, D_8010D91C_duelresult[i], (s16)(GwPlayer[i].star - 1), D_8010D7E0_duelresult);
        }
        func_8001C448_main(D_8010D914_duelresult[i]->omObj1->model[0]);
        HuVecCopy3F(&D_8010D914_duelresult[i]->coords, &GwPlayer[i].player_obj->coords);
        D_8010D914_duelresult[i]->velocity.x = 280.0f;
        HuVecCopyXYZ(&D_8010D914_duelresult[i]->scale, 0.5f, 0.5f, 0.5f);
    }
    if (GwPlayer[0].star > GwPlayer[1].star) {
        D_8010D668_duelresult[0] = omAddObj(0x1000, 0, 0, -1, func_80107AF4_duelresult);
        D_8010D668_duelresult[0]->work[0] = 0;
    } else if (GwPlayer[1].star > GwPlayer[0].star) {
        D_8010D668_duelresult[0] = omAddObj(0x1000, 0, 0, -1, func_80107AF4_duelresult);
        D_8010D668_duelresult[0]->work[0] = 1;
    }
}

extern void *D_8010D91C_duelresult[2];
extern s32 D_8010D924_duelresult[2];
void func_80033430_main(s16);

void func_80107E7C_duelresult(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_80033430_main(D_8010D924_duelresult[i]);
        DataClose(D_8010D91C_duelresult[i]);
        func_800D8F3C_name_81(D_8010D914_duelresult[i]);
        if (D_8010D668_duelresult[i] != NULL) {
            omDelObj(D_8010D668_duelresult[i]);
            D_8010D668_duelresult[i] = NULL;
        }
    }
    HuPrcVSleep();
}

extern f32 D_8010D930_duelresult[6];
s32 func_800EFE20_name_81(f32);
void func_80107F3C_duelresult(void) {
    Object *o;
    s32 i;

    while (1) {
        for (i = 0; i < 6; i++) {
            o = D_8010D8B0_duelresult[i];
            HuVecCopyXYZ(&o->coords, o->coords.x, o->coords.y + (D_8010D67C_duelresult + D_8010D930_duelresult[i]), o->coords.z);
            if (D_8010D8B0_duelresult[i]->coords.y >= 1000.0f) {
                HuVecCopyXYZ(&D_8010D8B0_duelresult[i]->coords, (func_800EFE20_name_81(300.0f) - 150) * 5.0f, -(func_800EFE20_name_81(200.0f) + 250) * 5.0f, (300 - i * 50) * 5.0f);
                D_8010D930_duelresult[i] = func_800EFE20_name_81(D_8010D67C_duelresult / 2.0f) - D_8010D67C_duelresult / 4.0f;
                if (D_8010D678_duelresult != 0) {
                    func_800D8F0C_name_81(D_8010D8B0_duelresult[i]);
                    D_8010D680_duelresult[i] = 1;
                }
            }
        }
        HuPrcVSleep();
    }
}

s32 func_80108138_duelresult(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (D_8010D680_duelresult[i] == 0) {
            break;
        }
    }
    return i == 6;
}

void func_8010AC74_duelresult(void *, f32, f32, f32);
void func_8010AC84_duelresult(void *, f32, f32, f32);
void func_8010AC94_duelresult(void *, s16);
s32 func_800EFE20_name_81(f32);

void func_80108174_duelresult(void *arg0, s32 arg1) {
    s32 x;
    s32 y;

    x = func_800EFE20_name_81(256.0f) - 128;
    y = -func_800EFE20_name_81(256.0f) - 500;
    func_8010AC84_duelresult(arg0, x, y, 0.0f);
    x = func_800EFE20_name_81(100.0f) + arg1 * 500 - 550;
    y = func_800EFE20_name_81(64.0f) + 218;
    func_8010AC74_duelresult(arg0, x, y, func_800EFE20_name_81(500.0f) - 500);
    func_8010AC94_duelresult(arg0, func_800EFE20_name_81(60.0f) + 30);
}

extern s32 D_8010D698_duelresult[];
void *func_8010ABE0_duelresult(s32);
void func_8010AC6C_duelresult(void *, u32);
void func_8010AC74_duelresult(void *, f32, f32, f32);
void func_8010AC9C_duelresult(void *, s32, s32);
s16 func_8010ACB4_duelresult(void *);
void func_8010ACBC_duelresult(void *, s16);
void func_80108174_duelresult(void *, s32);

void func_801082C0_duelresult(void) {
    void *w[3];
    s32 i;
    s32 n;

    for (i = 0; i < 3; i++) {
        w[i] = func_8010ABE0_duelresult(D_8010D698_duelresult[GwPlayer[kakusiMasuItemHis[0]].chr]);
        func_80108174_duelresult(w[i], i);
        func_8010AC9C_duelresult(w[i], 2, 2);
    }
    while (TRUE) {
        for (i = 0; i < 3; i++) {
            if ((func_8010ACB4_duelresult(w[i]) & 1) && rand8() < 32) {
                while (TRUE) {
                    for (i = 0, n = 0; i < 3; i++) {
                        func_8010AC9C_duelresult(w[i], 2, 0);
                        n += func_8010ACB4_duelresult(w[i]) & 1;
                    }
                    if (n >= 3) {
                        break;
                    }
                    HuPrcVSleep();
                }
                func_80108174_duelresult(w[0], 0);
                func_8010AC74_duelresult(w[0], 0.0f, 250.0f, 1500.0f);
                func_8010AC9C_duelresult(w[0], 1, 0);
                func_8010AC6C_duelresult(w[0], 0xB0046);
                func_8010ACBC_duelresult(w[0], 120);
                while (TRUE) {
                    for (i = 0, n = 0; i < 3; i++) {
                        func_8010AC9C_duelresult(w[i], 2, 0);
                        n += func_8010ACB4_duelresult(w[i]) & 1;
                    }
                    if (n >= 3) {
                        break;
                    }
                    HuPrcVSleep();
                }
                for (i = 0; i < 3; i++) {
                    func_8010AC9C_duelresult(w[i], 3, 2);
                    func_8010AC6C_duelresult(w[i], D_8010D698_duelresult[GwPlayer[kakusiMasuItemHis[0]].chr]);
                }
                func_8010ACBC_duelresult(w[0], 60);
                func_80108174_duelresult(w[0], 0);
                break;
            }
            func_80108174_duelresult(w[i], i);
        }
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult/4554C0", D_8010D7F0_duelresult);

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult/4554C0", D_8010D810_duelresult);

void func_8010856C_duelresult(void) {
    s32 score[4];
    s32 rank[4];
    u8 col[4];
    s32 alpha[4];
    DuelResultF8 ofs;
    DuelResultS8 motA;
    DuelResultS8 motB;
    DuelResultS8 ids;
    s32 i;
    s32 j;
    s32 n;
    s32 flip;
    s16 cam;
    f32 s;
    omObjData *bg;
    omObjData *lamp;
    omObjData *wave;
    omObjData *o;
    omObjData *lamp2;
    Object *obj;
    Object *tro;
    Process *prc;
    Process *pole;
    UnkBoard4 *spr;
    void *data;
    s32 *p;

    ofs = D_8010D720_duelresult;
    MBDBackKill();
    MBDBackLoad(1);
    func_800E8180_name_81(1000.0f, 10000.0f);
    for (i = 0; i < 2; i++) {
        D_8010D8A8_duelresult[i] = MBDGetPlayerStruct(i);
        func_800F3C98_name_81(i, (u32 *)D_8010D628_duelresult[GwPlayer[i].chr], 2);
        D_8010D8A8_duelresult[i]->player_obj->flags |= 1;
        D_8010D8A8_duelresult[i]->stat |= 4;
        motA = D_8010D7F0_duelresult;
        motB = D_8010D810_duelresult;
        {
            D_8010D868_duelresult[i].unk00 = func_80017790_main(D_8010D8A8_duelresult[i]->player_obj->omObj1->model[0], 2, GwPlayer[i].chr, motA.v[GwPlayer[i].chr]);
            // functions.us.h declares this as returning u8; here the result is used unmasked, as in vine_with_me
            D_8010D868_duelresult[i].unk02 = ((s16(*)(s32))func_80017AD8_main)(motB.v[GwPlayer[i].chr]);
            func_80017954_main(D_8010D8A8_duelresult[i]->player_obj->omObj1->model[0], 2, GwPlayer[i].chr, D_8010D868_duelresult[i].unk00);
            func_800D8944_name_81(D_8010D8A8_duelresult[i]->player_obj);
        }
    }
    for (i = 0; i < 2; i++) {
        HuVecCopyXYZ(&D_8010D8A8_duelresult[i]->player_obj->scale, 1.0f, 1.0f, 1.0f);
        HuVecCopy3F(&D_8010D8A8_duelresult[i]->player_obj->coords, &D_8010D378_duelresult[i]);
        func_800EB7BC_name_81(&D_8010D8A8_duelresult[i]->player_obj->rot);
        func_8008A120_main(HmfModelData[D_8010D8A8_duelresult[i]->player_obj->omObj1->model[0]].mtx, 0);
    }
    for (i = 0; i < 3; i++) {
        D_8010D8B0_duelresult[i] = func_800D8314_name_81(0x1301C7, -1, 1.0f, 0.0f, NULL);
        func_8001FA68_main(D_8010D8B0_duelresult[i]->omObj1->model[0]);
        func_8001F9E4_main(D_8010D8B0_duelresult[i]->omObj1->model[0], ~(i << 6));
        HuVecCopy3F(&D_8010D8B0_duelresult[i]->coords, &D_8010D300_duelresult[i]);
        func_8001C954_main(D_8010D8B0_duelresult[i]->omObj1->model[0]);
        HuVecCopyXYZ(&D_8010D8B0_duelresult[i]->scale, 1.0f - i * 0.2f, 1.0f - i * 0.2f, 1.0f - i * 0.2f);
        func_800D8944_name_81(D_8010D8B0_duelresult[i]);
    }
    bg = omAddObj(0x1000, 0, 0, -1, func_80106A24_duelresult);
    for (i = 0; i < 2; i++) {
        D_8010D8C8_duelresult[i] = func_800D8314_name_81(0x1301C8, -1, 1.0f, 0.0f, NULL);
        HuVecCopy3F(&D_8010D8C8_duelresult[i]->coords, &D_8010D2DC_duelresult[0]);
        HuVecCopyXYZ(&D_8010D8C8_duelresult[i]->scale, 0.625f, 0.625f, 0.625f);
        sincosdf(90.0f, &HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[6], &HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[5]);
        HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[9] = -HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[6];
        HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[10] = HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[5];
        HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[1] =
            HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[2] =
                HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[3] =
                    HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[4] =
                        HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[7] =
                            HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[8] =
                                HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[11] =
                                    HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[12] =
                                        HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[13] =
                                            HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[0] =
            HmfModelData[D_8010D8C8_duelresult[i]->omObj1->model[0]].mtx[15] = 1.0f;
        func_800D8944_name_81(D_8010D8C8_duelresult[i]);
    }
    lamp = omAddObj(0x1000, 0, 0, -1, func_80106C4C_duelresult);
    D_8010D8E0_duelresult = func_800D8010_name_81(0x3E, &D_8010D65C_duelresult);
    D_8010D8E0_duelresult->flags |= 1;
    HuVecCopy3F(&D_8010D8E0_duelresult->coords, &D_8010D2AC_duelresult);
    D_8010D8E0_duelresult->rot.x = sindf(10.0f);
    D_8010D8E0_duelresult->rot.z = cosdf(10.0f);
    D_8010D8E8_duelresult[0] = func_80106800_duelresult(D_8010D8E0_duelresult->omObj1->model[0], 0xA007E, "c204n_0_DEF");
    D_8010D8E8_duelresult[1] = func_801069DC_duelresult(0xA0081);
    D_8010D8E8_duelresult[2] = func_801069DC_duelresult(0xA0080);
    D_8010D8E8_duelresult[3] = func_801069DC_duelresult(0xA0084);
    D_8010D8E8_duelresult[4] = func_801069DC_duelresult(0xA0082);
    func_8010690C_duelresult(D_8010D8E0_duelresult->omObj1->model[0], D_8010D8E8_duelresult[0]);
    cam = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(cam, 10.0f, 30.0f, 8.0f);
    func_800138EC_main(cam, 1, 0);
    HuAudSeqPlay(0xF);
    WipeCreateIn(2, 8);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D8C8_duelresult[i]->coords, &D_8010D2DC_duelresult[2 - i], &D_8010D8C8_duelresult[i]->coords, 60));
        lamp2 = omAddObj(0x3FFF, 0, 0, -1, func_80106D48_duelresult);
        lamp2->work[1] = i;
        lamp2->work[2] = 60;
        HuPrcSleep(10);
    }
    HuPrcSleep(40);
    i = 0;
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D8E0_duelresult->coords, &D_8010D2B8_duelresult, &D_8010D8E0_duelresult->coords, 60));
    omAddObj(0x3FFF, 0, 0, -1, func_80106EF8_duelresult)->work[2] = 60;
    func_800D90D0_name_81(D_8010D8E0_duelresult, 0, 2);
    func_800138EC_main(cam, 0, 1);
    while (TRUE) {
        func_8000CFA4_main(cam, D_8010D8E0_duelresult->coords.x, D_8010D8E0_duelresult->coords.y + 100.0f, D_8010D8E0_duelresult->coords.z);
        if (HuPrcChildGet(HuPrcCurrentGet()) == 0) {
            break;
        }
        i++;
        HuPrcVSleep();
        if (i == 8) {
            HuAudFXPlay(0x172);
        }
    }
    func_800138EC_main(cam, 1, 0);
    lamp->work[0] = 1;
    func_800D90D0_name_81(D_8010D8E0_duelresult, 1, 0);
    HuPrcSleep(22);
    func_8010690C_duelresult(D_8010D8E0_duelresult->omObj1->model[0], D_8010D8E8_duelresult[0]);
    func_800EF9C4_name_81(D_8010D8E0_duelresult, -1, 2);
    HuAudFXPlay(0x2A8);
    HuPrcSleep(10);
    for (i = 0; i < 2; i++) {
        prc = omAddPrcObj(func_8010709C_duelresult, 0x1000, 0, 0x40);
        p = HuMemMemoryAlloc(prc->heap, 0x20);
        prc->user_data = p;
        *p = i;
        HuPrcChildLink(HuPrcCurrentGet(), prc);
        HuPrcSleep(10);
    }
    HuPrcChildWait();
    func_800EB164_name_81(-1, 0x2001);
    HuAudFXPlay(0x16B);
    obj = func_800D8010_name_81(0x1D, NULL);
    HuVecCopy3F(&obj->coords, &D_8010D294_duelresult);
    HuPrcChildLink(HuPrcCurrentGet(), func_800D9668_name_81(obj, 0.0f, 20.0f, 20));
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&obj->coords, &D_8010D2A0_duelresult, &obj->coords, 20));
    func_8000CD00_main(cam, 15.0f, 30.0f, 10.0f);
    func_800138EC_main(cam, 0, 1);
    while (TRUE) {
        func_8000CFA4_main(cam, obj->coords.x, obj->coords.y, obj->coords.z);
        if (HuPrcChildGet(HuPrcCurrentGet()) == 0) {
            break;
        }
        HuPrcVSleep();
    }
    func_800138EC_main(cam, 1, 0);
    func_800D8F3C_name_81(obj);
    func_80107BC0_duelresult();
    func_800EFC28_name_81();
    func_80107E7C_duelresult();
    if (GwPlayer[0].star == GwPlayer[1].star) {
        func_800EB164_name_81(-1, 0x2003);
        HuAudFXPlay(0x16C);
        obj = func_800D8010_name_81(0x1A, NULL);
        HuVecCopy3F(&obj->coords, &D_8010D294_duelresult);
        HuPrcChildLink(HuPrcCurrentGet(), func_800D9668_name_81(obj, 0.0f, 20.0f, 20));
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&obj->coords, &D_8010D2A0_duelresult, &obj->coords, 20));
        func_8000CD00_main(cam, 15.0f, 30.0f, 10.0f);
        func_800138EC_main(cam, 0, 1);
        while (TRUE) {
            func_8000CFA4_main(cam, obj->coords.x, obj->coords.y, obj->coords.z);
            if (HuPrcChildGet(HuPrcCurrentGet()) == 0) {
                break;
            }
            HuPrcVSleep();
        }
        func_800138EC_main(cam, 1, 0);
        func_800D8F3C_name_81(obj);
        func_80107644_duelresult();
        func_800EFC28_name_81();
        func_80107A58_duelresult();
        if (GwPlayer[0].coin == GwPlayer[1].coin) {
            func_800EB164_name_81(-1, 0x2004);
            HuPrcVSleep();
            for (i = 0; i < 2; i++) {
                func_800D90D0_name_81(D_8010D8A8_duelresult[i]->player_obj, 3, 0);
            }
            HuAudFXPlay(0x2A9);
            func_8010690C_duelresult(D_8010D8E0_duelresult->omObj1->model[0], D_8010D8E8_duelresult[4]);
            spr = func_800F4528_name_81(1, 0);
            data = DataRead(0x130134);
            *spr->unk_0C = func_80055810_main(data);
            DataClose(data);
            func_80055024_main(spr->unk_0A, 0, *spr->unk_0C, 0);
            HuSprPriSet(spr->unk_0A, 0, 1);
            HuSprAttrSet(spr->unk_0A, 0, 0);
            func_80054904_main(spr->unk_0A, 0, 160, 60);
            for (i = 0; i < 2; i++) {
                if (!(GwPlayer[i].stat & 1)) {
                    break;
                }
            }
            if (i != 2) {
                j = 0;
                n = 0;
                while (TRUE) {
                    for (i = 0; i < 2; i++) {
                        if (!(GwPlayer[i].stat & 1) && (D_800C9520_main[GwPlayer[i].pad] & 0xC000)) {
                            break;
                        }
                    }
                    j++;
                    if (i != 2) {
                        break;
                    }
                    if (!(j & 0xFF)) {
                        n ^= 1;
                        if (n == 0) {
                            func_8010690C_duelresult(D_8010D8E0_duelresult->omObj1->model[0], D_8010D8E8_duelresult[4]);
                        } else {
                            func_8010690C_duelresult(D_8010D8E0_duelresult->omObj1->model[0], D_8010D8E8_duelresult[2]);
                        }
                    }
                    HuPrcVSleep();
                }
            } else {
                HuPrcSleep(30);
            }
            kakusiMasuItemHis[0] = 0;
            kakusiMasuItemHis[1] = 1;
            kakusiMasuItemHis[2] = -1;
            return;
        }
    }
    func_8010690C_duelresult(D_8010D8E0_duelresult->omObj1->model[0], D_8010D8E8_duelresult[1]);
    func_800EB164_name_81(-1, 0x2002);
    for (j = 0; j < 2; j++) {
        score[j] = GwPlayer[j].star * 1000 + GwPlayer[j].coin;
    }
    for (i = 0; i < 2; i++) {
        for (j = 0, n = 0; j < 2; j++) {
            if (i != j) {
                n += score[i] < score[j];
            }
        }
        rank[i] = n;
    }
    for (i = 0; i < 2; i++) {
        kakusiMasuItemHis[rank[i]] = i;
    }
    kakusiMasuItemHis[2] = 0;
    D_8010D864_duelresult = func_800D8010_name_81(0x3B, NULL);
    func_800461B4_main(D_8010D864_duelresult->omObj1->model[0]);
    HuVecCopy3F(&D_8010D864_duelresult->coords, &D_8010D330_duelresult);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D8E0_duelresult->coords, &D_8010D2D0_duelresult, &D_8010D8E0_duelresult->coords, 20));
    HuAudFXPlay(0x16D);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D864_duelresult->coords, &D_8010D33C_duelresult, &D_8010D864_duelresult->coords, 40));
    func_8000CD00_main(cam, 15.0f, 30.0f, 20.0f);
    func_800138EC_main(cam, 0, 1);
    func_8000D018_main(cam, 300.0f);
    while (TRUE) {
        func_8000CFA4_main(cam, D_8010D864_duelresult->coords.x, D_8010D864_duelresult->coords.y, D_8010D864_duelresult->coords.z);
        if (HuPrcChildGet(HuPrcCurrentGet()) == 0) {
            break;
        }
        HuPrcVSleep();
    }
    wave = omAddObj(0x1000, 0, 0, -1, func_80105B60_duelresult);
    wave->rot.y = 30.0f;
    wave->rot.z = 10.0f;
    HuAudFXPlay(0x159);
    func_800EB164_name_81(-1, 0x2005);
    col[0] = 0xFF;
    col[1] = 0xBF;
    col[2] = 0x7F;
    for (i = 0; i < 255; i += 10) {
        for (j = 0; j < 3; j++) {
            alpha[j] = col[j] - i;
            if (alpha[j] < 0) {
                alpha[j] = 0;
            }
            func_8001F9E4_main(D_8010D8B0_duelresult[j]->omObj1->model[0], alpha[j]);
        }
        HuPrcVSleep();
    }
    omDelObj(bg);
    for (i = 0; i < 3; i++) {
        func_800D8F3C_name_81(D_8010D8B0_duelresult[i]);
    }
    HuPrcVSleep();
    for (i = 0; i < 6; i++) {
        D_8010D8B0_duelresult[i] = func_800D8314_name_81(0x1301C9, -1, 1.0f, 0.0f, NULL);
        func_8001FA68_main(D_8010D8B0_duelresult[i]->omObj1->model[0]);
        func_8001F9E4_main(D_8010D8B0_duelresult[i]->omObj1->model[0], ~(i << 5));
        HuVecCopyXYZ(&D_8010D8B0_duelresult[i]->coords, 0.0f, 5000.0f, 0.0f);
        HuVecCopyXYZ(&D_8010D8B0_duelresult[i]->scale, 1.0f - i * 0.1f, 1.0f - i * 0.1f, 1.0f - i * 0.1f);
        func_800D8944_name_81(D_8010D8B0_duelresult[i]);
    }
    pole = omAddPrcObj(func_80107F3C_duelresult, 0x1000, 0, 0);
    tro = func_800D8314_name_81(0x130148, -1, 1.0f, 0.0f, NULL);
    HuVecCopyXYZ(&tro->scale, 0.8f, 1.0f, 0.8f);
    func_800D8F0C_name_81(tro);
    HuAudFXPlay(0x16E);
    omDelObj(wave);
    for (i = 0; i < 2; i++) {
        func_800EBF2C_name_81(&D_8010D8A8_duelresult[i]->player_obj->coords, &D_8010D378_duelresult[14 + i], &D_8010D8A8_duelresult[i]->player_obj->coords, 20);
        func_800EBF2C_name_81(&D_8010D8C8_duelresult[1 - i]->coords, &D_8010D378_duelresult[14 + i], &D_8010D8C8_duelresult[1 - i]->coords, 20);
    }
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D864_duelresult->coords, &D_8010D360_duelresult, &D_8010D864_duelresult->coords, 2));
    while (TRUE) {
        func_8000CFA4_main(cam, D_8010D864_duelresult->coords.x, D_8010D864_duelresult->coords.y, D_8010D864_duelresult->coords.z);
        if (HuPrcChildGet(HuPrcCurrentGet()) == 0) {
            break;
        }
        HuPrcVSleep();
    }
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D864_duelresult->coords, &D_8010D33C_duelresult, &D_8010D864_duelresult->coords, 18));
    HuPrcSleep(18);
    for (i = 0; i < 2; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D8C8_duelresult[1 - i]->coords, &D_8010D378_duelresult[8 + i], &D_8010D8C8_duelresult[1 - i]->coords, 20));
    }
    HuPrcSleep(5);
    for (i = 0; i < 2; i++) {
        D_8010D8A8_duelresult[i]->player_obj->coords.y += ofs.v[GwPlayer[i].chr] - 80.0f;
        func_800D90D0_name_81(D_8010D8A8_duelresult[i]->player_obj, 4, 2);
        func_8004ACE0_main(0x286, i);
    }
    for (j = 0; j < 100; j++) {
        D_8010D67C_duelresult += 1.0f;
        if (j == 20) {
            for (i = 0; i < 2; i++) {
                func_800EBF2C_name_81(&D_8010D8A8_duelresult[i]->player_obj->coords, &D_8010D378_duelresult[6 + i], &D_8010D8A8_duelresult[i]->player_obj->coords, 10);
            }
            HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D864_duelresult->coords, &D_8010D348_duelresult, &D_8010D864_duelresult->coords, 15));
        }
        func_8000CFA4_main(cam, D_8010D864_duelresult->coords.x, D_8010D864_duelresult->coords.y, D_8010D864_duelresult->coords.z);
        if (j == 40) {
            wave = omAddObj(0x1000, 0, 0, -1, func_80105B60_duelresult);
            wave->rot.y = 30.0f;
            wave->rot.z = 10.0f;
        }
        if (j >= 40) {
            wave->rot.y += 2.0f;
        }
        HuPrcVSleep();
    }
    HuPrcSleep(30);
    HuVecCopy3F(&tro->coords, &D_8010D8C8_duelresult[1 - kakusiMasuItemHis[0]]->coords);
    func_800D8E88_name_81(tro);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&tro->coords, &D_8010D378_duelresult[10 + kakusiMasuItemHis[0]], &tro->coords, 30));
    HuPrcSleep(2);
    func_800EBF2C_name_81(&D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->coords, &D_8010D378_duelresult[10 + kakusiMasuItemHis[0]], &D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->coords, 28);
    omDelObj(wave);
    func_800EBF2C_name_81(&D_8010D864_duelresult->coords, &D_8010D360_duelresult, &D_8010D864_duelresult->coords, 15);
    func_800EBF2C_name_81(&D_8010D8A8_duelresult[1 - kakusiMasuItemHis[0]]->player_obj->coords, &D_8010D378_duelresult[15 - kakusiMasuItemHis[0]], &D_8010D8A8_duelresult[1 - kakusiMasuItemHis[0]]->player_obj->coords, 15);
    for (i = 0; i < 15; i++) {
        func_8000CFA4_main(cam, D_8010D864_duelresult->coords.x, D_8010D864_duelresult->coords.y, D_8010D864_duelresult->coords.z);
        HuPrcVSleep();
    }
    wave = omAddObj(0x1000, 0, 0, -1, func_80105B60_duelresult);
    wave->rot.y = 80.0f;
    wave->rot.z = 10.0f;
    for (i = 0; i < 5; i++) {
        D_8010D67C_duelresult -= 3.0f;
        HuPrcVSleep();
    }
    func_800D90D0_name_81(D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj, 0, 0);
    func_800EF9C4_name_81(D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj, -1, 2);
    for (i = 0; i < 5; i++) {
        D_8010D67C_duelresult -= 3.0f;
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D8A8_duelresult[1 - kakusiMasuItemHis[0]]->player_obj->coords, &D_8010D378_duelresult[9 - kakusiMasuItemHis[0]], &D_8010D8A8_duelresult[1 - kakusiMasuItemHis[0]]->player_obj->coords, 20));
    func_8004ACE0_main(0x286, 1 - kakusiMasuItemHis[0]);
    omDelObj(wave);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D864_duelresult->coords, &D_8010D348_duelresult, &D_8010D864_duelresult->coords, 45));
    D_8010D678_duelresult = 1;
    while (D_8010D67C_duelresult > 60.0f) {
        D_8010D67C_duelresult -= 3.0f;
        func_8000CFA4_main(cam, D_8010D864_duelresult->coords.x, D_8010D864_duelresult->coords.y, D_8010D864_duelresult->coords.z);
        HuPrcVSleep();
    }
    func_80007EC0_main(60);
    while (TRUE) {
        func_8000CFA4_main(cam, D_8010D864_duelresult->coords.x, D_8010D864_duelresult->coords.y, D_8010D864_duelresult->coords.z);
        if (HuPrcChildGet(HuPrcCurrentGet()) == 0) {
            break;
        }
        HuPrcVSleep();
    }
    wave = omAddObj(0x1000, 0, 0, -1, func_80105B60_duelresult);
    wave->rot.y = 10.0f;
    wave->rot.z = 10.0f;
    HuPrcSleep(20);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&tro->coords, &D_8010D378_duelresult[6 + kakusiMasuItemHis[0]], &tro->coords, 60));
    func_800EBF2C_name_81(&D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->coords, &D_8010D378_duelresult[6 + kakusiMasuItemHis[0]], &D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->coords, 60);
    HuPrcChildWait();
    func_800EB4DC_name_81(-1, 0x2006, D_80101200_shared_board[GwPlayer[kakusiMasuItemHis[0]].chr], 0, 0, 0, 0);
    func_800EB278_name_81();
    func_800EB29C_name_81();
    for (i = 0; i < 2; i++) {
        ids = D_8010D83C_duelresult;
        D_8010D8D0_duelresult[i] = func_800D8314_name_81(0x1301C8, -1, 1.0f, 0.0f, NULL);
        HuVecCopy3F(&D_8010D8D0_duelresult[i]->coords, &D_8010D378_duelresult[24 + i]);
        HuVecCopyXYZ(&D_8010D8D0_duelresult[i]->scale, 0.625f, 0.625f, 0.625f);
        func_800D8944_name_81(D_8010D8D0_duelresult[i]);
        HuPrcVSleep();
        D_8010D8D8_duelresult[i] = func_800D8010_name_81(ids.v[GwPlayer[kakusiMasuItemHis[0]].chr], NULL);
        HuVecCopy3F(&D_8010D8D8_duelresult[i]->coords, &D_8010D378_duelresult[24 + i]);
        func_800D8944_name_81(D_8010D8D8_duelresult[i]);
        HuPrcVSleep();
        D_8010D8D8_duelresult[i]->velocity.x = 2.0f;
    }
    D_8010D678_duelresult = 1;
    i = 0;
    while (func_80108138_duelresult() == 0) {
        D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->coords.y += 2.0f;
        tro->coords.y += 2.0f;
        if (i == 40) {
            func_800138EC_main(cam, 1, 0);
            func_800EBF2C_name_81(&D_8010D864_duelresult->coords, &D_8010D354_duelresult, &D_8010D864_duelresult->coords, 30);
        }
        i++;
        HuPrcVSleep();
    }
    while (i < 60) {
        D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->coords.y += 2.0f;
        tro->coords.y += 2.0f;
        if (i == 40) {
            func_800138EC_main(cam, 1, 0);
            func_800EBF2C_name_81(&D_8010D864_duelresult->coords, &D_8010D354_duelresult, &D_8010D864_duelresult->coords, 30);
        }
        i++;
        HuPrcVSleep();
    }
    func_800E8180_name_81(100.0f, 20000.0f);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->coords, &D_8010D378_duelresult[16 + GwPlayer[kakusiMasuItemHis[0]].chr], &D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->coords, 30));
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&tro->coords, &D_8010D378_duelresult[16 + GwPlayer[kakusiMasuItemHis[0]].chr], &tro->coords, 30));
    HuPrcChildWait();
    for (i = 0; i < 2; i++) {
        func_800EBF2C_name_81(&D_8010D8D8_duelresult[i]->coords, &D_8010D378_duelresult[26 + i], &D_8010D8D8_duelresult[i]->coords, 60);
        func_800EBF2C_name_81(&D_8010D8D0_duelresult[i]->coords, &D_8010D378_duelresult[26 + i], &D_8010D8D0_duelresult[i]->coords, 60);
    }
    for (i = 0; i < 2; i++) {
        if (i != kakusiMasuItemHis[0]) {
            func_800F3EC0_name_81(i);
            func_800D8F3C_name_81(D_8010D8C8_duelresult[1 - i]);
        }
    }
    func_80046558_main(D_8010D864_duelresult->omObj1->model[0]);
    func_800D8F3C_name_81(D_8010D864_duelresult);
    func_800D8F3C_name_81(D_8010D8E0_duelresult);
    func_8005F524_main();
    D_8010D290_duelresult = 1;
    func_8000D044_main(cam);
    omDelPrcObj(pole);
    for (i = 0; i < 6; i++) {
        func_800D8F3C_name_81(D_8010D8B0_duelresult[i]);
    }
    HuPrcSleep(5);
    omAddPrcObj(func_801082C0_duelresult, 0x1000, 0, 0);
    HuPrcSleep(1);
    func_8004ACE0_main(0x27D, kakusiMasuItemHis[0]);
    func_80017954_main(D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj->omObj1->model[0], 2, GwPlayer[kakusiMasuItemHis[0]].chr, D_8010D868_duelresult[kakusiMasuItemHis[0]].unk02);
    func_800D90D0_name_81(D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj, 2, 0);
    func_800EFABC_name_81(D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj);
    HuAudFXPlay(0x177);
    func_800D90D0_name_81(D_8010D8A8_duelresult[kakusiMasuItemHis[0]]->player_obj, 5, 2);
    spr = func_800F4528_name_81(1, 0);
    data = DataRead(0x1301C6);
    *spr->unk_0C = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(spr->unk_0A, 0, *spr->unk_0C, 0);
    HuSprPriSet(spr->unk_0A, 0, 1);
    HuSprAttrSet(spr->unk_0A, 0, 0);
    func_80054904_main(spr->unk_0A, 0, 160, 184);
    HuPrcSleep(30);
    for (i = 0; i < 2; i++) {
        if (!(GwPlayer[i].stat & 1)) {
            break;
        }
    }
    if (i != 2) {
        while (TRUE) {
            for (i = 0; i < 2; i++) {
                if (!(GwPlayer[i].stat & 1) && (D_800C9520_main[GwPlayer[i].pad] & 0xD000)) {
                    break;
                }
            }
            if (i != 2) {
                break;
            }
            HuPrcVSleep();
        }
    } else {
        HuPrcSleep(30);
    }
}

void func_8010A938_duelresult(void) {
    func_80105BD0_duelresult();
    func_8010856C_duelresult();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010AB1C_duelresult(void);
void func_8010ABB0_duelresult(void);
void GWPlayNumInc(s32);
void GWCharPlayNumInc(s32, u8);
extern s16 kakusiMasuItemHis[];
void func_80050064_main(s32);
void func_80050200_main(s32);

void func_8010A978_duelresult(void) {
    if (WipeStatGet() != 0) {
        return;
    }
    func_8010ABB0_duelresult();
    func_8010AB1C_duelresult();
    if (D_8010D290_duelresult == 0) {
        func_8005F524_main();
    }
    if (!(GwSystem.playMode & 4)) {
        GWPlayNumInc(-1);
        if (kakusiMasuItemHis[2] == 0) {
            GWCharPlayNumInc(-1, GwPlayer[kakusiMasuItemHis[0]].chr);
        }
    }
    if (GwSystem.playMode & 4) {
        if (_CheckFlag(0) != 0) {
            _ClearFlag(0);
            _ClearFlag(0x28);
        }
    } else if (_CheckFlag(0) != 0) {
        _ClearFlag(0);
        _ClearFlag(0x17);
        func_80050200_main(1);
    } else {
        func_80050064_main(1);
    }
    omOvlGotoEx(0x63, 0, 0x4190);
}

void func_8010AA9C_duelresult(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        func_80007EC0_main(40);
        obj->func = func_8010A978_duelresult;
    }
}

void func_8010AAE8_duelresult() {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
    func_800EF840_name_81();
    func_800F4300_name_81();
}

void func_8010AB1C_duelresult() {
    func_800F4314_name_81();
    func_800EF880_name_81();
    func_800F4030_name_81();
    func_800D7F0C_name_81();
}

void func_8010AB50_duelresult(void) {
    Hu3DCamInit(1);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(0);
    func_800E8180_name_81(1000.0f, 10000.0f);
}

void func_8010ABB0_duelresult() {
    MBDBackKill();
    MBDBackClose();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult/4554C0", D_8010D83C_duelresult);
