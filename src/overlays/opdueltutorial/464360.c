#include "common.h"
#include "../ovl_81_name/ovl_81.h"

extern Vec D_80108938_opdueltutorial;
extern Vec D_80108968_opdueltutorial;
extern Vec D_801089A4_opdueltutorial[2];
extern Vec D_801089BC_opdueltutorial[2];
extern Vec D_801089EC_opdueltutorial[2];
extern Vec D_80108A04_opdueltutorial[2];
extern Vec D_80108A1C_opdueltutorial[2];
extern Vec D_80108A34_opdueltutorial[];
extern s32 *D_80108B74_opdueltutorial[];
extern s32 D_80108B94_opdueltutorial;
extern GW_PLAYER *D_80108C14_opdueltutorial[2];
extern Object *D_80108C20_opdueltutorial[2];
extern Object *D_80108C28_opdueltutorial;
extern s16 D_80108C2C_opdueltutorial;
extern s16 D_80108C30_opdueltutorial[7];
extern u8 D_80101960[];
s32 func_80105CD4_opdueltutorial(s16 model, f32 x, f32 y, f32 z);
void func_80106808_opdueltutorial(omObjData *obj);
void func_8010686C_opdueltutorial(void);
void func_800138EC_main(s16, s32, s32);
void func_800EB708_name_81(Vec *, Vec *, Vec *);
void func_800EB7BC_name_81(Vec *out);
Process *func_800EBC60_name_81(Vec *, Vec *, Vec *, s32);
Process *func_800EBF2C_name_81(Vec *, Vec *, Vec *, s32);
void func_800EF754_name_81(s16);
s32 func_800EFE8C_name_81(Object *, Vec *, f32);
void func_800F6550_name_81(s32, s16, s16);
void func_800F7228_name_81(s32, s32, s32);
void func_800F7458_name_81(s32, f32, f32);
void func_800F76F8_name_81(s32, s32, s16, s32);
void func_800F79DC_name_81(s32);
void func_800F79E8_name_81(s32);
void func_800F8418_name_81(s32, s32, s32);

extern Process *D_80108934_opdueltutorial;
extern s32 D_80108930_opdueltutorial;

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
extern s16 D_80108C46_opdueltutorial;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;

extern s16 D_80108C44_opdueltutorial;
void func_80032FC0_main(s16, s32, s32);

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
void func_80105E38_opdueltutorial(s16);

void func_801062E0_opdueltutorial(void);
void func_80106BF0_opdueltutorial(void);
extern u16 D_800D530C_main;

extern Object *D_80108C1C_opdueltutorial;

extern u32 D_80108A64_opdueltutorial[];
extern s32 *D_80108B24_opdueltutorial[];
extern s8 D_80108C10_opdueltutorial;
void func_80108774_opdueltutorial(void);
void func_80108810_opdueltutorial(omObjData *obj);
void func_80108854_opdueltutorial(void);
void func_801088C4_opdueltutorial(void);

void func_801059A0_opdueltutorial(void) {
    GW_PLAYER *player;
    s32 i;
    s32 j;

    D_80108C10_opdueltutorial = GwSystem.current_board_index = 6;
    omInitObjMan(0x32, 0x14);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(2, 0xC8, 0xC8, 0xC8);
    func_801088C4_opdueltutorial();
    func_80108854_opdueltutorial();
    func_800D87DC_name_81(700.0f);
    func_800D85A8_name_81(1.6f);
    func_8005A6B0_main();
    omAddPrcObj(func_80108774_opdueltutorial, 0x300, 0x2000, 0);
    omAddObj(0x1000, 0, 0, -1, func_80108810_opdueltutorial);

    for (j = 0; j < 2; j++) {
        player = MBDGetPlayerStruct(j);
        player->stats.prize.gamblePrize = -1;
        player->stats.prize.duelNo = -1;
    }

    for (i = 1; i < 8; i++) {
        for (j = 0; j < D_80108A64_opdueltutorial[0]; j++) {
            D_80108B24_opdueltutorial[i][j + 1] = func_80017BB8_main(i, D_80108A64_opdueltutorial[j + 1]);
        }
    }
    GwPlayer[0].stat = 1;
    GwPlayer[1].stat = 1;
    GwPlayer[0].chr = 0;
    GwPlayer[1].chr = 1;
    func_8004A208_main();
}

s16 func_80105B54_opdueltutorial(s32 arg0, s32 arg1) {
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
    func_80013390_main(model, -1, 0, func_80105E38_opdueltutorial);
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

s32 func_80105CD4_opdueltutorial(s16 model, f32 x, f32 y, f32 z) {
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

void func_80105E38_opdueltutorial(s16 model) {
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

s16 func_80106000_opdueltutorial(s16 model, s32 dataNum, char *name) {
    void *data = DataRead(dataNum);
    s32 anim;
    s16 motion;

    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    D_80108C44_opdueltutorial = anim;
    func_80032FC0_main(anim, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[(s16)anim].unk_00;
    D_80108C46_opdueltutorial = func_80032694_main(HmfModelData[model].hmf, anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_8010610C_opdueltutorial(s16 model, s16 motion) {
    MotionLinkWork *work;

    if (D_80108C46_opdueltutorial != 0xFF) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[D_80108C46_opdueltutorial];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_801061DC_opdueltutorial(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

void func_80106224_opdueltutorial(omObjData *obj) {
    s32 i;

    D_80108C1C_opdueltutorial->coords.y = sindf(obj->rot.x) * 5.0f + obj->rot.z;
    for (i = 0; i < 2; i++) {
        D_80108C14_opdueltutorial[i]->player_obj->coords.y = D_80108C1C_opdueltutorial->coords.y;
    }
    obj->rot.x += obj->rot.y;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

extern Vec D_80108974_opdueltutorial[2];
extern Vec D_80108944_opdueltutorial;
void func_800F3C98_name_81(s16 playerNo, u32 *arg1, s32 arg2);
void func_80106224_opdueltutorial(omObjData *obj);

void func_801062E0_opdueltutorial(void) {
    Object *ring;
    omObjData *obj;
    s16 cam;
    s32 i;
    f32 scale;
    f32 s;

    for (i = 0; i < 2; i++) {
        D_80108C14_opdueltutorial[i] = MBDGetPlayerStruct(i);
        func_800F3C98_name_81(i, D_80108B24_opdueltutorial[GwPlayer[i].chr], 2);
        HuVecCopy3F(&D_80108C14_opdueltutorial[i]->player_obj->coords, &D_80108974_opdueltutorial[i]);
        func_800D8944_name_81(D_80108C14_opdueltutorial[i]->player_obj);
        D_80108C14_opdueltutorial[i]->stat |= 4;
    }
    D_80108C1C_opdueltutorial = func_800D8314_name_81(0x1301FF, -1, 1.0f, 0.0f, NULL);
    HuVecCopyXYZ(&D_80108C1C_opdueltutorial->scale, 0.625f, 0.625f, 0.625f);
    ring = func_800D8314_name_81(0x1301FD, -1, 1.0f, 0.0f, NULL);
    HuVecCopy3F(&D_80108C1C_opdueltutorial->coords, &D_80108944_opdueltutorial);
    HuVecCopy3F(&ring->coords, &D_80108944_opdueltutorial);
    ring->coords.y = 0.0f;
    HuVecCopyXYZ(&ring->scale, ring->coords.y, ring->coords.y, ring->coords.y);
    cam = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(cam, 2.0f, 20.0f, 1.0f);
    func_8000D018_main(cam, 40.0f);
    func_800138EC_main(cam, 1, 0);
    WipeCreateIn(2, 0x10);
    HuPrcSleep(17);
    HuAudFXPlay(0x2ED);
    while (D_80108C1C_opdueltutorial->coords.y >= 10.0f) {
        D_80108C1C_opdueltutorial->coords.y -= 3.0f;
        for (i = 0; i < 2; i++) {
            D_80108C14_opdueltutorial[i]->player_obj->coords.y -= 3.0f;
        }
        s = 0.625f - D_80108C1C_opdueltutorial->coords.y * 0.625f / 250.0f;
        HuVecCopyXYZ(&ring->scale, s, s, s);
        HuPrcVSleep();
    }
    obj = omAddObj(0x1000, 0, 0, -1, func_80106224_opdueltutorial);
    obj->rot.x = 180.0f;
    obj->rot.y = 5.0f;
    obj->rot.z = D_80108C1C_opdueltutorial->coords.y;
    HuPrcSleep(30);
    func_8000CFA4_main(cam, D_80108C1C_opdueltutorial->coords.x, D_80108C1C_opdueltutorial->coords.y + 40.0f, D_80108C1C_opdueltutorial->coords.z);
    func_800138EC_main(cam, 0, 1);
    HuAudFXPlay(0x2E4);
    HuPrcSleep(30);
    for (scale = 1.0f; scale >= 0.0f; scale -= 0.1f) {
        for (i = 0; i < 2; i++) {
            HuVecCopyXYZ(&D_80108C14_opdueltutorial[i]->player_obj->scale, scale, 1.0f, scale);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        func_800D8F0C_name_81(D_80108C14_opdueltutorial[i]->player_obj);
    }
    func_800138EC_main(cam, 1, 0);
    HuPrcSleep(20);
    for (i = 0, scale = 1.0f; scale < 10.0f; i++) {
        HuVecCopyXYZ(&D_80108C1C_opdueltutorial->scale, scale, scale, scale);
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
    func_8000D044_main(cam);
    func_800D8F3C_name_81(D_80108C1C_opdueltutorial);
    func_800D8F3C_name_81(ring);
    omDelObj(obj);
}

void func_80106808_opdueltutorial(omObjData *obj) {
    D_80108C1C_opdueltutorial->velocity.x = obj->trans.y - sindf(obj->rot.y) * 10.0f;
    obj->rot.y += 5.0f;
}

void func_8010686C_opdueltutorial(void) {
    Object *obj;
    void *data[2];
    s32 anim;
    s32 alpha;

    obj = func_800D8314_name_81(0x14000A, -1, 1.0f, 0.0f, 0);
    alpha = 0xFF;
    func_8001FA68_main(obj->omObj1->model[0]);
    func_8001F9E4_main(obj->omObj1->model[0], 0xFF);
    data[0] = DataRead(0x130135);
    HmfAnimCreate(HmfModelData[obj->omObj1->model[0]].hmf, data[0], 0, "sitagocoro_DEF");
    data[1] = DataRead(0x140034);
    anim = (s16)HmfAnimCreate(HmfModelData[obj->omObj1->model[0]].hmf, data[1], 4, "sitagocoro_DEF");
    func_8001C448_main(obj->omObj1->model[0]);
    HuVecCopyXYZ(&obj->coords, 0.0f, 150.0f, 500.0f);
    HuPrcSleep(15);
    func_80033430_main(anim);
    anim = (s16)HmfAnimCreate(HmfModelData[obj->omObj1->model[0]].hmf, data[1], 3, "sitagocoro_DEF");
    func_8001C448_main(obj->omObj1->model[0]);
    HuPrcSleep(15);
    func_80033430_main(anim);
    anim = (s16)HmfAnimCreate(HmfModelData[obj->omObj1->model[0]].hmf, data[1], 2, "sitagocoro_DEF");
    func_8001C448_main(obj->omObj1->model[0]);
    HuPrcSleep(15);
    func_80033430_main(anim);
    anim = (s16)HmfAnimCreate(HmfModelData[obj->omObj1->model[0]].hmf, data[1], 1, "sitagocoro_DEF");
    func_8001C448_main(obj->omObj1->model[0]);
    HuPrcSleep(15);
    func_80033430_main(anim);
    anim = (s16)HmfAnimCreate(HmfModelData[obj->omObj1->model[0]].hmf, data[1], 0, "sitagocoro_DEF");
    func_8001C448_main(obj->omObj1->model[0]);
    // The next two lines are needed to match (register allocation).
    alpha++;
    alpha--;
    HuPrcSleep(15);
    func_80033430_main(anim);
    anim = (s16)HmfAnimCreate(HmfModelData[obj->omObj1->model[0]].hmf, data[0], 0, "sitagocoro_DEF");
    func_8001C448_main(obj->omObj1->model[0]);
    HuPrcSleep(5);
    do {
        func_8001F9E4_main(obj->omObj1->model[0], alpha);
        HuPrcVSleep();
        alpha -= 10;
    } while (alpha > 0);
    func_80033430_main(anim);
    DataClose(data[0]);
    DataClose(data[1]);
    func_800D8F3C_name_81(obj);
    omDelPrcObj(0);
}

void func_80106BF0_opdueltutorial(void) {
    Vec rot[2];
    s16 swirl[2];
    s32 i;
    s32 j;
    s32 first;
    f32 ang;
    f32 spd;
    s16 cam;
    omObjData *obj;
    s32 w0;
    s32 w1;

    MBDBackKill();
    MBDBackLoad(0x17);
    func_800E8180_name_81(1000.0f, 10000.0f);
    D_80108C28_opdueltutorial = func_800D8010_name_81(0x3E, NULL);
    HuVecCopy3F(&D_80108C28_opdueltutorial->coords, &D_80108938_opdueltutorial);
    HuVecCopyXYZ(&D_80108C28_opdueltutorial->scale, 0.6f, 0.6f, 0.6f);
    D_80108C28_opdueltutorial->rot.x = sindf(10.0f);
    D_80108C28_opdueltutorial->rot.z = cosdf(10.0f);
    D_80108C28_opdueltutorial->flags |= 1;
    D_80108C2C_opdueltutorial = func_80060880_main(0x4B, 0xC5, 0x10);
    func_8005C060_main(D_80108C2C_opdueltutorial, 4, 0, 0xE0, 0xE0);
    func_8005BDFC_main(D_80108C2C_opdueltutorial, 0);
    D_80108C30_opdueltutorial[0] = func_80106000_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], 0xA007E, "c204n_0_DEF");
    D_80108C30_opdueltutorial[1] = func_801061DC_opdueltutorial(0xA007F);
    D_80108C30_opdueltutorial[2] = func_801061DC_opdueltutorial(0xA0080);
    D_80108C30_opdueltutorial[3] = func_801061DC_opdueltutorial(0xA0081);
    D_80108C30_opdueltutorial[4] = func_801061DC_opdueltutorial(0xA0082);
    D_80108C30_opdueltutorial[5] = func_801061DC_opdueltutorial(0xA0083);
    D_80108C30_opdueltutorial[6] = func_801061DC_opdueltutorial(0xA0084);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[0]);
    D_80108C1C_opdueltutorial = func_800D8010_name_81(0x3B, &D_80108B94_opdueltutorial);
    func_800461B4_main(D_80108C1C_opdueltutorial->omObj1->model[0]);
    HuVecCopy3F(&D_80108C1C_opdueltutorial->coords, &D_80108968_opdueltutorial);
    D_80108C1C_opdueltutorial->velocity.x = 900.0f;
    cam = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(cam, 15.0f, 20.0f, 8.0f);
    func_8000D018_main(cam, 200.0f);
    func_800138EC_main(cam, 1, 0);
    for (i = 0; i < 2; i++) {
        HuVecCopy3F(&D_80108C14_opdueltutorial[i]->player_obj->coords, &D_801089EC_opdueltutorial[i]);
        swirl[i] = func_80105B54_opdueltutorial(0xB0004, 0x689);
    }
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateIn(0xB, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuAudFXPlay(0x2DB);
    for (j = 0; j < 20; j++) {
        for (i = 0; i < 2; i++) {
            func_80105CD4_opdueltutorial(swirl[i], D_80108C14_opdueltutorial[i]->player_obj->coords.x, D_80108C14_opdueltutorial[i]->player_obj->coords.y + 50.0f, D_80108C14_opdueltutorial[i]->player_obj->coords.z);
        }
        HuPrcVSleep();
    }
    for (ang = 0.0f; ang <= 1.0f; ang += 0.1f) {
        for (i = 0; i < 2; i++) {
            func_800D8E88_name_81(D_80108C14_opdueltutorial[i]->player_obj);
            HuVecCopyXYZ(&D_80108C14_opdueltutorial[i]->player_obj->scale, ang, 1.0f, ang);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        HuVecCopyXYZ(&D_80108C14_opdueltutorial[i]->player_obj->scale, 1.0f, 1.0f, 1.0f);
    }
    HuPrcSleep(20);
    HuAudSeqPlay(0xB);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2500, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    j = 0;
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    HuPrcChildLink(HuPrcCurrentGet(), omAddPrcObj(func_8010686C_opdueltutorial, 0x300, 0, 0));
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2501, -1, -1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    HuPrcChildWait();
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2502, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[1]);
    HuAudFXPlay(0x2DD);
    func_800138EC_main(cam, 0, 1);
    ang = 0.0f;
    spd = 500.0f;
    while (D_80108C1C_opdueltutorial->velocity.x >= 300.0f) {
        D_80108C1C_opdueltutorial->coords.x = sindf(ang) * spd;
        D_80108C1C_opdueltutorial->coords.z = cosdf(ang) * spd + D_80108968_opdueltutorial.z;
        D_80108C1C_opdueltutorial->velocity.x -= 5.0f;
        ang += 6.0;
        spd -= 4.1666665f;
        if (spd < 0.0f) {
            spd = 0.0f;
        }
        func_8000CFA4_main(cam, D_80108C1C_opdueltutorial->coords.x, D_80108C1C_opdueltutorial->velocity.x - 50.0f, D_80108C1C_opdueltutorial->coords.z);
        j++;
        if (j == 40) {
            for (i = 0; i < 2; i++) {
                func_800EB708_name_81(&D_80108C14_opdueltutorial[i]->player_obj->coords, &D_801089A4_opdueltutorial[i], &D_80108C14_opdueltutorial[i]->player_obj->rot);
                func_800EBF2C_name_81(&D_80108C14_opdueltutorial[i]->player_obj->coords, &D_801089A4_opdueltutorial[i], &D_80108C14_opdueltutorial[i]->player_obj->coords, 20);
                func_800D90D0_name_81(D_80108C14_opdueltutorial[i]->player_obj, 2, 2);
            }
        }
        if (j == 60) {
            for (i = 0; i < 2; i++) {
                func_800EB708_name_81(&D_80108C14_opdueltutorial[i]->player_obj->coords, &D_80108968_opdueltutorial, &rot[i]);
                func_800EBC60_name_81(&D_80108C14_opdueltutorial[i]->player_obj->rot, &rot[i], &D_80108C14_opdueltutorial[i]->player_obj->rot, 10);
                func_800D918C_name_81(D_80108C14_opdueltutorial[i]->player_obj, -1, 0, 5, 2);
            }
        }
        HuPrcVSleep();
    }
    obj = omAddObj(0x1000, 0, 0, -1, func_80106808_opdueltutorial);
    obj->trans.y = D_80108C1C_opdueltutorial->velocity.x;
    func_800138EC_main(cam, 1, 0);
    for (i = 0; i < 2; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800EBF2C_name_81(&D_80108C14_opdueltutorial[i]->player_obj->coords, &D_801089BC_opdueltutorial[i], &D_80108C14_opdueltutorial[i]->player_obj->coords, 20));
        func_800D90D0_name_81(D_80108C14_opdueltutorial[i]->player_obj, 2, 2);
    }
    HuPrcChildWait();
    for (i = 0; i < 2; i++) {
        func_800D918C_name_81(D_80108C14_opdueltutorial[i]->player_obj, -1, 0, 5, 2);
    }
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[0]);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2503, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_800138EC_main(cam, 0, 1);
    for (ang = 0.0f; ang <= 360.0f; ang += 20.0f) {
        D_80108C1C_opdueltutorial->rot.x = sindf(ang);
        D_80108C1C_opdueltutorial->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    func_800138EC_main(cam, 1, 0);
    func_800EB7BC_name_81(&rot[0]);
    func_800EBC60_name_81(&D_80108C14_opdueltutorial[0]->player_obj->rot, &rot[0], &D_80108C14_opdueltutorial[0]->player_obj->rot, 10);
    HuPrcSleep(10);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2504, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_800EB708_name_81(&D_80108C14_opdueltutorial[0]->player_obj->coords, &D_80108C1C_opdueltutorial->coords, &rot[0]);
    func_800EBC60_name_81(&D_80108C14_opdueltutorial[0]->player_obj->rot, &rot[0], &D_80108C14_opdueltutorial[0]->player_obj->rot, 10);
    HuPrcSleep(10);
    func_800138EC_main(cam, 0, 1);
    for (ang = 0.0f; ang <= 180.0f; ang += 20.0f) {
        D_80108C1C_opdueltutorial->rot.x = sindf(ang);
        D_80108C1C_opdueltutorial->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    func_800138EC_main(cam, 1, 0);
    func_800EB7BC_name_81(&rot[1]);
    func_800EBC60_name_81(&D_80108C14_opdueltutorial[1]->player_obj->rot, &rot[1], &D_80108C14_opdueltutorial[1]->player_obj->rot, 10);
    HuPrcSleep(10);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2505, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_800EB708_name_81(&D_80108C14_opdueltutorial[1]->player_obj->coords, &D_80108C1C_opdueltutorial->coords, &rot[1]);
    func_800EBC60_name_81(&D_80108C14_opdueltutorial[1]->player_obj->rot, &rot[1], &D_80108C14_opdueltutorial[1]->player_obj->rot, 10);
    HuPrcSleep(10);
    func_800138EC_main(cam, 0, 1);
    for (; ang <= 360.0f; ang += 30.0f) {
        D_80108C1C_opdueltutorial->rot.x = sindf(ang);
        D_80108C1C_opdueltutorial->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    D_80108C1C_opdueltutorial->rot.x = sindf(0.0f);
    D_80108C1C_opdueltutorial->rot.z = cosdf(0.0f);
    func_800138EC_main(cam, 1, 0);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2506, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[5]);
    first = 0;
    HuAudFXPlay(0x2DE);
    func_800138EC_main(cam, 0, 1);
    for (spd = 0.0f; spd <= 30.0f; spd += 1.0f) {
        ang += spd;
        if (ang > 360.0f) {
            ang -= 360.0f;
        }
        D_80108C1C_opdueltutorial->rot.x = sindf(ang);
        D_80108C1C_opdueltutorial->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    for (spd = 30.0f, i = 0; i < 30; i++) {
        ang += spd;
        if (ang > 360.0f) {
            ang -= 360.0f;
        }
        D_80108C1C_opdueltutorial->rot.x = sindf(ang);
        D_80108C1C_opdueltutorial->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    while (TRUE) {
        ang += spd;
        if (ang > 360.0f) {
            ang -= 360.0f;
        }
        D_80108C1C_opdueltutorial->rot.x = sindf(ang);
        D_80108C1C_opdueltutorial->rot.z = cosdf(ang);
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
        D_80108C1C_opdueltutorial->rot.x = sindf(ang);
        D_80108C1C_opdueltutorial->rot.z = cosdf(ang);
        HuPrcVSleep();
    }
    ang = 0.0f;
    D_80108C1C_opdueltutorial->rot.x = sindf(ang);
    D_80108C1C_opdueltutorial->rot.z = cosdf(ang);
    func_800138EC_main(cam, 1, 0);
    HuPrcSleep(20);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2507, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[6]);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[0]);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_800EB7BC_name_81(&D_80108C14_opdueltutorial[0]->player_obj->rot);
    func_800D90D0_name_81(D_80108C14_opdueltutorial[0]->player_obj, 3, 0);
    func_8004ACE0_main(0x274, 0);
    func_800F6390_name_81();
    {
        s16 pos[] = { 30, 40, 194, 40 };

        func_800F6550_name_81(0, pos[0], pos[1]);
        func_800F6550_name_81(1, pos[2], pos[3]);
    }
    func_800F7458_name_81(0, 0.0f, 0.0f);
    func_800F7458_name_81(1, 0.0f, 0.0f);
    D_80108930_opdueltutorial = 1;
    func_800F79E8_name_81(0);
    func_800EFABC_name_81(D_80108C14_opdueltutorial[0]->player_obj);
    HuPrcSleep(10);
    func_800D90D0_name_81(D_80108C14_opdueltutorial[0]->player_obj, 0, 2);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2508, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[3]);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[0]);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_800EB7BC_name_81(&D_80108C14_opdueltutorial[1]->player_obj->rot);
    func_800D90D0_name_81(D_80108C14_opdueltutorial[1]->player_obj, 3, 0);
    func_8004ACE0_main(0x274, 1);
    func_800F79E8_name_81(1);
    func_800EFABC_name_81(D_80108C14_opdueltutorial[1]->player_obj);
    HuPrcSleep(10);
    func_800D90D0_name_81(D_80108C14_opdueltutorial[1]->player_obj, 0, 2);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[6]);
    HuAudFXPlay(0x2E3);
    omDelObj(obj);
    func_800138EC_main(cam, 0, 1);
    while (D_80108C1C_opdueltutorial->velocity.x < 800.0f) {
        D_80108C1C_opdueltutorial->velocity.x += 10.0f;
        func_8000CFA4_main(cam, D_80108C1C_opdueltutorial->coords.x, D_80108C1C_opdueltutorial->velocity.x - 50.0f, D_80108C1C_opdueltutorial->coords.z);
        HuPrcVSleep();
    }
    func_800138EC_main(cam, 1, 0);
    func_8010610C_opdueltutorial(D_80108C28_opdueltutorial->omObj1->model[0], D_80108C30_opdueltutorial[0]);
    HuPrcSleep(10);
    {
        s32 ids[] = { 0x25, 0x0C, 0x09, 0x0A, 0x26, 0x0B, 0x2C, 0x24 };
        s32 fx[] = { 0x25A, 0x25B, 0x298, 0x257, 0x256, 0x25D, 0x2A4, 0x2A3 };

        for (i = 0; i < 2; i++) {
            D_80108C20_opdueltutorial[i] = func_800D8010_name_81(ids[GwPlayer[i].chr], D_80108B74_opdueltutorial[GwPlayer[i].chr]);
            HuVecCopy3F(&D_80108C20_opdueltutorial[i]->coords, &D_80108A04_opdueltutorial[i]);
            HuAudFXPlay(fx[GwPlayer[i].chr]);
        }
    }
    func_800D90D0_name_81(D_80108C20_opdueltutorial[0], 0, 2);
    func_800D90D0_name_81(D_80108C20_opdueltutorial[1], 0, 2);
    while (TRUE) {
        first = func_800EFE8C_name_81(D_80108C20_opdueltutorial[0], &D_80108A1C_opdueltutorial[0], 20.0f);
        if (func_800EFE8C_name_81(D_80108C20_opdueltutorial[1], &D_80108A1C_opdueltutorial[1], 20.0f) != 0 && first != 0) {
            break;
        }
        HuPrcVSleep();
    }
    func_800EB7BC_name_81(&rot[0]);
    func_800EB7BC_name_81(&rot[1]);
    func_800EBC60_name_81(&D_80108C20_opdueltutorial[0]->rot, &rot[0], &D_80108C20_opdueltutorial[0]->rot, 10);
    func_800EBC60_name_81(&D_80108C20_opdueltutorial[1]->rot, &rot[1], &D_80108C20_opdueltutorial[1]->rot, 10);
    HuPrcSleep(10);
    func_800D90D0_name_81(D_80108C20_opdueltutorial[0], -1, 2);
    func_800D90D0_name_81(D_80108C20_opdueltutorial[1], -1, 2);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x2509, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_800EB708_name_81(&D_80108C14_opdueltutorial[0]->player_obj->coords, &D_80108C14_opdueltutorial[1]->player_obj->coords, &rot[0]);
    func_800EB708_name_81(&D_80108C14_opdueltutorial[1]->player_obj->coords, &D_80108C14_opdueltutorial[0]->player_obj->coords, &rot[1]);
    func_800EBC60_name_81(&D_80108C14_opdueltutorial[0]->player_obj->rot, &rot[0], &D_80108C14_opdueltutorial[0]->player_obj->rot, 5);
    func_800EBC60_name_81(&D_80108C14_opdueltutorial[1]->player_obj->rot, &rot[1], &D_80108C14_opdueltutorial[1]->player_obj->rot, 5);
    HuPrcSleep(5);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x250A, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    {
        s32 choice[2];

        choice[0] = 0;
        choice[1] = 0;
        w0 = func_800E1824_name_81(0x14, 0xAE, 1);
        w1 = func_800E1824_name_81(0x15, 0xBC, 1);
        HuPrcSleep(20);
        choice[0] = 1;
        choice[1] = 2;
        func_800E1854_minigame(w0);
        func_800E1854_minigame(w1);
        func_800D90D0_name_81(D_80108C20_opdueltutorial[0], 0, 2);
        func_800D90D0_name_81(D_80108C20_opdueltutorial[1], 0, 2);
        func_800EB708_name_81(&D_80108C20_opdueltutorial[0]->coords, &D_80108A34_opdueltutorial[(choice[0] - 1) * 2], &D_80108C20_opdueltutorial[0]->rot);
        func_800EB708_name_81(&D_80108C20_opdueltutorial[1]->coords, &D_80108A34_opdueltutorial[(choice[1] - 1) * 2 + 1], &D_80108C20_opdueltutorial[1]->rot);
        func_800EBF2C_name_81(&D_80108C20_opdueltutorial[0]->coords, &D_80108A34_opdueltutorial[(choice[0] - 1) * 2], &D_80108C20_opdueltutorial[0]->coords, 20);
        func_800EBF2C_name_81(&D_80108C20_opdueltutorial[1]->coords, &D_80108A34_opdueltutorial[(choice[1] - 1) * 2 + 1], &D_80108C20_opdueltutorial[1]->coords, 20);
        HuPrcSleep(20);
        func_800EB708_name_81(&D_80108C20_opdueltutorial[0]->coords, &D_80108C14_opdueltutorial[1]->player_obj->coords, &rot[0]);
        func_800EB708_name_81(&D_80108C20_opdueltutorial[1]->coords, &D_80108C14_opdueltutorial[0]->player_obj->coords, &rot[1]);
        func_800EBC60_name_81(&D_80108C20_opdueltutorial[0]->rot, &rot[0], &D_80108C20_opdueltutorial[0]->rot, 10);
        func_800EBC60_name_81(&D_80108C20_opdueltutorial[1]->rot, &rot[1], &D_80108C20_opdueltutorial[1]->rot, 10);
        HuPrcSleep(10);
        func_800D90D0_name_81(D_80108C20_opdueltutorial[0], -1, 2);
        func_800D90D0_name_81(D_80108C20_opdueltutorial[1], -1, 2);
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
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x250B, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_800F7228_name_81(0, 10, 1);
    func_800F7228_name_81(1, 10, 0);
    func_800EB7BC_name_81(&D_80108C14_opdueltutorial[0]->player_obj->rot);
    func_800EB7BC_name_81(&D_80108C14_opdueltutorial[1]->player_obj->rot);
    func_800D90D0_name_81(D_80108C14_opdueltutorial[0]->player_obj, 4, 0);
    func_800D90D0_name_81(D_80108C14_opdueltutorial[1]->player_obj, 4, 0);
    HuPrcSleep(60);
    func_800D918C_name_81(D_80108C14_opdueltutorial[0]->player_obj, 0, 0, 5, 2);
    func_800D918C_name_81(D_80108C14_opdueltutorial[1]->player_obj, 0, 0, 5, 2);
    func_8005B43C_main(D_80108C2C_opdueltutorial, 0x250C, -1, -1);
    func_80060C14_main(D_80108C2C_opdueltutorial, 1);
    func_800EF754_name_81(D_80108C2C_opdueltutorial);
    func_80060EA8_main(D_80108C2C_opdueltutorial, 1);
    func_800610E0_main(D_80108C2C_opdueltutorial);
}

void func_80108774_opdueltutorial(void) {
    func_801062E0_opdueltutorial();
    func_80106BF0_opdueltutorial();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_801087B4_opdueltutorial(void) {
    if (WipeStatGet() == 0) {
        func_80108908_opdueltutorial();
        func_80108880_opdueltutorial();
        func_8005F524_main();
        if (D_80108930_opdueltutorial != 0) {
            func_800F64FC_name_81();
        }
        omOvlReturnEx(1);
    }
}

void func_80108810_opdueltutorial(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        obj->func = (void *)func_801087B4_opdueltutorial;
    }
}

void func_80108854_opdueltutorial(void) {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
    func_800F4300_name_81();
}

void func_80108880_opdueltutorial(void) {
    func_800F4030_name_81();
    func_800D7F0C_name_81();
    func_800F4314_name_81();
    if (D_80108934_opdueltutorial != NULL) {
        omDelPrcObj(D_80108934_opdueltutorial);
    }
}

void func_801088C4_opdueltutorial(void) {
    Hu3DCamInit(1);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(30);
}

void func_80108908_opdueltutorial() {
    MBDBackKill();
    MBDBackClose();
}
