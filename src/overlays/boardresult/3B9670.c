#include "common.h"
#include "../ovl_81_name/ovl_81.h"
u8 func_80017AD8_main(s32);

typedef struct BoardResultF8 {
    f32 v[8];
} BoardResultF8;
typedef struct BoardResultS8 {
    s32 v[8];
} BoardResultS8;
typedef struct BoardResultS3 {
    s32 v[3];
} BoardResultS3;
typedef struct BoardResultMot {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0xC];
} BoardResultMot;
extern BoardResultF8 D_8010E9B0_boardresult;
extern BoardResultS8 D_8010EA90_boardresult;
extern BoardResultS8 D_8010EAB0_boardresult;
extern BoardResultS3 D_8010EADC_boardresult;
extern GW_PLAYER *D_8010EB38_boardresult[4];
extern Object *D_8010EB48_boardresult[6];
extern Object *D_8010EB60_boardresult[4];
extern Object *D_8010EB70_boardresult;
extern s16 D_8010EB78_boardresult[4];
extern BoardResultMot D_8010EAF8_boardresult[4];
extern s32 D_8010E3E0_boardresult;
extern Vec D_8010E3E4_boardresult;
extern Vec D_8010E3F0_boardresult;
extern Vec D_8010E3FC_boardresult;
extern Vec D_8010E408_boardresult;
extern Vec D_8010E420_boardresult;
extern Vec D_8010E42C_boardresult[5];
extern Vec D_8010E468_boardresult[3];
extern Vec D_8010E498_boardresult;
extern Vec D_8010E4A4_boardresult;
extern Vec D_8010E4B0_boardresult;
extern Vec D_8010E4BC_boardresult;
extern Vec D_8010E4D4_boardresult[4];
extern Vec D_8010E564_boardresult[4];
extern Vec D_8010E594_boardresult[16];
extern Vec D_8010E654_boardresult[4];
extern Vec D_8010E684_boardresult[8];
extern s32 D_8010E8E0_boardresult;
extern s32 D_8010E908_boardresult;
extern f32 D_8010E90C_boardresult;
extern s16 kakusiMasuItemHis[10];
extern u32 D_80101200_shared_board[];
void func_80106A80_boardresult(omObjData *obj);
void func_80106CA8_boardresult(omObjData *obj);
void func_80106DA4_boardresult(omObjData *obj);
void func_80106F54_boardresult(omObjData *obj);
void func_801070F8_boardresult(void);
void func_801076A0_boardresult(void);
void func_80107B50_boardresult(void);
void func_80108378_boardresult(s16 cam);
void func_80109128_boardresult(void);
void func_801094A8_boardresult(void);
void func_80105B68_boardresult(omObjData *obj);
s16 func_8010685C_boardresult(s16 model, s32 dataNum, char *name);
void func_80106968_boardresult(s16 model, s16 motion);
s16 func_80106A38_boardresult(s32 dirAndFile);
void func_80107AB4_boardresult(void);
void func_80107EE8_boardresult(void);
s32 func_80109320_boardresult(void);
Process *func_800EBF2C_name_81(Vec *, Vec *, Vec *, s32);
void func_800F3C98_name_81(s16 playerNo, u32 *arg1, s32 arg2);
void func_800EB164_name_81(s16 arg0, s32 arg1);
void func_800EB4DC_name_81(s16 arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6);
Process *func_800D9668_name_81(Object *obj, f32 arg1, f32 arg2, s32 arg3);
u32 func_800EF9C4_name_81(Object *arg0, s16 arg1, s16 arg2);
void func_800EFD24_name_81(void);
void func_800EB7BC_name_81(Vec *out);
void func_800F3EC0_name_81(s16 arg0);
void func_800EB5E8_name_81(void);
void func_800DABE0_name_81(s32);
void func_800DB648_name_81(s32);
void func_800DBEF0_name_81(s32);
void func_800DBFF8_name_81(void);
s32 func_800DC0B4_name_81(s32 arg0);
void func_800E0310_name_81(u8 *output, s32 count);
void func_800138EC_main(s16, s32, s32);
void func_8008A120_main(f32 *, f32);

void func_8010BA98_boardresult(void);
void func_8010BBF0_boardresult(omObjData *);
void func_8010BC3C_boardresult(void);
void func_8010BCA4_boardresult(void);
extern s32 D_8010E72C_boardresult[];
extern u32 D_8010E738_boardresult[];
extern s32 D_8010E73C_boardresult[];
extern s32 *D_8010E88C_boardresult[];
extern s32 *D_8010E8AC_boardresult[];
extern u8 D_8010EAF0_boardresult;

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
extern MotionLinkWork *D_800D1714_main;
extern s16 D_8010EB76_boardresult;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);

extern s16 D_8010EB74_boardresult;
void func_80032FC0_main(s16, s32, s32);

void func_80105BD8_boardresult(void);
void func_80109754_boardresult(void);

extern s32 D_8010E910_boardresult[6];

void func_8010BAD8_boardresult();
void func_80007EC0_main(s32);

extern Object *D_8010EAF4_boardresult;
f32 sindf(f32);

typedef struct BoardResultSprSlot {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 group;
} BoardResultSprSlot;
extern omObjData *D_8010E8EC_boardresult[];
extern BoardResultSprSlot D_8010EB88_boardresult[];
extern s16 D_8010EB9A_boardresult;

void func_801059A0_boardresult(void) {
    s32 i;
    u32 j;

    D_8010EAF0_boardresult = GwSystem.current_board_index;
    omInitObjMan(0x32, 0x32);
    func_8010BCA4_boardresult();
    func_8010BC3C_boardresult();
    func_800D87DC_name_81(700.0f);
    func_800D85A8_name_81(1.6f);
    func_8005A6B0_main();
    omAddPrcObj(func_8010BA98_boardresult, 0x300, 0x2000, 0);
    omAddObj(0x1000, 0, 0, -1, func_8010BBF0_boardresult);

    for (i = 1; i < 8; i++) {
        for (j = 0; j < D_8010E72C_boardresult[0]; j++) {
            D_8010E88C_boardresult[i][j + 1] = func_80017BB8_main(i, D_8010E72C_boardresult[j + 1]);
        }
    }

    for (i = 1; i < 8; i++) {
        for (j = 0; j < D_8010E738_boardresult[0]; j++) {
            D_8010E8AC_boardresult[i][j + 1] = func_80017BB8_main(i, D_8010E738_boardresult[j + 1]);
        }
    }

    func_800EF3EC_name_81(4);
}

void func_80105B68_boardresult(omObjData *obj) {
    D_8010EAF4_boardresult->velocity.x = sindf(obj->rot.x) * obj->rot.z;
    obj->rot.x += obj->rot.y;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

typedef struct BoardResultS4 {
    s32 v[4];
} BoardResultS4;
typedef struct BoardResultPos4 {
    f32 v[4][2];
} BoardResultPos4;
extern BoardResultS4 D_8010E960_boardresult;
extern BoardResultPos4 D_8010E970_boardresult;
extern BoardResultPos4 D_8010E990_boardresult;
extern Vec D_8010E48C_boardresult;
extern Vec D_8010E4C8_boardresult;
extern s32 D_8010E8CC_boardresult[5];
typedef struct BoardResultPart {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ f32 unk18;
} BoardResultPart;
BoardResultPart *func_8001D33C_main(s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
s16 func_8000B5BC_main(s32);
void func_8001F974_main(s16, s16);
void func_800EB708_name_81(Vec *, Vec *, Vec *);

void func_80105BD8_boardresult(void) {
    s16 motions[5];
    Vec dst[4];
    UnkBoard4 *spr[2];
    BoardResultS4 files;
    BoardResultPos4 posA;
    BoardResultPos4 posB;
    BoardResultF8 ofs;
    s32 i;
    s32 j;
    void *data;
    omObjData *o;
    s16 model;
    s16 m;
    BoardResultPart *part;
    f32 base;
    f32 s;

    files = D_8010E960_boardresult;
    posA = D_8010E970_boardresult;
    posB = D_8010E990_boardresult;
    ofs = D_8010E9B0_boardresult;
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
    for (i = 0; i < 4; i++) {
        D_8010EB38_boardresult[i] = MBDGetPlayerStruct(i);
        func_800F3C98_name_81(i, (u32 *)D_8010E88C_boardresult[GwPlayer[i].chr], 2);
        HuVecCopy3F(&D_8010EB38_boardresult[i]->player_obj->coords, &D_8010E4C8_boardresult);
        func_800D8944_name_81(D_8010EB38_boardresult[i]->player_obj);
        D_8010EB38_boardresult[i]->player_obj->flags |= 1;
        D_8010EB38_boardresult[i]->stat |= 4;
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
    D_8010EAF4_boardresult = func_800D8010_name_81(0x3B, NULL);
    func_800461B4_main(D_8010EAF4_boardresult->omObj1->model[0]);
    func_800D8944_name_81(D_8010EAF4_boardresult);
    HuVecCopy3F(&D_8010EAF4_boardresult->coords, &D_8010E48C_boardresult);
    o = omAddObj(0x1000, 0, 0, -1, func_80105B68_boardresult);
    o->rot.y = 10.0f;
    o->rot.z = 20.0f;
    model = func_8000B108_main(0x13015B, 0x4026A9);
    for (i = 0; i < 5; i++) {
        motions[i] = func_8000B5BC_main(D_8010E8CC_boardresult[i]);
    }
    func_8001C954_main(model);
    Hu3DModelRotSet(model, 0.0f, -45.0f, 0.0f);
    Hu3DModelScaleSet(model, 1.6f, 1.6f, 1.6f);
    func_8001F974_main(model, motions[0]);
    func_8001C814_main(model, 2, 1);
    HuPrcSleep(10);
    for (i = 0; i < 4; i++) {
        func_800D90D0_name_81(D_8010EB38_boardresult[i]->player_obj, 0, 2);
        HuVecCopyXYZ(&dst[i], 0.0f, 0.0f, 0.0f);
        func_800EB708_name_81(&dst[i], &D_8010EB38_boardresult[i]->player_obj->coords, &D_8010EB38_boardresult[i]->player_obj->rot);
        dst[i].y += ofs.v[GwPlayer[i].chr];
        D_8010EB38_boardresult[i]->player_obj->coords.y += ofs.v[GwPlayer[i].chr] - 80.0f;
        func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &dst[i], &D_8010EB38_boardresult[i]->player_obj->coords, 20);
        for (j = 0; j < 20; j++) {
            HuVecCopyXYZ(&D_8010EB38_boardresult[i]->player_obj->scale, (20.0f - j) / 40.0f + 0.5f, (20.0f - j) / 40.0f + 0.5f, (20.0f - j) / 40.0f + 0.5f);
            HuPrcVSleep();
            if (j == 8) {
                func_8001C814_main(model, 0, 1);
            }
            if (j == 18) {
                func_8001C814_main(model, 1, 0);
                switch (i) {
                    case 0:
                        HuAudFXPlay(0x164);
                        break;
                    case 1:
                        HuAudFXPlay(0x165);
                        break;
                    case 2:
                        HuAudFXPlay(0x166);
                        break;
                    case 3:
                        HuAudFXPlay(0x167);
                        break;
                }
            }
        }
        func_800D8F0C_name_81(D_8010EB38_boardresult[i]->player_obj);
    }
    HuPrcSleep(10);
    HuAudFXPlay(0x168);
    func_8001C814_main(model, 3, 0);
    HuPrcSleep(47);
    func_8001C814_main(model, 0, 1);
    m = D_8010EAF4_boardresult->omObj1->model[0];
    func_8002FD8C_main(m, HmfModelData[m].unk02, "l_mayu", 0x4C, 0x47);
    part = func_8001D33C_main(D_8010EAF4_boardresult->omObj1->model[0], "l_mayu");
    for (i = 0; i < 30; i += 2) {
        part->unk18 = i;
        HuPrcVSleep();
    }
    HuAudFXPlay(0x174);
    m = D_8010EAF4_boardresult->omObj1->model[0];
    func_8002FD8C_main(m, HmfModelData[m].unk02, "hige", 0x17, 0x46);
    part = func_8001D33C_main(D_8010EAF4_boardresult->omObj1->model[0], "hige");
    base = part->unk08;
    for (i = 0; i < 30; i += 2) {
        part->unk08 = sindf(i * 45) * 10.0f + base;
        HuPrcVSleep();
    }
    part->unk08 = base;
    func_8001C814_main(model, 3, 0);
    HuPrcSleep(8);
    HuAudFXPlay(0x169);
    for (i = 0; i < 4; i++) {
        func_8004ACE0_main(0x286, i);
        func_800D90D0_name_81(D_8010EB38_boardresult[i]->player_obj, 1, 2);
        func_8001C814_main(D_8010EB38_boardresult[i]->player_obj->omObj1->model[0], 2, 1);
        HuVecCopyXYZ(&D_8010EB38_boardresult[i]->player_obj->coords, 0.0f, 150.0f, 0.0f);
        HuVecCopy3F(&dst[i], &D_8010E4C8_boardresult);
        dst[i].y += 400.0f;
        func_8008A120_main(HmfModelData[D_8010EB38_boardresult[i]->player_obj->omObj1->model[0]].mtx, -30.0f);
        func_800D8E88_name_81(D_8010EB38_boardresult[i]->player_obj);
        func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &dst[i], &D_8010EB38_boardresult[i]->player_obj->coords, 5);
        HuAudFXPlay(0x16A);
        for (j = 5; j > 0; j--) {
            HuVecCopyXYZ(&D_8010EB38_boardresult[i]->player_obj->scale, (5.0f - j) / 10.0f + 0.5f, (5.0f - j) / 10.0f + 0.5f, (5.0f - j) / 10.0f + 0.5f);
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
    func_80046558_main(D_8010EAF4_boardresult->omObj1->model[0]);
    func_800D8F3C_name_81(D_8010EAF4_boardresult);
    for (i = 0; i < 4; i++) {
        func_800F3EC0_name_81(i);
    }
}

s16 func_8010685C_boardresult(s16 model, s32 dataNum, char *name) {
    void *data = DataRead(dataNum);
    s32 anim;
    s16 motion;

    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    D_8010EB74_boardresult = anim;
    func_80032FC0_main(anim, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[(s16)anim].unk_00;
    D_8010EB76_boardresult = func_80032694_main(HmfModelData[model].hmf, anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_80106968_boardresult(s16 model, s16 motion) {
    MotionLinkWork *work;

    if (D_8010EB76_boardresult != 0xFF) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[D_8010EB76_boardresult];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_80106A38_boardresult(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

void func_8001E888_main(s16, f32, s32, s32, s32, char *, s32);

void func_80106A80_boardresult(omObjData *obj) {
    func_8001E888_main(D_8010EB48_boardresult[0]->omObj1->model[0], obj->trans.x, 0, 0x40, 0x2B, "kumo-endkumo", 0);
    func_8001E888_main(D_8010EB48_boardresult[1]->omObj1->model[0], obj->trans.y, 0, 0x40, 0x2B, "kumo-endkumo", 0);
    func_8001E888_main(D_8010EB48_boardresult[2]->omObj1->model[0], obj->trans.z, 0, 0x40, 0x2B, "kumo-endkumo", 0);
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

void func_80106CA8_boardresult(omObjData *obj) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_8010EB60_boardresult[i]->rot.x = sindf(obj->rot.x);
        D_8010EB60_boardresult[i]->rot.z = cosdf(obj->rot.x);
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

void func_80106DA4_boardresult(omObjData *obj) {
    Object *o;

    o = D_8010EB60_boardresult[obj->work[1]];
    obj->work[0]++;
    o->coords.x += sindf(obj->work[0] * 180.0f / obj->work[2]) * -700.0f;
    o->coords.y += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    o->coords.z += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    if (obj->work[0] == obj->work[2]) {
        omDelObj(obj);
    }
}

void func_80106F54_boardresult(omObjData *obj) {
    Object *o;

    o = D_8010EB70_boardresult;
    obj->work[0]++;
    o->coords.x += sindf(obj->work[0] * 180.0f / obj->work[2]) * 700.0f;
    o->coords.y += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    o->coords.z += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    if (obj->work[0] == obj->work[2]) {
        omDelObj(obj);
    }
}

void func_801070F8_boardresult(void) {
    s32 i;
    s32 j;
    f32 a;

    i = *(s32 *)HuPrcCurrentGet()->user_data;
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &D_8010E4D4_boardresult[i + 4], &D_8010EB38_boardresult[i]->player_obj->coords, 10));
    func_800D90D0_name_81(D_8010EB38_boardresult[i]->player_obj, 0, 0);
    a = 90.0f;
    do {
        sincosdf(a, &HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[6], &HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[5]);
        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[9] = -HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[6];
        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[10] = HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[5];
        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[1] =
            HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[2] =
                HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[3] =
                    HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[4] =
                        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[7] =
                            HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[8] =
                                HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[11] =
                                    HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[12] =
                                        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[13] =
                                            HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[0] =
            HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[15] = 1.0f;
        HuPrcVSleep();
        a -= 9.0f;
    } while (a > 0.0f);
    sincosdf(0.0f, &HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[6], &HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[5]);
    HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[9] = -HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[6];
    HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[10] = HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[5];
    HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[1] =
        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[2] =
            HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[3] =
                HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[4] =
                    HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[7] =
                        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[8] =
                            HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[11] =
                                HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[12] =
                                    HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[13] =
                                        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[14] = 0.0f;
    HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[0] =
        HmfModelData[D_8010EB60_boardresult[3 - i]->omObj1->model[0]].mtx[15] = 1.0f;
    HuAudFXPlay(0x175);
    j = 0;
    a = 30.0f;
    do {
        HuVecCopyXYZ(&D_8010EB38_boardresult[i]->player_obj->coords, D_8010E4D4_boardresult[i + 4].x, D_8010E4D4_boardresult[i + 4].y - sindf(a) * 100.0f + j, D_8010E4D4_boardresult[i + 4].z);
        HuVecCopyXYZ(&D_8010EB60_boardresult[3 - i]->coords, D_8010E4D4_boardresult[i + 4].x, D_8010E4D4_boardresult[i + 4].y - sindf(a) * 100.0f + j, D_8010E4D4_boardresult[i + 4].z);
        j -= 10;
        HuPrcVSleep();
        a += 10.0f;
    } while (a <= 180.0f);
    func_800D90D0_name_81(D_8010EB38_boardresult[i]->player_obj, -1, 2);
    omDelPrcObj(NULL);
}

void func_80107598_boardresult(omObjData *obj) {
    f32 s;
    s32 i;
    BoardResultSprSlot *slot;

    s = sinf(obj->rot.x * 0.017453292519943295) * 0.3f + 1.0;
    for (i = 0; i < obj->work[1]; i++) {
        slot = D_8010EB88_boardresult;
        HuSprScaleSet(slot[obj->work[0]].group, i, s, s);
    }
    obj->rot.x += 30.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

extern s32 D_8010EB98_boardresult;
void MBDCamera3Dto2D(Vec *, Vec2f *);
void func_80107598_boardresult(omObjData *);

void func_801076A0_boardresult(void) {
    s32 d[3];
    Vec pos;
    Vec2f scr;
    void *data;
    s32 i;
    s32 j;
    s32 n;
    s32 c;

    data = DataRead(0x1301C5);
    D_8010EB98_boardresult = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 4; i++) {
        *(s32 *)&(D_8010EB88_boardresult + i)[0] = HuSprGrpCreate(3, 5);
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
            func_80055024_main((D_8010EB88_boardresult + i)[0].group, j, D_8010EB9A_boardresult, 0);
            func_800550F4_main((D_8010EB88_boardresult + i)[0].group, j, 1);
            func_80055140_main((D_8010EB88_boardresult + i)[0].group, j, d[j], 0);
            HuSprPriSet((D_8010EB88_boardresult + i)[0].group, j, 0x4790);
            HuSprAttrSet((D_8010EB88_boardresult + i)[0].group, j, 0x1000);
            func_80055420_main((D_8010EB88_boardresult + i)[0].group, j, 0xFF, 0xFF, 0);
            if (j == 0) {
                pos.x = GwPlayer[i].player_obj->coords.x;
                pos.y = GwPlayer[i].player_obj->coords.y + 280.0f;
                pos.z = GwPlayer[i].player_obj->coords.z;
                MBDCamera3Dto2D(&pos, &scr);
                func_80054904_main((D_8010EB88_boardresult + i)[0].group, 0, scr.x - (n - 1) * 7, scr.y);
            } else {
                func_80054904_main((D_8010EB88_boardresult + i)[0].group, j, j * 14, 0);
            }
        }
        c = GwPlayer[i].coin;
        for (j = 0; j < 4; j++) {
            if (j != i && c < GwPlayer[j].coin) {
                c = GwPlayer[j].coin;
            }
        }
        if (c == GwPlayer[i].coin) {
            D_8010E8EC_boardresult[i] = omAddObj(0x1000, 0, 0, -1, func_80107598_boardresult);
            D_8010E8EC_boardresult[i]->work[0] = i;
            D_8010E8EC_boardresult[i]->work[1] = n;
            D_8010E8EC_boardresult[i]->rot.x = 0.0f;
        }
    }
}

void func_80107AB4_boardresult(void) {
    s32 i = 0;
    omObjData **objs = D_8010E8EC_boardresult;
    BoardResultSprSlot *slots = D_8010EB88_boardresult;

    for (; i < 4; i++) {
        if (objs[i] != NULL) {
            omDelObj(objs[i]);
            objs[i] = NULL;
        }
        HuSprGrpKill(slots[i].group);
    }
    HuSprKill(D_8010EB9A_boardresult);
    HuPrcVSleep();
}

void func_80107B50_boardresult(void) {
    s32 d[2];
    Vec pos;
    Vec2f scr;
    void *data;
    s32 i;
    s32 j;
    s32 n;
    s32 c;

    data = DataRead(0x1301C5);
    D_8010EB98_boardresult = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 4; i++) {
        *(s32 *)&(D_8010EB88_boardresult + i)[0] = HuSprGrpCreate(2, 5);
        c = GwPlayer[i].star;
        if (c >= 10) {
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
            func_80055024_main((D_8010EB88_boardresult + i)[0].group, j, D_8010EB9A_boardresult, 0);
            func_800550F4_main((D_8010EB88_boardresult + i)[0].group, j, 1);
            func_80055140_main((D_8010EB88_boardresult + i)[0].group, j, d[j], 0);
            HuSprPriSet((D_8010EB88_boardresult + i)[0].group, j, 0x4790);
            HuSprAttrSet((D_8010EB88_boardresult + i)[0].group, j, 0x1000);
            func_80055420_main((D_8010EB88_boardresult + i)[0].group, j, 0xFF, 0xFF, 0);
            if (j == 0) {
                pos.x = GwPlayer[i].player_obj->coords.x;
                pos.y = GwPlayer[i].player_obj->coords.y + 280.0f;
                pos.z = GwPlayer[i].player_obj->coords.z;
                MBDCamera3Dto2D(&pos, &scr);
                func_80054904_main((D_8010EB88_boardresult + i)[0].group, 0, scr.x - (n - 1) * 7, scr.y);
            } else {
                func_80054904_main((D_8010EB88_boardresult + i)[0].group, j, j * 14, 0);
            }
        }
        c = GwPlayer[i].star;
        for (j = 0; j < 4; j++) {
            if (j != i && c < GwPlayer[j].star) {
                c = GwPlayer[j].star;
            }
        }
        if (c == GwPlayer[i].star) {
            D_8010E8EC_boardresult[i] = omAddObj(0x1000, 0, 0, -1, func_80107598_boardresult);
            D_8010E8EC_boardresult[i]->work[0] = i;
            D_8010E8EC_boardresult[i]->work[1] = n;
            D_8010E8EC_boardresult[i]->rot.x = 0.0f;
        }
    }
}

void func_80107EE8_boardresult(void) {
    s32 i = 0;
    omObjData **objs = D_8010E8EC_boardresult;
    BoardResultSprSlot *slots = D_8010EB88_boardresult;

    for (; i < 4; i++) {
        if (objs[i] != NULL) {
            omDelObj(objs[i]);
            objs[i] = NULL;
        }
        HuSprGrpKill(slots[i].group);
    }
    HuSprKill(D_8010EB9A_boardresult);
    HuPrcVSleep();
}

extern Object *D_8010EBA0_boardresult[4];
extern s16 D_8010EBB0_boardresult[4];
void func_800EFA8C_name_81(Object *, s32, s32);

void func_80107F84_boardresult(u8 *flags) {
    s32 y;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (flags[i] != 0) {
            GwPlayer[i].star++;
            if (GwPlayer[i].star >= 100) {
                GwPlayer[i].star = 99;
            }
            func_800EFA8C_name_81(GwPlayer[i].player_obj, 1, 0);
            func_8004ACE0_main(0x274, i);
            func_800138EC_main(D_8010EBB0_boardresult[i], 0, 1);
            y = 800;
            do {
                func_800D8E88_name_81(D_8010EBA0_boardresult[i]);
                HuVecCopyXYZ(&D_8010EBA0_boardresult[i]->scale, 0.75f, 0.75f, 0.75f);
                HuVecCopyXYZ(&D_8010EBA0_boardresult[i]->coords, GwPlayer[i].player_obj->coords.x, y + GwPlayer[i].player_obj->coords.y, GwPlayer[i].player_obj->coords.z - 50.0f);
                D_8010EBA0_boardresult[i]->rot.x = sindf(y * 2 - 160);
                D_8010EBA0_boardresult[i]->rot.z = cosdf(y * 2 - 160);
                func_8000CFA4_main(D_8010EBB0_boardresult[i], D_8010EBA0_boardresult[i]->coords.x, D_8010EBA0_boardresult[i]->coords.y - 20.0f, D_8010EBA0_boardresult[i]->coords.z);
                if (y == 650) {
                    HuAudFXPlay(0x176);
                }
                y -= 15;
                HuPrcVSleep();
            } while (y >= 250);
            func_800138EC_main(D_8010EBB0_boardresult[i], 1, 0);
        }
    }
    for (y = 0; y < 4; y++) {
        if (flags[y] != 0) {
            func_800EFABC_name_81(GwPlayer[y].player_obj);
        }
    }
    HuPrcSleep(10);
    HuAudFXPlay(0x171);
    do {
        for (i = 0; i < 4; i++) {
            D_8010EBA0_boardresult[i]->scale.x -= 0.1f;
            D_8010EBA0_boardresult[i]->scale.y -= 0.1f;
            D_8010EBA0_boardresult[i]->scale.z -= 0.1f;
            D_8010EBA0_boardresult[i]->coords.y -= 20.0f;
        }
        HuPrcVSleep();
    } while (!(D_8010EBA0_boardresult[0]->scale.x <= 0.05f));
    for (i = 0; i < 4; i++) {
        func_800D8F0C_name_81(D_8010EBA0_boardresult[i]);
        HuVecCopyXYZ(&D_8010EBA0_boardresult[i]->scale, 0.75f, 0.75f, 0.75f);
    }
    for (y = 0; y < 4; y++) {
        if (flags[y] != 0) {
            func_800EFA8C_name_81(GwPlayer[y].player_obj, -1, 2);
        }
    }
}

extern Object *D_8010EBA0_boardresult[4];
extern s16 D_8010EBB0_boardresult[4];
extern Vec *D_8010E8F8_boardresult[];
extern Vec D_8010E414_boardresult;
extern Vec D_8010E534_boardresult[4];
void func_80107F84_boardresult(u8 *flags);

void func_80108378_boardresult(s16 cam) {
    u8 flags[4];
    u32 chars[4];
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    s32 max;
    Vec *dst;

    for (i = 0; i < 4; i++) {
        D_8010EBA0_boardresult[i] = func_800D8010_name_81(0x1D, NULL);
        func_800D8F0C_name_81(D_8010EBA0_boardresult[i]);
        HuPrcVSleep();
        D_8010EBB0_boardresult[i] = func_8000CED8_main(0xB0004, 0x6A9);
        func_8000CD00_main(D_8010EBB0_boardresult[i], 10.0f, 20.0f, 8.0f);
        func_800138EC_main(D_8010EBB0_boardresult[i], 1, 0);
        HuPrcVSleep();
    }

    func_800EB164_name_81(-1, 0x1402);
    func_800EB164_name_81(-1, 0x1403);
    for (i = 0, max = -100000; i < 4; i++) {
        if (max < GwPlayer[i].gamePrize) {
            max = GwPlayer[i].gamePrize;
        }
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (GwPlayer[i].gamePrize == max) {
            flags[i] = 1;
            n++;
        } else {
            flags[i] = 0;
        }
    }
    for (i = 0, j = 0; i < 4; i++) {
        if (flags[i]) {
            chars[j++] = D_80101200_shared_board[GwPlayer[i].chr];
        }
    }
    for (; j < 4; j++) {
        chars[j] = 0;
    }
    {
        s32 msg[4] = { 0x1404, 0x1405, 0x1406, 0x1407 };
        if (n == 4) {
            func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[2]);
        } else {
            func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[3]);
        }
        func_800EB4DC_name_81(-1, msg[n - 1], chars[0], chars[1], chars[2], chars[3], 0);
    }
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[0]);
    if (n == 3) {
        func_800EBF2C_name_81(&D_8010EB70_boardresult->coords, &D_8010E414_boardresult, &D_8010EB70_boardresult->coords, 10);
    }
    if (n != 4) {
        dst = D_8010E8F8_boardresult[n];
        for (k = 0, i = 0; i < 4; i++) {
            if (flags[i]) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &dst[k], &D_8010EB38_boardresult[i]->player_obj->coords, 20));
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - i]->coords, &dst[k++], &D_8010EB60_boardresult[3 - i]->coords, 20));
            }
        }
        HuPrcChildWait();
        func_80107F84_boardresult(flags);
        dst = D_8010E534_boardresult;
        for (i = 0; i < 4; i++) {
            if (flags[i]) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &dst[i], &D_8010EB38_boardresult[i]->player_obj->coords, 10));
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - i]->coords, &dst[i], &D_8010EB60_boardresult[3 - i]->coords, 10));
            }
        }
        HuPrcChildWait();
    }
    if (n == 3) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB70_boardresult->coords, &D_8010E408_boardresult, &D_8010EB70_boardresult->coords, 10));
    }
    func_800EB164_name_81(-1, 0x1408);
    for (i = 0, max = -100000; i < 4; i++) {
        if (max < GwPlayer[i].coinPrize) {
            max = GwPlayer[i].coinPrize;
        }
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (GwPlayer[i].coinPrize == max) {
            flags[i] = 1;
            n++;
        } else {
            flags[i] = 0;
        }
    }
    for (i = 0, j = 0; i < 4; i++) {
        if (flags[i]) {
            chars[j++] = D_80101200_shared_board[GwPlayer[i].chr];
        }
    }
    for (; j < 4; j++) {
        chars[j] = 0;
    }
    {
        s32 msg[4] = { 0x1409, 0x140A, 0x140B, 0x140C };
        if (n == 4) {
            func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[2]);
        } else {
            func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[3]);
        }
        func_800EB4DC_name_81(-1, msg[n - 1], chars[0], chars[1], chars[2], chars[3], 0);
    }
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[0]);
    if (n == 3) {
        func_800EBF2C_name_81(&D_8010EB70_boardresult->coords, &D_8010E414_boardresult, &D_8010EB70_boardresult->coords, 10);
    }
    if (n != 4) {
        dst = D_8010E8F8_boardresult[n];
        for (k = 0, i = 0; i < 4; i++) {
            if (flags[i]) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &dst[k], &D_8010EB38_boardresult[i]->player_obj->coords, 20));
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - i]->coords, &dst[k++], &D_8010EB60_boardresult[3 - i]->coords, 20));
            }
        }
        HuPrcChildWait();
        func_80107F84_boardresult(flags);
        dst = D_8010E534_boardresult;
        for (i = 0; i < 4; i++) {
            if (flags[i]) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &dst[i], &D_8010EB38_boardresult[i]->player_obj->coords, 10));
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - i]->coords, &dst[i], &D_8010EB60_boardresult[3 - i]->coords, 10));
            }
        }
        HuPrcChildWait();
    }
    if (n == 3) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB70_boardresult->coords, &D_8010E408_boardresult, &D_8010EB70_boardresult->coords, 10));
    }
    func_800EB164_name_81(-1, 0x140D);
    for (i = 0, max = -100000; i < 4; i++) {
        if (max < GwPlayer[i].stats.prize.hatenaPrize) {
            max = GwPlayer[i].stats.prize.hatenaPrize;
        }
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (GwPlayer[i].stats.prize.hatenaPrize == max) {
            flags[i] = 1;
            n++;
        } else {
            flags[i] = 0;
        }
    }
    for (i = 0, j = 0; i < 4; i++) {
        if (flags[i]) {
            chars[j++] = D_80101200_shared_board[GwPlayer[i].chr];
        }
    }
    for (; j < 4; j++) {
        chars[j] = 0;
    }
    {
        s32 msg[4] = { 0x140E, 0x140F, 0x1410, 0x1411 };
        if (n == 4) {
            func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[2]);
        } else {
            func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[3]);
        }
        func_800EB4DC_name_81(-1, msg[n - 1], chars[0], chars[1], chars[2], chars[3], 0);
    }
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[0]);
    if (n == 3) {
        func_800EBF2C_name_81(&D_8010EB70_boardresult->coords, &D_8010E414_boardresult, &D_8010EB70_boardresult->coords, 10);
    }
    if (n != 4) {
        dst = D_8010E8F8_boardresult[n];
        for (k = 0, i = 0; i < 4; i++) {
            if (flags[i]) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &dst[k], &D_8010EB38_boardresult[i]->player_obj->coords, 20));
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - i]->coords, &dst[k++], &D_8010EB60_boardresult[3 - i]->coords, 20));
            }
        }
        HuPrcChildWait();
        func_80107F84_boardresult(flags);
        dst = D_8010E534_boardresult;
        for (i = 0; i < 4; i++) {
            if (flags[i]) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &dst[i], &D_8010EB38_boardresult[i]->player_obj->coords, 10));
                HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - i]->coords, &dst[i], &D_8010EB60_boardresult[3 - i]->coords, 10));
            }
        }
        HuPrcChildWait();
    }
    if (n == 3) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB70_boardresult->coords, &D_8010E408_boardresult, &D_8010EB70_boardresult->coords, 10));
    }
    for (i = 0; i < 4; i++) {
        func_800D8F3C_name_81(D_8010EBA0_boardresult[i]);
        func_8000D044_main(D_8010EBB0_boardresult[i]);
    }
}

extern f32 D_8010EBB8_boardresult[6];

void func_80109128_boardresult(void) {
    Object *o;
    s32 i;

    while (1) {
        for (i = 0; i < 6; i++) {
            o = D_8010EB48_boardresult[i];
            HuVecCopyXYZ(&o->coords, o->coords.x, o->coords.y - (D_8010E90C_boardresult + D_8010EBB8_boardresult[i]), o->coords.z);
            if (D_8010EB48_boardresult[i]->coords.y <= -1000.0f) {
                HuVecCopyXYZ(&D_8010EB48_boardresult[i]->coords, (func_800EFE20_name_81(300.0f) - 150) * 5.0f, (func_800EFE20_name_81(200.0f) + 250) * 5.0f, (300 - i * 50) * 5.0f);
                D_8010EBB8_boardresult[i] = func_800EFE20_name_81(D_8010E90C_boardresult / 2.0f) - D_8010E90C_boardresult / 4.0f;
                if (D_8010E908_boardresult != 0) {
                    func_800D8F0C_name_81(D_8010EB48_boardresult[i]);
                    D_8010E910_boardresult[i] = 1;
                }
            }
        }
        HuPrcVSleep();
    }
}

s32 func_80109320_boardresult(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        if (D_8010E910_boardresult[i] == 0) {
            break;
        }
    }
    return i == 6;
}

void func_8010BDC4_boardresult(void *, f32, f32, f32);
void func_8010BDD4_boardresult(void *, f32, f32, f32);
void func_8010BDE4_boardresult(void *, s16);
s32 func_800EFE20_name_81(f32);

void func_8010935C_boardresult(void *arg0, s32 arg1) {
    s32 x;
    s32 y;

    x = func_800EFE20_name_81(256.0f) - 128;
    y = -func_800EFE20_name_81(256.0f) - 500;
    func_8010BDD4_boardresult(arg0, x, y, 0.0f);
    x = func_800EFE20_name_81(100.0f) + arg1 * 500 - 550;
    y = func_800EFE20_name_81(64.0f) + 218;
    func_8010BDC4_boardresult(arg0, x, y, func_800EFE20_name_81(500.0f) - 500);
    func_8010BDE4_boardresult(arg0, func_800EFE20_name_81(60.0f) + 30);
}

extern s32 D_8010E928_boardresult[];
void *func_8010BD30_boardresult(s32);
void func_8010BDBC_boardresult(void *, u32);
void func_8010BDC4_boardresult(void *, f32, f32, f32);
void func_8010BDEC_boardresult(void *, s32, s32);
s16 func_8010BE04_boardresult(void *);
void func_8010BE0C_boardresult(void *, s16);
void func_8010935C_boardresult(void *, s32);

void func_801094A8_boardresult(void) {
    void *w[3];
    s32 i;
    s32 n;

    for (i = 0; i < 3; i++) {
        w[i] = func_8010BD30_boardresult(D_8010E928_boardresult[GwPlayer[kakusiMasuItemHis[0]].chr]);
        func_8010935C_boardresult(w[i], i);
        func_8010BDEC_boardresult(w[i], 2, 2);
    }
    while (TRUE) {
        for (i = 0; i < 3; i++) {
            if ((func_8010BE04_boardresult(w[i]) & 1) && rand8() < 32) {
                while (TRUE) {
                    for (i = 0, n = 0; i < 3; i++) {
                        func_8010BDEC_boardresult(w[i], 2, 0);
                        n += func_8010BE04_boardresult(w[i]) & 1;
                    }
                    if (n >= 3) {
                        break;
                    }
                    HuPrcVSleep();
                }
                func_8010935C_boardresult(w[0], 0);
                func_8010BDC4_boardresult(w[0], 0.0f, 250.0f, 1500.0f);
                func_8010BDEC_boardresult(w[0], 1, 0);
                func_8010BDBC_boardresult(w[0], 0xB0046);
                func_8010BE0C_boardresult(w[0], 120);
                while (TRUE) {
                    for (i = 0, n = 0; i < 3; i++) {
                        func_8010BDEC_boardresult(w[i], 2, 0);
                        n += func_8010BE04_boardresult(w[i]) & 1;
                    }
                    if (n >= 3) {
                        break;
                    }
                    HuPrcVSleep();
                }
                for (i = 0; i < 3; i++) {
                    func_8010BDEC_boardresult(w[i], 3, 2);
                    func_8010BDBC_boardresult(w[i], D_8010E928_boardresult[GwPlayer[kakusiMasuItemHis[0]].chr]);
                }
                func_8010BE0C_boardresult(w[0], 60);
                func_8010935C_boardresult(w[0], 0);
                break;
            }
            func_8010935C_boardresult(w[i], i);
        }
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult/3B9670", D_8010EA90_boardresult);

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult/3B9670", D_8010EAB0_boardresult);

void func_80109754_boardresult(void) {
    s32 score[4];
    s32 rank[4];
    u32 msg[4];
    u8 st[4];
    u8 cnt[4];
    s32 tmr[4];
    s32 order[4];
    BoardResultF8 ofs;
    BoardResultS8 motA;
    BoardResultS8 motB;
    BoardResultS3 ids;
    s32 i;
    s32 j;
    s32 n;
    s32 k;
    omObjData *bg;
    s16 cam;
    omObjData *lamp;
    omObjData *wave;
    omObjData *o;
    Object *obj;
    Process *prc;
    Process *pole;
    s32 fx;
    UnkBoard4 *spr;
    void *data;
    s32 *p;

    ofs = D_8010E9B0_boardresult;
    MBDBackKill();
    MBDBackLoad(1);
    func_800E8180_name_81(1000.0f, 10000.0f);
    for (i = 0; i < 4; i++) {
        D_8010EB38_boardresult[i] = MBDGetPlayerStruct(i);
        func_800F3C98_name_81(i, (u32 *)D_8010E8AC_boardresult[GwPlayer[i].chr], 2);
        D_8010EB38_boardresult[i]->player_obj->flags |= 1;
        D_8010EB38_boardresult[i]->stat |= 4;
        motA = D_8010EA90_boardresult;
        motB = D_8010EAB0_boardresult;
        D_8010EAF8_boardresult[i].unk00 = func_80017790_main(D_8010EB38_boardresult[i]->player_obj->omObj1->model[0], 2, GwPlayer[i].chr, motA.v[GwPlayer[i].chr]);
        // functions.us.h declares this as returning u8; here the result is used unmasked, as in vine_with_me
        D_8010EAF8_boardresult[i].unk02 = ((s16(*)(s32))func_80017AD8_main)(motB.v[GwPlayer[i].chr]);
        func_80017954_main(D_8010EB38_boardresult[i]->player_obj->omObj1->model[0], 2, GwPlayer[i].chr, D_8010EAF8_boardresult[i].unk00);
        func_800D8944_name_81(D_8010EB38_boardresult[i]->player_obj);
    }
    for (i = 0; i < 4; i++) {
        HuVecCopyXYZ(&D_8010EB38_boardresult[i]->player_obj->scale, 1.0f, 1.0f, 1.0f);
        HuVecCopy3F(&D_8010EB38_boardresult[i]->player_obj->coords, &D_8010E4D4_boardresult[i]);
        func_800EB7BC_name_81(&D_8010EB38_boardresult[i]->player_obj->rot);
        func_8008A120_main(HmfModelData[D_8010EB38_boardresult[i]->player_obj->omObj1->model[0]].mtx, 0);
    }
    for (i = 0; i < 3; i++) {
        D_8010EB48_boardresult[i] = func_800D8314_name_81(0x1301C7, -1, 1.0f, 0.0f, NULL);
        func_8001FA68_main(D_8010EB48_boardresult[i]->omObj1->model[0]);
        func_8001F9E4_main(D_8010EB48_boardresult[i]->omObj1->model[0], ~(i << 6));
        HuVecCopy3F(&D_8010EB48_boardresult[i]->coords, &D_8010E468_boardresult[i]);
        func_8001C954_main(D_8010EB48_boardresult[i]->omObj1->model[0]);
        HuVecCopyXYZ(&D_8010EB48_boardresult[i]->scale, 1.0f - i * 0.2f, 1.0f - i * 0.2f, 1.0f - i * 0.2f);
        func_800D8944_name_81(D_8010EB48_boardresult[i]);
    }
    bg = omAddObj(0x1000, 0, 0, -1, func_80106A80_boardresult);
    for (i = 0; i < 4; i++) {
        D_8010EB60_boardresult[i] = func_800D8314_name_81(0x1301C8, -1, 1.0f, 0.0f, NULL);
        HuVecCopy3F(&D_8010EB60_boardresult[i]->coords, &D_8010E42C_boardresult[0]);
        HuVecCopyXYZ(&D_8010EB60_boardresult[i]->scale, 0.625f, 0.625f, 0.625f);
        sincosdf(90.0f, &HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[6], &HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[5]);
        HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[9] = -HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[6];
        HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[10] = HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[5];
        HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[1] =
            HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[2] =
                HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[3] =
                    HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[4] =
                        HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[7] =
                            HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[8] =
                                HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[11] =
                                    HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[12] =
                                        HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[13] =
                                            HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[0] =
            HmfModelData[D_8010EB60_boardresult[i]->omObj1->model[0]].mtx[15] = 1.0f;
        func_800D8944_name_81(D_8010EB60_boardresult[i]);
    }
    lamp = omAddObj(0x1000, 0, 0, -1, func_80106CA8_boardresult);
    D_8010EB70_boardresult = func_800D8010_name_81(0x3E, &D_8010E8E0_boardresult);
    D_8010EB70_boardresult->flags |= 1;
    HuVecCopy3F(&D_8010EB70_boardresult->coords, &D_8010E3FC_boardresult);
    D_8010EB70_boardresult->rot.x = sindf(10.0f);
    D_8010EB70_boardresult->rot.z = cosdf(10.0f);
    D_8010EB78_boardresult[0] = func_8010685C_boardresult(D_8010EB70_boardresult->omObj1->model[0], 0xA007E, "c204n_0_DEF");
    D_8010EB78_boardresult[1] = func_80106A38_boardresult(0xA0081);
    D_8010EB78_boardresult[2] = func_80106A38_boardresult(0xA0083);
    D_8010EB78_boardresult[3] = func_80106A38_boardresult(0xA0084);
    func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[0]);
    cam = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(cam, 10.0f, 30.0f, 8.0f);
    func_800138EC_main(cam, 1, 0);
    HuAudSeqPlay(0xF);
    WipeCreateIn(2, 8);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[i]->coords, &D_8010E42C_boardresult[4 - i], &D_8010EB60_boardresult[i]->coords, 60));
        o = omAddObj(0x3FFF, 0, 0, -1, func_80106DA4_boardresult);
        o->work[1] = i;
        o->work[2] = 60;
        HuPrcSleep(10);
    }
    HuPrcSleep(40);
    i = 0;
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB70_boardresult->coords, &D_8010E408_boardresult, &D_8010EB70_boardresult->coords, 60));
    omAddObj(0x3FFF, 0, 0, -1, func_80106F54_boardresult)->work[2] = 60;
    func_800D90D0_name_81(D_8010EB70_boardresult, 0, 2);
    func_800138EC_main(cam, 0, 1);
    while (TRUE) {
        func_8000CFA4_main(cam, D_8010EB70_boardresult->coords.x, D_8010EB70_boardresult->coords.y + 100.0f, D_8010EB70_boardresult->coords.z);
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
    func_800D90D0_name_81(D_8010EB70_boardresult, 1, 0);
    HuPrcSleep(22);
    func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[0]);
    func_800EF9C4_name_81(D_8010EB70_boardresult, -1, 2);
    HuAudFXPlay(0x2A8);
    HuPrcSleep(10);
    for (i = 0; i < 4; i++) {
        prc = omAddPrcObj(func_801070F8_boardresult, 0x1000, 0, 0x40);
        p = HuMemMemoryAlloc(prc->heap, 0x20);
        prc->user_data = p;
        *p = i;
        HuPrcChildLink(HuPrcCurrentGet(), prc);
        HuPrcSleep(10);
    }
    HuPrcChildWait();
    func_800EB164_name_81(-1, 0x1400);
    HuAudFXPlay(0x16B);
    obj = func_800D8010_name_81(0x1D, NULL);
    HuVecCopy3F(&obj->coords, &D_8010E3E4_boardresult);
    HuPrcChildLink(HuPrcCurrentGet(), func_800D9668_name_81(obj, 0.0f, 20.0f, 30));
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&obj->coords, &D_8010E3F0_boardresult, &obj->coords, 30));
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
    func_80107B50_boardresult();
    func_800EFD24_name_81();
    func_80107EE8_boardresult();
    func_800EB164_name_81(-1, 0x1401);
    HuAudFXPlay(0x16C);
    obj = func_800D8010_name_81(0x1A, NULL);
    HuVecCopy3F(&obj->coords, &D_8010E3E4_boardresult);
    HuPrcChildLink(HuPrcCurrentGet(), func_800D9668_name_81(obj, 0.0f, 20.0f, 30));
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&obj->coords, &D_8010E3F0_boardresult, &obj->coords, 30));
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
    func_801076A0_boardresult();
    func_800EFD24_name_81();
    func_80107AB4_boardresult();
    if (GWBoardFlagCheck(0xF) != 0) {
        func_80108378_boardresult(cam);
    } else {
        func_80106968_boardresult(D_8010EB70_boardresult->omObj1->model[0], D_8010EB78_boardresult[1]);
        func_800EB164_name_81(-1, 0x1412);
    }
    for (j = 0; j < 4; j++) {
        score[j] = GwPlayer[j].star * 1000 + GwPlayer[j].coin;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0, n = 0; j < 4; j++) {
            if (i != j) {
                n += score[i] < score[j];
            }
        }
        rank[i] = n;
    }
    for (i = 0; i < 4; i++) {
        score[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        score[rank[i]]++;
    }
    for (i = 0; i < 4; i++) {
        if (score[i] < 2) {
            continue;
        }
        ids = D_8010EADC_boardresult;
        for (j = 0, n = 0; j < 4; j++) {
            if (rank[j] == i) {
                msg[n++] = D_80101200_shared_board[GwPlayer[j].chr];
            }
        }
        for (j = n; j < 4; j++) {
            msg[j] = 0;
        }
        func_800EB4DC_name_81(-1, ids.v[n - 2], msg[0], msg[1], msg[2], msg[3], 0);
        func_800EB5E8_name_81();
        func_800EB5E8_name_81();
        func_800EB278_name_81();
        func_800EB29C_name_81();
        func_800DAB1C_name_81();
        func_800DAAB0_name_81();
        for (j = 0, k = 0; j < 4; j++) {
            if (rank[j] == i) {
                if (k != 0) {
                    // D_80100D90 in the board overlay, which has no symbol of its own here
                    *(s32 *)((u8 *)func_80100CEC_name_81 + 0xA4) = 0;
                }
                func_800DB648_name_81(j);
                func_800DABE0_name_81(j);
                k++;
                st[j] = 1;
            } else {
                st[j] = 0;
            }
            cnt[j] = 0;
            tmr[j] = rand8() % 30 + 5;
        }
        func_800DBFF8_name_81();
        HuPrcSleep(20);
        while (TRUE) {
            for (j = 0; j < 4; j++) {
                tmr[j]--;
                switch (st[j]) {
                    case 1:
                        if (GwPlayer[j].stat & 1) {
                            if (tmr[j] <= 0) {
                                goto hit;
                            }
                        } else if (D_800C9520_main[GwPlayer[j].pad] & 0x8000) {
                        hit:
                            st[j] = 2;
                            func_800D90D0_name_81(GwPlayer[j].player_obj, 3, 0);
                            func_800EF9C4_name_81(GwPlayer[j].player_obj, -1, 2);
                        }
                        break;
                    case 2:
                        cnt[j]++;
                        if (cnt[j] == 5) {
                            func_800DBEF0_name_81(j);
                            st[j] = 0;
                        }
                        break;
                }
            }
            for (j = 0; j < 4; j++) {
                if (st[j] != 0) {
                    break;
                }
            }
            if (j == 4) {
                break;
            }
            HuPrcVSleep();
        }
        HuPrcSleep(20);
        for (j = 0; j < 4; j++) {
            st[j] = func_800DC0B4_name_81(j);
            order[j] = j;
        }
        for (n = 0; n < 4; n++) {
            for (j = n; j < 4; j++) {
                if (st[n] < st[j]) {
                    tmr[0] = st[n];
                    st[n] = st[j];
                    st[j] = tmr[0];
                    tmr[0] = order[n];
                    order[n] = order[j];
                    order[j] = tmr[0];
                }
            }
        }
        msg[0] = D_80101200_shared_board[GwPlayer[order[0]].chr];
        if (score[i] == 2 || score[i] == 4) {
            rank[order[1]] = i + 1;
            if (score[i] == 4) {
                rank[order[2]] = i + 2;
                rank[order[3]] = i + 3;
            }
        } else {
            for (j = 0; j < 3; j++) {
                rank[order[j]] = i + j;
            }
        }
        func_800EB4DC_name_81(-1, 0x1416, msg[0], 0, 0, 0, 0);
        func_800EB278_name_81();
        func_800EB29C_name_81();
        func_800DBEB0_name_81();
    }
    for (i = 0; i < 4; i++) {
        kakusiMasuItemHis[rank[i]] = i;
    }
    D_8010EAF4_boardresult = func_800D8010_name_81(0x3B, NULL);
    func_800461B4_main(D_8010EAF4_boardresult->omObj1->model[0]);
    HuVecCopy3F(&D_8010EAF4_boardresult->coords, &D_8010E498_boardresult);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB70_boardresult->coords, &D_8010E420_boardresult, &D_8010EB70_boardresult->coords, 20));
    HuAudFXPlay(0x16D);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EAF4_boardresult->coords, &D_8010E4A4_boardresult, &D_8010EAF4_boardresult->coords, 40));
    func_8000CD00_main(cam, 20.0f, 30.0f, 20.0f);
    func_800138EC_main(cam, 0, 1);
    func_8000D018_main(cam, 300.0f);
    while (TRUE) {
        func_8000CFA4_main(cam, D_8010EAF4_boardresult->coords.x, D_8010EAF4_boardresult->coords.y, D_8010EAF4_boardresult->coords.z);
        if (HuPrcChildGet(HuPrcCurrentGet()) == 0) {
            break;
        }
        HuPrcVSleep();
    }
    wave = omAddObj(0x1000, 0, 0, -1, func_80105B68_boardresult);
    wave->rot.y = 30.0f;
    wave->rot.z = 10.0f;
    HuAudFXPlay(0x159);
    func_800EB164_name_81(-1, 0x1417);
    st[0] = 0xFF;
    st[1] = 0xBF;
    st[2] = 0x7F;
    for (i = 0; i < 255; i += 10) {
        for (j = 0; j < 3; j++) {
            tmr[j] = st[j] - i;
            if (tmr[j] < 0) {
                tmr[j] = 0;
            }
            func_8001F9E4_main(D_8010EB48_boardresult[j]->omObj1->model[0], tmr[j]);
        }
        HuPrcVSleep();
    }
    omDelObj(bg);
    for (i = 0; i < 3; i++) {
        func_800D8F3C_name_81(D_8010EB48_boardresult[i]);
    }
    HuPrcVSleep();
    for (i = 0; i < 6; i++) {
        D_8010EB48_boardresult[i] = func_800D8314_name_81(0x1301C9, -1, 1.0f, 0.0f, NULL);
        func_8001FA68_main(D_8010EB48_boardresult[i]->omObj1->model[0]);
        func_8001F9E4_main(D_8010EB48_boardresult[i]->omObj1->model[0], ~(i << 5));
        HuVecCopyXYZ(&D_8010EB48_boardresult[i]->coords, 0.0f, -5000.0f, 0.0f);
        HuVecCopyXYZ(&D_8010EB48_boardresult[i]->scale, 1.0f - i * 0.1f, 1.0f - i * 0.1f, 1.0f - i * 0.1f);
        func_800D8944_name_81(D_8010EB48_boardresult[i]);
    }
    pole = omAddPrcObj(func_80109128_boardresult, 0x1000, 0, 0);
    fx = HuAudFXPlay(0x16E);
    omDelObj(wave);
    for (i = 0; i < 4; i++) {
        func_800D918C_name_81(D_8010EB38_boardresult[i]->player_obj, 6, 0, 5, 2);
        func_800EBF2C_name_81(&D_8010EB38_boardresult[i]->player_obj->coords, &D_8010E564_boardresult[i], &D_8010EB38_boardresult[i]->player_obj->coords, 20);
        func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - i]->coords, &D_8010E564_boardresult[i], &D_8010EB60_boardresult[3 - i]->coords, 20);
    }
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EAF4_boardresult->coords, &D_8010E4B0_boardresult, &D_8010EAF4_boardresult->coords, 20));
    while (TRUE) {
        func_8000CFA4_main(cam, D_8010EAF4_boardresult->coords.x, D_8010EAF4_boardresult->coords.y, D_8010EAF4_boardresult->coords.z);
        if (HuPrcChildGet(HuPrcCurrentGet()) == 0) {
            break;
        }
        HuPrcVSleep();
    }
    wave = omAddObj(0x1000, 0, 0, -1, func_80105B68_boardresult);
    wave->rot.y = 30.0f;
    wave->rot.z = 10.0f;
    for (i = 0; i < 4; i++) {
        cnt[i] = 2;
    }
    for (j = 0;; j++) {
        func_800E0310_name_81(st, 3);
        for (i = 0; i < 4; i++) {
            if (cnt[st[i]] == 2) {
                if ((j == 10 && kakusiMasuItemHis[3] == st[i]) || (j == 20 && kakusiMasuItemHis[2] == st[i]) || (j == 30 && kakusiMasuItemHis[1] == st[i])) {
                    cnt[st[i]] = 1;
                    D_8010EB38_boardresult[st[i]]->player_obj->coords.y += ofs.v[GwPlayer[st[i]].chr] - 80.0f;
                    fx = func_8004ACE0_main(0x2AB, st[i]);
                    func_800D90D0_name_81(D_8010EB38_boardresult[st[i]]->player_obj, 4, 2);
                    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - st[i]]->coords, &D_8010E654_boardresult[st[i]], &D_8010EB60_boardresult[3 - st[i]]->coords, 20));
                } else {
                    n = 10 - j / 8;
                    if (n <= 0) {
                        n = 1;
                    }
                    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[st[i]]->player_obj->coords, &D_8010E594_boardresult[i * 4 + st[i]], &D_8010EB38_boardresult[st[i]]->player_obj->coords, n));
                    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - st[i]]->coords, &D_8010E594_boardresult[i * 4 + st[i]], &D_8010EB60_boardresult[3 - st[i]]->coords, n));
                }
            } else if (cnt[st[i]] == 1) {
                if ((j == 12 && kakusiMasuItemHis[3] == st[i]) || (j == 22 && kakusiMasuItemHis[2] == st[i]) || (j == 32 && kakusiMasuItemHis[1] == st[i])) {
                    cnt[st[i]] = 0;
                    HuAudFXStop(fx);
                    func_8004ACE0_main(0x286, st[i]);
                    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[st[i]]->player_obj->coords, &D_8010E654_boardresult[st[i]], &D_8010EB38_boardresult[st[i]]->player_obj->coords, 10));
                    wave->rot.y += 40.0f;
                    D_8010E90C_boardresult += 30.0f;
                }
            }
        }
        HuPrcChildWait();
        if (j == 32) {
            break;
        }
    }
    func_800EB4DC_name_81(-1, 0x1418, D_80101200_shared_board[GwPlayer[kakusiMasuItemHis[0]].chr], 0, 0, 0, 0);
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_800D918C_name_81(D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj, -1, 0, 10, 2);
    D_8010E908_boardresult = 1;
    while (D_8010E90C_boardresult > 50.0f) {
        D_8010E90C_boardresult -= 6.0f;
        wave->rot.y -= 10.0f;
        HuPrcVSleep();
    }
    func_80007EC0_main(60);
    i = 0;
    while (func_80109320_boardresult() == 0) {
        D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj->coords.y += 2.0f;
        D_8010EB60_boardresult[3 - kakusiMasuItemHis[0]]->coords.y += 2.0f;
        if (i == 60) {
            func_800138EC_main(cam, 1, 0);
            func_800EBF2C_name_81(&D_8010EAF4_boardresult->coords, &D_8010E4BC_boardresult, &D_8010EAF4_boardresult->coords, 30);
        }
        i++;
        HuPrcVSleep();
    }
    while (i < 90) {
        D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj->coords.y += 2.0f;
        D_8010EB60_boardresult[3 - kakusiMasuItemHis[0]]->coords.y += 2.0f;
        if (i == 60) {
            func_800138EC_main(cam, 1, 0);
            func_800EBF2C_name_81(&D_8010EAF4_boardresult->coords, &D_8010E4BC_boardresult, &D_8010EAF4_boardresult->coords, 30);
        }
        i++;
        HuPrcVSleep();
    }
    func_800E8180_name_81(100.0f, 20000.0f);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj->coords, &D_8010E684_boardresult[GwPlayer[kakusiMasuItemHis[0]].chr], &D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj->coords, 20));
    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010EB60_boardresult[3 - kakusiMasuItemHis[0]]->coords, &D_8010E684_boardresult[GwPlayer[kakusiMasuItemHis[0]].chr], &D_8010EB60_boardresult[3 - kakusiMasuItemHis[0]]->coords, 20));
    HuPrcChildWait();
    for (i = 0; i < 4; i++) {
        if (i != kakusiMasuItemHis[0]) {
            func_800F3EC0_name_81(i);
            func_800D8F3C_name_81(D_8010EB60_boardresult[3 - i]);
        }
    }
    func_80046558_main(D_8010EAF4_boardresult->omObj1->model[0]);
    func_800D8F3C_name_81(D_8010EAF4_boardresult);
    func_800D8F3C_name_81(D_8010EB70_boardresult);
    func_8005F524_main();
    D_8010E3E0_boardresult = 1;
    func_8000D044_main(cam);
    omDelPrcObj(pole);
    for (i = 0; i < 6; i++) {
        func_800D8F3C_name_81(D_8010EB48_boardresult[i]);
    }
    HuPrcSleep(5);
    omAddPrcObj(func_801094A8_boardresult, 0x1000, 0, 0);
    HuPrcSleep(1);
    HuAudFXPlay(GwPlayer[kakusiMasuItemHis[0]].chr + 0x27E);
    func_80017954_main(D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj->omObj1->model[0], 2, GwPlayer[kakusiMasuItemHis[0]].chr, D_8010EAF8_boardresult[kakusiMasuItemHis[0]].unk02);
    func_800D90D0_name_81(D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj, 2, 0);
    func_800EFABC_name_81(D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj);
    HuAudFXPlay(0x177);
    func_800D90D0_name_81(D_8010EB38_boardresult[kakusiMasuItemHis[0]]->player_obj, 5, 2);
    spr = func_800F4528_name_81(1, 0);
    data = DataRead(0x1301C6);
    *spr->unk_0C = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(spr->unk_0A, 0, *spr->unk_0C, 0);
    HuSprPriSet(spr->unk_0A, 0, 1);
    HuSprAttrSet(spr->unk_0A, 0, 0);
    func_80054904_main(spr->unk_0A, 0, 160, 184);
    HuPrcSleep(30);
    for (i = 0; i < 4; i++) {
        if (!(GwPlayer[i].stat & 1)) {
            break;
        }
    }
    if (i != 4) {
        while (TRUE) {
            for (i = 0; i < 4; i++) {
                if (!(GwPlayer[i].stat & 1) && (D_800C9520_main[GwPlayer[i].pad] & 0xD000)) {
                    break;
                }
            }
            if (i != 4) {
                break;
            }
            HuPrcVSleep();
        }
    } else {
        HuPrcSleep(30);
    }
}

void func_8010BA98_boardresult(void) {
    func_80105BD8_boardresult();
    func_80109754_boardresult();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010BD04_boardresult(void);
void func_8010BC70_boardresult(void);
void func_80050064_main(s32);
void GWPlayNumInc(s32);
void GWCharPlayNumInc(s32, u8);
extern s16 kakusiMasuItemHis[];

void func_8010BAD8_boardresult(void) {
    if (WipeStatGet() != 0) {
        return;
    }
    func_8010BD04_boardresult();
    func_8010BC70_boardresult();
    if (D_8010E3E0_boardresult == 0) {
        func_8005F524_main();
    }
    if (!(GwSystem.playMode & 4)) {
        GWPlayNumInc(-1);
        GWCharPlayNumInc(-1, GwPlayer[kakusiMasuItemHis[0]].chr);
    }
    if (GwSystem.playMode & 4) {
        if (_CheckFlag(0) != 0) {
            _ClearFlag(0);
            _ClearFlag(0x28);
        }
    } else if (_CheckFlag(0) != 0) {
        _ClearFlag(0);
        _ClearFlag(0x16);
        func_800500E0_main(1);
    } else {
        func_80050064_main(1);
    }
    omOvlGotoEx(0x55, 0, 0x4190);
}

void func_8010BBF0_boardresult(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        func_80007EC0_main(40);
        obj->func = func_8010BAD8_boardresult;
    }
}

void func_8010BC3C_boardresult(void) {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
    func_800EF840_name_81();
    func_800F4300_name_81();
}

void func_8010BC70_boardresult(void) {
    func_800F4314_name_81();
    func_800EF880_name_81();
    func_800F4030_name_81();
    func_800D7F0C_name_81();
}

void func_8010BCA4_boardresult(void) {
    Hu3DCamInit(1);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(0);
    func_800E8180_name_81(1000.0f, 10000.0f);
}

void func_8010BD04_boardresult(void) {
    MBDBackKill();
    MBDBackClose();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult/3B9670", D_8010EADC_boardresult);
