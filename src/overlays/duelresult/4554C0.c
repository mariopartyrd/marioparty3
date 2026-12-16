#include "common.h"
#include "../ovl_81_name/ovl_81.h"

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

extern omObjData *D_8010D864_duelresult;
f32 sindf(f32);

extern omObjData *D_8010D668_duelresult[];
extern s32 D_8010D900_duelresult[];
extern s16 D_8010D912_duelresult;

void func_8010AB50_duelresult(void);
void func_8010AAE8_duelresult(void);
void func_8010A938_duelresult(void);
void func_8010AA9C_duelresult(omObjData *);
extern u8 D_8010D860_duelresult;
extern s32 D_8010D4C8_duelresult[];
extern s32 *D_8010D608_duelresult[];
extern u32 D_8010D4D4_duelresult[];
extern s32 *D_8010D628_duelresult[];
extern GW_SYSTEM GwSystem;

extern Object *D_8010D8C8_duelresult[];

extern Object *D_8010D914_duelresult[];
extern void *D_8010D91C_duelresult[];
extern s32 D_8010D924_duelresult[];

void GWPlayNumInc(s32);
void GWCharPlayNumInc(s32, u8);
extern s16 kakusiMasuItemHis[];
void func_80050200_main(s32);
void func_80050064_main(s32);
extern s32 D_8010D290_duelresult;
void func_8005F524_main(void);

s32 func_800EFE20_name_81(f32);
void func_8010AC84_duelresult(s32, f32, f32, f32);
void func_8010AC74_duelresult(s32, f32, f32, f32);
void func_8010AC94_duelresult(s32, s16);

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
    D_8010D864_duelresult->scale.x = sindf(obj->rot.x) * obj->rot.z;
    obj->rot.x += obj->rot.y;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult/4554C0", func_80105BD0_duelresult);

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

extern Object *D_8010D8B0_duelresult[6];
void func_8001E888_main(s16, f32, f32, s32, s32, char *, s32);

void func_80106A24_duelresult(omObjData *obj) {
    func_8001E888_main(D_8010D8B0_duelresult[0]->omObj1->model[0], obj->trans.x, 0.0f, 64, 43, "kumo-endkumo", 0);
    func_8001E888_main(D_8010D8B0_duelresult[1]->omObj1->model[0], obj->trans.y, 0.0f, 64, 43, "kumo-endkumo", 0);
    func_8001E888_main(D_8010D8B0_duelresult[2]->omObj1->model[0], obj->trans.z, 0.0f, 64, 43, "kumo-endkumo", 0);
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
    Object *target = D_8010D8C8_duelresult[obj->work[1]];

    obj->work[0]++;
    target->coords.x += sindf(obj->work[0] * 180.0f / obj->work[2]) * -700.0f;
    target->coords.y += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    target->coords.z += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    if (obj->work[0] == obj->work[2]) {
        omDelObj(obj);
    }
}

extern Object *D_8010D8E0_duelresult;

void func_80106EF8_duelresult(omObjData *obj) {
    Object *target = D_8010D8E0_duelresult;

    obj->work[0]++;
    target->coords.x += sindf(obj->work[0] * 180.0f / obj->work[2]) * 700.0f;
    target->coords.y += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    target->coords.z += sindf(obj->work[0] * 180.0f / obj->work[2]) * 0.0f;
    if (obj->work[0] == obj->work[2]) {
        omDelObj(obj);
    }
}

typedef struct DuelResultPlayer {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ Object *obj;
} DuelResultPlayer;
extern DuelResultPlayer *D_8010D8A8_duelresult[];
extern Vec D_8010D378_duelresult[];
Process *func_800EBF2C_name_81(Vec *arg0, Vec *arg1, Vec *outVec, s32 interpolationTime);
void func_800D90D0_name_81(Object *, s16, u16);

void func_8010709C_duelresult(void) {
    s32 idx = *(s32 *)HuPrcCurrentGet()->user_data;
    HmfModel *model;
    f32 angle;
    s32 ofs;

    HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_8010D8A8_duelresult[idx]->obj->coords, &D_8010D378_duelresult[idx + 2], &D_8010D8A8_duelresult[idx]->obj->coords, 10));
    func_800D90D0_name_81(D_8010D8A8_duelresult[idx]->obj, 0, 0);
    for (angle = 90.0f; angle > 0.0f; angle -= 9.0f) {
        sincosdf(angle, &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]].mtx[6], &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]].mtx[5]);
        HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]].mtx[9] = -HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]].mtx[6];
        model = &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]];
        model->mtx[10] = model->mtx[5];
        model = &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]];
        model->mtx[1] = model->mtx[2] = model->mtx[3] = model->mtx[4] = model->mtx[7] = model->mtx[8] = model->mtx[11] = model->mtx[12] = model->mtx[13] = model->mtx[14] = 0.0f;
        model = &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]];
        model->mtx[0] = model->mtx[15] = 1.0f;
        HuPrcVSleep();
    }
    sincosdf(0.0f, &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]].mtx[6], &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]].mtx[5]);
    HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]].mtx[9] = -HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]].mtx[6];
    model = &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]];
    model->mtx[10] = model->mtx[5];
    model = &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]];
    model->mtx[1] = model->mtx[2] = model->mtx[3] = model->mtx[4] = model->mtx[7] = model->mtx[8] = model->mtx[11] = model->mtx[12] = model->mtx[13] = model->mtx[14] = 0.0f;
    model = &HmfModelData[D_8010D8C8_duelresult[1 - idx]->omObj1->model[0]];
    model->mtx[0] = model->mtx[15] = 1.0f;
    HuAudFXPlay(0x175);
    for (ofs = 0, angle = 30.0f; angle <= 180.0f; angle += 10.0f) {
        HuVecCopyXYZ(&D_8010D8A8_duelresult[idx]->obj->coords, D_8010D378_duelresult[idx + 2].x, D_8010D378_duelresult[idx + 2].y - sindf(angle) * 100.0f + ofs, D_8010D378_duelresult[idx + 2].z);
        HuVecCopyXYZ(&D_8010D8C8_duelresult[1 - idx]->coords, D_8010D378_duelresult[idx + 2].x, D_8010D378_duelresult[idx + 2].y - sindf(angle) * 100.0f + ofs, D_8010D378_duelresult[idx + 2].z);
        ofs -= 10;
        HuPrcVSleep();
    }
    func_800D90D0_name_81(D_8010D8A8_duelresult[idx]->obj, -1, 2);
    omDelPrcObj(NULL);
}

void func_8010753C_duelresult(omObjData *obj) {
    f32 scale = sinf(obj->rot.x * 0.017453292519943295) * 0.3f + 1.0;
    s32 *slots;
    s32 i;

    for (i = 0; i < obj->work[1]; i++) {
        slots = D_8010D900_duelresult;
        HuSprScaleSet(slots[obj->work[0]], i, scale, scale);
    }
    obj->rot.x += 30.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

extern s32 D_8010D910_duelresult;

void func_80107644_duelresult(void) {
    s32 digits[3];
    Vec pos;
    Vec2f screen;
    void *data;
    s32 i;
    s32 count;
    s32 j;
    s32 coins;
    s32 max;

    data = DataRead(0x1301C5);
    D_8010D910_duelresult = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 2; i++) {
        D_8010D900_duelresult[i] = HuSprGrpCreate(3, 5);
        coins = GwPlayer[i].coin;
        if (coins >= 100) {
            count = 3;
            digits[0] = coins / 100;
            coins %= 100;
            digits[1] = coins / 10;
            coins %= 10;
            digits[2] = coins;
        } else if (coins >= 10) {
            count = 2;
            coins %= 100;
            digits[0] = coins / 10;
            coins %= 10;
            digits[1] = coins;
        } else {
            count = 1;
            digits[0] = coins;
        }
        for (j = 0; j < count; j++) {
            func_80055024_main(D_8010D900_duelresult[i], j, D_8010D912_duelresult, 0);
            func_800550F4_main(D_8010D900_duelresult[i], j, 1);
            func_80055140_main(D_8010D900_duelresult[i], j, digits[j], 0);
            HuSprPriSet(D_8010D900_duelresult[i], j, 0x4790);
            HuSprAttrSet(D_8010D900_duelresult[i], j, 0x1000);
            func_80055420_main(D_8010D900_duelresult[i], j, 0xFF, 0xFF, 0);
            if (j == 0) {
                pos.x = GwPlayer[i].player_obj->coords.x;
                pos.y = GwPlayer[i].player_obj->coords.y + 280.0f;
                pos.z = GwPlayer[i].player_obj->coords.z;
                MBDCamera3Dto2D(&pos, &screen);
                func_80054904_main(D_8010D900_duelresult[i], 0, screen.x - (count - 1) * 7, screen.y);
            } else {
                func_80054904_main(D_8010D900_duelresult[i], j, j * 14, 0);
            }
        }
        max = GwPlayer[i].coin;
        for (j = 0; j < 4; j++) {
            if (j != i && max < GwPlayer[j].coin) {
                max = GwPlayer[j].coin;
            }
        }
        if (max == GwPlayer[i].coin) {
            D_8010D668_duelresult[i] = omAddObj(0x1000, 0, 0, -1, func_8010753C_duelresult);
            D_8010D668_duelresult[i]->work[0] = i;
            D_8010D668_duelresult[i]->work[1] = count;
            D_8010D668_duelresult[i]->rot.x = 0.0f;
        }
    }
}

void func_80107A58_duelresult(void) {
    s32 i = 0;
    omObjData **objs = D_8010D668_duelresult;
    s32 *slots = D_8010D900_duelresult;

    for (; i < 2; i++) {
        if (objs[i] != NULL) {
            omDelObj(objs[i]);
            objs[i] = NULL;
        }
        HuSprGrpKill(slots[i]);
    }
    HuSprKill(D_8010D912_duelresult);
    HuPrcVSleep();
}

void func_80107AF4_duelresult(omObjData *obj) {
    f32 scale = sinf(obj->rot.x * 0.017453292519943295) * 0.2f + 0.5;

    HuVecCopyXYZ(&D_8010D914_duelresult[obj->work[0]]->scale, scale, scale, scale);
    obj->rot.x += 30.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

void func_80107AF4_duelresult(omObjData *obj);

void func_80107BC0_duelresult(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_8010D914_duelresult[i] = func_800D8314_name_81(0x14000A, -1, 1.0f, 0.0f, NULL);
        if (GwPlayer[i].star == 0) {
            D_8010D91C_duelresult[i] = DataRead(0x130135);
            D_8010D924_duelresult[i] = (s16)HmfAnimCreate(HmfModelData[D_8010D914_duelresult[i]->omObj1->model[0]].hmf, D_8010D91C_duelresult[i], 0, "sitagocoro_DEF");
        } else {
            D_8010D91C_duelresult[i] = DataRead(0x140034);
            D_8010D924_duelresult[i] = (s16)HmfAnimCreate(HmfModelData[D_8010D914_duelresult[i]->omObj1->model[0]].hmf, D_8010D91C_duelresult[i], (s16)(GwPlayer[i].star - 1), "sitagocoro_DEF");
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

void func_80107E7C_duelresult(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_80033430_main((s16)D_8010D924_duelresult[i]);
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
extern s32 D_8010D678_duelresult;
extern f32 D_8010D67C_duelresult;
void func_800D8F0C_name_81(Object *);

void func_80107F3C_duelresult(void) {
    s32 i;
    Object *obj;

    while (TRUE) {
        for (i = 0; i < 6; i++) {
            obj = D_8010D8B0_duelresult[i];
            HuVecCopyXYZ(&obj->coords, obj->coords.x, D_8010D67C_duelresult + D_8010D930_duelresult[i] + obj->coords.y, obj->coords.z);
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

void func_80108174_duelresult(s32 id, s32 index) {
    s32 x;
    s32 y;
    s32 z;

    x = func_800EFE20_name_81(256.0f) - 128;
    y = -func_800EFE20_name_81(256.0f) - 500;
    func_8010AC84_duelresult(id, x, y, 0.0f);
    x = func_800EFE20_name_81(100.0f) + index * 500 - 550;
    y = func_800EFE20_name_81(64.0f) + 218;
    z = func_800EFE20_name_81(500.0f) - 500;
    func_8010AC74_duelresult(id, x, y, z);
    func_8010AC94_duelresult(id, func_800EFE20_name_81(60.0f) + 30);
}

extern s32 D_8010D698_duelresult[];
s32 func_8010ABE0_duelresult(s32);
void func_8010AC6C_duelresult(s32, s32);
void func_8010AC9C_duelresult(s32, s32, s32);
s32 func_8010ACB4_duelresult(s32);
void func_8010ACBC_duelresult(s32, s32);

void func_801082C0_duelresult(void) {
    s32 ids[3];
    s32 i;
    s32 done;

    for (i = 0; i < 3; i++) {
        ids[i] = func_8010ABE0_duelresult(D_8010D698_duelresult[GwPlayer[kakusiMasuItemHis[0]].chr]);
        func_80108174_duelresult(ids[i], i);
        func_8010AC9C_duelresult(ids[i], 2, 2);
    }
    while (TRUE) {
        for (i = 0; i < 3; i++) {
            if ((func_8010ACB4_duelresult(ids[i]) & 1) && (rand8() & 0xFF) < 32) {
                while (TRUE) {
                    for (i = 0, done = 0; i < 3; i++) {
                        func_8010AC9C_duelresult(ids[i], 2, 0);
                        done += func_8010ACB4_duelresult(ids[i]) & 1;
                    }
                    if (done >= 3) {
                        break;
                    }
                    HuPrcVSleep();
                }
                func_80108174_duelresult(ids[0], 0);
                func_8010AC74_duelresult(ids[0], 0.0f, 250.0f, 1500.0f);
                func_8010AC9C_duelresult(ids[0], 1, 0);
                func_8010AC6C_duelresult(ids[0], 0xB0046);
                func_8010ACBC_duelresult(ids[0], 120);
                while (TRUE) {
                    for (i = 0, done = 0; i < 3; i++) {
                        func_8010AC9C_duelresult(ids[i], 2, 0);
                        done += func_8010ACB4_duelresult(ids[i]) & 1;
                    }
                    if (done >= 3) {
                        break;
                    }
                    HuPrcVSleep();
                }
                for (i = 0; i < 3; i++) {
                    func_8010AC9C_duelresult(ids[i], 3, 2);
                    func_8010AC6C_duelresult(ids[i], D_8010D698_duelresult[GwPlayer[kakusiMasuItemHis[0]].chr]);
                }
                func_8010ACBC_duelresult(ids[0], 60);
                func_80108174_duelresult(ids[0], 0);
                break;
            }
            func_80108174_duelresult(ids[i], i);
        }
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult/4554C0", D_8010D7F0_duelresult);

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult/4554C0", D_8010D810_duelresult);

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult/4554C0", func_8010856C_duelresult);

void func_8010A938_duelresult(void) {
    func_80105BD0_duelresult();
    func_8010856C_duelresult();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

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
