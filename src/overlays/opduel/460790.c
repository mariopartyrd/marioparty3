#include "common.h"
#include "../ovl_81_name/ovl_81.h"

typedef struct OpDuelS6 {
    s32 v[6];
} OpDuelS6;
typedef struct OpDuelPart {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ f32 unk18;
} OpDuelPart;
extern OpDuelS6 D_801094C0_opduel;
extern OpDuelS6 D_801094D8_opduel;
extern s16 D_80109214_opduel;
extern Vec D_80109250_opduel;
extern Vec D_8010928C_opduel[2];
extern Vec D_801092A4_opduel[2];
extern Vec D_801092BC_opduel[2];
extern Vec D_801092D4_opduel[2];
extern Vec D_801092EC_opduel[2];
extern Vec D_80109304_opduel[2];
extern Vec D_8010931C_opduel[];
extern s32 *D_80109464_opduel[];
extern s32 D_80109484_opduel;
extern u8 D_80109570_opduel;
extern GW_PLAYER *D_80109574_opduel[2];
extern Object *D_8010957C_opduel[2];
extern u32 D_80101200_shared_board[];
extern u8 D_80101960[];
s32 func_80105CBC_opduel(s16 model, f32 x, f32 y, f32 z);
void func_80106CB4_opduel(omObjData *obj);
void func_800138EC_main(s16, s32, s32);
OpDuelPart *func_8001D33C_main(s16, char *);
void func_8002FD8C_main(s16, s32, char *, s32, s32);
void func_800EB164_name_81(s16 arg0, s32 arg1);
void func_800EB4DC_name_81(s16 arg0, s32 arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6);
void func_800EB5E8_name_81(void);
void func_800EB708_name_81(Vec *, Vec *, Vec *);
void func_800EB7BC_name_81(Vec *out);
Process *func_800EBC60_name_81(Vec *, Vec *, Vec *, s32);
Process *func_800EBF2C_name_81(Vec *, Vec *, Vec *, s32);
s32 func_800EFE8C_name_81(Object *, Vec *, f32);
void func_800F6550_name_81(s32, s16, s16);
void func_800F7228_name_81(s32, s32, s32);
void func_800F7458_name_81(s32, f32, f32);
void func_800F76F8_name_81(s32, s32, s16, s32);
void func_800F79DC_name_81(s32);
void func_800F79E8_name_81(s32);
void func_800F8418_name_81(s32, s32, s32);

extern Process *D_80109204_opduel;
extern s32 D_80109200_opduel;

typedef struct OpSwirlParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 riseAngle;
    /* 0x08 */ f32 height;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 radiusSpeed;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 angleSpeed;
    /* 0x28 */ f32 yScale;
    /* 0x2C */ f32 xzScale;
} OpSwirlParticle; // size 0x30

typedef struct OpSwirlWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 duration;
    /* 0x0C */ f32 totalAngle;
    /* 0x10 */ f32 maxRadius;
    /* 0x14 */ f32 riseSpeed;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec center;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ OpSwirlParticle *particles;
} OpSwirlWork;

void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_80105E20_opduel(s16);

extern Object *D_80109208_opduel;

extern u32 D_8010934C_opduel[];
extern s32 *D_8010940C_opduel[];
void func_80108FDC_opduel(void);
void func_801090AC_opduel(omObjData *obj);
void func_801090F8_opduel(void);
void func_80109158_opduel(void);

void func_801059A0_opduel(void) {
    GW_PLAYER *player;
    s32 i;
    s32 j;

    D_80109570_opduel = GwSystem.current_board_index;
    omInitObjMan(0x32, 0x14);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(2, 0xC8, 0xC8, 0xC8);
    func_80109158_opduel();
    func_801090F8_opduel();
    func_800D87DC_name_81(700.0f);
    func_800D85A8_name_81(1.6f);
    func_8005A6B0_main();
    omAddPrcObj(func_80108FDC_opduel, 0x300, 0x2000, 0);
    omAddObj(0x1000, 0, 0, -1, func_801090AC_opduel);

    for (j = 0; j < 2; j++) {
        player = MBDGetPlayerStruct(j);
        player->stats.prize.gamblePrize = -1;
        player->stats.prize.duelNo = -1;
    }

    for (i = 1; i < 8; i++) {
        for (j = 0; j < D_8010934C_opduel[0]; j++) {
            D_8010940C_opduel[i][j + 1] = func_80017BB8_main(i, D_8010934C_opduel[j + 1]);
        }
    }
    func_8004A208_main();
}

s16 func_80105B3C_opduel(s32 arg0, s32 arg1) {
    s16 model = func_8000B108_main(arg0, arg1);
    HmfData *hmf;
    OpSwirlWork *work;
    OpSwirlParticle *particle;
    f32 radius;
    f32 radiusSpeed;
    f32 angleSpeed;
    s16 i;

    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_80105E20_opduel);
    hmf = HmfModelData[model].hmf;
    work = (OpSwirlWork *)HmfModelData[model].unkBC;
    particle = work->particles;
    work->duration = 30.0f;
    work->totalAngle = 720.0f;
    work->maxRadius = 80.0f;
    work->riseSpeed = 5.0f;
    radius = work->maxRadius / 10.0f;
    radiusSpeed = (work->maxRadius - radius) / work->duration;
    angleSpeed = work->totalAngle / work->duration;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        particle->angle = particle->pos.x = particle->pos.y = particle->pos.z = 0.0f;
        particle->radius = radius;
        particle->radiusSpeed = radiusSpeed;
        particle->angleSpeed = angleSpeed;
        particle->height = particle->xzScale = particle->yScale = 0.0f;
        particle->riseAngle = 180.0f;
    }
    return model;
}

s32 func_80105CBC_opduel(s16 model, f32 x, f32 y, f32 z) {
    HmfData *hmf = HmfModelData[model].hmf;
    OpSwirlWork *work = (OpSwirlWork *)HmfModelData[model].unkBC;
    OpSwirlParticle *particle = work->particles;
    f32 a;
    s16 i;

    work->center.x = x;
    work->center.y = y;
    work->center.z = z;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        if (particle->riseAngle >= 180.0f) {
            particle->angle = func_800EFE20_name_81(360.0f);
            particle->radius = work->maxRadius / 10.0f;
            a = func_800EFE20_name_81(150.0f);
            a -= 75.0f;
            if (a < 0.0f) {
                a += 360.0f;
            }
            particle->yScale = sindf(a);
            particle->xzScale = cosdf(a);
            particle->height = 0;
            particle->riseAngle = 0.0f;
            return 1;
        }
    }
    return 0;
}

void func_80105E20_opduel(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    OpSwirlWork *work = (OpSwirlWork *)HmfModelData[model].unkBC;
    OpSwirlParticle *particle = work->particles;
    s16 i = 0;
    s16 count = hmf->unk1A;
    f32 r;

    for (; i < count; i++, particle++) {
        if (particle->riseAngle < 180.0f) {
            particle->angle += particle->angleSpeed;
            if (particle->angle < 0.0f) {
                particle->angle += 360.0f;
            } else if (particle->angle >= 360.0f) {
                particle->angle -= 360.0f;
            }
            particle->radius += particle->radiusSpeed;
            r = particle->radius * particle->xzScale;
            particle->pos.x = r * sindf(particle->angle) + work->center.x;
            particle->pos.z = r * cosdf(particle->angle) + work->center.z;
            particle->pos.y = particle->radius * particle->yScale + work->center.y;
            particle->riseAngle += work->riseSpeed;
            if (particle->riseAngle > 180.0f) {
                particle->riseAngle = 180.0f;
            }
            particle->height = sindf(particle->riseAngle) * work->riseSpeed;
        }
    }
    work->frame++;
}

void func_80105FE8_opduel(s32 arg0, s32 arg1) {
    GW_PLAYER *temp_s1;
    GW_PLAYER *temp_s2;
    void *temp_v0;

    temp_s1 = MBDGetPlayerStruct(arg0);
    temp_s2 = MBDGetPlayerStruct(arg1);
    temp_v0 = HuMemMemoryAllocPerm(0x38U);
    bcopy(temp_s1, temp_v0, 0x38);
    bcopy(temp_s2, temp_s1, 0x38);
    bcopy(temp_v0, temp_s2, 0x38);
    HuMemMemoryFreePerm(temp_v0);
}

extern Object *D_8010920C_opduel;
extern omObjData *D_80109210_opduel;
extern Process *D_80109218_opduel;
extern UnkBoard4 *D_8010921C_opduel;
extern UnkBoard4 *D_80109220_opduel;

void func_80106070_opduel(omObjData *obj) {
    s32 i;

    if (WipeStatGet() == 0) {
        if (D_80109214_opduel != -1) {
            func_8000D044_main(D_80109214_opduel);
            D_80109214_opduel = -1;
        }
        if (D_80109208_opduel != NULL) {
            func_800D8F3C_name_81(D_80109208_opduel);
            D_80109208_opduel = NULL;
        }
        if (D_8010920C_opduel != NULL) {
            func_800D8F3C_name_81(D_8010920C_opduel);
            D_8010920C_opduel = NULL;
        }
        if (D_80109210_opduel != NULL) {
            omDelObj(D_80109210_opduel);
            D_80109210_opduel = NULL;
        }
        if (D_80109218_opduel != NULL) {
            omDelPrcObj(D_80109218_opduel);
            D_80109218_opduel = NULL;
        }
        if (D_8010921C_opduel != NULL) {
            func_800F4584_name_81(D_8010921C_opduel);
            D_8010921C_opduel = NULL;
        }
        if (D_80109220_opduel != NULL) {
            func_800F4584_name_81(D_80109220_opduel);
            D_80109220_opduel = NULL;
        }
        for (i = 0; i < 2; i++) {
            func_800D8F0C_name_81(D_80109574_opduel[i]->player_obj);
        }
        omDelObj(obj);
    }
}

extern s32 D_80109228_opduel;
void func_80007EC0_main(s32);

void func_801061C4_opduel(omObjData *obj) {
    s32 i;

    for (i = 0; i < 2; i++) {
        if (!(GwPlayer[i].stat & 1) && (D_800C9520_main[GwPlayer[i].pad] & 0x1000)) {
            break;
        }
    }
    if (i != 2) {
        D_80109228_opduel = 1;
        WipeColorSet(0xFF, 0xFF, 0xFF);
        WipeCreateOut(0xB, 0x10);
        HuAudSeqFadeOut(0x20);
        func_80007EC0_main(0x20);
        obj->func = func_80106070_opduel;
    }
}

void func_80106294_opduel(omObjData *obj) {
    s32 i;

    D_80109208_opduel->coords.y = sindf(obj->rot.x) * 5.0f + obj->rot.z;
    for (i = 0; i < 2; i++) {
        D_80109574_opduel[i]->player_obj->coords.y = D_80109208_opduel->coords.y;
    }
    obj->rot.x += obj->rot.y;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

extern UnkBoard4 *D_8010921C_opduel;
extern UnkBoard4 *D_80109220_opduel;
extern OpDuelS6 D_80109490_opduel;
extern OpDuelS6 D_801094A8_opduel;

void func_80106350_opduel(void) {
    OpDuelS6 logos = D_80109490_opduel;
    OpDuelS6 names = D_801094A8_opduel;
    void *data;
    f32 scale;
    f32 angle;

    HuPrcSleep(10);
    D_8010921C_opduel = func_800F4528_name_81(1, 0);
    data = DataRead(logos.v[D_80109570_opduel]);
    D_8010921C_opduel->unk_0C[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_8010921C_opduel->unk_0A, 0, D_8010921C_opduel->unk_0C[0], 0);
    HuSprPriSet(D_8010921C_opduel->unk_0A, 0, 10);
    HuSprAttrSet(D_8010921C_opduel->unk_0A, 0, 0);
    func_80054904_main(D_8010921C_opduel->unk_0A, 0, 160, 100);
    HuSprScaleSet(D_8010921C_opduel->unk_0A, 0, 0.0f, 0.0f);
    scale = 0.5f;
    for (angle = 0.0f; angle <= 720.0f; angle += 45.0f) {
        HuSprScaleSet(D_8010921C_opduel->unk_0A, 0, sindf(angle) * scale + 1.0f, sindf(angle) * scale + 1.0f);
        scale -= 0.03125f;
        if (scale < 0.0f) {
            scale = 0.0f;
        }
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    HuSprScaleSet(D_8010921C_opduel->unk_0A, 0, 1.0f, 1.0f);
    D_80109220_opduel = func_800F4528_name_81(1, 0);
    data = DataRead(names.v[D_80109570_opduel]);
    D_80109220_opduel->unk_0C[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80109220_opduel->unk_0A, 0, D_80109220_opduel->unk_0C[0], 0);
    HuSprPriSet(D_80109220_opduel->unk_0A, 0, 9);
    HuSprAttrSet(D_80109220_opduel->unk_0A, 0, 0);
    func_80054904_main(D_80109220_opduel->unk_0A, 0, 160, 130);
    HuPrcSleep(75);
    func_800F4584_name_81(D_80109220_opduel);
    func_800F4584_name_81(D_8010921C_opduel);
    D_80109220_opduel = NULL;
    D_8010921C_opduel = NULL;
}

extern Vec D_8010925C_opduel[2];
extern Object *D_8010920C_opduel;
extern Vec D_8010922C_opduel;
extern omObjData *D_80109224_opduel;
extern omObjData *D_80109210_opduel;
extern s32 D_80109228_opduel;
void func_800F3C98_name_81(s16 playerNo, u32 *arg1, s32 arg2);
void func_801061C4_opduel(omObjData *obj);
void func_80106294_opduel(omObjData *obj);
void func_80106350_opduel(void);

void func_801066B8_opduel(void) {
    s32 i;
    f32 s;
    f32 scale;

    for (i = 0; i < 2; i++) {
        D_80109574_opduel[i] = MBDGetPlayerStruct(i);
        func_800F3C98_name_81(i, D_8010940C_opduel[GwPlayer[i].chr], 2);
        HuVecCopy3F(&D_80109574_opduel[i]->player_obj->coords, &D_8010925C_opduel[i]);
        func_800D8944_name_81(D_80109574_opduel[i]->player_obj);
        D_80109574_opduel[i]->stat |= 4;
    }
    D_80109208_opduel = func_800D8314_name_81(0x1301FF, -1, 1.0f, 0.0f, NULL);
    HuVecCopyXYZ(&D_80109208_opduel->scale, 0.625f, 0.625f, 0.625f);
    D_8010920C_opduel = func_800D8314_name_81(0x1301FD, -1, 1.0f, 0.0f, NULL);
    HuVecCopy3F(&D_80109208_opduel->coords, &D_8010922C_opduel);
    HuVecCopy3F(&D_8010920C_opduel->coords, &D_8010922C_opduel);
    D_8010920C_opduel->coords.y = 0.0f;
    HuVecCopyXYZ(&D_8010920C_opduel->scale, D_8010920C_opduel->coords.y, D_8010920C_opduel->coords.y, D_8010920C_opduel->coords.y);
    D_80109214_opduel = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_80109214_opduel, 2.0f, 20.0f, 1.0f);
    func_8000D018_main(D_80109214_opduel, 40.0f);
    func_800138EC_main(D_80109214_opduel, 1, 0);
    WipeCreateIn(2, 0x10);
    HuPrcSleep(17);
    D_80109224_opduel = omAddObj(0x1000, 0, 0, -1, func_801061C4_opduel);
    HuAudSeqPlay(0x6E);
    func_80106350_opduel();
    HuPrcSleep(15);
    HuAudFXPlay(0x2ED);
    while (D_80109208_opduel->coords.y >= 10.0f) {
        D_80109208_opduel->coords.y -= 3.0f;
        for (i = 0; i < 2; i++) {
            D_80109574_opduel[i]->player_obj->coords.y -= 3.0f;
        }
        {
            Vec *sc = &D_8010920C_opduel->scale;
            s = 0.625f - D_80109208_opduel->coords.y * 0.625f / 250.0f;
            HuVecCopyXYZ(sc, s, s, s);
        }
        HuPrcVSleep();
    }
    D_80109210_opduel = omAddObj(0x1000, 0, 0, -1, func_80106294_opduel);
    D_80109210_opduel->rot.x = 180.0f;
    D_80109210_opduel->rot.y = 5.0f;
    D_80109210_opduel->rot.z = D_80109208_opduel->coords.y;
    HuPrcSleep(30);
    func_8000CFA4_main(D_80109214_opduel, D_80109208_opduel->coords.x, D_80109208_opduel->coords.y + 40.0f, D_80109208_opduel->coords.z);
    func_800138EC_main(D_80109214_opduel, 0, 1);
    HuAudFXPlay(0x2E4);
    HuPrcSleep(30);
    for (scale = 1.0f; scale >= 0.0f; scale -= 0.1f) {
        for (i = 0; i < 2; i++) {
            HuVecCopyXYZ(&D_80109574_opduel[i]->player_obj->scale, scale, 1.0f, scale);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        func_800D8F0C_name_81(D_80109574_opduel[i]->player_obj);
    }
    func_800138EC_main(D_80109214_opduel, 1, 0);
    HuPrcSleep(20);
    if (D_80109228_opduel) {
        HuPrcSleep(-1);
    } else {
        omDelObj(D_80109224_opduel);
        D_80109224_opduel = NULL;
    }
    for (i = 0, scale = 1.0f; scale < 10.0f; i++) {
        HuVecCopyXYZ(&D_80109208_opduel->scale, scale, scale, scale);
        HuPrcVSleep();
        if (i == 5) {
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(0xB, 0x10);
        }
        scale += 0.5f;
    }
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    func_8000D044_main(D_80109214_opduel);
    D_80109214_opduel = -1;
    func_800D8F3C_name_81(D_80109208_opduel);
    D_80109208_opduel = NULL;
    func_800D8F3C_name_81(D_8010920C_opduel);
    D_8010920C_opduel = NULL;
    omDelObj(D_80109210_opduel);
    D_80109210_opduel = NULL;
    omDelPrcObj(NULL);
}

void func_80106CB4_opduel(omObjData *obj) {
    D_80109208_opduel->velocity.x = obj->trans.y - sindf(obj->rot.y) * 10.0f;
    obj->rot.y += 5.0f;
}

void func_80106D18_opduel(void) {
    Vec rot[2];
    OpDuelS6 backs;
    s16 swirl[2];
    OpDuelS6 names;
    s32 i;
    s32 j;
    s32 first;
    s32 again;
    f32 ang;
    f32 spd;
    f32 base;
    s16 model;
    OpDuelPart *part;
    s32 w0;
    s32 w1;

    backs = D_801094C0_opduel;
    MBDBackKill();
    MBDBackLoad(backs.v[GwSystem.current_board_index]);
    func_800E8180_name_81(1000.0f, 10000.0f);
    D_80109208_opduel = func_800D8010_name_81(0x3B, &D_80109484_opduel);
    func_800461B4_main(D_80109208_opduel->omObj1->model[0]);
    HuVecCopy3F(&D_80109208_opduel->coords, &D_80109250_opduel);
    D_80109208_opduel->velocity.x = 900.0f;
    D_80109214_opduel = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_80109214_opduel, 15.0f, 20.0f, 8.0f);
    func_8000D018_main(D_80109214_opduel, 200.0f);
    func_800138EC_main(D_80109214_opduel, 1, 0);
    for (i = 0; i < 2; i++) {
        HuVecCopy3F(&D_80109574_opduel[i]->player_obj->coords, &D_801092D4_opduel[i]);
        swirl[i] = func_80105B3C_opduel(0xB0004, 0x689);
    }
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateIn(0xB, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuAudFXPlay(0x2DB);
    for (j = 0; j < 20; j++) {
        for (i = 0; i < 2; i++) {
            func_80105CBC_opduel(swirl[i], D_80109574_opduel[i]->player_obj->coords.x, D_80109574_opduel[i]->player_obj->coords.y + 50.0f, D_80109574_opduel[i]->player_obj->coords.z);
            if (j == 0) {
                func_800FFAE0_name_81(i, 1);
            }
        }
        HuPrcVSleep();
    }
    for (ang = 0.0f; ang <= 1.0f; ang += 0.1f) {
        for (i = 0; i < 2; i++) {
            func_800D8E88_name_81(D_80109574_opduel[i]->player_obj);
            HuVecCopyXYZ(&D_80109574_opduel[i]->player_obj->scale, ang, 1.0f, ang);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        HuVecCopyXYZ(&D_80109574_opduel[i]->player_obj->scale, 1.0f, 1.0f, 1.0f);
    }
    HuAudFXPlay(0x2DD);
    func_800138EC_main(D_80109214_opduel, 0, 1);
    ang = 0.0f;
    spd = 500.0f;
    j = 0;
    while (D_80109208_opduel->velocity.x >= 300.0f) {
        D_80109208_opduel->coords.x = sindf(ang) * spd;
        D_80109208_opduel->coords.z = cosdf(ang) * spd + D_80109250_opduel.z;
        D_80109208_opduel->velocity.x -= 5.0f;
        ang += 6.0;
        spd -= 4.1666665f;
        if (spd < 0.0f) {
            spd = 0.0f;
        }
        j++;
        func_8000CFA4_main(D_80109214_opduel, D_80109208_opduel->coords.x, D_80109208_opduel->velocity.x - 50.0f, D_80109208_opduel->coords.z);
        if (j == 40) {
            for (i = 0; i < 2; i++) {
                func_800EB708_name_81(&D_80109574_opduel[i]->player_obj->coords, &D_8010928C_opduel[i], &D_80109574_opduel[i]->player_obj->rot);
                func_800EBF2C_name_81(&D_80109574_opduel[i]->player_obj->coords, &D_8010928C_opduel[i], &D_80109574_opduel[i]->player_obj->coords, 20);
                func_800D90D0_name_81(D_80109574_opduel[i]->player_obj, 2, 2);
            }
        }
        if (j == 60) {
            for (i = 0; i < 2; i++) {
                func_800EB708_name_81(&D_80109574_opduel[i]->player_obj->coords, &D_80109250_opduel, &rot[i]);
                func_800EBC60_name_81(&D_80109574_opduel[i]->player_obj->rot, &rot[i], &D_80109574_opduel[i]->player_obj->rot, 10);
                func_800D918C_name_81(D_80109574_opduel[i]->player_obj, -1, 0, 5, 2);
            }
        }
        HuPrcVSleep();
    }
    omAddObj(0x1000, 0, 0, -1, func_80106CB4_opduel)->trans.y = D_80109208_opduel->velocity.x;
    func_800138EC_main(D_80109214_opduel, 1, 0);
    for (i = 0; i < 2; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_80109574_opduel[i]->player_obj->coords, &D_801092A4_opduel[i], &D_80109574_opduel[i]->player_obj->coords, 20));
        func_800D90D0_name_81(D_80109574_opduel[i]->player_obj, 2, 2);
    }
    HuPrcChildWait();
    for (i = 0; i < 2; i++) {
        func_800D918C_name_81(D_80109574_opduel[i]->player_obj, -1, 0, 5, 2);
    }
    HuAudSeqPlay(0xD);
    HuAudFXPlay(0x159);
    names = D_801094D8_opduel;
    func_800D90D0_name_81(D_80109208_opduel, 0, 2);
    func_800EB4DC_name_81(-1, 0x2700, names.v[D_80109570_opduel], 0, 0, 0, 0);
    func_800EB5E8_name_81();
    func_800EB5E8_name_81();
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_800D90D0_name_81(D_80109208_opduel, -1, 2);
    func_800138EC_main(D_80109214_opduel, 0, 1);
    for (ang = 0.0f; ang <= 360.0f; ang += 20.0f) {
        D_80109208_opduel->rot.x = sindf(ang);
        D_80109208_opduel->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    func_800138EC_main(D_80109214_opduel, 1, 0);
    func_800EB7BC_name_81(&rot[0]);
    func_800EBC60_name_81(&D_80109574_opduel[0]->player_obj->rot, &rot[0], &D_80109574_opduel[0]->player_obj->rot, 10);
    func_800D90D0_name_81(D_80109208_opduel, 0, 2);
    func_800EB4DC_name_81(-1, 0x2707, D_80101200_shared_board[GwPlayer[0].chr], 0, 0, 0, 0);
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_800D90D0_name_81(D_80109208_opduel, -1, 2);
    func_800EB708_name_81(&D_80109574_opduel[0]->player_obj->coords, &D_80109208_opduel->coords, &rot[0]);
    func_800EBC60_name_81(&D_80109574_opduel[0]->player_obj->rot, &rot[0], &D_80109574_opduel[0]->player_obj->rot, 10);
    HuPrcSleep(10);
    func_800138EC_main(D_80109214_opduel, 0, 1);
    for (ang = 0.0f; ang <= 180.0f; ang += 20.0f) {
        D_80109208_opduel->rot.x = sindf(ang);
        D_80109208_opduel->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    func_800138EC_main(D_80109214_opduel, 1, 0);
    func_800EB7BC_name_81(&rot[1]);
    func_800EBC60_name_81(&D_80109574_opduel[1]->player_obj->rot, &rot[1], &D_80109574_opduel[1]->player_obj->rot, 10);
    func_800D90D0_name_81(D_80109208_opduel, 0, 2);
    func_800EB4DC_name_81(-1, 0x2708, D_80101200_shared_board[GwPlayer[1].chr], 0, 0, 0, 0);
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_800D90D0_name_81(D_80109208_opduel, -1, 2);
    func_800EB708_name_81(&D_80109574_opduel[1]->player_obj->coords, &D_80109208_opduel->coords, &rot[1]);
    func_800EBC60_name_81(&D_80109574_opduel[1]->player_obj->rot, &rot[1], &D_80109574_opduel[1]->player_obj->rot, 10);
    HuPrcSleep(10);
    func_800138EC_main(D_80109214_opduel, 0, 1);
    for (; ang <= 360.0f; ang += 30.0f) {
        D_80109208_opduel->rot.x = sindf(ang);
        D_80109208_opduel->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    again = 0;
    D_80109208_opduel->rot.x = sindf(0.0f);
    D_80109208_opduel->rot.z = cosdf(0.0f);
    func_800138EC_main(D_80109214_opduel, 1, 0);
    func_800D90D0_name_81(D_80109208_opduel, 0, 2);
    func_800EB164_name_81(-1, 0x2709);
    func_800D90D0_name_81(D_80109208_opduel, -1, 2);
    first = func_800EFE20_name_81(2.0f);
spin:
    HuAudFXPlay(0x2DE);
    func_800138EC_main(D_80109214_opduel, 0, 1);
    for (spd = 0.0f; spd <= 30.0f; spd += 1.0f) {
        ang += spd;
        if (ang > 360.0f) {
            ang -= 360.0f;
        }
        D_80109208_opduel->rot.x = sindf(ang);
        D_80109208_opduel->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    for (spd = 30.0f, i = 0; i < 30; i++) {
        ang += spd;
        if (ang > 360.0f) {
            ang -= 360.0f;
        }
        D_80109208_opduel->rot.x = sindf(ang);
        D_80109208_opduel->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    switch (func_800EFE20_name_81(20.0f)) {
        case 0:
            if (again == 0) {
                again = 1;
                while (!(ang >= 160.0f && ang <= 200.0f)) {
                    ang += spd;
                    if (ang > 360.0f) {
                        ang -= 360.0f;
                    }
                    D_80109208_opduel->rot.x = sindf(ang);
                    D_80109208_opduel->rot.z = cosdf(ang);
                    HuPrcVSleep();
                }
                for (spd = 30.0f; spd >= 0.0f; spd -= 1.0f) {
                    ang += spd;
                    if (ang > 360.0f) {
                        ang -= 360.0f;
                    }
                    D_80109208_opduel->rot.x = sindf(ang);
                    D_80109208_opduel->rot.z = cosdf(ang);
                    HuPrcVSleep();
                }
                func_800138EC_main(D_80109214_opduel, 1, 0);
                HuPrcSleep(30);
                func_800D90D0_name_81(D_80109208_opduel, 0, 2);
                func_800EB164_name_81(-1, 0x270A);
                func_800D90D0_name_81(D_80109208_opduel, -1, 2);
                goto spin;
            }
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            while (TRUE) {
                ang += spd;
                if (ang > 360.0f) {
                    ang -= 360.0f;
                }
                D_80109208_opduel->rot.x = sindf(ang);
                D_80109208_opduel->rot.z = cosdf(ang);
                HuPrcVSleep();
                if (first != 0) {
                    if (ang >= 250.0f && ang <= 290.0f) {
                        break;
                    }
                } else {
                    if (ang >= 70.0f && ang <= 110.0f) {
                        break;
                    }
                }
            }
            for (spd = 30.0f; spd > 3.0f; spd -= 1.0f) {
                ang += spd;
                if (ang > 360.0f) {
                    ang -= 360.0f;
                }
                D_80109208_opduel->rot.x = sindf(ang);
                D_80109208_opduel->rot.z = cosdf(ang);
                HuPrcVSleep();
            }
            func_800138EC_main(D_80109214_opduel, 1, 0);
            HuPrcSleep(20);
            func_800138EC_main(D_80109214_opduel, 0, 1);
            for (spd = -25.0f, i = 0; i < 6; i++) {
                ang += spd;
                if (ang > 360.0f) {
                    ang -= 360.0f;
                }
                D_80109208_opduel->rot.x = sindf(ang);
                D_80109208_opduel->rot.z = cosdf(ang);
                HuPrcVSleep();
            }
            if (first == 0) {
                ang = 0.0f;
            } else {
                ang = 180.0f;
            }
            D_80109208_opduel->rot.x = sindf(ang);
            D_80109208_opduel->rot.z = cosdf(ang);
            for (i = 0; i < 30; i++) {
                ang += 90.0f;
                if (ang > 360.0f) {
                    ang -= 360.0f;
                }
                D_80109208_opduel->rot.x = sindf(ang) / (i + 10.0f);
                HuPrcVSleep();
            }
            break;
        default:
            while (TRUE) {
                ang += spd;
                if (ang > 360.0f) {
                    ang -= 360.0f;
                }
                D_80109208_opduel->rot.x = sindf(ang);
                D_80109208_opduel->rot.z = cosdf(ang);
                HuPrcVSleep();
                if (first == 0) {
                    if (ang >= 250.0f && ang <= 290.0f) {
                        break;
                    }
                } else {
                    if (ang >= 70.0f && ang <= 110.0f) {
                        break;
                    }
                }
            }
            for (spd = 30.0f; spd > 3.0f; spd -= 1.04f) {
                ang += spd;
                if (ang > 360.0f) {
                    ang -= 360.0f;
                }
                D_80109208_opduel->rot.x = sindf(ang);
                D_80109208_opduel->rot.z = cosdf(ang);
                HuPrcVSleep();
            }
            if (first == 0) {
                ang = 0.0f;
            } else {
                ang = 180.0f;
            }
            D_80109208_opduel->rot.x = sindf(ang);
            D_80109208_opduel->rot.z = cosdf(ang);
            break;
    }
    func_800138EC_main(D_80109214_opduel, 1, 0);
    func_800FFAE0_name_81(first, 2);
    HuPrcSleep(20);
    func_800D90D0_name_81(D_80109208_opduel, 0, 2);
    func_800EB164_name_81(-1, 0x270B);
    func_800D90D0_name_81(D_80109208_opduel, -1, 2);
    if (first == 0) {
        func_800D90D0_name_81(D_80109208_opduel, 0, 2);
        func_800EB4DC_name_81(-1, 0x270C, D_80101200_shared_board[GwPlayer[0].chr], 0, 0, 0, 0);
        func_800EB278_name_81();
        func_800EB29C_name_81();
        func_800D90D0_name_81(D_80109208_opduel, -1, 2);
    } else {
        func_800D90D0_name_81(D_80109208_opduel, 0, 2);
        func_800EB4DC_name_81(-1, 0x270C, D_80101200_shared_board[GwPlayer[1].chr], 0, 0, 0, 0);
        func_800EB278_name_81();
        func_800EB29C_name_81();
        func_800D90D0_name_81(D_80109208_opduel, -1, 2);
        func_800EB708_name_81(&D_80109574_opduel[0]->player_obj->coords, &D_80109574_opduel[1]->player_obj->coords, &D_80109574_opduel[0]->player_obj->rot);
        func_800EB708_name_81(&D_80109574_opduel[1]->player_obj->coords, &D_80109574_opduel[0]->player_obj->coords, &D_80109574_opduel[1]->player_obj->rot);
        func_800D90D0_name_81(D_80109574_opduel[0]->player_obj, 2, 2);
        func_800D90D0_name_81(D_80109574_opduel[1]->player_obj, 2, 2);
        while (TRUE) {
            first = func_800EFE8C_name_81(D_80109574_opduel[0]->player_obj, &D_801092BC_opduel[0], 10.0f);
            if (func_800EFE8C_name_81(D_80109574_opduel[1]->player_obj, &D_801092BC_opduel[1], 10.0f) != 0 && first != 0) {
                break;
            }
            HuPrcVSleep();
        }
        while (TRUE) {
            first = func_800EFE8C_name_81(D_80109574_opduel[0]->player_obj, &D_801092A4_opduel[1], 10.0f);
            if (func_800EFE8C_name_81(D_80109574_opduel[1]->player_obj, &D_801092A4_opduel[0], 10.0f) != 0 && first != 0) {
                break;
            }
            HuPrcVSleep();
        }
        func_80105FE8_opduel(0, 1);
        func_800EB708_name_81(&D_80109574_opduel[1]->player_obj->coords, &D_80109208_opduel->coords, &rot[1]);
        func_800EBC60_name_81(&D_80109574_opduel[1]->player_obj->rot, &rot[1], &D_80109574_opduel[1]->player_obj->rot, 5);
        func_800D90D0_name_81(D_80109574_opduel[0]->player_obj, 0, 2);
        func_800D90D0_name_81(D_80109574_opduel[1]->player_obj, 0, 2);
    }
    func_800EB7BC_name_81(&D_80109574_opduel[0]->player_obj->rot);
    func_800D90D0_name_81(D_80109574_opduel[0]->player_obj, 3, 0);
    func_8004ACE0_main(0x274, 0);
    func_800F6390_name_81();
    {
        s16 pos[] = { 30, 40, 194, 40 };

        func_800F6550_name_81(0, pos[0], pos[1]);
        func_800F6550_name_81(1, pos[2], pos[3]);
    }
    func_800F7458_name_81(0, 0.0f, 0.0f);
    func_800F7458_name_81(1, 0.0f, 0.0f);
    D_80109200_opduel = 1;
    func_800F79E8_name_81(0);
    func_800FFAE0_name_81(0, 3);
    func_800EFABC_name_81(D_80109574_opduel[0]->player_obj);
    HuPrcSleep(10);
    func_800D90D0_name_81(D_80109574_opduel[0]->player_obj, 0, 2);
    func_800D90D0_name_81(D_80109208_opduel, 0, 2);
    func_800EB4DC_name_81(-1, 0x270D, D_80101200_shared_board[GwPlayer[1].chr], 0, 0, 0, 0);
    func_800EB278_name_81();
    func_800EB29C_name_81();
    func_800D90D0_name_81(D_80109208_opduel, -1, 2);
    func_800EB7BC_name_81(&D_80109574_opduel[1]->player_obj->rot);
    func_800D90D0_name_81(D_80109574_opduel[1]->player_obj, 3, 0);
    func_8004ACE0_main(0x274, 1);
    func_800F79E8_name_81(1);
    func_800FFAE0_name_81(1, 3);
    func_800EFABC_name_81(D_80109574_opduel[1]->player_obj);
    HuPrcSleep(10);
    func_800D90D0_name_81(D_80109574_opduel[1]->player_obj, 0, 2);
    if (first != 0) {
        func_800138EC_main(D_80109214_opduel, 0, 1);
        func_800EB7BC_name_81(&rot[0]);
        func_800EBC60_name_81(&D_80109208_opduel->rot, &rot[0], &D_80109208_opduel->rot, 5);
        HuPrcSleep(6);
        func_800138EC_main(D_80109214_opduel, 1, 0);
    }
    func_800D90D0_name_81(D_80109208_opduel, 0, 2);
    func_800EB164_name_81(-1, 0x270E);
    func_800D90D0_name_81(D_80109208_opduel, -1, 2);
    model = D_80109208_opduel->omObj1->model[0];
    func_8002FD8C_main(model, HmfModelData[model].unk02, "l_mayu", 0x4C, 0x47);
    part = func_8001D33C_main(D_80109208_opduel->omObj1->model[0], "l_mayu");
    for (i = 0; i < 30; i += 2) {
        part->unk18 = i;
        HuPrcVSleep();
    }
    func_800138EC_main(D_80109214_opduel, 0, 1);
    HuAudFXPlay(0x174);
    model = D_80109208_opduel->omObj1->model[0];
    func_8002FD8C_main(model, HmfModelData[model].unk02, "hige", 0x17, 0x46);
    part = func_8001D33C_main(D_80109208_opduel->omObj1->model[0], "hige");
    base = part->unk08;
    for (i = 0; i < 30; i += 2) {
        part->unk08 = sindf(i * 45) * 10.0f + base;
        HuPrcVSleep();
    }
    part->unk08 = base;
    func_800138EC_main(D_80109214_opduel, 1, 0);
    {
        s32 ids[] = { 0x25, 0x0C, 0x09, 0x0A, 0x26, 0x0B, 0x2C, 0x24 };
        s32 fx[] = { 0x25A, 0x25B, 0x298, 0x257, 0x256, 0x25D, 0x2A4, 0x2A3 };

        for (i = 0; i < 2; i++) {
            D_8010957C_opduel[i] = func_800D8010_name_81(ids[GwPlayer[i].chr], D_80109464_opduel[GwPlayer[i].chr]);
            HuVecCopy3F(&D_8010957C_opduel[i]->coords, &D_801092EC_opduel[i]);
            HuAudFXPlay(fx[GwPlayer[i].chr]);
        }
    }
    func_800D90D0_name_81(D_8010957C_opduel[0], 0, 2);
    func_800D90D0_name_81(D_8010957C_opduel[1], 0, 2);
    while (TRUE) {
        first = func_800EFE8C_name_81(D_8010957C_opduel[0], &D_80109304_opduel[0], 20.0f);
        if (func_800EFE8C_name_81(D_8010957C_opduel[1], &D_80109304_opduel[1], 20.0f) != 0 && first != 0) {
            break;
        }
        HuPrcVSleep();
    }
    func_800EB7BC_name_81(&rot[0]);
    func_800EB7BC_name_81(&rot[1]);
    func_800EBC60_name_81(&D_8010957C_opduel[0]->rot, &rot[0], &D_8010957C_opduel[0]->rot, 10);
    func_800EBC60_name_81(&D_8010957C_opduel[1]->rot, &rot[1], &D_8010957C_opduel[1]->rot, 10);
    HuPrcSleep(10);
    func_800D90D0_name_81(D_8010957C_opduel[0], -1, 2);
    func_800D90D0_name_81(D_8010957C_opduel[1], -1, 2);
    func_800EB708_name_81(&D_80109574_opduel[0]->player_obj->coords, &D_80109574_opduel[1]->player_obj->coords, &rot[0]);
    func_800EB708_name_81(&D_80109574_opduel[1]->player_obj->coords, &D_80109574_opduel[0]->player_obj->coords, &rot[1]);
    func_800EBC60_name_81(&D_80109574_opduel[0]->player_obj->rot, &rot[0], &D_80109574_opduel[0]->player_obj->rot, 5);
    func_800EBC60_name_81(&D_80109574_opduel[1]->player_obj->rot, &rot[1], &D_80109574_opduel[1]->player_obj->rot, 5);
    func_800D918C_name_81(D_80109208_opduel, 0, 0, 5, 2);
    func_800EB164_name_81(-1, 0x270F);
    func_800D918C_name_81(D_80109208_opduel, -1, 0, 5, 2);
    {
        s32 choice[2];

        choice[0] = 0;
        choice[1] = 0;
        w0 = func_800E1824_name_81(0x14, 0xAE, 1);
        w1 = func_800E1824_name_81(0x15, 0xBC, 1);
        while (choice[0] == 0 || choice[1] == 0) {
            for (i = 0; i < 2; i++) {
                if (choice[i] != 0) {
                    continue;
                }
                if (func_800F37B8_name_81(i) == 0) {
                    if (D_800C9520_main[GwPlayer[i].pad] & 0x8000) {
                        choice[i] = 1;
                    } else if (D_800C9520_main[GwPlayer[i].pad] & 0x4000) {
                        choice[i] = 2;
                    }
                } else {
                    choice[i] = 1;
                    switch (GwPlayer[i].chr) {
                        case 5:
                            choice[i] = 2;
                            break;
                        case 2:
                            if (func_800EFE20_name_81(100.0f) < 50) {
                                choice[i] = 2;
                            }
                            break;
                        case 0:
                            if (func_800EFE20_name_81(100.0f) < 20) {
                                choice[i] = 2;
                            }
                            break;
                    }
                }
            }
            HuPrcVSleep();
        }
        func_800E1854_minigame(w0);
        func_800E1854_minigame(w1);
        func_800D90D0_name_81(D_8010957C_opduel[0], 0, 2);
        func_800D90D0_name_81(D_8010957C_opduel[1], 0, 2);
        func_800EB708_name_81(&D_8010957C_opduel[0]->coords, &D_8010931C_opduel[(choice[0] - 1) * 2], &D_8010957C_opduel[0]->rot);
        func_800EB708_name_81(&D_8010957C_opduel[1]->coords, &D_8010931C_opduel[(choice[1] - 1) * 2 + 1], &D_8010957C_opduel[1]->rot);
        func_800EBF2C_name_81(&D_8010957C_opduel[0]->coords, &D_8010931C_opduel[(choice[0] - 1) * 2], &D_8010957C_opduel[0]->coords, 20);
        func_800EBF2C_name_81(&D_8010957C_opduel[1]->coords, &D_8010931C_opduel[(choice[1] - 1) * 2 + 1], &D_8010957C_opduel[1]->coords, 20);
        HuPrcSleep(20);
        func_800EB708_name_81(&D_8010957C_opduel[0]->coords, &D_80109574_opduel[1]->player_obj->coords, &rot[0]);
        func_800EB708_name_81(&D_8010957C_opduel[1]->coords, &D_80109574_opduel[0]->player_obj->coords, &rot[1]);
        func_800EBC60_name_81(&D_8010957C_opduel[0]->rot, &rot[0], &D_8010957C_opduel[0]->rot, 10);
        func_800EBC60_name_81(&D_8010957C_opduel[1]->rot, &rot[1], &D_8010957C_opduel[1]->rot, 10);
        HuPrcSleep(10);
        func_800D90D0_name_81(D_8010957C_opduel[0], -1, 2);
        func_800D90D0_name_81(D_8010957C_opduel[1], -1, 2);
        func_800F8418_name_81(0, D_80101960[GwPlayer[0].chr], choice[0] - 1);
        func_800F79DC_name_81(0);
        if (choice[0] == 1) {
            func_800F5BB4_name_81(0);
            func_800F76F8_name_81(0, 0, 28, 0);
        } else {
            func_800F5EB0_name_81(0);
            func_800F76F8_name_81(0, 0, -28, 1);
        }
        func_800F8418_name_81(1, D_80101960[GwPlayer[1].chr], choice[1] - 1);
        if (choice[1] == 1) {
            func_800F5BB4_name_81(1);
            func_800F76F8_name_81(1, 0, 28, 0);
        } else {
            func_800F5EB0_name_81(1);
            func_800F76F8_name_81(1, 0, -28, 1);
        }
        for (i = 28; i >= 0; i--) {
            if (choice[0] == 1) {
                func_800F76F8_name_81(0, 0, i, 0);
            } else {
                func_800F76F8_name_81(0, 0, -i, 1);
            }
            if (choice[1] == 1) {
                func_800F76F8_name_81(1, 0, i, 0);
            } else {
                func_800F76F8_name_81(1, 0, -i, 1);
            }
            HuPrcVSleep();
        }
    }
    func_800F79DC_name_81(1);
    func_800D918C_name_81(D_80109208_opduel, 0, 0, 5, 2);
    func_800EB164_name_81(-1, 0x2710);
    func_800D918C_name_81(D_80109208_opduel, -1, 0, 5, 2);
    func_800F7228_name_81(0, 10, 1);
    func_800F7228_name_81(1, 10, 0);
    func_800EB7BC_name_81(&D_80109574_opduel[0]->player_obj->rot);
    func_800EB7BC_name_81(&D_80109574_opduel[1]->player_obj->rot);
    func_800D90D0_name_81(D_80109574_opduel[0]->player_obj, 4, 0);
    func_800D90D0_name_81(D_80109574_opduel[1]->player_obj, 4, 0);
    HuPrcSleep(60);
    func_800D918C_name_81(D_80109574_opduel[0]->player_obj, 0, 0, 5, 2);
    func_800D918C_name_81(D_80109574_opduel[1]->player_obj, 0, 0, 5, 2);
    func_800D918C_name_81(D_80109208_opduel, 0, 0, 5, 2);
    func_800EB164_name_81(-1, 0x2711);
    func_800D918C_name_81(D_80109208_opduel, -1, 0, 5, 2);
}

extern Process *D_80109218_opduel;
void func_801066B8_opduel(void);

void func_80108FDC_opduel(void) {
    D_80109218_opduel = omAddPrcObj(func_801066B8_opduel, 0x300, 0x2000, 0);
    HuPrcChildLink(HuPrcCurrentGet(), D_80109218_opduel);
    HuPrcChildWait();
    func_80106D18_opduel();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80109050_opduel(void) {
    if (WipeStatGet() == 0) {
        func_801091DC_opduel();
        func_8010911C_opduel();
        func_8005F524_main();
        if (D_80109200_opduel != 0) {
            func_800F64FC_name_81();
        }
        omOvlReturnEx(1);
    }
}

void func_801090AC_opduel(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        HuAudSeqFadeOut(60);
        obj->func = (void *)func_80109050_opduel;
    }
}

void func_801090F8_opduel(void) {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
}

void func_8010911C_opduel(void) {
    func_800F4030_name_81();
    func_800D7F0C_name_81();
    if (D_80109204_opduel != NULL) {
        omDelPrcObj(D_80109204_opduel);
    }
}

void func_80109158_opduel(void) {
    s32 sp10[] = { 0x18, 0x19, 0x1A, 0x1B, 0x1C, 0x1D };

    Hu3DCamInit(1);
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(sp10[GwSystem.current_board_index]);
}

void func_801091DC_opduel(void) {
    MBDBackKill();
    MBDBackClose();
}
