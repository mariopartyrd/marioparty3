#include "common.h"
#include "../ovl_80_shared_board/FA250.h"
extern s16 D_80107784_opboardtutorial;

s32 func_800329B4_main(void *);

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_800EE700_shared_board(void);
void func_800F2A20_shared_board(void);

void func_800F2A34_shared_board(void);
void func_800EE740_shared_board(void);
void func_800F27C4_shared_board(void);
void MBModelClose(void);

GW_PLAYER *MBPlayerGet(s32 playerIndex);

void func_8010751C_opboardtutorial(void);
extern s32 D_801075C0_opboardtutorial;
void func_800F4730_shared_board(void);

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
void func_80105DE0_opboardtutorial(s16);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern s16 D_80107786_opboardtutorial;
extern MotionLinkWork *D_800D1714_main;
extern HmfModel *HmfModelData;

void func_801063A4_opboardtutorial(void);
void func_80106F40_opboardtutorial(void);
extern u16 D_800D530C_main;

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_801059A0_opboardtutorial);

s16 func_80105AFC_opboardtutorial(s32 arg0, s32 arg1) {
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
    func_80013390_main(model, -1, 0, func_80105DE0_opboardtutorial);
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

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80105C7C_opboardtutorial);

void func_80105DE0_opboardtutorial(s16 model) {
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

s16 func_80105FA8_opboardtutorial(s16 model, s32 dataNum, char *name) {
    void *data = DataRead(dataNum);
    s32 anim;
    s16 motion;

    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    D_80107784_opboardtutorial = anim;
    func_80032FC0_main((s16)anim, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[(s16)anim].unk_00;
    D_80107786_opboardtutorial = func_80032694_main(HmfModelData[model].hmf, (u16)anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_801060B4_opboardtutorial(s16 model, s16 motion) {
    MotionLinkWork *work;

    if (D_80107786_opboardtutorial != 0xFF) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[D_80107786_opboardtutorial];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_80106184_opboardtutorial(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

void func_801061CC_opboardtutorial(s32 arg0, s32 arg1) {
    GW_PLAYER *temp_s1;
    GW_PLAYER *temp_s2;
    void *temp_v0;

    temp_s1 = MBPlayerGet(arg0);
    temp_s2 = MBPlayerGet(arg1);
    temp_v0 = HuMemMemoryAllocPerm(0x38U);
    bcopy(temp_s1, temp_v0, 0x38);
    bcopy(temp_s2, temp_s1, 0x38);
    bcopy(temp_v0, temp_s2, 0x38);
    HuMemMemoryFreePerm(temp_v0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80106254_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_801062E8_opboardtutorial);

extern GW_PLAYER *D_80107788_opboardtutorial[4];
extern Object *D_80107798_opboardtutorial;
extern u32 *D_80107720_opboardtutorial[];
extern Vec D_80107600_opboardtutorial[4];
extern Vec D_801075D0_opboardtutorial;
void MBPlayerModelCreate(s16 playerNo, u32 *arg1, s32 arg2);
Object *MBModelFileCreate(s32 arg0, s32 arg1, f32 arg2, f32 arg3, u32 *arg4);
void MBModelTempAllocFree(Object *arg0);
void MBModelDispOff(Object *arg0);
void MBModelKill(Object *arg0);
void MBBackTPLvlSet(u8 arg0);
void func_800138EC_main(s16, s32, s32);
void func_801062E8_opboardtutorial(omObjData *obj);

void func_801063A4_opboardtutorial(void) {
    Object *ring;
    omObjData *obj;
    s16 cam;
    s32 i;
    f32 s;
    f32 scale;

    for (i = 0; i < 4; i++) {
        D_80107788_opboardtutorial[i] = MBPlayerGet(i);
        MBPlayerModelCreate(i, D_80107720_opboardtutorial[GwPlayer[i].chr], 2);
        HuVecCopy3F(&D_80107788_opboardtutorial[i]->player_obj->coords, &D_80107600_opboardtutorial[i]);
        MBModelTempAllocFree(D_80107788_opboardtutorial[i]->player_obj);
        D_80107788_opboardtutorial[i]->stat |= 4;
    }
    D_80107798_opboardtutorial = MBModelFileCreate(0x1301FE, -1, 1.0f, 0.0f, NULL);
    ring = MBModelFileCreate(0x1301FD, -1, 1.0f, 0.0f, NULL);
    HuVecCopy3F(&D_80107798_opboardtutorial->coords, &D_801075D0_opboardtutorial);
    HuVecCopy3F(&ring->coords, &D_801075D0_opboardtutorial);
    ring->coords.y = 0.0f;
    HuVecCopyXYZ(&ring->scale, ring->coords.y, ring->coords.y, ring->coords.y);
    cam = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(cam, 2.0f, 20.0f, 1.0f);
    func_8000D018_main(cam, 40.0f);
    func_800138EC_main(cam, 1, 0);
    MBBackTPLvlSet(0x80);
    WipeCreateIn(2, 0x10);
    HuPrcSleep(17);
    for (i = 0x80; i < 0x100; i += 8) {
        MBBackTPLvlSet(i);
        HuPrcVSleep();
    }
    MBBackTPLvlSet(0xFF);
    HuAudFXPlay(0x2ED);
    while (D_80107798_opboardtutorial->coords.y >= 10.0f) {
        D_80107798_opboardtutorial->coords.y -= 3.0f;
        for (i = 0; i < 4; i++) {
            D_80107788_opboardtutorial[i]->player_obj->coords.y -= 3.0f;
        }
        s = 1.0f - D_80107798_opboardtutorial->coords.y / 250.0f;
        HuVecCopyXYZ(&ring->scale, s, s, s);
        HuPrcVSleep();
    }
    obj = omAddObj(0x1000, 0, 0, -1, func_801062E8_opboardtutorial);
    obj->rot.x = 180.0f;
    obj->rot.y = 5.0f;
    obj->rot.z = D_80107798_opboardtutorial->coords.y;
    HuPrcSleep(30);
    func_8000CFA4_main(cam, D_80107798_opboardtutorial->coords.x, D_80107798_opboardtutorial->coords.y + 40.0f, D_80107798_opboardtutorial->coords.z);
    func_800138EC_main(cam, 0, 1);
    HuAudFXPlay(0x2E4);
    HuPrcSleep(30);
    for (scale = 1.0f; scale >= 0.0f; scale -= 0.1f) {
        for (i = 0; i < 4; i++) {
            HuVecCopyXYZ(&D_80107788_opboardtutorial[i]->player_obj->scale, scale, 1.0f, scale);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        MBModelDispOff(D_80107788_opboardtutorial[i]->player_obj);
    }
    func_800138EC_main(cam, 1, 0);
    HuPrcSleep(20);
    for (i = 0, scale = 1.0f; scale < 10.0f; i++) {
        HuVecCopyXYZ(&D_80107798_opboardtutorial->scale, scale, scale, scale);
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
    MBModelKill(D_80107798_opboardtutorial);
    MBModelKill(ring);
    omDelObj(obj);
}

typedef struct OpBoardTutWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
} OpBoardTutWork;
extern s16 D_80107768_opboardtutorial;

void func_801068E4_opboardtutorial(OpBoardTutWork *work) {
    HuPrcSleep(5);
    work->unk34 = 20.0f;
    work->unk38 = -2.5f;
    HuPrcSleep(10);
    work->unk34 = 0.0f;
    work->unk38 = 0.0f;
    func_800610E0_main(D_80107768_opboardtutorial);
    D_80107768_opboardtutorial = func_80060880_main(0x4B, 0x9F, 0x10);
    func_8005C060_main(D_80107768_opboardtutorial, 4, 0, 0xE0, 0xE0);
    func_8005BDFC_main(D_80107768_opboardtutorial, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80106990_opboardtutorial);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", D_80107740_opboardtutorial);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", D_80107744_opboardtutorial);

void MBBackLoad(s32);
extern Object *D_80107764_opboardtutorial;
extern Vec D_801075C4_opboardtutorial;
extern s16 D_80107770_opboardtutorial[7];
extern Object *D_80107798_opboardtutorial;
extern Vec D_801075F4_opboardtutorial;
extern Vec D_80107630_opboardtutorial[4];
extern GW_PLAYER *D_80107788_opboardtutorial[4];
void func_80105C7C_opboardtutorial(s16, f32, f32, f32);
void func_80106990_opboardtutorial(void);

void func_80106F40_opboardtutorial(void) {
    s16 swirl[4];
    s32 i;
    s32 j;
    f32 scale;

    MBBackKill();
    MBBackLoad(0x16);
    func_800E9344_shared_board(1000.0f, 10000.0f);
    D_80107764_opboardtutorial = MBModelCreate(0x3B, NULL);
    HuVecCopy3F(&D_80107764_opboardtutorial->coords, &D_801075C4_opboardtutorial);
    HuVecCopyXYZ(&D_80107764_opboardtutorial->scale, 0.9f, 0.9f, 0.9f);
    D_80107764_opboardtutorial->rot.x = sindf(10.0f);
    D_80107764_opboardtutorial->rot.z = cosdf(10.0f);
    D_80107764_opboardtutorial->flags |= 1;
    D_80107768_opboardtutorial = func_80060880_main(0x4B, 0xC5, 0x10);
    func_8005BDFC_main(D_80107768_opboardtutorial, 0);
    D_80107770_opboardtutorial[0] = func_80105FA8_opboardtutorial(D_80107764_opboardtutorial->omObj1->model[0], 0xA007E, "c204n_0_DEF");
    D_80107770_opboardtutorial[1] = func_80106184_opboardtutorial(0xA007F);
    D_80107770_opboardtutorial[2] = func_80106184_opboardtutorial(0xA0080);
    D_80107770_opboardtutorial[3] = func_80106184_opboardtutorial(0xA0081);
    D_80107770_opboardtutorial[4] = func_80106184_opboardtutorial(0xA0082);
    D_80107770_opboardtutorial[5] = func_80106184_opboardtutorial(0xA0083);
    D_80107770_opboardtutorial[6] = func_80106184_opboardtutorial(0xA0084);
    func_801060B4_opboardtutorial(D_80107764_opboardtutorial->omObj1->model[0], D_80107770_opboardtutorial[0]);
    D_80107798_opboardtutorial = MBModelCreate(0x3A, NULL);
    func_800461B4_main(D_80107798_opboardtutorial->omObj1->model[0]);
    HuVecCopy3F(&D_80107798_opboardtutorial->coords, &D_801075F4_opboardtutorial);
    D_80107798_opboardtutorial->velocity.x = 1000.0f;
    for (j = 0; j < 4; j++) {
        HuVecCopy3F(&D_80107788_opboardtutorial[j]->player_obj->coords, &D_80107630_opboardtutorial[j]);
        swirl[j] = func_80105AFC_opboardtutorial(0xB0004, 0x689);
    }
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateIn(0xB, 0x10);
    while (WipeStatGet()) {
        HuPrcVSleep();
    }
    HuAudFXPlay(0x2DB);
    for (i = 0; i < 20; i++) {
        for (j = 0; j < 4; j++) {
            func_80105C7C_opboardtutorial(swirl[j], D_80107788_opboardtutorial[j]->player_obj->coords.x,
                                          D_80107788_opboardtutorial[j]->player_obj->coords.y + 50.0f,
                                          D_80107788_opboardtutorial[j]->player_obj->coords.z);
        }
        HuPrcVSleep();
    }
    for (scale = 0.0f; scale <= 1.0f; scale += 0.1f) {
        for (j = 0; j < 4; j++) {
            MBModelDispOn(D_80107788_opboardtutorial[j]->player_obj);
            HuVecCopyXYZ(&D_80107788_opboardtutorial[j]->player_obj->scale, scale, 1.0f, scale);
        }
        HuPrcVSleep();
    }
    for (j = 0; j < 4; j++) {
        HuVecCopyXYZ(&D_80107788_opboardtutorial[j]->player_obj->scale, 1.0f, 1.0f, 1.0f);
    }
    HuPrcSleep(20);
    HuAudSeqPlay(0xB);
    func_8005B43C_main(D_80107768_opboardtutorial, 0x1600, -1, -1);
    func_80060C14_main(D_80107768_opboardtutorial, 1);
    func_800EE614_shared_board(D_80107768_opboardtutorial);
    func_80060EA8_main(D_80107768_opboardtutorial, 1);
    func_80106990_opboardtutorial();
    func_8005B43C_main(D_80107768_opboardtutorial, 0x1607, -1, -1);
    func_80060C14_main(D_80107768_opboardtutorial, 1);
    func_800EE614_shared_board(D_80107768_opboardtutorial);
    func_80060EA8_main(D_80107768_opboardtutorial, 1);
    func_800610E0_main(D_80107768_opboardtutorial);
}

void func_80107408_opboardtutorial(void) {
    func_801063A4_opboardtutorial();
    func_80106F40_opboardtutorial();
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80107448_opboardtutorial(void) {
    if (WipeStatGet() == 0) {
        func_80107594_opboardtutorial();
        func_8010751C_opboardtutorial();
        func_8005F524_main();
        if (D_801075C0_opboardtutorial != 0) {
            func_800F4730_shared_board();
        }
        omOvlReturnEx(1);
    }
}

void func_801074A4_opboardtutorial(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        obj->func = (void *)func_80107448_opboardtutorial;
    }
}

void func_801074E8_opboardtutorial(void) {
    MBModelInit();
    func_800F26E8_shared_board();
    func_800EE700_shared_board();
    func_800F2A20_shared_board();
}

void func_8010751C_opboardtutorial(void) {
    func_800F2A34_shared_board();
    func_800EE740_shared_board();
    func_800F27C4_shared_board();
    MBModelClose();
}

void func_80107550_opboardtutorial(void) {
    Hu3DCamInit(1);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_800E6630_shared_board((u32)hvq_data_ROM_START);
    MBBackLoad(0x15);
}

void func_80107594_opboardtutorial() {
    MBBackKill();
    MBBackClose();
}
