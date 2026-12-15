#include "common.h"
#include "overlays/minigame.h"

typedef struct BounceWork {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u16 unk0C;
    /* 0x0E */ u16 unk0E[4];
    /* 0x16 */ u16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1C */ omObjData *unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ Vec unk4C;
    /* 0x58 */ char unk58[0xC];
    /* 0x64 */ f32 unk64;
    /* 0x68 */ f32 unk68;
    /* 0x6C */ f32 unk6C;
    /* 0x70 */ f32 unk70;
    /* 0x74 */ f32 unk74;
    /* 0x78 */ omObjData *unk78;
    /* 0x7C */ u16 unk7C;
    /* 0x7E */ u16 unk7E;
    /* 0x80 */ char unk80[0x1C];
    /* 0x9C */ s32 unk9C;
    /* 0xA0 */ u16 unkA0;
    /* 0xA2 */ u16 unkA2;
    /* 0xA4 */ char unkA4[4];
    /* 0xA8 */ u16 unkA8;
} BounceWork;

typedef struct BounceStateData {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 unk02;
} BounceStateData;

typedef struct BounceArrowData {
    /* 0x00 */ s16 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
} BounceArrowData;

f32 func_80106434_bounce_n_trounce(omObjData *);
void func_80108454_bounce_n_trounce(omObjData *, f32);
void func_8010846C_bounce_n_trounce(omObjData *);
void func_801085EC_bounce_n_trounce(omObjData *);
void func_80108350_bounce_n_trounce(omObjData *);
void func_80108398_bounce_n_trounce(omObjData *, omObjData *);
void func_80108EFC_bounce_n_trounce(omObjData *, f32, f32, f32);
void func_80108F98_bounce_n_trounce(omObjData *);

typedef struct {
    /* 0x00 */ char unk00[0x2C];
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ char unk30[0xC];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ f32 unk40;
} func_80108454_bounce_n_trounce_ObjData;

typedef struct BounceSpeedData {
    /* 0x00 */ char unk00[0x44];
    /* 0x44 */ f32 power;
} BounceSpeedData;

typedef struct BounceKnockData {
    /* 0x00 */ char unk00[0x64];
    /* 0x64 */ f32 velX;
    /* 0x68 */ f32 velZ;
    /* 0x6C */ f32 friction;
} BounceKnockData;

extern s16 D_8010AEBC_bounce_n_trounce;
extern s32 D_8010AEC0_bounce_n_trounce;
extern s32 D_8010AEC4_bounce_n_trounce;
extern s16 D_8010AECC_bounce_n_trounce;
void func_80105CBC_bounce_n_trounce(omObjData *);

typedef struct BounceNTrounceWork {
    /* 0x00 */ char unk00[0xE];
    /* 0x0E */ s16 unk0E[4];
} BounceNTrounceWork;
extern omObjData **D_8010AEDC_bounce_n_trounce;

extern s8 D_8010ABD8_bounce_n_trounce[];
extern s8 D_8010ABDC_bounce_n_trounce[];
extern u16 D_8010ABE0_bounce_n_trounce[];
void func_80107114_bounce_n_trounce(omObjData *, s8, s8, u16);

typedef struct BounceTrounceWork48 {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 state;
    /* 0x04 */ char unk04[0x40];
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk48;
} BounceTrounceWork48;

void func_80108D28_bounce_n_trounce(omObjData *);

void func_80108CA8_bounce_n_trounce(omObjData *);

void HmfLightStatSet(s32, s32, s32);
s32 func_8000B638_main();
void func_80045C2C_main(void);
void func_80047C0C_main(s32, s32);
omObjData **func_80047DBC_main(s32);
void func_80105C84_bounce_n_trounce(omObjData *obj);
void func_80105E4C_bounce_n_trounce(omObjData *obj);
void func_801069F0_bounce_n_trounce(omObjData *obj);
void func_8010A664_bounce_n_trounce(omObjData *obj);
extern D_80111B50_vine_with_me_Struct D_8010ABB0_bounce_n_trounce;
extern omObjData *D_8010AED0_bounce_n_trounce;
extern omObjData *D_8010AED4_bounce_n_trounce;
extern s16 D_8010AEE4_bounce_n_trounce[4];

void func_801059A0_bounce_n_trounce(void) {
    omObjData *obj;
    s32 i;
    s32 n;
    s16 r;

    omInitObjMan(40, 0);
    func_8004A208_main();
    func_80045C2C_main();
    func_8000B5F0_main(1);
    func_8000B638_main(1);
    Center.x = 0.0f;
    Center.y = 30.0f;
    Center.z = 0.0f;
    CRot.x = -30.0f;
    CRot.y = 45.0f;
    CRot.z = 0.0f;
    CZoom = 2100.0f;
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    HmfLightMaxSet(3);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, 3.0f, 89.0f, 80.0f);
    HmfLightStatSet(1, 1, 1);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(3, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    omAddObj(0, 0, 0, -1, func_80105C84_bounce_n_trounce);
    D_8010AED0_bounce_n_trounce = omAddObj(10, 0, 0, -1, func_80105E4C_bounce_n_trounce);
    obj = omAddObj(50, 0, 0, -1, func_8010A664_bounce_n_trounce);
    D_8010AED4_bounce_n_trounce = obj;
    obj->work[0] = 0;
    func_80047C0C_main(0, 4);
    D_8010AEDC_bounce_n_trounce = func_80047DBC_main(0);
    for (i = 0; i < 4; i++) {
        omAddObj(30, 7, 6, 0, func_801069F0_bounce_n_trounce)->work[0] = i;
    }
    for (i = 0; i < 4; i++) {
        D_8010AEE4_bounce_n_trounce[i] = -1;
    }
    n = 0;
    while (n < 4) {
        r = (u8)(rand8() % 4);
        if (D_8010AEE4_bounce_n_trounce[r] == -1) {
            D_8010AEE4_bounce_n_trounce[r] = n;
            n++;
        }
    }
    func_800E5EA0_minigame(&D_8010ABB0_bounce_n_trounce);
}

void func_80105C84_bounce_n_trounce(omObjData *obj) {
    D_8010AEBC_bounce_n_trounce = 4;
    D_8010AEC4_bounce_n_trounce = 0;
    D_8010AEC0_bounce_n_trounce = 0;
    D_8010AECC_bounce_n_trounce = 1;
    obj->func = func_80105CBC_bounce_n_trounce;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80105CBC_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80105E4C_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80106268_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80106434_bounce_n_trounce);

void func_8010675C_bounce_n_trounce(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80106764_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80106854_bounce_n_trounce);

void func_801068F4_bounce_n_trounce(omObjData *obj) {
    f32 angle = obj->work[0] / 10.0f;

    obj->work[0] += obj->work[1];
    if (obj->work[0] >= 3600) {
        obj->work[0] -= 3600;
    }
    omSetSca(obj, 1.5f - sindf(angle) * 0.5f, 1.5f - sindf(angle) * 0.5f, 1.5f - sindf(angle) * 0.5f);
}

typedef struct BounceRibbonPoint {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ char unk24[0xC];
} BounceRibbonPoint;

typedef struct BounceRibbonBC {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ BounceRibbonPoint *unk58;
} BounceRibbonBC;

extern s32 D_800A178C_main[][6];
extern Vec D_8010ACFC_bounce_n_trounce[];
extern s32 D_8010AD2C_bounce_n_trounce[];
s16 func_8000B0D4_main(s32, s32);
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_800138EC_main(s16, s32, s32);
void func_8010A740_bounce_n_trounce(s16);
void func_8010A8F0_bounce_n_trounce(omObjData *);
void func_801070CC_bounce_n_trounce(omObjData *);

void func_801069F0_bounce_n_trounce(omObjData *obj) {
    BounceWork *w;
    BounceRibbonBC *bc;
    BounceRibbonPoint *pt;
    HmfData *hmf;
    omObjData *sub;
    s32 mdl0;
    s32 mdl1;
    f32 angle;
    u16 player;
    s8 chr;
    s32 i;

    w = obj->data = HuMemAllocTag(0xAC, 0x7918);
    w->unk00 = obj->work[0];
    player = w->unk00;
    w->unk02 = 0;
    w->unk04 = 2;
    w->unk20 = 4.0f;
    w->unk24 = 1.0f;
    w->unk28 = 1.5f;
    w->unk30 = w->unk34 = w->unk38 = 0.0f;
    w->unk08 = 0;
    w->unk0A = 0;
    w->unk0C = 0;
    w->unk18 = 0;
    w->unk44 = 0.0f;
    w->unk48 = 0.0f;
    w->unk06 = 0;
    w->unk16 = 0;
    w->unk70 = 40.0f;
    w->unk74 = 55.0f;
    w->unk1C = NULL;
    w->unk7C = 0;
    w->unk7E = 0;
    w->unkA0 = 0;
    w->unk9C = 0;
    w->unkA2 = 0;
    w->unk64 = w->unk68 = w->unk6C = 0.0f;
    for (i = 0; i < 4; i++) {
        w->unk0E[i] = 0;
    }
    chr = GwPlayer[player].chr;
    mdl0 = D_800A178C_main[chr][0];
    mdl1 = D_800A178C_main[chr][1];
    obj->model[0] = func_8000B108_main(D_8010AD2C_bounce_n_trounce[chr], 0x6D9);
    omSetTra(obj, D_8010ACFC_bounce_n_trounce[D_8010AEE4_bounce_n_trounce[player]].x,
             D_8010ACFC_bounce_n_trounce[D_8010AEE4_bounce_n_trounce[player]].y,
             D_8010ACFC_bounce_n_trounce[D_8010AEE4_bounce_n_trounce[player]].z);
    obj->model[1] = func_8000B108_main(mdl0 | mdl1, 0x206B9);
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->model[2] = func_8000B0D4_main(0, 0xA89);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y + 1.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[2], w->unk28, 1.0f, w->unk28);
    obj->model[3] = func_8000B108_main(0x39000B, 0x68D);
    obj->model[4] = func_8000B108_main(0x39000C, 0x68D);
    obj->model[6] = func_8000B108_main(0x82, 0xA8D);
    Hu3DModelScaleSet(obj->model[3], 1.2f, 1.0f, 1.2f);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0x73));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x1F));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x36));
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 3, 1);
    func_8001C814_main(obj->model[0], 3, 1);
    angle = atan2df(-obj->trans.x, -obj->trans.z);
    omSetRot(obj, 0.0f, angle, 0.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, angle, 0.0f);
    obj->model[5] = func_8000B108_main(0x39000F, 0x6A9);
    Hu3DModelPosSet(obj->model[5], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C2FC_main(obj->model[5], 0x20000, 0x20000);
    func_8001C448_main(obj->model[5]);
    func_8001C954_main(obj->model[5]);
    func_8001C514_main(obj->model[5]);
    func_80013390_main(obj->model[5], -1, 0, func_8010A740_bounce_n_trounce);
    hmf = HmfModelData[obj->model[5]].hmf;
    bc = (BounceRibbonBC *)HmfModelData[obj->model[5]].unkBC;
    pt = bc->unk58;
    bc->unk1C = 0;
    bc->unk20 = 0;
    bc->unk24 = 0;
    func_800138EC_main(obj->model[5], 1, 1);
    for (i = 0; i < hmf->unk1A; i++, pt++) {
        pt->unk0C = pt->unk10 = pt->unk14 = 0.0f;
        pt->unk18 = pt->unk1C = pt->unk20 = 0.0f;
        pt->unk04 = pt->unk08 = 0.0f;
    }
    sub = omAddObj(0x3C, 0, 0, -1, func_8010A8F0_bounce_n_trounce);
    w->unk78 = sub;
    sub->data = HuMemAllocTag(0xC, 0x7918);
    sub->work[0] = 0;
    sub->work[1] = (u32)obj;
    w->unkA8 = 0;
    w->unk4C.x = obj->trans.x;
    w->unk4C.y = obj->trans.y;
    w->unk4C.z = obj->trans.z;
    obj->func = func_801070CC_bounce_n_trounce;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80106F78_bounce_n_trounce);

void func_801070CC_bounce_n_trounce(omObjData *obj) {
    u16 *work = obj->data;
    u16 index = work[0];

    func_80107114_bounce_n_trounce(obj, D_8010ABD8_bounce_n_trounce[index], D_8010ABDC_bounce_n_trounce[index], D_8010ABE0_bounce_n_trounce[index]);
}

void func_80107114_bounce_n_trounce(omObjData *obj, s8 stickX, s8 stickY, u16 btn) {
    BounceWork *w;
    BounceWork *ow;
    BounceArrowData *arrow;
    omObjData *other;
    f32 angle;
    f32 speed;
    f32 rotY;
    f32 ground;
    f32 power;
    f32 myPow;
    f32 otherPow;
    s16 snd;
    s32 i;

    w = obj->data;
    angle = atan2df(stickX, -stickY) + CRot.y;
    speed = HuSqrtf(stickX * stickX + stickY * stickY) * 0.1f;
    rotY = obj->rot.y;
    ground = func_80106434_bounce_n_trounce(obj);
    if (w->unk1C != NULL) {
        if (((BounceStateData *)w->unk1C->data)->unk02 == 1) {
            if (w->unkA8 == 0) {
                omVibrate(w->unk00, 2, 3, 10);
                w->unkA8 = 10;
            } else {
                w->unkA8--;
            }
        } else if (w->unkA8 >= 6) {
            w->unkA8--;
        } else {
            w->unkA8 = 0;
        }
    } else if (w->unkA8 >= 6) {
        w->unkA8--;
    } else {
        w->unkA8 = 0;
    }
    switch (w->unk04) {
        case 4:
            if (w->unk0C == 1) {
                snd = func_8004ACE0_main(0x3BE, w->unk00);
                if (func_800E6E8C_minigame() != 2) {
                    func_8004AAD0_main(snd, 0x75);
                }
                w->unk0A++;
                if (w->unk0A >= 4) {
                    w->unk0A = 1;
                }
                power = (w->unk0A - 1) * 50.0f * 0.24f + 70.0f;
                w->unk0C = 0;
            } else {
                w->unk0A = 0;
                power = 37.5f;
                snd = func_8004ACE0_main(0x3B5, w->unk00);
                if (func_800E6E8C_minigame() != 2) {
                    func_8004AAD0_main(snd, 0x75);
                }
            }
            func_80108454_bounce_n_trounce(obj, power);
            w->unk08 = 1;
            w->unk04 = 3;
        case 2:
            w->unk34 = sindf(angle) * speed;
            w->unk38 = cosdf(angle) * speed;
            if (stickX != 0 || stickY != 0) {
                rotY = angle;
            }
            if (btn & 0x8000) {
                w->unk0C = 1;
            }
            break;
    }
    if (w->unk08 == 1) {
        if (w->unk44 == 0.0f && (btn & 0x2000) && w->unk0A != 0 && w->unk02 == 0) {
            snd = func_8004ACE0_main(0x3C7, w->unk00);
            if (func_800E6E8C_minigame() != 2) {
                func_8004AAD0_main(snd, 0x75);
            }
            w->unk02 = 1;
            w->unk44 = obj->trans.y / 1500.0f * 140.0f + 20.0f;
            if (w->unk44 > 160.0f) {
                w->unk44 = 160.0f;
            }
            w->unk2C = 0.0f;
            w->unk3C = 0.0f;
            w->unk40 = obj->trans.y;
            w->unk74 = 85.0f;
            func_8001C258_main(obj->model[3], 4, 0);
            func_8001C814_main(obj->model[3], 3, 2);
            func_8001C6A8_main(obj->model[3], 0.0f);
            w->unk06 = 1;
            arrow = w->unk78->data;
            arrow->unk00 = 3;
            arrow->unk04 = obj->rot.y + 180.0f;
            if (arrow->unk04 >= 360.0f) {
                arrow->unk04 -= 360.0f;
            }
            arrow->unk08 = w->unk44 / 0.6666667f;
            if (arrow->unk08 < 15.0f) {
                arrow->unk08 = 15.0f;
            }
            if (arrow->unk08 > 100.0f) {
                arrow->unk08 = 100.0f;
            }
            w->unk78->work[2] = 0;
            w->unk78->work[0] = 1;
        }
        if (w->unk44 != 0.0f) {
            rotY += w->unk44;
        }
        w->unk3C += 1.0f;
        obj->trans.y = w->unk2C * w->unk3C + w->unk40 - w->unk3C * 2.4f * w->unk3C;
        if (w->unk16 == 0) {
            w->unk34 = sindf(angle) * speed;
            w->unk38 = cosdf(angle) * speed;
            if ((stickX != 0 || stickY != 0) && w->unk44 == 0.0f) {
                rotY = angle;
            }
        } else {
            obj->trans.x += w->unk64;
            obj->trans.z += w->unk68;
        }
        obj->trans.x += w->unk34;
        obj->trans.z += w->unk38;
        func_801085EC_bounce_n_trounce(obj);
        for (i = 0; i < 4; i++) {
            if (i == w->unk00) {
                continue;
            }
            other = D_8010AEDC_bounce_n_trounce[i];
            ow = other->data;
            if (w->unk02 != 1) {
                if (w->unk0E[i] & 1) {
                    if (ow->unk02 == 1) {
                        w->unk16 = 1;
                        atan2df(obj->trans.x - other->trans.x, -(obj->trans.z - other->trans.z));
                        func_80108398_bounce_n_trounce(other, obj);
                        func_80108EFC_bounce_n_trounce(obj, obj->trans.x, obj->trans.y + 120.0f, obj->trans.z);
                    } else {
                        w->unk2C = 0.0f;
                        w->unk3C = 0.0f;
                        w->unk40 = obj->trans.y;
                    }
                } else if (w->unk0E[i] & 2) {
                    if (ow->unk02 == 1) {
                        w->unk16 = 1;
                        atan2df(obj->trans.x - other->trans.x, -(obj->trans.z - other->trans.z));
                        func_80108398_bounce_n_trounce(other, obj);
                        func_80108EFC_bounce_n_trounce(obj, obj->trans.x, obj->trans.y + 70.0f, obj->trans.z);
                    } else {
                        w->unk38 = -w->unk38;
                        w->unk34 = -w->unk34;
                        w->unk16 = 1;
                    }
                } else if (w->unk0E[i] & 4) {
                    if (ow->unk02 == 1) {
                        w->unk16 = 1;
                        atan2df(obj->trans.x - other->trans.x, -(obj->trans.z - other->trans.z));
                        func_80108398_bounce_n_trounce(other, obj);
                        func_80108EFC_bounce_n_trounce(obj, obj->trans.x, obj->trans.y, obj->trans.z);
                    } else {
                        w->unk2C = 50.0f;
                        w->unk3C = 0.0f;
                        w->unk40 = obj->trans.y;
                    }
                }
            } else {
                w->unkA2 = 1;
                if (w->unk0E[i] & 1) {
                    func_80108EFC_bounce_n_trounce(obj, obj->trans.x, obj->trans.y + 120.0f, obj->trans.z);
                    omVibrate(w->unk00, 2, 2, 20);
                    if (ow->unk02 == 1) {
                        if ((otherPow = ow->unk44) == (myPow = w->unk44)) {
                            func_80108350_bounce_n_trounce(obj);
                            func_80108350_bounce_n_trounce(other);
                        } else if (myPow < otherPow) {
                            w->unk16 = 1;
                            atan2df(obj->trans.x - other->trans.x, -(obj->trans.z - other->trans.z));
                            func_80108398_bounce_n_trounce(other, obj);
                            func_80108350_bounce_n_trounce(obj);
                        } else {
                            ow->unk16 = 1;
                            atan2df(other->trans.x - obj->trans.x, -(other->trans.z - obj->trans.z));
                            func_80108398_bounce_n_trounce(obj, other);
                            func_80108350_bounce_n_trounce(other);
                        }
                    } else {
                        ow->unk16 = 1;
                        atan2df(other->trans.x - obj->trans.x, -(other->trans.z - obj->trans.z));
                        func_80108398_bounce_n_trounce(obj, other);
                    }
                } else if (w->unk0E[i] & 2) {
                    func_80108EFC_bounce_n_trounce(obj, obj->trans.x, obj->trans.y + 70.0f, obj->trans.z);
                    omVibrate(w->unk00, 2, 2, 20);
                    if (ow->unk02 == 1) {
                        if ((otherPow = ow->unk44) == (myPow = w->unk44)) {
                            func_80108350_bounce_n_trounce(obj);
                            func_80108350_bounce_n_trounce(other);
                        } else if (myPow < otherPow) {
                            w->unk16 = 1;
                            atan2df(obj->trans.x - other->trans.x, -(obj->trans.z - other->trans.z));
                            func_80108398_bounce_n_trounce(other, obj);
                            func_80108350_bounce_n_trounce(obj);
                        } else {
                            ow->unk16 = 1;
                            atan2df(other->trans.x - obj->trans.x, -(other->trans.z - obj->trans.z));
                            func_80108398_bounce_n_trounce(obj, other);
                            func_80108350_bounce_n_trounce(other);
                        }
                    } else {
                        ow->unk16 = 1;
                        atan2df(other->trans.x - obj->trans.x, -(other->trans.z - obj->trans.z));
                        func_80108398_bounce_n_trounce(obj, other);
                    }
                } else if (w->unk0E[i] & 4) {
                    func_80108EFC_bounce_n_trounce(obj, obj->trans.x, obj->trans.y, obj->trans.z);
                    omVibrate(w->unk00, 2, 2, 20);
                    if (ow->unk02 == 1) {
                        if ((otherPow = ow->unk44) == (myPow = w->unk44)) {
                            func_80108350_bounce_n_trounce(obj);
                            func_80108350_bounce_n_trounce(other);
                        } else if (myPow < otherPow) {
                            w->unk16 = 1;
                            atan2df(obj->trans.x - other->trans.x, -(obj->trans.z - other->trans.z));
                            func_80108398_bounce_n_trounce(other, obj);
                            func_80108350_bounce_n_trounce(obj);
                        } else {
                            ow->unk16 = 1;
                            atan2df(other->trans.x - obj->trans.x, -(other->trans.z - obj->trans.z));
                            func_80108398_bounce_n_trounce(obj, other);
                            func_80108350_bounce_n_trounce(other);
                        }
                    } else {
                        ow->unk16 = 1;
                        atan2df(other->trans.x - obj->trans.x, -(other->trans.z - obj->trans.z));
                        func_80108398_bounce_n_trounce(obj, other);
                    }
                }
            }
        }
        if (obj->trans.y < ground) {
            obj->trans.y = ground;
            w->unk20 = 4.0f;
            w->unk24 = 1.0f;
            w->unk04 = 2;
            w->unk34 = w->unk38 = 0.0f;
            w->unk0C = 0;
            func_80108350_bounce_n_trounce(obj);
            w->unk78->work[0] = 0;
            w->unk06 = 0;
            w->unk08 = 0;
            w->unk64 = w->unk68 = 0.0f;
            w->unk74 = 55.0f;
            func_80108F98_bounce_n_trounce(obj);
        }
    }
    w->unk64 *= w->unk6C;
    w->unk68 *= w->unk6C;
    if (fabs(w->unk64) < 0.01f) {
        w->unk64 = 0.0f;
    }
    if (fabs(w->unk68) < 0.01f) {
        w->unk68 = 0.0f;
    }
    if (w->unk64 == 0.0f && w->unk68 == 0.0f) {
        w->unk16 = 0;
    } else {
        obj->trans.x += w->unk64;
        obj->trans.z += w->unk68;
    }
    omSetRot(obj, obj->rot.x, rotY, obj->rot.z);
    if (obj->rot.y >= 360.0f) {
        obj->rot.y -= 360.0f;
    }
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    if (ground == -100000.0f) {
        func_8001C258_main(obj->model[2], 4, 4);
    } else {
        w->unk28 = 1.5 - fabs(obj->trans.y - ground) / 900.0 * 1.2f;
        if (w->unk28 < 0.3f) {
            w->unk28 = 0.3f;
        }
        func_8001C258_main(obj->model[2], 4, 0);
        Hu3DModelPosSet(obj->model[2], obj->trans.x, ground + 1.0f, obj->trans.z);
        Hu3DModelScaleSet(obj->model[2], w->unk28, 1.0f, w->unk28);
    }
    if (w->unk06 == 1) {
        Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y + 60.0f, obj->trans.z);
    }
    func_8010846C_bounce_n_trounce(obj);
    if (obj->trans.y < -45.0f && w->unk08 == 1 && w->unk02 != 2) {
        func_8004AC98_main(0x3D0, w->unk00);
        w->unk02 = 2;
        w->unk34 = w->unk38 = w->unk64 = w->unk68 = 0.0f;
        D_8010AEBC_bounce_n_trounce--;
    }
    w->unk4C.x = obj->trans.x;
    w->unk4C.y = obj->trans.y;
    w->unk4C.z = obj->trans.z;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80107EDC_bounce_n_trounce);

void func_80108350_bounce_n_trounce(omObjData *obj) {
    BounceTrounceWork48 *work = obj->data;

    if (work->state != 2 && work->state != 3) {
        work->state = 0;
    }
    work->unk44 = 0;
    work->unk48 = 0;
    func_8001C258_main(obj->model[3], 4, 4);
}

void func_80108398_bounce_n_trounce(omObjData *attacker, omObjData *target) {
    BounceSpeedData *attackerData = attacker->data;
    BounceKnockData *targetData = target->data;
    f32 speed = attackerData->power / 160.0f * 22.0f + 20.0f;
    f32 angle = atan2df(target->trans.x - attacker->trans.x, target->trans.z - attacker->trans.z);

    targetData->velX = sindf(angle) * speed;
    targetData->velZ = cosdf(angle) * speed;
    targetData->friction = 0.8f;
}

void func_80108454_bounce_n_trounce(omObjData *arg0, f32 arg1) {
    func_80108454_bounce_n_trounce_ObjData *temp_data = arg0->data;

    temp_data->unk2C = arg1;
    temp_data->unk3C = 0;
    temp_data->unk40 = arg0->trans.y;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_8010846C_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_801085EC_bounce_n_trounce);

void func_80108940_bounce_n_trounce(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        BounceNTrounceWork *work = D_8010AEDC_bounce_n_trounce[i]->data;

        for (j = 0; j < 4; j++) {
            work->unk0E[j] = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80108994_bounce_n_trounce);

void func_80108C18_bounce_n_trounce(omObjData *obj) {
    BounceTrounceWork48 *work = obj->data;

    work->state = 4;
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 6, 0);
    obj->work[0] = 8;
    obj->func = func_80108CA8_bounce_n_trounce;
}

void func_80108CA8_bounce_n_trounce(omObjData *obj) {
    if (obj->work[0] != 0) {
        obj->work[0]--;
    } else {
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 6, 2);
        obj->func = func_80108D28_bounce_n_trounce;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80108D28_bounce_n_trounce);

void func_80108EFC_bounce_n_trounce(omObjData *obj, f32 x, f32 y, f32 z) {
    func_8001C258_main(obj->model[4], 4, 0);
    Hu3DModelPosSet(obj->model[4], obj->trans.x, obj->trans.y + 200.0f, obj->trans.z);
    Hu3DModelRotSet(obj->model[4], 0.0f, CRot.y, 0.0f);
    func_8001C814_main(obj->model[4], 3, 0);
    func_8001C6A8_main(obj->model[4], 0.0f);
}

void func_80108F98_bounce_n_trounce(omObjData *obj) {
    func_8001C258_main(obj->model[6], 4, 0);
    Hu3DModelPosSet(obj->model[6], obj->trans.x, obj->trans.y + 5.0f, obj->trans.z);
    func_8001C814_main(obj->model[6], 3, 0);
    func_8001C6A8_main(obj->model[6], 0.0f);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80109018_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80109478_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80109804_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80109A00_bounce_n_trounce);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", D_8010AE14_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80109AF0_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_80109F68_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_8010A664_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_8010A740_bounce_n_trounce);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_18_bounce_n_trounce/1CC730", func_8010A8F0_bounce_n_trounce);

f32 func_8010AAE0_bounce_n_trounce(f32 x1, f32 z1, f32 x2, f32 z2) {
    return HuSqrtf((x1 - x2) * (x1 - x2) + (z1 - z2) * (z1 - z2));
}

s16 func_8010AB1C_bounce_n_trounce(f32 x, f32 z) {
    s16 index;

    x += 450.0f;
    z += 450.0f;
    index = (s32)(x / 300.0f) + (s32)(z / 300.0f) * 3;
    if ((u16)index >= 9) {
        return -1;
    }
    return index;
}
