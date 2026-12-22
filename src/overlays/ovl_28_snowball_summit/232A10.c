#include "common.h"

extern s32 D_8010F880_snowball_summit;
extern s32 D_8010F884_snowball_summit;
extern s32 fontcolor;
extern u16 D_801101F2_snowball_summit;
extern f32 D_801101F4_snowball_summit;
extern f32 D_801101F8_snowball_summit;

void func_8010F42C_snowball_summit(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010C9E0_snowball_summit(omObjData *obj);

void func_801061DC_snowball_summit(omObjData *);

void func_80106760_snowball_summit(omObjData *);

void func_8010683C_snowball_summit(omObjData *);

void func_801068EC_snowball_summit(omObjData *);

void func_80107860_snowball_summit(omObjData *);

extern s32 D_8010F88C_snowball_summit;

void func_8010C7F0_snowball_summit();

void func_8010C4F4_snowball_summit();

typedef struct SnowballSummitSlot9C {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk08;
    /* 0x0c */ s32 difficulty;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1c */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2c */ f32 unk2C;
    /* 0x30 */ Vec pos;
    /* 0x3c */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ s32 unk_48;
    /* 0x4c */ s32 unk4C;
    /* 0x50 */ f32 radius;
    /* 0x54 */ f32 height;
    /* 0x58 */ s32 hit;
    /* 0x5c */ s32 hits[4];
    /* 0x6c */ s32 unk6C;
    /* 0x70 */ s32 ball;
    /* 0x74 */ s32 unk74;
    /* 0x78 */ omObjData *obj;
    /* 0x7c */ s32 unk7C;
    /* 0x80 */ s32 unk80;
    /* 0x84 */ s32 unk84;
    /* 0x88 */ s32 unk88;
    /* 0x8c */ s32 unk8C;
    /* 0x90 */ s32 unk90;
    /* 0x94 */ s16 unk94;
    /* 0x96 */ s16 unk96;
    /* 0x98 */ f32 unk98;
} SnowballSummitSlot9C; // sizeof 0x9C

extern SnowballSummitSlot9C D_8010F9B8_snowball_summit[4];

typedef struct SnowballSummitSlot18 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 type;
    /* 0x0C */ f32 angle;
    /* 0x10 */ f32 speed;
    /* 0x14 */ omObjData *obj;
} SnowballSummitSlot18; // sizeof 0x18

typedef struct SnowballSummitSpot {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 timer;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ Vec unk0C;
} SnowballSummitSpot; // sizeof 0x18

extern SnowballSummitSpot D_80110200_snowball_summit[3];
void func_80032FC0_main(s16, s32, s32);

extern SnowballSummitSlot18 D_80110048_snowball_summit[16];

typedef struct SnowballSummitSlot40 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0c */ f32 size;
    /* 0x10 */ u32 unk_10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ s32 unk_18;
    /* 0x1c */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2c */ s32 unk2C;
    /* 0x30 */ s32 unk30;
    /* 0x34 */ s32 unk34;
    /* 0x38 */ s32 unk38;
    /* 0x3c */ omObjData *obj;
} SnowballSummitSlot40; // sizeof 0x40

extern SnowballSummitSlot40 D_8010FC30_snowball_summit[16];

typedef struct SnowballSummitSlot1C {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 type;
    /* 0x0C */ f32 unk_0C;
    /* 0x10 */ f32 speed;
    /* 0x14 */ f32 angle;
    /* 0x18 */ omObjData *obj;
} SnowballSummitSlot1C; // sizeof 0x1C

extern SnowballSummitSlot1C D_8010F8D8_snowball_summit[8];

typedef struct SnowballSummitSlot8 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ omObjData *obj;
} SnowballSummitSlot8; // sizeof 0x8

extern SnowballSummitSlot8 D_801101C8_snowball_summit[4];

typedef struct SnowballSummitSlot10 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ omObjData *obj;
} SnowballSummitSlot10; // sizeof 0x10

extern SnowballSummitSlot10 D_80110250_snowball_summit[4];

void func_8010C6A8_snowball_summit();

void func_80106D58_snowball_summit(omObjData *);

void func_80107230_snowball_summit(omObjData *);

void func_801075E0_snowball_summit(omObjData *);

void func_8010BC7C_snowball_summit(omObjData *);

void func_8010C000_snowball_summit(omObjData *);

void func_8010C170_snowball_summit(omObjData *);

typedef struct SnowballSummitTarget {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ f32 x;
    /* 0x1C */ char unk1C[4];
    /* 0x20 */ f32 z;
    /* 0x24 */ char unk24[0x2A];
    /* 0x4E */ s16 sound;
} SnowballSummitTarget;

typedef struct SnowballSummitBall {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 offsetX;
    /* 0x24 */ char unk24[4];
    /* 0x28 */ f32 offsetZ;
    /* 0x2C */ char unk2C[4];
    /* 0x30 */ f32 posX;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 posZ;
    /* 0x3C */ s32 state;
    /* 0x40 */ char unk40[0xC];
    /* 0x4C */ s32 hit;
    /* 0x50 */ char unk50[0x24];
    /* 0x74 */ s32 unk74;
    /* 0x78 */ SnowballSummitTarget *target;
} SnowballSummitBall;
f32 func_8010610C_snowball_summit(f32, f32);

void func_80105D64_snowball_summit();

extern s16 D_80110030_snowball_summit;
s16 func_8000CBA0_main(s32, s32);
void func_8010775C_snowball_summit(omObjData *);

void func_8010F134_snowball_summit(void);
void func_8010B8E4_snowball_summit(void);

void func_8010EEEC_snowball_summit(omObjData *);
void func_8010C890_snowball_summit(omObjData *);
void func_8010F1B8_snowball_summit(void);

extern u16 D_8010F888_snowball_summit;
extern s32 D_80110044_snowball_summit;
extern s32 D_80110248_snowball_summit;
extern s32 D_801101E8_snowball_summit;
extern s32 D_8011024C_snowball_summit;

s32 func_8010C36C_snowball_summit(void);

void func_801062E0_snowball_summit(Gfx **, s32, s32);
typedef struct SnowballScreens {
    /* 0x00 */ s32 state;
    /* 0x04 */ char unk04[8];
    /* 0x0C */ HuSprite_Unk84_Struct *left;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ HuSprite_Unk84_Struct *right;
} SnowballScreens;
extern SnowballScreens D_8010F8C0_snowball_summit;
extern s32 D_8010F8C8_snowball_summit;
extern s16 D_8010F8CA_snowball_summit;
extern HuSprite_Unk84_Struct *D_8010F8CC_snowball_summit;
extern HuSprite_Unk84_Struct *D_8010F8D4_snowball_summit;

void func_8010B34C_snowball_summit(omObjData *);

void func_8010D86C_snowball_summit(void);
void func_8010EA68_snowball_summit(void);
void func_8010EBC0_snowball_summit(void);
extern s32 D_8010F5C8_snowball_summit;

extern s16 D_801101F0_snowball_summit;

typedef struct SnowSlot9C {
    char pad0[4];
    s32 state;
    char pad8[0x34];
    s32 unk3C;
    char pad40[0x5C];
} SnowSlot9C;
void func_80045ED0_main(s32);
extern s32 D_800A178C_main[][6];

typedef struct SnowSlotB {
    s32 id;
    s32 state;
    s32 unk8;
    char padC[0x30];
    s32 unk3C;
    char pad40[0x5C];
} SnowSlotB;
void func_8010811C_snowball_summit(omObjData *);
void func_8010AA78_snowball_summit(omObjData *);
void func_8010AE74_snowball_summit(omObjData *);
void func_8010B01C_snowball_summit(omObjData *);

typedef struct SnowBall18 {
    s32 unk0;
    s32 unk4;
    s32 type;
    f32 angle;
    f32 speed;
    omObjData *obj;
} SnowBall18;
void func_801070F4_snowball_summit(omObjData *);

void func_8010BEE8_snowball_summit(omObjData *);
extern u16 D_8010F8AE_snowball_summit;

extern u16 D_8010F8B0_snowball_summit;

void func_8010F2B8_snowball_summit(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_8010F870_snowball_summit;

typedef struct SsSlot1CView {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    f32 unkC;
    f32 unk10;
    char pad14[4];
    omObjData *obj;
} SsSlot1CView;
void func_8010742C_snowball_summit(omObjData *);

void func_8000CD74_main(s16, f32, f32, f32);

typedef struct SnowballTurn {
    /* 0x00 */ f32 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 angle;
} SnowballTurn;

void func_8010DB10_snowball_summit(SnowballSummitSlot40 *ball);
void func_8010DD00_snowball_summit(SnowballSummitSlot40 *ball);
void func_8010DFD0_snowball_summit(SnowballSummitSlot40 *ball);
void func_8010E2F4_snowball_summit(SnowballSummitSlot40 *ball);
void func_8010E824_snowball_summit(SnowballSummitSlot40 *ball);

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010F5CC_snowball_summit[];

void func_80088800_main(f32 (*mtx)[4], f32 x, f32 y, f32 z);
void func_8010B9E4_snowball_summit(omObjData *);
extern u16 D_8010F8AC_snowball_summit;

#define SN_ABS(x) ((x) < 0 ? -(x) : (x))
s32 func_8010B994_snowball_summit(omObjData *obj);

void func_8010A0B0_snowball_summit(omObjData *);
void func_8010A384_snowball_summit(omObjData *);
void func_8010A71C_snowball_summit(omObjData *);
void func_8010A940_snowball_summit(omObjData *);
#define SN_ABS(x) ((x) < 0 ? -(x) : (x))

void func_8010E52C_snowball_summit(SnowballSummitSlot40 *ball);

void func_8010CD58_snowball_summit(SnowballSummitSlot9C *slot);
void func_8010D304_snowball_summit(SnowballSummitSlot9C *slot);
void func_8010D55C_snowball_summit(SnowballSummitSlot9C *slot);

typedef struct SnowballPlace {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec unk0C;
} SnowballPlace; // sizeof 0x18
extern SnowballPlace D_8010F550_snowball_summit[];
extern u16 D_8010F890_snowball_summit;
extern u8 D_8010F892_snowball_summit;
void func_8010699C_snowball_summit(omObjData *);

#define SN_WRAP360D(x) ((x) >= 360.0 ? (x) - 360.0 : ((x) < 0.0 ? (x) + 360.0 : (x)))

extern s32 D_8010F898_snowball_summit[];

void func_80107B58_snowball_summit(omObjData *obj, SnowballTurn turn);
void func_80107D30_snowball_summit(omObjData *, s32, s32, s32);

void func_8010AC94_snowball_summit(omObjData *);

void func_8001F9E4_main(s16, u8);

void func_801059A0_snowball_summit(void) {
    func_8010F42C_snowball_summit();
}

Gfx **func_801059BC_snowball_summit(Gfx **gfxp) {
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

Gfx **func_80105AA0_snowball_summit(Gfx **gfxp) {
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

Gfx **func_80105B6C_snowball_summit(Gfx **gfx, u8 alpha) {
    Gfx *g = *gfx;

    gDPSetPrimColor(g++, 0, 0, 255, 255, 255, alpha);
    *gfx = g;
    return gfx;
}

void func_80105B9C_snowball_summit(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

f32 func_80105C14_snowball_summit(f32 x) {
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

#define SN_IS_ZERO(x) (((x) <= 0.002f) & ((x) >= -0.002f))
#define SN_WRAP360(x) ((x) >= 360.0f ? (x) - 360.0f : ((x) < 0.0f ? (x) + 360.0f : (x)))

void func_80105D64_snowball_summit(s32 *arg0, Vec *to, s32 arg2) {
    Vec *from = (Vec *)arg0;
    Vec *out = (Vec *)arg2;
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
    if (SN_IS_ZERO(len)) {
        len = 0.0f;
        yaw = 0.0f;
        if (!(d.y > 0.0001f) && d.y < 0.0001f) {
            pitch = 0.0f;
        } else {
            pitch = 180.0f;
        }
    } else {
        if (d.x != 0.0f && d.z != 0.0f) {
            yaw = func_80105C14_snowball_summit(d.x / d.z) * 57.29577951308232;
        } else if (d.z == 0.0f) {
            yaw = (d.x >= 0.0f) ? 90.0f : 270.0f;
        } else {
            yaw = 0.0f;
        }
        if (d.z < 0.0f) {
            yaw -= 180.0f;
        }
        if (len != 0.0f && d.y != 0.0f) {
            pitch = func_80105C14_snowball_summit(d.y / len) * 57.29577951308232;
        } else {
            pitch = 0.0f;
        }
        yaw = SN_WRAP360(yaw);
        pitch = SN_WRAP360(pitch + 90.0f);
    }
    if (SN_IS_ZERO(pitch)) {
        pitch = 0.0f;
    }
    len = HuSqrtf(d.y * d.y + len * len);
    out->z = yaw;
    out->x = len;
}

void func_801060E0_snowball_summit(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    fontcolor = arg3 & 0xFFFF;
    print8(arg0 & 0xFFFF, arg1 & 0xFFFF, arg2);
}

f32 func_8010610C_snowball_summit(f32 x, f32 z) {
    f32 angle = atan2df(x, z);

    if (angle > 360.0) {
        angle -= 360.0;
    } else if (angle < 0.0) {
        angle += 360.0;
    }
    return angle;
}

void func_80106184_snowball_summit(void) {
    func_8000BBD4_main(D_801101F2_snowball_summit, (s16)(s32)D_801101F4_snowball_summit, (s16)(s32)D_801101F8_snowball_summit);
}

void func_801061DC_snowball_summit(omObjData *obj) {
    s16 sprite;

    D_801101F4_snowball_summit = 160.0f;
    D_801101F8_snowball_summit = 33.0f;
    sprite = func_8000B838_main(0x490002);
    D_801101F0_snowball_summit = sprite;
    D_801101F2_snowball_summit = InitEspriteSlot(sprite, 0, 0);
    func_8000BC48_main(D_801101F2_snowball_summit, 0x5000);
    func_8000BBD4_main(D_801101F2_snowball_summit, (s16)(s32)D_801101F4_snowball_summit, (s16)(s32)D_801101F8_snowball_summit);
    obj->func = (void (*)(omObjData *))func_80106184_snowball_summit;
}

void func_801062AC_snowball_summit(void) {
    omAddObj(150, 1, 0, -1, func_801061DC_snowball_summit);
}

void func_801062E0_snowball_summit(Gfx **gfxp, s32 arg1, s32 arg2) {
    Gfx *gfx;
    s32 y;
    SnowballScreens *screens = &D_8010F8C0_snowball_summit;

    if (screens->state != -1) {
        gfxp = func_801059BC_snowball_summit(gfxp);
        gfx = *gfxp;
        gDPSetTextureLUT(gfx++, G_TT_RGBA16);
        gDPLoadTLUT_pal256(gfx++, screens->left->unk0C);
        for (y = 0; y < 110; y += 10) {
            gDPLoadTextureTile(gfx++, screens->left->unk08, G_IM_FMT_CI, G_IM_SIZ_8b, 104, 110, 0, y, 104, y + 10, 0,
                               G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 104 << 2, 10 << 2);
            gSPTextureRectangle(gfx++, 0 << 2, (y + 66) << 2, 104 << 2, (y + 76) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        gDPSetTextureLUT(gfx++, G_TT_RGBA16);
        gDPLoadTLUT_pal256(gfx++, screens->right->unk0C);
        for (y = 0; y < 110; y += 10) {
            gDPLoadTextureTile(gfx++, screens->right->unk08, G_IM_FMT_CI, G_IM_SIZ_8b, 104, 110, 0, y, 104, y + 10, 0,
                               G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 104 << 2, 10 << 2);
            gSPTextureRectangle(gfx++, 216 << 2, (y + 66) << 2, 320 << 2, (y + 76) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        *gfxp = gfx;
    }
}

void func_80106758_snowball_summit(void) {
}

void func_80106760_snowball_summit(omObjData *obj) {
    D_8010F8CC_snowball_summit = func_80055194_main(func_8000B838_main(0x490000));
    D_8010F8D4_snowball_summit = func_80055194_main(func_8000B838_main(0x490001));
    D_8010F8C8_snowball_summit = ((s32(*)(s32, void (*)(Gfx **, s32, s32), u8))func_8001AC8C_main)(0, func_801062E0_snowball_summit, 2);
    func_8001C8A8_main(D_8010F8CA_snowball_summit, 1);
    D_8010F8C0_snowball_summit.state = 0;
    obj->func = (void (*)(omObjData *))func_80106758_snowball_summit;
}

void func_801067FC_snowball_summit(void) {
    omAddObj(160, 1, 0, -1, func_80106760_snowball_summit)->work[0] = 0;
}

void func_80106834_snowball_summit(void) {
}

void func_8010683C_snowball_summit(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x490003, 0x2B9);
    obj->trans.x = obj->trans.z = 0.0f;
    obj->trans.y = 20.0f;
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_80106834_snowball_summit;
}

void func_801068B0_snowball_summit(void) {
    omAddObj(200, 1, 0, -1, func_8010683C_snowball_summit);
}

void func_801068E4_snowball_summit(void) {
}

void func_801068EC_snowball_summit(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x490006, 0x2B9);
    func_8001C814_main(obj->model[0], 2, 2);
    obj->trans.y = obj->trans.x = obj->trans.z = 0.0f;
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_801068E4_snowball_summit;
}

void func_80106968_snowball_summit(void) {
    omAddObj(170, 1, 1, -1, func_801068EC_snowball_summit);
}

void func_8010699C_snowball_summit(omObjData *obj) {
    SnowballSummitSpot *spot;
    s32 side;

    spot = &D_80110200_snowball_summit[obj->work[0]];
    if (spot->unk_00 == -1) {
        return;
    }
    switch (spot->unk_00) {
        case 0:
            if (spot->timer > 0) {
                spot->timer--;
            } else {
                spot->unk_00 = 1;
            }
            break;
        case 1:
            side = rand8() & 1;
            func_8001C258_main(obj->model[side], 4, 0);
            func_8001C258_main(obj->model[side ^ 1], 4, 4);
            obj->trans.x = D_8010F550_snowball_summit[obj->work[0]].pos.x;
            obj->trans.y = D_8010F550_snowball_summit[obj->work[0]].pos.y;
            obj->trans.z = D_8010F550_snowball_summit[obj->work[0]].pos.z;
            Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
            spot->unk08 = (u8)(rand8() % 15) + 30;
            spot->timer++;
            spot->unk_00 = 2;
            break;
        case 2:
            spot->unk0C.x = (D_8010F550_snowball_summit[obj->work[0]].unk0C.x - D_8010F550_snowball_summit[obj->work[0]].pos.x) / spot->unk08 * spot->timer;
            spot->unk0C.y = (D_8010F550_snowball_summit[obj->work[0]].unk0C.y - D_8010F550_snowball_summit[obj->work[0]].pos.y) / spot->unk08 * spot->timer;
            spot->unk0C.z = (D_8010F550_snowball_summit[obj->work[0]].unk0C.z - D_8010F550_snowball_summit[obj->work[0]].pos.z) / spot->unk08 * spot->timer;
            obj->trans.x = D_8010F550_snowball_summit[obj->work[0]].pos.x + spot->unk0C.x;
            obj->trans.y = D_8010F550_snowball_summit[obj->work[0]].pos.y + spot->unk0C.y;
            obj->trans.z = D_8010F550_snowball_summit[obj->work[0]].pos.z + spot->unk0C.z;
            Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
            if (spot->timer >= spot->unk08) {
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C258_main(obj->model[1], 4, 4);
                spot->unk_00 = 0;
                spot->timer = (u8)(rand8() % 60) + 150;
                spot->unk0C.x = spot->unk0C.y = spot->unk0C.z = 0.0f;
            } else {
                spot->timer++;
            }
            break;
    }
}

void func_80106D58_snowball_summit(omObjData *obj) {
    SnowballSummitSpot *slot;
    void *data;

    if (obj->work[0] == 0) {
        obj->model[0] = D_8010F890_snowball_summit = func_8000B108_main(0x490007, 0x2B9);
        obj->model[1] = func_8000B108_main(0x490007, 0x2A9);
        data = DataRead(0x490008);
        obj->work[1] = D_8010F892_snowball_summit = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "s240_002_DEF");
        HuMemMemoryFreePerm(data);
    } else {
        obj->model[0] = Hu3DModelLink(D_8010F890_snowball_summit);
        obj->model[1] = func_8000B108_main(0x490007, 0x2A9);
        obj->work[1] = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8010F892_snowball_summit, 0, "s240_002_DEF");
    }
    func_80032FC0_main(obj->work[1], 1, 1);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = D_8010F550_snowball_summit[obj->work[0]].pos.x;
    obj->trans.y = D_8010F550_snowball_summit[obj->work[0]].pos.y;
    obj->trans.z = D_8010F550_snowball_summit[obj->work[0]].pos.z;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    slot = &D_80110200_snowball_summit[obj->work[0]];
    slot->unk_00 = 0;
    slot->timer = (u8)(rand8() % 60) + 150;
    slot->unk0C.x = slot->unk0C.y = slot->unk0C.z = 0.0f;
    obj->func = func_8010699C_snowball_summit;
}

void func_80107000_snowball_summit(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        omAddObj(0xb4, 2, 0, -1, func_80106D58_snowball_summit)->work[0] = i;
    }
}

void func_8010705C_snowball_summit(omObjData *obj, s32 type, f32 speed, f32 angle, f32 x, f32 y, f32 z) {
    s32 i;
    SnowballSummitSlot18 *slot;

    for (i = 0; i < 16; i++) {
        slot = &D_80110048_snowball_summit[i];
        if (slot->unk_00 == 0) {
            slot->unk_00 = 1;
            slot->obj->trans.x = x + obj->trans.x;
            slot->obj->trans.y = y + obj->trans.y;
            slot->obj->trans.z = z + obj->trans.z;
            slot->type = type;
            slot->speed = speed;
            slot->angle = angle;
            return;
        }
    }
}

void func_801070F4_snowball_summit(omObjData *obj) {
    SnowballSummitSlot18 *slot = &D_80110048_snowball_summit[obj->work[0]];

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
            slot->unk_04 -= slot->type;
            if (slot->unk_04 > 0) {
                func_8001F9E4_main(obj->model[0], slot->unk_04);
                obj->scale.x += slot->speed;
                obj->scale.y += slot->speed;
                obj->scale.z += slot->speed;
            } else {
                func_8001C258_main(obj->model[0], 4, 4);
                slot->unk_00 = 0;
                slot->unk_04 = 255;
                slot->type = 0;
                slot->speed = 0.0f;
                obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
                func_8001F9E4_main(obj->model[0], 255);
            }
            break;
    }
}

void func_80107230_snowball_summit(omObjData *obj) {
    SnowBall18 *ball;

    obj->model[0] = func_8000B108_main(0x490009, 0x289);
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 0xFF);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_801070F4_snowball_summit;
    ball = (SnowBall18 *)&D_80110048_snowball_summit[obj->work[0]];
    ball->unk0 = 0;
    ball->unk4 = 0xFF;
    ball->type = 0;
    ball->angle = 1.6f;
    ball->speed = 0.0f;
    ball->obj = obj;
}

void func_80107330_snowball_summit(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        omAddObj(0x1f4, 1, 0, -1, func_80107230_snowball_summit)->work[0] = i;
    }
}

void func_8010738C_snowball_summit(omObjData *obj, s32 type, f32 speed, f32 angle, f32 arg4, f32 x, f32 y, f32 z) {
    s32 i;
    SnowballSummitSlot1C *slot;

    for (i = 0; i < 8; i++) {
        slot = &D_8010F8D8_snowball_summit[i];
        if (slot->unk_00 == 0) {
            slot->unk_00 = 1;
            slot->obj->trans.x = x + obj->trans.x;
            slot->obj->trans.y = y + obj->trans.y;
            slot->obj->trans.z = z + obj->trans.z;
            slot->type = type;
            slot->speed = speed;
            slot->unk_0C = arg4;
            slot->angle = angle;
            return;
        }
    }
}

void func_8010742C_snowball_summit(omObjData *obj) {
    SnowballSummitSlot1C *slot = &D_8010F8D8_snowball_summit[obj->work[0]];

    if (slot->unk_00 == -1) {
        return;
    }
    switch (slot->unk_00) {
        case 0:
            break;
        case 1:
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C814_main(obj->model[0], 1, 0);
            obj->scale.x = obj->scale.y = obj->scale.z = slot->angle;
            slot->unk_00 = 2;
            break;
        case 2:
            slot->unk_04 -= slot->type;
            if (slot->unk_04 > 0) {
                if (slot->unk_04 < 255) {
                    func_8001F9E4_main(obj->model[0], slot->unk_04);
                } else {
                    func_8001F9E4_main(obj->model[0], 255);
                }
                if (obj->scale.x < slot->unk_0C) {
                    obj->scale.x += slot->speed;
                    obj->scale.y += slot->speed;
                    obj->scale.z += slot->speed;
                }
            } else {
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C814_main(obj->model[0], 1, 1);
                slot->unk_00 = 0;
                slot->unk_04 = 450;
                slot->type = 0;
                slot->speed = 0.0f;
                obj->scale.x = obj->scale.y = obj->scale.z = 0.5f;
                func_8001F9E4_main(obj->model[0], 255);
            }
            break;
    }
}

void func_801075E0_snowball_summit(omObjData *obj) {
    SsSlot1CView *slot;

    obj->model[0] = func_8000B108_main(0x49000A, 0x1689);
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 0xFF);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C814_main(obj->model[0], 1, 1);
    func_8001C6A8_main(obj->model[0], 0.0f);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.7f;
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_8010742C_snowball_summit;
    slot = (SsSlot1CView *)&D_8010F8D8_snowball_summit[obj->work[0]];
    slot->unk0 = 0;
    slot->unk4 = 450;
    slot->unk8 = 0;
    slot->unkC = 0.7f;
    slot->unk10 = 0.0f;
    slot->obj = obj;
}

void func_80107700_snowball_summit(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        omAddObj(0x258, 1, 1, -1, func_801075E0_snowball_summit)->work[0] = i;
    }
}

void func_8010775C_snowball_summit(omObjData *obj) {
    s16 *model = &D_80110030_snowball_summit;
    s32 i;
    f32 x;
    f32 z;

    for (i = 0; i < 4; i++) {
        do {
            x = ((rand8() & 0xFF) - 0x80) * 12;
            z = i * 3 * 240 - 700;
        } while (!(x * x + z * z < 1e8f));
        func_8000CD74_main(*model, x, i * 180 + 1000, z);
    }
}

void func_80107860_snowball_summit(omObjData *obj) {
    s16 *model = &D_80110030_snowball_summit;

    *model = func_8000CBA0_main(0x49000D, 0x2A9);
    func_8000CD00_main(*model, 15.0f, 110.0f, 8.0f);
    func_8001C8A8_main(*model, 2);
    obj->func = func_8010775C_snowball_summit;
}

void func_801078D4_snowball_summit(void) {
    omAddObj(990, 1, 0, -1, func_80107860_snowball_summit);
}

void func_80107908_snowball_summit(f32 x, f32 z, f32 x2, f32 z2, Vec *out) {
    Vec target;
    Vec fvec;

    fvec.x = x;
    fvec.y = 0.0f;
    fvec.z = z;
    target.x = x2;
    target.y = 0.0f;
    target.z = z2;
    func_80105D64_snowball_summit(&target, &fvec, out);
}

void func_80107944_snowball_summit(f32 x, f32 y, f32 z, f32 rotX, f32 rotY, f32 rotZ, s32 arg6) {
    Vec rot;
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    rot.x = rotX;
    rot.y = rotY;
    rot.z = rotZ;
    func_80105D64_snowball_summit((s32 *)&rot, &pos, arg6);
}

s32 func_80107988_snowball_summit(f32 from, f32 to, f32 range) {
    f32 diff = to - from;

    if (diff < 0.0f) {
        diff += 360.0f;
    }
    if (diff < range || 360.0f - range < diff) {
        return 0;
    }
    if (diff >= 180.0f) {
        return -1;
    }
    return 1;
}

void func_80107A18_snowball_summit(omObjData *obj, SnowballTurn turn, f32 step) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    s32 dir = func_80107988_snowball_summit(obj->rot.y, turn.angle, step);
    f32 angle;

    switch (slot->unk_04) {
        case 0:
        case 1:
        case 3:
        case 4:
            if (dir != 0) {
                if (step * dir + obj->rot.y >= 360.0f) {
                    angle = step * dir + obj->rot.y - 360.0f;
                } else {
                    angle = obj->rot.y + step * dir;
                    if (angle < 0.0f) {
                        angle += 360.0f;
                    }
                }
                obj->rot.y = angle;
            } else {
                obj->rot.y = turn.angle;
            }
            break;
    }
    slot->unk18 = obj->rot.y;
}

void func_80107B58_snowball_summit(omObjData *obj, SnowballTurn turn) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    f32 speed;

    if (turn.unk00 > 70.0f) {
        speed = 7.0f;
    } else {
        speed = turn.unk00 * 0.1;
    }
    slot->unk10 = speed;
    if (slot->ball != -1) {
        SnowballSummitSlot40 *ball = &D_8010FC30_snowball_summit[slot->ball];
        f32 part = speed * 0.6;

        slot->unk10 = speed * 0.4 + part * (1.0f / ball->size);
    }
    slot->unk20 = sindf(obj->rot.y) * slot->unk10;
    slot->unk28 = cosdf(obj->rot.y) * slot->unk10;
    slot->pos.x = obj->trans.x + slot->unk20;
    slot->pos.z = obj->trans.z + slot->unk28;
}

void func_80107CA4_snowball_summit(omObjData *obj, s32 motion) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];

    func_8001C5B4_main(obj->model[0], obj->motion[motion]);
    func_8001C814_main(obj->model[0], 2, 2);
    slot->unk_04 = motion;
}

void func_80107D30_snowball_summit(omObjData *obj, s32 motion, s32 start, s32 end) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];

    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, 2);
    slot->unk_04 = motion;
}

void func_80107DD4_snowball_summit(SnowballSummitSlot9C *slot) {
    switch (slot->difficulty) {
        case 0:
            slot->unk90 = (rand8() & 0xFF) % 31 + 60;
            break;
        case 1:
            slot->unk90 = (rand8() & 0xFF) % 31 + 48.0;
            break;
        case 2:
            slot->unk90 = (rand8() & 0xFF) % 31 + 36.0;
            break;
        default:
            slot->unk90 = (rand8() & 0xFF) % 31 + 24.0;
            break;
    }
}

s32 func_80107F80_snowball_summit(SnowballSummitSlot9C *slot) {
    switch (slot->difficulty) {
        case 0:
            return (rand8() & 0xFF) % 31 + 60;
        case 1:
            return (rand8() & 0xFF) % 31 + 48.0;
        case 2:
            return (rand8() & 0xFF) % 31 + 36.0;
        default:
            return (rand8() & 0xFF) % 31 + 24.0;
    }
}

#define SN_RAND16() (((rand8() & 0xFF) << 8) | (rand8() & 0xFF))
#define SN_PAD(obj) (GwPlayer[(obj)->work[0]].pad)

void func_8010811C_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    omObjData *target;
    SnowballSummitSlot40 *ball;
    SnowballSummitSlot9C *other;
    Vec dir;
    f32 angle;
    f32 turn;
    f32 range;
    s32 i;

    func_80105B9C_snowball_summit(obj->work[0]);
    if (slot->ball != -1 && slot->unk8C == 1) {
        slot->unk8C = 0;
        slot->unk94 = sindf(SN_WRAP360(SN_RAND16() % 360)) * 70.0f;
        slot->unk96 = -(s32)(cosdf(SN_WRAP360(SN_RAND16() % 360)) * 70.0f);
        D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
        D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
        func_80107DD4_snowball_summit(slot);
        return;
    }
    if (slot->unk8C != 0) {
        if ((rand8() & 0xFF) < slot->unk7C && (rand8() & 0xFF) < slot->unk7C) {
            D_800D5558_main[SN_PAD(obj)] |= 0x4000;
        }
    }
    if (slot->unk8C == 0) {
        range = 590.0f;
        if (range * range < obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z) {
            func_80107DD4_snowball_summit(slot);
            angle = func_8010610C_snowball_summit(obj->trans.x, obj->trans.z);
            turn = 180.0 - func_80107F80_snowball_summit(slot) * 0.5;
            slot->unk94 = sindf(SN_WRAP360(angle + turn + func_80107F80_snowball_summit(slot))) * 70.0f;
            slot->unk96 = -(s32)(cosdf(SN_WRAP360(angle + turn + func_80107F80_snowball_summit(slot))) * 70.0f);
            D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
            D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
            return;
        }
    }
    if (slot->ball == -1) {
        if (slot->unk90 < 30) {
            for (i = 0; i < 16; i++) {
                ball = &D_8010FC30_snowball_summit[i];
                if (ball->unk_00 > 0) {
                    target = ball->obj;
                    func_80107908_snowball_summit(obj->trans.x, obj->trans.z, target->trans.x, target->trans.z, &dir);
                    if (SN_ABS(dir.x) < slot->unk80 && (rand8() & 0xFF) % slot->unk88 != 0) {
                        slot->unk94 = sindf(SN_WRAP360(dir.z + 70.0f + (u8)rand8() % 60)) * 70.0f;
                        slot->unk96 = -(s32)(cosdf(SN_WRAP360(dir.z + 70.0f + (u8)rand8() % 60)) * 70.0f);
                        D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
                        D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
                        slot->unk8C = 0;
                        func_80107DD4_snowball_summit(slot);
                        return;
                    }
                }
            }
        }
        if (slot->unk8C == 0 && slot->ball == -1 && slot->unk90 == 0 && (rand8() & 0xFF) % slot->unk7C != 0) {
            slot->unk8C = 1;
            slot->unk94 = slot->unk96 = D_800CBB6E_main[SN_PAD(obj)] = D_800D20A1_main[SN_PAD(obj)] = 0;
            D_800D5558_main[SN_PAD(obj)] |= 0x4000;
            return;
        }
    } else {
        if (slot->unk90 < 30) {
            for (i = 0; i < 16; i++) {
                ball = &D_8010FC30_snowball_summit[i];
                if (ball->unk_00 > 0 && i != slot->ball) {
                    target = ball->obj;
                    func_80107908_snowball_summit(obj->trans.x, obj->trans.z, target->trans.x, target->trans.z, &dir);
                    if (SN_ABS(dir.x) < slot->unk80) {
                        if ((rand8() & 0xFF) % slot->unk88 != 0) {
                            if ((rand8() & 0xFF) % slot->unk88 != 0) {
                                slot->unk94 = sindf(SN_WRAP360(dir.z + 180.0f)) * 70.0f;
                                slot->unk96 = -(s32)(cosdf(SN_WRAP360(dir.z + 180.0f)) * 70.0f);
                            } else {
                                slot->unk94 = sindf(SN_WRAP360(dir.z + 70.0f + (u8)rand8() % 60)) * 70.0f;
                                slot->unk96 = -(s32)(cosdf(SN_WRAP360(dir.z + 70.0f + (u8)rand8() % 60)) * 70.0f);
                            }
                            D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
                            D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
                            func_80107DD4_snowball_summit(slot);
                            return;
                        }
                        slot->unk94 = sindf(SN_WRAP360(dir.z + 180.0f)) * 70.0f;
                        slot->unk96 = -(s32)(cosdf(SN_WRAP360(dir.z + 180.0f)) * 70.0f);
                        D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
                        D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
                        func_80107DD4_snowball_summit(slot);
                        if (func_80107988_snowball_summit(obj->rot.y, SN_WRAP360(dir.z + 180.0f), 20.0f) == 0) {
                            D_800D5558_main[SN_PAD(obj)] |= 0x8000;
                            if ((rand8() & 0xFF) % slot->unk88 != 0) {
                                slot->unk8C = 1;
                                slot->unk94 = slot->unk96 = D_800CBB6E_main[SN_PAD(obj)] = D_800D20A1_main[SN_PAD(obj)] = 0;
                                D_800D5558_main[SN_PAD(obj)] |= 0x4000;
                                slot->unk90 = 0;
                                return;
                            }
                        }
                    }
                }
            }
        }
        for (i = 0; i < 4; i++) {
            if (i != obj->work[0]) {
                other = &D_8010F9B8_snowball_summit[i];
                if (other->unk_00 >= 0 && other->unk_00 < 90) {
                    target = other->obj;
                    func_80107908_snowball_summit(obj->trans.x, obj->trans.z, target->trans.x, target->trans.z, &dir);
                    if (func_80107988_snowball_summit(obj->rot.y, SN_WRAP360(dir.z + 180.0f), 15.0f) == 0 && slot->unk98 < D_8010FC30_snowball_summit[slot->ball].size && (rand8() & 0xFF) % slot->unk88 != 0) {
                        D_800D5558_main[SN_PAD(obj)] |= 0x8000;
                        if ((rand8() & 0xFF) % slot->unk88 != 0) {
                            slot->unk8C = 1;
                            slot->unk94 = slot->unk96 = D_800CBB6E_main[SN_PAD(obj)] = D_800D20A1_main[SN_PAD(obj)] = 0;
                            D_800D5558_main[SN_PAD(obj)] |= 0x4000;
                            slot->unk90 = 0;
                            return;
                        }
                    }
                }
            }
        }
        if (slot->unk90 < 30) {
            for (i = 0; i < 4; i++) {
                if (i != obj->work[0]) {
                    other = &D_8010F9B8_snowball_summit[i];
                    if (other->unk_00 >= 0 && other->unk_00 < 90 && other->unk08 == 0) {
                        target = other->obj;
                        if ((rand8() & 0xFF) % slot->unk84 == 0) {
                            func_80107908_snowball_summit(obj->trans.x, obj->trans.z, target->trans.x, target->trans.z, &dir);
                            if (SN_ABS(dir.x) < slot->unk80 * 2 && (rand8() & 0xFF) % slot->unk88 == 0) {
                                slot->unk94 = sindf(SN_WRAP360(dir.z + 180.0f)) * 70.0f;
                                slot->unk96 = -(s32)(cosdf(SN_WRAP360(dir.z + 180.0f)) * 70.0f);
                                D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
                                D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
                                func_80107DD4_snowball_summit(slot);
                                return;
                            }
                        }
                    }
                }
            }
            for (i = 0; i < 4; i++) {
                if (i != obj->work[0]) {
                    other = &D_8010F9B8_snowball_summit[i];
                    if (other->unk_00 >= 0 && other->unk_00 < 90) {
                        target = other->obj;
                        func_80107908_snowball_summit(obj->trans.x, obj->trans.z, target->trans.x, target->trans.z, &dir);
                        if (SN_ABS(dir.x) < slot->unk80 * 2) {
                            slot->unk94 = sindf(SN_WRAP360(dir.z + 180.0f)) * 70.0f;
                            slot->unk96 = -(s32)(cosdf(SN_WRAP360(dir.z + 180.0f)) * 70.0f);
                            D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
                            D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
                            func_80107DD4_snowball_summit(slot);
                            return;
                        }
                    }
                }
            }
        }
    }
    if (slot->unk8C == 0) {
        if (slot->unk90 > 0) {
            slot->unk90--;
            D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
            D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
        } else {
            slot->unk94 = sindf(SN_WRAP360(SN_RAND16() % 360)) * 70.0f;
            slot->unk96 = -(s32)(cosdf(SN_WRAP360(SN_RAND16() % 360)) * 70.0f);
            D_800CBB6E_main[SN_PAD(obj)] = slot->unk94;
            D_800D20A1_main[SN_PAD(obj)] = slot->unk96;
            func_80107DD4_snowball_summit(slot);
        }
    }
}

void func_8010A0B0_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];

    SnowballTurn turn;
    s32 pad;

    switch (slot->unk_04) {
        case 1:
            break;
        case 0:
        case 2:
            if (slot->ball != -1) {
                func_80107CA4_snowball_summit(obj, 3);
            } else {
                func_80107CA4_snowball_summit(obj, 1);
            }
            break;
        case 5:
        case 6:
            if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
                func_80107CA4_snowball_summit(obj, 1);
            } else {
                slot->unk10 = 0.0f;
                slot->unk20 = slot->unk28 = slot->unk10;
            }
            break;
        case 3:
        case 4:
            if (slot->ball == -1) {
                func_80107D30_snowball_summit(obj, 1, 0, 10);
            } else {
                if (slot->unk_04 == 3 && D_8010FC30_snowball_summit[slot->ball].size >= 1.7) {
                    func_80107D30_snowball_summit(obj, 4, 12, 6);
                }
                func_8001C814_main(obj->model[0], 2, 2);
                func_8001C814_main(obj->model[0], 1, 0);
            }
            break;
    }
    pad = GwPlayer[obj->work[0]].pad;
    func_80107908_snowball_summit(D_800CBB6E_main[pad], -D_800D20A1_main[pad], 0.0f, 0.0f, (Vec *)&turn);
    if (slot->ball == -1) {
        func_80107A18_snowball_summit(obj, turn, 30.0f);
    } else {
        func_80107A18_snowball_summit(obj, turn, 1.0f / (D_8010FC30_snowball_summit[slot->ball].size * D_8010FC30_snowball_summit[slot->ball].size) * 30.0f);
    }
    if (slot->unk_04 != 5 && slot->unk_04 != 6) {
        func_80107B58_snowball_summit(obj, turn);
    }
    if (slot->unk_48 == 0) {
        slot->unk40 = 0;
        slot->unk44 = 0;
    }
}

void func_8010A384_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    SnowballTurn turn;

    switch (slot->unk_04) {
        case 2:
            if (slot->unk40 <= 0) {
                if (slot->unk_48 != 0) {
                    func_80107D30_snowball_summit(obj, 3, 12, 10);
                    func_8001C6A8_main(obj->model[0], 12.0f);
                    func_8001C814_main(obj->model[0], 2, 0);
                    func_8001C814_main(obj->model[0], 1, 1);
                } else {
                    func_80107D30_snowball_summit(obj, 0, 0, 10);
                }
            }
            break;
        case 3:
        case 4:
            if (slot->ball == -1) {
                func_80107D30_snowball_summit(obj, 0, 0, 10);
            } else {
                if (slot->unk_04 == 3 && D_8010FC30_snowball_summit[slot->ball].size >= 1.7) {
                    func_80107D30_snowball_summit(obj, 4, 12, 3);
                }
                func_8001C6A8_main(obj->model[0], 12.0f);
                func_8001C814_main(obj->model[0], 2, 0);
                func_8001C814_main(obj->model[0], 1, 1);
            }
            break;
        case 5:
        case 6:
            if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
                func_80107CA4_snowball_summit(obj, 0);
            }
            break;
        case 1:
            func_80107CA4_snowball_summit(obj, 0);
            break;
    }
    slot->unk10 = 0.0f;
    slot->unk20 = slot->unk28 = slot->unk10;
    if ((D_800CBB6E_main[GwPlayer[obj->work[0]].pad] < 0 ? -D_800CBB6E_main[GwPlayer[obj->work[0]].pad] : D_800CBB6E_main[GwPlayer[obj->work[0]].pad]) > 10 || (D_800D20A1_main[GwPlayer[obj->work[0]].pad] < 0 ? -D_800D20A1_main[GwPlayer[obj->work[0]].pad] : D_800D20A1_main[GwPlayer[obj->work[0]].pad]) > 10) {
        func_80107908_snowball_summit(D_800CBB6E_main[GwPlayer[obj->work[0]].pad], -D_800D20A1_main[GwPlayer[obj->work[0]].pad], 0.0f, 0.0f, (Vec *)&turn);
        if (slot->ball == -1) {
            func_80107A18_snowball_summit(obj, turn, 30.0f);
        } else {
            func_80107A18_snowball_summit(obj, turn, 1.0f / (D_8010FC30_snowball_summit[slot->ball].size * D_8010FC30_snowball_summit[slot->ball].size) * 30.0f);
        }
    }
}

void func_8010A71C_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];

    if (SN_ABS(D_800CBB6E_main[GwPlayer[obj->work[0]].pad]) >= 11 || SN_ABS(D_800D20A1_main[GwPlayer[obj->work[0]].pad]) >= 11 || slot->unk_04 == 5 || slot->unk_04 == 6) {
        return;
    }
    {
        {
            if (slot->unk_04 != 1 && slot->unk_04 != 2) {
                func_80107CA4_snowball_summit(obj, 2);
                slot->unk10 = 0.0f;
                slot->unk20 = slot->unk28 = slot->unk10;
            } else if (slot->unk_04 != 2 && slot->unk10 == 0.0f) {
                func_80107CA4_snowball_summit(obj, 2);
                slot->unk10 = 0.0f;
                slot->unk20 = slot->unk28 = slot->unk10;
            }
            slot->unk40 = 30;
            slot->unk44++;
            if (slot->unk44 >= 10) {
                slot->ball = func_8010B994_snowball_summit(obj);
                slot->unk_48 = 1;
                slot->unk40 = 0;
                slot->unk44 = 0;
                func_80107CA4_snowball_summit(obj, 3);
                func_8001C6A8_main(obj->model[0], 12.0f);
                if (slot->unk08 == 0) {
                    omVibrate(obj->work[0], 2, 3, 10);
                }
            } else {
                func_8004AC98_main(0x438, obj->work[0]);
            }
        }
    }
}

void func_8010A940_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    SnowballSummitSlot40 *ball;
    f32 dist;

    switch (slot->unk_04) {
        case 3:
            func_80107CA4_snowball_summit(obj, 5);
            ball = &D_8010FC30_snowball_summit[slot->ball];
            dist = ball->size * 37.5 + slot->radius;
            ball->obj->trans.x = sindf(slot->unk18) * dist + obj->trans.x;
            ball->obj->trans.z = cosdf(slot->unk18) * dist + obj->trans.z;
            break;
        case 4:
            func_80107CA4_snowball_summit(obj, 6);
            ball = &D_8010FC30_snowball_summit[slot->ball];
            dist = ball->size * 37.5 + slot->radius;
            ball->obj->trans.x = sindf(slot->unk18) * dist + obj->trans.x;
            ball->obj->trans.z = cosdf(slot->unk18) * dist + obj->trans.z;
            break;
        default:
            return;
    }
    if (ball->unk_00 != 20) {
        ball->unk_00 = 10;
    }
    ball->unk_10 = -1;
    slot->unk10 = 0.0f;
    slot->unk20 = slot->unk28 = slot->unk10;
    slot->unk_48 = 0;
    slot->ball = -1;
}

void func_8010AA78_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];

    if (slot->unk_04 == 5 || slot->unk_04 == 6) {
        func_8010A384_snowball_summit(obj);
    } else if ((D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x8000) && slot->unk_48 == 1) {
        func_8010A940_snowball_summit(obj);
    } else if (SN_ABS(D_800CBB6E_main[GwPlayer[obj->work[0]].pad]) >= 31 || SN_ABS(D_800D20A1_main[GwPlayer[obj->work[0]].pad]) >= 31) {
        func_8010A0B0_snowball_summit(obj);
    } else {
        func_8010A384_snowball_summit(obj);
    }
    if ((D_800D5558_main[GwPlayer[obj->work[0]].pad] & 0x4000) && slot->unk_48 == 0) {
        func_8010A71C_snowball_summit(obj);
    }
    if (slot->unk_48 == 0) {
        if (slot->unk40 > 0) {
            slot->unk40--;
        } else {
            slot->unk44 = 0;
        }
    }
}

void func_8010AC94_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    f32 angle;

    if (slot->unk18 + 180.0f >= 360.0f) {
        angle = slot->unk18 + 180.0f - 360.0f;
    } else {
        angle = slot->unk18 + 180.0f;
        if (angle < 0.0f) {
            angle += 360.0f;
        }
    }
    slot->unk20 = sindf(angle) * slot->unk10;
    slot->unk24 -= slot->unk2C;
    if (slot->unk18 + 180.0f >= 360.0f) {
        angle = slot->unk18 + 180.0f - 360.0f;
    } else {
        angle = slot->unk18 + 180.0f;
        if (angle < 0.0f) {
            angle += 360.0f;
        }
    }
    slot->unk28 = cosdf(angle) * slot->unk10;
    slot->pos.x = obj->trans.x + slot->unk20;
    slot->pos.y = obj->trans.y + slot->unk24;
    slot->pos.z = obj->trans.z + slot->unk28;
    if (slot->pos.y < 0.0f && slot->unk4C == 0) {
        slot->unk74 = 2;
        slot->unk10 = slot->unk2C = slot->unk20 = slot->unk24 = slot->unk28 = slot->pos.y = 0.0f;
    }
}

void func_8010AE74_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];

    if (slot->unk4C != 0) {
        if (slot->unk_04 != 8) {
            func_80107CA4_snowball_summit(obj, 8);
        }
    } else if (slot->unk74 == 1) {
        if (slot->unk_04 != 7) {
            func_80107CA4_snowball_summit(obj, 7);
            func_8001C814_main(obj->model[0], 2, 0);
            func_8001C814_main(obj->model[0], 1, 1);
        }
    } else if (slot->unk74 == 2) {
        func_80107CA4_snowball_summit(obj, 7);
        func_8001C814_main(obj->model[0], 1, 0);
        slot->unk74 = 3;
    } else if (slot->unk74 == 3) {
        if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
            func_80107CA4_snowball_summit(obj, 0);
            slot->unk74 = 0;
            slot->unk3C = 0;
        }
    }
    if (slot->unk74 == 1 && slot->unk3C != 0) {
        func_8010AC94_snowball_summit(obj);
    }
}

void func_80107D30_snowball_summit(omObjData *, s32, s32, s32);

void func_8010B01C_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    SnowballSummitSlot40 *ball;

    switch (slot->unk3C) {
        case 0:
            if (slot->unk_04 != 0) {
                func_80107D30_snowball_summit(obj, 0, 0, 10);
                if (slot->ball != -1) {
                    ball = &D_8010FC30_snowball_summit[slot->ball];
                    ball->unk_00 = 20;
                    ball->unk_10 = -1;
                    slot->unk_48 = 0;
                    slot->ball = -1;
                }
            }
            break;
        case 1:
            if (obj->trans.y == 0.0f && slot->unk_04 != 0) {
                func_80107D30_snowball_summit(obj, 0, 0, 10);
                obj->rot.y = 0.0f;
            } else {
                func_8010AE74_snowball_summit(obj);
            }
            break;
        case 2:
            func_8010AE74_snowball_summit(obj);
            break;
        case 3:
            func_8010AE74_snowball_summit(obj);
            break;
    }
    if (slot->unk_04 == 0) {
        obj->rot.y = 0.0f;
    }
}

void func_8010B158_snowball_summit(omObjData *obj) {
    u32 idx = obj->work[0];
    SnowSlot9C *slot = (SnowSlot9C *)&D_8010F9B8_snowball_summit[idx];
    s32 voice = D_800A178C_main[GwPlayer[idx].chr][0];

    if (D_80110044_snowball_summit != 0) {
        if (slot->unk3C == 0 && slot->state != 9) {
            func_80107CA4_snowball_summit(obj, 9);
            func_8001C814_main(obj->model[0], 2, 0);
            func_80045ED0_main(voice | 0x2F);
        }
    } else if (slot->state != 10) {
        func_80107CA4_snowball_summit(obj, 10);
        func_8001C814_main(obj->model[0], 2, 0);
    }
}

void func_8010B250_snowball_summit(omObjData *obj) {
    SnowSlotB *slot = (SnowSlotB *)&D_8010F9B8_snowball_summit[obj->work[0]];

    if (slot->id != -1) {
        switch (D_8010F880_snowball_summit) {
            case 2:
                if (slot->unk8 != 0) {
                    func_8010811C_snowball_summit(obj);
                }
                if (slot->unk3C == 0) {
                    func_8010AA78_snowball_summit(obj);
                } else {
                    func_8010AE74_snowball_summit(obj);
                }
                break;
            case 3:
                func_80105B9C_snowball_summit(obj->work[0]);
                func_8010B01C_snowball_summit(obj);
                break;
            case 4:
                func_80105B9C_snowball_summit(obj->work[0]);
                func_8010B158_snowball_summit(obj);
                break;
            case 0:
            case 1:
            case 5:
                func_80105B9C_snowball_summit(obj->work[0]);
                break;
        }
    }
}

typedef struct SnowballStart {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 z;
    /* 0x08 */ f32 rotY;
} SnowballStart; // sizeof 0xC
extern SnowballStart D_8010F598_snowball_summit[];
extern s32 D_8010F8A8_snowball_summit;
extern s32 D_800A1790_main[][6];

void func_8010B34C_snowball_summit(omObjData *obj) {
    s32 chr;
    SnowballSummitSlot9C *slot;

    chr = GwPlayer[obj->work[0]].chr;
    obj->model[0] = func_8000B108_main(D_800A178C_main[(u16)chr][0] | D_800A1790_main[(u16)chr][0], 0x2B9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x89));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x85));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x86));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x87));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x88));
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 0xF));
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x9F));
    func_8000B460_main(obj, 9, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x38));
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 10.0f, 0.0f);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    if (obj->work[0] == 0) {
        D_8010F8A8_snowball_summit = rand8() & 3;
        obj->trans.x = D_8010F598_snowball_summit[D_8010F8A8_snowball_summit].x;
        obj->trans.y = 0.0f;
        obj->trans.z = D_8010F598_snowball_summit[D_8010F8A8_snowball_summit].z;
        obj->rot.y = D_8010F598_snowball_summit[D_8010F8A8_snowball_summit].rotY;
    } else {
        if (++D_8010F8A8_snowball_summit >= 4) {
            D_8010F8A8_snowball_summit = 0;
        }
        obj->trans.x = D_8010F598_snowball_summit[D_8010F8A8_snowball_summit].x;
        obj->trans.y = 0.0f;
        obj->trans.z = D_8010F598_snowball_summit[D_8010F8A8_snowball_summit].z;
        obj->rot.y = D_8010F598_snowball_summit[D_8010F8A8_snowball_summit].rotY;
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + 20.0f + 5.0f, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 2);
    func_8001C8A8_main(obj->model[1], 2);
    obj->func = func_8010B250_snowball_summit;
    slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    slot->unk_00 = 0;
    slot->unk_04 = 0;
    slot->unk08 = GwPlayer[obj->work[0]].stat & 1;
    slot->difficulty = GwPlayer[obj->work[0]].cpu_difficulty;
    slot->unk10 = 0.0f;
    slot->unk18 = 0.0f;
    slot->unk1C = 0.0f;
    slot->unk40 = 30;
    slot->unk44 = 0;
    slot->unk_48 = 0;
    slot->unk20 = 0.0f;
    slot->unk24 = 0.0f;
    slot->unk28 = 0.0f;
    slot->unk2C = 0.0f;
    slot->pos.x = obj->trans.x;
    slot->pos.y = obj->trans.y;
    slot->pos.z = obj->trans.z;
    slot->unk3C = 0;
    slot->unk4C = 0;
    slot->radius = 50.0f;
    slot->height = 150.0f;
    slot->unk6C = 0;
    slot->ball = -1;
    slot->unk74 = 0;
    slot->obj = obj;
    slot->unk8C = 0;
    switch (slot->difficulty) {
        case 0:
            slot->unk7C = 90;
            slot->unk80 = 200;
            slot->unk84 = 6;
            slot->unk88 = 4;
            slot->unk90 = 0;
            slot->unk96 = 0;
            slot->unk94 = 0;
            slot->unk98 = 1.7f;
            break;
        case 1:
            slot->unk7C = 100;
            slot->unk80 = 250;
            slot->unk84 = 5;
            slot->unk88 = 5;
            slot->unk90 = 0;
            slot->unk96 = 0;
            slot->unk94 = 0;
            slot->unk98 = 2.0f;
            break;
        case 2:
            slot->unk7C = 120;
            slot->unk80 = 300;
            slot->unk84 = 4;
            slot->unk88 = 10;
            slot->unk90 = 0;
            slot->unk96 = 0;
            slot->unk94 = 0;
            slot->unk98 = 1.7f;
            break;
        default:
            slot->unk7C = 140;
            slot->unk80 = 400;
            slot->unk84 = 10;
            slot->unk88 = 12;
            slot->unk90 = 0;
            slot->unk96 = 0;
            slot->unk94 = 0;
            slot->unk98 = 2.0f;
            break;
    }
}

void func_8010B8E4_snowball_summit(void) {
    omObjData *obj;
    s32 i;
    u32 v;

    for (i = 0; i < 4; i++) {
        obj = omAddObj(0x12C, 9, 0x3C, -1, func_8010B34C_snowball_summit);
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
    }
}

s32 func_8010B994_snowball_summit(omObjData *obj) {
    SnowballSummitSlot40 *slot;
    s32 i;

    for (i = 0; i < 16; i++) {
        slot = &D_8010FC30_snowball_summit[i];
        if (slot->unk_00 == 0) {
            slot->unk_00 = 1;
            slot->unk_10 = obj->work[0];
            return i;
        }
    }
    return -1;
}

void func_8010B9E4_snowball_summit(omObjData *obj) {
    SnowballSummitSlot40 *ball = &D_8010FC30_snowball_summit[obj->work[0]];
    SnowballSummitSlot9C *slot;

    if (ball->unk_00 == -1) {
        return;
    }
    if (D_8010F880_snowball_summit >= 3 && ball->unk_00 > 0 && ball->unk_18 == 0) {
        ball->unk_00 = 20;
    }
    switch (ball->unk_00) {
        case 0:
            break;
        case 1:
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[1], 4, 0);
            ball->size = 1.0f;
            ball->unk_00 = 2;
            break;
        case 2:
            ball->unk_00 = 3;
            break;
        case 10:
            ball->unk_00 = 11;
            break;
        case 11:
            ball->unk_00 = 12;
            break;
        case 20:
            if (ball->unk34 == 1 && ball->unk38 != -1) {
                HuAudFXStop((s16)ball->unk38);
                ball->unk34 = 0;
                ball->unk38 = -1;
                D_8011024C_snowball_summit = 0;
            }
            func_8010738C_snowball_summit(obj, 30, 0.1f, ball->size * 0.5, ball->size * 0.5 + 0.2, 0.0f, 0.0f, 0.0f);
            func_8010705C_snowball_summit(obj, 40, ball->size * 0.1 * 0.5, ball->size * 1.2 * 0.5, 0.0f, 0.0f, 0.0f);
            if (ball->unk_10 != -1) {
                slot = &D_8010F9B8_snowball_summit[ball->unk_10];
                slot->ball = -1;
                slot->unk_48 = 0;
                slot->unk40 = 0;
                slot->unk44 = 0;
            }
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[1], 4, 4);
            ball->unk_00 = 0;
            ball->unk04 = 0;
            ball->unk08 = 0;
            ball->size = 1.0f;
            ball->unk14 = 0.0f;
            ball->unk_18 = 0;
            ball->unk_10 = -1;
            ball->unk28 = 0;
            ball->unk2C = 0;
            ball->unk30 = 0;
            break;
    }
}

void func_8010BC7C_snowball_summit(omObjData *obj) {
    SnowballSummitSlot40 *ball;

    if (obj->work[0] == 0) {
        obj->model[0] = D_8010F8AC_snowball_summit = func_8000B108_main(0x490004, 0x16B9);
    } else {
        obj->model[0] = Hu3DModelLink(D_8010F8AC_snowball_summit);
    }
    obj->model[1] = func_8000B0A0_main(0, 0x14C9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 10.0f, 0.0f);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y + 20.0f, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + 5.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C8A8_main(obj->model[0], 2);
    func_8001C8A8_main(obj->model[1], 2);
    obj->func = func_8010B9E4_snowball_summit;
    ball = &D_8010FC30_snowball_summit[obj->work[0]];
    ball->unk_00 = 0;
    ball->unk04 = 0;
    ball->unk08 = 0;
    ball->size = 1.0f;
    ball->unk14 = 0.0f;
    ball->unk_18 = 0;
    ball->obj = obj;
    ball->unk_10 = -1;
    ball->unk28 = 0;
    ball->unk2C = 0;
    ball->unk30 = 0;
}

void func_8010BE8C_snowball_summit(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        omAddObj(0x190, 2, 0, -1, func_8010BC7C_snowball_summit)->work[0] = i;
    }
}

void func_8010BEE8_snowball_summit(omObjData *obj) {
    s32 idx = obj->work[0];
    SnowballSummitSlot8 *entry = &D_801101C8_snowball_summit[idx];
    SnowballSummitSlot9C *slot;

    if (entry->unk_00 != -1) {
        slot = &D_8010F9B8_snowball_summit[idx];
        if (slot->unk_00 == -1) {
            entry->unk_00 = 0;
        }
        switch (entry->unk_00) {
            case 0:
                func_8001C258_main(obj->model[0], 4, 4);
                if (slot->unk_04 == 2) {
                    entry->unk_00 = 1;
                }
                break;
            case 1:
                func_8001C258_main(obj->model[0], 4, 0);
                if (slot->unk_04 != 2) {
                    entry->unk_00 = 0;
                }
                break;
        }
        obj->trans.x = slot->pos.x;
        obj->trans.y = slot->pos.y + 50.0f;
        obj->trans.z = slot->pos.z;
        obj->rot.y = slot->obj->rot.y;
    }
}

void func_8010C000_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot;
    SnowballSummitSlot8 *entry;

    if (obj->work[0] == 0) {
        obj->model[0] = D_8010F8AE_snowball_summit = func_8000B108_main(0x49000C, 0x1699);
    } else {
        obj->model[0] = Hu3DModelLink(D_8010F8AE_snowball_summit);
    }
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C814_main(obj->model[0], 2, 2);
    slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    obj->trans.x = slot->pos.x;
    obj->trans.y = slot->pos.y + 40.0f;
    obj->trans.z = slot->pos.z;
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_8010BEE8_snowball_summit;
    entry = &D_801101C8_snowball_summit[obj->work[0]];
    entry->unk_00 = 0;
    entry->obj = obj;
}

void func_8010C10C_snowball_summit(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x1fe, 1, 1, -1, func_8010C000_snowball_summit)->work[0] = i;
    }
}

void func_8010C168_snowball_summit(void) {
}

void func_8010C170_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot;
    SnowballSummitSlot10 *entry;

    if (obj->work[0] == 0) {
        obj->model[0] = D_8010F8B0_snowball_summit = func_8000B108_main(0x49000B, 0x1699);
    } else {
        obj->model[0] = Hu3DModelLink(D_8010F8B0_snowball_summit);
    }
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C814_main(obj->model[0], 2, 2);
    slot = &D_8010F9B8_snowball_summit[obj->work[0]];
    obj->trans.x = slot->pos.x;
    obj->trans.y = slot->pos.y + 20.0f;
    obj->trans.z = slot->pos.z;
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = (void (*)(omObjData *))func_8010C168_snowball_summit;
    entry = &D_80110250_snowball_summit[obj->work[0]];
    entry->unk_00 = 0;
    entry->unk4 = 0;
    entry->unk8 = -1;
    entry->obj = obj;
}

void func_8010C288_snowball_summit(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0x208, 1, 1, -1, func_8010C170_snowball_summit)->work[0] = i;
    }
}

void func_8010C2E4_snowball_summit(void) {
}

void func_8010C2EC_snowball_summit(omObjData *obj) {
    if (D_8010F88C_snowball_summit > 0) {
        D_8010F88C_snowball_summit--;
    } else {
        D_8010F884_snowball_summit = 1;
        obj->func = (void *)func_8010C2E4_snowball_summit;
    }
}

void func_8010C328_snowball_summit(omObjData *obj) {
    if (GMesStatGet() & 2) {
        D_8010F88C_snowball_summit = 20;
        obj->func = func_8010C2EC_snowball_summit;
    }
}

s32 func_8010C36C_snowball_summit(void) {
    s32 i;
    s32 count;
    s32 last;
    SnowballSummitSlot9C *slots;

    for (i = 0, count = 0, last = -1, slots = D_8010F9B8_snowball_summit; i < 4; i++) {
        if ((u32)slots[i].unk_00 < 90) {
            count++;
            last = i;
        }
    }
    if (count == 1) {
        D_80110044_snowball_summit = 1;
        return last;
    }
    return -1;
}

void func_8010C3E4_snowball_summit(s32 index) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[index];

    GwPlayer[slot->obj->work[0]].bonusCoin = 10;
    GMesCreate(0x16, GwPlayer[slot->obj->work[0]].chr);
    HuAudSeqPlay(0x65);
}

void func_8010C46C_snowball_summit(omObjData *obj) {
    s32 index;

    if (D_8010F88C_snowball_summit > 0) {
        D_8010F88C_snowball_summit--;
    } else {
        index = func_8010C36C_snowball_summit();
        if (index == -1) {
            GMesCreate(0x20);
            HuAudSeqPlay(0x6C);
            D_8010F88C_snowball_summit = 0x90;
        } else {
            func_8010C3E4_snowball_summit(index);
        }
        obj->func = func_8010C328_snowball_summit;
    }
}

void func_8010C4F4_snowball_summit(omObjData *obj) {
    SnowballSummitSlot9C *slot;
    s32 i;

    if (D_8010F88C_snowball_summit > 0) {
        D_8010F88C_snowball_summit--;
        return;
    }
    for (i = 0; i < 4; i++) {
        slot = &D_8010F9B8_snowball_summit[i];
        if (slot->unk_00 < 0 || slot->unk4C != 0) {
            continue;
        }
        if (obj->trans.y != 0.0f) {
            if (slot->unk3C == 1) {
                break;
            }
        } else if (slot->unk_04 != 0) {
            break;
        }
    }
    if (i >= 4) {
        D_8010F884_snowball_summit = 1;
        obj->func = func_8010C46C_snowball_summit;
    }
}

void func_8010C5C0_snowball_summit(omObjData *obj) {
    if (GMesStatGet() == 0) {
        D_8010F88C_snowball_summit = 15;
        obj->func = func_8010C4F4_snowball_summit;
    }
}

void func_8010C600_snowball_summit(omObjData *obj) {
    GMesCreate(0xE);
    HuAudSeqFadeOut(120);
    D_8010F88C_snowball_summit = 75;
    obj->func = func_8010C5C0_snowball_summit;
}

s32 func_8010C648_snowball_summit(void) {
    s32 i;
    s32 count;
    SnowballSummitSlot9C *slots;

    for (i = 0, count = 0, slots = D_8010F9B8_snowball_summit; i < 4; i++) {
        count += (u32)slots[i].unk_00 < 90;
    }
    if (count == 1) {
        return 1;
    }
    if (count == 0) {
        return -1;
    }
    return 0;
}

void func_8010C6A8_snowball_summit(omObjData *obj) {
    s32 time = D_8010F88C_snowball_summit;
    s32 result;

    if (time != 0) {
        D_8010F88C_snowball_summit = time - 1;
        func_8003F578_main((time + 28) / 30);
        result = func_8010C648_snowball_summit();
        if (result == 1) {
            func_8003F5C0_main();
            D_8010F88C_snowball_summit = 90;
            obj->func = func_8010C600_snowball_summit;
            D_8010F884_snowball_summit = result;
            return;
        }
        if (result == -1) {
            func_8003F5C0_main();
            D_8010F88C_snowball_summit = 90;
            obj->func = func_8010C600_snowball_summit;
            HuAudSeqFadeOut(120);
            D_8010F884_snowball_summit = 1;
        }
    } else {
        func_8003F5C0_main();
        obj->func = func_8010C600_snowball_summit;
        HuAudSeqFadeOut(120);
        D_8010F884_snowball_summit = 1;
    }
}

void func_8010C7A4_snowball_summit(omObjData *obj) {
    GMesCreate(0x1A, 60, 160, 28);
    D_8010F88C_snowball_summit = 1801;
    obj->func = func_8010C6A8_snowball_summit;
}

void func_8010C7F0_snowball_summit(omObjData *obj) {
    if (GMesStatGet() == 0 || (GMesStatGet() & 2)) {
        obj->func = func_8010C7A4_snowball_summit;
        D_8010F884_snowball_summit = 1;
        HuAudSeqPlay(0x30);
    }
}

void func_8010C850_snowball_summit(omObjData *obj) {
    GMesCreate(3);
    obj->func = func_8010C7F0_snowball_summit;
    D_8010F884_snowball_summit = 1;
}

void func_8010C890_snowball_summit(omObjData *obj) {
    Vec target;
    Vec eye;
    Vec cam;
    u32 i;

    if (D_8010F888_snowball_summit == 0) {
        D_8010F888_snowball_summit = 1;
        eye.x = 1975.0f;
        eye.y = 0.0f;
        eye.z = 2700.0f;
        target.x = -40.0f;
        target.y = 0.0f;
        target.z = 45.0f;
        func_80105D64_snowball_summit(&target, &eye, &cam);
        for (i = 0; i < 2; i++) {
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

void func_8010C9B4_snowball_summit(void) {
    osViBlack(0U);
    HuAudFXStop(-1);
    omOvlReturnEx(1);
}

void func_8010C9E0_snowball_summit(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010C9B4_snowball_summit;
    }
}

void func_8010CA18_snowball_summit(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010C9E0_snowball_summit;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8010CA70_snowball_summit(void) {
    D_8010F880_snowball_summit += D_8010F884_snowball_summit;
    D_8010F884_snowball_summit = 0;
}

s32 func_8010CA98_snowball_summit(SnowballSummitSlot9C *self) {
    SnowballSummitSlot9C *other;
    Vec dist;
    f32 range;
    f32 d;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (self->obj->work[0] == i || self->hits[i] != 0) {
            continue;
        }
        other = &D_8010F9B8_snowball_summit[i];
        if (other->unk_00 == -1) {
            continue;
        }
        func_80107908_snowball_summit(self->pos.x, self->pos.z, other->pos.x, other->pos.z, &dist);
        range = self->radius + other->radius;
        d = dist.x;
        if (d < 0.0f) {
            d = -d;
        }
        if (d < range && self->pos.y <= other->height && self->unk3C == 0) {
            self->hits[i] = 1;
            self->hit = 1;
            other->hits[self->obj->work[0]] = 1;
            other->hit = 1;
        }
    }
    return self->hit != 0;
}

s32 func_8010CC00_snowball_summit(SnowballSummitBall *ball) {
    SnowballSummitTarget *target = ball->target;
    f32 dx = target->x + ball->offsetX;
    f32 dz = target->z + ball->offsetZ;
    f32 angle;
    s32 state;

    if (476100.0f < dx * dx + dz * dz) {
        if (ball->state == 0 || ball->unk74 >= 2) {
            ball->unk34 = 20.0f;
            angle = func_8010610C_snowball_summit(ball->posX, ball->posZ);
            ball->posX = sindf(angle) * 30.0f + ball->posX;
            ball->posZ = cosdf(angle) * 30.0f + ball->posZ;
            state = 3;
        } else {
            state = 2;
        }
        ball->state = state;
        func_8004ACE0_main(0x286, ball->target->sound);
        HuAudFXPlay(0x43B);
        ball->hit = 1;
        ball->unk1C = 306.38437f;
        ball->unk14 = 7.0f;
        ball->unk10 = 2.0f;
    } else {
        ball->hit = 0;
    }
    return ball->hit;
}

void func_8010CD58_snowball_summit(SnowballSummitSlot9C *slot) {
    SnowballSummitSlot9C *other;
    Vec dir;
    f32 push;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (slot->obj->work[0] == i || slot->hits[i] != 1) {
            continue;
        }
        other = &D_8010F9B8_snowball_summit[i];
        if (other->unk_00 == -1) {
            continue;
        }
        func_80107908_snowball_summit(slot->pos.x, slot->pos.z, other->pos.x, other->pos.z, &dir);
        if (slot->unk3C != 0) {
            slot->pos.x = other->obj->trans.x + sindf(dir.z) * (other->radius + slot->radius + 1.0f);
            slot->pos.z = other->obj->trans.z + cosdf(dir.z) * (other->radius + slot->radius + 1.0f);
            slot->unk20 = -slot->unk20;
            slot->unk28 = -slot->unk28;
            slot->hits[i] = 0;
            other->hits[slot->obj->work[0]] = 0;
        } else if (other->unk10 == 0.0f) {
            slot->pos.x = other->obj->trans.x + sindf(dir.z) * (other->radius + slot->radius + 1.0f);
            slot->pos.z = other->obj->trans.z + cosdf(dir.z) * (other->radius + slot->radius + 1.0f);
            slot->unk20 = slot->pos.x - slot->obj->trans.x;
            slot->unk28 = slot->pos.z - slot->obj->trans.z;
            slot->hits[i] = 0;
            other->hits[slot->obj->work[0]] = 0;
        } else if (slot->unk10 != 0.0f) {
            push = (other->radius + slot->radius - dir.x) * 0.5;
            slot->pos.x = sindf(dir.z) * (push + 1.0f) + slot->pos.x;
            slot->pos.z = cosdf(dir.z) * (push + 1.0f) + slot->pos.z;
            slot->unk20 = slot->pos.x - slot->obj->trans.x;
            slot->unk28 = slot->pos.z - slot->obj->trans.z;
            other->pos.x = sindf(SN_WRAP360(dir.z + 180.0f)) * (push + 1.0f) + other->pos.x;
            other->pos.z = cosdf(SN_WRAP360(dir.z + 180.0f)) * (push + 1.0f) + other->pos.z;
            other->unk20 = other->pos.x - other->obj->trans.x;
            other->unk28 = other->pos.z - other->obj->trans.z;
            slot->hits[i] = 0;
            other->hits[slot->obj->work[0]] = 0;
        }
    }
}

void func_8010D108_snowball_summit(SnowballSummitSlot9C *slot) {
    f32 angle;
    f32 rise;

    if (slot->unk10 >= 7.0f) {
        slot->unk10 = 7.0f;
    } else {
        slot->unk10 += 1.0f;
    }
    if (slot->pos.y < -2000.0f) {
        slot->pos.y = -2000.0f;
        slot->unk10 = slot->unk2C = slot->unk1C = slot->unk20 = slot->unk24 = slot->unk28 = 0.0f;
        func_8001C258_main(slot->obj->model[0], 4, 4);
        slot->unk_00 = 90;
        return;
    }
    if (slot->pos.x * slot->pos.x + slot->pos.z * slot->pos.z > 9000000.0f) {
        func_8001C258_main(slot->obj->model[0], 4, 4);
        slot->unk_00 = 90;
        return;
    }
    angle = func_8010610C_snowball_summit(slot->pos.x, slot->pos.z);
    slot->pos.x = slot->unk10 * slot->unk10 * cosdf(slot->unk1C) * sindf(angle) + slot->pos.x;
    slot->pos.z = slot->unk10 * slot->unk10 * cosdf(slot->unk1C) * cosdf(angle) + slot->pos.z;
    rise = slot->unk14 * slot->unk14 * sindf(slot->unk1C);
    if (slot->unk3C == 3) {
        slot->pos.y = rise + slot->pos.y;
    } else if (slot->unk3C == 2) {
        slot->unk24 -= slot->unk2C;
        if (slot->pos.y < rise) {
            slot->pos.y = rise + slot->pos.y;
            slot->unk3C = 3;
        }
    }
}

void func_8010D304_snowball_summit(SnowballSummitSlot9C *slot) {
    omObjData *obj = slot->obj;
    f32 angle;

    if (slot->unk3C == 2 || slot->unk3C == 3) {
        obj->trans.x = slot->pos.x;
        obj->trans.y = slot->pos.y;
        obj->trans.z = slot->pos.z;
        Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + 5.0f, obj->trans.z);
        func_8001C258_main(obj->model[1], 4, 4);
    } else {
        if (slot->unk3C == 1) {
            obj->trans.x = slot->pos.x;
            obj->trans.y = slot->pos.y;
            obj->trans.z = slot->pos.z;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + 20.0f + 5.0f, obj->trans.z);
        } else {
            obj->trans.x = slot->pos.x;
            obj->trans.z = slot->pos.z;
            slot->unk18 = obj->rot.y;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y + 20.0f + 5.0f, obj->trans.z);
        }
    }
    if (((slot->unk4C != 0 && obj->trans.y > -2000.0f) || slot->unk74 == 1) && slot->pos.y > -1900.0f) {
        if (slot->unk6C > 0) {
            slot->unk6C--;
        } else {
            angle = func_8010610C_snowball_summit(slot->pos.x, slot->pos.z);
            func_8010705C_snowball_summit(slot->obj, 40, 0.1f, 1.6f, sindf(angle) * 50.0f, 60.0f, cosdf(angle) * 50.0f);
            slot->unk6C = 1;
        }
    }
}

void func_8010D55C_snowball_summit(SnowballSummitSlot9C *slot) {
    omObjData *obj = slot->obj;
    omObjData *otherObj;
    SnowballSummitSlot9C *other;
    Vec dist;
    f32 range;
    f32 d;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (i == obj->work[0]) {
            continue;
        }
        other = &D_8010F9B8_snowball_summit[i];
        if (other->unk_00 == 90 || other->unk4C != 0) {
            continue;
        }
        otherObj = other->obj;
        func_80107908_snowball_summit(obj->trans.x, obj->trans.z, otherObj->trans.x, otherObj->trans.z, &dist);
        range = slot->radius + other->radius;
        d = dist.x;
        if (d < 0.0f) {
            d = -d;
        }
        if (d < range && obj->trans.y < otherObj->trans.y + other->height) {
            slot->unk74 = 1;
            slot->unk3C = 1;
            slot->unk10 = 10.0f;
            slot->unk24 = 20.0f;
            slot->unk2C = 4.0f;
            slot->unk18 = SN_WRAP360(dist.z + 180.0f + (u8)(rand8() % 20));
        }
    }
}

void func_8010D86C_snowball_summit(void) {
    SnowballSummitSlot9C *slot;
    s32 i;
    s32 j;
    s32 done;
    s32 count = 0;

    do {
        done = 1;
        count++;
        for (i = 0; i < 4; i++) {
            slot = &D_8010F9B8_snowball_summit[i];
            for (j = 0; j < 4; j++) {
                slot->hits[j] = 0;
            }
            slot->hit = 0;
        }
        for (i = 0; i < 4; i++) {
            slot = &D_8010F9B8_snowball_summit[i];
            if (slot->unk_00 != -1 && slot->unk3C == 0) {
                if (func_8010CA98_snowball_summit(slot)) {
                    done = 0;
                }
            }
        }
        for (i = 0; i < 4; i++) {
            slot = &D_8010F9B8_snowball_summit[i];
            if (slot->unk_00 != -1 && slot->unk4C == 0) {
                func_8010CC00_snowball_summit((SnowballSummitBall *)slot);
            }
        }
        for (i = 0; i < 4; i++) {
            slot = &D_8010F9B8_snowball_summit[i];
            if (slot->unk_00 != -1 && slot->hit == 1 && slot->unk3C == 0) {
                func_8010CD58_snowball_summit(slot);
            }
        }
    } while (done == 0 && count < 10);
    for (i = 0; i < 4; i++) {
        slot = &D_8010F9B8_snowball_summit[i];
        if (slot->unk_00 != -1 && slot->unk4C == 1) {
            func_8010D108_snowball_summit(slot);
        }
    }
    for (i = 0; i < 4; i++) {
        slot = &D_8010F9B8_snowball_summit[i];
        if (slot->unk_00 != -1) {
            func_8010D304_snowball_summit(slot);
        }
    }
    for (i = 0; i < 4; i++) {
        slot = &D_8010F9B8_snowball_summit[i];
        if (slot->unk_00 != -1 && slot->unk3C == 1) {
            func_8010D55C_snowball_summit(slot);
        }
    }
}

void func_8010DB10_snowball_summit(SnowballSummitSlot40 *ball) {
    f32 x = ball->obj->trans.x;
    f32 z = ball->obj->trans.z;
    f32 angle;
    SnowballSummitSlot9C *slot;
    SnowballSummitSlot10 *entry;

    if (x * x + z * z > 476100.0f) {
        if (ball->unk_10 != -1) {
            slot = &D_8010F9B8_snowball_summit[ball->unk_10];
            entry = &D_80110250_snowball_summit[ball->unk_10];
            slot->ball = -1;
            slot->unk_48 = 0;
            slot->unk40 = 0;
            slot->unk44 = 0;
            if (entry->unk4 == 1 && entry->unk8 != -1) {
                HuAudFXStop((s16)entry->unk8);
                entry->unk4 = 0;
                entry->unk8 = -1;
            }
        }
        ball->unk_18 = 1;
        ball->unk1C = 306.38437f;
        ball->unk20 = 7.0f;
        ball->unk24 = 2.0f;
        ball->unk_10 = -1;
        ball->unk28 = 0;
        angle = func_8010610C_snowball_summit(ball->obj->trans.x, ball->obj->trans.z);
        ball->obj->trans.x += sindf(angle) * (ball->size * 37.5);
        ball->obj->trans.z += cosdf(angle) * (ball->size * 37.5);
        func_8001C258_main(ball->obj->model[1], 4, 4);
    } else {
        ball->unk_18 = 0;
    }
}

void func_8010DD00_snowball_summit(SnowballSummitSlot40 *ball) {
    SnowballSummitSlot9C *slot = &D_8010F9B8_snowball_summit[ball->unk_10];
    omObjData *obj = ball->obj;
    f32 dist;

    if (ball->size < 4.0f) {
        ball->size = ball->size + slot->unk10 * 0.003;
    } else {
        ball->size = 4.0f;
    }
    obj->scale.x = obj->scale.y = obj->scale.z = ball->size;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    if (ball->size < 1.7) {
        dist = ball->size * 37.5 + slot->radius;
    } else {
        dist = ball->size * 37.5 + slot->radius * 0.6;
    }
    obj->trans.x = sindf(slot->unk18) * dist + slot->pos.x;
    obj->trans.y = ball->size * 37.5 + 20.0;
    obj->trans.z = cosdf(slot->unk18) * dist + slot->pos.z;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 30.0f, obj->trans.z);
    obj->rot.x = SN_WRAP360D(obj->rot.x + (slot->unk10 * 0.3) * (slot->unk10 * 0.3));
    obj->rot.y = slot->unk18;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    if (ball->unk_00 == 2) {
        func_8010705C_snowball_summit(obj, 40, 0.1f, 1.6f, 0.0f, 0.0f, 0.0f);
    }
}

void func_8010DFD0_snowball_summit(SnowballSummitSlot40 *ball) {
    omObjData *obj = ball->obj;
    f32 speed;
    f32 x;
    f32 y;
    f32 z;

    if (D_8011024C_snowball_summit == 0) {
        ball->unk38 = HuAudFXPlay(0x43A);
        if (ball->unk38 != -1) {
            ball->unk34 = 1;
            D_8011024C_snowball_summit = 1;
        }
    }
    speed = 1.0f / (ball->size * ball->size + 1.0f) * 25.0f + 9.0f;
    obj->trans.x += sindf(obj->rot.y) * speed;
    obj->trans.z += cosdf(obj->rot.y) * speed;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 30.0f, obj->trans.z);
    obj->rot.x = SN_WRAP360D(obj->rot.x + (speed * 0.3) * (speed * 0.3));
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    if (ball->unk_00 == 11) {
        x = sindf(SN_WRAP360(obj->rot.y + 180.0f)) * ball->size;
        y = obj->trans.y - (obj->trans.y - 120.0f);
        z = cosdf(SN_WRAP360(obj->rot.y + 180.0f)) * ball->size;
        func_8010705C_snowball_summit(obj, 20, 0.2f, 2.0f, x, y, z);
    }
}

void func_8010E2F4_snowball_summit(SnowballSummitSlot40 *ball) {
    omObjData *obj = ball->obj;
    f32 angle;

    if (ball->unk34 == 1 && ball->unk38 != -1) {
        HuAudFXStop((s16)ball->unk38);
        ball->unk34 = 0;
        ball->unk38 = -1;
        D_8011024C_snowball_summit = 0;
    }
    if (ball->unk24 >= 7.0f) {
        ball->unk24 = 7.0f;
    } else {
        ball->unk24 += 1.0f;
    }
    if (ball->unk28 > 0) {
        ball->unk28--;
    } else {
        func_8010705C_snowball_summit(obj, 40, ball->size * 0.1 * 0.5, ball->size * 1.2 * 0.5, 0.0f, 0.0f, 0.0f);
        ball->unk28 = 1;
    }
    if (obj->trans.y < -1200.0f) {
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
        ball->unk_00 = 0;
        ball->unk_18 = 0;
        ball->unk1C = 0.0f;
        ball->unk20 = 0.0f;
        ball->unk24 = 0.0f;
        ball->unk_10 = -1;
        ball->unk28 = 0;
        return;
    }
    angle = func_8010610C_snowball_summit(obj->trans.x, obj->trans.z);
    obj->trans.x += ball->unk24 * ball->unk24 * cosdf(ball->unk1C) * sindf(angle);
    obj->trans.z += ball->unk24 * ball->unk24 * cosdf(ball->unk1C) * cosdf(angle);
    obj->trans.y += ball->unk20 * ball->unk20 * sindf(ball->unk1C);
}

void func_8010E52C_snowball_summit(SnowballSummitSlot40 *ball) {
    omObjData *obj = ball->obj;
    omObjData *other;
    SnowballSummitSlot9C *slot;
    SnowballSummitSlot10 *entry;
    Vec dist;
    f64 range;
    f32 d;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (i == ball->unk_10) {
            continue;
        }
        slot = &D_8010F9B8_snowball_summit[i];
        if (slot->unk_00 == 90 || slot->unk4C != 0) {
            continue;
        }
        other = slot->obj;
        func_80107908_snowball_summit(obj->trans.x, obj->trans.z, other->trans.x, other->trans.z, &dist);
        range = ball->size * 37.5 + slot->radius;
        d = dist.x;
        if (d < 0.0f) {
            d = -d;
        }
        if (d < range && other->trans.y < ball->size * 37.5 * 2.0) {
            if (ball->unk34 == 1 && ball->unk38 != -1) {
                HuAudFXStop((s16)ball->unk38);
                ball->unk34 = 0;
                ball->unk38 = -1;
                D_8011024C_snowball_summit = 0;
            }
            if (ball->unk_10 != -1) {
                entry = &D_80110250_snowball_summit[ball->unk_10];
                if (entry->unk4 == 1 && entry->unk8 != -1) {
                    HuAudFXStop((s16)entry->unk8);
                    entry->unk4 = 0;
                    entry->unk8 = -1;
                }
            }
            func_8004AC98_main(0x43C, slot->obj->work[0]);
            D_8010F898_snowball_summit[other->work[0]] = 30;
            ball->unk_00 = 20;
            slot->unk74 = 1;
            slot->unk3C = 1;
            if (ball->size < 2.0f) {
                slot->unk10 = ball->size * 10.0f;
                slot->unk24 = ball->size * 16.0f;
            } else {
                slot->unk10 = ball->size * 15.0f;
                slot->unk24 = ball->size * 20.0f;
                func_8004AC98_main(0x43E, slot->obj->work[0]);
            }
            slot->unk2C = 4.0f;
            slot->unk18 = dist.z;
            if (slot->ball != -1) {
                D_8010FC30_snowball_summit[slot->ball].unk_00 = 20;
            }
            if (slot->unk08 == 0) {
                omVibrate(other->work[0], 20, 0, 20);
            }
        }
    }
}

void func_8010E824_snowball_summit(SnowballSummitSlot40 *ball) {
    omObjData *obj = ball->obj;
    SnowballSummitSlot40 *other;
    SnowballSummitSlot10 *entry;
    Vec dist;
    f32 d;
    f64 range;
    s32 i;

    func_8010E52C_snowball_summit(ball);
    for (i = 0; i < 16; i++) {
        if (i == obj->work[0]) {
            continue;
        }
        other = &D_8010FC30_snowball_summit[i];
        if (other->unk_00 <= 0) {
            continue;
        }
        func_80107908_snowball_summit(obj->trans.x, obj->trans.z, other->obj->trans.x, other->obj->trans.z, &dist);
        range = ball->size * 37.5 + other->size * 37.5;
        d = dist.x;
        if (d < 0.0f) {
            d = -d;
        }
        if (d < range) {
            if (ball->unk_10 != -1) {
                ball->unk_00 = 20;
                if (ball->unk34 == 1 && ball->unk38 != -1) {
                    HuAudFXStop((s16)ball->unk38);
                    ball->unk34 = 0;
                    ball->unk38 = -1;
                    D_8011024C_snowball_summit = 0;
                }
                entry = &D_80110250_snowball_summit[ball->unk_10];
                if (entry->unk4 == 1 && entry->unk8 != -1) {
                    HuAudFXStop((s16)entry->unk8);
                    entry->unk4 = 0;
                    entry->unk8 = -1;
                }
                HuAudFXPlay(0x43F);
            } else if (other->unk_10 == -1) {
                if (ball->size - other->size < 0.2) {
                    ball->unk_00 = 20;
                    if (ball->unk34 == 1 && ball->unk38 != -1) {
                        HuAudFXStop((s16)ball->unk38);
                        ball->unk34 = 0;
                        ball->unk38 = -1;
                        D_8011024C_snowball_summit = 0;
                    }
                    HuAudFXPlay(0x43F);
                }
            } else {
                ball->unk_00 = 20;
                if (ball->unk34 == 1 && ball->unk38 != -1) {
                    HuAudFXStop((s16)ball->unk38);
                    ball->unk34 = 0;
                    ball->unk38 = -1;
                    D_8011024C_snowball_summit = 0;
                }
                HuAudFXPlay(0x43F);
            }
        }
    }
}

void func_8010EA68_snowball_summit(void) {
    SnowballSummitSlot40 *slot;
    s32 i;

    for (i = 0; i < 16; i++) {
        slot = &D_8010FC30_snowball_summit[i];
        if (slot->unk_00 > 0 && slot->unk_18 == 0) {
            if (slot->unk_10 != -1) {
                func_8010DD00_snowball_summit(slot);
            } else {
                func_8010DFD0_snowball_summit(slot);
            }
        }
    }
    for (i = 0; i < 16; i++) {
        slot = &D_8010FC30_snowball_summit[i];
        if (slot->unk_00 > 0 && slot->unk_18 == 0) {
            func_8010DB10_snowball_summit(slot);
        }
    }
    for (i = 0; i < 16; i++) {
        slot = &D_8010FC30_snowball_summit[i];
        if (slot->unk_00 > 0 && slot->unk_18 == 0) {
            func_8010E824_snowball_summit(slot);
        }
    }
    for (i = 0; i < 16; i++) {
        slot = &D_8010FC30_snowball_summit[i];
        if (slot->unk_00 > 0 && slot->unk_00 < 20 && slot->unk_18 == 1) {
            func_8010E2F4_snowball_summit(slot);
        }
    }
}

void func_8010EBC0_snowball_summit(void) {
    SnowballSummitSlot10 *entry;
    SnowballSummitSlot9C *slot;
    SnowballSummitSlot40 *ball;
    s32 i;

    for (i = 0; i < 4; i++) {
        entry = &D_80110250_snowball_summit[i];
        if (entry->unk_00 == -1) {
            return;
        }
        slot = &D_8010F9B8_snowball_summit[i];
        if (slot->unk_00 == -1 || slot->ball == -1 || slot->unk3C != 0 || slot->unk10 <= 0.0f) {
            entry->unk_00 = 0;
        }
        switch (entry->unk_00) {
            case 0:
                if (entry->unk4 == 1 && entry->unk8 != -1) {
                    HuAudFXStop((s16)entry->unk8);
                    entry->unk4 = 0;
                    entry->unk8 = -1;
                }
                func_8001C258_main(entry->obj->model[0], 4, 4);
                if ((slot->unk_04 == 3 || slot->unk_04 == 4) && slot->unk10 > 0.0f) {
                    entry->unk_00 = 1;
                }
                break;
            case 1:
                func_8001C258_main(entry->obj->model[0], 4, 0);
                if (entry->unk4 != 1 && entry->unk8 == -1) {
                    entry->unk8 = func_8004AC98_main(0x439, slot->obj->work[0]);
                    if (entry->unk8 != -1) {
                        entry->unk4 = 1;
                    }
                }
                if ((slot->unk_04 != 3 && slot->unk_04 != 4) || slot->unk10 <= 0.0f) {
                    entry->unk_00 = 0;
                    if (entry->unk4 == 1 && entry->unk8 != -1) {
                        HuAudFXStop((s16)entry->unk8);
                        entry->unk4 = 0;
                        entry->unk8 = -1;
                    }
                }
                break;
        }
        if (slot->ball != -1) {
            ball = &D_8010FC30_snowball_summit[slot->ball];
            entry->obj->trans.x = ball->obj->trans.x;
            entry->obj->trans.y = ball->obj->trans.y;
            entry->obj->trans.z = ball->obj->trans.z;
            entry->obj->scale.x = entry->obj->scale.y = entry->obj->scale.z = ball->size;
        } else {
            entry->obj->trans.x = slot->pos.x;
            entry->obj->trans.y = slot->pos.y + 20.0f;
            entry->obj->trans.z = slot->pos.z;
            if (entry->unk4 == 1 && entry->unk8 != -1) {
                HuAudFXStop((s16)entry->unk8);
                entry->unk4 = 0;
                entry->unk8 = -1;
            }
        }
    }
    Hu3DModelPosSet(entry->obj->model[0], entry->obj->trans.x, entry->obj->trans.y, entry->obj->trans.z);
    if (D_8010F880_snowball_summit >= 3 && entry->unk4 == 1 && entry->unk8 != -1) {
        HuAudFXStop((s16)entry->unk8);
        entry->unk4 = 0;
        entry->unk8 = -1;
    }
}

void func_8010EEEC_snowball_summit(omObjData *obj) {
    func_8010CA70_snowball_summit();
    switch (D_8010F880_snowball_summit) {
        case 0:
        case 4:
            break;
        case 1:
            if (D_8010F5C8_snowball_summit == -1) {
                D_8010F5C8_snowball_summit = HuAudFXPlay(0x43D);
            }
            break;
        case 2:
        case 3:
            func_8010D86C_snowball_summit();
            func_8010EA68_snowball_summit();
            func_8010EBC0_snowball_summit();
            break;
        case 5:
            WipeCreateOut(0, 20);
            obj->func = func_8010C9E0_snowball_summit;
            break;
    }
}

void func_8010EFA0_snowball_summit(void) {
    SnowballSummitSlot9C *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_8010F9B8_snowball_summit[i];
        slot->unk_00 = -1;
    }
}

void func_8010EFE4_snowball_summit(void) {
    SnowballSummitSpot *slot;
    s32 i;

    for (i = 0; i < 3; i++) {
        slot = &D_80110200_snowball_summit[i];
        slot->unk_00 = -1;
    }
}

void func_8010F020_snowball_summit(void) {
    SnowballSummitSlot18 *slot;
    s32 i;

    for (i = 0; i < 16; i++) {
        slot = &D_80110048_snowball_summit[i];
        slot->unk_00 = -1;
    }
}

void func_8010F05C_snowball_summit(void) {
    SnowballSummitSlot40 *slot;
    s32 i;

    for (i = 0; i < 16; i++) {
        slot = &D_8010FC30_snowball_summit[i];
        slot->unk_00 = -1;
    }
}

void func_8010F090_snowball_summit(void) {
    SnowballSummitSlot1C *slot;
    s32 i;

    for (i = 0; i < 8; i++) {
        slot = &D_8010F8D8_snowball_summit[i];
        slot->unk_00 = -1;
    }
}

void func_8010F0CC_snowball_summit(void) {
    SnowballSummitSlot8 *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_801101C8_snowball_summit[i];
        slot->unk_00 = -1;
    }
}

void func_8010F100_snowball_summit(void) {
    SnowballSummitSlot10 *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_80110250_snowball_summit[i];
        slot->unk_00 = -1;
    }
}

void func_8010F134_snowball_summit(void) {
    D_8010F880_snowball_summit = 0;
    D_8010F884_snowball_summit = 0;
    D_8010F888_snowball_summit = 0;
    D_80110044_snowball_summit = 0;
    D_80110248_snowball_summit = -1;
    D_801101E8_snowball_summit = 0;
    D_8011024C_snowball_summit = 0;
    func_8010EFA0_snowball_summit();
    func_8010EFE4_snowball_summit();
    func_8010F05C_snowball_summit();
    func_8010F020_snowball_summit();
    func_8010F0CC_snowball_summit();
    func_8010F100_snowball_summit();
    func_8010F090_snowball_summit();
}

void func_8010F1B8_snowball_summit(void) {
    func_8010F134_snowball_summit();
    func_801062AC_snowball_summit();
    func_801067FC_snowball_summit();
    func_80106968_snowball_summit();
    func_80107000_snowball_summit();
    func_801068B0_snowball_summit();
    func_8010B8E4_snowball_summit();
    func_8010BE8C_snowball_summit();
    func_80107330_snowball_summit();
    func_8010C10C_snowball_summit();
    func_8010C288_snowball_summit();
    func_80107700_snowball_summit();
    func_801078D4_snowball_summit();
}

void func_8010F234_snowball_summit(omObjData *obj) {
    func_8010F1B8_snowball_summit();
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010EEEC_snowball_summit;
    omAddObj(100, 0, 0, -1, func_8010C890_snowball_summit);
    omAddObj(900, 0, 0, -1, func_8010C850_snowball_summit);
}

void func_8010F2B0_snowball_summit(void) {
}

void func_8010F2B8_snowball_summit(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 2;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    for (i = 0; i < 2; i++) {
        ScissorSet(i, D_8010F5CC_snowball_summit[i].scissor[0], D_8010F5CC_snowball_summit[i].scissor[1], D_8010F5CC_snowball_summit[i].scissor[2], D_8010F5CC_snowball_summit[i].scissor[3]);
        ViewportSet(i, D_8010F5CC_snowball_summit[i].viewport[0], D_8010F5CC_snowball_summit[i].viewport[1], D_8010F5CC_snowball_summit[i].viewport[2], D_8010F5CC_snowball_summit[i].viewport[3], D_8010F5CC_snowball_summit[i].viewport[4], D_8010F5CC_snowball_summit[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010F5CC_snowball_summit[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010F42C_snowball_summit(void) {
    Hu3DAnimInit(50);
    func_800142A0_main(50);
    omInitObjMan(100, 0);
    func_8004A208_main();
    func_8010F2B8_snowball_summit();
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, -215.0f, 295.0f, 470.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -215.0f, 295.0f, 470.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(&D_8010F870_snowball_summit, 0);
    func_80045010_main(&D_8010F870_snowball_summit, 1);
    omAddObj(1000, 0, 0, -1, func_8010F234_snowball_summit);
    omAddObj(1000, 0, 0, -1, func_8010CA18_snowball_summit);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_28_snowball_summit/232A10", D_8010F870_snowball_summit);
