#include "common.h"

extern s16 D_8010B8E0_swinging_with_sharks[];
extern f32 D_8010BAE8_swinging_with_sharks;
extern s16 D_8010B938_swinging_with_sharks;
extern s16 D_8010BB48_swinging_with_sharks;

typedef struct SharksMotion {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0x1C];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ char unk3C[0x10];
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

void func_80105FE4_swinging_with_sharks(omObjData *);
void func_80106334_swinging_with_sharks(void);
void func_80106398_swinging_with_sharks(omObjData *);
void func_80107384_swinging_with_sharks(void);
void func_801073F0_swinging_with_sharks(omObjData *);
void func_801077C4_swinging_with_sharks(void);
void func_80107954_swinging_with_sharks(omObjData *);
void func_801089A4_swinging_with_sharks(void);
void func_80108B24_swinging_with_sharks(void);
void func_80108B4C_swinging_with_sharks(void);
void func_80108DB0_swinging_with_sharks(Vec *arg0);
void func_8010979C_swinging_with_sharks(SharksModelPose *poses);
void func_801098C0_swinging_with_sharks(omObjData *);
void func_80109950_swinging_with_sharks(void);
void func_8010A41C_swinging_with_sharks(void);
void func_8010AA68_swinging_with_sharks(void);
extern s32 D_8010ACEC_swinging_with_sharks[];
extern u16 D_8010B418_swinging_with_sharks[];
extern char D_8010B770_swinging_with_sharks[];
extern s16 D_8010B8E6_swinging_with_sharks[];
extern s16 D_8010B91E_swinging_with_sharks;
extern Vec D_8010B9B8_swinging_with_sharks;
extern s16 D_8010B9D8_swinging_with_sharks;
extern s16 D_8010B9DA_swinging_with_sharks;
extern s16 D_8010B9DE_swinging_with_sharks;
extern s16 D_8010B9E2_swinging_with_sharks;
extern s16 D_8010B9E4_swinging_with_sharks;
extern s16 D_8010B9E8_swinging_with_sharks;
extern s16 D_8010B9EA_swinging_with_sharks;
extern s16 D_8010B9EC_swinging_with_sharks;
extern s16 D_8010B9EE_swinging_with_sharks;
extern f32 D_8010BBB4_swinging_with_sharks;

extern s16 D_8010B42A_swinging_with_sharks;
extern s16 D_8010B42C_swinging_with_sharks;
void func_80107628_swinging_with_sharks(omObjData *);

extern u8 D_8010B420_swinging_with_sharks[];
extern Vec D_8010B9C4_swinging_with_sharks;

typedef struct SharksSprModel {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[0x22];
} SharksSprModel; // sizeof 0x24
extern SharksSprModel *D_800CBB60_main;
extern u16 D_800A11D0_main[];
extern s16 D_8010BAE4_swinging_with_sharks;
extern s16 D_8010BAE6_swinging_with_sharks;
void func_801088F0_swinging_with_sharks(f32, f32, f32, f32, f32, f32, f32, u16);

extern s16 D_8010B428_swinging_with_sharks;
extern f32 D_8010B9B0_swinging_with_sharks;
extern Vec D_8010B9C4_swinging_with_sharks;

extern s16 D_8010B76C_swinging_with_sharks;

typedef struct SharksPathPoint {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 dist;
} SharksPathPoint; // sizeof 0x1C

typedef struct SharksSwimmer {
    /* 0x00 */ s16 model;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ Vec curPos;
    /* 0x14 */ Vec pos;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ char unk26[0xA];
} SharksSwimmer; // sizeof 0x30
extern SharksSwimmer D_8010B9F0_swinging_with_sharks[];
void Hu3DModelPosGet(s16, Vec *);
s16 HmfAnimRead(HmfData *, s32, char *);
void func_80032FF8_main(s32, u8);
s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s16, s32, s32);

extern f32 D_8010B860_swinging_with_sharks[4][4];
void func_8002367C_main(f32 (*dst)[4], f32 (*src)[4]);
void func_80017C10_main(Mtx *, f32, f32, f32);
void func_80108E50_swinging_with_sharks(f32 (*mtx)[4], f32 angle);

void func_8002FD8C_main(s16, u8, char *, s32, s32);
void func_8002FDCC_main(s16, u8, char *, s32, s32);

extern SharksPathPoint *D_8010B760_swinging_with_sharks[];
extern s16 D_8010B768_swinging_with_sharks;
extern s16 D_8010BAEC_swinging_with_sharks;
extern s16 D_8010BAEE_swinging_with_sharks;
extern s16 D_8010BAF0_swinging_with_sharks[];
s16 func_8000B13C_main(s32);
f32 func_80109B04_swinging_with_sharks(SharksPathPoint *, f32);
void func_80109C90_swinging_with_sharks(SharksPathPoint *, s16, f32);

void func_8001F9E4_main(s16, u8);

extern s16 D_8010B76A_swinging_with_sharks;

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
    func_80108DB0_swinging_with_sharks(&D_8010B9B8_swinging_with_sharks);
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

extern s16 D_8010B9E6_swinging_with_sharks;
extern s16 D_8010BAE0_swinging_with_sharks;
extern s16 D_8010BAE2_swinging_with_sharks;
void func_8010A0C0_swinging_with_sharks(void);
void func_8010A260_swinging_with_sharks(void);
void func_8010A4DC_swinging_with_sharks(void);
void func_8010AAA0_swinging_with_sharks(void);

void func_80105FE4_swinging_with_sharks(omObjData *obj) {
    switch (D_8010B9E0_swinging_with_sharks) {
        case 0:
            if (WipeStatGet() == 0) {
                if (D_8010B9E4_swinging_with_sharks == 0) {
                    D_8010B9E6_swinging_with_sharks = HuAudFXPlay(0x4ED);
                }
                if (++D_8010B9E4_swinging_with_sharks == 120) {
                    D_8010BAE0_swinging_with_sharks = GMesCreate(8);
                    func_801088F0_swinging_with_sharks(334.0f, 0.0f, 0.0f, 54.0f, 435.0f, -148.0f, 4340.0f, 0x1E);
                }
                if (D_8010B9E4_swinging_with_sharks > 120 && GMesStatGet() == 0) {
                    GMesCreate(0x1A, 0xA, 0xA0, 0x78);
                    D_8010B9E2_swinging_with_sharks = 329;
                    D_8010B9E4_swinging_with_sharks = 0;
                    D_8010B9E0_swinging_with_sharks = 1;
                }
            }
            break;
        case 1:
            if (D_8010B9E2_swinging_with_sharks > 0) {
                func_8003F578_main(--D_8010B9E2_swinging_with_sharks / 30);
                if (D_8010B9E2_swinging_with_sharks == 0) {
                    func_8003F5C0_main();
                    D_8010B9E4_swinging_with_sharks = 0;
                }
            }
            break;
        case 2:
            break;
        case 3:
            if (D_8010B9E4_swinging_with_sharks == 0) {
                GMesCreate(0x13);
                HuAudSeqFadeOut(0x78);
                D_8010B9E4_swinging_with_sharks++;
                D_8010BAE2_swinging_with_sharks = 0;
            }
            if (++D_8010BAE2_swinging_with_sharks == 30) {
                func_8004AEF0_main(D_8010B9E6_swinging_with_sharks, 0x1E);
            }
            if (GMesStatGet() == 0) {
                D_8010B9E4_swinging_with_sharks++;
                if (D_8010B9DE_swinging_with_sharks == -1) {
                    if (D_8010B9E4_swinging_with_sharks > 15) {
                        GMesCreate(0x1D);
                        D_8010B9E4_swinging_with_sharks = 0;
                        D_8010B9E0_swinging_with_sharks = 4;
                        HuAudSeqPlay(0x6B);
                    }
                } else if (D_8010B9E4_swinging_with_sharks > 15) {
                    GMesCreate(0x24);
                    D_8010B9E4_swinging_with_sharks = 0;
                    D_8010B9E0_swinging_with_sharks = 4;
                    HuAudSeqPlay(0x68);
                }
            }
            break;
        case 4:
            if (++D_8010B9E4_swinging_with_sharks > 135) {
                D_8010B9E4_swinging_with_sharks = 0;
                D_8010ACE1_swinging_with_sharks = 1;
                D_8010B9E0_swinging_with_sharks = 5;
            }
            break;
        case 5:
            break;
    }
    func_8010A0C0_swinging_with_sharks();
    func_8010A260_swinging_with_sharks();
    func_8010A4DC_swinging_with_sharks();
    func_8010AAA0_swinging_with_sharks();
}

extern s16 D_8010B920_swinging_with_sharks[2];
extern s16 D_8010B99A_swinging_with_sharks;

void func_80106334_swinging_with_sharks(void) {
    func_8001F304_main(D_8010B920_swinging_with_sharks[0], D_8010B99A_swinging_with_sharks);
    func_8001C814_main(D_8010B920_swinging_with_sharks[0], 1, 1);
    func_8001C6A8_main(D_8010B920_swinging_with_sharks[0], 0.0f);
    func_8001FA68_main(D_8010B920_swinging_with_sharks[1]);
    func_8001C514_main(D_8010B920_swinging_with_sharks[1]);
}

extern Vec D_8010B9AC_swinging_with_sharks;
extern f32 D_8010B9D4_swinging_with_sharks;
void func_80106870_swinging_with_sharks(omObjData *obj);

void func_80106398_swinging_with_sharks(omObjData *obj) {
    Vec pos;
    s32 jump = 0;
    f32 speed;
    f32 y;
    s16 frames;

    func_80108DB0_swinging_with_sharks(&pos);
    Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[32], pos.x, pos.y, pos.z);
    Hu3DModelRotSet(D_8010B8E0_swinging_with_sharks[32], 0.0f, 90.0f, D_8010ACE4_swinging_with_sharks);
    if (D_8010ACE8_swinging_with_sharks < 180.0f) {
        func_8001C6A8_main(D_8010B8E0_swinging_with_sharks[32], D_8010ACE8_swinging_with_sharks / 12.0f);
    } else {
        func_8001C6A8_main(D_8010B8E0_swinging_with_sharks[32], (360.0f - D_8010ACE8_swinging_with_sharks) / 12.0f);
    }
    if (D_8010B9E0_swinging_with_sharks > 0) {
        if (D_8010B9E8_swinging_with_sharks != 0) {
            if (D_8010B9EC_swinging_with_sharks <= 0) {
                if (D_8010B9EA_swinging_with_sharks != 0) {
                    if (D_8010ACE4_swinging_with_sharks >= D_8010B9EE_swinging_with_sharks && D_8010ACE8_swinging_with_sharks < 90.0f) {
                        jump = 1;
                    }
                } else if ((D_8010ACE8_swinging_with_sharks > 150.0f && D_8010ACE8_swinging_with_sharks < 180.0f) || D_8010ACE8_swinging_with_sharks > 345.0f) {
                    jump = 1;
                }
            } else {
                D_8010B9EC_swinging_with_sharks--;
            }
        } else {
            jump = D_800D5558_main[D_8010B9DA_swinging_with_sharks] & 0x8000;
        }
        if ((D_8010B9E2_swinging_with_sharks != 0 && jump != 0) ||
            (D_8010B9E2_swinging_with_sharks == 0 && ((D_8010ACE8_swinging_with_sharks > 150.0f && D_8010ACE8_swinging_with_sharks < 180.0f) || D_8010ACE8_swinging_with_sharks > 345.0f))) {
            HuAudFXPlay(0x4E9);
            if (D_8010B9E2_swinging_with_sharks != 0) {
                func_8003F5C0_main();
            }
            speed = pos.y - D_8010B9B8_swinging_with_sharks.y + 10.0f;
            y = pos.y;
            for (frames = 0;; frames++) {
                y += speed;
                speed -= 4.0f;
                if (y <= 0.0f) {
                    break;
                }
            }
            D_8010B9E0_swinging_with_sharks = 2;
            D_8010B9C4_swinging_with_sharks = pos;
            if (D_8010ACE4_swinging_with_sharks > 10.0f && D_8010ACE4_swinging_with_sharks <= 80.0f && D_8010ACE8_swinging_with_sharks <= 90.0f) {
                D_8010B9AC_swinging_with_sharks.x = ((D_8010ACE4_swinging_with_sharks - 10.0f) * 14.285714f - 170.0f - pos.x) / frames;
            } else {
                D_8010B9AC_swinging_with_sharks.x = pos.x - D_8010B9B8_swinging_with_sharks.x;
            }
            D_8010B9AC_swinging_with_sharks.y = pos.y - D_8010B9B8_swinging_with_sharks.y;
            D_8010B9AC_swinging_with_sharks.z = 0.0f;
            D_8010B9AC_swinging_with_sharks.y += 10.0f;
            D_8010B9D0_swinging_with_sharks *= 1.1f;
            D_8010B9D4_swinging_with_sharks = D_8010ACE4_swinging_with_sharks;
            obj->work[0] = 0;
            func_8001C624_main(D_8010B8E0_swinging_with_sharks[32], D_8010B948_swinging_with_sharks[34], 0, 4, 0);
            obj->func = func_80106870_swinging_with_sharks;
        }
    }
    D_8010B9B8_swinging_with_sharks = pos;
}

extern Vec D_8010B9AC_swinging_with_sharks;
extern f32 D_8010B9D4_swinging_with_sharks;
extern u8 D_8010B9DD_swinging_with_sharks;
void func_80106D44_swinging_with_sharks(omObjData *obj);
void func_80107044_swinging_with_sharks(omObjData *obj);

void func_80106870_swinging_with_sharks(omObjData *obj) {
    s16 i;
    f32 x;

    D_8010B9C4_swinging_with_sharks.x += D_8010B9AC_swinging_with_sharks.x;
    D_8010B9C4_swinging_with_sharks.y += D_8010B9AC_swinging_with_sharks.y;
    D_8010B9C4_swinging_with_sharks.z += D_8010B9AC_swinging_with_sharks.z;
    D_8010B9AC_swinging_with_sharks.y -= 4.0f;
    if (obj->work[0] < 6) {
        Hu3DModelRotSet(D_8010B8E0_swinging_with_sharks[32], 0.0f, 90.0f, cosdf(obj->work[0] * 18.0f) * D_8010B9D4_swinging_with_sharks);
        obj->work[0]++;
    }
    if (D_8010B9C4_swinging_with_sharks.y <= 0.0f) {
        CharFXPlay(0x70, D_8010B9DD_swinging_with_sharks);
        omVibrate(D_8010B9D8_swinging_with_sharks, 0xA, 0, 0xA);
        D_8010B9E0_swinging_with_sharks = 3;
        D_8010B9D4_swinging_with_sharks = 0.0f;
        func_8001C624_main(D_8010B8E0_swinging_with_sharks[32], D_8010B948_swinging_with_sharks[35], 0, 8, 2);
        func_8001C624_main(D_8010B8E0_swinging_with_sharks[47], D_8010B948_swinging_with_sharks[48], 0, 4, 2);
        Hu3DModelRotSet(D_8010B8E0_swinging_with_sharks[32], 0.0f, 90.0f, 0.0f);
        obj->work[0] = 0;
        func_8001C258_main(D_8010B8E0_swinging_with_sharks[29], 4, 0);
        Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[29], D_8010B9C4_swinging_with_sharks.x, 0.0f, D_8010B9C4_swinging_with_sharks.z);
        func_8001C92C_main(D_8010B8E0_swinging_with_sharks[29], 0.5f);
        Hu3DModelScaleSet(D_8010B8E0_swinging_with_sharks[29], 3.0f, 3.0f, 3.0f);
        func_8001C258_main(D_8010B8E0_swinging_with_sharks[30], 4, 0);
        Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[30], D_8010B9C4_swinging_with_sharks.x, -30.0f, D_8010B9C4_swinging_with_sharks.z + 50.0f);
        Hu3DModelScaleSet(D_8010B8E0_swinging_with_sharks[30], 2.0f, 2.0f, 2.0f);
        HuAudFXPlay(0x4EF);
        obj->func = func_80106D44_swinging_with_sharks;
    } else if (D_8010B9C4_swinging_with_sharks.y < 90.0f) {
        for (i = 0; i < 5; i++) {
            x = HmfModelData[D_8010B8E0_swinging_with_sharks[i + 3]].pos.x;
            if (x - 80.0f < D_8010B9C4_swinging_with_sharks.x && D_8010B9C4_swinging_with_sharks.x < x + 80.0f) {
                HuAudFXPlay(0x4EC);
                omVibrate(D_8010B9D8_swinging_with_sharks, 0xA, 0, 0xA);
                D_8010B9E0_swinging_with_sharks = 3;
                D_8010B9D4_swinging_with_sharks = 0.0f;
                if (D_8010B9C4_swinging_with_sharks.x < x - 40.0f) {
                    func_8001C624_main(D_8010B8E0_swinging_with_sharks[32], D_8010B948_swinging_with_sharks[36], 0, 8, 0);
                } else if (D_8010B9C4_swinging_with_sharks.x > x + 40.0f || D_8010B9AC_swinging_with_sharks.x > 35.0f) {
                    func_8001C624_main(D_8010B8E0_swinging_with_sharks[32], D_8010B948_swinging_with_sharks[37], 0, 4, 0);
                } else {
                    func_8001C814_main(D_8010B8E0_swinging_with_sharks[32], 4, 4);
                }
                Hu3DModelRotSet(D_8010B8E0_swinging_with_sharks[32], 0.0f, 100.0f, 0.0f);
                Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[32], D_8010B9C4_swinging_with_sharks.x, 50.0f, D_8010B9C4_swinging_with_sharks.z);
                D_8010B9DE_swinging_with_sharks = i;
                func_8001C258_main(D_8010B8E0_swinging_with_sharks[42], 4, 0);
                Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[42], D_8010B9C4_swinging_with_sharks.x, 50.0f, D_8010B9C4_swinging_with_sharks.z + 30.0f);
                HuAudFXPlay(0x4EF);
                obj->func = func_80107044_swinging_with_sharks;
                break;
            }
        }
    }
    Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[32], D_8010B9C4_swinging_with_sharks.x, D_8010B9C4_swinging_with_sharks.y, D_8010B9C4_swinging_with_sharks.z);
}

void func_80106D44_swinging_with_sharks(omObjData *obj) {
    s16 model;
    f32 scale;

    if (obj->work[0] == 8) {
        HuAudFXPlay(D_8010B9DC_swinging_with_sharks + 0x287);
    }
    if (obj->work[0] >= 9) {
        model = D_8010B8E0_swinging_with_sharks[31];
        func_8001C258_main(model, 4, 0);
        Hu3DModelPosSet(model, D_8010B9C4_swinging_with_sharks.x, 0.0f, D_8010B9C4_swinging_with_sharks.z);
        if (D_8010B428_swinging_with_sharks >= 91) {
            if (HmfModelData[D_8010B8E0_swinging_with_sharks[32]].unk40 != 0.0f) {
                return;
            }
            D_8010B428_swinging_with_sharks = 0;
        }
        scale = sindf((s16)(D_8010B428_swinging_with_sharks % 90)) + 0.5f;
        Hu3DModelScaleSet(model, scale, scale, scale);
        func_8001F9E4_main(model, (u8)(255.0f - D_8010B428_swinging_with_sharks * 2.8333333f));
        D_8010B428_swinging_with_sharks += 3;
    } else {
        D_8010B9C4_swinging_with_sharks.y = sindf(obj->work[0] * 18.0f) * D_8010B9B0_swinging_with_sharks;
        obj->work[0]++;
        Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[32], D_8010B9C4_swinging_with_sharks.x, D_8010B9C4_swinging_with_sharks.y, D_8010B9C4_swinging_with_sharks.z);
        HmfModelData[D_8010B8E0_swinging_with_sharks[32]].rot.y = 90.0f - obj->work[0] * 11.25f;
    }
}

void func_801071A8_swinging_with_sharks(omObjData *);

void func_80107044_swinging_with_sharks(omObjData *obj) {
    s16 model = D_8010B8E0_swinging_with_sharks[32];
    HmfModel *target;

    if (HmfModelData[model].unk02 == D_8010B948_swinging_with_sharks[37] && HmfModelData[model].unk40 >= D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        func_8001C624_main(model, D_8010B948_swinging_with_sharks[32], 0, 16, 2);
    }
    target = &HmfModelData[D_8010B8E0_swinging_with_sharks[D_8010B9DE_swinging_with_sharks + 3]];
    Hu3DModelPosSet(model, D_8010B9C4_swinging_with_sharks.x, target->pos.y + 80.0f, D_8010B9C4_swinging_with_sharks.z);
    if (++obj->work[0] > 20) {
        obj->work[0] = 0;
        func_8001C624_main(D_8010B8E0_swinging_with_sharks[47], D_8010B948_swinging_with_sharks[49], 0, 4, 0);
        obj->func = func_801071A8_swinging_with_sharks;
    }
}

void func_801071A8_swinging_with_sharks(omObjData *obj) {
    s16 model = D_8010B8E0_swinging_with_sharks[32];
    HmfModel *target = &HmfModelData[D_8010B8E0_swinging_with_sharks[D_8010B9DE_swinging_with_sharks + 3]];

    D_8010B9C4_swinging_with_sharks.x = (target->pos.x - D_8010B9C4_swinging_with_sharks.x) / 2.0f + D_8010B9C4_swinging_with_sharks.x;
    Hu3DModelPosSet(model, D_8010B9C4_swinging_with_sharks.x, target->pos.y + 80.0f, D_8010B9C4_swinging_with_sharks.z);
    if (obj->work[0] == 0) {
        func_8001C624_main(model, D_8010B948_swinging_with_sharks[38], 0, 4, 2);
    }
    if (++obj->work[0] == 75) {
        func_8001C624_main(model, D_8010B948_swinging_with_sharks[39], 0, 4, 0);
        func_80045ED0_main((D_8010B420_swinging_with_sharks[D_8010B9DC_swinging_with_sharks] << 16) | 0x35);
    }
    if (obj->work[0] < 9) {
        HmfModelData[model].rot.y = 90.0f - obj->work[0] * 11.25f;
        if (obj->work[0] == 8) {
            func_8001C624_main(model, D_8010B948_swinging_with_sharks[32], 0, 8, 2);
        }
    }
}

extern char D_8010B7C8_swinging_with_sharks[];
extern f32 D_8010B860_swinging_with_sharks[4][4];
extern f32 D_8010B8A0_swinging_with_sharks[4][4];
void func_8002367C_main(f32 (*dst)[4], f32 (*src)[4]);

void func_80107384_swinging_with_sharks(void) {
    func_8002367C_main(D_8010B860_swinging_with_sharks, func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C0_swinging_with_sharks)->mtx);
    func_8002367C_main(D_8010B8A0_swinging_with_sharks, func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C8_swinging_with_sharks)->mtx);
    D_8010ACE8_swinging_with_sharks = 0.0f;
}

void func_801073F0_swinging_with_sharks(omObjData *obj) {
    switch (D_8010B42A_swinging_with_sharks) {
        case 0:
            if (D_8010ACE8_swinging_with_sharks == 0.0f) {
                D_8010B42C_swinging_with_sharks = HuAudFXPlay(0x4EA);
            }
            D_8010ACE4_swinging_with_sharks = sindf(D_8010ACE8_swinging_with_sharks) * D_8010B9D0_swinging_with_sharks;
            D_8010ACE8_swinging_with_sharks += 5.0f;
            if (D_8010ACE8_swinging_with_sharks > 360.0f) {
                D_8010ACE8_swinging_with_sharks -= 360.0f;
                D_8010B42A_swinging_with_sharks++;
            }
            break;
        case 1:
            D_8010ACE4_swinging_with_sharks = sindf(D_8010ACE8_swinging_with_sharks) * 180.0f;
            D_8010ACE8_swinging_with_sharks += 5.0f;
            if (D_8010ACE8_swinging_with_sharks > 90.0f) {
                D_8010B42A_swinging_with_sharks++;
                D_8010B9D0_swinging_with_sharks = 180.0f;
            }
            break;
        case 2:
            D_8010ACE4_swinging_with_sharks = -sindf(D_8010ACE8_swinging_with_sharks) * D_8010B9D0_swinging_with_sharks;
            D_8010ACE8_swinging_with_sharks += 5.0f;
            D_8010B9D0_swinging_with_sharks -= 6.0f;
            if (D_8010ACE8_swinging_with_sharks > 180.0f) {
                D_8010B9D0_swinging_with_sharks = 80.0f;
                D_8010ACE8_swinging_with_sharks += 180.0f;
                obj->func = func_80107628_swinging_with_sharks;
            }
            break;
    }
    func_80108C08_swinging_with_sharks(D_8010ACE4_swinging_with_sharks);
}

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

void func_801076DC_swinging_with_sharks(omObjData *obj) {
    if (D_8010B9D0_swinging_with_sharks > 0.0f) {
        D_8010ACE4_swinging_with_sharks = sindf(D_8010ACE8_swinging_with_sharks) * D_8010B9D0_swinging_with_sharks;
        D_8010ACE8_swinging_with_sharks += 5.0f;
        if (D_8010ACE8_swinging_with_sharks > 360.0f) {
            D_8010ACE8_swinging_with_sharks -= 360.0f;
        }
        D_8010B9D0_swinging_with_sharks -= 0.5f;
        if (D_8010B9D0_swinging_with_sharks <= 0.0f) {
            D_8010B9D0_swinging_with_sharks = 0.0f;
        }
        func_80108C08_swinging_with_sharks(D_8010ACE4_swinging_with_sharks);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", D_8010B7C0_swinging_with_sharks);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3F_swinging_with_sharks/2E0D20", D_8010B7C8_swinging_with_sharks);

void func_801077C4_swinging_with_sharks(void) {
    s16 i;
    s16 *model;
    s16 *shadow;
    SharksSwimmer *swimmer;

    for (i = 0; i < 5; i++) {
        swimmer = &D_8010B9F0_swinging_with_sharks[i];
        swimmer->model = D_8010B8E0_swinging_with_sharks[i + 3];
        Hu3DModelPosGet(swimmer->model, &swimmer->pos);
        swimmer->unk20 = rand8() & 0xF8;
        swimmer->unk02 = 0;
        swimmer->unk04 = 30;
        model = &D_8010B8E0_swinging_with_sharks[i + 8];
        func_80032FF8_main(HmfAnimRead(HmfModelData[*model].hmf, 0x21002C, "m259_30_000_DEF"), D_800A11D0_main[i]);
        shadow = &D_8010B8E0_swinging_with_sharks[i + 18];
        func_8001C448_main(*model);
        func_8001C514_main(*model);
        swimmer->unk24 = (u8)(rand8() & 0x3F);
        func_8001FA68_main(*shadow);
        func_8001C514_main(*shadow);
    }
    D_8010BAE6_swinging_with_sharks = func_8000CED8_main(0xB0004, 0x2A9);
    func_800138EC_main(D_8010BAE6_swinging_with_sharks, 1, 0);
}

void func_80108474_swinging_with_sharks(omObjData *obj);

void func_80107954_swinging_with_sharks(omObjData *obj) {
    s16 i;
    SharksSwimmer *swimmer;
    HmfModel *model;
    f32 scale;
    s16 id;

    if (D_8010B9DE_swinging_with_sharks != -1) {
        i = D_8010B9DE_swinging_with_sharks;
        swimmer = &D_8010B9F0_swinging_with_sharks[i];
        model = &HmfModelData[swimmer->model];
        if (swimmer->unk02 < 50) {
            swimmer->curPos.y = sindf(swimmer->unk02 * 30) * swimmer->unk04 + swimmer->pos.y - 50.0f;
            Hu3DModelPosSet(swimmer->model, swimmer->curPos.x, swimmer->curPos.y, swimmer->curPos.z);
            HmfModelData[swimmer->model].rot.z = 0.0f;
            Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 8], model->pos.x, model->pos.y, model->pos.z - ((i & 1) * 10 + 80));
            HmfModelData[D_8010B8E0_swinging_with_sharks[i + 8]].rot.z = 0.0f;
            Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 13], model->pos.x, model->pos.y, model->pos.z - ((i & 1) * 10 + 80));
            HmfModelData[D_8010B8E0_swinging_with_sharks[i + 13]].rot.z = 0.0f;
            swimmer->unk04--;
            swimmer->unk02++;
            if (swimmer->unk02 == 50) {
                swimmer->unk20 = 500.0f;
                func_8001C258_main(D_8010B8E0_swinging_with_sharks[43], 4, 0);
                Hu3DModelRotSet(D_8010B8E0_swinging_with_sharks[43], CRot.x, CRot.y, CRot.z);
                Hu3DModelScaleSet(D_8010B8E0_swinging_with_sharks[43], 4.0f, 4.0f, 4.0f);
                Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[43], model->pos.x, model->pos.y + 300.0f, model->pos.z);
            }
        } else {
            swimmer->curPos.y = sindf(swimmer->unk20) * 5.0f + swimmer->pos.y - 50.0f;
            swimmer->unk20 += 10.0f;
            if (swimmer->unk20 > 1440.0f) {
                swimmer->unk20 -= 1440.0f;
            }
            Hu3DModelPosSet(swimmer->model, swimmer->curPos.x, swimmer->curPos.y, swimmer->curPos.z);
            if (swimmer->unk02 > 60) {
                func_8001C258_main(D_8010B8E0_swinging_with_sharks[i + 8], 4, 4);
                func_8001C258_main(D_8010B8E0_swinging_with_sharks[i + 13], 4, 4);
            } else {
                swimmer->unk02++;
            }
            if (swimmer->unk02 == 60) {
                omAddObj(900, 0, 0, -1, func_80108474_swinging_with_sharks);
            }
            Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 8], model->pos.x, model->pos.y, model->pos.z - ((i & 1) * 10 + 80));
            Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 13], model->pos.x, model->pos.y, model->pos.z - ((i & 1) * 10 + 80));
        }
    }
    if (D_8010B9E0_swinging_with_sharks < 3) {
        for (i = 0; i < 5; i++) {
            if (i != D_8010B9DE_swinging_with_sharks) {
                swimmer = &D_8010B9F0_swinging_with_sharks[i];
                swimmer->curPos.x = sindf(swimmer->unk20 / 4.0f) * 50.0f + swimmer->pos.x;
                swimmer->curPos.y = sindf(swimmer->unk20) * 10.0f + swimmer->pos.y;
                swimmer->curPos.z = swimmer->pos.z;
                swimmer->unk20 += 10.0f;
                if (swimmer->unk20 > 1440.0f) {
                    swimmer->unk20 -= 1440.0f;
                }
                Hu3DModelPosSet(swimmer->model, swimmer->curPos.x, swimmer->curPos.y, swimmer->curPos.z);
                HmfModelData[swimmer->model].rot.z = sindf(swimmer->unk20 / 2.0f) * 5.0f;
                Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 8], swimmer->curPos.x, swimmer->curPos.y, swimmer->curPos.z - ((i & 1) * 10 + 80));
                HmfModelData[D_8010B8E0_swinging_with_sharks[i + 8]].rot.z = sindf(swimmer->unk20 / 2.0f) * 5.0f;
                Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 13], swimmer->curPos.x, swimmer->curPos.y, swimmer->curPos.z - ((i & 1) * 10 + 80));
                HmfModelData[D_8010B8E0_swinging_with_sharks[i + 13]].rot.z = sindf(swimmer->unk20 / 2.0f) * 5.0f;
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            swimmer = &D_8010B9F0_swinging_with_sharks[i];
            if (i == D_8010B9DE_swinging_with_sharks || swimmer->curPos.y < -1500.0f) {
                continue;
            }
            if (swimmer->curPos.y > -80.0f) {
                swimmer->curPos.y -= 4.0f;
                swimmer->unk20 = 0.0f;
                swimmer->unk04 = (u8)(rand8() & 0xF) - 8;
                HmfModelData[swimmer->model].rot.z = 0.0f;
                scale = swimmer->curPos.y * 0.0125f + 1.0f;
                Hu3DModelScaleSet(D_8010B8E0_swinging_with_sharks[i + 13], scale, scale, scale);
                Hu3DModelScaleSet(D_8010B8E0_swinging_with_sharks[i + 8], scale, scale, scale);
                Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 13], swimmer->curPos.x, 0.0f, swimmer->curPos.z - ((i & 1) * 10 + 80));
                HmfModelData[D_8010B8E0_swinging_with_sharks[i + 13]].rot.z = 0.0f;
                Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 8], swimmer->curPos.x, swimmer->curPos.y, swimmer->curPos.z - ((i & 1) * 10 + 80));
                HmfModelData[D_8010B8E0_swinging_with_sharks[i + 8]].rot.z = 0.0f;
                if (swimmer->curPos.y <= -80.0f) {
                    func_8001C258_main(D_8010B8E0_swinging_with_sharks[i + 23], 4, 0);
                    Hu3DModelPosSet(D_8010B8E0_swinging_with_sharks[i + 23], swimmer->curPos.x, 0.0f, swimmer->curPos.z);
                    func_8001C92C_main(D_8010B8E0_swinging_with_sharks[i + 23], 1.0f);
                    Hu3DModelScaleSet(D_8010B8E0_swinging_with_sharks[i + 23], 1.0f, 1.0f, 1.0f);
                }
            } else {
                func_8001C258_main(D_8010B8E0_swinging_with_sharks[i + 8], 4, 4);
                func_8001C258_main(D_8010B8E0_swinging_with_sharks[i + 13], 4, 4);
                swimmer->curPos.y -= 8.0f;
                swimmer->unk20 += swimmer->unk04 / 10.0f;
                HmfModelData[swimmer->model].rot.z = swimmer->unk20;
            }
            Hu3DModelPosSet(swimmer->model, swimmer->curPos.x, swimmer->curPos.y, swimmer->curPos.z);
        }
    }
    for (i = 0; i < 5; i++) {
        swimmer = &D_8010B9F0_swinging_with_sharks[i];
        id = D_8010B8E0_swinging_with_sharks[i + 18];
        if (swimmer->unk24 <= 90) {
            Hu3DModelPosSet(id, swimmer->curPos.x, 0.0f, swimmer->curPos.z);
            scale = sindf((s16)(swimmer->unk24 % 90)) + 0.8f;
            Hu3DModelScaleSet(id, scale, scale, scale);
            func_8001F9E4_main(id, 255.0f - swimmer->unk24 * 2.8333333f);
            swimmer->unk24 += 2;
            if (swimmer->unk24 > 90) {
                if (swimmer->curPos.y < -50.0f && D_8010B9DE_swinging_with_sharks != i) {
                    swimmer->unk24 = 90;
                } else {
                    swimmer->unk24 = 0;
                }
            }
        }
    }
}

extern s32 D_8010B430_swinging_with_sharks[];
s16 SprModelRead(s32, s32, s32);
void func_80014850_main(s16);
void func_801085F4_swinging_with_sharks(omObjData *obj);

void func_80108474_swinging_with_sharks(omObjData *obj) {
    HmfModel *model = &HmfModelData[D_8010B8E6_swinging_with_sharks[D_8010B9DE_swinging_with_sharks]];
    s16 id;

    D_8010BAE4_swinging_with_sharks = SprModelRead(D_8010B430_swinging_with_sharks[D_800A11D0_main[D_8010B9DE_swinging_with_sharks]], 0xA4, 0x10);
    id = D_800CBB60_main[D_8010BAE4_swinging_with_sharks].model;
    Hu3DModelScaleSet(id, 5.0f, 5.0f, 5.0f);
    Hu3DModelPosSet(id, model->pos.x, 200.0f, model->pos.z - 80.0f);
    func_80014850_main(D_8010BAE4_swinging_with_sharks);
    obj->work[0] = 0;
    obj->work[1] = 0;
    func_800138EC_main(D_8010BAE6_swinging_with_sharks, 1, 1);
    func_8000CD00_main(D_8010BAE6_swinging_with_sharks, 8.0f, 20.0f, 10.0f);
    func_8000D018_main(D_8010BAE6_swinging_with_sharks, 150.0f);
    func_8000CFA4_main(D_8010BAE6_swinging_with_sharks, model->pos.x, 200.0f, model->pos.z - 80.0f);
    HuAudFXPlay(0x4EE);
    obj->func = func_801085F4_swinging_with_sharks;
}

void func_801085F4_swinging_with_sharks(omObjData *obj) {
    HmfModel *target = &HmfModelData[D_8010B8E0_swinging_with_sharks[D_8010B9DE_swinging_with_sharks + 3]];
    s16 model = D_800CBB60_main[D_8010BAE4_swinging_with_sharks].model;
    HmfModel *spr = &HmfModelData[model];

    switch (obj->work[0]) {
        case 0:
            Hu3DModelPosSet(model, target->pos.x, sindf(obj->work[1] * 9.0f) * 200.0f + 200.0f, target->pos.z - (80.0f - sindf(obj->work[1] * 9.0f) * 80.0f));
            func_8000CFA4_main(D_8010BAE6_swinging_with_sharks, spr->pos.x, spr->pos.y - 50.0f, spr->pos.z);
            if (++obj->work[1] > 10) {
                GwPlayer[D_8010B9D8_swinging_with_sharks].bonusCoin = D_800A11D0_main[D_8010B9DE_swinging_with_sharks];
                obj->work[0] = 1;
                obj->work[1] = 0;
                func_801088F0_swinging_with_sharks(334.0f, 0.0f, 0.0f, target->pos.x, 300.0f, target->pos.z, 2500.0f, 20);
            }
            break;
        case 1:
            HmfModelData[model].pos.y = sindf(obj->work[1]) * 20.0f + 400.0f;
            func_8000CFA4_main(D_8010BAE6_swinging_with_sharks, spr->pos.x, spr->pos.y - 50.0f, spr->pos.z);
            obj->work[1] += 10;
            break;
    }
}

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
    func_8001C954_main(D_8010B8E0_swinging_with_sharks[0]);
    D_8010BAE8_swinging_with_sharks = 0;
}

void func_80108B4C_swinging_with_sharks(void) {
    func_8001E888_main(D_8010B8E0_swinging_with_sharks[0], 0, -D_8010BAE8_swinging_with_sharks, 0x20, 0x20, "sea", 0);
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010BAE8_swinging_with_sharks += 0.3f;
        if (D_8010BAE8_swinging_with_sharks > 32.0f) {
            D_8010BAE8_swinging_with_sharks = 0;
        }
    }
}

void func_80108C08_swinging_with_sharks(f32 angle) {
    SharksMotion *motion;
    f32(*mtx)[4];
    f32(*mtx2)[4];
    s32 deg;

    if (D_8010B42C_swinging_with_sharks != -1) {
        deg = (s32)(angle + 360.0f) % 360;
        if (deg > 180) {
            deg = 360 - deg;
        }
        HuAudFXPitchSet(D_8010B42C_swinging_with_sharks, (s16)(deg * 6.6666665f));
        func_8004AAD0_main(D_8010B42C_swinging_with_sharks, (s8)(127.0f - deg * 0.35f));
    }
    mtx = func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C0_swinging_with_sharks)->mtx;
    func_8002367C_main(mtx, D_8010B860_swinging_with_sharks);
    func_80108E50_swinging_with_sharks(mtx, angle);
    motion = func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C8_swinging_with_sharks);
    mtx2 = motion->mtx;
    func_8002367C_main(mtx2, mtx);
    func_80017C10_main(mtx2, motion->unk08, motion->unk0C, motion->unk10);
}

void func_80108DB0_swinging_with_sharks(Vec *arg0) {
    func_80108F20_swinging_with_sharks(D_8010B8E4_swinging_with_sharks[0], arg0,
                                       &func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C8_swinging_with_sharks)->mtx);
}

void func_80108E00_swinging_with_sharks(Vec *arg0) {
    func_80108F20_swinging_with_sharks(D_8010B8E4_swinging_with_sharks[0], arg0,
                                       &func_8001D33C_main(D_8010B8E4_swinging_with_sharks[0], D_8010B7C0_swinging_with_sharks)->mtx);
}

extern f32 D_8010B484_swinging_with_sharks;

void func_80108E50_swinging_with_sharks(f32 (*mtx)[4], f32 angle) {
    f32 row[3];
    f32 s;
    f32 c;
    s32 i;

    // row[0] doubles as the angle temporary (needed to match)
    row[0] = angle * D_8010B484_swinging_with_sharks;
    s = sinf(row[0]);
    c = cosf(row[0]);
    for (i = 0; i < 3; i++) {
        row[i] = mtx[0][i];
    }
    for (i = 0; i < 3; i++) {
        mtx[0][i] = c * row[i] + s * mtx[1][i];
        mtx[1][i] = -row[i] * s + c * mtx[1][i];
    }
}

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

extern u8 D_8010ACE0_swinging_with_sharks;

void func_80109020_swinging_with_sharks(void) {
    char buf[0x100];
    f32 spd;
    f32 rx;
    f32 ry;
    f32 dx;
    f32 dz;
    f32 len;
    f32 s;

    if (D_800D5558_main[0] & 0x10) {
        D_8010ACE0_swinging_with_sharks ^= 1;
    }
    if (D_800CDA7C_main[0] & 0x1000) {
        func_801096AC_swinging_with_sharks();
    }
    if (D_800CDA7C_main[0] & 8) {
        CZoom = (D_800CDA7C_main[0] & 0x2000) ? CZoom + 30.0f : CZoom + 10.0f;
    }
    if ((D_800CDA7C_main[0] & 4) && CZoom - 10.0f != 0.0f) {
        CZoom = (D_800CDA7C_main[0] & 0x2000) ? CZoom - 30.0f : CZoom - 10.0f;
    }
    if (D_800CDA7C_main[0] & 2) {
        D_8010BBB4_swinging_with_sharks += 1.0f;
    }
    if (D_800CDA7C_main[0] & 1) {
        D_8010BBB4_swinging_with_sharks -= 1.0f;
    }
    Hu3DCamSetPerspective(0, D_8010BBB4_swinging_with_sharks, 500.0f, 8000.0f);
    rx = D_8010BB90_swinging_with_sharks.x;
    ry = D_8010BB90_swinging_with_sharks.y;
    spd = (D_800CDA7C_main[0] & 0x2000) ? 5.0f : 2.0f;
    ry += (-D_800CBB6E_main[0] / 30) * spd;
    if (ry >= 360.0f) {
        ry -= 360.0f;
    } else if (ry < 0.0f) {
        ry += 360.0f;
    }
    D_8010BB90_swinging_with_sharks.y = ry;
    rx += (s8)(D_800D20A1_main[0] / 30) * spd;
    if (rx >= 360.0f) {
        rx -= 360.0f;
    } else if (rx < 0.0f) {
        rx += 360.0f;
    }
    D_8010BB90_swinging_with_sharks.x = rx;
    CRot.x = (s16)D_8010BB90_swinging_with_sharks.x;
    CRot.y = (s16)D_8010BB90_swinging_with_sharks.y;
    spd = (D_800CDA7C_main[0] & 0x2000) ? 10.0f : 2.0f;
    if (D_800CDA7C_main[0] & 0x800) {
        Center.x += sindf(ry) * sindf(rx) * -spd;
        Center.y += cosdf(rx) * -spd;
        Center.z += cosdf(ry) * sindf(rx) * -spd;
    } else if (D_800CDA7C_main[0] & 0x400) {
        Center.x += sindf(ry) * sindf(rx) * spd;
        Center.y += cosdf(rx) * spd;
        Center.z += cosdf(ry) * sindf(rx) * spd;
    } else if (D_800CDA7C_main[0] & 0x200) {
        rx = gCameraList->pos.z - Center.z;
        s = -(gCameraList->pos.x - Center.x);
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    } else if (D_800CDA7C_main[0] & 0x100) {
        rx = -(gCameraList->pos.z - Center.z);
        s = gCameraList->pos.x - Center.x;
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    }
    if (D_8010ACE0_swinging_with_sharks != 0) {
        sprintf(buf, "CROT %4.1f,%4.1f,%4.1f", CRot.x, CRot.y, CRot.z);
        print8(0x20, 0xB4, buf);
        sprintf(buf, "INT %4.1f,%4.1f,%4.1f", Center.x, Center.y, Center.z);
        print8(0x20, 0xBE, buf);
        sprintf(buf, "CZOOM %4.1f  FOVY %4.1f", CZoom, D_8010BBB4_swinging_with_sharks);
        print8(0x20, 0xC8, buf);
    }
}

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
        D_8010B8E0_swinging_with_sharks[i] = model;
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

void func_80109950_swinging_with_sharks(void) {
    s16 model;
    s16 index;
    s16 side;
    f32 total;

    if (D_8010B768_swinging_with_sharks == 0) {
        model = D_8010BAEC_swinging_with_sharks = func_8000B108_main(0xA0154, 0x299);
        D_8010BAEE_swinging_with_sharks = func_8000B13C_main(0xA0155);
    } else {
        model = Hu3DModelLink(D_8010BAEC_swinging_with_sharks);
    }
    func_8001C5B4_main(model, D_8010BAEE_swinging_with_sharks);
    index = D_8010B768_swinging_with_sharks++;
    D_8010BAF0_swinging_with_sharks[index] = model;
    side = index % 2;
    func_8001C814_main(model, 2, 2);
    func_8001C6A8_main(model, index * 10);
    Hu3DModelPosSet(model, 0.0f, -100.0f, 0.0f);
    Hu3DModelRotSet(model, 0.0f, 90.0f, 0.0f);
    total = func_80109B04_swinging_with_sharks(D_8010B760_swinging_with_sharks[side], 20.0f);
    while (TRUE) {
        func_80109C90_swinging_with_sharks(D_8010B760_swinging_with_sharks[side], model, total);
        HuPrcVSleep();
    }
}

f32 func_80109B04_swinging_with_sharks(SharksPathPoint *path, f32 speed) {
    SharksPathPoint *prev = NULL;
    f32 total = 0.0f;
    SharksPathPoint *p;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    s16 i;

    for (i = 0, p = path; p->pos.x != 0.0f || p->pos.y != 0.0f || p->pos.z != 0.0f; i++, p = &path[i]) {
        if (i > 0) {
            dx = prev->pos.x - p->pos.x;
            dy = prev->pos.y - p->pos.y;
            dz = prev->pos.z - p->pos.z;
            len = HuSqrtf(dx * dx + dy * dy + dz * dz);
            if (len == 0.0f) {
                len = speed * 10.0f;
            }
            total += len / speed;
            p->dist = total;
        }
        prev = p;
    }
    return total;
}

f32 func_80018ACC_main(f32 *, f32 *, f32);

void func_80109C90_swinging_with_sharks(SharksPathPoint *keys, s16 model, f32 end) {
    f32 value[4];
    f32 time[4];
    Vec prev;
    f32 x;
    f32 y;
    f32 z;
    f32 limit;
    f32 angle;
    f32 drop;
    s16 frame;
    s16 seg;
    s16 count = 0;

    while (TRUE) {
        limit = end - 10.0f;
        seg = 1;
        for (frame = 10; frame < limit; frame++) {
            if (frame > keys[seg + 1].dist) {
                seg++;
            }
            Hu3DModelPosGet(model, &prev);
            time[0] = keys[seg - 1].dist;
            time[1] = keys[seg].dist;
            time[2] = keys[seg + 1].dist;
            time[3] = keys[seg + 2].dist;
            value[0] = keys[seg - 1].pos.x;
            value[1] = keys[seg].pos.x;
            value[2] = keys[seg + 1].pos.x;
            value[3] = keys[seg + 2].pos.x;
            x = func_80018ACC_main(value, time, frame);
            value[0] = keys[seg - 1].pos.y;
            value[1] = keys[seg].pos.y;
            value[2] = keys[seg + 1].pos.y;
            value[3] = keys[seg + 2].pos.y;
            y = func_80018ACC_main(value, time, frame);
            value[0] = keys[seg - 1].pos.z;
            value[1] = keys[seg].pos.z;
            value[2] = keys[seg + 1].pos.z;
            value[3] = keys[seg + 2].pos.z;
            z = func_80018ACC_main(value, time, frame);
            Hu3DModelPosSet(model, x, y, z);
            x -= prev.x;
            z -= prev.z;
            if (z != 0.0f || x != 0.0f) {
                HmfModelData[model].rot.y = atan2df(x, z);
            }
            if (D_8010B9E0_swinging_with_sharks >= 3) {
                if (D_8010B9DE_swinging_with_sharks == -1) {
                    if (count < 20) {
                        count++;
                        y = HmfModelData[model].pos.y;
                        angle = count * 4.5f;
                        drop = sindf(angle) * (-30.0f - y);
                        HmfModelData[model].pos.y = y + drop;
                        drop = sindf(angle) * -30.0f;
                        HmfModelData[model].rot.x = drop;
                    } else {
                        HmfModelData[model].pos.y = -30.0f;
                        HmfModelData[model].rot.x = -30.0f;
                    }
                } else {
                    HmfModelData[model].pos.y -= count * 10;
                    count++;
                }
            }
            HuPrcVSleep();
        }
    }
}

void func_8010A0C0_swinging_with_sharks(void) {
    s16 model = D_8010B8E0_swinging_with_sharks[47];
    s16 cur = HmfModelData[model].unk02;
    HmfModel *target;
    HmfModel *m;
    SharksMotion *motion;
    f32 angle;
    f32 dx;
    f32 dy;
    f32 dz;

    if (cur != D_8010B948_swinging_with_sharks[47]) {
        func_8002FDCC_main(model, HmfModelData[model].unk02, "c162_000-atama", 0x4C, 0x46);
        return;
    }
    target = &HmfModelData[D_8010B8E0_swinging_with_sharks[32]];
    m = &HmfModelData[model];
    dx = target->pos.x - m->pos.x;
    dy = target->pos.y - m->pos.y;
    dz = target->pos.z - m->pos.z;
    angle = atan2df(dx, dz);
    func_8002FD8C_main(model, HmfModelData[model].unk02, "c162_000-atama", 0x4C, 0x46);
    motion = func_8001D33C_main(model, "c162_000-atama");
    motion->unk14 = motion->unk38 = angle - m->rot.y;
    func_8002FD8C_main(model, HmfModelData[model].unk02, "c162_000-atama", 0x4C, 0x45);
    motion->unk10 = motion->unk34 = -atan2df(dy, dz);
}

void func_8010A260_swinging_with_sharks(void) {
    s16 *id = &D_8010B8E0_swinging_with_sharks[33];
    s16 model = *id--;
    HmfModel *target = &HmfModelData[*id];
    s16 alpha;
    f32 x;
    f32 y;
    f32 z;
    f32 len;
    f32 t;
    f32 dx;
    f32 dz;

    if (target->pos.y < 90.0f) {
        alpha = (target->pos.y - 40.0f) / 50.0f * 102.0f;
        if (alpha <= 0) {
            alpha = 0;
            func_8001C258_main(model, 4, 4);
        }
        func_8001F9E4_main(model, alpha);
    } else {
        func_8001C258_main(model, 4, 0);
        func_8001F9E4_main(model, 102);
    }
    len = HuSqrtf(-1.3f * -1.3f + -1.0f * -1.0f + -1.3f * -1.3f);
    x = -1.3f / len;
    y = -1.0f / len;
    z = -1.3f / len;
    t = 1.0f / y;
    if (t < 0.0f) {
        t = -t;
    }
    x *= t;
    z *= t;
    dx = x * target->pos.y + target->pos.x;
    dz = z * target->pos.y + target->pos.z;
    Hu3DModelPosSet(model, dx, 0.0f, dz);
}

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

void func_8010A4DC_swinging_with_sharks(void) {
    HmfModel *m;
    s16 model;
    s16 i;
    s16 j;
    f32 scale;

    for (i = 0; i < 2; i++) {
        if (((D_8010B76A_swinging_with_sharks + i * 2) & 7) == 0) {
            m = &HmfModelData[D_8010BAF0_swinging_with_sharks[i]];
            if (!(m->pos.y < -100.0f)) {
                for (j = 0; j < 20; j++) {
                    if (D_8010BAF8_swinging_with_sharks[j] >= 90) {
                        D_8010BAF8_swinging_with_sharks[j] = 0;
                        Hu3DModelPosSet(D_8010BB20_swinging_with_sharks[j], m->pos.x, 0.0f, m->pos.z);
                        Hu3DModelRotSet(D_8010BB20_swinging_with_sharks[j], 0.0f, m->rot.y, 0.0f);
                        func_8001C258_main(D_8010BB20_swinging_with_sharks[j], 4, 0);
                        break;
                    }
                }
            }
        }
    }
    model = D_8010B8E0_swinging_with_sharks[46];
    scale = sindf((s16)(D_8010B76A_swinging_with_sharks % 90)) * 1.5f + 0.5f;
    Hu3DModelScaleSet(model, scale, scale, scale);
    func_8001F9E4_main(model, 255.0f - D_8010B76A_swinging_with_sharks * 2.8333333f);
    D_8010B76A_swinging_with_sharks += 2;
    if (D_8010B9E0_swinging_with_sharks >= 3 && HmfModelData[D_8010B8E0_swinging_with_sharks[47]].unk02 == D_8010B948_swinging_with_sharks[49]) {
        if (D_8010B76A_swinging_with_sharks > 90) {
            func_8001C258_main(model, 4, 4);
        }
        if ((D_8010B76A_swinging_with_sharks & 0xF) == 0) {
            m = &HmfModelData[D_8010B8E0_swinging_with_sharks[44]];
            for (j = 0; j < 20; j++) {
                if (D_8010BAF8_swinging_with_sharks[j] >= 90) {
                    D_8010BAF8_swinging_with_sharks[j] = 0;
                    Hu3DModelPosSet(D_8010BB20_swinging_with_sharks[j], m->pos.x, 0.0f, m->pos.z);
                    Hu3DModelRotSet(D_8010BB20_swinging_with_sharks[j], 0.0f, m->rot.y, 0.0f);
                    func_8001C258_main(D_8010BB20_swinging_with_sharks[j], 4, 0);
                    break;
                }
            }
        }
    }
    if (D_8010B76A_swinging_with_sharks > 90) {
        D_8010B76A_swinging_with_sharks = 0;
    }
    for (i = 0; i < 20; i++) {
        if (D_8010BAF8_swinging_with_sharks[i] >= 90) {
            func_8001C258_main(D_8010BB20_swinging_with_sharks[i], 4, 4);
        } else {
            scale = sindf((s16)(D_8010BAF8_swinging_with_sharks[i] % 90)) * 1.5f;
            Hu3DModelScaleSet(D_8010BB20_swinging_with_sharks[i], scale, scale, scale);
            func_8001F9E4_main(D_8010BB20_swinging_with_sharks[i], 128.0f - D_8010BAF8_swinging_with_sharks[i] * 1.4222223f);
            D_8010BAF8_swinging_with_sharks[i] += 2;
        }
    }
}

void func_8010AA68_swinging_with_sharks(void) {
    D_8010BB48_swinging_with_sharks = (s16)(s32)HmfModelData[D_8010B938_swinging_with_sharks].rot.y;
}

void func_8010AAA0_swinging_with_sharks(void) {
    s16 model = D_8010B8E0_swinging_with_sharks[44];
    f32 x;
    f32 y;
    f32 z;

    if (D_8010B9E0_swinging_with_sharks >= 3 && HmfModelData[D_8010B8E0_swinging_with_sharks[47]].unk02 == D_8010B948_swinging_with_sharks[49]) {
        if (D_8010B76C_swinging_with_sharks == 0) {
            func_8001C624_main(D_8010B8E0_swinging_with_sharks[model], D_8010B948_swinging_with_sharks[45], 0, 4, 2);
        }
        if (++D_8010B76C_swinging_with_sharks >= 30) {
            if (D_8010BB48_swinging_with_sharks < 90) {
                D_8010BB48_swinging_with_sharks += 1.5f;
            }
            x = HmfModelData[model].pos.x + sindf(D_8010BB48_swinging_with_sharks) * 10.0f;
            y = HmfModelData[model].pos.y;
            z = HmfModelData[model].pos.z + cosdf(D_8010BB48_swinging_with_sharks) * 10.0f;
            Hu3DModelPosSet(model, x, y, z);
            HmfModelData[model].rot.y = D_8010BB48_swinging_with_sharks;
            HmfModelData[D_8010B8E0_swinging_with_sharks[47]].pos.x = x;
            HmfModelData[D_8010B8E0_swinging_with_sharks[47]].pos.z = z;
            HmfModelData[D_8010B8E0_swinging_with_sharks[47]].rot.y = D_8010BB48_swinging_with_sharks;
        }
    }
}
