#include "common.h"

void func_80110BB8_pump_pump_away(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_801116D8_pump_pump_away;

extern s32 D_80113518_pump_pump_away;
extern s32 D_8011351C_pump_pump_away;
extern s32 D_80113520_pump_pump_away;
extern s32 D_801135D8_pump_pump_away;
extern s16 D_801135DC_pump_pump_away;
extern s32 D_801135E0_pump_pump_away;
extern s32 D_801116F4_pump_pump_away;
extern s32 D_801116F8_pump_pump_away;
extern s32 fontcolor;

void func_80110D28_pump_pump_away(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_801104BC_pump_pump_away(omObjData *obj);

typedef struct CoconutConkWork {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84
extern CoconutConkWork D_80111A30_pump_pump_away[50];

extern s32 D_80113530_pump_pump_away;
void func_8010FEB4_pump_pump_away(omObjData *);

extern s32 D_801116FC_pump_pump_away;
void func_80110034_pump_pump_away(omObjData *);

void func_8010654C_pump_pump_away(omObjData *);

void func_8010682C_pump_pump_away(omObjData *);

void func_801069D0_pump_pump_away(omObjData *);

void func_8010780C_pump_pump_away(omObjData *);

void func_80108E74_pump_pump_away(omObjData *);

void func_80109A50_pump_pump_away(omObjData *);

void func_8010D1B8_pump_pump_away(omObjData *);

void func_8010D620_pump_pump_away(omObjData *);

void func_8010FC64_pump_pump_away(omObjData *);

void func_801103D8_pump_pump_away();

void func_8010FD94_pump_pump_away();

typedef struct PumpPumpAwaySlot {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ omObjData *unk_0C;
} PumpPumpAwaySlot; // sizeof 0x10

extern PumpPumpAwaySlot D_801117C0_pump_pump_away[2];

extern PumpPumpAwaySlot D_801117E0_pump_pump_away[20];

extern PumpPumpAwaySlot D_80113418_pump_pump_away[2];
extern s16 D_801116EA_pump_pump_away;

extern PumpPumpAwaySlot D_801135E8_pump_pump_away[4];
extern s16 D_801116EE_pump_pump_away;

typedef struct PumpPumpAwaySlot38 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ char unk_18[0x4];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ char unk_28[0x8];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ char unk_34[0x4];
} PumpPumpAwaySlot38; // sizeof 0x38

extern PumpPumpAwaySlot38 D_80113438_pump_pump_away[4];

typedef struct PumpPumpAwaySlot10 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ char unk_04[0xC];
} PumpPumpAwaySlot10; // sizeof 0x10

extern PumpPumpAwaySlot10 D_80113570_pump_pump_away[2];

typedef struct PumpPumpAwaySlot34 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ char unk_28[0x4];
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ f32 unk_30;
} PumpPumpAwaySlot34; // sizeof 0x34

extern PumpPumpAwaySlot34 D_80111978_pump_pump_away[2];

typedef struct PumpPumpAwaySlot8 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
} PumpPumpAwaySlot8; // sizeof 0x8

extern PumpPumpAwaySlot8 D_80113400_pump_pump_away[2];

typedef struct PumpPumpAwaySlot14 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 unk_10;
} PumpPumpAwaySlot14; // sizeof 0x14

extern PumpPumpAwaySlot14 D_80111920_pump_pump_away[4];
extern s16 D_801116EC_pump_pump_away;

void func_801102E4_pump_pump_away(omObjData *);

typedef struct PumpPumpAwayGauge {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ f32 unk_08;
} PumpPumpAwayGauge; // sizeof 0xC

extern PumpPumpAwayGauge D_80111710_pump_pump_away[6];
extern s16 D_801116F0_pump_pump_away;

extern PumpPumpAwayGauge D_801119E8_pump_pump_away[6];
extern s16 D_801116F2_pump_pump_away;

void func_80107B40_pump_pump_away(omObjData *);

void func_80108358_pump_pump_away(omObjData *);

void func_80109280_pump_pump_away(omObjData *);

void func_80109D74_pump_pump_away(omObjData *);

void func_8010B370_pump_pump_away(omObjData *);

void func_8010DD24_pump_pump_away(omObjData *);

void func_8010E45C_pump_pump_away(omObjData *);

void func_8010E98C_pump_pump_away(omObjData *);

void func_8010F024_pump_pump_away(omObjData *);

void func_8010F688_pump_pump_away(omObjData *);

void func_80107338_pump_pump_away(omObjData *);

void func_801100F0_pump_pump_away(void);

void func_80106724_pump_pump_away(omObjData *);

void func_801068C8_pump_pump_away(omObjData *);

typedef struct PumpPumpAwayMeter {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10[8];
    /* 0x30 */ s32 unk30;
} PumpPumpAwayMeter; // sizeof 0x34
extern PumpPumpAwayMeter D_80111758_pump_pump_away[2];

void func_80110A78_pump_pump_away(void);
void func_8010F900_pump_pump_away(omObjData *);
void func_80110574_pump_pump_away(omObjData *);

extern s32 D_80111118_pump_pump_away;
void func_8011038C_pump_pump_away(omObjData *);

void func_8010A390_pump_pump_away(void);
void func_8010AD24_pump_pump_away(void);
void func_8010ADA0_pump_pump_away(void);

void func_8010FB70_pump_pump_away(omObjData *);

s32 func_8010FAA8_pump_pump_away(void);

void func_801059A0_pump_pump_away(void) {
    func_80110D28_pump_pump_away();
}

Gfx **func_801059BC_pump_pump_away(Gfx **gfxp) {
    Gfx *gfx;
    s32 mode = 0x200404;

    gfx = *gfxp;

    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gSPClearGeometryMode(gfx++, 0x3F0604);
    gSPSetGeometryMode(gfx++, mode);
    gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFCF279);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, 255);
    gDPSetRenderMode(gfx++, 0x553048, 0);
    *gfxp = gfx;
    return gfxp;
}

Gfx **func_80105AA0_pump_pump_away(Gfx **gfxp) {
    Gfx *gfx;
    s32 mode = 0x200404;

    gfx = *gfxp;

    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gSPClearGeometryMode(gfx++, 0x3F0604);
    gSPSetGeometryMode(gfx++, mode);
    gDPSetCombine(gfx++, 0x119623, 0xFF2FFFFF);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetRenderMode(gfx++, 0x504240, 0);
    *gfxp = gfx;
    return gfxp;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80105B6C_pump_pump_away);

f32 func_80105B9C_pump_pump_away(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105C1C_pump_pump_away(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105C54_pump_pump_away(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_80111A30_pump_pump_away; i < 50; i++, work++) {
        work->unk_00 = 0;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

void func_80105D1C_pump_pump_away(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

f32 func_80105D94_pump_pump_away(f32 x) {
    s32 sign;
    s32 i;
    f32 r;

    if (x > 1.0f) {
        sign = 1;
        x = 1.0f / x;
    } else if (x < -1.0f) {
        sign = -1;
        x = 1.0f / x;
    } else {
        sign = 0;
    }
    r = 0.0f;
    for (i = 6; i > 0; i--) {
        r = (f32)(i * i) * x * x / ((f32)(i * 2 + 1) + r);
    }
    if (r != -1.0f) {
        if (sign > 0) {
            return 1.5707963267948966 - x / (r + 1.0f);
        } else if (sign < 0) {
            return -1.5707963267948966 - x / (r + 1.0f);
        } else {
            return x / (r + 1.0f);
        }
    }
    return 0.0f;
}

f32 func_80105D94_pump_pump_away(f32);
#define PP_IS_ZERO(x) (((x) <= 0.002f) & ((x) >= -0.002f))
#define PP_WRAP360(x) ((x) >= 360.0f ? (x) - 360.0f : ((x) < 0.0f ? (x) + 360.0f : (x)))

void func_80105EE4_pump_pump_away(Vec *from, Vec *to, Vec *out) {
    Vec d;
    Vec a;
    Vec b;
    f32 len;
    f32 yaw;
    f32 pitch;

    a.x = from->x;
    a.y = from->y;
    a.z = from->z;
    b.x = to->x;
    b.y = to->y;
    b.z = to->z;
    d.x = b.x - a.x;
    d.y = b.y - a.y;
    d.z = b.z - a.z;
    len = HuSqrtf(d.x * d.x + d.z * d.z);
    if (PP_IS_ZERO(len)) {
        len = 0.0f;
        yaw = 0.0f;
        if (!(d.y > 0.0001f) && d.y < 0.0001f) {
            pitch = 0.0f;
        } else {
            pitch = 180.0f;
        }
    } else {
        if (d.x != 0.0f && d.z != 0.0f) {
            yaw = func_80105D94_pump_pump_away(d.x / d.z) * 57.29577951308232;
        } else if (d.z == 0.0f) {
            yaw = (d.x >= 0.0f) ? 90.0f : 270.0f;
        } else {
            yaw = 0.0f;
        }
        if (d.z < 0.0f) {
            yaw -= 180.0f;
        }
        if (len != 0.0f && d.y != 0.0f) {
            pitch = func_80105D94_pump_pump_away(d.y / len) * 57.29577951308232;
        } else {
            pitch = 0.0f;
        }
        yaw = PP_WRAP360(yaw);
        pitch = PP_WRAP360(pitch + 90.0f);
    }
    if (PP_IS_ZERO(pitch)) {
        pitch = 0.0f;
    }
    len = HuSqrtf(d.y * d.y + len * len);
    out->z = yaw;
    out->x = len;
}

void func_80106260_pump_pump_away(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    fontcolor = arg3 & 0xFFFF;
    print8(arg0 & 0xFFFF, arg1 & 0xFFFF, arg2);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010628C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010654C_pump_pump_away);

void func_801066F0_pump_pump_away(void) {
    omAddObj(200, 3, 0, -1, func_8010654C_pump_pump_away);
}

void func_80106724_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *first;
    PumpPumpAwaySlot34 *second;
    f32 d;

    switch (D_801116F4_pump_pump_away) {
        case 4:
            first = &D_80111978_pump_pump_away[0];
            second = &D_80111978_pump_pump_away[1];
            if (first->unk_18 - second->unk_18 > 0.0f) {
                obj->trans.y -= first->unk_20 * 0.9;
            } else {
                obj->trans.y -= second->unk_20 * 0.9;
            }
            if (obj->trans.y < -3000.0f) {
                obj->trans.y = -3000.0f;
            }
            break;
        case 6:
            if (D_80113530_pump_pump_away < 2) {
                break;
            }
        case 7:
            obj->trans.x = obj->trans.y = 0.0f;
            obj->trans.z = -1100.0f;
            break;
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 5:
            break;
    }
}

void func_8010682C_pump_pump_away(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x2E0003, 0x289);
    obj->trans.x = obj->trans.y = 0.0f;
    obj->trans.z = -1100.0f;
    obj->func = func_80106724_pump_pump_away;
}

void func_80106894_pump_pump_away(void) {
    omAddObj(250, 1, 0, -1, func_8010682C_pump_pump_away);
}

void func_801068C8_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *first;
    PumpPumpAwaySlot34 *second;
    f32 d;

    switch (D_801116F4_pump_pump_away) {
        case 4:
            first = &D_80111978_pump_pump_away[0];
            second = &D_80111978_pump_pump_away[1];
            if (first->unk_18 - second->unk_18 > 0.0f) {
                obj->trans.y -= first->unk_20 * 0.8;
            } else {
                obj->trans.y -= second->unk_20 * 0.8;
            }
            if (obj->trans.y < -3000.0f) {
                obj->trans.y = -3000.0f;
            }
            break;
        case 6:
            if (D_80113530_pump_pump_away < 2) {
                break;
            }
        case 7:
            obj->trans.x = obj->trans.y = 0.0f;
            obj->trans.z = -1290.0f;
            break;
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 5:
            break;
    }
}

void func_801069D0_pump_pump_away(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x2E0004, 0x289);
    obj->trans.x = obj->trans.y = 0.0f;
    obj->trans.z = -1290.0f;
    obj->func = func_801068C8_pump_pump_away;
}

void func_80106A38_pump_pump_away(void) {
    omAddObj(260, 1, 0, -1, func_801069D0_pump_pump_away);
}

typedef struct PumpSkyColor {
    /* 0x00 */ s32 r;
    /* 0x04 */ s32 g;
    /* 0x08 */ s32 b;
} PumpSkyColor;

typedef struct PumpSkyScroll {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
} PumpSkyScroll;

extern PumpSkyColor D_80110EB8_pump_pump_away[];
extern f32 D_801116E0_pump_pump_away;
extern f32 D_80111990_pump_pump_away;
extern f32 D_801116E4_pump_pump_away;
extern s32 D_801135E4_pump_pump_away;
extern PumpSkyScroll D_80113548_pump_pump_away;
extern u8 D_800D2008_main;
extern u8 D_800D6A90_main;
void func_8001E888_main(s16, f32, f32, s32, s32, char *, s32);

#define PPA_VTXCNT(h) (*(s16 *)&(h)->unk16[2])

void func_80106A6C_pump_pump_away(omObjData *obj) {
    Vtx *v;
    u32 i;
    PumpPumpAwaySlot34 *first;
    PumpPumpAwaySlot34 *second;
    f32 h;
    f32 d;
    f32 fr;
    s32 lvl;
    s32 pad[2];
    HmfData *hmf;

    hmf = HmfModelData[obj->model[0]].hmf;
    v = hmf->unk44[D_800D2008_main];
    switch (D_801116F4_pump_pump_away) {
        case 0:
        case 1:
        case 2:
        case 3:
            i = 0;
            if (PPA_VTXCNT(hmf) != 0) {
            loop0:
                if (i == 1 || i == 2) {
                    v->v.cn[0] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].r;
                    v->v.cn[1] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].g;
                    v->v.cn[2] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].b;
                } else {
                    v->v.cn[0] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away].r;
                    v->v.cn[1] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away].g;
                    v->v.cn[2] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away].b;
                }
                i++;
                v++;
                if (i < PPA_VTXCNT(hmf))
                    goto loop0;
            }
            break;
        case 4:
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[1], 4, 4);
            first = &D_80111978_pump_pump_away[0];
            second = &D_80111978_pump_pump_away[1];
            if (D_80111990_pump_pump_away > second->unk_18) {
                h = D_80111990_pump_pump_away;
            } else {
                h = second->unk_18;
            }
            lvl = h * 0.01;
            D_801135E4_pump_pump_away = lvl * 0.01;
            if ((func_80049F98_main() & 0xFFFF) + D_800D6A90_main == 0) {
                if (first->unk_18 - second->unk_18 > 0.0f) {
                    D_801116E0_pump_pump_away = first->unk_18 * 1.25e-05;
                    D_801116E4_pump_pump_away -= first->unk_20 * 0.08;
                } else {
                    D_801116E0_pump_pump_away = second->unk_18 * 1.25e-05;
                    D_801116E4_pump_pump_away -= second->unk_20 * 0.08;
                }
            }
            for (i = 0; i < PPA_VTXCNT(hmf); i++, v++) {
                if (i == 1 || i == 2) {
                    d = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].r - D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away].r;
                    fr = (D_801135E4_pump_pump_away + 1) * 100 - lvl;
                    d = d * (fr * 0.01);
                    v->v.cn[0] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].r - d;
                    d = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].g - D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away].g;
                    fr = (D_801135E4_pump_pump_away + 1) * 100 - lvl;
                    d = d * (fr * 0.01);
                    v->v.cn[1] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].g - d;
                    d = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].b - D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away].b;
                    fr = (D_801135E4_pump_pump_away + 1) * 100 - lvl;
                    d = d * (fr * 0.01);
                    v->v.cn[2] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].b - d;
                } else {
                    d = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 2].r - D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].r;
                    fr = (D_801135E4_pump_pump_away + 2) * 100 - (h + 10000.0f) * 0.01;
                    d = d * (fr * 0.01);
                    v->v.cn[0] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 2].r - d;
                    d = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 2].g - D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].g;
                    fr = (D_801135E4_pump_pump_away + 2) * 100 - (h + 10000.0f) * 0.01;
                    d = d * (fr * 0.01);
                    v->v.cn[1] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 2].g - d;
                    d = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 2].b - D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 1].b;
                    fr = (D_801135E4_pump_pump_away + 2) * 100 - (h + 10000.0f) * 0.01;
                    d = d * (fr * 0.01);
                    v->v.cn[2] = D_80110EB8_pump_pump_away[D_801135E4_pump_pump_away + 2].b - d;
                }
            }
        case 5:
            func_8001E888_main(obj->model[0], D_801116E4_pump_pump_away, D_801116E4_pump_pump_away, D_80113548_pump_pump_away.unk0, D_80113548_pump_pump_away.unk2, "dammy_0-sky_b_2", 0);
            break;
        case 6:
            if (D_80113530_pump_pump_away < 2) {
                break;
            }
        case 7:
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[1], 4, 0);
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80107338_pump_pump_away);

void func_8010745C_pump_pump_away(void) {
    omSetStatBit(omAddObj(100, 2, 0, -1, func_80107338_pump_pump_away), 0xA0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010749C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010775C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010780C_pump_pump_away);

void func_801078B4_pump_pump_away(void) {
    omAddObj(950, 1, 0, -1, func_8010780C_pump_pump_away)->work[0] = 0;
}

void func_801078EC_pump_pump_away(omObjData *src) {
    PumpPumpAwaySlot *slot;
    s32 i;

    for (i = 0; i < 20; i++) {
        slot = &D_801117E0_pump_pump_away[i];
        if (slot->unk_00 == 0) {
            slot->unk_00 = 1;
            slot->unk_0C->trans.x = src->trans.x;
            slot->unk_0C->trans.y = src->trans.y + 50.0f;
            slot->unk_0C->trans.z = src->trans.z + 50.0f;
            slot->unk_08 = 0;
            return;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80107964_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80107A8C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80107B40_pump_pump_away);

void func_80107E5C_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x1f4, 1, 1, -1, func_80107B40_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80107EB8_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010811C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_801082AC_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80108358_pump_pump_away);

void func_80108504_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x258, 1, 2, -1, func_80108358_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80108560_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80108810_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80108B0C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80108CFC_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80108E74_pump_pump_away);

void func_80108FA8_pump_pump_away(void) {
    omAddObj(900, 2, 0, -1, func_80108E74_pump_pump_away)->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80108FE0_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010921C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80109280_pump_pump_away);

void func_80109470_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x2ee, 1, 2, -1, func_80109280_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_801094CC_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_801098E0_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_801099D4_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80109A50_pump_pump_away);

void func_80109B48_pump_pump_away(void) {
    omAddObj(740, 1, 2, -1, func_80109A50_pump_pump_away)->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80109B80_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80109C30_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80109D74_pump_pump_away);

void func_80109E3C_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 14; i++) {
        omAddObj(0x2f8, 1, 0, -1, func_80109D74_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80109E98_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010A150_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010A390_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010A3F0_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010A468_pump_pump_away);

extern s16 D_8011110C_pump_pump_away;
extern s16 D_8011110E_pump_pump_away;
extern s32 D_80111110_pump_pump_away;
void func_8010A3F0_pump_pump_away(omObjData *);
void func_8010A468_pump_pump_away(void);
void func_8004AE00_main(s16, s32);

#define PUMP_WRAP(a) ((a) >= 360.0f ? (a) - 360.0f : (a) < 0.0f ? (a) + 360.0f \
                                                                : (a))

void func_8010A570_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[obj->work[0]];
    f32 a;
    s16 snd;
    f32 *cam;

    switch (slot->unk_04) {
        case 0:
            if (slot->unk_18 < 2000.0f) {
                slot->unk_20 += 0.2;
                slot->unk_18 = slot->unk_20 * slot->unk_20 + slot->unk_18;
            } else {
                slot->unk_18 = slot->unk_20 * slot->unk_20 + slot->unk_18;
                slot->unk_04 = 1;
                slot->unk_2C = (u8)(rand8() % 7) * 15;
            }
            func_8010A3F0_pump_pump_away(obj);
            break;
        case 1:
            slot->unk_20 = 10.6f;
            slot->unk_18 = slot->unk_20 * slot->unk_20 + slot->unk_18;
            if (--slot->unk_14 <= 0) {
                slot->unk_14 = 0;
                if (D_80111978_pump_pump_away[obj->work[0] ^ 1].unk_14 == 0) {
                    slot->unk_04 = 3;
                } else {
                    slot->unk_04 = 2;
                }
            } else if (slot->unk_14 < 20) {
                obj->trans.y -= slot->unk_30;
            } else {
                a = PUMP_WRAP(slot->unk_2C + (u8)(rand8() % 10));
                slot->unk_2C = a;
                obj->trans.y += sindf(a) * 3.0;
                slot->unk_30 = (obj->trans.y - 200.0f) * 0.05;
            }
            func_8010A3F0_pump_pump_away(obj);
            break;
        case 2:
            if (slot->unk_20 > 0.0f) {
                slot->unk_20 -= 0.4;
                slot->unk_18 = slot->unk_20 * slot->unk_20 + slot->unk_18;
                if (slot->unk_20 <= 0.0f) {
                    slot->unk_18 = (f32)(101 - (s32)slot->unk_18 % 100) + slot->unk_18;
                }
                func_8010A3F0_pump_pump_away(obj);
                break;
            }
            if (D_80111110_pump_pump_away == 0 && slot->unk_20 < -1.2) {
                snd = HuAudFXPlay(0x360);
                if (obj->work[0] != 0) {
                    func_8004AE00_main(snd, 0x60);
                } else {
                    func_8004AE00_main(snd, 0x20);
                }
                D_80111110_pump_pump_away = 1;
            }
            if (obj->trans.y < -200.0f) {
                slot->unk_24 = 1;
            }
            if (obj->trans.y <= -3000.0f) {
                obj->trans.y = -3000.0f;
            } else {
                obj->trans.y -= slot->unk_20 * slot->unk_20;
                slot->unk_20 -= 0.2;
            }
            break;
        case 3:
            if (slot->unk_20 > 0.0f) {
                slot->unk_20 -= 0.3;
                slot->unk_18 = slot->unk_20 * slot->unk_20 + slot->unk_18;
                if (slot->unk_20 <= 0.0f) {
                    slot->unk_18 = (f32)(101 - (s32)slot->unk_18 % 100) + slot->unk_18;
                    func_8010A468_pump_pump_away();
                }
                func_8010A3F0_pump_pump_away(obj);
                break;
            }
            slot->unk_04 = 10;
            break;
        case 10:
            if (obj->trans.y < 0.0f) {
                slot->unk_24 = 1;
            }
            if (D_8011110C_pump_pump_away <= 0) {
                if (D_8011110E_pump_pump_away == 0) {
                    D_80113518_pump_pump_away = 1;
                    D_8011351C_pump_pump_away = obj->work[0];
                    obj->trans.y -= slot->unk_20 * slot->unk_20;
                    slot->unk_20 = -2.0f;
                    D_8011110E_pump_pump_away = 1;
                } else {
                    obj->trans.y -= slot->unk_20 * slot->unk_20;
                    cam = (f32 *)&D_80113518_pump_pump_away;
                    obj->rot.z = PUMP_WRAP(cam[2] + 180.0f);
                }
            } else {
                D_8011110C_pump_pump_away--;
                obj->trans.y -= slot->unk_20 * slot->unk_20;
                slot->unk_20 -= 0.2;
            }
            break;
    }
    if (D_80113530_pump_pump_away >= 2) {
        obj->trans.y = 2000.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010AD24_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010ADA0_pump_pump_away);

void func_8010AE40_pump_pump_away(omObjData *obj) {
    switch (D_80111978_pump_pump_away[obj->work[0]].unk_00) {
        case 0:
            func_8010A390_pump_pump_away();
            break;
        case 1:
            func_8010AD24_pump_pump_away();
            break;
        case 99:
            func_8010ADA0_pump_pump_away();
            break;
    }
}

void func_8010AED4_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[obj->work[0]];

    if (slot->unk_00 == 99) {
        obj->trans.y = 200.0f;
    } else if (slot->unk_04 == 2) {
        obj->trans.y = 950.0f;
        slot->unk_08 = 20;
    } else if (slot->unk_04 == 10) {
        obj->trans.y = 1000.0f;
        obj->rot.z = 0.0f;
        slot->unk_08 = 10;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010AF70_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010B274_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010B370_pump_pump_away);

void func_8010B5D4_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x2bc, 1, 1, -1, func_8010B370_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010B630_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010B898_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010BC14_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010BD80_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010BF14_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010C060_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010C1C8_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010C3E0_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010C4D0_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010C6E4_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010CBF0_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010CCBC_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010CDF4_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010CEE8_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010D1B8_pump_pump_away);

void func_8010D458_pump_pump_away(void) {
    omAddObj(765, 1, 0, -1, func_8010D1B8_pump_pump_away);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010D48C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010D620_pump_pump_away);

void func_8010D6C0_pump_pump_away(void) {
    omAddObj(770, 1, 0, -1, func_8010D620_pump_pump_away);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010D6F4_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010D95C_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010DC68_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010DD24_pump_pump_away);

void func_8010E098_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x30c, 2, 1, -1, func_8010DD24_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010E0F4_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010E45C_pump_pump_away);

void func_8010E65C_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x2f9, 1, 1, -1, func_8010E45C_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010E6B8_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010E98C_pump_pump_away);

void func_8010EB68_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x2fa, 1, 0, -1, func_8010E98C_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010EBC4_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010F024_pump_pump_away);

void func_8010F20C_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        omAddObj(0x2fa, 1, 0, -1, func_8010F024_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010F268_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010F688_pump_pump_away);

void func_8010F8A4_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        omAddObj(0x2fb, 1, 0, -1, func_8010F688_pump_pump_away)->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010F900_pump_pump_away);

void func_8010FA20_pump_pump_away(void) {
}

void func_8010FA28_pump_pump_away(omObjData *obj) {
    if (D_801116FC_pump_pump_away > 0) {
        D_801116FC_pump_pump_away--;
    } else {
        D_801116F8_pump_pump_away = 1;
        obj->func = (void *)func_8010FA20_pump_pump_away;
    }
}

void func_8010FA64_pump_pump_away(omObjData *obj) {
    if (GMesStatGet() & 2) {
        D_801116FC_pump_pump_away = 20;
        obj->func = func_8010FA28_pump_pump_away;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010FAA8_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010FB70_pump_pump_away);

void func_8010FC64_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];

    if (D_801116FC_pump_pump_away > 0) {
        D_801116FC_pump_pump_away--;
    } else {
        if (first->unk_18 == second->unk_18) {
            GMesCreate(0x20);
            HuAudSeqPlay(0x6C);
            D_801116FC_pump_pump_away = 0x90;
        } else {
            func_8010FB70_pump_pump_away(obj);
        }
        obj->func = func_8010FA64_pump_pump_away;
    }
}

void func_8010FCF8_pump_pump_away(omObjData *obj) {
    if (D_801116FC_pump_pump_away > 0) {
        D_801116FC_pump_pump_away--;
    } else {
        D_801116F8_pump_pump_away = 1;
        obj->func = func_8010FC64_pump_pump_away;
    }
}

void func_8010FD34_pump_pump_away(omObjData *obj) {
    if (GMesStatGet() == 0) {
        if (D_801116FC_pump_pump_away > 0) {
            D_801116FC_pump_pump_away--;
        } else {
            D_801116F8_pump_pump_away = 1;
            obj->func = func_8010FC64_pump_pump_away;
        }
    }
}

void func_8010FD94_pump_pump_away(omObjData *obj) {
    if (D_801116FC_pump_pump_away > 0) {
        D_801116FC_pump_pump_away--;
    } else if (func_8010FAA8_pump_pump_away() != 0) {
        GMesCreate(0x1B);
        D_801116F8_pump_pump_away = 1;
        D_801116FC_pump_pump_away = 15;
        obj->func = func_8010FD34_pump_pump_away;
    } else {
        D_801116FC_pump_pump_away = 0;
        D_801116F8_pump_pump_away = 2;
        obj->func = func_8010FC64_pump_pump_away;
    }
}

void func_8010FE2C_pump_pump_away(omObjData *obj) {
    if (GMesStatGet() == 0) {
        D_801116FC_pump_pump_away = 15;
        obj->func = func_8010FD94_pump_pump_away;
    }
}

void func_8010FE6C_pump_pump_away(omObjData *obj) {
    GMesCreate(0x10);
    D_801116FC_pump_pump_away = 75;
    HuAudSeqFadeOut(120);
    obj->func = func_8010FE2C_pump_pump_away;
}

void func_8010FEB4_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];

    if (first->unk_24 == 2 && second->unk_24 == first->unk_24) {
        D_801116F8_pump_pump_away = 1;
        obj->func = func_8010FE6C_pump_pump_away;
    }
}

void func_8010FEF8_pump_pump_away(omObjData *obj) {
    if (D_80113530_pump_pump_away == -1) {
        D_801116F8_pump_pump_away = 1;
        obj->func = func_8010FEB4_pump_pump_away;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010FF28_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_8010FF70_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80110034_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_801100F0_pump_pump_away);

void func_80110260_pump_pump_away(omObjData *obj) {
    if (D_801116FC_pump_pump_away != 0) {
        D_801116FC_pump_pump_away--;
    } else {
        obj->func = func_80110034_pump_pump_away;
    }
}

void func_80110290_pump_pump_away(omObjData *obj) {
    if (D_801116FC_pump_pump_away != 0) {
        D_801116FC_pump_pump_away--;
    } else {
        D_801116FC_pump_pump_away = 0;
        func_801100F0_pump_pump_away();
        obj->func = func_80110260_pump_pump_away;
    }
}

void func_801102E4_pump_pump_away(omObjData *obj) {
    if (D_801116FC_pump_pump_away != 0) {
        func_8003F578_main((D_801116FC_pump_pump_away-- + 28) / 30);
    } else {
        func_8003F5C0_main();
        D_801116FC_pump_pump_away = 90;
        obj->func = func_80110290_pump_pump_away;
        D_801116F8_pump_pump_away = 1;
        D_800D6A58_main = 1;
    }
}

void func_8011038C_pump_pump_away(omObjData *obj) {
    GMesCreate(0x1A, 0xA, 0xA0, 0x1C);
    D_801116FC_pump_pump_away = 0x12D;
    obj->func = func_801102E4_pump_pump_away;
}

void func_801103D8_pump_pump_away(omObjData *obj) {
    if (++D_80111118_pump_pump_away == 33) {
        HuAudSeqPlay(0x2E);
    }
    if (GMesStatGet() == 0 || (GMesStatGet() & 2)) {
        obj->func = func_8011038C_pump_pump_away;
        D_801116F8_pump_pump_away = 1;
    }
}

void func_80110458_pump_pump_away(omObjData *obj) {
    GMesCreate(5);
    obj->func = func_801103D8_pump_pump_away;
    D_801116F8_pump_pump_away = 1;
}

void func_80110498_pump_pump_away(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_801104BC_pump_pump_away(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_80110498_pump_pump_away;
    }
}

void func_801104F4_pump_pump_away(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_801104BC_pump_pump_away;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8011054C_pump_pump_away(void) {
    D_801116F4_pump_pump_away += D_801116F8_pump_pump_away;
    D_801116F8_pump_pump_away = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80110574_pump_pump_away);

void func_801105D8_pump_pump_away(void) {
    PumpPumpAwaySlot38 *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_80113438_pump_pump_away[i];
        slot->unk_00 = -1;
        slot->unk_04 = 0;
        slot->unk_08 = 0;
        slot->unk_0C = 0;
        slot->unk_10 = 0;
        slot->unk_14 = 0;
        slot->unk_1C = 0;
        slot->unk_20 = 0;
        slot->unk_24 = 0;
        slot->unk_30 = 0;
    }
}

void func_80110638_pump_pump_away(void) {
    PumpPumpAwaySlot10 *slot;
    s32 i;

    for (i = 0; i < 2; i++) {
        slot = &D_80113570_pump_pump_away[i];
        slot->unk_00 = -1;
    }
}

void func_8011066C_pump_pump_away(void) {
    PumpPumpAwaySlot *slot;
    s32 i;

    for (i = 0; i < 2; i++) {
        slot = &D_801117C0_pump_pump_away[i];
        slot->unk_00 = -1;
        slot->unk_04 = 0;
        slot->unk_08 = 0;
        slot->unk_0C = 0;
    }
}

void func_801106AC_pump_pump_away(void) {
    PumpPumpAwaySlot34 *slot;
    s32 i;

    for (i = 0; i < 2; i++) {
        slot = &D_80111978_pump_pump_away[i];
        slot->unk_00 = -1;
        slot->unk_04 = 0;
        slot->unk_08 = 0;
        slot->unk_0C = 0;
        slot->unk_10 = 0;
        slot->unk_14 = 0;
        slot->unk_18 = 0;
        slot->unk_1C = 0;
        slot->unk_20 = 0;
        slot->unk_24 = 0;
        slot->unk_2C = 0;
    }
}

void func_80110718_pump_pump_away(void) {
    PumpPumpAwayMeter *gauge;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        gauge = &D_80111758_pump_pump_away[i];
        gauge->unk00 = -1;
        gauge->unk04 = 0;
        gauge->unk0C = 0;
        gauge->unk08 = 0;
        gauge->unk30 = 0;
        for (j = 0; j < 8; j++) {
            gauge->unk10[j] = 0;
        }
    }
}

void func_8011078C_pump_pump_away(void) {
    PumpPumpAwaySlot8 *slot;
    s32 i;

    for (i = 0; i < 2; i++) {
        slot = &D_80113400_pump_pump_away[i];
        slot->unk_00 = -1;
        slot->unk_04 = 0;
    }
}

void func_801107C4_pump_pump_away(void) {
    D_80113518_pump_pump_away = -1;
    D_8011351C_pump_pump_away = -1;
    D_80113520_pump_pump_away = 0;
}

void func_801107E4_pump_pump_away(void) {
    PumpPumpAwaySlot *slot;
    s32 i;

    for (i = 0; i < 20; i++) {
        slot = &D_801117E0_pump_pump_away[i];
        slot->unk_00 = -1;
        slot->unk_04 = 0;
        slot->unk_08 = 0;
        slot->unk_0C = 0;
    }
}

void func_80110824_pump_pump_away(void) {
    PumpPumpAwaySlot *slot;
    s32 i;

    for (i = 0; i < 2; i++) {
        slot = &D_80113418_pump_pump_away[i];
        slot->unk_00 = -1;
        slot->unk_04 = 0;
        slot->unk_08 = 0;
        slot->unk_0C = 0;
    }
    D_801116EA_pump_pump_away = 0;
}

void func_80110868_pump_pump_away(void) {
    D_801135D8_pump_pump_away = -1;
    D_801135DC_pump_pump_away = 0;
    D_801135E0_pump_pump_away = 0;
}

void func_80110888_pump_pump_away(void) {
    PumpPumpAwaySlot14 *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_80111920_pump_pump_away[i];
        slot->unk_00 = -1;
        slot->unk_04 = 0;
        slot->unk_08 = 0;
        slot->unk_0C = 0;
        slot->unk_10 = 0;
    }
    D_801116EC_pump_pump_away = 0;
}

void func_801108D8_pump_pump_away(void) {
    PumpPumpAwaySlot *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_801135E8_pump_pump_away[i];
        slot->unk_00 = -1;
        slot->unk_04 = 0;
        slot->unk_08 = 0;
        slot->unk_0C = 0;
    }
    D_801116EE_pump_pump_away = 0;
}

void func_8011091C_pump_pump_away(void) {
    PumpPumpAwayGauge *gauge;
    s32 i;

    for (i = 0; i < 6; i++) {
        gauge = &D_80111710_pump_pump_away[i];
        gauge->unk_00 = -1;
        gauge->unk_04 = 0;
        gauge->unk_08 = 1.0f;
    }
    D_801116F0_pump_pump_away = 0;
}

void func_8011096C_pump_pump_away(void) {
    PumpPumpAwayGauge *gauge;
    s32 i;

    for (i = 0; i < 6; i++) {
        gauge = &D_801119E8_pump_pump_away[i];
        gauge->unk_00 = -1;
        gauge->unk_04 = 0;
        gauge->unk_08 = 1.0f;
    }
    D_801116F2_pump_pump_away = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_801109BC_pump_pump_away);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", func_80110A78_pump_pump_away);

void func_80110B34_pump_pump_away(omObjData *obj) {
    func_80110A78_pump_pump_away();
    WipeCreateIn(0xFF, 16);
    obj->func = func_80110574_pump_pump_away;
    omAddObj(0x32, 0, 0, -1, func_8010F900_pump_pump_away);
    omAddObj(800, 0, 0, -1, func_80110458_pump_pump_away);
}

void func_80110BB0_pump_pump_away(void) {
}

typedef struct CamViewDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} CamViewDef; // sizeof 0x2C
extern CamViewDef D_8011111C_pump_pump_away[];
void func_80110BB8_pump_pump_away(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 1;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8011111C_pump_pump_away[i].scissor[0], D_8011111C_pump_pump_away[i].scissor[1], D_8011111C_pump_pump_away[i].scissor[2], D_8011111C_pump_pump_away[i].scissor[3]);
        ViewportSet(i, D_8011111C_pump_pump_away[i].viewport[0], D_8011111C_pump_pump_away[i].viewport[1], D_8011111C_pump_pump_away[i].viewport[2], D_8011111C_pump_pump_away[i].viewport[3], D_8011111C_pump_pump_away[i].viewport[4], D_8011111C_pump_pump_away[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8011111C_pump_pump_away[i].fov, 80.0f, 8000.0f);
    }
}

void func_80110D28_pump_pump_away(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x64);
    omInitObjMan(0x64, 0);
    func_8004A208_main();
    func_80110BB8_pump_pump_away();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 90.0f, 560.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(&D_801116D8_pump_pump_away, 0);
    func_80045010_main(&D_801116D8_pump_pump_away, 1);
    omAddObj(0x3E8, 0, 0, -1, func_80110B34_pump_pump_away);
    omAddObj(0x3E8, 0, 0, -1, func_801104F4_pump_pump_away);
    func_80105C54_pump_pump_away();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", D_801116D8_pump_pump_away);
