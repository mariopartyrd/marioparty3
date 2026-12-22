#include "common.h"

extern s16 D_80109B18_bobbing_bow_loons;

void func_80107C74_bobbing_bow_loons(void);

void func_80107D78_bobbing_bow_loons(void);

void func_80107E94_bobbing_bow_loons(void);

void func_80107F94_bobbing_bow_loons(void);

void func_80108354_bobbing_bow_loons(void);

void func_801088C0_bobbing_bow_loons(void);

void func_80109594_bobbing_bow_loons(void);

extern omObjData *D_80109B58_bobbing_bow_loons;

typedef struct BobbingBowLoonsWork {
    /* 0x00 */ u32 flags[5];
    /* 0x14 */ f32 x[5];
    /* 0x28 */ f32 y[5];
    /* 0x3C */ char unk3C[0x3C];
    /* 0x78 */ s32 unk78;
} BobbingBowLoonsWork;
extern omObjData *D_80109B2C_bobbing_bow_loons;

typedef struct BobbingBowLoonsTarget {
    /* 0x00 */ u32 flags;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 y;
} BobbingBowLoonsTarget;
extern omObjData *D_80109B30_bobbing_bow_loons;
extern omObjData *D_80109B1C_bobbing_bow_loons;

typedef struct BobbingBowLoonsPlayerWork {
    /* 0x00 */ u32 flags;
    /* 0x04 */ Vec pos;
    /* 0x10 */ f32 scale;
    /* 0x14 */ f32 angle;
} BobbingBowLoonsPlayerWork;
typedef struct BobbingBowLoonsCamWork {
    /* 0x00 */ f32 x;
    /* 0x04 */ char unk04[0x10];
    /* 0x14 */ f32 y;
    /* 0x18 */ char unk18[0x10];
    /* 0x28 */ f32 z;
} BobbingBowLoonsCamWork;
extern omObjData *D_80109B60_bobbing_bow_loons;

typedef struct BobbingBowLoonsShotWork {
    /* 0x00 */ f32 x[5];
    /* 0x14 */ f32 y[5];
    /* 0x28 */ f32 z[5];
    /* 0x3C */ u32 flags[5];
    /* 0x50 */ f32 angle;
    /* 0x54 */ f32 ropeX;
    /* 0x58 */ f32 ropeY;
} BobbingBowLoonsShotWork;
extern omObjData *D_80109B38_bobbing_bow_loons;
extern s32 D_80109B54_bobbing_bow_loons;
extern s32 D_80109B40_bobbing_bow_loons[];
extern s32 D_80109B10_bobbing_bow_loons;
extern s16 D_80109B08_bobbing_bow_loons;
void func_80107A7C_bobbing_bow_loons(void);
s16 func_8000CED8_main(s32, s32);

void *func_8001D33C_main(s16, char *);
void func_8002FD8C_main(s16, u8, char *, s32, s32);

void func_80037114_main(s16, f32, f32);
extern u8 D_80109B04_bobbing_bow_loons;

void func_80045ED0_main(s32);
extern s32 D_80109B0C_bobbing_bow_loons;
extern s16 D_80109B22_bobbing_bow_loons;
extern s16 D_801097AA_bobbing_bow_loons[];
extern s32 D_80109768_bobbing_bow_loons[];

typedef struct BowLoonPop {
    Vec pos;
    s32 flags;
    f32 scale;
    s32 timer;
} BowLoonPop;
extern omObjData *D_80109B5C_bobbing_bow_loons;

void func_80107368_bobbing_bow_loons(omObjData *);
extern omObjData *D_80109B34_bobbing_bow_loons;

typedef struct BobOfs {
    f32 x;
    f32 y;
} BobOfs;
extern omObjData *D_80109B64_bobbing_bow_loons;

void func_80017358_main(s16, s32, s16, s32);
extern s32 D_80109788_bobbing_bow_loons[];

typedef struct BbHookWork {
    u32 flags;
    f32 x;
    f32 y;
    f32 z;
    f32 rot;
} BbHookWork;
void *HuMemAllocTag(s32 size, s16 tag);
void func_8001EF6C_main(s16, s16, char *);
void func_8010817C_bobbing_bow_loons(omObjData *);

void func_800E6F0C_minigame(s32);
s32 func_80107174_bobbing_bow_loons(void);
extern s16 D_80109B0E_bobbing_bow_loons;

typedef struct BowLoonsPartPos {
    /* 0x00 */ f32 x[5];
    /* 0x14 */ f32 y[5];
    /* 0x28 */ f32 z[5];
} BowLoonsPartPos;

void func_80105B64_bobbing_bow_loons(void);
void func_80105D04_bobbing_bow_loons(void);
void func_801065C8_bobbing_bow_loons(void);
void func_80106A34_bobbing_bow_loons(omObjData *);
void func_80106CC0_bobbing_bow_loons(void);
void func_801074CC_bobbing_bow_loons(void);
void func_80109044_bobbing_bow_loons(void);
void func_801093DC_bobbing_bow_loons(void);
void func_8010728C_bobbing_bow_loons(void);
void func_8010805C_bobbing_bow_loons(void);
void func_80109680_bobbing_bow_loons(void);
void func_80105AE8_bobbing_bow_loons(void);
void func_80021BE0_main(void *, s32);
void func_800E5EA0_minigame(void *);
extern u8 D_800EBEB0_minigame[];
extern s32 D_800EBE24_minigame;
extern u8 D_80109720_bobbing_bow_loons[];
extern s16 D_80109B06_bobbing_bow_loons;

typedef struct BblBalloons {
    /* 0x00 */ u32 flags[5];
    /* 0x14 */ f32 x[5];
    /* 0x28 */ f32 y[5];
    /* 0x3C */ f32 z[5];
    /* 0x50 */ f32 angle[5];
    /* 0x64 */ f32 speed[5];
    /* 0x78 */ f32 riseSpeed;
} BblBalloons;
typedef struct BblBalloonFx {
    /* 0x00 */ f32 x[5];
    /* 0x14 */ f32 y[5];
    /* 0x28 */ f32 z[5];
} BblBalloonFx;

typedef struct BblClouds {
    /* 0x00 */ f32 x[8];
    /* 0x20 */ f32 y[8];
    /* 0x40 */ f32 z[8];
} BblClouds;

typedef struct BblShadows {
    /* 0x00 */ f32 x[7];
    /* 0x1C */ f32 y[7];
    /* 0x38 */ f32 z[7];
} BblShadows;
extern f32 D_80109748_bobbing_bow_loons[];

typedef struct BblEsprite {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[0x1E];
} BblEsprite; // sizeof 0x24
extern BblEsprite *D_800CD1DC_main;
void func_8004BCE4_main(void);
void func_8004B760_main(s32, s16, void *, f32, Vec *, Vec *);
s16 func_8000B838_main(s32);

void func_8004AE00_main(s16, s16);

void func_80108C18_bobbing_bow_loons(s32);
void func_801068B0_bobbing_bow_loons(omObjData *);
void func_80106F44_bobbing_bow_loons(omObjData *);
void func_80108E5C_bobbing_bow_loons(omObjData *);
void func_80106A00_bobbing_bow_loons(void);
void func_80107130_bobbing_bow_loons(void);
void func_80107C48_bobbing_bow_loons(void);
void func_80107D4C_bobbing_bow_loons(void);
void func_80107F68_bobbing_bow_loons(void);
void func_8010829C_bobbing_bow_loons(void);
void func_80108894_bobbing_bow_loons(void);
void func_80108F2C_bobbing_bow_loons(f32, f32);
void func_801091FC_bobbing_bow_loons(void);
extern omObjData *D_80109B28_bobbing_bow_loons;
extern u16 D_800D530C_main;
void func_8001C2FC_main(s16, s32, s32);
void func_8001E500_main(s16, char *, char *);
void func_8004AD70_main(void);
u16 func_800E6E9C_minigame(void);
u8 func_800E6F40_minigame(omObjData *);

void func_801059A0_bobbing_bow_loons(void) {
    omInitObjMan(30, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 64);
    func_800142A0_main(64);
    func_80105AE8_bobbing_bow_loons();
    func_8004A208_main();
    func_8001F38C_main(0, 0, 0);
    func_800E5EA0_minigame(D_80109720_bobbing_bow_loons);
    WipeCreateIn(0xFF, 16);
    func_80105B64_bobbing_bow_loons();
    func_80105D04_bobbing_bow_loons();
    func_801065C8_bobbing_bow_loons();
    func_80106CC0_bobbing_bow_loons();
    func_801074CC_bobbing_bow_loons();
    func_801093DC_bobbing_bow_loons();
    D_80109B06_bobbing_bow_loons = 0;
    D_800EBE24_minigame = 0;
    D_80109B04_bobbing_bow_loons = 0;
    D_80109B10_bobbing_bow_loons = -1;
    omAddObj(80, 0, 0, -1, func_80106A34_bobbing_bow_loons);
    func_8010728C_bobbing_bow_loons();
    func_8010805C_bobbing_bow_loons();
    func_80109044_bobbing_bow_loons();
    func_80109680_bobbing_bow_loons();
    CZoom = 1000.0f;
    Center.x = 200.0f;
    Center.y = 80.0f;
    Center.z = 0.0f;
}

void func_80105AE8_bobbing_bow_loons(void) {
    s16 temp_v0;

    func_8000B5F0_main(1U);
    temp_v0 = func_8000B638_main();
    D_80109B18_bobbing_bow_loons = temp_v0;
    Hu3DCamSetPerspective(temp_v0, 30.0f, 80.0f, 8000.0f);
    CZoom = 500.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 0.0f;
    Center.z = 0.0f;
}

void func_80105B64_bobbing_bow_loons(void) {
    Vec vecA;
    Vec vecB;
    omObjData *obj;
    s16 sprite;

    sprite = InitEspriteSlot(func_8000B838_main(0x5E0000), 0, 1);
    func_8000BB94_main(sprite);
    vecA.x = 0.0f;
    vecA.y = 1.0f;
    vecA.z = 1500.0f;
    vecB.x = 0.0f;
    vecB.y = 0.0f;
    vecB.z = 0.0f;
    func_8004B760_main(100, D_800CD1DC_main[sprite].unk04, func_8004BCE4_main, 30.0f, &vecA, &vecB);
    obj = omAddObj(80, 3, 0, -1, NULL);
    obj->model[0] = func_8000B108_main(0x5E0003, 0x6D9);
    obj->model[1] = Hu3DModelLink(obj->model[0]);
    obj->model[2] = func_8000B108_main(0x5E0004, 0x6D9);
    omSetTra(obj, -550.0f, -400.0f, 10.0f);
    omSetSca(obj, 1.5f, 1.5f, 1.5f);
    Hu3DModelPosSet(obj->model[1], 400.0f, -400.0f, 4.0f);
    Hu3DModelPosSet(obj->model[2], 340.0f, -50.0f, -100.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 2.0f, 1.0f);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801097D0_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801097E4_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801097F8_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_8010980C_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109820_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109834_bobbing_bow_loons);

s16 func_80017AD8_main(s32);
void func_80106260_bobbing_bow_loons(omObjData *);
extern s16 D_80109B20_bobbing_bow_loons[2];

void func_80105D04_bobbing_bow_loons(void) {
    s32 altFiles[8] = { 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0xA2, 0x03 };
    s32 bodyFiles[8] = { 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0xA0, 0x00 };
    s32 motions[8][3] = {
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
        { 0x6E, 0x6F, 0x29 },
    };
    s32 balloonFiles[8] = { 0x08, 0x09, 0x0A, 0x0B, 0x0C, 0x0D, 0x0E, 0x0F };
    s32 basketFiles[8] = { 0x15, 0x16, 0x17, 0x18, 0x19, 0x1A, 0x1B, 0x1C };
    s32 sprFiles[8] = { 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0xA4, 0x1B };
    s32 animFiles[8] = { 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0xA5, 0x1C };
    omObjData *obj;
    BobbingBowLoonsPlayerWork *player;
    s16 chr;
    s32 dir;
    s32 file;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            D_80109B0C_bobbing_bow_loons = i;
            break;
        }
    }
    obj = omAddObj(80, 4, 10, -1, func_80106260_bobbing_bow_loons);
    obj->data = HuMemAllocTag(sizeof(BobbingBowLoonsPlayerWork), 0x7918);
    D_80109B1C_bobbing_bow_loons = obj;
    player = obj->data;
    player->flags = 1;
    player->scale = 1.0f;
    player->flags = 1;
    chr = GwPlayer[D_80109B0C_bobbing_bow_loons].chr;
    dir = D_80109768_bobbing_bow_loons[chr] << 16;
    file = dir | bodyFiles[chr];
    obj->model[0] = func_8000B108_main(file, 0x6A9);
    obj->model[2] = func_8000B108_main(basketFiles[chr] | 0x5E0000, 0x6BD);
    obj->model[3] = func_8000B108_main(file, 0x6BD);
    player->pos.x = 400.0f;
    player->pos.y = 0.0f;
    player->pos.z = 80.0f;
    player->angle = 0.0f;
    omSetTra(obj, player->pos.x, player->pos.y, player->pos.z);
    omSetRot(obj, 0.0f, 270.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    Hu3DModelRotSet(obj->model[3], 0.0f, 270.0f, 0.0f);
    D_80109B20_bobbing_bow_loons[0] = func_80017790_main(obj->model[0], 1, D_801097AA_bobbing_bow_loons[chr * 2], dir | sprFiles[chr]);
    D_80109B20_bobbing_bow_loons[1] = func_80017AD8_main(dir | animFiles[chr]);
    func_8001C514_main(obj->model[0]);
    for (i = 0; i < 4; i++) {
        func_8000B460_main(obj, i, func_80017BB8_main(chr, motions[chr][i]));
    }
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_80017358_main(obj->model[2], D_80109788_bobbing_bow_loons[chr], obj->model[0], D_80109788_bobbing_bow_loons[chr]);
    obj->model[1] = func_8000B108_main(balloonFiles[chr] | 0x5E0000, 0x6B9);
    Hu3DModelPosSet(obj->model[1], player->pos.x + D_80109748_bobbing_bow_loons[GwPlayer[D_80109B0C_bobbing_bow_loons].chr], player->pos.y + 150.0f, player->pos.z + 0.0f);
    Hu3DModelScaleSet(obj->model[1], 1.5f, 1.5f, 1.5f);
}

void func_80106260_bobbing_bow_loons(omObjData *obj) {
    BobbingBowLoonsPlayerWork *player = obj->data;
    f32 scale;

    omSetSca(obj, player->scale, player->scale, player->scale);
    omSetTra(obj, player->pos.x, player->pos.y - 50.0f, player->pos.z);
    Hu3DModelPosSet(obj->model[1], player->pos.x + D_80109748_bobbing_bow_loons[GwPlayer[D_80109B0C_bobbing_bow_loons].chr], player->pos.y + 150.0f, player->pos.z + 0.0f);
    Hu3DModelPosSet(obj->model[3], player->pos.x, player->pos.y - 50.0f, player->pos.z + 2.0f);
    scale = player->scale * 1.5f;
    Hu3DModelScaleSet(obj->model[1], scale, scale, scale);
    if (player->flags & 1) {
        player->pos.y = sindf(player->angle) * 10.0f;
        player->angle += 10.0f;
        if (player->angle >= 360.0f) {
            player->angle -= 360.0f;
        }
    }
}

void func_801063F8_bobbing_bow_loons(void) {
    u8 chr = GwPlayer[D_80109B0C_bobbing_bow_loons].chr;

    func_8001C624_main(D_80109B1C_bobbing_bow_loons->model[0], HmfModelData[D_80109B1C_bobbing_bow_loons->motion[1]].unk02, 0, 10, 0);
    func_80017954_main(D_80109B1C_bobbing_bow_loons->model[0], 1, D_801097AA_bobbing_bow_loons[chr * 2], D_80109B22_bobbing_bow_loons);
    func_80045ED0_main((D_80109768_bobbing_bow_loons[chr] << 16) | 0x6F);
}

void func_801064C0_bobbing_bow_loons(void) {
    u8 chr = GwPlayer[D_80109B0C_bobbing_bow_loons].chr;

    func_8001C258_main(D_80109B1C_bobbing_bow_loons->model[0], 4, 4);
    func_8001C258_main(D_80109B1C_bobbing_bow_loons->model[3], 4, 0);
    func_8001C624_main(D_80109B1C_bobbing_bow_loons->model[3], HmfModelData[D_80109B1C_bobbing_bow_loons->motion[2]].unk02, 0, 10, 0);
    func_8001C814_main(D_80109B1C_bobbing_bow_loons->model[3], 2, 2);
    func_80017358_main(D_80109B1C_bobbing_bow_loons->model[3], D_80109788_bobbing_bow_loons[chr], D_80109B1C_bobbing_bow_loons->model[0], D_80109788_bobbing_bow_loons[chr]);
    func_8010934C_bobbing_bow_loons();
}

void func_801065C8_bobbing_bow_loons(void) {
    s32 loadFlags[2];
    s32 files[2] = { 0x13, 0x14 };
    s32 alpha[2] = { 0x40, 0xB3 };
    omObjData *obj;
    BblClouds *clouds;
    s32 i;
    s32 j;

    loadFlags[0] = 0xAC9;
    loadFlags[1] = 0x2C9;
    obj = omAddObj(0xFF, 8, 0, -1, func_801068B0_bobbing_bow_loons);
    D_80109B28_bobbing_bow_loons = obj;
    clouds = obj->data = HuMemAllocTag(sizeof(BblClouds), 0x7918);
    clouds->x[0] = 0.0f;
    clouds->x[1] = 1000.0f;
    clouds->x[2] = 0.0f;
    clouds->x[3] = 1000.0f;
    clouds->x[4] = 50.0f;
    clouds->x[5] = -950.0f;
    clouds->x[6] = 50.0f;
    clouds->x[7] = -950.0f;
    clouds->y[0] = -400.0f;
    clouds->y[1] = -400.0f;
    clouds->y[2] = -400.0f;
    clouds->y[3] = -400.0f;
    clouds->y[4] = -400.0f;
    clouds->y[5] = -400.0f;
    clouds->y[6] = -400.0f;
    clouds->y[7] = -400.0f;
    clouds->z[0] = 16.0f;
    clouds->z[1] = 16.0f;
    clouds->z[2] = 2.0f;
    clouds->z[3] = 2.0f;
    clouds->z[4] = 18.0f;
    clouds->z[5] = 18.0f;
    clouds->z[6] = 0.0f;
    clouds->z[7] = 0.0f;
    obj->model[0] = func_8000B108_main(0x5E0001, 0x1699);
    obj->model[1] = Hu3DModelLink(obj->model[0]);
    obj->model[2] = func_8000B108_main(0x5E0002, 0x699);
    obj->model[3] = Hu3DModelLink(obj->model[2]);
    for (j = 0, i = 4; i < 8; j++, i += 2) {
        obj->model[i] = func_8000B108_main(files[j] | 0x5E0000, loadFlags[j]);
        func_8001C2FC_main(obj->model[i], 0x20000, 0x20000);
        func_8001C954_main(obj->model[i]);
        func_8001FA68_main(obj->model[i]);
        func_8001F9E4_main(obj->model[i], alpha[j]);
        func_8001C448_main(obj->model[i]);
        func_8001C514_main(obj->model[i]);
        obj->model[i + 1] = Hu3DModelLink(obj->model[i]);
    }
    omSetTra(obj, clouds->x[0], clouds->y[0], clouds->z[0]);
    for (i = 1; i < 8; i++) {
        Hu3DModelPosSet(obj->model[i], clouds->x[i], clouds->y[i], clouds->z[i]);
    }
}

void func_801068B0_bobbing_bow_loons(omObjData *obj) {
    BblClouds *clouds = obj->data;
    s32 i;

    for (i = 0; i < 8; i++) {
        if (i == 0) {
            omSetTra(obj, clouds->x[i], clouds->y[i], clouds->z[i]);
        } else {
            Hu3DModelPosSet(obj->model[i], clouds->x[i], clouds->y[i], clouds->z[i]);
        }
    }
    clouds->x[0] += -3.0f;
    clouds->x[1] += -3.0f;
    clouds->x[2] += -1.0f;
    clouds->x[3] += -1.0f;
    clouds->x[4] += -3.0f;
    clouds->x[5] += -3.0f;
    clouds->x[6] += -1.0f;
    clouds->x[7] += -1.0f;
    for (i = 0; i < 8; i++) {
        if (clouds->x[i] <= -1000.0f) {
            clouds->x[i] += 2000.0f;
        }
    }
}

void func_80106A00_bobbing_bow_loons(void) {
    if (WipeStatGet() == 0) {
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

void func_80106A34_bobbing_bow_loons(omObjData *obj) {
    f32 hitFrames[8] = { 40.0f, 40.0f, 40.0f, 40.0f, 40.0f, 40.0f, 40.0f, 40.0f };

    if (D_800D530C_main != 0) {
        func_8004AD70_main();
        HuAudSeqFadeOut(30);
        WipeCreateOut(0, 20);
    }
    switch (func_800E6F40_minigame(obj)) {
        case 0:
            if (func_800E6E9C_minigame() == 1) {
                HuAudSeqPlay(0x44);
            }
            if (HmfModelData[D_80109B1C_bobbing_bow_loons->model[0]].unk40 == hitFrames[GwPlayer[D_80109B0C_bobbing_bow_loons].chr]) {
                HuAudFXPlay(0x4DA);
            }
            if (func_800E6E9C_minigame() == 15) {
                func_80107C48_bobbing_bow_loons();
                HuAudFXPlay(0x4E0);
            }
            break;
        case 1:
            break;
        case 2:
            if (func_800E6E9C_minigame() == 0) {
                func_80107F68_bobbing_bow_loons();
                func_80108894_bobbing_bow_loons();
            }
            if (D_80109B04_bobbing_bow_loons == 2 || D_80109B04_bobbing_bow_loons == 3) {
                if (D_80109B04_bobbing_bow_loons == 2) {
                    func_801091FC_bobbing_bow_loons();
                }
                func_8010829C_bobbing_bow_loons();
                D_80109B04_bobbing_bow_loons = 4;
            }
            break;
        case 3:
            break;
        case 4:
            if (D_80109B10_bobbing_bow_loons != -1) {
                D_80109720_bobbing_bow_loons[6] = 5;
            } else {
                D_80109720_bobbing_bow_loons[6] = 7;
            }
            break;
        case 5:
            if (D_80109B10_bobbing_bow_loons != -1) {
                GwPlayer[D_80109B0C_bobbing_bow_loons].bonusCoin = D_80109B10_bobbing_bow_loons;
            } else {
                GwPlayer[D_80109B0C_bobbing_bow_loons].bonusCoin = -1;
            }
            WipeCreateOut(0, 20);
            obj->func = (void *)func_80106A00_bobbing_bow_loons;
            break;
    }
}

void func_80106CC0_bobbing_bow_loons(void) {
    s32 loadFlags = 0x699;
    omObjData *obj;
    BblBalloons *balloons;
    BobbingBowLoonsPlayerWork *player;
    s32 i;

    obj = omAddObj(0xFF, 10, 0, -1, func_80106F44_bobbing_bow_loons);
    D_80109B2C_bobbing_bow_loons = obj;
    balloons = obj->data = HuMemAllocTag(sizeof(BblBalloons), 0x7918);
    player = D_80109B1C_bobbing_bow_loons->data;
    for (i = 0; i < 5; i++) {
        balloons->flags[i] = 1;
        balloons->x[i] = i * 120.0f - 280.0f;
        balloons->y[i] = 0.0f;
        balloons->z[i] = player->pos.z;
        balloons->angle[i] = 0.0f;
        do {
            rand8();
        } while (0);
        rand8();
        balloons->speed[i] = (i + 1) * 1.3f;
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5E0007, loadFlags);
            omSetTra(obj, balloons->x[0], balloons->y[0], balloons->z[0]);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
            Hu3DModelPosSet(obj->model[i], balloons->x[i % 5], balloons->y[i % 5], balloons->z[i % 5]);
        }
    }
    for (i = 0; i < 5; i++) {
        if (i == 0) {
            obj->model[5] = func_8000B108_main(0x5E0010, loadFlags);
            omSetTra(obj, balloons->x[0], balloons->y[0], balloons->z[0]);
        } else {
            obj->model[i + 5] = Hu3DModelLink(obj->model[5]);
            Hu3DModelPosSet(obj->model[i], balloons->x[i % 5], balloons->y[i % 5], balloons->z[i % 5]);
        }
    }
    balloons->riseSpeed = 0.0f;
}

void func_80106F44_bobbing_bow_loons(omObjData *obj) {
    BblBalloons *balloons = obj->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (i == 0) {
            omSetTra(obj, balloons->x[i], balloons->y[i], balloons->z[i]);
        } else {
            Hu3DModelPosSet(obj->model[i], balloons->x[i], balloons->y[i], balloons->z[i]);
        }
        Hu3DModelPosSet(obj->model[i + 5], balloons->x[i], balloons->y[i], balloons->z[i] - 4.0f);
        if (balloons->flags[i] & 1) {
            balloons->y[i] = sindf(balloons->angle[i]) * 200.0f;
            balloons->angle[i] += balloons->speed[i];
            if (balloons->angle[i] >= 360.0f) {
                balloons->angle[i] -= 360.0f;
            }
            if (balloons->angle[i] <= 0.0f) {
                balloons->angle[i] += 360.0f;
            }
        }
        if (balloons->flags[i] & 2) {
            balloons->y[i] += balloons->riseSpeed;
            balloons->riseSpeed += 0.1f;
            if (balloons->y[i] >= 500.0f) {
                balloons->flags[i] &= ~2;
            }
        }
    }
}

void func_80107130_bobbing_bow_loons(void) {
    BobbingBowLoonsWork *work = D_80109B2C_bobbing_bow_loons->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        work->flags[i] = (work->flags[i] | 2) & ~1;
    }
    work->unk78 = 0;
}

s32 func_80107174_bobbing_bow_loons(void) {
    s32 hit = -1;
    BobbingBowLoonsWork *work = D_80109B2C_bobbing_bow_loons->data;
    BobbingBowLoonsTarget *target = D_80109B30_bobbing_bow_loons->data;
    f32 x = target->x - 25.0f;
    f32 y = target->y - 100.0f;
    s32 i;
    s16 fx;

    for (i = 0; i < 5; i++) {
        f32 tx = work->x[i];
        f32 ty = work->y[i] - 50.0f;

        if (fabs(x - tx) < 50.0 && fabs(y - ty) < 50.0) {
            hit = i;
            fx = HuAudFXPlay(0x4DC);
            if (fx >= 0) {
                func_8004AE00_main(fx, i * 10 + 44);
            }
            return hit;
        }
    }
    return hit;
}

void func_8010728C_bobbing_bow_loons(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(80, 7, 0, -1, func_80107368_bobbing_bow_loons);
    obj->data = HuMemAllocTag(0x54, 0x7918);
    D_80109B34_bobbing_bow_loons = obj;
    obj->model[0] = func_8000B108_main(0x5E0006, 0x4B9);
    for (i = 1; i < 7; i++) {
        obj->model[i] = Hu3DModelLink(obj->model[0]);
    }
    HmfModelData[obj->model[5]].scale.y = 1.2f;
}

void func_80107368_bobbing_bow_loons(omObjData *obj) {
    BblShadows *shadows = obj->data;
    BblBalloons *balloons = D_80109B2C_bobbing_bow_loons->data;
    BobbingBowLoonsPlayerWork *player = D_80109B1C_bobbing_bow_loons->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        shadows->x[i] = balloons->x[i];
        shadows->y[i] = balloons->y[i] - 100.0f;
        shadows->z[i] = balloons->z[i] - 2.0f;
    }
    shadows->x[5] = player->pos.x + D_80109748_bobbing_bow_loons[GwPlayer[D_80109B0C_bobbing_bow_loons].chr];
    shadows->y[5] = player->pos.y + 42.0f;
    shadows->z[5] = player->pos.z - 2.0f;
    omSetTra(obj, shadows->x[0], shadows->y[0], shadows->z[0]);
    for (i = 1; i < 7; i++) {
        Hu3DModelPosSet(obj->model[i], shadows->x[i], shadows->y[i], shadows->z[i]);
    }
    func_8001C258_main(obj->model[6], 4, 4);
}

typedef struct BblSprSlot {
    /* 0x00 */ u16 model;
    /* 0x02 */ char unk02[0x22];
} BblSprSlot; // sizeof 0x24
extern BblSprSlot *D_800CBB60_main;
extern u16 D_800A11D0_main[];
extern u16 D_800A11DC_main[];
extern s32 D_80109B14_bobbing_bow_loons;
void func_80107830_bobbing_bow_loons(omObjData *);

void func_801074CC_bobbing_bow_loons(void) {
    s32 count[16];
    s32 files[16] = {
        0x2D, 0x2E, 0x2F, 0x30, 0x31, 0x32, 0x33, 0x34, 0x35, 0x36, 0x37, 0x38, 0x39, 0x3A, 0x3B, 0x3C
    };
    omObjData *obj;
    BobbingBowLoonsShotWork *shot;
    BblBalloons *balloons;
    void *data;
    s32 item;
    s32 total;
    s16 spr;
    s32 i;
    s32 j;

    obj = omAddObj(0xFE, 5, 0, -1, func_80107830_bobbing_bow_loons);
    obj->data = HuMemAllocTag(sizeof(BobbingBowLoonsShotWork), 0x7918);
    D_80109B38_bobbing_bow_loons = obj;
    shot = obj->data;
    balloons = D_80109B2C_bobbing_bow_loons->data;
    for (i = 0; i < 16; i++) {
        count[i] = 0;
    }
    for (i = 0; i < 5; i++) {
        item = D_800A11D0_main[4 - i];
        count[item]++;
        D_80109B40_bobbing_bow_loons[i] = item;
        data = DataRead(files[item] | 0x210000);
        spr = HmfSprModelCreate(data, 0x699, 8);
        DataClose(data);
        obj->model[i] = D_800CBB60_main[spr].model;
        shot->x[i] = balloons->x[i];
        shot->y[i] = balloons->y[i];
        shot->z[i] = balloons->z[i] - 2.0f;
        if (i == 0) {
            omSetTra(obj, shot->x[0], shot->y[0], shot->z[0]);
            omSetSca(obj, 1.8f, 1.8f, 1.8f);
        } else {
            Hu3DModelPosSet(obj->model[i], shot->x[i], shot->y[i], shot->z[i]);
            Hu3DModelScaleSet(obj->model[i], 1.8f, 1.8f, 1.8f);
        }
        shot->flags[i] = 1;
    }
    shot->angle = 0.0f;
    shot->ropeX = 0.0f;
    shot->ropeY = 0.0f;
    if (GwPlayer[D_80109B0C_bobbing_bow_loons].stat & 1) {
        item = (u8)(rand8() % 100);
        for (j = 0, total = 0; j < 5; j++) {
            if (item >= total && item < total + D_800A11DC_main[j]) {
                break;
            }
            total += D_800A11DC_main[j];
        }
        if (j == 5) {
            j = 4;
        }
        D_80109B14_bobbing_bow_loons = j;
    }
}

void func_80107830_bobbing_bow_loons(omObjData *obj) {
    BobbingBowLoonsShotWork *shot = obj->data;
    BblBalloons *balloons = D_80109B2C_bobbing_bow_loons->data;
    BobbingBowLoonsPlayerWork *player = D_80109B1C_bobbing_bow_loons->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (shot->flags[i] & 1) {
            shot->y[i] = balloons->y[i] + 50.0f;
        }
        if (shot->flags[i] & 2) {
            shot->x[i] = shot->ropeX;
            shot->y[i] = sindf(shot->angle) * 20.0f + shot->ropeY;
            shot->z[i] = player->pos.z + 2.0f;
            shot->angle += 10.0f;
            if (shot->angle >= 360.0f) {
                shot->angle -= 360.0f;
            }
            func_8000CFA4_main(D_80109B08_bobbing_bow_loons, shot->x[i], shot->y[i], shot->z[i]);
        }
        if (i == 0) {
            omSetTra(obj, shot->x[i], shot->y[i], shot->z[i]);
        } else {
            Hu3DModelPosSet(obj->model[i], shot->x[i], shot->y[i], shot->z[i]);
        }
    }
}

void func_801079E8_bobbing_bow_loons(s32 index) {
    BobbingBowLoonsShotWork *work = D_80109B38_bobbing_bow_loons->data;

    work->flags[index] |= 2;
    work->angle = 0.0f;
    work->ropeX = 0.0f;
    work->ropeY = 0.0f;
    D_80109B54_bobbing_bow_loons = index;
    D_80109B10_bobbing_bow_loons = D_80109B40_bobbing_bow_loons[index];
    D_80109B08_bobbing_bow_loons = func_8000CED8_main(0xB0004, 0x6A9);
    omAddPrcObj(func_80107A7C_bobbing_bow_loons, 0x50, 0, 0);
    HuAudFXPlay(0x4DD);
}

void func_80107A7C_bobbing_bow_loons(void) {
    BblBalloons *balloons = D_80109B2C_bobbing_bow_loons->data;
    BobbingBowLoonsShotWork *shot = D_80109B38_bobbing_bow_loons->data;
    BobbingBowLoonsPlayerWork *player = D_80109B1C_bobbing_bow_loons->data;
    f32 stepX;
    f32 stepY;
    s32 i;

    func_80107130_bobbing_bow_loons();
    func_8001C258_main(D_80109B2C_bobbing_bow_loons->model[D_80109B54_bobbing_bow_loons], 4, 4);
    func_8001C258_main(D_80109B2C_bobbing_bow_loons->model[D_80109B54_bobbing_bow_loons + 5], 4, 4);
    func_8001C258_main(D_80109B34_bobbing_bow_loons->model[D_80109B54_bobbing_bow_loons], 4, 4);
    func_8001C258_main(D_80109B30_bobbing_bow_loons->model[0], 4, 4);
    func_80108F2C_bobbing_bow_loons(balloons->x[D_80109B54_bobbing_bow_loons], balloons->y[D_80109B54_bobbing_bow_loons] + 50.0f);
    shot->ropeX = shot->x[D_80109B54_bobbing_bow_loons];
    shot->ropeY = shot->y[D_80109B54_bobbing_bow_loons] + 50.0f;
    stepX = (player->pos.x - shot->x[D_80109B54_bobbing_bow_loons]) / 30.0f;
    stepY = (player->pos.y + 150.0f - shot->y[D_80109B54_bobbing_bow_loons]) / 30.0f;
    for (i = 0; i < 30; i++) {
        shot->ropeX += stepX;
        shot->ropeY += stepY;
        HuPrcVSleep();
    }
    func_80107D4C_bobbing_bow_loons();
    omDelPrcObj(NULL);
}

void func_80107C48_bobbing_bow_loons(void) {
    omAddPrcObj(func_80107C74_bobbing_bow_loons, 80, 0, 0);
}

void func_80107C74_bobbing_bow_loons(void) {
    s32 i;

    for (i = 0; i < 30; i++) {
        CZoom += 16.666666f;
        Center.x += -6.6666665f;
        Center.y += -2.6666667f;
        HuPrcVSleep();
    }
    CZoom = 1500.0f;
    Center.x = 0.0f;
    Center.y = 0.0f;
    omDelPrcObj(NULL);
}

void func_80107D4C_bobbing_bow_loons(void) {
    omAddPrcObj(func_80107D78_bobbing_bow_loons, 80, 0, 0);
}

void func_80107D78_bobbing_bow_loons(void) {
    s32 i;

    for (i = 0; i < 30; i++) {
        CZoom -= 16.666666f;
        Center.x -= -6.6666665f;
        Center.y -= -2.6666667f;
        HuPrcVSleep();
    }
    CZoom = 1000.0f;
    Center.x = 200.0f;
    Center.y = 80.0f;
    func_801063F8_bobbing_bow_loons();
    omDelPrcObj(NULL);
}

void func_80107E68_bobbing_bow_loons(void) {
    omAddPrcObj(func_80107E94_bobbing_bow_loons, 80, 0, 0);
}

void func_80107E94_bobbing_bow_loons(void) {
    s32 i;

    for (i = 0; i < 20; i++) {
        CZoom -= 12.5f;
        Center.x -= -5.0f;
        Center.y -= 0.0f;
        HuPrcVSleep();
    }
    CZoom = 1250.0f;
    Center.x = 100.0f;
    Center.y = 0.0f;
    omDelPrcObj(NULL);
}

void func_80107F68_bobbing_bow_loons(void) {
    omAddPrcObj(func_80107F94_bobbing_bow_loons, 80, 0, 0);
}

void func_80107F94_bobbing_bow_loons(void) {
    s32 seconds = 10;
    s32 frames = 30;

    func_80037114_main(GMesCreate(0x1A, 10, 160, 28), 160.0f, 28.0f);
    while (TRUE) {
        if (--frames == 0) {
            frames = 30;
            seconds--;
        }
        func_8003F578_main(seconds);
        HuPrcVSleep();
        if (D_80109B04_bobbing_bow_loons == 4) {
            break;
        }
        if (seconds <= 0) {
            break;
        }
    }
    if (D_80109B04_bobbing_bow_loons == 0) {
        D_80109B04_bobbing_bow_loons = 2;
    }
    func_8003F5C0_main();
    omDelPrcObj(NULL);
}

void func_8010805C_bobbing_bow_loons(void) {
    omObjData *obj;
    BbHookWork *work;
    BobbingBowLoonsPlayerWork *player;

    obj = D_80109B30_bobbing_bow_loons = omAddObj(0xFF, 1, 0, -1, func_8010817C_bobbing_bow_loons);
    obj->data = work = HuMemAllocTag(sizeof(BbHookWork), 0x7918);
    player = D_80109B1C_bobbing_bow_loons->data;
    obj->model[0] = func_8000B108_main(0x5E0005, 0x699);
    work->flags = 0;
    work->x = 0.0f;
    work->y = 50.0f;
    work->z = player->pos.z;
    work->rot = 270.0f;
    omSetTra(obj, work->x, work->y, work->z);
    omSetRot(obj, 0.0f, 0.0f, work->rot);
    func_8001EF6C_main(obj->model[0], D_80109B1C_bobbing_bow_loons->model[0], "item_hook");
    func_8001C258_main(obj->model[0], 0x4000, 0x4000);
}

void func_8010817C_bobbing_bow_loons(omObjData *obj) {
    BbHookWork *work = obj->data;
    s32 hit;

    omSetTra(obj, work->x, work->y, work->z);
    omSetRot(obj, 0.0f, 0.0f, work->rot);
    if (work->flags & 1) {
        work->x -= 23.0f;
        hit = func_80107174_bobbing_bow_loons();
        if (hit != -1) {
            func_800E6F0C_minigame(3);
            func_801079E8_bobbing_bow_loons(hit);
            work->flags &= ~1;
            omVibrate(D_80109B0E_bobbing_bow_loons, 2, 2, 20);
        } else if (work->x <= -290.0f) {
            D_80109B04_bobbing_bow_loons = 0;
            func_800E6F0C_minigame(3);
            func_80108328_bobbing_bow_loons();
            work->flags &= ~1;
            omVibrate(D_80109B0E_bobbing_bow_loons, 20, 0, 20);
        }
    }
}

void func_8010829C_bobbing_bow_loons(void) {
    BobbingBowLoonsTarget *target = D_80109B30_bobbing_bow_loons->data;

    target->x = D_80109B1C_bobbing_bow_loons->trans.x;
    target->y = D_80109B1C_bobbing_bow_loons->trans.y + 100.0f;
    target->flags |= 1;
    func_8001C258_main(D_80109B30_bobbing_bow_loons->model[0], 4, 0);
    func_8001C258_main(D_80109B30_bobbing_bow_loons->model[0], 0x4000, 0);
    HuAudFXPlay(0x4DB);
}

void func_80108328_bobbing_bow_loons(void) {
    omAddPrcObj(func_80108354_bobbing_bow_loons, 80, 0, 0);
}

void func_80109568_bobbing_bow_loons(void);
void func_801096E8_bobbing_bow_loons(void);

void func_80108354_bobbing_bow_loons(void) {
    f32 ofsX[8] = { -20.0f, 0.0f, -15.0f, 31.5f, 5.0f, 19.2f, -15.0f, 0.0f };
    f32 ofsY[8] = { 100.0f, -19.0f, 70.0f, -106.2f, -18.0f, -107.1f, 70.0f, -16.0f };
    f32 ofsZ[8] = { 15.0f, -2.5f, 0.0f, 20.5f, 0.0f, 36.2f, 0.0f, 3.0f };
    BbHookWork *hook = D_80109B30_bobbing_bow_loons->data;
    BobbingBowLoonsPlayerWork *player = D_80109B1C_bobbing_bow_loons->data;
    BblBalloons *balloons = D_80109B2C_bobbing_bow_loons->data;
    f32 speed;
    s32 i;

    if (D_80109B04_bobbing_bow_loons != 2) {
        func_801091FC_bobbing_bow_loons();
    }
    for (i = 0; i < 5; i++) {
        balloons->flags[i] &= ~1;
    }
    omSetTra(D_80109B58_bobbing_bow_loons, hook->x + 30.0f, hook->y - 30.0f, hook->z);
    func_801096E8_bobbing_bow_loons();
    HuAudFXPlay(0x4DE);
    hook->rot = 150.0f;
    while (hook->y < 400.0f) {
        hook->x = sindf(30.0f) * 23.0f + hook->x;
        hook->y = cosdf(30.0f) * 23.0f + hook->y;
        HuPrcVSleep();
    }
    HuPrcSleep(15);
    hook->rot = 180.0f;
    hook->x = D_80109B1C_bobbing_bow_loons->trans.x;
    while (hook->y >= D_80109B1C_bobbing_bow_loons->trans.y + 300.0f) {
        hook->y -= 23.0f;
        HuPrcVSleep();
    }
    hook->y = D_80109B1C_bobbing_bow_loons->trans.y - 200.0f;
    func_8001C258_main(D_80109B30_bobbing_bow_loons->model[0], 4, 4);
    func_8001C258_main(D_80109B34_bobbing_bow_loons->model[5], 4, 4);
    func_8001C258_main(D_80109B1C_bobbing_bow_loons->model[1], 4, 4);
    func_80108F2C_bobbing_bow_loons(player->pos.x + D_80109748_bobbing_bow_loons[GwPlayer[D_80109B0C_bobbing_bow_loons].chr], player->pos.y + 230.0f);
    HuAudFXPlay(0x4DF);
    HuAudFXPlay(GwPlayer[D_80109B0C_bobbing_bow_loons].chr + 0x2AC);
    player->flags &= ~1;
    player->pos.x -= ofsX[GwPlayer[D_80109B0C_bobbing_bow_loons].chr];
    player->pos.y -= ofsY[GwPlayer[D_80109B0C_bobbing_bow_loons].chr];
    player->pos.z -= ofsZ[GwPlayer[D_80109B0C_bobbing_bow_loons].chr];
    func_801064C0_bobbing_bow_loons();
    HuPrcSleep(30);
    func_8004AC98_main(GwPlayer[D_80109B0C_bobbing_bow_loons].chr + 0x287, D_80109B0E_bobbing_bow_loons);
    func_8001C814_main(D_80109B1C_bobbing_bow_loons->model[3], 1, 1);
    speed = -20.0f;
    while (player->pos.y >= -500.0f) {
        player->pos.y += speed;
        speed -= 5.0f;
        HuPrcVSleep();
    }
    func_80109568_bobbing_bow_loons();
    func_800E6F0C_minigame(3);
    omDelPrcObj(NULL);
}

void func_80108894_bobbing_bow_loons(void) {
    omAddPrcObj(func_801088C0_bobbing_bow_loons, 80, 0, 0);
}

extern s32 D_80109B14_bobbing_bow_loons;

void func_801088C0_bobbing_bow_loons(void) {
    f32 angle[5];
    f32 low[5] = { 120.0f, 300.0f, 120.0f, 320.0f, 160.0f };
    f32 high[5] = { 140.0f, 320.0f, 140.0f, 340.0f, 180.0f };
    f32 aim[5];
    s32 done = FALSE;
    BblBalloons *balloons = D_80109B2C_bobbing_bow_loons->data;
    s32 range;
    s32 hit;
    s32 blocked;
    f32 y;
    s32 i;

    while (!done) {
        if (GwPlayer[D_80109B0C_bobbing_bow_loons].stat & 1) {
            range = (4 - GwPlayer[D_80109B0C_bobbing_bow_loons].cpu_difficulty) * 5;
            for (i = 0; i < 5; i++) {
                aim[i] = rand8() % (range * 2) - range + low[i];
            }
            hit = 0;
            angle[D_80109B14_bobbing_bow_loons] = balloons->angle[D_80109B14_bobbing_bow_loons];
            if (high[D_80109B14_bobbing_bow_loons] < 360.0f) {
                if (angle[D_80109B14_bobbing_bow_loons] >= aim[D_80109B14_bobbing_bow_loons] && angle[D_80109B14_bobbing_bow_loons] < high[D_80109B14_bobbing_bow_loons]) {
                    hit = 1;
                }
            } else {
                if ((angle[D_80109B14_bobbing_bow_loons] >= 0.0f && angle[D_80109B14_bobbing_bow_loons] < high[D_80109B14_bobbing_bow_loons] - 360.0f) || (angle[D_80109B14_bobbing_bow_loons] >= low[D_80109B14_bobbing_bow_loons] && angle[D_80109B14_bobbing_bow_loons] < 360.0f)) {
                    hit++;
                }
            }
            if (hit != 0) {
                blocked = 0;
                y = balloons->y[D_80109B14_bobbing_bow_loons];
                for (i = D_80109B14_bobbing_bow_loons + 1; i < 5; i++) {
                    if (balloons->y[i] >= y - 20.0f && balloons->y[i] < y + 20.0f) {
                        blocked++;
                        break;
                    }
                }
                if (blocked == 0) {
                    D_80109B04_bobbing_bow_loons = 3;
                    break;
                }
            }
        } else if (D_800D5558_main[GwPlayer[D_80109B0C_bobbing_bow_loons].pad] & 0x8000) {
            D_80109B04_bobbing_bow_loons = 3;
            break;
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

void func_80108C18_bobbing_bow_loons(s32 big) {
    omObjData *obj = omAddObj(0xFF, 2, 0, -1, func_80108E5C_bobbing_bow_loons);
    BowLoonPop *pop;

    D_80109B5C_bobbing_bow_loons = obj;
    pop = obj->data = HuMemAllocTag(0x1C, 0x7918);
    obj->model[0] = func_8000B108_main(0x5E0011, 0x6CD);
    func_8001C2FC_main(obj->model[0], 0x20000, 0x20000);
    func_8001C954_main(obj->model[0]);
    obj->model[1] = func_8000B108_main(0x5E0012, 0x6DD);
    if (big != 0) {
        switch (GwPlayer[D_80109B0C_bobbing_bow_loons].chr) {
            case 0:
                func_8001E500_main(obj->model[0], "c0_DEF", "c1_DEF");
                break;
            case 1:
                func_8001E500_main(obj->model[0], "c0_DEF", "c2_DEF");
                break;
            case 2:
                func_8001E500_main(obj->model[0], "c0_DEF", "c3_DEF");
                break;
            case 3:
                func_8001E500_main(obj->model[0], "c0_DEF", "c4_DEF");
                break;
            case 4:
                func_8001E500_main(obj->model[0], "c0_DEF", "c5_DEF");
                break;
            case 5:
                func_8001E500_main(obj->model[0], "c0_DEF", "c6_DEF");
                break;
            case 6:
                func_8001E500_main(obj->model[0], "c0_DEF", "c7_DEF");
                break;
            case 7:
                func_8001E500_main(obj->model[0], "c0_DEF", "c8_DEF");
                break;
        }
    }
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 0xA0);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    pop->pos.x = 0.0f;
    pop->pos.y = 0.0f;
    pop->pos.z = 0.0f;
    pop->flags = 0;
    pop->timer = 0;
    pop->scale = 0.1f;
}

void func_80108E5C_bobbing_bow_loons(omObjData *obj) {
    BowLoonPop *work = obj->data;

    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    if (work->flags & 1) {
        work->scale += 0.03f;
        func_8001D558_main(obj->model[0], work->scale, work->scale * 25.0f, 2);
        if (++work->timer == 30) {
            func_8001C258_main(D_80109B5C_bobbing_bow_loons->model[0], 4, 4);
            work->flags &= ~1;
        }
    }
}

void func_80108F2C_bobbing_bow_loons(f32 x, f32 y) {
    BobbingBowLoonsPlayerWork *player = D_80109B1C_bobbing_bow_loons->data;
    BowLoonPop *pop;
    f32 scale;
    s32 big;

    if (x == player->pos.x + D_80109748_bobbing_bow_loons[GwPlayer[D_80109B0C_bobbing_bow_loons].chr]) {
        scale = 1.5f;
        big = 1;
    } else {
        big = 0;
        scale = 1.0f;
    }
    func_80108C18_bobbing_bow_loons(big);
    pop = D_80109B5C_bobbing_bow_loons->data;
    pop->flags |= 1;
    func_8001C258_main(D_80109B5C_bobbing_bow_loons->model[0], 4, 0);
    pop->pos.x = x;
    pop->pos.y = y;
    pop->pos.z = 16.0f;
    omSetSca(D_80109B5C_bobbing_bow_loons, scale, scale, scale);
}

void func_801090EC_bobbing_bow_loons(omObjData *);

void func_80109044_bobbing_bow_loons(void) {
    omObjData *obj = omAddObj(255, 2, 0, -1, func_801090EC_bobbing_bow_loons);
    s32 i;

    D_80109B60_bobbing_bow_loons = obj;
    obj->data = HuMemAllocTag(0x3C, 31000);
    obj->model[0] = func_8000B108_main(0x5D0008, 0xA3D);
    for (i = 1; i < 5; i++) {
        obj->model[i] = Hu3DModelLink(obj->model[0]);
    }
}

void func_801090EC_bobbing_bow_loons(omObjData *obj) {
    BowLoonsPartPos *pos = obj->data;
    s32 i;

    omSetTra(obj, pos->x[0], pos->y[0], pos->z[0]);
    for (i = 1; i < 5; i++) {
        Hu3DModelPosSet(obj->model[i], pos->x[i], pos->y[i], pos->z[i]);
    }
    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
        for (i = 0; i < 5; i++) {
            func_8001C258_main(obj->model[i], 4, 4);
        }
    }
}

void func_801091FC_bobbing_bow_loons(void) {
    BblBalloonFx *fx = D_80109B60_bobbing_bow_loons->data;
    BblBalloons *balloons = D_80109B2C_bobbing_bow_loons->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        func_8001C258_main(D_80109B2C_bobbing_bow_loons->model[i], 4, 4);
        func_8001C258_main(D_80109B34_bobbing_bow_loons->model[i], 4, 4);
        func_8001C258_main(D_80109B38_bobbing_bow_loons->model[i], 4, 4);
        fx->x[i] = balloons->x[i];
        fx->y[i] = balloons->y[i] + 50.0f;
        fx->z[i] = balloons->z[i] + 2.0f;
        balloons->flags[i] &= ~1;
        balloons->y[i] = -1000.0f;
        func_8001C258_main(D_80109B60_bobbing_bow_loons->model[i], 4, 0);
    }
}

void func_8010934C_bobbing_bow_loons(void) {
    BobbingBowLoonsCamWork *cam = D_80109B60_bobbing_bow_loons->data;
    BobbingBowLoonsPlayerWork *player = D_80109B1C_bobbing_bow_loons->data;

    cam->x = player->pos.x;
    cam->y = player->pos.y + 50.0f;
    cam->z = player->pos.z + 2.0f;
    func_8001C258_main(D_80109B60_bobbing_bow_loons->model[0], 4, 0);
    func_8001C6A8_main(D_80109B60_bobbing_bow_loons->model[0], 0);
}

void func_801094B0_bobbing_bow_loons(omObjData *);
typedef struct BobbingBowLoons93DCWork {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ s32 unk4;
} BobbingBowLoons93DCWork;

void func_801093DC_bobbing_bow_loons(void) {
    omObjData *obj = omAddObj(255, 2, 0, -1, func_801094B0_bobbing_bow_loons);
    BobbingBowLoons93DCWork *work;

    D_80109B64_bobbing_bow_loons = obj;
    work = obj->data = HuMemAllocTag(sizeof(BobbingBowLoons93DCWork), 31000);
    obj->model[0] = func_8000B108_main(0xA00EE, 0x6D9);
    omSetSca(obj, 0.7f, 0.7f, 0.7f);
    omSetRot(obj, 0.0f, 325.0f, 0.0f);
    func_8001C814_main(obj->model[0], 2, 2);
    work->unk0 = -130.0f;
    work->unk4 = 0;
}

void func_801094B0_bobbing_bow_loons(omObjData *obj) {
    f32 *work = obj->data;
    s16 model;
    f32 *part;

    omSetTra(obj, 370.0f, work[0], -70.0f);
    model = obj->model[0];
    func_8002FD8C_main(model, HmfModelData[model].unk02, "c162_000-atama", 0x4C, 0x45);
    part = func_8001D33C_main(model, "c162_000-atama");
    part[4] = work[1];
    part[13] = work[1];
    func_8001C814_main(obj->model[0], 1, 1);
}

void func_80109568_bobbing_bow_loons(void) {
    omAddPrcObj(func_80109594_bobbing_bow_loons, 80, 0, 0);
}

void func_80109594_bobbing_bow_loons(void) {
    BobOfs *ofs = D_80109B64_bobbing_bow_loons->data;
    s32 i;
    s32 j;

    for (i = 0; i < 10; i++) {
        ofs->x += 10.0f;
        HuPrcVSleep();
    }
    func_80107E68_bobbing_bow_loons();
    HuPrcSleep(20);
    HuAudFXPlay(0x2A0);
    for (i = 0; i < 30; i++) {
        for (j = 0; j < 2; j++) {
            ofs->y += 8.0f;
            HuPrcVSleep();
        }
        for (j = 0; j < 2; j++) {
            ofs->y -= 8.0f;
            HuPrcVSleep();
        }
    }
    omDelPrcObj(NULL);
}

void func_80109680_bobbing_bow_loons(void) {
    omObjData *obj = omAddObj(255, 1, 0, -1, NULL);

    D_80109B58_bobbing_bow_loons = obj;
    obj->data = HuMemAllocTag(8, 31000);
    obj->model[0] = func_8000B108_main(0xB0003, 0x6DD);
}

void func_801096E8_bobbing_bow_loons(void) {
    func_8001C258_main(D_80109B58_bobbing_bow_loons->model[0], 4, 0);
}
