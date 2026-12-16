#include "common.h"
void func_80105FE4_swinging_with_sharks(omObjData *);
void func_80106334_swinging_with_sharks(void);
void func_80106398_swinging_with_sharks(omObjData *);
void func_80107384_swinging_with_sharks(void);
void func_801073F0_swinging_with_sharks(omObjData *);
void func_801077C4_swinging_with_sharks(void);
void func_80107954_swinging_with_sharks(omObjData *);
void func_801089A4_swinging_with_sharks(omObjData *);
void func_80108B24_swinging_with_sharks(void);
void func_80108B4C_swinging_with_sharks(omObjData *);
void func_80108C08_swinging_with_sharks(f32);
void func_80108DB0_swinging_with_sharks(s32);
void func_8010979C_swinging_with_sharks(void *);
void func_801098C0_swinging_with_sharks(omObjData *);
void func_80109950_swinging_with_sharks(void);
void func_8010A41C_swinging_with_sharks(void);
void func_8010AA68_swinging_with_sharks(void);
extern s32 D_8010ACE4_swinging_with_sharks;
extern s32 D_8010ACEC_swinging_with_sharks[];
extern u16 D_8010B418_swinging_with_sharks[];
extern char D_8010B770_swinging_with_sharks[];
extern s16 D_8010B8E6_swinging_with_sharks[];
extern s16 D_8010B91E_swinging_with_sharks;
extern s32 D_8010B9B8_swinging_with_sharks[];
extern f32 D_8010B9D0_swinging_with_sharks;
extern s16 D_8010B9D8_swinging_with_sharks;
extern s16 D_8010B9DA_swinging_with_sharks;
extern s16 D_8010B9DC_swinging_with_sharks;
extern s16 D_8010B9DE_swinging_with_sharks;
extern s16 D_8010B9E0_swinging_with_sharks;
extern s16 D_8010B9E2_swinging_with_sharks;
extern s16 D_8010B9E4_swinging_with_sharks;
extern s16 D_8010B9E8_swinging_with_sharks;
extern s16 D_8010B9EA_swinging_with_sharks;
extern s16 D_8010B9EC_swinging_with_sharks;
extern s16 D_8010B9EE_swinging_with_sharks;
extern f32 D_8010BBB4_swinging_with_sharks;

extern s16 D_8010B8E0_swinging_with_sharks;
extern s32 D_8010BAE8_swinging_with_sharks;
extern s16 D_8010B938_swinging_with_sharks;
extern s16 D_8010BB48_swinging_with_sharks;

typedef struct SharksMotion {
    /* 0x00 */ char unk00[0x4C];
    /* 0x4C */ s32 unk4C;
} SharksMotion;
SharksMotion *func_8001D33C_main(s16, char *);
void func_80108F20_swinging_with_sharks(s16, s32, s32 *);
extern s16 D_8010B8E4_swinging_with_sharks[];
extern char D_8010B7C8_swinging_with_sharks[];

extern char D_8010B7C0_swinging_with_sharks[];

extern u8 D_8010ACE1_swinging_with_sharks;
extern u16 D_800D530C_main;
void func_80109924_swinging_with_sharks(void);

typedef struct SharksModelPose {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec rot;
} SharksModelPose; // sizeof 0x24

extern Vec D_8010BBA8_swinging_with_sharks;
extern Vec D_8010BB90_swinging_with_sharks;
extern f32 D_8010BB9C_swinging_with_sharks;
extern Vec D_8010BB78_swinging_with_sharks;

void func_801059A0_swinging_with_sharks(void) {
    s32 i;
    s16 *model;
    s32 r;

    omInitObjMan(20, 10);
    func_8004A208_main();
    func_800142A0_main(20);
    func_8001F38C_main(0, 255, 0);
    D_800CD280_main = 1;
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CRot.x = 334.0f;
    CRot.y = D_8010BBA8_swinging_with_sharks.z = 0.0f;
    CZoom = 2750.0f;
    Center.x = -698.0f;
    Center.y = 363.0f;
    Center.z = -112.9f;
    D_8010BBB4_swinging_with_sharks = 20.0f;
    D_8010BBA8_swinging_with_sharks = CRot;
    D_8010BB90_swinging_with_sharks = D_8010BBA8_swinging_with_sharks;
    D_8010BB9C_swinging_with_sharks = CZoom;
    D_8010BB78_swinging_with_sharks = Center;
    Hu3DCamSetPerspective(0, D_8010BBB4_swinging_with_sharks, 500.0f, 8000.0f);
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 64, 64, 96);
    HmfLightDirSet(0, 92.0f, 79.0f, 22.0f);
    HmfLightStatSet(0, 1, 1);
    HmfLightColorSet(2, 100, 255, 255);
    HmfLightDirSet(2, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    omAddObj(10000, 0, 0, -1, func_801098C0_swinging_with_sharks);
    omSetStatBit(omAddObj(32730, 0, 0, -1, omOutView), 0xA0);
    D_8010B9E0_swinging_with_sharks = 0;
    D_8010B9E2_swinging_with_sharks = 0;
    omAddObj(1000, 0, 0, -1, func_80105FE4_swinging_with_sharks);
    omAddObj(1000, 0, 0, -1, func_80106398_swinging_with_sharks);
    omAddObj(900, 0, 0, -1, func_801073F0_swinging_with_sharks);
    omAddObj(900, 0, 0, -1, func_80107954_swinging_with_sharks);
    omSetStatBit(omAddObj(900, 0, 0, -1, func_80108B4C_swinging_with_sharks), 0xA0);
    omAddObj(900, 0, 0, -1, func_801089A4_swinging_with_sharks);
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
    D_8010B9D8_swinging_with_sharks = i;
    D_8010B9E8_swinging_with_sharks = GwPlayer[D_8010B9D8_swinging_with_sharks].stat & 1;
    GwPlayer[D_8010B9D8_swinging_with_sharks].bonusCoin = -1;
    D_8010B9DC_swinging_with_sharks = GwPlayer[i].chr;
    D_8010B9DA_swinging_with_sharks = GwPlayer[i].pad;
    func_8010979C_swinging_with_sharks(D_8010ACEC_swinging_with_sharks);
    if (D_8010B9E8_swinging_with_sharks != 0) {
        D_8010B9E8_swinging_with_sharks = GwPlayer[D_8010B9D8_swinging_with_sharks].cpu_difficulty + 1;
        D_8010B9EA_swinging_with_sharks = (rand8() & 0xFF) > D_8010B418_swinging_with_sharks[GwPlayer[D_8010B9D8_swinging_with_sharks].cpu_difficulty];
        D_8010B9EC_swinging_with_sharks = (rand8() & 0x1F) + 15;
        if (D_8010B9EA_swinging_with_sharks != 0) {
            r = (rand8() & 0xFF) * 5;
            D_8010B9EE_swinging_with_sharks = ((HmfModelData[D_8010B8E6_swinging_with_sharks[r >> 8]].pos.x + 70.0f) / 1000.0f) * 70.0f + 10.0f;
        }
    }
    func_80107384_swinging_with_sharks();
    func_801077C4_swinging_with_sharks();
    func_80108B24_swinging_with_sharks();
    func_8010AA68_swinging_with_sharks();
    func_80106334_swinging_with_sharks();
    D_8010ACE4_swinging_with_sharks = 0;
    D_8010B9D0_swinging_with_sharks = 80.0f;
    D_8010B9DE_swinging_with_sharks = -1;
    func_80108C08_swinging_with_sharks(0.0f);
    func_80108DB0_swinging_with_sharks((s32)D_8010B9B8_swinging_with_sharks);
    D_8010B9E4_swinging_with_sharks = 0;
    model = &D_8010B91E_swinging_with_sharks;
    func_8001FA68_main(*model);
    func_8001C514_main(*model);
    func_80045010_main(D_8010B770_swinging_with_sharks, 1);
    func_8010A41C_swinging_with_sharks();
    omAddPrcObj(func_80109950_swinging_with_sharks, 0x3F00, 0x2000, 0);
    omAddPrcObj(func_80109950_swinging_with_sharks, 0x3F00, 0x2000, 0);
    HuAudSeqPlay(0x44);
    WipeCreateIn(0xFF, 16);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", D_8010B770_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80105FE4_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80106334_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80106398_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80106870_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80106D44_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80107044_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801071A8_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80107384_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801073F0_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80107628_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801076DC_swinging_with_sharks);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", D_8010B7C0_swinging_with_sharks);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", D_8010B7C8_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801077C4_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80107954_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80108474_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801085F4_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801088F0_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801089A4_swinging_with_sharks);

void func_80108B24_swinging_with_sharks(void) {
    func_8001C954_main(D_8010B8E0_swinging_with_sharks);
    D_8010BAE8_swinging_with_sharks = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80108B4C_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80108C08_swinging_with_sharks);

void func_80108DB0_swinging_with_sharks(s32 arg0) {
    func_80108F20_swinging_with_sharks(D_8010B8E4_swinging_with_sharks[0], arg0,
                                       &func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C8_swinging_with_sharks)->unk4C);
}

void func_80108E00_swinging_with_sharks(s32 arg0) {
    func_80108F20_swinging_with_sharks(D_8010B8E4_swinging_with_sharks[0], arg0,
                                       &func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C0_swinging_with_sharks)->unk4C);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80108E50_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80108F20_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80109020_swinging_with_sharks);

void func_801096AC_swinging_with_sharks(void) {
    CRot = D_8010BBA8_swinging_with_sharks;
    D_8010BB90_swinging_with_sharks = CRot;
    CZoom = D_8010BB9C_swinging_with_sharks;
    Center = D_8010BB78_swinging_with_sharks;
}

void func_80109730_swinging_with_sharks(SharksModelPose *poses, s16 index, s16 model) {
    SharksModelPose *pose = &poses[index];

    Hu3DModelPosSet(model, pose->pos.x, pose->pos.y, pose->pos.z);
    Hu3DModelRotSet(model, pose->rot.x, pose->rot.y, pose->rot.z);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_8010979C_swinging_with_sharks);

void func_801098C0_swinging_with_sharks(omObjData *obj) {
    if (D_8010ACE1_swinging_with_sharks != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 20);
        obj->func = (void *)func_80109924_swinging_with_sharks;
        HuAudSeqFadeOut(60);
        func_8004AB0C_main(30);
    }
}

void func_80109924_swinging_with_sharks(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80109950_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80109B04_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80109C90_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_8010A0C0_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_8010A260_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_8010A41C_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_8010A4DC_swinging_with_sharks);

void func_8010AA68_swinging_with_sharks(void) {
    D_8010BB48_swinging_with_sharks = (s16)(s32)HmfModelData[D_8010B938_swinging_with_sharks].rot.y;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_8010AAA0_swinging_with_sharks);
