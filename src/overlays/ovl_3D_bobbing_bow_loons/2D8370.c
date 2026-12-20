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
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ u32 flags[5];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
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

void func_8004AE00_main(s16, s16);

void func_80108C18_bobbing_bow_loons(s32);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80105B64_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80105D04_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80106260_bobbing_bow_loons);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_801065C8_bobbing_bow_loons);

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

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801097D0_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801097E4_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801097F8_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_8010980C_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109820_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109834_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109844_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109864_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109884_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801098E4_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109904_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109924_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109944_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109964_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80106A34_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80106CC0_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80106F44_bobbing_bow_loons);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_801074CC_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80107830_bobbing_bow_loons);

void func_801079E8_bobbing_bow_loons(s32 index) {
    BobbingBowLoonsShotWork *work = D_80109B38_bobbing_bow_loons->data;

    work->flags[index] |= 2;
    work->unk50 = 0;
    work->unk54 = 0;
    work->unk58 = 0;
    D_80109B54_bobbing_bow_loons = index;
    D_80109B10_bobbing_bow_loons = D_80109B40_bobbing_bow_loons[index];
    D_80109B08_bobbing_bow_loons = func_8000CED8_main(0xB0004, 0x6A9);
    omAddPrcObj(func_80107A7C_bobbing_bow_loons, 0x50, 0, 0);
    HuAudFXPlay(0x4DD);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80107A7C_bobbing_bow_loons);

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

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801099A8_bobbing_bow_loons);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80108354_bobbing_bow_loons);

void func_80108894_bobbing_bow_loons(void) {
    omAddPrcObj(func_801088C0_bobbing_bow_loons, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_801088C0_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801099F4_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109A14_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109A34_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109A54_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_80109A68_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80108C18_bobbing_bow_loons);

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
