#include "common.h"

extern s16 D_8010B8E0_swinging_with_sharks;
extern f32 D_8010BAE8_swinging_with_sharks;
extern s16 D_8010B938_swinging_with_sharks;
extern s16 D_8010BB48_swinging_with_sharks;

typedef struct SharksMotion {
    /* 0x00 */ char unk00[0x4C];
    /* 0x4C */ f32 mtx[4][4];
} SharksMotion;
SharksMotion *func_8001D33C_main(s16, char *);
void func_80108F20_swinging_with_sharks(s16, Vec *, f32 (*)[4]);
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

void func_80108C08_swinging_with_sharks(f32);
extern f32 D_8010ACE4_swinging_with_sharks;
extern f32 D_8010ACE8_swinging_with_sharks;
extern f32 D_8010B9D0_swinging_with_sharks;
extern s16 D_8010B9E0_swinging_with_sharks;
void func_801076DC_swinging_with_sharks(omObjData *);

extern s16 D_8010B480_swinging_with_sharks;
extern s16 D_8010BB50_swinging_with_sharks;
extern Vec D_8010BB54_swinging_with_sharks;
extern Vec D_8010BB60_swinging_with_sharks;
extern Vec D_8010BB6C_swinging_with_sharks;
extern Vec D_8010BB84_swinging_with_sharks;
extern f32 D_8010BBA0_swinging_with_sharks;
extern f32 D_8010BBA4_swinging_with_sharks;

void func_8001E888_main(s16, s32, f32, s32, s32, char *, s32);
extern u8 D_800D6A90_main;

extern s16 D_8010B93C_swinging_with_sharks;
extern s16 D_8010BAF8_swinging_with_sharks[];
extern u16 D_8010BB20_swinging_with_sharks[];

typedef struct SharksPoseView {
    s32 file;
    s32 attr;
    s16 unk8;
    s16 motAttr;
    Vec pos;
    Vec rot;
} SharksPoseView;
extern s16 D_8010B948_swinging_with_sharks[];
extern s16 D_8010B9DC_swinging_with_sharks;

void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801059A0_swinging_with_sharks);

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

void func_80107628_swinging_with_sharks(omObjData *obj) {
    D_8010ACE4_swinging_with_sharks = sindf(D_8010ACE8_swinging_with_sharks) * D_8010B9D0_swinging_with_sharks;
    D_8010ACE8_swinging_with_sharks += 5.0f;
    if (D_8010ACE8_swinging_with_sharks > 360.0f) {
        D_8010ACE8_swinging_with_sharks -= 360.0f;
    }
    func_80108C08_swinging_with_sharks(D_8010ACE4_swinging_with_sharks);
    if (D_8010B9E0_swinging_with_sharks == 2) {
        obj->func = func_801076DC_swinging_with_sharks;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801076DC_swinging_with_sharks);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", D_8010B7C0_swinging_with_sharks);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", D_8010B7C8_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801077C4_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80107954_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80108474_swinging_with_sharks);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_801085F4_swinging_with_sharks);

void func_801088F0_swinging_with_sharks(f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 zoom, u16 time) {
    D_8010BB84_swinging_with_sharks = CRot;
    D_8010BB6C_swinging_with_sharks = Center;
    D_8010BBA0_swinging_with_sharks = CZoom;
    D_8010BB54_swinging_with_sharks.x = x;
    D_8010BB54_swinging_with_sharks.y = y;
    D_8010BB54_swinging_with_sharks.z = z;
    D_8010BB60_swinging_with_sharks.x = rx;
    D_8010BB60_swinging_with_sharks.y = ry;
    D_8010BB60_swinging_with_sharks.z = rz;
    D_8010BBA4_swinging_with_sharks = zoom;
    D_8010BB50_swinging_with_sharks = time;
    D_8010B480_swinging_with_sharks = time;
}

void func_801089A4_swinging_with_sharks(void) {
    f32 t;

    if (D_8010B480_swinging_with_sharks != 0) {
        D_8010B480_swinging_with_sharks--;
        t = sindf((1.0f - (f32)D_8010B480_swinging_with_sharks / D_8010BB50_swinging_with_sharks) * 90.0f);
        CRot.x = (-D_8010BB84_swinging_with_sharks.x + D_8010BB54_swinging_with_sharks.x) * t + D_8010BB84_swinging_with_sharks.x;
        CRot.y = (-D_8010BB84_swinging_with_sharks.y + D_8010BB54_swinging_with_sharks.y) * t + D_8010BB84_swinging_with_sharks.y;
        CRot.z = (-D_8010BB84_swinging_with_sharks.z + D_8010BB54_swinging_with_sharks.z) * t + D_8010BB84_swinging_with_sharks.z;
        Center.x = (-D_8010BB6C_swinging_with_sharks.x + D_8010BB60_swinging_with_sharks.x) * t + D_8010BB6C_swinging_with_sharks.x;
        Center.y = (-D_8010BB6C_swinging_with_sharks.y + D_8010BB60_swinging_with_sharks.y) * t + D_8010BB6C_swinging_with_sharks.y;
        Center.z = (-D_8010BB6C_swinging_with_sharks.z + D_8010BB60_swinging_with_sharks.z) * t + D_8010BB6C_swinging_with_sharks.z;
        CZoom = (-D_8010BBA0_swinging_with_sharks + D_8010BBA4_swinging_with_sharks) * t + D_8010BBA0_swinging_with_sharks;
    }
}

void func_80108B24_swinging_with_sharks(void) {
    func_8001C954_main(D_8010B8E0_swinging_with_sharks);
    D_8010BAE8_swinging_with_sharks = 0;
}

void func_80108B4C_swinging_with_sharks(void) {
    func_8001E888_main(D_8010B8E0_swinging_with_sharks, 0, -D_8010BAE8_swinging_with_sharks, 0x20, 0x20, "sea", 0);
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010BAE8_swinging_with_sharks += 0.3f;
        if (D_8010BAE8_swinging_with_sharks > 32.0f) {
            D_8010BAE8_swinging_with_sharks = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80108C08_swinging_with_sharks);

void func_80108DB0_swinging_with_sharks(Vec *arg0) {
    func_80108F20_swinging_with_sharks(D_8010B8E4_swinging_with_sharks[0], arg0,
                                       &func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C8_swinging_with_sharks)->mtx);
}

void func_80108E00_swinging_with_sharks(Vec *arg0) {
    func_80108F20_swinging_with_sharks(D_8010B8E4_swinging_with_sharks[0], arg0,
                                       &func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C0_swinging_with_sharks)->mtx);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_80108E50_swinging_with_sharks);

void func_80108F20_swinging_with_sharks(s16 model, Vec *out, f32 (*mtx)[4]) {
    f32 xform[4][4];
    f32 world[4][4];
    HmfModel *m;

    m = &HmfModelData[model];
    func_80088800_main(xform, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(xform, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(xform, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(mtx, xform, world);
    out->x = world[0][0] + world[1][0] + world[2][0] + world[3][0];
    out->y = world[0][1] + world[1][1] + world[2][1] + world[3][1];
    out->z = world[0][2] + world[1][2] + world[2][2] + world[3][2];
}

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

void func_8010979C_swinging_with_sharks(SharksModelPose *poses) {
    SharksPoseView *pose = (SharksPoseView *)poses;
    s16 model;
    s16 i;

    for (i = 0; pose->file != -1; pose++, i++) {
        if ((pose->file & 0xFFFF0000) == 0xFFFF0000) {
            pose->file = func_80017BB8_main(D_8010B9DC_swinging_with_sharks, (s16)pose->file);
        }
        model = func_8000B108_main(pose->file, pose->attr | 0x288);
        (&D_8010B8E0_swinging_with_sharks)[i] = model;
        func_80109730_swinging_with_sharks(poses, i, model);
        D_8010B948_swinging_with_sharks[i] = HmfModelData[model].unk02;
        if (D_8010B948_swinging_with_sharks[i] != -1) {
            func_8001C814_main(model, -1, pose->motAttr);
        }
    }
}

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

void func_8010A41C_swinging_with_sharks(void) {
    s16 *id = &D_8010B93C_swinging_with_sharks;
    s16 i;

    func_8001FA68_main(*id);
    func_8001C514_main(*id);
    for (i = 0; i < 20; i++) {
        D_8010BB20_swinging_with_sharks[i] = func_8000B108_main(0xB0031, 0xA8C);
        D_8010BAF8_swinging_with_sharks[i] = 90;
        func_8001FA68_main(D_8010BB20_swinging_with_sharks[i]);
        func_8001C514_main(D_8010BB20_swinging_with_sharks[i]);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_8010A4DC_swinging_with_sharks);

void func_8010AA68_swinging_with_sharks(void) {
    D_8010BB48_swinging_with_sharks = (s16)(s32)HmfModelData[D_8010B938_swinging_with_sharks].rot.y;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", func_8010AAA0_swinging_with_sharks);
