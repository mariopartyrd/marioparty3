#include "common.h"

typedef struct BBLModelPos {
    /* 0x00 */ f32 x[5];
    /* 0x14 */ f32 y[5];
    /* 0x28 */ f32 z[5];
} BBLModelPos;

extern s32 D_80109788_bobbing_bow_loons[];
extern s32 D_80109B0C_bobbing_bow_loons;
void func_8010934C_bobbing_bow_loons(void);

void func_801094B0_bobbing_bow_loons(omObjData *);
extern omObjData *D_80109B64_bobbing_bow_loons;
typedef struct BobbingBowLoons93DCWork {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ s32 unk4;
} BobbingBowLoons93DCWork;

void func_80107368_bobbing_bow_loons(omObjData *);
extern omObjData *D_80109B34_bobbing_bow_loons;

void func_801090EC_bobbing_bow_loons(omObjData *);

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
    /* 0x14 */ char unk14[0x64];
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

void func_80105AE8_bobbing_bow_loons(void);
void func_801093DC_bobbing_bow_loons(void);
void func_8010728C_bobbing_bow_loons(void);
void func_80109044_bobbing_bow_loons(void);
void func_80109680_bobbing_bow_loons(void);
void func_800E5EA0_minigame(void *);
extern s32 D_800EBE24_minigame;
extern u8 D_800EBEB0_minigame[];
extern u8 D_80109720_bobbing_bow_loons[];
extern s8 D_80109B04_bobbing_bow_loons;
extern s16 D_80109B06_bobbing_bow_loons;
void func_80021BE0_main(void *, s32);
void func_80105B64_bobbing_bow_loons(void);
void func_80105D04_bobbing_bow_loons(void);
void func_801065C8_bobbing_bow_loons(void);
void func_80106A34_bobbing_bow_loons(omObjData *);
void func_80106CC0_bobbing_bow_loons(void);
void func_801074CC_bobbing_bow_loons(void);
void func_8010805C_bobbing_bow_loons(void);

void func_801059A0_bobbing_bow_loons(void) {
    omInitObjMan(30, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_801063F8_bobbing_bow_loons);

void func_801064C0_bobbing_bow_loons(void) {
    s32 chr = GwPlayer[D_80109B0C_bobbing_bow_loons].chr;

    func_8001C258_main(D_80109B1C_bobbing_bow_loons->model[0], 4, 4);
    func_8001C258_main(D_80109B1C_bobbing_bow_loons->model[3], 4, 0);
    func_8001C624_main(D_80109B1C_bobbing_bow_loons->model[3], HmfModelData[D_80109B1C_bobbing_bow_loons->motion[2]].unk02, 0, 10, 0);
    func_8001C814_main(D_80109B1C_bobbing_bow_loons->model[3], 2, 2);
    func_80017358_main(D_80109B1C_bobbing_bow_loons->model[3], D_80109788_bobbing_bow_loons[chr], D_80109B1C_bobbing_bow_loons->model[0], D_80109788_bobbing_bow_loons[chr]);
    func_8010934C_bobbing_bow_loons();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_801065C8_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_801068B0_bobbing_bow_loons);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80107174_bobbing_bow_loons);

void func_8010728C_bobbing_bow_loons(void) {
    omObjData *obj = omAddObj(80, 7, 0, -1, func_80107368_bobbing_bow_loons);
    s32 i;

    obj->data = HuMemAllocTag(0x54, 31000);
    D_80109B34_bobbing_bow_loons = obj;
    obj->model[0] = func_8000B108_main(0x5E0006, 0x4B9);
    for (i = 1; i < 7; i++) {
        obj->model[i] = Hu3DModelLink(obj->model[0]);
    }
    HmfModelData[obj->model[5]].scale.y = 1.2f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80107368_bobbing_bow_loons);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80107C74_bobbing_bow_loons);

void func_80107D4C_bobbing_bow_loons(void) {
    omAddPrcObj(func_80107D78_bobbing_bow_loons, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80107D78_bobbing_bow_loons);

void func_80107E68_bobbing_bow_loons(void) {
    omAddPrcObj(func_80107E94_bobbing_bow_loons, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80107E94_bobbing_bow_loons);

void func_80107F68_bobbing_bow_loons(void) {
    omAddPrcObj(func_80107F94_bobbing_bow_loons, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80107F94_bobbing_bow_loons);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", D_801099A8_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_8010805C_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_8010817C_bobbing_bow_loons);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80108E5C_bobbing_bow_loons);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80108F2C_bobbing_bow_loons);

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
    BBLModelPos *p = obj->data;
    s32 i;

    omSetTra(obj, p->x[0], p->y[0], p->z[0]);
    for (i = 1; i < 5; i++) {
        Hu3DModelPosSet(obj->model[i], p->x[i], p->y[i], p->z[i]);
    }
    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
        for (i = 0; i < 5; i++) {
            func_8001C258_main(obj->model[i], 4, 4);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_801091FC_bobbing_bow_loons);

void func_8010934C_bobbing_bow_loons(void) {
    BobbingBowLoonsCamWork *cam = D_80109B60_bobbing_bow_loons->data;
    BobbingBowLoonsPlayerWork *player = D_80109B1C_bobbing_bow_loons->data;

    cam->x = player->pos.x;
    cam->y = player->pos.y + 50.0f;
    cam->z = player->pos.z + 2.0f;
    func_8001C258_main(D_80109B60_bobbing_bow_loons->model[0], 4, 0);
    func_8001C6A8_main(D_80109B60_bobbing_bow_loons->model[0], 0);
}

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_801094B0_bobbing_bow_loons);

void func_80109568_bobbing_bow_loons(void) {
    omAddPrcObj(func_80109594_bobbing_bow_loons, 80, 0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3D_bobbing_bow_loons/2D8370", func_80109594_bobbing_bow_loons);

void func_80109680_bobbing_bow_loons(void) {
    omObjData *obj = omAddObj(255, 1, 0, -1, NULL);

    D_80109B58_bobbing_bow_loons = obj;
    obj->data = HuMemAllocTag(8, 31000);
    obj->model[0] = func_8000B108_main(0xB0003, 0x6DD);
}

void func_801096E8_bobbing_bow_loons(void) {
    func_8001C258_main(D_80109B58_bobbing_bow_loons->model[0], 4, 0);
}
