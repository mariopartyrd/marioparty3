#include "common.h"

typedef struct PumpPumpAwayResult {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 side;
    /* 0x08 */ f32 angle;
    /* 0x0C */ omObjData *obj;
} PumpPumpAwayResult; // sizeof 0x10

extern PumpPumpAwayResult D_80113518_pump_pump_away;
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
void func_8010FEB4_pump_pump_away(omObjData *obj);

extern s32 D_801116FC_pump_pump_away;
void func_80110034_pump_pump_away(omObjData *obj);

void func_8010654C_pump_pump_away(omObjData *);

void func_8010682C_pump_pump_away(omObjData *obj);

void func_801069D0_pump_pump_away(omObjData *obj);

void func_8010780C_pump_pump_away(omObjData *);

void func_80108E74_pump_pump_away(omObjData *);

void func_80109A50_pump_pump_away(omObjData *obj);

void func_8010D1B8_pump_pump_away(omObjData *);

void func_8010D620_pump_pump_away(omObjData *);

void func_8010FC64_pump_pump_away(omObjData *obj);

void func_801103D8_pump_pump_away(omObjData *obj);

void func_8010FD94_pump_pump_away(omObjData *obj);

typedef struct PumpPumpAwaySlot {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ f32 unk_08;
    /* 0x0C */ omObjData *unk_0C;
} PumpPumpAwaySlot; // sizeof 0x10

typedef struct PumpPumpAwayCount {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
} PumpPumpAwayCount; // sizeof 0x10

typedef struct PumpPumpAwaySign {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ f32 unk_08;
    /* 0x0C */ s32 unk_0C;
} PumpPumpAwaySign; // sizeof 0x10

typedef struct PumpPumpAwayTexture {
    /* 0x00 */ char unk00[0x8];
    /* 0x08 */ void *pixels;
    /* 0x0C */ void *palette;
} PumpPumpAwayTexture; // sizeof 0x10

extern PumpPumpAwayCount D_801117C0_pump_pump_away[2];

extern PumpPumpAwaySlot D_801117E0_pump_pump_away[20];

extern PumpPumpAwaySign D_80113418_pump_pump_away[2];
extern s16 D_801116EA_pump_pump_away;

typedef struct PumpPumpAwayDrop {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ f32 unk_0C;
} PumpPumpAwayDrop; // sizeof 0x10

extern PumpPumpAwayDrop D_801135E8_pump_pump_away[4];
extern s16 D_801116EE_pump_pump_away;

typedef struct PumpPumpAwaySlot38 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ omObjData *unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ s32 unk_10;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
} PumpPumpAwaySlot38; // sizeof 0x38

extern PumpPumpAwaySlot38 D_80113438_pump_pump_away[4];

typedef struct PumpPumpAwaySlot10 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 toggle;
    /* 0x0C */ s32 player;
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
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ omObjData *unk_28;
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
    /* 0x0C */ f32 unk_0C;
    /* 0x10 */ f32 unk_10;
} PumpPumpAwaySlot14; // sizeof 0x14

extern PumpPumpAwaySlot14 D_80111920_pump_pump_away[4];
extern s16 D_801116EC_pump_pump_away;

void func_801102E4_pump_pump_away(omObjData *obj);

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

void func_80109D74_pump_pump_away(omObjData *obj);

void func_8010B370_pump_pump_away(omObjData *);

void func_8010DD24_pump_pump_away(omObjData *);

void func_8010E45C_pump_pump_away(omObjData *);

void func_8010E98C_pump_pump_away(omObjData *);

void func_8010F024_pump_pump_away(omObjData *);

void func_8010F688_pump_pump_away(omObjData *);

void func_80107338_pump_pump_away(omObjData *obj);

void func_801100F0_pump_pump_away(void);

void func_80106724_pump_pump_away(omObjData *obj);

void func_801068C8_pump_pump_away(omObjData *obj);

typedef struct PumpPumpAwayMeter {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ PumpPumpAwayTexture *unk0C;
    /* 0x10 */ s32 unk10[8];
    /* 0x30 */ s32 unk30;
} PumpPumpAwayMeter; // sizeof 0x34
extern PumpPumpAwayMeter D_80111758_pump_pump_away[2];

void func_80110A78_pump_pump_away(void);
void func_8010F900_pump_pump_away(omObjData *obj);
void func_80110574_pump_pump_away(omObjData *obj);

extern s32 D_80111118_pump_pump_away;
void func_8011038C_pump_pump_away(omObjData *obj);

void func_8010A390_pump_pump_away(omObjData *obj);
void func_8010AD24_pump_pump_away(omObjData *obj);
void func_8010ADA0_pump_pump_away(omObjData *obj);

void func_8010FB70_pump_pump_away(omObjData *);

s32 func_8010FAA8_pump_pump_away(void);

void func_80108FE0_pump_pump_away(omObjData *obj);

void func_80109B80_pump_pump_away(omObjData *obj);

typedef struct PumpFade {
    s32 state;
    s32 sprite;
    s32 model;
    PumpPumpAwayTexture *tex;
    s32 alpha;
    s32 wait;
} PumpFade;

void func_80107964_pump_pump_away(omObjData *obj);

void func_8010D6F4_pump_pump_away(omObjData *);
void func_8010D95C_pump_pump_away(omObjData *);

typedef struct PumpPlayer38 {
    s32 unk00;
    omObjData *obj;
    char pad08[0x18];
    s32 unk20;
    char pad24[0x14];
} PumpPlayer38;
void func_8010FF70_pump_pump_away(omObjData *);
extern s32 D_801119E4_pump_pump_away;

extern s32 D_80111700_pump_pump_away;
extern s32 D_80111704_pump_pump_away;
extern s32 D_80111708_pump_pump_away;

void func_8010CBF0_pump_pump_away(void);

void func_80109C30_pump_pump_away(omObjData *);

extern s32 D_8011199C_pump_pump_away;

void func_801099D4_pump_pump_away(omObjData *);

typedef struct PumpSlotHead {
    s32 id;
    s32 unk4;
    s32 unk8;
} PumpSlotHead;
void func_80109E98_pump_pump_away(omObjData *);
void func_8010A150_pump_pump_away(omObjData *);
void func_8010AF70_pump_pump_away(omObjData *);

void func_800335BC_main(char *, void *);
void func_8004AE00_main(s16, s32);
typedef struct PumpSkyScroll {
    /* 0x00 */ u16 unk0;
    /* 0x02 */ u16 unk2;
} PumpSkyScroll;
extern PumpSkyScroll D_80113548_pump_pump_away;
extern f32 D_801116E0_pump_pump_away;
extern f32 D_801116E4_pump_pump_away;
extern s32 D_801135E4_pump_pump_away;
void func_80106A6C_pump_pump_away(omObjData *obj);

void func_80034048_main(s16, s16);

extern s16 D_800EC1B8_minigame;
extern u16 D_800EC280_minigame;
extern s16 D_800EBE28_minigame;
void func_80110BB8_pump_pump_away(void);
extern const s16 D_801116D8_pump_pump_away[];

extern u16 D_80111114_pump_pump_away;
void func_80105EE4_pump_pump_away(Vec *from, Vec *to, Vec *out);

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8011111C_pump_pump_away[];

void func_8010E6B8_pump_pump_away(omObjData *obj);
void func_8010E0F4_pump_pump_away(omObjData *obj);
void func_8010EBC4_pump_pump_away(omObjData *obj);
void func_8010F268_pump_pump_away(omObjData *obj);
void func_8010921C_pump_pump_away(omObjData *obj);
extern Vec D_80111004_pump_pump_away[];
extern f32 D_80110F9C_pump_pump_away[];

extern f32 D_80110E74_pump_pump_away;

void func_8010B630_pump_pump_away(omObjData *obj);
void func_8010B898_pump_pump_away(omObjData *obj);
void func_8010BC14_pump_pump_away(omObjData *obj);
void func_8010BD80_pump_pump_away(omObjData *obj);
void func_8010BF14_pump_pump_away(omObjData *obj);
void func_8010C060_pump_pump_away(omObjData *obj);
void func_8010C1C8_pump_pump_away(omObjData *obj);
void func_8010C3E0_pump_pump_away(omObjData *obj);

Gfx **func_80105B6C_pump_pump_away(Gfx **gfxp, u8 alpha);
extern u16 D_80110FDC_pump_pump_away[][2];
extern u16 D_80110FE4_pump_pump_away[][2];

void func_8001F974_main(s16, s16);
s16 func_8000B5BC_main(s32);
void func_80032FC0_main(s16, s32, s32);
extern Vec D_80110EA0_pump_pump_away[];
void func_8010B274_pump_pump_away(omObjData *obj);

typedef struct PumpPumpAwayTimer {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s16 digitSprite;
    /* 0x06 */ s16 iconSprite;
    /* 0x08 */ s16 group;
    /* 0x0A */ s16 icon;
    /* 0x0C */ s32 digit[3];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ char unk1E[2];
    /* 0x20 */ s32 size;
    /* 0x24 */ s32 shrink;
} PumpPumpAwayTimer; // sizeof 0x28

extern PumpPumpAwayTimer D_801135B0_pump_pump_away;
void func_8000BE5C_main(u16, f32, f32);
void func_8000BC48_main(u16, s32);
s32 func_8010CCBC_pump_pump_away(void);
void func_8010CDF4_pump_pump_away(omObjData *obj);
extern s16 D_801135CC_pump_pump_away;
void func_8010CEE8_pump_pump_away(omObjData *obj);

extern f32 D_8011102C_pump_pump_away[];
extern s32 D_80113528_pump_pump_away;
extern s32 D_8011352C_pump_pump_away;
extern Vec D_80110F6C_pump_pump_away[];
void func_80107A8C_pump_pump_away(omObjData *obj);
extern Vec D_80110FC4_pump_pump_away[];
void func_8010628C_pump_pump_away(omObjData *);
void func_801082AC_pump_pump_away(omObjData *);
void func_80088800_main(f32 *, f32, f32, f32);
typedef struct PumpCloud {
    /* 0x00 */ s32 state;
    /* 0x04 */ u16 height;
    /* 0x08 */ s32 hidden;
} PumpCloud;

Gfx **func_80105B6C_pump_pump_away(Gfx **gfxp, u8 alpha);
extern u16 D_80110FDC_pump_pump_away[][2];
extern u16 D_80110FE4_pump_pump_away[][2];

void func_8001F974_main(s16, s16);
s16 func_8000B5BC_main(s32);
void func_80032FC0_main(s16, s32, s32);
extern Vec D_80110EA0_pump_pump_away[];
void func_8010B274_pump_pump_away(omObjData *obj);

void func_8000BE5C_main(u16, f32, f32);
void func_8000BC48_main(u16, s32);
s32 func_8010CCBC_pump_pump_away(void);
void func_8010CDF4_pump_pump_away(omObjData *obj);
void func_8010CEE8_pump_pump_away(omObjData *obj);

extern f32 D_8011102C_pump_pump_away[];
extern s32 D_80113528_pump_pump_away;
extern s32 D_8011352C_pump_pump_away;
extern Vec D_80110F6C_pump_pump_away[];
void func_80107A8C_pump_pump_away(omObjData *obj);

extern Vec D_80110E70_pump_pump_away[];
void func_80088800_main(f32 *, f32, f32, f32);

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

Gfx **func_80105B6C_pump_pump_away(Gfx **gfx, u8 alpha) {
    Gfx *g = *gfx;

    gDPSetPrimColor(g++, 0, 0, 255, 255, 255, alpha);
    *gfx = g;
    return gfx;
}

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
    s32 region;
    s32 n;
    f32 t;

    if (x > 1.0f) {
        region = 1;
        x = 1.0f / x;
    } else if (x < -1.0f) {
        region = -1;
        x = 1.0f / x;
    } else {
        region = 0;
    }
    t = 0.0f;
    for (n = 6; n > 0; n--) {
        t = n * n * x * x / (n * 2 + 1 + t);
    }
    if (t != -1.0f) {
        if (region > 0) {
            return 1.5707963267948966 - x / (t + 1.0f);
        }
        if (region < 0) {
            return -1.5707963267948966 - x / (t + 1.0f);
        }
        return x / (t + 1.0f);
    }
    return 0.0f;
}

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

void func_8010628C_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *first;
    PumpPumpAwaySlot34 *second;
    PumpPumpAwaySlot34 *slot;
    f32 dist;
    s32 i;

    switch (D_801116F4_pump_pump_away) {
        case 4:
            first = &D_80111978_pump_pump_away[0];
            second = &D_80111978_pump_pump_away[1];
            if (first->unk_18 - second->unk_18 > 0.0f) {
                obj->trans.y -= first->unk_20;
            } else {
                obj->trans.y -= second->unk_20;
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
            obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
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
    for (i = 1; i < 3; i++) {
        slot = &D_80111978_pump_pump_away[i];
        dist = slot[-1].unk_28->trans.y - obj->trans.y - 200.0f;
        if ((dist > 1000.0f) | (dist < -100.0f)) {
            func_8001C258_main(obj->model[i], 4, 4);
        } else {
            func_8001C258_main(obj->model[i], 4, 0);
            dist = 3.0 - dist * 0.003;
            if (dist >= 3.0) {
                dist = 3.0f;
            }
        }
        Hu3DModelPosSet(obj->model[i], D_80110EA0_pump_pump_away[i - 1].x, obj->trans.y + 1.0, D_80110EA0_pump_pump_away[i - 1].z + 0.0f);
        Hu3DModelScaleSet(obj->model[i], dist, dist, dist);
    }
}

void func_8010654C_pump_pump_away(omObjData *obj) {
    s32 i;

    obj->model[0] = func_8000B108_main(0x2E0000, 0x289);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    for (i = 1; i < 3; i++) {
        obj->model[i] = func_8000B0A0_main(0, 0xC9);
        func_8001C2FC_main(obj->model[i], 0x80000000, 0);
        func_8001C448_main(obj->model[i]);
        func_8001C514_main(obj->model[i]);
        func_80088800_main(HmfModelData[obj->model[i]].mtx, 0.0f, 1.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i], 3.0f, 3.0f, 3.0f);
        Hu3DModelPosSet(obj->model[i], D_80110EA0_pump_pump_away[i - 1].x, obj->trans.y + 1.0, D_80110EA0_pump_pump_away[i - 1].z + 0.0f);
    }
    obj->func = func_8010628C_pump_pump_away;
}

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
extern PumpSkyColor D_80110EB8_pump_pump_away[];
extern f32 D_80111990_pump_pump_away;
extern u8 D_800D2008_main;
extern s32 D_800A178C_main[][6];
omObjData *func_80045EF4_main(u32, s16);
extern u8 D_800D6A90_main;
void func_8001E888_main(s16, f32, f32, s32, s32, char *, s32);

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
            if (hmf->unk18 != 0) {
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
                if (i < hmf->unk18)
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
            for (i = 0; i < hmf->unk18; i++, v++) {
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

void func_80107338_pump_pump_away(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x2E0001, 0x289);
    obj->model[1] = func_8000B108_main(0x2E0002, 0x289);
    func_8001C2FC_main(obj->model[0], 0x20000, 0x20000);
    func_8001C448_main(obj->model[0]);
    func_8001C954_main(obj->model[0]);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 0);
    func_800335BC_main("m213_back_DEF", (u8 *)&D_80113548_pump_pump_away);
    obj->trans.x = obj->trans.y = 0.0f;
    obj->trans.z = -1300.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    D_801116E0_pump_pump_away = 0.0f;
    D_801116E4_pump_pump_away = 0.0f;
    D_801135E4_pump_pump_away = 0;
    obj->func = func_80106A6C_pump_pump_away;
}

void func_8010745C_pump_pump_away(void) {
    omSetStatBit(omAddObj(100, 2, 0, -1, func_80107338_pump_pump_away), 0xA0);
}

void func_8010749C_pump_pump_away(Gfx **gfxp) {
    PumpFade *fade = (PumpFade *)&D_80113530_pump_pump_away;
    Gfx *gfx;
    s32 i;
    s32 j;

    if (fade->state != -1) {
        if (fade->alpha < 255) {
            gfxp = func_80105AA0_pump_pump_away(gfxp);
            gfxp = func_80105B6C_pump_pump_away(gfxp, fade->alpha);
        } else {
            gfxp = func_801059BC_pump_pump_away(gfxp);
        }
        gfx = *gfxp;
        gDPSetTextureLUT(gfx++, G_TT_RGBA16);
        gDPLoadTLUT_pal16(gfx++, 0, fade->tex->palette);
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 5; j++) {
                gDPLoadTextureTile_4b(gfx++, fade->tex->pixels, G_IM_FMT_CI, 64, 48, 0, 0, 64, 48, 0, 0, 0, 0, 0, 0, 0);
                gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 64 << 2, 48 << 2);
                gSPTextureRectangle(gfx++, (i * 64) << 2, (j * 48) << 2, ((i + 1) * 64) << 2, ((j + 1) * 48) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
            }
        }
        *gfxp = gfx;
    }
}

void func_8010775C_pump_pump_away(void) {
    PumpFade *f = (PumpFade *)&D_80113530_pump_pump_away;

    if (f->state == -1) {
        return;
    }
    switch (f->state) {
        case 0:
            f->alpha = 0;
            break;
        case 1:
            f->alpha += 26;
            if (f->alpha >= 256) {
                f->alpha = 255;
                f->state = 2;
            }
            break;
        case 2:
            if (f->wait != 0) {
                f->wait--;
            } else {
                f->state = 3;
            }
            break;
        case 3:
            f->alpha -= 25;
            if (f->alpha < 30) {
                f->alpha = 0;
                f->state = 4;
            }
            break;
        case 4:
            f->alpha = 0;
            f->state = -1;
            break;
    }
}

void func_8010780C_pump_pump_away(omObjData *obj) {
    PumpFade *f = (PumpFade *)&D_80113530_pump_pump_away;

    f->sprite = func_8000B838_main(0x2E001E);
    f->tex = (PumpPumpAwayTexture *)func_80055194_main(f->sprite);
    f->model = ((s32(*)(s32, void (*)(Gfx **, s32, s32), u8))func_8001AC8C_main)(0, func_8010749C_pump_pump_away, 6);
    func_8001C8A8_main(f->model, 1);
    f->alpha = 0;
    f->state = -1;
    f->wait = 30;
    obj->func = func_8010775C_pump_pump_away;
}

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

void func_80107964_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot10 *slot = &D_80113570_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot38 *player = &D_80113438_pump_pump_away[slot->player];

    func_8001C6A8_main(obj->model[0], HmfModelData[player->unk_04->model[0]].unk40);
    if (player->unk_18 != 0 && HmfModelData[obj->model[0]].unk40 <= 6.0f) {
        if (slot->timer != 0) {
            slot->timer--;
            return;
        }
        slot->toggle ^= 1;
        slot->timer = 1;
        func_80034048_main(obj->work[1], slot->toggle);
    } else {
        slot->timer = 0;
        func_80034048_main(obj->work[1], 0);
    }
}

void func_80107A8C_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot10 *slot = &D_80113570_pump_pump_away[obj->work[0]];

    if (slot->unk_00 != -1) {
        switch (D_801116F4_pump_pump_away) {
            case 0:
            case 1:
            case 4:
                break;
            case 2:
                func_80107964_pump_pump_away(obj);
                break;
            case 3:
                if (slot->unk_00 == 0) {
                    func_801078EC_pump_pump_away(obj);
                    slot->unk_00 = 1;
                }
                func_8001C258_main(obj->model[0], 4, 4);
                break;
        }
    }
}

void func_80107B40_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot10 *slot;
    PumpPumpAwaySlot38 *player;
    void *data;
    s32 i;

    obj->model[0] = func_8000B108_main(0x2E0005, 0x2A9);
    func_8000B460_main(obj, 0, 0x2E0006);
    switch (obj->work[0]) {
        case 0:
        case 1:
            if (obj->work[0] == 0) {
                data = DataRead(0x2E0007);
                obj->work[1] = D_8011352C_pump_pump_away = (s16)HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "m213_p1_DEF");
                HuMemMemoryFreePerm(data);
            } else {
                obj->work[1] = func_80032694_main(HmfModelData[obj->model[0]].hmf, D_8011352C_pump_pump_away, 0, "m213_p1_DEF");
            }
        case 2:
        case 3:
            if (obj->work[0] == 2) {
                data = DataRead(0x2E0008);
                obj->work[1] = D_80113528_pump_pump_away = (s16)HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "m213_p1_DEF");
                HuMemMemoryFreePerm(data);
            } else {
                obj->work[1] = func_80032694_main(HmfModelData[obj->model[0]].hmf, D_80113528_pump_pump_away, 0, "m213_p1_DEF");
            }
            break;
    }
    func_80034048_main(obj->work[1], 0);
    func_80032FC0_main(obj->work[1], 1, 1);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 1, 1);
    obj->trans.x = D_80110F6C_pump_pump_away[obj->work[0]].x;
    obj->trans.y = D_80110F6C_pump_pump_away[obj->work[0]].y;
    obj->trans.z = D_80110F6C_pump_pump_away[obj->work[0]].z;
    obj->func = func_80107A8C_pump_pump_away;
    slot = &D_80113570_pump_pump_away[obj->work[0]];
    slot->unk_00 = 0;
    slot->timer = 0;
    slot->toggle = 0;
    for (i = 0; i < 4; i++) {
        player = &D_80113438_pump_pump_away[i];
        if (player->unk_04->work[3] == obj->work[0]) {
            break;
        }
    }
    slot->player = i;
}

void func_80107E5C_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x1f4, 1, 1, -1, func_80107B40_pump_pump_away)->work[0] = i;
    }
}

void func_80107EB8_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *team[2];
    PumpPumpAwayCount *slot = &D_801117C0_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *rocket;
    s32 i;
    s32 count;
    s32 level;

    for (i = 0, count = 0; (i < 4) & (count < 2); i++) {
        team[count] = &D_80113438_pump_pump_away[i];
        if (GwPlayer[team[count]->unk_04->work[0]].group == obj->work[0]) {
            count++;
        }
    }
    switch (slot->unk_04) {
        case 0:
            if (slot->unk_0C < team[0]->unk_10 + team[1]->unk_10) {
                func_8001C5B4_main(obj->model[0], obj->motion[0]);
                level = (team[0]->unk_10 + team[1]->unk_10 - slot->unk_0C) / 3;
                slot->unk_0C = team[0]->unk_10 + team[1]->unk_10;
                slot->unk_08 = MIN(level, 9);
                func_8001C92C_main(obj->model[0], D_80110F9C_pump_pump_away[slot->unk_08]);
                func_8001C814_main(obj->model[0], 1, 0);
                slot->unk_04 = 1;
            } else {
                func_8001C6A8_main(obj->model[0], 0.0f);
            }
            break;
        case 1:
            if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
                func_8001C5B4_main(obj->model[0], obj->motion[0]);
                func_8001C6A8_main(obj->model[0], 0.0f);
                slot->unk_04 = 0;
                rocket = &D_80111978_pump_pump_away[obj->work[0]];
                rocket->unk_0C = 1;
                rocket->unk_10 = slot->unk_08;
            }
            break;
    }
}

void func_8010811C_pump_pump_away(omObjData *obj) {
    PumpPumpAwayCount *count = &D_801117C0_pump_pump_away[obj->work[0]];

    if (count->unk_04 == 2) {
        if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
            func_8001C258_main(obj->model[0], 4, 4);
            count->unk_04 = 3;
        }
    } else if (count->unk_04 != 3) {
        if (HmfModelData[obj->model[0]].unk40 != 0.0f) {
            if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
                func_8001C5B4_main(obj->model[0], obj->motion[1]);
                func_8001C814_main(obj->model[0], 2, 0);
                count->unk_04 = 2;
            }
        } else {
            func_8001C5B4_main(obj->model[0], obj->motion[1]);
            func_8001C814_main(obj->model[0], 2, 0);
            count->unk_04 = 2;
        }
    }
}

void func_801082AC_pump_pump_away(omObjData *obj) {
    if (D_801117C0_pump_pump_away[obj->work[0]].unk_00 != -1) {
        switch (D_801116F4_pump_pump_away) {
            case 0:
            case 1:
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C814_main(obj->model[0], 1, 1);
                break;
            case 2:
                func_80107EB8_pump_pump_away(obj);
                break;
            case 3:
                func_8010811C_pump_pump_away(obj);
                break;
            case 4:
                break;
        }
    }
}

void func_80108358_pump_pump_away(omObjData *obj) {
    PumpPumpAwayCount *count;
    void *data;

    obj->model[0] = func_8000B108_main(0x2E0009, 0x289);
    func_8000B460_main(obj, 0, 0x2E000A);
    func_8000B460_main(obj, 1, 0x2E000B);
    if (obj->work[0] != 0) {
        data = DataRead(0x2E000C);
        obj->work[1] = (s16)HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "m213_hose_r_DEF");
        func_80032FC0_main(obj->work[1], 1, 1);
        HuMemMemoryFreePerm(data);
        func_8001C448_main(obj->model[0]);
        func_8001C514_main(obj->model[0]);
    }
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    obj->trans.x = D_80110FC4_pump_pump_away[obj->work[0]].x;
    obj->trans.y = D_80110FC4_pump_pump_away[obj->work[0]].y;
    obj->trans.z = D_80110FC4_pump_pump_away[obj->work[0]].z;
    obj->func = func_801082AC_pump_pump_away;
    count = &D_801117C0_pump_pump_away[obj->work[0]];
    count->unk_00 = 0;
    count->unk_04 = 0;
    count->unk_08 = 0;
    count->unk_0C = 0;
}

void func_80108504_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x258, 1, 2, -1, func_80108358_pump_pump_away)->work[0] = i;
    }
}

void func_80108560_pump_pump_away(Gfx **gfxp) {
    PumpPumpAwayMeter *meter = &D_80111758_pump_pump_away[0];
    Gfx *gfx;
    s32 i;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;

    if (meter->unk00 != -1) {
        if (meter->unk30 < 255) {
            gfxp = func_80105AA0_pump_pump_away(gfxp);
            gfxp = func_80105B6C_pump_pump_away(gfxp, meter->unk30);
        } else {
            gfxp = func_801059BC_pump_pump_away(gfxp);
        }
        gfx = *gfxp;
        gDPSetTextureLUT(gfx++, G_TT_RGBA16);
        gDPLoadTLUT_pal16(gfx++, 0, meter->unk0C->palette);
        for (i = 0; i < 2; i++) {
            gDPLoadTextureTile_4b(gfx++, meter->unk0C->pixels, G_IM_FMT_CI, 64, 16, 0, 0, 64, 16, 0, 0, 0, 0, 0, 0, 0);
            gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 64 << 2, 16 << 2);
            x = D_80110FDC_pump_pump_away[i][0];
            y = D_80110FDC_pump_pump_away[i][1];
            x2 = x + 64;
            y2 = y + 16;
            gSPTextureRectangle(gfx++, x << 2, y << 2, x2 << 2, y2 << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        *gfxp = gfx;
    }
}

void func_80108810_pump_pump_away(Gfx **gfxp) {
    PumpPumpAwayMeter *meter = &D_80111758_pump_pump_away[1];
    Gfx *gfx;
    s32 i;
    s16 x;
    s16 y;
    s16 x2;
    s16 y2;

    if (meter->unk00 != -1) {
        if (meter->unk30 < 255) {
            gfxp = func_80105AA0_pump_pump_away(gfxp);
            gfxp = func_80105B6C_pump_pump_away(gfxp, meter->unk30);
        } else {
            gfxp = func_801059BC_pump_pump_away(gfxp);
        }
        gfx = *gfxp;
        gDPSetTextureLUT(gfx++, G_TT_RGBA16);
        gDPLoadTLUT_pal16(gfx++, 0, meter->unk0C->palette);
        for (i = 0; i < 8; i++) {
            if ((i != 0) & (i != 4)) {
                gDPLoadTextureTile_4b(gfx++, meter->unk0C->pixels, G_IM_FMT_CI, 8, 0, 0, meter->unk10[i], 8, meter->unk10[i] + 10, 0, 0, 0, 0, 0, 0, 0);
                gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 8 << 2, 10 << 2);
                x = D_80110FE4_pump_pump_away[i][0];
                y = D_80110FE4_pump_pump_away[i][1];
                x2 = x + 8;
                y2 = y + 10;
                gSPTextureRectangle(gfx++, x << 2, y << 2, x2 << 2, y2 << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
            }
        }
        *gfxp = gfx;
    }
}

void func_80108B0C_pump_pump_away(omObjData *obj) {
    s32 digit[4];
    PumpPumpAwayMeter *meter;
    PumpPumpAwaySlot34 *slot;
    s32 i;
    s32 j;
    s32 height;

    for (i = 0; i < 2; i++) {
        meter = &D_80111758_pump_pump_away[1];
        slot = &D_80111978_pump_pump_away[i];
        height = slot->unk_18 / 10.0f;
        digit[0] = height / 10000;
        height %= 10000;
        digit[1] = height / 1000;
        height %= 1000;
        digit[2] = height / 100;
        height %= 100;
        digit[3] = height / 10;
        height %= 10;
        for (j = 0; j < 4; j++) {
            meter->unk10[i * 4 + j] = 100 - digit[j] * 10;
            if (j == 3) {
                meter->unk10[i * 4 + j] -= height;
            }
        }
        for (j = 3; j > 0; j--) {
            if (meter->unk10[i * 4 + j] <= 10) {
                meter->unk10[i * 4 + j - 1] -= 10 - meter->unk10[i * 4 + j];
            }
        }
    }
}

void func_80108CFC_pump_pump_away(omObjData *obj) {
    PumpPumpAwayMeter *meter;
    s32 i;

    for (i = 0; i < 2; i++) {
        meter = &D_80111758_pump_pump_away[i];
        if (meter->unk00 == -1) {
            return;
        }
    }
    func_80108B0C_pump_pump_away(obj);
    switch (obj->work[0]) {
        case 0:
            if (D_801116F4_pump_pump_away < 4) {
                for (i = 0; i < 2; i++) {
                    meter = &D_80111758_pump_pump_away[i];
                    meter->unk30 = 0;
                }
            } else {
                obj->work[0] = 1;
            }
            break;
        case 1:
            for (i = 0; i < 2; i++) {
                meter = &D_80111758_pump_pump_away[i];
                meter->unk30 += 25;
                if (meter->unk30 >= 255) {
                    meter->unk30 = 255;
                    obj->work[0] = 2;
                }
            }
            break;
        case 2:
            for (i = 0; i < 2; i++) {
                meter = &D_80111758_pump_pump_away[i];
                meter->unk30 = 255;
            }
            break;
    }
}

void func_80108E74_pump_pump_away(omObjData *obj) {
    PumpPumpAwayMeter *meter = &D_80111758_pump_pump_away[0];
    s32 i;

    meter->unk04 = func_8000B838_main(0x2E0015);
    meter->unk0C = (PumpPumpAwayTexture *)func_80055194_main(meter->unk04);
    meter->unk08 = ((s32(*)(s32, void (*)(Gfx **, s32, s32), u8))func_8001AC8C_main)(0, func_80108560_pump_pump_away, 2);
    func_8001C8A8_main(meter->unk08, 1);
    meter->unk30 = 0;
    meter->unk00 = 0;
    meter++;
    meter->unk04 = func_8000B838_main(0x2E0016);
    meter->unk0C = (PumpPumpAwayTexture *)func_80055194_main(meter->unk04);
    meter->unk08 = ((s32(*)(s32, void (*)(Gfx **, s32, s32), u8))func_8001AC8C_main)(0, func_80108810_pump_pump_away, 2);
    func_8001C8A8_main(meter->unk08, 1);
    meter->unk30 = 0;
    meter->unk00 = 0;
    obj->func = func_80108CFC_pump_pump_away;
    for (i = 0; i < 8; i++) {
        meter->unk10[i] = 100;
    }
}

void func_80108FA8_pump_pump_away(void) {
    omAddObj(900, 2, 0, -1, func_80108E74_pump_pump_away)->work[0] = 0;
}

void func_80108FE0_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot8 *slot = &D_80113400_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *first;
    PumpPumpAwaySlot34 *second;

    switch (slot->unk_00) {
        case 0:
            break;
        case 1:
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C6A8_main(obj->model[0], 0.0f);
            func_8001C814_main(obj->model[0], 1, 0);
            func_8001C258_main(obj->model[0], 4, 0);
            slot->unk_00 = 3;
            break;
        case 2:
            func_8001C5B4_main(obj->model[1], obj->motion[1]);
            func_8001C6A8_main(obj->model[1], 0.0f);
            func_8001C92C_main(obj->model[1], 0.5f);
            func_8001C814_main(obj->model[1], 1, 0);
            func_8001C258_main(obj->model[1], 4, 0);
            slot->unk_00 = 4;
            break;
        case 3:
            first = &D_80111978_pump_pump_away[0];
            second = &D_80111978_pump_pump_away[1];
            if (first->unk_18 - second->unk_18 > 0.0f) {
                obj->trans.y -= first->unk_20;
            } else {
                obj->trans.y -= second->unk_20;
            }
            if (obj->trans.y < -3000.0f) {
                obj->trans.y = -3000.0f;
            }
            slot->unk_04 -= 8;
            if (slot->unk_04 > 0) {
                func_8001F9E4_main(obj->model[0], slot->unk_04);
            } else {
                func_8001C814_main(obj->model[0], 1, 1);
                func_8001C258_main(obj->model[0], 4, 4);
                slot->unk_04 = 0xFF;
                slot->unk_00 = 0;
            }
            break;
        case 4:
            slot->unk_04 -= 5;
            if (slot->unk_04 > 0) {
                func_8001F9E4_main(obj->model[1], slot->unk_04);
            } else {
                func_8001C814_main(obj->model[1], 1, 1);
                func_8001C258_main(obj->model[1], 4, 4);
                slot->unk_04 = 0xFF;
                slot->unk_00 = 0;
            }
            break;
    }
}

void func_8010921C_pump_pump_away(omObjData *obj) {
    if (D_80113400_pump_pump_away[obj->work[0]].unk_00 != -1) {
        switch (D_801116F4_pump_pump_away) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 5:
            case 6:
                break;
            case 4:
            case 7:
                func_80108FE0_pump_pump_away(obj);
                break;
        }
    }
}

void func_80109280_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot8 *slot;

    obj->model[0] = func_8000B108_main(0x2E0017, 0x289);
    obj->model[1] = func_8000B108_main(0x2E0019, 0x289);
    func_8000B460_main(obj, 0, 0x2E0018);
    func_8000B460_main(obj, 1, 0x2E001A);
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 0xFF);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C6A8_main(obj->model[0], 0.0f);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001FA68_main(obj->model[1]);
    func_8001F9E4_main(obj->model[1], 0xFF);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C6A8_main(obj->model[1], 0.0f);
    func_8001C814_main(obj->model[1], 1, 1);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = D_80111004_pump_pump_away[obj->work[0]].x;
    obj->trans.y = D_80111004_pump_pump_away[obj->work[0]].y;
    obj->trans.z = D_80111004_pump_pump_away[obj->work[0]].z;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->func = func_8010921C_pump_pump_away;
    slot = &D_80113400_pump_pump_away[obj->work[0]];
    slot->unk_00 = 0;
    slot->unk_04 = 0xFF;
}

void func_80109470_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x2ee, 1, 2, -1, func_80109280_pump_pump_away)->work[0] = i;
    }
}

extern s16 D_80111108_pump_pump_away;
extern s16 D_8011110A_pump_pump_away;

void func_801094CC_pump_pump_away(omObjData *obj) {
    PumpPumpAwayResult *result = &D_80113518_pump_pump_away;
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[result->side];
    s16 snd;

    switch (result->state) {
        case 0:
            break;
        case 1:
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C6A8_main(obj->model[0], 0.0f);
            func_8001C814_main(obj->model[0], 1, 0);
            func_8001C258_main(obj->model[0], 4, 0);
            obj->trans.x = slot->unk_28->trans.x;
            obj->trans.y = slot->unk_28->trans.y + 200.0f;
            obj->trans.z = slot->unk_28->trans.z;
            result->state = 3;
            break;
        case 2:
            func_8001C5B4_main(obj->model[0], obj->motion[1]);
            func_8001C6A8_main(obj->model[0], 0.0f);
            func_8001C814_main(obj->model[0], 1, 0);
            func_8001C258_main(obj->model[0], 4, 0);
            obj->trans.x = slot->unk_28->trans.x;
            obj->trans.y = slot->unk_28->trans.y + 200.0f;
            obj->trans.z = slot->unk_28->trans.z;
            result->state = 3;
            break;
        case 3:
            if (HmfModelData[obj->model[0]].unk40 >= 16.0f && D_8011110A_pump_pump_away == 0) {
                snd = HuAudFXPlay(0x363);
                if (slot->unk_28->work[0] != 0) {
                    func_8004AE00_main(snd, 0x60);
                } else {
                    func_8004AE00_main(snd, 0x20);
                }
                D_8011110A_pump_pump_away = 1;
            }
            obj->trans.y = slot->unk_28->trans.y + 200.0f;
            if (slot->unk_24 == 2) {
                result->state = 4;
                break;
            }
            if (D_80111108_pump_pump_away != 0) {
                if (result->angle <= 175.0f) {
                    result->angle = 175.0f;
                    D_80111108_pump_pump_away ^= 1;
                } else {
                    result->angle = PP_WRAP360(result->angle - 0.5);
                }
            } else {
                if (result->angle >= 185.0f) {
                    result->angle = 185.0f;
                    D_80111108_pump_pump_away ^= 1;
                } else {
                    result->angle = PP_WRAP360(result->angle + 0.5);
                }
            }
            obj->rot.z = PP_WRAP360(result->angle + 180.0f);
            slot->unk_28->trans.x = obj->trans.x - sindf(result->angle) * 200.0f;
            slot->unk_28->trans.y = cosdf(result->angle) * 200.0f + obj->trans.y;
            break;
    }
}

void func_801098E0_pump_pump_away(omObjData *obj) {
    PumpPumpAwayResult *result = &D_80113518_pump_pump_away;
    PumpPumpAwaySlot34 *slot;
    slot = &D_80111978_pump_pump_away[result->side];

    if (result->state == 4) {
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C6A8_main(obj->model[0], 0.0f);
        func_8001C814_main(obj->model[0], 1, 0);
        func_8001C258_main(obj->model[0], 4, 0);
        obj->trans.x = slot->unk_28->trans.x;
        obj->trans.y = slot->unk_28->trans.y + 200.0f;
        obj->trans.z = slot->unk_28->trans.z;
        result->state = 5;
    }
}

void func_801094CC_pump_pump_away(omObjData *obj);
void func_801098E0_pump_pump_away(omObjData *obj);

void func_801099D4_pump_pump_away(omObjData *obj) {
    PumpPumpAwayResult *result = &D_80113518_pump_pump_away;

    if (result->state != -1) {
        switch (D_801116F4_pump_pump_away) {
            case 0:
            case 1:
            case 2:
            case 3:
                break;
            case 4:
            case 5:
            case 6:
            case 7:
                if (result->state < 4) {
                    func_801094CC_pump_pump_away(obj);
                    break;
                }
            case 8:
                func_801098E0_pump_pump_away(obj);
                break;
        }
    }
}

void func_80109A50_pump_pump_away(omObjData *obj) {
    PumpPumpAwayResult *result = &D_80113518_pump_pump_away;

    obj->model[0] = func_8000B108_main(0x2E001B, 0x1689);
    func_8000B460_main(obj, 0, 0x2E001C);
    func_8000B460_main(obj, 1, 0x2E001D);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C6A8_main(obj->model[0], 0.0f);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->func = func_801099D4_pump_pump_away;
    result->state = 0;
    result->side = -1;
    result->angle = 180.0f;
    result->obj = obj;
}

void func_80109B48_pump_pump_away(void) {
    omAddObj(740, 1, 2, -1, func_80109A50_pump_pump_away)->work[0] = 0;
}

void func_80109B80_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot *slot;
    PumpPumpAwaySlot34 *s34;
    s32 i;

    for (i = 0; i < 20; i++) {
        slot = &D_801117E0_pump_pump_away[i];
        if (slot->unk_00 == 0) {
            s34 = &D_80111978_pump_pump_away[obj->work[0]];
            slot->unk_00 = 1;
            slot->unk_0C->trans.x = obj->trans.x;
            slot->unk_0C->trans.y = obj->trans.y - 200.0f;
            slot->unk_0C->trans.z = obj->trans.z;
            slot->unk_08 = s34->unk_20 * 0.6;
            return;
        }
    }
}

void func_80109C30_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot *slot = &D_801117E0_pump_pump_away[obj->work[0]];

    if (slot->unk_00 == -1) {
        return;
    }
    switch (slot->unk_00) {
        case 0:
            break;
        case 1:
            func_8001C258_main(obj->model[0], 4, 0);
            slot->unk_00 = 2;
            break;
        case 2:
            slot->unk_04 -= 25;
            if (slot->unk_04 > 0) {
                func_8001F9E4_main(obj->model[0], slot->unk_04);
                obj->trans.y -= slot->unk_08 * slot->unk_08;
                obj->scale.x += 0.1;
                obj->scale.y += 0.1;
                obj->scale.z += 0.1;
            } else {
                func_8001C258_main(obj->model[0], 4, 4);
                slot->unk_04 = 0xFF;
                slot->unk_08 = 0.0f;
                slot->unk_00 = 0;
                obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
            }
            break;
    }
}

void func_80109D74_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot *slot;

    obj->model[0] = func_8000B108_main(0x2E0013, 0x289);
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 0xFF);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    obj->func = func_80109C30_pump_pump_away;
    slot = &D_801117E0_pump_pump_away[obj->work[0]];
    slot->unk_00 = 0;
    slot->unk_04 = 0xFF;
    slot->unk_08 = 0.0f;
    slot->unk_0C = obj;
}

void func_80109E3C_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 14; i++) {
        omAddObj(0x2f8, 1, 0, -1, func_80109D74_pump_pump_away)->work[0] = i;
    }
}

void func_80109E98_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[obj->work[0]];
    s16 snd;

    switch (slot->unk_0C) {
        case 0:
            func_8001C6A8_main(obj->model[0], 0.0f);
            break;
        case 1:
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C92C_main(obj->model[0], D_80110F9C_pump_pump_away[slot->unk_10]);
            func_8001C814_main(obj->model[0], 1, 0);
            func_8001C814_main(obj->model[0], 4, 0);
            slot->unk_0C = 2;
            snd = HuAudFXPlay(0x362);
            if (obj->work[0] != 0) {
                func_8004AE00_main(snd, 0x60);
            } else {
                func_8004AE00_main(snd, 0x20);
            }
            break;
        case 2:
            if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
                func_8001C5B4_main(obj->model[0], obj->motion[0]);
                func_8001C6A8_main(obj->model[0], D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2);
                func_8001C92C_main(obj->model[0], D_80110F9C_pump_pump_away[slot->unk_10]);
                func_8001C814_main(obj->model[0], 4, 4);
                slot->unk_0C = 3;
            }
            break;
        case 3:
            if (HmfModelData[obj->model[0]].unk40 <= 2.0f) {
                func_8001C5B4_main(obj->model[0], obj->motion[0]);
                func_8001C6A8_main(obj->model[0], 0.0f);
                slot->unk_0C = 0;
            }
            break;
    }
}

void func_8010A150_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[obj->work[0]];

    switch (slot->unk_0C) {
        case 2:
            if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
                func_8001C5B4_main(obj->model[0], obj->motion[0]);
                func_8001C6A8_main(obj->model[0], D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2);
                func_8001C92C_main(obj->model[0], D_80110F9C_pump_pump_away[slot->unk_10]);
                func_8001C814_main(obj->model[0], 4, 4);
                slot->unk_0C = 3;
            }
            break;
        case 3:
            if (HmfModelData[obj->model[0]].unk40 <= 2.0f) {
                func_8001C5B4_main(obj->model[0], obj->motion[0]);
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C814_main(obj->model[0], 4, 0);
                func_8001C814_main(obj->model[0], 1, 1);
                slot->unk_0C = 0;
            }
            break;
        default:
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C6A8_main(obj->model[0], 0.0f);
            func_8001C814_main(obj->model[0], 1, 1);
            slot->unk_0C = 3;
            break;
    }
}

void func_8010A390_pump_pump_away(omObjData *obj) {
    s32 i = obj->work[0];
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[i];

    D_80113400_pump_pump_away[i].unk_00 = slot->unk_00 = 1;
    if (obj->work[0] == 0) {
        HuAudFXPlay(0x35F);
    }
}

void func_8010A3F0_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[obj->work[0]];

    if (slot->unk_18 - slot->unk_1C > 300.0f) {
        func_80109B80_pump_pump_away(obj);
        slot->unk_1C = slot->unk_18;
    }
}

void func_8010A468_pump_pump_away(void) {
    PumpPumpAwaySign *sign;
    PumpPumpAwaySlot14 *slot14;
    PumpPumpAwayDrop *drop;
    PumpPumpAwayGauge *gauge;
    s32 i;

    for (i = 0; i < 2; i++) {
        sign = &D_80113418_pump_pump_away[i];
        sign->unk_0C = 1;
    }
    D_801135E0_pump_pump_away = 1;
    for (i = 0; i < 4; i++) {
        slot14 = &D_80111920_pump_pump_away[i];
        slot14->unk_04 = 1;
    }
    for (i = 0; i < 4; i++) {
        drop = &D_801135E8_pump_pump_away[i];
        drop->unk_04 = 1;
    }
    for (i = 0; i < 6; i++) {
        gauge = &D_80111710_pump_pump_away[i];
        gauge->unk_04 = 1;
    }
    for (i = 0; i < 6; i++) {
        gauge = &D_801119E8_pump_pump_away[i];
        gauge->unk_04 = 1;
    }
}

extern s16 D_8011110C_pump_pump_away;
extern s16 D_8011110E_pump_pump_away;
extern s32 D_80111110_pump_pump_away;
void func_8010A3F0_pump_pump_away(omObjData *obj);
void func_8010A468_pump_pump_away(void);

#define PUMP_WRAP(a) ((a) >= 360.0f ? (a) - 360.0f : (a) < 0.0f ? (a) + 360.0f \
                                                                : (a))

void func_8010A570_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[obj->work[0]];
    f32 a;
    s16 snd;
    PumpPumpAwayResult *result;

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
                    result = &D_80113518_pump_pump_away;
                    result->state = 1;
                    result->side = obj->work[0];
                    obj->trans.y -= slot->unk_20 * slot->unk_20;
                    slot->unk_20 = -2.0f;
                    D_8011110E_pump_pump_away = 1;
                } else {
                    obj->trans.y -= slot->unk_20 * slot->unk_20;
                    result = &D_80113518_pump_pump_away;
                    obj->rot.z = PUMP_WRAP(result->angle + 180.0f);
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

void func_8010AD24_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[obj->work[0]];

    if (slot->unk_14 == 0 && slot->unk_18 == 0.0f) {
        slot->unk_00 = 99;
        slot->unk_24 = 2;
    } else {
        func_8010A570_pump_pump_away(obj);
    }
}

void func_8010ADA0_pump_pump_away(omObjData *obj) {
    s32 i = obj->work[0];
    PumpPumpAwaySlot34 *slots = D_80111978_pump_pump_away;
    PumpPumpAwaySlot34 *slot = &slots[i ^ 1];

    if (D_801116F4_pump_pump_away < 6) {
        obj->trans.y -= slot->unk_20;
        if (obj->trans.y < -2800.0f) {
            obj->trans.y = -2800.0f;
        }
    } else if (D_80113530_pump_pump_away >= 2) {
        obj->trans.y = 200.0f;
    }
}

void func_8010AE40_pump_pump_away(omObjData *obj) {
    switch (D_80111978_pump_pump_away[obj->work[0]].unk_00) {
        case 0:
            func_8010A390_pump_pump_away(obj);
            break;
        case 1:
            func_8010AD24_pump_pump_away(obj);
            break;
        case 99:
            func_8010ADA0_pump_pump_away(obj);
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

void func_8010AF70_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slot = &D_80111978_pump_pump_away[obj->work[0]];
    PumpPumpAwayResult *result;
    PumpPlayer38 *p;
    s16 sfx;
    s32 i;

    switch (slot->unk_08) {
        case 10:
            obj->trans.y = 1010.0f;
            slot->unk_08 = 11;
            break;
        case 11:
            result = &D_80113518_pump_pump_away;
            obj->rot.z = PUMP_WRAP(result->angle + 180.0f);
            obj->trans.y -= 10.0f;
            if (obj->trans.y <= 200.0f) {
                obj->trans.y = 200.0f;
                slot->unk_24 = 2;
                slot->unk_08 = 12;
            }
            break;
        case 20:
            obj->trans.y = 1000.0f;
            obj->rot.z = 180.0f;
            slot->unk_08 = 21;
            break;
        case 21:
            obj->trans.y -= 50.0f;
            if (obj->trans.y <= 250.0f) {
                D_80113400_pump_pump_away[obj->work[0]].unk_00 = 2;
                slot->unk_08 = 22;
                sfx = HuAudFXPlay(0x361);
                if (obj->work[0] != 0) {
                    func_8004AE00_main(sfx, 0x60);
                } else {
                    func_8004AE00_main(sfx, 0x20);
                }
                for (i = 0; i < 4; i++) {
                    p = &((PumpPlayer38 *)D_80113438_pump_pump_away)[i];
                    if (p->unk00 != -1) {
                        if (p->obj->work[1] == obj->work[0]) {
                            if (p->unk20 == 0) {
                                omVibrate((s16)p->obj->work[0], 2, 2, 20);
                            }
                        } else if (p->unk20 == 0) {
                            omVibrate((s16)p->obj->work[0], 10, 0, 10);
                        }
                    }
                }
            }
            break;
        case 22:
            obj->trans.y -= 50.0f;
            if (obj->trans.y <= 100.0f) {
                obj->trans.y = 100.0f;
                slot->unk_24 = 2;
                slot->unk_08 = 23;
            }
            break;
    }
}

void func_8010B274_pump_pump_away(omObjData *obj) {
    PumpSlotHead *slot = (PumpSlotHead *)&D_80111978_pump_pump_away[obj->work[0]];

    if (slot->id != -1) {
        switch (D_801116F4_pump_pump_away) {
            case 0:
            case 1:
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C814_main(obj->model[0], 1, 1);
                break;
            case 2:
                func_80109E98_pump_pump_away(obj);
                break;
            case 3:
                func_8010A150_pump_pump_away(obj);
                break;
            case 4:
            case 5:
            case 6:
                func_8010AE40_pump_pump_away(obj);
                break;
            case 7:
                if (slot->unk8 == 0) {
                    func_8010AED4_pump_pump_away(obj);
                } else {
                    func_8010AF70_pump_pump_away(obj);
                }
                break;
        }
    }
}

void func_8010B370_pump_pump_away(omObjData *obj) {
    void *data;
    PumpPumpAwaySlot34 *slot;

    obj->model[0] = func_8000B108_main(0x2E000D, 0x4022A9);
    obj->motion[0] = func_8000B5BC_main(0x2E000E);
    func_8001C954_main(obj->model[0]);
    func_8001F974_main(obj->model[0], obj->motion[0]);
    func_8001C514_main(obj->motion[0]);
    if (obj->work[0] != 0) {
        data = DataRead(0x2E000F);
        obj->work[1] = (s16)HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "m213_roket_r00_DEF");
        func_80032FC0_main(obj->work[1], 1, 1);
        HuMemMemoryFreePerm(data);
        data = DataRead(0x2E0010);
        obj->work[2] = (s16)HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "m213_roket_r01_DEF");
        func_80032FC0_main(obj->work[2], 1, 1);
        HuMemMemoryFreePerm(data);
        func_8001C448_main(obj->model[0]);
        func_8001C514_main(obj->model[0]);
    }
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 0);
    obj->trans.x = D_80110EA0_pump_pump_away[obj->work[0]].x;
    obj->trans.y = D_80110EA0_pump_pump_away[obj->work[0]].y;
    obj->trans.z = D_80110EA0_pump_pump_away[obj->work[0]].z;
    obj->func = func_8010B274_pump_pump_away;
    slot = &D_80111978_pump_pump_away[obj->work[0]];
    slot->unk_00 = 0;
    slot->unk_04 = 0;
    slot->unk_08 = 0;
    slot->unk_0C = 0;
    slot->unk_10 = 0;
    slot->unk_14 = 0;
    slot->unk_18 = 0.0f;
    slot->unk_1C = 0.0f;
    slot->unk_20 = 0.0f;
    slot->unk_24 = 0;
    slot->unk_2C = 0.0f;
    slot->unk_28 = obj;
}

void func_8010B5D4_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x2bc, 1, 1, -1, func_8010B370_pump_pump_away)->work[0] = i;
    }
}

void func_8010B630_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *player = &D_80113438_pump_pump_away[obj->work[0]];
    s32 press;
    s32 half;

    press = 0;
    if (player->unk_34 > 0) {
        player->unk_34--;
    } else {
        press = 1;
        player->unk_34 = rand8() % player->unk_30 + 5;
    }
    if (press != 0) {
        if (player->unk_18 != 0) {
            D_800D5558_main[GwPlayer[obj->work[0]].pad] |= 0x8000;
        } else {
            D_800D5558_main[GwPlayer[obj->work[0]].pad] |= 0x4000;
        }
    } else {
        half = player->unk_30 * 0.5;
        if (rand8() % half == 0 && player->unk_14 == 0.0f) {
            if (player->unk_18 != 0) {
                D_800D5558_main[GwPlayer[obj->work[0]].pad] |= 0x8000;
            } else {
                D_800D5558_main[GwPlayer[obj->work[0]].pad] |= 0x4000;
            }
            player->unk_34 = rand8() % player->unk_30 + 5;
        }
    }
}

void func_8010B898_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *player = &D_80113438_pump_pump_away[obj->work[0]];
    f32 frame = HmfModelData[obj->model[0]].unk40;
    s16 snd;

    if (player->unk_18 != 0) {
        if (frame <= 2.0f) {
            if (player->unk_10 >= 6) {
                player->unk_10 *= 0.97;
            }
            player->unk_14 = 0.0f;
        }
        player->unk_10 += (s32)player->unk_14;
        if (D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x8000) {
            snd = func_8004AC98_main(0x35D, obj->work[0]);
            if (obj->work[1] != 0) {
                func_8004AE00_main(snd, 0x60);
            } else {
                func_8004AE00_main(snd, 0x20);
            }
            if (frame < 2.0f) {
                player->unk_14 = (player->unk_2C - frame) * 0.17;
            } else {
                player->unk_14 = (player->unk_2C - frame) * 0.01;
            }
            player->unk_18 = 0;
            player->unk_28 = 1;
            player->unk_2C = frame;
        }
    } else {
        if (frame >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
            if (player->unk_10 >= 6) {
                player->unk_10 *= 0.97;
            }
            player->unk_14 = 0.0f;
        }
        player->unk_10 += (s32)player->unk_14;
        if ((D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x4000) || (D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x2000)) {
            snd = func_8004AC98_main(0x35E, obj->work[0]);
            if (obj->work[1] != 0) {
                func_8004AE00_main(snd, 0x60);
            } else {
                func_8004AE00_main(snd, 0x20);
            }
            if (frame >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
                player->unk_14 = (frame - player->unk_2C) * 0.17;
            } else {
                player->unk_14 = (frame - player->unk_2C) * 0.01;
            }
            player->unk_18 = 1;
            player->unk_28 = 1;
            player->unk_2C = frame;
        }
    }
}

void func_8010BC14_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *player = &D_80113438_pump_pump_away[obj->work[0]];

    if (player->unk_28 != 0) {
        if (player->unk_18 != 0) {
            func_8001C814_main(obj->model[0], 1, 0);
            func_8001C814_main(obj->model[0], 4, 4);
        } else {
            func_8001C814_main(obj->model[0], 1, 0);
            func_8001C814_main(obj->model[0], 4, 0);
        }
    } else if (player->unk_18 != 0) {
        if (HmfModelData[obj->model[0]].unk40 <= 2.0f) {
            func_8001C814_main(obj->model[0], 1, 1);
        }
    } else {
        s16 model = obj->model[0];

        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 - 2 <= HmfModelData[model].unk40) {
            func_8001C814_main(model, 1, 1);
        }
    }
}

void func_8010BD80_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *slot = &D_80113438_pump_pump_away[obj->work[0]];

    switch (slot->unk_08) {
        case 0:
            if (obj->rot.y >= 180.0f) {
                break;
            }
            if (obj->work[0] == 0 && D_80111708_pump_pump_away != 0) {
                D_80111708_pump_pump_away--;
            }
            if (D_80111708_pump_pump_away != 0) {
                break;
            }
            func_8001C5B4_main(obj->model[0], obj->motion[3]);
            func_8001C6A8_main(obj->model[0], 0.0f);
            func_8001C814_main(obj->model[0], 2, 2);
            slot->unk_08 = 3;
            break;
        case 3:
            obj->rot.y += 10.0f;
            if (!(obj->rot.y >= 180.0f)) {
                break;
            }
            obj->rot.y = 180.0f;
        case 1:
            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 20, 2);
            slot->unk_08 = 0;
            slot->unk_0C = 0;
            break;
    }
}

void func_8010BF14_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *player = &D_80113438_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *first;
    PumpPumpAwaySlot34 *second;

    if (D_80111978_pump_pump_away[obj->work[1]].unk_00 == 99 && player->unk_0C == 0) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[4]].unk02, 0, 30, 2);
        player->unk_08 = 4;
        player->unk_0C = 1;
    }
    first = &D_80111978_pump_pump_away[0];
    second = &D_80111978_pump_pump_away[1];
    if (first->unk_18 - second->unk_18 > 0.0f) {
        obj->trans.y -= first->unk_20;
    } else {
        obj->trans.y -= second->unk_20;
    }
    if (obj->trans.y < -3000.0f) {
        obj->trans.y = -3000.0f;
    }
}

extern Vec D_80110E70_pump_pump_away[];

void func_8010C060_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *player = &D_80113438_pump_pump_away[obj->work[0]];
    s16 snd;

    switch (player->unk_08) {
        case 0:
            obj->trans.y = D_80110E70_pump_pump_away[0].y;
            if (D_80111978_pump_pump_away[obj->work[1]].unk_24 == 2) {
                func_8001C5B4_main(obj->model[0], obj->motion[6]);
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C814_main(obj->model[0], 2, 0);
                func_8001C814_main(obj->model[0], 1, 0);
                player->unk_08 = 6;
                snd = func_8004ACE0_main(0x286, obj->work[0]);
                if (obj->work[1] != 0) {
                    func_8004AE00_main(snd, 0x60);
                } else {
                    func_8004AE00_main(snd, 0x20);
                }
            }
            break;
        case 4:
            if (obj->work[1] == 0) {
                obj->trans.y = D_80110E70_pump_pump_away[0].y;
            } else {
                obj->trans.y = D_80110E70_pump_pump_away[obj->work[1]].y;
            }
            break;
    }
}

void func_8010C1C8_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *player = &D_80113438_pump_pump_away[obj->work[0]];
    f32 angle;

    obj->trans.y = D_80110E74_pump_pump_away;
    switch (player->unk_08) {
        case 0:
            if (player->unk_0C != 9) {
                func_8001C5B4_main(obj->model[0], obj->motion[3]);
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C814_main(obj->model[0], 2, 2);
                player->unk_08 = 3;
            }
            break;
        case 3:
            obj->rot.y = PP_WRAP360(obj->rot.y + 10.0f);
            angle = PP_WRAP360(obj->rot.y + 180.0f);
            if (angle >= 180.0f) {
                obj->rot.y = 0.0f;
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 20, 2);
                player->unk_08 = 0;
                player->unk_0C = 9;
            }
            break;
    }
}

void func_8010C3E0_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *slot = &D_80113438_pump_pump_away[obj->work[0]];
    s32 dir = D_800A178C_main[GwPlayer[obj->work[0]].chr][0];

    if (slot->unk_08 == 0) {
        func_8001C5B4_main(obj->model[0], obj->motion[5]);
        func_8001C6A8_main(obj->model[0], 0.0f);
        func_8001C814_main(obj->model[0], 1, 0);
        func_8001C814_main(obj->model[0], 2, 0);
        slot->unk_08 = 5;
        if (obj->work[0] != 0) {
            func_80045EF4_main(dir | 0x2F, 0x60);
        } else {
            func_80045EF4_main(dir | 0x2F, 0x20);
        }
    }
}

void func_8010C4D0_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *player = &D_80113438_pump_pump_away[obj->work[0]];

    if (player->unk_00 != -1) {
        switch (D_801116F4_pump_pump_away) {
            case 0:
            case 1:
                func_80105D1C_pump_pump_away(obj->work[0]);
                if (player->unk_0C == 0) {
                    func_8001C5B4_main(obj->model[0], obj->motion[1]);
                    func_8001C6A8_main(obj->model[0], 0.0f);
                    func_8001C814_main(obj->model[0], 1, 1);
                    player->unk_08 = 1;
                    player->unk_0C = 0;
                }
                break;
            case 2:
                if (player->unk_20 != 0) {
                    func_80105D1C_pump_pump_away(obj->work[0]);
                    func_8010B630_pump_pump_away(obj);
                }
                func_8010B898_pump_pump_away(obj);
                func_8010BC14_pump_pump_away(obj);
                break;
            case 3:
                func_80105D1C_pump_pump_away(obj->work[0]);
                func_8010BD80_pump_pump_away(obj);
                if (GwPlayer[obj->work[0]].chr == 4) {
                    obj->rot.x = 0.0f;
                }
                break;
            case 4:
            case 5:
                func_80105D1C_pump_pump_away(obj->work[0]);
                func_8010BF14_pump_pump_away(obj);
                break;
            case 6:
                if (D_80113530_pump_pump_away < 2) {
                    break;
                }
            case 7:
                func_8010C060_pump_pump_away(obj);
                break;
            case 8:
            case 9:
                func_8010C1C8_pump_pump_away(obj);
                break;
            case 10:
                func_8010C3E0_pump_pump_away(obj);
                break;
        }
        if (obj->work[2] != 0) {
            Hu3DModelPosSet(obj->model[1], obj->trans.x, 12.0f, obj->trans.z + 30.0f);
        } else {
            Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + 2.0, obj->trans.z + 30.0f);
        }
    }
}

void func_8010C6E4_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *slot;
    u16 chr = GwPlayer[obj->work[0]].chr;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][1], 0x2B9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x14));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x13));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x37));
    func_8001C5B4_main(obj->model[0], obj->motion[1]);
    func_8001C814_main(obj->model[0], 2, 2);
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 5.0f, 0.0f);
    if (obj->work[1] == 0) {
        obj->trans.x = D_80110E70_pump_pump_away[obj->work[1] + D_80111700_pump_pump_away].x;
        obj->trans.y = D_80110E70_pump_pump_away[obj->work[1] + D_80111700_pump_pump_away].y;
        obj->trans.z = D_80110E70_pump_pump_away[obj->work[1] + D_80111700_pump_pump_away].z;
        obj->work[3] = obj->work[1] + D_80111700_pump_pump_away;
        D_80111700_pump_pump_away++;
    } else {
        obj->trans.x = D_80110E70_pump_pump_away[obj->work[1] + D_80111704_pump_pump_away + 1].x;
        obj->trans.y = D_80110E70_pump_pump_away[obj->work[1] + D_80111704_pump_pump_away + 1].y;
        obj->trans.z = D_80110E70_pump_pump_away[obj->work[1] + D_80111704_pump_pump_away + 1].z;
        obj->work[3] = obj->work[1] + D_80111704_pump_pump_away + 1;
        D_80111704_pump_pump_away++;
    }
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + 2.0, obj->trans.z + 30.0f);
    switch (chr) {
        case 0:
            obj->trans.z -= 10.0f;
        case 2:
        case 7:
            obj->trans.z -= 20.0f;
            break;
        case 3:
            obj->trans.z -= 10.0f;
            break;
        case 4:
            obj->trans.z -= 20.0f;
            obj->rot.x = 350.0f;
            break;
        case 5:
            obj->trans.z -= 45.0f;
            break;
        case 1:
        case 6:
            break;
    }
    obj->func = func_8010C4D0_pump_pump_away;
    slot = &D_80113438_pump_pump_away[obj->work[0]];
    slot->unk_00 = 0;
    slot->unk_04 = obj;
    slot->unk_08 = 1;
    slot->unk_0C = 0;
    slot->unk_18 = 1;
    slot->unk_10 = 0;
    slot->unk_14 = 0.0f;
    slot->unk_1C = 0;
    slot->unk_20 = GwPlayer[obj->work[0]].stat & 1;
    slot->unk_24 = GwPlayer[obj->work[0]].cpu_difficulty;
    slot->unk_28 = 0;
    slot->unk_2C = 0.0f;
    slot->unk_34 = (u8)rand8() % 5;
    switch (slot->unk_24) {
        case 0:
            slot->unk_30 = 20;
            break;
        case 1:
            slot->unk_30 = 15;
            break;
        case 2:
            slot->unk_30 = 10;
            break;
        default:
            slot->unk_30 = 5;
            break;
    }
}

void func_8010C6E4_pump_pump_away(omObjData *);

void func_8010CBF0_pump_pump_away(void) {
    omObjData *obj;
    s32 i;
    u32 v;

    for (i = 0; i < 4; i++) {
        obj = omAddObj(0x12C, 9, 0x3C, -1, func_8010C6E4_pump_pump_away);
        switch (i) {
            case 0:
                v = 0;
                break;
            case 1:
                v = 1;
                break;
            case 2:
                v = 2;
                break;
            case 3:
                v = 3;
                break;
            default:
                v = 0;
                break;
        }
        obj->work[0] = v;
        obj->work[1] = GwPlayer[v].group;
    }
}

s32 func_8010CCBC_pump_pump_away(void) {
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];
    PumpPumpAwayTimer *timer = &D_801135B0_pump_pump_away;
    u16 v;

    if (first->unk_18 > second->unk_18) {
        v = (first->unk_18 * 0.01);
        if (v > timer->unk1C) {
            GWMgRecordSet(0, v);
            return 1;
        }
        return 0;
    } else {
        v = (second->unk_18 * 0.01);
        if (v > timer->unk1C) {
            GWMgRecordSet(0, v);
            return 1;
        }
        return 0;
    }
}

u16 GWMgRecordGet(s16);

void func_8010CDF4_pump_pump_away(omObjData *obj) {
    PumpPumpAwayTimer *timer = &D_801135B0_pump_pump_away;
    s32 time;

    if (D_801116F4_pump_pump_away < 9) {
        time = GWMgRecordGet(0);
        D_801135CC_pump_pump_away = time;
    } else {
        time = GWMgRecordGet(0);
    }
    timer->digit[0] = time / 100;
    time %= 100;
    if (timer->digit[0] == 0) {
        timer->digit[0] = -1;
    }
    timer->digit[1] = time / 10;
    time %= 10;
    if (timer->digit[1] == 0 && timer->digit[0] == -1) {
        timer->digit[1] = -1;
    }
    timer->digit[2] = time;
    timer->unk18 = 12;
}

void func_8010CEE8_pump_pump_away(omObjData *obj) {
    PumpPumpAwayTimer *timer = &D_801135B0_pump_pump_away;
    s32 i;

    if (D_801116F4_pump_pump_away == 9 && func_8010CCBC_pump_pump_away() != 0) {
        func_8010CDF4_pump_pump_away(obj);
        if (timer->shrink == 0) {
            if (timer->size > 12) {
                timer->shrink = 1;
            } else {
                timer->size += 2;
            }
        } else if (timer->size > 0) {
            timer->size -= 2;
        }
        HuSprScaleSet(timer->group, 0, timer->size / 12.0f + 1.0f, timer->size / 12.0f + 1.0f);
        func_80054904_main(timer->group, 0, timer->size / 4 + 0x20, timer->size / 4 + 0x16);
        func_80055024_main(timer->group, 0, timer->digitSprite, 0);
        func_800550F4_main(timer->group, 0, 0);
        func_80054FF8_main(timer->group, 0, (s16)timer->digit[0]);
        HuSprAttrSet(timer->group, 0, 0x1000);
        HuSprAttrSet(timer->group, 0, 0);
        for (i = 1; i < 3; i++) {
            HuSprScaleSet(timer->group, i, timer->size / 12.0f + 1.0f, timer->size / 12.0f + 1.0f);
            func_80054904_main(timer->group, i, i * 12, 0);
            func_80055024_main(timer->group, i, timer->digitSprite, 0);
            func_800550F4_main(timer->group, i, 0);
            func_80054FF8_main(timer->group, i, (s16)timer->digit[i]);
            HuSprAttrSet(timer->group, i, 0x1000);
            HuSprAttrSet(timer->group, i, 0);
        }
        func_8000BE5C_main(timer->icon, timer->size / 12.0f + 1.0f, timer->size / 12.0f + 1.0f);
        func_8000BBD4_main(timer->icon, timer->size * 4 + 0x4E, timer->size / 4 + 0x16);
    }
}

void func_8010D1B8_pump_pump_away(omObjData *obj) {
    PumpPumpAwayTimer *timer;
    s32 i;

    func_8010CDF4_pump_pump_away(obj);
    timer = &D_801135B0_pump_pump_away;
    timer->digitSprite = func_8000B838_main(0x32);
    timer->group = HuSprGrpCreate(4, 5);
    func_80054904_main(timer->group, 0, 0x20, 0x16);
    func_80055024_main(timer->group, 0, timer->digitSprite, 0);
    func_800550F4_main(timer->group, 0, 0);
    func_80054FF8_main(timer->group, 0, (s16)timer->digit[0]);
    HuSprAttrSet(timer->group, 0, 0x1000);
    HuSprAttrSet(timer->group, 0, 0);
    for (i = 1; i < 3; i++) {
        func_800554C4_main(timer->group, i, 0);
        func_80055024_main(timer->group, i, timer->digitSprite, 0);
        if (timer->digit[i] != -1) {
            func_80054904_main(timer->group, i, i * 12, 0);
            func_80055024_main(timer->group, i, timer->digitSprite, 0);
            func_800550F4_main(timer->group, i, 0);
            func_80054FF8_main(timer->group, i, (s16)timer->digit[i]);
            HuSprAttrSet(timer->group, i, 0x1000);
            HuSprAttrSet(timer->group, i, 0);
        } else {
            func_80054904_main(timer->group, i, i * 12, 0);
            func_80055024_main(timer->group, i, timer->digitSprite, 0);
            func_800550F4_main(timer->group, i, 0);
            func_80054FF8_main(timer->group, i, 0);
            HuSprAttrSet(timer->group, i, 0x1000);
            HuSprAttrSet(timer->group, i, 0x8000);
        }
    }
    timer->iconSprite = func_8000B838_main(0x2E0023);
    timer->icon = InitEspriteSlot(timer->iconSprite, 0, 0);
    func_8000BC48_main(timer->icon, 0x1000);
    func_8000BBD4_main(timer->icon, 0x4E, 0x16);
    func_8000BB54_main(timer->icon);
    timer->size = 0;
    timer->shrink = 0;
    obj->func = func_8010CEE8_pump_pump_away;
}

void func_8010D458_pump_pump_away(void) {
    omAddObj(765, 1, 0, -1, func_8010D1B8_pump_pump_away);
}

void func_8010D48C_pump_pump_away(omObjData *obj) {
    PumpCloud *cloud = (PumpCloud *)&D_801135D8_pump_pump_away;
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = first + 1;
    f32 height;
    f64 offset;

    if (cloud->state == -1) {
        return;
    }
    if (D_801135E0_pump_pump_away == 0) {
        if (D_80111990_pump_pump_away > second->unk_18) {
            height = D_80111990_pump_pump_away;
        } else {
            height = second->unk_18;
        }
        offset = height;
        if (cloud->height * 10 - offset * 0.1 + 400.0 < 2000.0) {
            func_8001C258_main(obj->model[0], 4, 0);
            obj->trans.y = cloud->height * 10 - offset * 0.1 + 350.0;
            if (obj->trans.y < -1000.0f) {
                func_8001C258_main(obj->model[0], 4, 4);
                cloud->hidden = 1;
            }
        }
    }
    if (D_80113530_pump_pump_away >= 2 && cloud->state < 10) {
        func_8001C258_main(obj->model[0], 4, 4);
        cloud->state = 10;
    }
}

void func_8010D48C_pump_pump_away(omObjData *obj);

void func_8010D620_pump_pump_away(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x2E001F, 0x1689);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 1000.0f;
    obj->trans.z = 550.0f;
    obj->func = func_8010D48C_pump_pump_away;
    D_801135D8_pump_pump_away = 0;
    D_801135DC_pump_pump_away = D_801135CC_pump_pump_away;
    D_801135E0_pump_pump_away = 0;
}

void func_8010D6C0_pump_pump_away(void) {
    omAddObj(770, 1, 0, -1, func_8010D620_pump_pump_away);
}

void func_8010D6F4_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySign *sign = &D_80113418_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];
    f32 height;
    s32 level;

    if (sign->unk_0C == 0) {
        if (first->unk_18 > second->unk_18) {
            height = first->unk_18;
        } else {
            height = second->unk_18;
        }
        level = height * 0.01;
        switch (sign->unk_00) {
            case 0:
                sign->unk_04 = level * 0.01 + 1.0;
                obj->trans.y = sign->unk_04 * 1000 - height * 0.1 + 480.0;
                sign->unk_00 = 1;
                break;
            case 1:
                obj->trans.y = sign->unk_04 * 1000 - height * 0.1 + 480.0;
                if (obj->trans.y < -1000.0f) {
                    sign->unk_00 = 0;
                }
                break;
        }
    }
    func_80034048_main(obj->work[1], sign->unk_04);
    func_80034048_main(obj->work[2], 0);
    func_80034048_main(obj->work[3], 0);
    sign->unk_08 = PP_WRAP360(sign->unk_08 + 6.0f);
    obj->trans.y += sindf(sign->unk_08) * 1.0;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
}

void func_8010D95C_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySign *sign = &D_80113418_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];
    f32 height;
    s32 level;

    if (sign->unk_0C == 0) {
        if (first->unk_18 > second->unk_18) {
            height = first->unk_18;
        } else {
            height = second->unk_18;
        }
        level = height * 0.01;
        switch (sign->unk_00) {
            case 0:
                sign->unk_04 = level * 0.01 + 2.0;
                obj->trans.y = sign->unk_04 * 1000 - height * 0.1 + 480.0;
                sign->unk_00 = 2;
                break;
            case 1:
                sign->unk_04 = level * 0.01 + 1.0;
                obj->trans.y = sign->unk_04 * 1000 - height * 0.1 + 480.0;
                sign->unk_00 = 2;
                break;
            case 2:
                obj->trans.y = sign->unk_04 * 1000 - height * 0.1 + 480.0;
                if (obj->trans.y < -1000.0f) {
                    sign->unk_00 = 1;
                }
                break;
        }
    }
    func_80034048_main(obj->work[1], sign->unk_04);
    func_80034048_main(obj->work[2], 0);
    func_80034048_main(obj->work[3], 0);
    sign->unk_08 = PP_WRAP360(sign->unk_08 + 6.0f);
    obj->trans.y += sindf(sign->unk_08) * 1.0;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
}

void func_8010DC68_pump_pump_away(omObjData *obj) {
    s32 index = obj->work[0];
    PumpPumpAwaySign *slot = &D_80113418_pump_pump_away[index];

    if (slot->unk_00 != -1) {
        if (index == 0) {
            func_8010D6F4_pump_pump_away(obj);
        } else {
            func_8010D95C_pump_pump_away(obj);
        }
        if (D_80113530_pump_pump_away >= 2 && slot->unk_00 < 10) {
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[1], 4, 4);
            slot->unk_00 = 10;
        }
    }
}

extern u8 D_801116E8_pump_pump_away;

void func_8010DD24_pump_pump_away(omObjData *obj) {
    void *data;
    s32 i;
    PumpPumpAwaySign *sign;

    if (obj->work[0] == 0) {
        D_801116EA_pump_pump_away = obj->model[0] = func_8000B108_main(0xA0089, 0x289);
        obj->model[1] = func_8000B108_main(0x2E0020, 0x289);
        data = DataRead(0x2E0021);
        obj->work[1] = D_801116E8_pump_pump_away = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "m213_plart2_DEF");
        obj->work[2] = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_801116E8_pump_pump_away, 0, "m213_plart1_DEF");
        obj->work[3] = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_801116E8_pump_pump_away, 0, "m213_plart0_DEF");
        HuMemMemoryFreePerm(data);
    } else {
        obj->model[0] = Hu3DModelLink(D_801116EA_pump_pump_away);
        obj->model[1] = func_8000B108_main(0x2E0020, 0x289);
        obj->work[1] = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_801116E8_pump_pump_away, 0, "m213_plart2_DEF");
        obj->work[2] = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_801116E8_pump_pump_away, 0, "m213_plart1_DEF");
        obj->work[3] = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_801116E8_pump_pump_away, 0, "m213_plart0_DEF");
    }
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    for (i = 1; i < 4; i++) {
        func_80034048_main(obj->work[i], 0);
        func_80032FC0_main(obj->work[i], 1, 1);
    }
    func_8001C814_main(obj->model[0], 2, 2);
    obj->trans.x = 43.5f;
    obj->trans.y = 1000.0f;
    obj->trans.z = -17.5f;
    obj->rot.y = 345.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, obj->rot.y, 0.0f);
    obj->func = func_8010DC68_pump_pump_away;
    sign = &D_80113418_pump_pump_away[obj->work[0]];
    sign->unk_00 = 0;
    sign->unk_04 = 0;
    sign->unk_08 = 0.0f;
    sign->unk_0C = 0;
}

void func_8010E098_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x30c, 2, 1, -1, func_8010DD24_pump_pump_away)->work[0] = i;
    }
}

extern f32 D_8011101C_pump_pump_away[];

void func_8010E0F4_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot14 *slot = &D_80111920_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];
    f64 height;

    if (slot->unk_04 == 0) {
        height = first->unk_18 > second->unk_18 ? first->unk_18 : second->unk_18;
        if (D_8011101C_pump_pump_away[obj->work[0]] - height * 0.1 + 400.0 < 1000.0) {
            func_8001C258_main(obj->model[0], 4, 0);
            obj->trans.y = D_8011101C_pump_pump_away[obj->work[0]] - height * 0.1 + 400.0;
            if (obj->trans.y < -1000.0f) {
                func_8001C258_main(obj->model[0], 4, 4);
                slot->unk_04 = 1;
            }
        }
    }
    obj->rot.y = slot->unk_08 * 180 + 90;
    if (slot->unk_08 == 0) {
        obj->trans.x += slot->unk_0C;
    } else {
        obj->trans.x -= slot->unk_0C;
    }
    if ((obj->trans.x < 0.0f ? -obj->trans.x : obj->trans.x) >= 700.0f) {
        if (slot->unk_08 == 0) {
            obj->trans.x = 700.0f;
        } else {
            obj->trans.x = -700.0f;
        }
        slot->unk_08 ^= 1;
        slot->unk_0C = (u8)(rand8() % 6) + 4;
    }
    slot->unk_10 = PP_WRAP360(slot->unk_10 + 6.0f);
    obj->trans.y += sindf(slot->unk_10) * 2.0;
    if (D_80113530_pump_pump_away >= 2 && slot->unk_00 < 10) {
        func_8001C258_main(obj->model[0], 4, 4);
        slot->unk_00 = 10;
    }
}

void func_8010E45C_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot14 *slot;

    if (D_801116EC_pump_pump_away == 0) {
        D_801116EC_pump_pump_away = obj->model[0] = func_8000B108_main(0x2E0011, 0x299);
    } else {
        obj->model[0] = Hu3DModelLink(D_801116EC_pump_pump_away);
    }
    func_8001C814_main(obj->model[0], 2, 2);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->trans.x = (rand8() & 1) ? (u8)(rand8() % 10) * 50 : -((u8)(rand8() % 10) * 50);
    obj->trans.y = 1000.0f;
    obj->trans.z = -150.0f;
    obj->func = func_8010E0F4_pump_pump_away;
    slot = &D_80111920_pump_pump_away[obj->work[0]];
    slot->unk_00 = 0;
    slot->unk_04 = 0;
    slot->unk_08 = rand8() & 1;
    slot->unk_0C = (u8)(rand8() % 6) + 4;
    slot->unk_10 = rand8();
}

void func_8010E65C_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x2f9, 1, 1, -1, func_8010E45C_pump_pump_away)->work[0] = i;
    }
}

void func_8010E6B8_pump_pump_away(omObjData *obj) {
    PumpPumpAwayDrop *drop = &D_801135E8_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];
    f32 height;
    f64 offset;

    if (drop->unk_00 != -1) {
        if (drop->unk_04 == 0) {
            if (first->unk_18 > second->unk_18) {
                height = first->unk_18;
            } else {
                height = second->unk_18;
            }
            offset = height;
            if (D_8011102C_pump_pump_away[obj->work[0]] - offset * 0.1 + 400.0 < 1000.0) {
                func_8001C258_main(obj->model[0], 4, 0);
                obj->trans.y = D_8011102C_pump_pump_away[obj->work[0]] - offset * 0.1 + 400.0;
                if (obj->trans.y < -1000.0f) {
                    func_8001C258_main(obj->model[0], 4, 4);
                    drop->unk_04 = 1;
                }
            }
        }
        obj->rot.y = drop->unk_08 * 180 + 90;
        if (drop->unk_08 == 0) {
            obj->trans.x += drop->unk_0C;
        } else {
            obj->trans.x -= drop->unk_0C;
        }
        if ((obj->trans.x < 0.0f ? -obj->trans.x : obj->trans.x) >= 700.0f) {
            if (drop->unk_08 == 0) {
                obj->trans.x = 700.0f;
            } else {
                obj->trans.x = -700.0f;
            }
            drop->unk_0C = (u8)(rand8() % 10) + 10;
            drop->unk_08 ^= 1;
        }
        if (D_80113530_pump_pump_away >= 2 && drop->unk_00 < 10) {
            func_8001C258_main(obj->model[0], 4, 4);
            drop->unk_00 = 10;
        }
    }
}

void func_8010E98C_pump_pump_away(omObjData *obj) {
    PumpPumpAwayDrop *slot;

    if (D_801116EE_pump_pump_away == 0) {
        D_801116EE_pump_pump_away = obj->model[0] = func_8000B108_main(0xA0062, 0x299);
    } else {
        obj->model[0] = Hu3DModelLink(D_801116EE_pump_pump_away);
    }
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->trans.x = (rand8() & 1) ? (u8)(rand8() % 10) * 50 : -((u8)(rand8() % 10) * 50);
    obj->trans.y = 1000.0f;
    obj->trans.z = -150.0f;
    obj->func = func_8010E6B8_pump_pump_away;
    slot = &D_801135E8_pump_pump_away[obj->work[0]];
    slot->unk_00 = 0;
    slot->unk_04 = 0;
    slot->unk_08 = rand8() & 1;
    slot->unk_0C = (u8)(rand8() % 5) + 10;
}

void func_8010EB68_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x2fa, 1, 0, -1, func_8010E98C_pump_pump_away)->work[0] = i;
    }
}

extern f32 D_8011103C_pump_pump_away[];
extern s32 D_80111970_pump_pump_away;

void func_8010EBC4_pump_pump_away(omObjData *obj) {
    PumpPumpAwayGauge *gauge = &D_80111710_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];
    f32 height;

    if (gauge->unk_00 == -1) {
        return;
    }
    if (gauge->unk_04 == 0) {
        if (first->unk_18 > second->unk_18) {
            height = first->unk_18;
        } else {
            height = second->unk_18;
        }
        switch (gauge->unk_00) {
            case 0:
                if (D_8011103C_pump_pump_away[D_80111970_pump_pump_away] - height * 0.1 + 400.0 < 1000.0) {
                    func_8001C258_main(obj->model[0], 4, 0);
                    obj->trans.y = D_8011103C_pump_pump_away[obj->work[0]] + height * 0.1 + 400.0;
                    gauge->unk_00 = 1;
                    obj->work[1] = D_80111970_pump_pump_away;
                    D_80111970_pump_pump_away++;
                }
                break;
            case 1:
                obj->trans.y = D_8011103C_pump_pump_away[obj->work[1]] - height * 0.1 + 400.0;
                if (obj->trans.y < -500.0f) {
                    func_8001C258_main(obj->model[0], 4, 4);
                    if (obj->work[0] & 1) {
                        obj->trans.x = ((rand8() << 8) | rand8()) % 501 + 100;
                    } else {
                        obj->trans.x = -(((rand8() << 8) | rand8()) % 501) - 100;
                    }
                    gauge->unk_00 = 0;
                }
                break;
        }
    }
    gauge->unk_08 = PP_WRAP360(gauge->unk_08 + 3.0f);
    obj->rot.z = PP_WRAP360(sindf(gauge->unk_08) * 15.0f + 0.0f);
    if (D_80113530_pump_pump_away >= 2 && gauge->unk_00 < 10) {
        func_8001C258_main(obj->model[0], 4, 4);
        gauge->unk_00 = 10;
    }
}

void func_8010F024_pump_pump_away(omObjData *obj) {
    PumpPumpAwayGauge *gauge;

    if (D_801116F0_pump_pump_away == 0) {
        D_801116F0_pump_pump_away = obj->model[0] = func_8000B108_main(0x2E0022, 0x289);
    } else {
        obj->model[0] = Hu3DModelLink(D_801116F0_pump_pump_away);
    }
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C258_main(obj->model[0], 4, 4);
    if (obj->work[0] & 1) {
        obj->trans.x = ((rand8() << 8) | rand8()) % 501 + 100;
    } else {
        obj->trans.x = -(((rand8() << 8) | rand8()) % 501) - 100;
    }
    obj->trans.y = 1000.0f;
    obj->trans.z = -150.0f;
    obj->func = func_8010EBC4_pump_pump_away;
    gauge = &D_80111710_pump_pump_away[obj->work[0]];
    gauge->unk_00 = 0;
    gauge->unk_04 = 0;
    gauge->unk_08 = rand8();
}

void func_8010F20C_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        omAddObj(0x2fa, 1, 0, -1, func_8010F024_pump_pump_away)->work[0] = i;
    }
}

extern f32 D_8011109C_pump_pump_away[];
extern s32 D_801133F8_pump_pump_away;

void func_8010F268_pump_pump_away(omObjData *obj) {
    PumpPumpAwayGauge *gauge = &D_801119E8_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];
    f32 height;
    s32 level;

    if (gauge->unk_00 == -1) {
        return;
    }
    height = first->unk_18 > second->unk_18 ? first->unk_18 : second->unk_18;
    level = height * 0.01;
    if (gauge->unk_04 == 0) {
        switch (gauge->unk_00) {
            case 0:
                if (D_8011109C_pump_pump_away[D_801133F8_pump_pump_away] - height * 0.1 + 400.0 < 1000.0) {
                    func_8001C258_main(obj->model[0], 4, 0);
                    obj->trans.y = D_8011109C_pump_pump_away[obj->work[0]] + height * 0.1 + 400.0;
                    gauge->unk_00 = 1;
                    obj->work[1] = D_801133F8_pump_pump_away;
                    D_801133F8_pump_pump_away++;
                }
                break;
            case 1:
                obj->trans.y = D_8011109C_pump_pump_away[obj->work[1]] - height * 0.1 + 400.0;
                if (obj->trans.y < -1000.0f) {
                    func_8001C258_main(obj->model[0], 4, 4);
                    if (obj->work[0] & 1) {
                        obj->trans.x = ((rand8() << 8) | rand8()) % 301 + 100;
                    } else {
                        obj->trans.x = -(((rand8() << 8) | rand8()) % 301) - 100;
                    }
                    obj->trans.z = (rand8() & 1) ? -500.0f : 500.0f;
                    gauge->unk_00 = 0;
                }
                break;
        }
    }
    gauge->unk_08 = PP_WRAP360(gauge->unk_08 + 6.0f);
    obj->scale.y = obj->scale.z = obj->scale.x = sindf(gauge->unk_08) * 0.03 + 0.5;
    if ((D_80113530_pump_pump_away >= 2 && gauge->unk_00 < 10) || (level > 350 && gauge->unk_00 == 0)) {
        func_8001C258_main(obj->model[0], 4, 4);
        gauge->unk_00 = 10;
        gauge->unk_04 = 1;
    }
}

void func_8010F688_pump_pump_away(omObjData *obj) {
    PumpPumpAwayGauge *gauge;

    if (D_801116F2_pump_pump_away == 0) {
        D_801116F2_pump_pump_away = obj->model[0] = func_8000B108_main(0x230005, 0x299);
    } else {
        obj->model[0] = Hu3DModelLink(D_801116F2_pump_pump_away);
    }
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C258_main(obj->model[0], 4, 4);
    if (obj->work[0] & 1) {
        obj->trans.x = ((rand8() << 8) | rand8()) % 301 + 100;
    } else {
        obj->trans.x = -(((rand8() << 8) | rand8()) % 301) - 100;
    }
    obj->trans.y = 1000.0f;
    obj->trans.z = (rand8() & 1) ? -500.0f : 500.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.5f;
    obj->func = func_8010F268_pump_pump_away;
    gauge = &D_801119E8_pump_pump_away[obj->work[0]];
    gauge->unk_00 = 0;
    gauge->unk_04 = 0;
    gauge->unk_08 = rand8();
}

void func_8010F8A4_pump_pump_away(void) {
    s32 i;

    for (i = 0; i < 6; i++) {
        omAddObj(0x2fb, 1, 0, -1, func_8010F688_pump_pump_away)->work[0] = i;
    }
}

void func_8010F900_pump_pump_away(omObjData *obj) {
    Vec target;
    Vec eye;
    Vec cam;
    u32 i;

    if (D_80111114_pump_pump_away == 0) {
        D_80111114_pump_pump_away = 1;
        eye.x = 650.0f;
        eye.y = 0.0f;
        eye.z = 2600.0f;
        target.x = 65.0f;
        target.y = 0.0f;
        target.z = -500.0f;
        func_80105EE4_pump_pump_away(&target, &eye, &cam);
        for (i = 0; i < 1; i++) {
            CZoomM[i] = cam.x;
            CRotM[i].x = 360.0f - cam.z;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = target.x;
            CenterM[i].z = target.z;
        }
    }
}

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

s32 func_8010FAA8_pump_pump_away(void) {
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];
    PumpPumpAwayTimer *timer = &D_801135B0_pump_pump_away;
    u32 v;

    if (first->unk_18 > second->unk_18) {
        v = (u16)(first->unk_18 * 0.01);
    } else {
        v = (u16)(second->unk_18 * 0.01);
    }
    return timer->unk1C < v;
}

void func_8010FB70_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *player;
    u8 chr[2];
    s32 side;
    s32 i;
    s32 n;

    side = 1;
    if (D_80111990_pump_pump_away > D_80111978_pump_pump_away[1].unk_18) {
        side = 0;
    }
    for (i = 0, n = 0; i < 4; i++) {
        player = &D_80113438_pump_pump_away[i];
        if (player->unk_04->work[1] == side) {
            chr[n++] = GwPlayer[player->unk_04->work[0]].chr;
            GwPlayer[player->unk_04->work[0]].bonusCoin = 10;
        }
    }
    GMesCreate(0x1E, chr[0], chr[1]);
    HuAudSeqPlay(func_8010FAA8_pump_pump_away() == 0 ? 0x66 : 0x6A);
}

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
    int new_var;
    PumpPumpAwaySlot34 *slots = D_80111978_pump_pump_away;
    int new_var2;
    new_var2 = D_8011199C_pump_pump_away == 2;
    new_var = new_var2 && (slots[1].unk_24 == D_8011199C_pump_pump_away);
    if ((D_8011199C_pump_pump_away == 2) && (slots[1].unk_24 == D_8011199C_pump_pump_away)) {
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

void func_8010FF28_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *slots = D_80111978_pump_pump_away;
    PumpPumpAwaySlot34 *new_var;
    new_var = &slots[1];
    if ((D_8011199C_pump_pump_away != 0) && ((*new_var).unk_24 != 0)) {
        D_80113530_pump_pump_away = 1;
        D_801116F8_pump_pump_away = 1;
        obj->func = func_8010FEF8_pump_pump_away;
    }
}

void func_8010FF70_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot34 *first = &D_80111978_pump_pump_away[0];
    PumpPumpAwaySlot34 *second = &D_80111978_pump_pump_away[1];

    if (D_801116FC_pump_pump_away != 0) {
        D_801116FC_pump_pump_away--;
    } else if (first->unk_14 == 0 && second->unk_14 == 0) {
        if (first->unk_18 == 0.0f && second->unk_18 == 0.0f) {
            D_801116F8_pump_pump_away = 4;
            obj->func = func_8010FE6C_pump_pump_away;
        } else if (first->unk_04 == 10 || second->unk_04 == 10) {
            D_801116F8_pump_pump_away = 1;
            obj->func = func_8010FF28_pump_pump_away;
        }
    }
}

void func_80110034_pump_pump_away(omObjData *obj) {
    PumpPlayer38 *p;
    s32 i;

    D_801116FC_pump_pump_away = 0x2D;
    D_801116F8_pump_pump_away = 1;
    obj->func = func_8010FF70_pump_pump_away;
    if (D_801119E4_pump_pump_away != 0) {
        for (i = 0; i < 4; i++) {
            p = &((PumpPlayer38 *)D_80113438_pump_pump_away)[i];
            if (p->unk00 != -1 && p->unk20 == 0) {
                omVibrate((s16)p->obj->work[0], 2, 2, 20);
            }
        }
    }
}

void func_801100F0_pump_pump_away(void) {
    PumpPumpAwaySlot34 *first;
    PumpPumpAwaySlot34 *second;
    PumpPumpAwaySlot34 *slot;
    PumpPumpAwaySlot38 *player;
    s32 i;

    for (i = 0; i < 4; i++) {
        player = &D_80113438_pump_pump_away[i];
        slot = &D_80111978_pump_pump_away[player->unk_04->work[1]];
        slot->unk_14 += player->unk_10;
    }
    first = &D_80111978_pump_pump_away[0];
    second = &D_80111978_pump_pump_away[1];
    if (first->unk_14 == second->unk_14) {
        if (first->unk_14 != 0) {
            if (rand8() & 1) {
                first->unk_14 += 40;
            } else {
                second->unk_14 += 40;
            }
        } else {
            second->unk_14 = 0;
            first->unk_14 = 0;
        }
    } else if ((first->unk_14 - second->unk_14 >= 0 ? first->unk_14 - second->unk_14 : second->unk_14 - first->unk_14) < 40) {
        if (first->unk_14 > second->unk_14) {
            first->unk_14 = second->unk_14 + 40;
        } else {
            second->unk_14 = first->unk_14 + 40;
        }
    }
    if (first->unk_14 != 0 && second->unk_14 != 0) {
        D_801119E4_pump_pump_away = 1;
    }
}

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

void func_80110574_pump_pump_away(omObjData *obj) {
    func_8011054C_pump_pump_away();
    switch (D_801116F4_pump_pump_away) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        case 7:
            break;
        case 8:
            break;
        case 9:
            break;
        case 10:
            break;
        case 11:
            WipeCreateOut(0, 0x14);
            obj->func = func_801104BC_pump_pump_away;
            break;
    }
}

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
    PumpPumpAwayCount *slot;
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
    PumpPumpAwayResult *result = &D_80113518_pump_pump_away;

    result->state = -1;
    result->side = -1;
    result->angle = 0;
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
    PumpPumpAwaySign *slot;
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
    PumpPumpAwayDrop *slot;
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

void func_801109BC_pump_pump_away(void) {
    D_801116F4_pump_pump_away = 0;
    D_801116F8_pump_pump_away = 0;
    D_801116FC_pump_pump_away = 0;
    D_80111700_pump_pump_away = 0;
    D_80111704_pump_pump_away = 0;
    D_80111708_pump_pump_away = 30;
    D_801119E4_pump_pump_away = 0;
    func_801105D8_pump_pump_away();
    func_80110638_pump_pump_away();
    func_8011066C_pump_pump_away();
    func_801106AC_pump_pump_away();
    func_80110718_pump_pump_away();
    func_8011078C_pump_pump_away();
    func_801107C4_pump_pump_away();
    func_801107E4_pump_pump_away();
    func_80110824_pump_pump_away();
    func_80110868_pump_pump_away();
    func_80110888_pump_pump_away();
    func_801108D8_pump_pump_away();
    func_8011091C_pump_pump_away();
    func_8011096C_pump_pump_away();
}

void func_80110A78_pump_pump_away(void) {
    func_801109BC_pump_pump_away();
    func_8010745C_pump_pump_away();
    func_801066F0_pump_pump_away();
    func_80106894_pump_pump_away();
    func_80106A38_pump_pump_away();
    func_8010CBF0_pump_pump_away();
    func_80107E5C_pump_pump_away();
    func_80108504_pump_pump_away();
    func_8010B5D4_pump_pump_away();
    func_80109B48_pump_pump_away();
    func_80109470_pump_pump_away();
    func_80109E3C_pump_pump_away();
    func_80108FA8_pump_pump_away();
    func_8010D458_pump_pump_away();
    func_8010D6C0_pump_pump_away();
    func_8010E098_pump_pump_away();
    func_8010E65C_pump_pump_away();
    func_8010EB68_pump_pump_away();
    func_8010F20C_pump_pump_away();
    func_8010F8A4_pump_pump_away();
    func_801078B4_pump_pump_away();
}

void func_80110B34_pump_pump_away(omObjData *obj) {
    func_80110A78_pump_pump_away();
    WipeCreateIn(0xFF, 16);
    obj->func = func_80110574_pump_pump_away;
    omAddObj(0x32, 0, 0, -1, func_8010F900_pump_pump_away);
    omAddObj(800, 0, 0, -1, func_80110458_pump_pump_away);
}

void func_80110BB0_pump_pump_away(void) {
}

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
    Hu3DAnimInit(50);
    func_800142A0_main(100);
    omInitObjMan(100, 0);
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
    func_80045010_main(D_801116D8_pump_pump_away, 0);
    func_80045010_main(D_801116D8_pump_pump_away, 1);
    omAddObj(1000, 0, 0, -1, func_80110B34_pump_pump_away);
    omAddObj(1000, 0, 0, -1, func_801104F4_pump_pump_away);
    func_80105C54_pump_pump_away();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0D_pump_pump_away/16F670", D_801116D8_pump_pump_away);
