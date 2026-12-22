#include "common.h"
#include "overlays/minigame.h"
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
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
} BounceRibbonPoint;
typedef struct BounceRibbonBC {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ BounceRibbonPoint *unk58;
} BounceRibbonBC;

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
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 state;
    /* 0x04 */ char unk04[0x60];
    /* 0x64 */ f32 velX;
    /* 0x68 */ f32 velZ;
    /* 0x6C */ f32 friction;
} BounceKnockData;

extern u16 D_8010AEBC_bounce_n_trounce;
extern omObjData *D_8010AEC0_bounce_n_trounce;
extern omObjData *D_8010AEC4_bounce_n_trounce;
extern s16 D_8010AECC_bounce_n_trounce;
void func_80105CBC_bounce_n_trounce(omObjData *);

typedef struct BounceNTrounceWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 state;
    /* 0x04 */ u16 kind;
    /* 0x06 */ char unk06[8];
    /* 0x0E */ s16 unk0E[4];
    /* 0x16 */ char unk16[0x42];
    /* 0x58 */ Vec target;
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
f32 func_8010AAE0_bounce_n_trounce(f32 x1, f32 z1, f32 x2, f32 z2);

void func_80108CA8_bounce_n_trounce(omObjData *);

typedef struct BntHop {
    s16 unk0;
    s16 state;
    f32 y;
    u16 timer;
} BntHop;
void func_80106854_bounce_n_trounce(omObjData *);
extern omObjData *D_8010AED0_bounce_n_trounce;

extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern u16 D_800D5558_main[];
u8 func_800E6E8C_minigame(void);
void func_80109018_bounce_n_trounce(omObjData *, s8 *, s8 *, u16 *);
void func_80107EDC_bounce_n_trounce(omObjData *);

void HmfLightStatSet(s32, s32, s32);
void func_8000B638_main(s32);
void func_80045C2C_main(void);
void func_80047C0C_main(s32, s32);
omObjData **func_80047DBC_main(s16);
void func_80105C84_bounce_n_trounce(omObjData *obj);
void func_80105E4C_bounce_n_trounce(omObjData *obj);
void func_801069F0_bounce_n_trounce(omObjData *obj);
void func_8010A664_bounce_n_trounce(omObjData *obj);
extern omObjData *D_8010AED0_bounce_n_trounce;
extern omObjData *D_8010AED4_bounce_n_trounce;
extern omObjData **D_8010AEDC_bounce_n_trounce;
extern s16 D_8010AEE4_bounce_n_trounce[4];
extern u8 D_8010ABB0_bounce_n_trounce[];

extern Vec D_8010AD4C_bounce_n_trounce[];
extern u16 D_8010AD7C_bounce_n_trounce[];
void func_80108C18_bounce_n_trounce(omObjData *obj);

void func_801059A0_bounce_n_trounce(void) {
    omObjData *obj;
    s32 i;
    s32 n;
    s16 idx;
    s16 *slot;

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
    D_8010AED4_bounce_n_trounce = obj = omAddObj(50, 0, 0, -1, func_8010A664_bounce_n_trounce);
    obj->work[0] = 0;
    func_80047C0C_main(0, 4);
    D_8010AEDC_bounce_n_trounce = func_80047DBC_main(0);
    for (i = 0; i < 4; i++) {
        omAddObj(30, 7, 6, 0, func_801069F0_bounce_n_trounce)->work[0] = i;
    }
    for (i = 0; i < 4; i++) {
        D_8010AEE4_bounce_n_trounce[i] = -1;
    }
    for (n = 0; n < 4;) {
        idx = rand8() & 3;
        slot = &D_8010AEE4_bounce_n_trounce[idx];
        if (*slot == -1) {
            *slot = n;
            n++;
        }
    }
    func_800E5EA0_minigame(D_8010ABB0_bounce_n_trounce);
}

void func_80105C84_bounce_n_trounce(omObjData *obj) {
    D_8010AEBC_bounce_n_trounce = 4;
    D_8010AEC4_bounce_n_trounce = NULL;
    D_8010AEC0_bounce_n_trounce = NULL;
    D_8010AECC_bounce_n_trounce = 1;
    obj->func = func_80105CBC_bounce_n_trounce;
}

extern u16 D_8010ABE8_bounce_n_trounce;
extern s16 D_8010AEC8_bounce_n_trounce;
extern s16 D_8010AECA_bounce_n_trounce;
extern omObjData *D_8010AED4_bounce_n_trounce;
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void func_80108940_bounce_n_trounce(void);
void func_80109AF0_bounce_n_trounce(omObjData *);
void func_80109F68_bounce_n_trounce(omObjData *);
void func_8010AB90_bounce_n_trounce(void);

void func_80105CBC_bounce_n_trounce(omObjData *obj) {
    if (D_8010ABE8_bounce_n_trounce == 0) {
        switch (func_800E6F40_minigame()) {
            case 0:
                if (D_8010AEC0_bounce_n_trounce == NULL) {
                    D_8010AEC8_bounce_n_trounce = 0;
                    D_8010AEC0_bounce_n_trounce = omAddObj(4, 0, 0, -1, func_80109AF0_bounce_n_trounce);
                    D_8010AED4_bounce_n_trounce->work[0] = 1;
                }
                break;
            case 2:
                func_80108940_bounce_n_trounce();
                if (D_8010AEBC_bounce_n_trounce == 0) {
                    D_8010AECC_bounce_n_trounce = 0;
                    D_8010AED0_bounce_n_trounce->work[0] = 0;
                    func_800E6F0C_minigame(3);
                } else if (D_8010AEBC_bounce_n_trounce == 1) {
                    D_8010AECC_bounce_n_trounce = 0;
                    D_8010AED0_bounce_n_trounce->work[0] = 0;
                    func_800E6F0C_minigame(3);
                }
                break;
            case 3:
                D_8010AED0_bounce_n_trounce->work[0] = 0;
                func_80108940_bounce_n_trounce();
                if (D_8010AEC4_bounce_n_trounce == NULL) {
                    D_8010AECA_bounce_n_trounce = 0;
                    D_8010AEC4_bounce_n_trounce = omAddObj(4, 0, 0, -1, func_80109F68_bounce_n_trounce);
                }
                break;
            case 4:
                func_80108940_bounce_n_trounce();
                break;
            case 5:
                WipeCreateOut(0, 20);
                HuAudSeqFadeOut(30);
                func_8004AB0C_main(30);
                D_8010ABE8_bounce_n_trounce = 1;
                break;
        }
    } else if (WipeStatGet() == 0) {
        func_8010AB90_bounce_n_trounce();
    }
}

typedef struct BntSprSlot {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 group;
    /* 0x06 */ char unk06[0x1E];
} BntSprSlot; // sizeof 0x24
extern BntSprSlot *D_800CD1DC_main;
extern omObjData **D_8010AED8_bounce_n_trounce;
extern omObjData **D_8010AEE0_bounce_n_trounce;
extern Vec D_8010ABEC_bounce_n_trounce[];
extern Vec D_8010ABF0_bounce_n_trounce[];
extern Vec D_8010ABF4_bounce_n_trounce[];
extern Vec D_8010AC58_bounce_n_trounce[];
extern s32 D_8010ACAC_bounce_n_trounce[];
extern s32 D_8010ACC8_bounce_n_trounce[];
extern s16 D_8010ACEC_bounce_n_trounce;
void func_80047C0C_main(s32, s32);
omObjData **func_80047DBC_main(s16);
void func_8004B760_main(s16, s16, void *, f32, Vec *, Vec *);
void func_8004BCE4_main(void);
f32 HuSqrtf(f32);
void func_8010675C_bounce_n_trounce(void);
void func_801068F4_bounce_n_trounce(omObjData *obj);
void func_80106268_bounce_n_trounce(omObjData *obj);

void func_80105E4C_bounce_n_trounce(omObjData *obj) {
    Vec pos;
    Vec rot;
    omObjData *child;
    omObjData *star;
    BntHop *hop;
    s32 i;
    s16 spr;
    f32 dist;

    func_80047C0C_main(2, 9);
    D_8010AED8_bounce_n_trounce = func_80047DBC_main(2);
    func_80047C0C_main(3, 7);
    D_8010AEE0_bounce_n_trounce = func_80047DBC_main(3);
    for (i = 0; i < 9; i++) {
        child = omAddObj(20, 1, 0, 2, (void *)func_8010675C_bounce_n_trounce);
        hop = child->data = HuMemAllocTag(sizeof(BntHop), 0x7918);
        hop->unk0 = i;
        if (i & 1) {
            if (i == 1) {
                child->model[0] = func_8000B108_main(0x390001, 0x6B9);
            } else {
                child->model[0] = Hu3DModelLink(D_8010AED8_bounce_n_trounce[1]->model[0]);
            }
        } else {
            if (i == 0) {
                child->model[0] = func_8000B108_main(0x390000, 0x6B9);
            } else {
                child->model[0] = Hu3DModelLink(D_8010AED8_bounce_n_trounce[0]->model[0]);
            }
        }
        omSetTra(child, D_8010ABEC_bounce_n_trounce[i].x, D_8010ABF0_bounce_n_trounce[i].x, D_8010ABF4_bounce_n_trounce[i].x);
        hop->state = 0;
    }
    for (i = 0; i < 7; i++) {
        star = omAddObj(20, 1, 0, 3, func_801068F4_bounce_n_trounce);
        star->model[0] = func_8000B108_main(D_8010ACAC_bounce_n_trounce[i], 0x6B9);
        dist = HuSqrtf(D_8010AC58_bounce_n_trounce[i].x * D_8010AC58_bounce_n_trounce[i].x + D_8010AC58_bounce_n_trounce[i].z * D_8010AC58_bounce_n_trounce[i].z);
        omSetTra(star, cosdf(-45.0f) * D_8010AC58_bounce_n_trounce[i].x - sindf(-45.0f) * D_8010AC58_bounce_n_trounce[i].z, D_8010AC58_bounce_n_trounce[i].y, sindf(-45.0f) * D_8010AC58_bounce_n_trounce[i].x + cosdf(-45.0f) * D_8010AC58_bounce_n_trounce[i].z);
        omSetRot(star, 0.0f, 45.0f, 0.0f);
        omSetSca(star, 1.5f, 1.5f, 1.5f);
        star->work[0] = 0;
        star->work[1] = D_8010ACC8_bounce_n_trounce[i];
    }
    spr = InitEspriteSlot(func_8000B838_main(0x390002), 0, 1);
    func_8000BB94_main(spr);
    rot.x = 0.0f;
    rot.y = 120.0f;
    rot.z = 0.0f;
    pos.x = sindf(45.0f) * 2800.0f;
    pos.y = 1400.0f;
    pos.z = cosdf(45.0f) * 2800.0f;
    func_8004B760_main(0x7FDA, D_800CD1DC_main[spr].group, func_8004BCE4_main, 45.0f, &pos, &rot);
    Hu3DCamSetPerspective(0, 45.0f, 500.0f, 4500.0f);
    CZoom = 2100.0f;
    obj->work[0] = 1;
    D_8010ACEC_bounce_n_trounce = 1;
    obj->func = func_80106268_bounce_n_trounce;
}

extern s16 D_8010ACE4_bounce_n_trounce[];
extern u16 D_8010ACF6_bounce_n_trounce;
extern u16 D_8010ACF8_bounce_n_trounce;
extern omObjData **D_8010AED8_bounce_n_trounce;
void func_80106764_bounce_n_trounce(omObjData *obj);

void func_80106268_bounce_n_trounce(omObjData *obj) {
    s16 free[9];
    s16 count;
    s32 i;
    s16 cell;
    BntHop *hop;

    if (func_800E6E8C_minigame() != 2 || obj->work[0] == 0) {
        return;
    }
    if (D_8010ACF6_bounce_n_trounce != 0) {
        D_8010ACF6_bounce_n_trounce--;
        return;
    }
    if (D_8010ACF8_bounce_n_trounce != 0) {
        D_8010ACF8_bounce_n_trounce--;
        return;
    }
    D_8010ACF8_bounce_n_trounce = 60;
    count = 0;
    for (i = 0; i < 9; i++) {
        if (D_8010ACE4_bounce_n_trounce[i] == 0) {
            free[count++] = i;
        }
    }
    if (count == 0) {
        return;
    }
    if (count == 1) {
        cell = free[0];
    } else {
        cell = free[(rand8() & 0xFF) % count];
    }
    D_8010ACE4_bounce_n_trounce[cell] = 1;
    hop = D_8010AED8_bounce_n_trounce[cell]->data;
    hop->state = 1;
    hop->y = -15.0f;
    hop->timer = 40;
    HuAudFXPlay(0x3D1);
    D_8010AED8_bounce_n_trounce[cell]->func = func_80106764_bounce_n_trounce;
}

f32 func_80106434_bounce_n_trounce(omObjData *obj) {
    BounceWork *work;
    omObjData *block;
    f32 best = -100000.0f;
    f32 radius;
    f32 minX;
    f32 maxX;
    f32 minZ;
    f32 maxZ;
    f32 dist;
    s32 i;
    s32 j;

    work = obj->data;
    radius = work->unk70;
    work->unk1C = NULL;
    for (i = 0; i < 9; i++) {
        block = D_8010AED8_bounce_n_trounce[i];
        if (((BounceStateData *)block->data)->unk02 == 3) {
            continue;
        }
        minX = block->trans.x - 150.0f;
        minZ = block->trans.z - 150.0f;
        maxX = block->trans.x + 150.0f;
        maxZ = block->trans.z + 150.0f;
        if (minX <= obj->trans.x && minZ <= obj->trans.z && obj->trans.x <= maxX && obj->trans.z <= maxZ && best < block->trans.y) {
            best = block->trans.y;
            work->unk1C = block;
            continue;
        }
        for (j = 0; j < 2; j++) {
            minX = block->trans.x - 150.0f;
            minZ = block->trans.z - 150.0f + 2.0f * (j * 150.0f);
            maxX = block->trans.x + 150.0f;
            if (minX <= obj->trans.x && obj->trans.x <= maxX) {
                dist = HuSqrtf((obj->trans.z - minZ) * (obj->trans.z - minZ));
            } else if (obj->trans.x < minX) {
                dist = func_8010AAE0_bounce_n_trounce(obj->trans.x, obj->trans.z, minX, minZ);
            } else if (maxX < obj->trans.x) {
                dist = func_8010AAE0_bounce_n_trounce(obj->trans.x, obj->trans.z, maxX, minZ);
            }
            if (dist <= radius && best < block->trans.y) {
                best = block->trans.y;
                work->unk1C = block;
            }
        }
        for (j = 0; j < 2; j++) {
            minX = block->trans.x - 150.0f + 2.0f * (j * 150.0f);
            minZ = block->trans.z - 150.0f;
            maxZ = block->trans.z + 150.0f;
            if (minZ <= obj->trans.z && obj->trans.z <= maxZ) {
                dist = HuSqrtf((obj->trans.x - minX) * (obj->trans.x - minX));
            } else if (obj->trans.z < minZ) {
                dist = func_8010AAE0_bounce_n_trounce(obj->trans.x, obj->trans.z, minX, minZ);
            } else if (maxZ < obj->trans.z) {
                dist = func_8010AAE0_bounce_n_trounce(obj->trans.x, obj->trans.z, maxX, minZ);
            }
            if (dist <= radius && best < block->trans.y) {
                best = block->trans.y;
                work->unk1C = block;
            }
        }
    }
    return best;
}

void func_8010675C_bounce_n_trounce(void) {
}

void func_80106764_bounce_n_trounce(omObjData *obj) {
    BntHop *work = obj->data;

    if (D_8010AED0_bounce_n_trounce->work[0] == 0) {
        omSetTra(obj, obj->trans.x, 0.0f, obj->trans.z);
        obj->func = NULL;
        return;
    }
    if (work->y == 0.0f) {
        omSetTra(obj, obj->trans.x, 0.0f, obj->trans.z);
        work->y = -15.0f;
    } else {
        omSetTra(obj, obj->trans.x, work->y, obj->trans.z);
        work->y = 0.0f;
    }
    if (--work->timer == 0) {
        work->y = -4.4f;
        work->state = 2;
        obj->func = func_80106854_bounce_n_trounce;
    }
}

void func_80106854_bounce_n_trounce(omObjData *obj) {
    BntHop *work = obj->data;

    obj->trans.y += work->y;
    work->y *= 1.22f;
    if (obj->trans.y < -1500.0f) {
        obj->trans.y = -1500.0f;
        func_8001C258_main(obj->model[0], 4, 4);
        work->state = 3;
        obj->func = NULL;
    }
}

void func_801068F4_bounce_n_trounce(omObjData *obj) {
    f32 angle = obj->work[0] / 10.0f;

    obj->work[0] += obj->work[1];
    if (obj->work[0] >= 3600) {
        obj->work[0] -= 3600;
    }
    omSetSca(obj, 1.5f - sindf(angle) * 0.5f, 1.5f - sindf(angle) * 0.5f, 1.5f - sindf(angle) * 0.5f);
}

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

void func_80106F78_bounce_n_trounce(omObjData *obj) {
    u16 *work = obj->data;
    s8 stickX;
    s8 stickY;
    u16 buttons;
    u16 pad;

    pad = GwPlayer[work[0]].pad;
    if (work[1] == 3) {
        return;
    }
    if (GwPlayer[work[0]].stat & 1) {
        func_80109018_bounce_n_trounce(obj, &stickX, &stickY, &buttons);
    } else {
        stickX = D_800CBB6E_main[pad];
        stickY = D_800D20A1_main[pad];
        buttons = D_800D5558_main[pad];
    }
    if (func_800E6E8C_minigame() == 0 || func_800E6E8C_minigame() == 1 || func_800E6E8C_minigame() == 3) {
        stickY = 0;
        stickX = 0;
        buttons = 0;
    }
    if (work[1] == 2 || work[1] == 3) {
        stickY = 0;
        stickX = 0;
        buttons = 0;
        func_80107EDC_bounce_n_trounce(obj);
        return;
    }
    func_80107114_bounce_n_trounce(obj, stickX, stickY, buttons);
}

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

typedef struct BntPlayerWork {
    /* 0x00 */ s16 player;
    /* 0x02 */ u16 state;
    /* 0x04 */ u16 kind;
    /* 0x06 */ u16 showMark;
    /* 0x08 */ u16 jumping;
    /* 0x0A */ u16 canHit;
    /* 0x0C */ char unk0C[0xA];
    /* 0x16 */ u16 knocked;
    /* 0x18 */ s16 fellOut;
    /* 0x1A */ char unk1A[0x6];
    /* 0x20 */ f32 animDir;
    /* 0x24 */ f32 animSpeed;
    /* 0x28 */ f32 shadowScale;
    /* 0x2C */ f32 jumpSpeed;
    /* 0x30 */ char unk30[4];
    /* 0x34 */ f32 velX;
    /* 0x38 */ f32 velZ;
    /* 0x3C */ f32 jumpTime;
    /* 0x40 */ f32 jumpY;
    /* 0x44 */ f32 spin;
    /* 0x48 */ char unk48[4];
    /* 0x4C */ Vec prevPos;
    /* 0x58 */ char unk58[0xC];
    /* 0x64 */ f32 knockX;
    /* 0x68 */ f32 knockZ;
    /* 0x6C */ f32 knockDamp;
} BntPlayerWork;
f32 func_80106434_bounce_n_trounce(omObjData *obj);
void func_8010846C_bounce_n_trounce(omObjData *obj);
void func_80012B14_main(s32, Vec *, f32 *);

void func_80107EDC_bounce_n_trounce(omObjData *obj) {
    BntPlayerWork *work = obj->data;
    Vec pos;
    f32 screen[2];
    f32 rotY = obj->rot.y;
    f32 floor = func_80106434_bounce_n_trounce(obj);

    if (work->jumping == 1) {
        if (work->spin != 0.0f) {
            rotY += work->spin;
        }
        work->jumpTime += 1.0f;
        obj->trans.y = work->jumpSpeed * work->jumpTime + work->jumpY - work->jumpTime * 2.4f * work->jumpTime;
        if (work->knocked == 1) {
            obj->trans.x += work->knockX;
            obj->trans.z += work->knockZ;
        }
        obj->trans.x += work->velX;
        obj->trans.z += work->velZ;
    }
    work->knockX *= work->knockDamp;
    work->knockZ *= work->knockDamp;
    if (fabs(work->knockX) < 0.01f) {
        work->knockX = 0.0f;
    }
    if (fabs(work->knockZ) < 0.01f) {
        work->knockZ = 0.0f;
    }
    if (work->knockX == 0.0f && work->knockZ == 0.0f) {
        work->knocked = 0;
    } else {
        obj->trans.x += work->knockX;
        obj->trans.z += work->knockZ;
    }
    omSetRot(obj, obj->rot.x, rotY, obj->rot.z);
    if (obj->rot.y >= 360.0f) {
        obj->rot.y -= 360.0f;
    }
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    if (floor == -100000.0f) {
        func_8001C258_main(obj->model[2], 4, 4);
    } else {
        work->shadowScale = 1.5 - fabs(obj->trans.y - floor) / 900.0 * 1.2f;
        if (work->shadowScale < 0.3f) {
            work->shadowScale = 0.3f;
        }
        func_8001C258_main(obj->model[2], 4, 0);
        Hu3DModelPosSet(obj->model[2], obj->trans.x, floor + 1.0f, obj->trans.z);
        Hu3DModelScaleSet(obj->model[2], work->shadowScale, 1.0f, work->shadowScale);
    }
    if (work->showMark == 1) {
        Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y + 60.0f, obj->trans.z);
    }
    func_8010846C_bounce_n_trounce(obj);
    if (obj->trans.y < -5000.0f) {
        work->state = 3;
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[2], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
        work->showMark = 0;
        func_8001C258_main(obj->model[3], 4, 4);
        obj->func = NULL;
    }
    pos.x = obj->trans.x;
    pos.y = obj->trans.y;
    pos.z = obj->trans.z;
    func_80012B14_main(0, &pos, screen);
    if (screen[1] > 240.0f && work->fellOut == 0) {
        work->fellOut = 1;
        func_8004ACE0_main(0x286, work->player);
    }
    work->prevPos.x = obj->trans.x;
    work->prevPos.y = obj->trans.y;
    work->prevPos.z = obj->trans.z;
}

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

extern f32 D_800D2120_main;

void func_8010846C_bounce_n_trounce(omObjData *obj) {
    BntPlayerWork *work = obj->data;
    f32 speed = work->animSpeed;
    f32 rate = D_800D2120_main;
    f32 frame = HmfModelData[obj->model[0]].unk40;

    if (work->kind == 2) {
        frame += speed * work->animDir * rate;
        if (frame > D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
            work->animSpeed = -1.0f;
            frame = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02;
            work->kind = 4;
        }
    } else if (work->kind == 3) {
        frame += work->animSpeed * work->animDir * D_800D2120_main;
        if (frame < 0.0f) {
            frame = 0.0f;
            work->kind = 1;
        }
    }
    func_8001C6A8_main(obj->model[0], frame);
    func_8001C6A8_main(obj->model[1], frame);
}

typedef struct BntPushWork {
    /* 0x00 */ u16 player;
    /* 0x02 */ char unk02[0xC];
    /* 0x0E */ u16 hit[4];
    /* 0x16 */ char unk16[0x5E];
    /* 0x74 */ f32 radius;
} BntPushWork;
f32 HuSqrtf(f32);

void func_801085EC_bounce_n_trounce(omObjData *obj) {
    BntPushWork *work = obj->data;
    BntPushWork *otherWork;
    omObjData *other;
    f32 dist;
    f32 minDist;
    f32 angle;
    f32 push;
    s32 i;

    for (i = 0; i < 4; i++) {
        other = D_8010AEDC_bounce_n_trounce[i];
        if (obj == other) {
            continue;
        }
        otherWork = other->data;
        dist = func_8010AAE0_bounce_n_trounce(other->trans.x, other->trans.z, obj->trans.x, obj->trans.z);
        minDist = HuSqrtf((work->radius + otherWork->radius) * (work->radius + otherWork->radius));
        if (!(dist < minDist)) {
            continue;
        }
        if (other->trans.y + 180.0f < obj->trans.y || obj->trans.y + 180.0f < other->trans.y) {
            continue;
        }
        if (other->trans.x == obj->trans.x && other->trans.z == obj->trans.z) {
            rand8();
            rand8();
        }
        angle = -atan2df(other->trans.x - obj->trans.x, -(other->trans.z - obj->trans.z));
        if (obj->trans.y < other->trans.y + 180.0f && other->trans.y + 180.0f - 40.0f < obj->trans.y) {
            work->hit[otherWork->player] |= 4;
            otherWork->hit[work->player] |= 1;
            push = minDist - dist;
            obj->trans.x += sindf(angle) * push;
            obj->trans.z += cosdf(angle) * push;
            obj->trans.y = other->trans.y + 180.0f + 1.0f;
        } else if (other->trans.y < obj->trans.y + 180.0f && obj->trans.y + 180.0f < other->trans.y + 40.0f) {
            work->hit[otherWork->player] |= 1;
            otherWork->hit[work->player] |= 4;
            push = minDist - dist;
            obj->trans.x += sindf(angle) * push;
            obj->trans.z += cosdf(angle) * push;
            obj->trans.y = other->trans.y - 180.0f - 1.0f;
        } else {
            work->hit[otherWork->player] |= 2;
            otherWork->hit[work->player] |= 2;
            push = minDist - dist;
            obj->trans.x += sindf(angle) * push;
            obj->trans.z += cosdf(angle) * push;
        }
    }
}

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

s32 func_80108994_bounce_n_trounce(void) {
    f32 dist[4];
    u16 order[4];
    BounceNTrounceWork *work;
    s32 count = 0;
    s32 i;
    s32 j;
    s32 k;
    f32 swapDist;
    u16 swap;

    for (i = 0; i < 4; i++) {
        work = D_8010AEDC_bounce_n_trounce[i]->data;
        count += work->state == 3;
        if ((work->kind == 2) | (work->kind == 4)) {
            if (work->state != 4) {
                D_8010AEDC_bounce_n_trounce[i]->func = func_80108C18_bounce_n_trounce;
                for (j = 0; j < 4; j++) {
                    dist[j] = func_8010AAE0_bounce_n_trounce(D_8010AD4C_bounce_n_trounce[j].x, D_8010AD4C_bounce_n_trounce[j].z,
                                                             D_8010AEDC_bounce_n_trounce[i]->trans.x,
                                                             D_8010AEDC_bounce_n_trounce[i]->trans.z);
                    order[j] = j;
                }
                for (j = 0; j < 3; j++) {
                    for (k = j + 1; k < 4; k++) {
                        if (dist[order[j]] > dist[order[k]]) {
                            swapDist = dist[order[j]];
                            swap = order[j];
                            dist[order[j]] = dist[order[k]];
                            order[j] = order[k];
                            dist[order[k]] = swapDist;
                            order[k] = swap;
                        }
                    }
                }
                for (j = 0; j < 4; j++) {
                    if (D_8010AD7C_bounce_n_trounce[order[j]] != 1) {
                        work->target = D_8010AD4C_bounce_n_trounce[order[j]];
                        D_8010AD7C_bounce_n_trounce[order[j]] = 1;
                        break;
                    }
                }
            } else {
                count += D_8010AEDC_bounce_n_trounce[i]->work[0] == 0;
            }
        }
    }
    return count == 4;
}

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

void func_80108D28_bounce_n_trounce(omObjData *obj) {
    BounceNTrounceWork *work = obj->data;
    BounceKnockData *knock;
    omObjData *player;
    f32 angle;
    f32 dist;
    f32 step;
    s32 i;

    for (i = 0; i < 4; i++) {
        knock = D_8010AEDC_bounce_n_trounce[i]->data;
        if (knock->state != 4 && (work->unk0E[i] & 1 || work->unk0E[i] & 2)) {
            player = D_8010AEDC_bounce_n_trounce[i];
            angle = atan2df(-player->trans.x, -player->trans.z);
            knock->velX = sindf(angle) * 6.0f;
            knock->velZ = cosdf(angle) * 6.0f;
            knock->friction = 0.9f;
            dist = func_8010AAE0_bounce_n_trounce(work->target.x, work->target.z, obj->trans.x, obj->trans.z);
            step = (dist < 50.0f) ? dist : 50.0f;
            angle = atan2df(work->target.x - obj->trans.x, work->target.z - obj->trans.z);
            obj->trans.x += sindf(angle) * step;
            obj->trans.z += cosdf(angle) * step;
            Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
            Hu3DModelPosSet(obj->model[2], obj->trans.x, 1.0f, obj->trans.z);
        }
    }
}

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

typedef struct BntAiWork {
    /* 0x00 */ u16 player;
    /* 0x02 */ u16 state;
    /* 0x04 */ u16 kind;
    /* 0x06 */ char unk06[4];
    /* 0x0A */ u16 canHit;
    /* 0x0C */ char unk0C[0x10];
    /* 0x1C */ omObjData *attacker;
    /* 0x20 */ char unk20[0x5E];
    /* 0x7E */ u16 escaping;
    /* 0x80 */ f32 destX;
    /* 0x84 */ f32 destY;
    /* 0x88 */ f32 destZ;
    /* 0x8C */ f32 targetX;
    /* 0x90 */ f32 targetY;
    /* 0x94 */ f32 targetZ;
    /* 0x98 */ u16 cell;
    /* 0x9A */ char unk9A[2];
    /* 0x9C */ omObjData *target;
    /* 0xA0 */ u16 action;
    /* 0xA2 */ u16 mayGiveUp;
    /* 0xA4 */ u16 nextAction;
    /* 0xA6 */ u16 wait;
} BntAiWork;
extern Vec D_8010ABEC_bounce_n_trounce[];
extern Vec D_8010ABF0_bounce_n_trounce[];
extern Vec D_8010ABF4_bounce_n_trounce[];
extern omObjData **D_8010AED8_bounce_n_trounce;
s16 func_80109A00_bounce_n_trounce(omObjData *obj);
void func_80109478_bounce_n_trounce(omObjData *obj);

void func_80109018_bounce_n_trounce(omObjData *obj, s8 *stickX, s8 *stickY, u16 *buttons) {
    BntAiWork *work = obj->data;
    BntAiWork *other;
    u16 cell;
    u16 chance;
    f32 dist;
    f32 angle;

    *stickY = 0;
    *stickX = 0;
    *buttons = 0;
    if (work->attacker != NULL && (((BntAiWork *)work->attacker->data)->state == 1 || ((BntAiWork *)work->attacker->data)->state == 2) && work->escaping == 0) {
        cell = func_80109A00_bounce_n_trounce(obj);
        work->escaping = 1;
        work->action = 1;
        work->destX = D_8010ABEC_bounce_n_trounce[cell].x;
        work->destY = D_8010ABF0_bounce_n_trounce[cell].x;
        work->destZ = D_8010ABF4_bounce_n_trounce[cell].x;
    }
    if (work->action == 0) {
        func_80109478_bounce_n_trounce(obj);
    }
    switch (work->action) {
        case 1:
            if (func_8010AAE0_bounce_n_trounce(obj->trans.x, obj->trans.z, work->destX, work->destZ) < 60.0f) {
                work->action = 0;
                work->escaping = 0;
                return;
            }
            if (work->kind == 2) {
                *buttons |= 0x8000;
            }
            angle = atan2df(work->destZ - obj->trans.z, work->destX - obj->trans.x) + CRot.y;
            *stickX = cosdf(angle) * 80.0f;
            *stickY = -sindf(angle) * 80.0f;
            break;
        case 2:
            if (work->wait != 0) {
                work->action = 0;
                return;
            }
            work->wait--;
            return;
        case 3:
            other = work->target->data;
            if (work->mayGiveUp == 1) {
                switch (GwPlayer[work->player].cpu_difficulty) {
                    case 0:
                        chance = 100;
                        break;
                    case 1:
                        chance = 50;
                        break;
                    case 2:
                        chance = 30;
                        break;
                    case 3:
                        chance = 10;
                        break;
                }
                if (rand8() < chance) {
                    work->action = 0;
                    work->mayGiveUp = 0;
                }
            }
            if (other->attacker == NULL) {
                work->action = 0;
                return;
            }
            if (other->state == 2 || other->state == 3) {
                work->action = 0;
                return;
            }
            dist = func_8010AAE0_bounce_n_trounce(work->target->trans.x, work->target->trans.z, obj->trans.x, obj->trans.z);
            if (dist < 80.0f && work->state != 1) {
                work->action = 0;
            }
            if (dist < 150.0f && work->canHit != 0) {
                *buttons |= 0x2000;
            }
            if (dist < 400.0f && work->kind == 2) {
                *buttons |= 0x8000;
            }
            angle = atan2df(work->target->trans.z - obj->trans.z, work->target->trans.x - obj->trans.x) + CRot.y;
            *stickX = cosdf(angle) * 80.0f;
            *stickY = -sindf(angle) * 80.0f;
            break;
        case 5:
            if (func_8010AAE0_bounce_n_trounce(obj->trans.x, obj->trans.z, work->destX, work->destZ) < 100.0f) {
                work->action = work->nextAction;
                return;
            }
            angle = atan2df(work->destZ - obj->trans.z, work->destX - obj->trans.x) + CRot.y;
            *stickX = cosdf(angle) * 80.0f;
            *stickY = -sindf(angle) * 80.0f;
            break;
        case 4:
            if (((BntAiWork *)D_8010AED8_bounce_n_trounce[work->cell]->data)->state != 0) {
                work->action = 0;
                return;
            }
            if (func_8010AAE0_bounce_n_trounce(obj->trans.x, obj->trans.z, work->targetX, work->targetZ) < 100.0f) {
                work->action = 0;
                return;
            }
            angle = atan2df(work->targetZ - obj->trans.z, work->targetX - obj->trans.x) + CRot.y;
            *stickX = cosdf(angle) * 80.0f;
            *stickY = -sindf(angle) * 80.0f;
            break;
    }
}

s32 func_80109804_bounce_n_trounce(omObjData *, s32);

void func_80109478_bounce_n_trounce(omObjData *obj) {
    omObjData *targets[4];
    s16 cells[9];
    u16 actions[4][8] = {
        { 2, 2, 2, 3, 2, 4, 4, 3 },
        { 2, 3, 2, 3, 2, 3, 4, 3 },
        { 2, 3, 2, 3, 2, 3, 4, 3 },
        { 2, 3, 3, 3, 2, 3, 3, 3 },
    };
    BntAiWork *work;
    omObjData *other;
    s16 count;
    s32 n;
    s16 cell;
    s32 i;

    work = obj->data;
    work->action = actions[GwPlayer[work->player].cpu_difficulty][rand8() & 7];
    while (TRUE) {
        switch (work->action) {
            case 2:
                work->wait = (u8)(rand8() % 30) + 20;
                return;
            case 3:
                n = 0;
                for (i = 0; i < 4; i++) {
                    if (i != work->player) {
                        other = D_8010AEDC_bounce_n_trounce[i];
                        if (((BntAiWork *)other->data)->state < 2) {
                            targets[n++] = other;
                        }
                    }
                }
                if (n == 0) {
                    work->action = 2;
                    continue;
                }
                if (n == 1) {
                    work->target = targets[0];
                } else {
                    work->target = targets[rand8() % n];
                }
                func_80109804_bounce_n_trounce(obj, 3);
                return;
            case 4:
                count = 0;
                for (i = 0; i < 9; i++) {
                    if (((BntAiWork *)D_8010AED8_bounce_n_trounce[i]->data)->state == 0) {
                        cells[count++] = i;
                    }
                }
                if (count == 1) {
                    cell = cells[0];
                } else {
                    cell = cells[rand8() % count];
                }
                work->target = D_8010AED8_bounce_n_trounce[cell];
                work->targetX = D_8010ABEC_bounce_n_trounce[cell].x;
                work->targetY = D_8010ABF0_bounce_n_trounce[cell].x;
                work->targetZ = D_8010ABF4_bounce_n_trounce[cell].x;
                work->cell = cell;
                return;
        }
    }
}

s16 func_8010AB1C_bounce_n_trounce(f32 x, f32 z);

s32 func_80109804_bounce_n_trounce(omObjData *obj, s32 nextAction) {
    BntAiWork *work = obj->data;
    s16 cell = func_8010AB1C_bounce_n_trounce(obj->trans.x, obj->trans.z);
    s16 target = func_8010AB1C_bounce_n_trounce(work->target->trans.x, work->target->trans.z);
    s16 mid;

    if (abs(cell - target) == 1 || abs(cell - target) == 3) {
        return 0;
    }
    if (cell == 0 || cell == 2 || cell == 6 || cell == 8) {
        if (abs(cell - target) != 2 && abs(cell - target) != 6) {
            return 0;
        }
        if (cell - target == -2) {
            mid = cell + 1;
            if (((BounceTrounceWork48 *)D_8010AED8_bounce_n_trounce[mid]->data)->state != 1) {
                work->action = 5;
                work->nextAction = nextAction;
                work->destX = D_8010ABEC_bounce_n_trounce[mid].x;
                work->destY = D_8010ABF0_bounce_n_trounce[mid].x;
                work->destZ = D_8010ABF4_bounce_n_trounce[mid].x;
            }
        } else if (cell - target == -6) {
            mid = cell + 3;
            if (((BounceTrounceWork48 *)D_8010AED8_bounce_n_trounce[mid]->data)->state != 1) {
                work->action = 5;
                work->nextAction = nextAction;
                work->destX = D_8010ABEC_bounce_n_trounce[mid].x;
                work->destY = D_8010ABF0_bounce_n_trounce[mid].x;
                work->destZ = D_8010ABF4_bounce_n_trounce[mid].x;
            }
        } else if (cell - target == 2) {
            mid = cell - 1;
            if (((BounceTrounceWork48 *)D_8010AED8_bounce_n_trounce[mid]->data)->state != 1) {
                work->action = 5;
                work->nextAction = nextAction;
                work->destX = D_8010ABEC_bounce_n_trounce[mid].x;
                work->destY = D_8010ABF0_bounce_n_trounce[mid].x;
                work->destZ = D_8010ABF4_bounce_n_trounce[mid].x;
            }
        } else if (cell - target == 6) {
            mid = cell - 3;
            if (((BounceTrounceWork48 *)D_8010AED8_bounce_n_trounce[mid]->data)->state != 1) {
                work->action = 5;
                work->nextAction = nextAction;
                work->destX = D_8010ABEC_bounce_n_trounce[mid].x;
                work->destY = D_8010ABF0_bounce_n_trounce[mid].x;
                work->destZ = D_8010ABF4_bounce_n_trounce[mid].x;
            }
        }
    }
}

s16 func_80109A00_bounce_n_trounce(omObjData *obj) {
    f32 dist[9]; /* unused, but the original stack frame has room for it */
    f32 maxDist = 1000000.0f;
    f32 dx;
    f32 dz;
    u16 i;
    s32 found;
    found = 0;
    for (i = 0; i < 9; i++) {
        if (((u16 *)D_8010AED8_bounce_n_trounce[i]->data)[1] == 0) {
            dx = obj->trans.x - D_8010ABEC_bounce_n_trounce[i].x;
            dx = dx * dx;
            dz = obj->trans.z - D_8010ABEC_bounce_n_trounce[i].z;
            dz = dz * dz;
            if (HuSqrtf(dx + dz) < maxDist) {
                found = i;
            }
        }
    }
    return found;
}

extern u16 D_8010AD84_bounce_n_trounce;
extern u16 D_8010AD86_bounce_n_trounce;
void func_80106F78_bounce_n_trounce(omObjData *obj);

void func_80109AF0_bounce_n_trounce(omObjData *obj) {
    omObjData *player;
    BntPlayerWork *work;
    f32 angle;
    s32 i;

    switch ((u16)D_8010AEC8_bounce_n_trounce) {
        case 0:
            WipeCreateIn(0xFF, 16);
            D_8010AEC8_bounce_n_trounce = 1;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                D_8010AEC8_bounce_n_trounce = 2;
            }
            break;
        case 2:
            player = D_8010AEDC_bounce_n_trounce[0];
            work = player->data;
            if (work->kind == 2) {
                if (++D_8010AD86_bounce_n_trounce == 6) {
                    D_8010AD84_bounce_n_trounce = 1;
                }
            }
            for (i = 0; i < 4; i++) {
                player = D_8010AEDC_bounce_n_trounce[i];
                work = player->data;
                if (work->kind == 2 && D_8010AD84_bounce_n_trounce == 1) {
                    D_8010ABE0_bounce_n_trounce[i] |= 0x8000;
                }
            }
            if (D_8010AD84_bounce_n_trounce == 1) {
                D_8010AEC8_bounce_n_trounce = 3;
            }
            break;
        case 3:
            if (D_8010AEDC_bounce_n_trounce[0]->trans.y > 500.0f) {
                for (i = 0; i < 4; i++) {
                    D_8010ABE0_bounce_n_trounce[i] |= 0x2000;
                }
                D_8010AEC8_bounce_n_trounce = 4;
            }
            break;
        case 4:
            player = D_8010AEDC_bounce_n_trounce[0];
            work = player->data;
            if (work->kind == 2) {
                for (i = 0; i < 4; i++) {
                    player = D_8010AEDC_bounce_n_trounce[i];
                    work = player->data;
                    player->rot.y = atan2df(-player->trans.x, -player->trans.z);
                    angle = player->rot.y - 180.0f;
                    work->knockX = sindf(angle) * 30.0f;
                    work->knockZ = cosdf(angle) * 30.0f;
                    work->knockDamp = 0.925f;
                    work->knocked = 1;
                    work->canHit = 0;
                    player->func = NULL;
                    omVibrate(work->player, 2, 2, 20);
                }
                D_8010AEC8_bounce_n_trounce = 5;
            }
            break;
        case 5:
            for (i = 0; i < 4; i++) {
                player = D_8010AEDC_bounce_n_trounce[i];
                work = player->data;
                player->trans.x += work->knockX;
                player->trans.z += work->knockZ;
                Hu3DModelPosSet(player->model[1], player->trans.x, player->trans.y, player->trans.z);
                Hu3DModelPosSet(player->model[2], player->trans.x, player->trans.y + 1.0f, player->trans.z);
                Hu3DModelRotSet(player->model[1], player->rot.x, player->rot.y, player->rot.z);
                work->knockX *= work->knockDamp;
                work->knockZ *= work->knockDamp;
                if (fabs(work->knockX) < 1.0) {
                    work->knockX = 0.0f;
                }
                if (fabs(work->knockZ) < 1.0) {
                    work->knockZ = 0.0f;
                }
                if (work->knockX == 0.0f && work->knockZ == 0.0f) {
                    D_8010AEC8_bounce_n_trounce = 6;
                    HuAudSeqPlay(0x37);
                }
            }
            break;
        case 6:
            for (i = 0; i < 4; i++) {
                D_8010AEDC_bounce_n_trounce[i]->func = func_80106F78_bounce_n_trounce;
            }
            omDelObj(obj);
            D_8010AEC0_bounce_n_trounce = NULL;
            func_800E6F0C_minigame(1);
            break;
    }
}

extern s8 D_8010ABB6_bounce_n_trounce;
extern u8 D_8010ABC8_bounce_n_trounce[];
extern u16 D_8010AD88_bounce_n_trounce;
extern u16 D_8010AD8A_bounce_n_trounce;
extern u16 D_8010AEB0_bounce_n_trounce;
extern u16 D_8010AEB2_bounce_n_trounce;
extern f32 D_8010AEB4_bounce_n_trounce;
extern f32 D_8010AEB8_bounce_n_trounce;
extern u16 D_8010AEBE_bounce_n_trounce;

void func_80109F68_bounce_n_trounce(omObjData *obj) {
    omObjData *player;
    omObjData *target;
    omObjData **list;
    f32 dist;
    f32 diff;
    s32 i;

    switch ((u16)D_8010AECA_bounce_n_trounce) {
        case 0:
            D_8010AED4_bounce_n_trounce->work[0] = 0;
            D_8010AEB0_bounce_n_trounce = 45;
            D_8010AECA_bounce_n_trounce = 1;
            for (i = 0; i < 4; i++) {
                ((BounceWork *)D_8010AEDC_bounce_n_trounce[i]->data)->unk74 = 50.0f;
            }
            break;
        case 1:
            if (D_8010AEB0_bounce_n_trounce == 0) {
                if (D_8010AD88_bounce_n_trounce == 1) {
                    D_8010AECA_bounce_n_trounce = D_8010AEB2_bounce_n_trounce;
                }
            } else {
                D_8010AEB0_bounce_n_trounce--;
            }
            if (D_8010AD88_bounce_n_trounce == 0) {
                if (D_8010AEBC_bounce_n_trounce != 0) {
                    if ((u16)func_80108994_bounce_n_trounce() == 1) {
                        if (D_8010AEBC_bounce_n_trounce == 1) {
                            for (i = 0; i < 4; i++) {
                                if (((BounceWork *)D_8010AEDC_bounce_n_trounce[i]->data)->unk02 == 4) {
                                    D_8010AEBE_bounce_n_trounce = i;
                                    D_8010ABC8_bounce_n_trounce[0] = D_8010AEBE_bounce_n_trounce;
                                    D_8010AEB2_bounce_n_trounce = 3;
                                    D_8010AD88_bounce_n_trounce = 1;
                                }
                            }
                        } else {
                            D_8010ABB6_bounce_n_trounce = 4;
                            D_8010AEB2_bounce_n_trounce = 2;
                            D_8010AD88_bounce_n_trounce = 1;
                        }
                    }
                } else {
                    D_8010ABB6_bounce_n_trounce = 4;
                    D_8010AEB2_bounce_n_trounce = 2;
                    D_8010AD88_bounce_n_trounce = 1;
                }
            }
            break;
        case 2:
            func_800E6F0C_minigame(4);
            for (i = 0; i < 4; i++) {
                list = D_8010AEDC_bounce_n_trounce;
                // target holds the address of list[i] first, then the object itself
                target = (omObjData *)(i * 4);
                target = (omObjData *)((s32)target + (s32)list);
                target = *(omObjData **)target;
                if (((BounceWork *)target->data)->unk02 == 4) {
                    func_8001C624_main(target->model[1], HmfModelData[target->motion[5]].unk02, 0, 6, 0);
                }
            }
            D_8010AECA_bounce_n_trounce = 6;
            break;
        case 3:
            player = D_8010AEDC_bounce_n_trounce[D_8010AEBE_bounce_n_trounce];
            D_8010AEB8_bounce_n_trounce = 1350.0f;
            dist = HuSqrtf(player->trans.x * player->trans.x + player->trans.z * player->trans.z);
            if (dist > 560.0f && (player->trans.z > 0.0f || player->trans.x > 0.0f)) {
                D_8010AEB8_bounce_n_trounce += (dist - 560.0f) / 113.0f * 400.0f;
            }
            D_8010AEB4_bounce_n_trounce = (D_8010AEB8_bounce_n_trounce - CZoom) / 30.0f;
            target = D_8010AEDC_bounce_n_trounce[D_8010AEBE_bounce_n_trounce];
            func_8001C624_main(target->model[1], HmfModelData[target->motion[2]].unk02, 0, 6, 0);
            D_8010AECA_bounce_n_trounce = 4;
            break;
        case 4:
            CZoom += D_8010AEB4_bounce_n_trounce;
            if (CZoom < D_8010AEB8_bounce_n_trounce) {
                CZoom = D_8010AEB8_bounce_n_trounce;
                D_8010AECA_bounce_n_trounce = 5;
            }
            if (D_8010AD8A_bounce_n_trounce == 0) {
                player = D_8010AEDC_bounce_n_trounce[D_8010AEBE_bounce_n_trounce];
                if (player->rot.y >= 360.0f) {
                    player->rot.y -= 360.0f;
                }
                if (player->rot.y < 0.0f) {
                    player->rot.y += 360.0f;
                }
                diff = CRot.y + 0.0f - player->rot.y;
                if (diff < 0.0f) {
                    diff += 360.0f;
                }
                if (diff < 180.0f) {
                    if (diff > 8.0f) {
                        player->rot.y += 8.0f;
                    } else {
                        player->rot.y += diff;
                    }
                } else {
                    if (360.0f - diff > 8.0f) {
                        player->rot.y -= 8.0f;
                    } else {
                        player->rot.y -= 360.0f - diff;
                    }
                }
                Hu3DModelRotSet(player->model[1], player->rot.x, player->rot.y, player->rot.z);
                if (fabs(player->rot.y - (CRot.y + 0.0f)) < 0.1f) {
                    func_8001C624_main(player->model[1], HmfModelData[player->motion[1]].unk02, 0, 6, 0);
                    D_8010AD8A_bounce_n_trounce = 1;
                }
            }
            break;
        case 5:
            target = D_8010AEDC_bounce_n_trounce[D_8010AEBE_bounce_n_trounce];
            func_8001C624_main(target->model[1], HmfModelData[target->motion[4]].unk02, 0, 6, 0);
            func_800E6F0C_minigame(4);
            func_80045ED0_main(D_800A178C_main[GwPlayer[D_8010AEBE_bounce_n_trounce].chr][0] | 0x2F);
            GwPlayer[D_8010AEBE_bounce_n_trounce].bonusCoin = 10;
            D_8010AECA_bounce_n_trounce = 6;
            break;
        case 6:
            omDelObj(obj);
            D_8010AEC4_bounce_n_trounce = NULL;
            break;
    }
}

void func_8010A664_bounce_n_trounce(omObjData *obj) {
    s32 i;
    f32 maxY;

    if (obj->work[0] != 0) {
        maxY = 0.0f;
        for (i = 0; i < 4; i++) {
            if (maxY < D_8010AEDC_bounce_n_trounce[i]->trans.y) {
                maxY = D_8010AEDC_bounce_n_trounce[i]->trans.y;
            }
        }
        if (maxY > 300.0f) {
            maxY -= 300.0f;
            CZoom = maxY * 700.0f / 700.0f + 2100.0f;
            if (CZoom > 2800.0f) {
                CZoom = 2800.0f;
            }
        } else {
            CZoom = 2100.0f;
        }
    }
}

typedef struct BntParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 fade;
    /* 0x08 */ f32 alpha;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec decel;
} BntParticle; // sizeof 0x30
typedef struct BntParticleSys {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 time;
    /* 0x04 */ char unk04[0x54];
    /* 0x58 */ BntParticle *particles;
} BntParticleSys;
extern omObjData **D_8010AED8_bounce_n_trounce;
s16 func_8010AB1C_bounce_n_trounce(f32 x, f32 z);

void func_8010A740_bounce_n_trounce(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    BntParticleSys *sys = (BntParticleSys *)HmfModelData[model].unkBC;
    BntParticle *particle = sys->particles;
    s16 i;
    s32 cell;

    for (i = 0; i < hmf->unk1A; i++, particle++) {
        if (particle->alpha > 0.0f) {
            particle->pos.x += particle->vel.x;
            particle->pos.y += particle->vel.y;
            particle->pos.z += particle->vel.z;
            particle->vel.x *= particle->decel.x;
            particle->vel.z *= particle->decel.z;
            particle->vel.y *= particle->decel.y;
            particle->alpha += particle->fade;
            if (particle->alpha < 0.0f) {
                particle->alpha = 0.0f;
            }
            cell = func_8010AB1C_bounce_n_trounce(particle->pos.x, particle->pos.z);
            if (cell >= 0 && cell < 9) {
                if (D_8010AED8_bounce_n_trounce[cell]->trans.y > particle->pos.y && D_8010AED8_bounce_n_trounce[cell]->trans.y - 300.0f < particle->pos.y) {
                    particle->alpha = 0.0f;
                }
            }
        }
    }
    sys->time++;
}

void func_8010A8F0_bounce_n_trounce(omObjData *obj) {
    omObjData *player = (omObjData *)obj->work[1];
    BounceWork *playerWork = player->data;
    BounceArrowData *work;
    HmfData *hmf;
    BounceRibbonBC *bc;
    BounceRibbonPoint *pt;
    f32 angle;
    f32 speed;
    s32 i;

    if (obj->work[0] == 0) {
        return;
    }
    if (obj->work[2] != 0) {
        obj->work[2]--;
        return;
    }
    work = obj->data;
    bc = (BounceRibbonBC *)HmfModelData[player->model[5]].unkBC;
    hmf = HmfModelData[player->model[5]].hmf;
    pt = bc->unk58;
    for (i = 0; i < hmf->unk1A; i++, pt++) {
        if (pt->unk08 <= 0.0f) {
            break;
        }
    }
    if (i != hmf->unk1A) {
        obj->work[2] = (u16)work->unk00;
        angle = work->unk04;
        work->unk04 += work->unk08;
        if (work->unk04 >= 360.0f) {
            work->unk04 -= 360.0f;
        }
        pt->unk0C = player->trans.x;
        pt->unk10 = player->trans.y + 120.0f;
        pt->unk14 = player->trans.z;
        speed = playerWork->unk44 / 7.0f;
        if (speed < 10.0f) {
            speed = 10.0f;
        }
        pt->unk18 = sindf(angle) * speed;
        pt->unk20 = cosdf(angle) * speed;
        pt->unk1C = -10.0f;
        pt->unk24 = 0.95f;
        pt->unk2C = 0.95f;
        pt->unk28 = 1.05f;
        pt->unk04 = -0.22f;
        pt->unk08 = 10.0f;
    }
}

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
