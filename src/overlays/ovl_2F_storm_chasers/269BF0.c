#include "common.h"

typedef struct StormChasersCCC0 {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ omObjData *unk18;
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
} StormChasersCCC0; // sizeof 0x20
extern StormChasersCCC0 D_8010CCC0_storm_chasers;
typedef struct StormGhost {
    /* 0x00 */ s32 state;
    /* 0x04 */ f32 scroll;
    /* 0x08 */ f32 alpha;
} StormGhost;
extern s32 D_8010CF20_storm_chasers;
extern f32 D_8010CF24_storm_chasers;
extern f32 D_8010CF28_storm_chasers;
extern u8 D_800D6A90_main;
void func_8001E888_main(s16, f32, f32, s32, s32, char *, s32);
extern s32 D_8010CCA0_storm_chasers;
extern s32 D_8010CCA4_storm_chasers;
extern s32 fontcolor;
extern u16 D_8010CF0A_storm_chasers;
extern f32 D_8010CF0C_storm_chasers;
extern f32 D_8010CF10_storm_chasers;

void func_8010C780_storm_chasers(void);

void func_8010637C_storm_chasers(void);
void func_801066BC_storm_chasers(void);
void func_801069EC_storm_chasers(void);
void func_801075C4_storm_chasers(void);
void func_801078A0_storm_chasers(void);
void func_8010834C_storm_chasers(void);
void func_80108F88_storm_chasers(void);
void func_8010B738_storm_chasers(void);
void func_8010C4C0_storm_chasers(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010C264_storm_chasers(omObjData *obj);

void func_80106218_storm_chasers(omObjData *obj);

void func_8010662C_storm_chasers(omObjData *);

void func_8010746C_storm_chasers(omObjData *);

extern s32 D_8010CCAC_storm_chasers;

extern s32 D_8010CCAC_storm_chasers;
void func_8010B87C_storm_chasers(omObjData *obj);

void func_8010C060_storm_chasers(omObjData *obj);

typedef struct StormChasersSlot58 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk_10[4];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ omObjData *unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s16 unk54;
    /* 0x56 */ s16 unk56;
} StormChasersSlot58; // sizeof 0x58

extern StormChasersSlot58 D_8010CD80_storm_chasers[4];

typedef struct StormChasersSlot28 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ f32 unk_0C;
    /* 0x10 */ f32 unk_10;
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ f32 unk_1C;
    /* 0x20 */ s16 unk_20;
    /* 0x24 */ omObjData *unk_24;
} StormChasersSlot28; // sizeof 0x28

extern StormChasersSlot28 D_8010CCE0_storm_chasers[4];

typedef struct StormChasersSlotC {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ char unk_04[0x8];
} StormChasersSlotC; // sizeof 0xC

extern StormChasersSlotC D_8010CF38_storm_chasers[4];

typedef struct StormChasersSlot14 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
    /* 0x10 */ omObjData *unk_10;
} StormChasersSlot14; // sizeof 0x14

extern StormChasersSlot14 D_8010CEE0_storm_chasers[2];

void func_8010BE8C_storm_chasers();

void func_8010BF84_storm_chasers(omObjData *obj);

void func_801068C8_storm_chasers(omObjData *obj);

void func_80107F70_storm_chasers(omObjData *);

void func_80105D64_storm_chasers(Vec *from, Vec *to, Vec *out);

void func_801077A0_storm_chasers(omObjData *obj);

extern u16 D_8010CCA8_storm_chasers;
extern s32 D_8010CF18_storm_chasers;

void func_80108C64_storm_chasers(omObjData *);

extern s32 D_8010CAB0_storm_chasers;
void func_8010C014_storm_chasers(omObjData *obj);

void func_800E6F0C_minigame(s8);
void func_8010C31C_storm_chasers(omObjData *);
void func_8010C120_storm_chasers(omObjData *obj);

void func_8010BF3C_storm_chasers(omObjData *obj);

void func_8010BD04_storm_chasers(void);

void func_801078E0_storm_chasers(omObjData *);

typedef struct StormCloud28 {
    s32 state;
    char pad4[8];
    f32 speed;
    f32 accel;
    char pad14[4];
    f32 x;
    f32 z;
    char pad20[8];
} StormCloud28;
typedef struct StormPlayer58 {
    s32 unk00;
    char pad4[8];
    s32 chr;
    char pad10[0x34];
    omObjData *obj;
    char pad48[0x10];
} StormPlayer58;
extern f32 D_8010C8E4_storm_chasers[][5];

extern s32 D_800A178C_main[][6];
void func_80045ED0_main(s32);
typedef struct StormHit58 {
    char pad0[0x18];
    s32 unk18;
    char pad1C[0x3C];
} StormHit58;
typedef struct StormData40 {
    char pad0[0x3C];
    s32 unk3C;
} StormData40;

typedef struct StormSfx28 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    char padC[0x14];
    s16 sfx;
    char pad22[6];
} StormSfx28;
typedef struct StormPlayer58b {
    char pad0[0x1C];
    s32 state;
    char pad20[0x38];
} StormPlayer58b;
extern s32 D_8010CAAC_storm_chasers;

typedef struct StormSpin40 {
    char pad0[0x3C];
    f32 spin;
} StormSpin40;
typedef struct StormPlayerC {
    char pad0[0xC];
    s32 chr;
    char pad10[0x48];
} StormPlayerC;

typedef struct StormLink28 {
    s32 state;
    s32 active;
    char pad8[0x1C];
    omObjData *obj;
} StormLink28;
void func_801066F4_storm_chasers(omObjData *);
extern char D_8010CC30_storm_chasers[];
void func_8001EF6C_main(s16, s16, char *);
void func_8001EED8_main(s16, s16, s32);
extern f32 D_8010C8E0_storm_chasers[][5];

void func_800335BC_main(char *, void *);
void func_801075F8_storm_chasers(omObjData *);
extern omObjData *D_8010CCD8_storm_chasers;
extern s16 D_8010CCDC_storm_chasers;
extern s16 D_8010CCDE_storm_chasers;
extern f32 D_8010CA8C_storm_chasers[][2];
extern f32 D_8010CA90_storm_chasers[][2];
extern u16 D_8010CF1C_storm_chasers[];
extern omObjData *D_8010CF2C_storm_chasers;

void func_8010B1B0_storm_chasers(omObjData *obj);
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];

typedef struct ScSlot58View {
    s32 unk0;
    char pad4[0x40];
    omObjData *obj;
    char pad48[0x10];
} ScSlot58View;
typedef struct ScSlotCView {
    s32 unk0;
    s32 unk4;
    omObjData *obj;
} ScSlotCView;
void func_80106794_storm_chasers(omObjData *obj);
extern s32 D_8010C95C_storm_chasers;

extern s16 D_800EC1B8_minigame;
extern s16 D_800EBE28_minigame;
extern const s16 D_8010CC8C_storm_chasers[];
void func_800E5EA0_minigame(void *);
extern u8 D_8010C8B0_storm_chasers[];
void func_8010C60C_storm_chasers(void);

typedef struct StormPlayerB4 {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} StormPlayerB4; // sizeof 0xB4
extern s16 D_8010CF08_storm_chasers;
extern omObjData *D_800EC1C0_minigame[];
extern f32 D_800EB73C_minigame;
void func_800E131C_minigame(omObjData *, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E1404_minigame(omObjData *, f32, f32);

extern s32 D_8010CCC4_storm_chasers;
extern s32 D_8010CCC8_storm_chasers;
extern s32 D_8010CCCC_storm_chasers;

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010CAB8_storm_chasers[];

void func_80088800_main(f32 (*)[4], f32, f32, f32);
extern u8 D_8010CCB0_storm_chasers;

void func_800DDD94_minigame(omObjData *);

extern s32 D_8010C960_storm_chasers[];
extern s32 D_8010C9C4_storm_chasers[];
extern s32 D_8010CA28_storm_chasers[];
f32 func_8010610C_storm_chasers(f32 x, f32 z);

void func_80034048_main(s16, s16);

void func_801059A0_storm_chasers(void) {
    func_8010C780_storm_chasers();
}

Gfx **func_801059BC_storm_chasers(Gfx **gfxp) {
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

Gfx **func_80105AA0_storm_chasers(Gfx **gfxp) {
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

Gfx **func_80105B6C_storm_chasers(Gfx **gfx, u8 alpha) {
    Gfx *g = *gfx;

    gDPSetPrimColor(g++, 0, 0, 255, 255, 255, alpha);
    *gfx = g;
    return gfx;
}

void func_80105B9C_storm_chasers(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

f32 func_80105C14_storm_chasers(f32 x) {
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

#define ST_IS_ZERO(x) (((x) <= 0.002f) & ((x) >= -0.002f))
#define ST_WRAP360(x) ((x) >= 360.0f ? (x) - 360.0f : ((x) < 0.0f ? (x) + 360.0f : (x)))

void func_80105D64_storm_chasers(Vec *from, Vec *to, Vec *out) {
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
    if (ST_IS_ZERO(len)) {
        len = 0.0f;
        yaw = 0.0f;
        if (!(d.y > 0.0001f) && d.y < 0.0001f) {
            pitch = 0.0f;
        } else {
            pitch = 180.0f;
        }
    } else {
        if (d.x != 0.0f && d.z != 0.0f) {
            yaw = func_80105C14_storm_chasers(d.x / d.z) * 57.29577951308232;
        } else if (d.z == 0.0f) {
            yaw = (d.x >= 0.0f) ? 90.0f : 270.0f;
        } else {
            yaw = 0.0f;
        }
        if (d.z < 0.0f) {
            yaw -= 180.0f;
        }
        if (len != 0.0f && d.y != 0.0f) {
            pitch = func_80105C14_storm_chasers(d.y / len) * 57.29577951308232;
        } else {
            pitch = 0.0f;
        }
        yaw = ST_WRAP360(yaw);
        pitch = ST_WRAP360(pitch + 90.0f);
    }
    if (ST_IS_ZERO(pitch)) {
        pitch = 0.0f;
    }
    len = HuSqrtf(d.y * d.y + len * len);
    out->z = yaw;
    out->x = len;
}

void func_801060E0_storm_chasers(s32 arg0, s32 arg1, s8 *arg2, s32 arg3) {
    fontcolor = arg3 & 0xFFFF;
    print8(arg0 & 0xFFFF, arg1 & 0xFFFF, arg2);
}

f32 func_8010610C_storm_chasers(f32 x, f32 z) {
    f32 angle = atan2df(x, z);

    if (angle > 360.0) {
        angle -= 360.0;
    } else if (angle < 0.0) {
        angle += 360.0;
    }
    return angle;
}

void func_80106184_storm_chasers(f32 x, f32 z, f32 x2, f32 z2, Vec *out) {
    Vec from;
    Vec to;

    to.x = x;
    to.y = 0.0f;
    to.z = z;
    from.x = x2;
    from.y = 0.0f;
    from.z = z2;
    func_80105D64_storm_chasers(&from, &to, out);
}

void func_801061C0_storm_chasers(void) {
    func_8000BBD4_main(D_8010CF0A_storm_chasers, (s16)(s32)D_8010CF0C_storm_chasers, (s16)(s32)D_8010CF10_storm_chasers);
}

void func_80106218_storm_chasers(omObjData *obj) {
    StormPlayerB4 *work;
    u16 index;

    D_8010CF0C_storm_chasers = 160.0f;
    D_8010CF10_storm_chasers = 120.0f;
    D_8010CF08_storm_chasers = func_8000B838_main(0x500000);
    D_8010CF0A_storm_chasers = InitEspriteSlot(D_8010CF08_storm_chasers, 0, 0);
    func_8000BC48_main(D_8010CF0A_storm_chasers, 0x5000);
    func_8000BBD4_main(D_8010CF0A_storm_chasers, (s16)(s32)D_8010CF0C_storm_chasers, (s16)(s32)D_8010CF10_storm_chasers);
    index = D_800EBE28_minigame++;
    D_800EC1C0_minigame[index] = obj;
    obj->data = work = HuMemAllocTag(sizeof(StormPlayerB4), 31000);
    memset(work, 0, sizeof(StormPlayerB4));
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E1404_minigame(D_800EC1C0_minigame[0], 0.0f, 500.0f);
    obj->func = (void (*)(omObjData *))func_801061C0_storm_chasers;
}

void func_8010637C_storm_chasers(void) {
    omAddObj(150, 1, 0, -1, func_80106218_storm_chasers);
}

typedef struct StormBackground {
    /* 0x00 */ s32 state;
    /* 0x04 */ s32 sprite;
    /* 0x08 */ s32 model;
    /* 0x0C */ HuSprite_Unk84_Struct *image;
} StormBackground; // sizeof 0x10
extern StormBackground D_8010CF68_storm_chasers;

void func_801063B0_storm_chasers(Gfx **gfxp) {
    Gfx *gfx;
    s32 y;
    StormBackground *bg = &D_8010CF68_storm_chasers;

    if (bg->state != -1) {
        gfxp = func_801059BC_storm_chasers(gfxp);
        gfx = *gfxp;
        gDPSetTextureLUT(gfx++, G_TT_RGBA16);
        gDPLoadTLUT_pal256(gfx++, D_8010CF68_storm_chasers.image->unk0C);
        for (y = 0; y < 0x6A; y += 2) {
            gDPLoadTextureTile(gfx++, bg->image->unk08, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 240, 0, y, 320, y + 2, 0, 0, 0, 0, 0, 0, 0);
            gDPSetTileSize(gfx++, 0, 0, 0, 320 << 2, 2 << 2);
            gSPTextureRectangle(gfx++, 0, (y + 0x86) << 2, 320 << 2, (y + 0x88) << 2, 0, 0, 0, 1 << 10, 1 << 10);
        }
        *gfxp = gfx;
    }
}

void func_80106624_storm_chasers(void) {
}

extern s32 D_8010CF6C_storm_chasers;
extern s32 D_8010CF70_storm_chasers;
extern HuSprite_Unk84_Struct *D_8010CF74_storm_chasers;

void func_801063B0_storm_chasers();
void func_80106624_storm_chasers();

void func_8010662C_storm_chasers(omObjData *obj) {
    D_8010CF6C_storm_chasers = func_8000B838_main(0x500001);
    D_8010CF74_storm_chasers = func_80055194_main(D_8010CF6C_storm_chasers);
    D_8010CF70_storm_chasers = ((s32(*)(s32, void (*)(Gfx **, s32, s32), u8))func_8001AC8C_main)(0, func_801063B0_storm_chasers, 2);
    func_8001C8A8_main(D_8010CF70_storm_chasers, 1);
    obj->func = func_80106624_storm_chasers;
    D_8010CF68_storm_chasers.state = 0;
}

void func_801066BC_storm_chasers(void) {
    omAddObj(160, 1, 0, -1, func_8010662C_storm_chasers)->work[0] = 0;
}

void func_801066F4_storm_chasers(omObjData *obj) {
    ScSlotCView *slot = (ScSlotCView *)&D_8010CF38_storm_chasers[obj->work[0]];

    slot->unk0 = 1;
    slot->obj->trans.x = obj->trans.x;
    slot->obj->trans.y = 100.0f;
    slot->obj->trans.z = obj->trans.z + 80.0f;
    if (D_8010C95C_storm_chasers == -1) {
        D_8010C95C_storm_chasers = HuAudFXPlay(0x487);
    }
}

void func_80106794_storm_chasers(omObjData *obj) {
    ScSlotCView *slot = (ScSlotCView *)&D_8010CF38_storm_chasers[obj->work[0]];

    if (slot->unk0 == -1) {
        return;
    }
    switch (slot->unk0) {
        case 0:
            break;
        case 1:
            func_8001C258_main(obj->model[0], 4, 0);
            slot->unk0 = 2;
            break;
        case 2:
            slot->unk4 -= 25;
            if (slot->unk4 > 0) {
                func_8001F9E4_main(obj->model[0], slot->unk4);
                obj->scale.x += 0.1;
                obj->scale.y += 0.1;
                obj->scale.z += 0.1;
            } else {
                func_8001C258_main(obj->model[0], 4, 4);
                slot->unk4 = 0xFF;
                slot->unk0 = 0;
                obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
            }
            break;
    }
}

void func_801068C8_storm_chasers(omObjData *obj) {
    ScSlot58View *src;
    ScSlotCView *slot;

    obj->model[0] = func_8000B108_main(0x50000D, 0x289);
    func_8001FA68_main(obj->model[0]);
    func_8001F9E4_main(obj->model[0], 0xFF);
    func_8001C258_main(obj->model[0], 4, 4);
    src = (ScSlot58View *)&D_8010CD80_storm_chasers[obj->work[0]];
    obj->trans.x = src->obj->trans.x;
    obj->trans.y = 100.0f;
    obj->trans.z = src->obj->trans.z + 80.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_80106794_storm_chasers;
    slot = (ScSlotCView *)&D_8010CF38_storm_chasers[obj->work[0]];
    slot->unk0 = 0;
    slot->unk4 = 0xFF;
    slot->obj = obj;
}

void func_801069EC_storm_chasers(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        omAddObj(0xd2, 1, 0, -1, func_801068C8_storm_chasers)->work[0] = i;
    }
}

#define STORM_WRAP360(x) ((x) >= 360.0f ? (x) - 360.0f : ((x) < 0.0f ? (x) + 360.0f : (x)))

void func_80106A48_storm_chasers(omObjData *obj) {
    StormChasersCCC0 *storm = &D_8010CCC0_storm_chasers;
    f32 angle;

    if (storm->unk0C > 0) {
        storm->unk0C--;
    } else {
        storm->unk08 = ((rand8() << 8) | rand8()) % 360;
        storm->unk04 = (u8)(rand8() % 7) + 6;
        storm->unk0C = (u8)(rand8() % 30) + 45;
        storm->unk10 = (u8)(rand8() % 3);
        if (storm->unk10 == 0) {
            storm->unk14 = (u8)(rand8() % 9) + 1;
            if (rand8() & 1) {
                storm->unk14 = -storm->unk14;
            }
        } else {
            storm->unk14 = 0.0f;
        }
    }
    if (obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z > 160000.0f) {
        angle = func_8010610C_storm_chasers(obj->trans.x, obj->trans.z);
        storm->unk08 = STORM_WRAP360(angle + 135.0f + (u8)(rand8() % 90));
        storm->unk04 = (u8)(rand8() % 7) + 6;
        storm->unk0C = (u8)(rand8() % 30) + 20;
        storm->unk14 = 0.0f;
    }
    storm->unk08 = STORM_WRAP360(storm->unk08 + storm->unk14);
    obj->trans.x += sindf(storm->unk08) * storm->unk04;
    obj->trans.z += cosdf(storm->unk08) * storm->unk04;
}

void func_80106F98_storm_chasers(omObjData *obj) {
    f32 scale;

    D_8010CCC4_storm_chasers = 0;
    D_8010CCC8_storm_chasers = 0;
    D_8010CCCC_storm_chasers = 0;
    if (D_8010CF28_storm_chasers > 0.0f) {
        return;
    }
    obj->trans.y += 20.0f;
    if (obj->trans.y > 1000.0f) {
        obj->trans.y = 1000.0f;
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
    } else {
        scale = (1000.0f - obj->trans.y) / 800.0f * 1.3;
        Hu3DModelScaleSet(obj->model[1], scale, scale, scale);
    }
}

void func_80106A48_storm_chasers(omObjData *);
void func_8004AE00_main(s16, s16);

void func_801070A8_storm_chasers(omObjData *obj) {
    StormChasersCCC0 *ctrl = &D_8010CCC0_storm_chasers;
    f32 pan;
    s8 vol;

    if (ctrl->unk00 == -1) {
        return;
    }
    if (D_8010CCA0_storm_chasers == 1 && (ctrl->unk1C == -1 || ctrl->unk1E == -1)) {
        ctrl->unk1C = HuAudFXPlay(0x481);
        ctrl->unk1E = HuAudFXPlay(0x482);
        func_8004AAD0_main(ctrl->unk1C, 64);
        func_8004AAD0_main(ctrl->unk1E, 64);
        func_8004AE00_main(ctrl->unk1C, 64);
        func_8004AE00_main(ctrl->unk1E, 64);
    }
    switch (D_8010CCA0_storm_chasers) {
        case 0:
        case 1:
            ctrl->unk08 = ((rand8() << 8) | rand8()) % 360;
            ctrl->unk04 = (u8)(rand8() % 7) + 6;
            ctrl->unk0C = (u8)(rand8() % 30) + 45;
            ctrl->unk14 = 0;
            if (ctrl->unk1C != -1 && ctrl->unk1E != -1) {
                pan = (obj->trans.z + 400.0f) / 800.0f;
                func_8004AAD0_main(ctrl->unk1C, (s32)((1.0f - pan) * 64.0f) + 32);
                func_8004AAD0_main(ctrl->unk1E, (s32)(pan * 64.0f) + 32);
                pan = (obj->trans.x + 400.0f) / 800.0f;
                vol = (1.0f - pan) * 64.0f;
                func_8004AE00_main(ctrl->unk1C, vol + 32);
                func_8004AE00_main(ctrl->unk1E, vol + 32);
            }
            break;
        case 2:
            func_80106A48_storm_chasers(obj);
            pan = (obj->trans.z + 400.0f) / 800.0f;
            func_8004AAD0_main(ctrl->unk1C, (s32)((1.0f - pan) * 64.0f) + 32);
            func_8004AAD0_main(ctrl->unk1E, (s32)(pan * 64.0f) + 32);
            pan = (obj->trans.x + 400.0f) / 800.0f;
            vol = (1.0f - pan) * 64.0f;
            func_8004AE00_main(ctrl->unk1C, vol + 32);
            func_8004AE00_main(ctrl->unk1E, vol + 32);
            break;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
            func_80106F98_storm_chasers(obj);
            if (ctrl->unk1C != -1) {
                func_8004AEF0_main(ctrl->unk1C, 30);
                ctrl->unk1C = -1;
            }
            if (ctrl->unk1E != -1) {
                func_8004AEF0_main(ctrl->unk1E, 30);
                ctrl->unk1E = -1;
            }
            break;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, -10.0f, obj->trans.z);
}

void func_8010746C_storm_chasers(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x500006, 0x289);
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
    obj->trans.x = 0.0f;
    obj->trans.y = 350.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, -10.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], 1.5f, 1.5f, 1.5f);
    func_8001C814_main(obj->model[0], 2, 2);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_801070A8_storm_chasers;
    D_8010CCC0_storm_chasers.unk00 = 0;
    D_8010CCDE_storm_chasers = -1;
    D_8010CCDC_storm_chasers = -1;
    D_8010CCD8_storm_chasers = obj;
}

void func_801075C4_storm_chasers(void) {
    omAddObj(170, 2, 1, -1, func_8010746C_storm_chasers);
}

void func_801075F8_storm_chasers(omObjData *obj) {
    StormGhost *ghost = (StormGhost *)&D_8010CF20_storm_chasers;
    StormChasersCCC0 *storm;

    if (ghost->state != -1 && (storm = &D_8010CCC0_storm_chasers)->unk00 != -1) {
        if (func_80049F98_main() + D_800D6A90_main == 0) {
            D_8010CF24_storm_chasers -= 4.0f;
        }
        func_8001E888_main(obj->model[0], 0.0f, ghost->scroll, D_8010CF1C_storm_chasers[0], D_8010CF1C_storm_chasers[1], "247_1-ame", 0);
        obj->trans.x = storm->unk18->trans.x;
        obj->trans.y = 0.0f;
        obj->trans.z = storm->unk18->trans.z;
        if (D_8010CCA0_storm_chasers >= 3) {
            ghost->alpha -= 20.0f;
            if (ghost->alpha < 0.0f) {
                ghost->alpha = 0.0f;
                func_8001C258_main(obj->model[0], 4, 4);
            } else {
                func_8001F9E4_main(obj->model[0], ghost->alpha);
            }
        }
    }
}

void func_801077A0_storm_chasers(omObjData *obj) {
    s32 none;

    if (D_8010CCC0_storm_chasers.unk00 != (none = -1)) {
        obj->model[0] = func_8000B108_main(0x500007, 0x289);
        func_8001C954_main(obj->model[0]);
        func_8001FA68_main(obj->model[0]);
        func_8001F9E4_main(obj->model[0], 0xFF);
        func_8001C258_main(obj->model[0], 4, 0);
        do {
            func_800335BC_main("247_ame_IA44", D_8010CF1C_storm_chasers);
            obj->trans.x = D_8010CCD8_storm_chasers->trans.x;
        } while (0);
        obj->trans.y = 0.0f;
        obj->trans.z = D_8010CCD8_storm_chasers->trans.z;
        func_8001C8A8_main(obj->model[0], 1);
        obj->func = func_801075F8_storm_chasers;
        D_8010CF20_storm_chasers = 0;
        D_8010CF24_storm_chasers = 0.0f;
        D_8010CF28_storm_chasers = 255.0f;
        D_8010CF2C_storm_chasers = obj;
    }
}

void func_801078A0_storm_chasers(void) {
    omSetStatBit(omAddObj(180, 1, 0, -1, func_801077A0_storm_chasers), 0xA0);
}

void func_801078E0_storm_chasers(omObjData *obj) {
    StormChasersSlot14 *slot = &D_8010CEE0_storm_chasers[obj->work[0]];
    f32 angle;
    f32 dist;

    if (slot->unk_08 > 0) {
        slot->unk_08--;
        return;
    }
    switch (slot->unk_00) {
        case 0:
            if (D_8010CCAC_storm_chasers <= 90) {
                break;
            }
            func_8001C258_main(obj->model[1], 4, 0);
            if (slot->unk_00 == 0) {
                angle = ((u8)(rand8() % 5) + 1) * 30;
                dist = ((rand8() & 3) + 1) * 80;
                if (obj->work[0] != 0) {
                    angle = ST_WRAP360(angle + 180.0f);
                }
                obj->trans.x = sindf(angle) * dist;
                obj->trans.y = 0.0f;
                obj->trans.z = cosdf(angle) * dist;
                slot->unk_00 = 1;
            }
            if (obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z > 122500.0f) {
                dist = func_8010610C_storm_chasers(obj->trans.x, obj->trans.z);
                obj->trans.x = sindf(dist) * (350 - (u8)(rand8() % 50));
                obj->trans.z = cosdf(dist) * (350 - (u8)(rand8() % 50));
            }
            func_80034048_main(obj->work[2], D_8010C9C4_storm_chasers[slot->unk_04]);
            slot->unk_04++;
            break;
        case 1:
            if (D_8010C9C4_storm_chasers[slot->unk_04] == -1) {
                HuAudFXPlay(0x483);
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C258_main(obj->model[1], 4, 0);
                func_8001C258_main(obj->model[2], 4, 0);
                slot->unk_04 = 0;
                slot->unk_00 = 2;
                func_8001C814_main(obj->model[2], 1, 0);
                func_80034048_main(obj->work[1], D_8010C960_storm_chasers[slot->unk_04]);
                func_80034048_main(obj->work[2], D_8010CA28_storm_chasers[slot->unk_04]);
                slot->unk_04++;
                func_8001F9E4_main(obj->model[2], slot->unk_0C);
            } else {
                func_80034048_main(obj->work[2], D_8010C9C4_storm_chasers[slot->unk_04]);
                slot->unk_04++;
            }
            break;
        case 2:
            if (D_8010C960_storm_chasers[slot->unk_04] == -1) {
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C258_main(obj->model[1], 4, 4);
                func_8001C258_main(obj->model[2], 4, 4);
                func_8001C6A8_main(obj->model[2], 0.0f);
                func_8001C814_main(obj->model[2], 1, 1);
                slot->unk_0C = 255;
                slot->unk_04 = 0;
                slot->unk_08 = (u8)(rand8() % 75) + 75;
                slot->unk_00 = 0;
            } else {
                if (HmfModelData[obj->model[2]].unk40 > 30.0f) {
                    slot->unk_0C -= 52;
                    if (slot->unk_0C < 0) {
                        slot->unk_0C = 255;
                        func_8001C258_main(obj->model[2], 4, 4);
                    }
                }
                func_8001F9E4_main(obj->model[2], slot->unk_0C);
                func_80034048_main(obj->work[1], D_8010C960_storm_chasers[slot->unk_04]);
                func_80034048_main(obj->work[2], D_8010CA28_storm_chasers[slot->unk_04]);
                slot->unk_04++;
            }
            break;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
}

void func_80107EA4_storm_chasers(omObjData *obj) {
    StormChasersSlot14 *slot = &D_8010CEE0_storm_chasers[obj->work[0]];

    if (slot->unk_00 != -1) {
        switch (D_8010CCA0_storm_chasers) {
            case 0:
                break;
            case 1:
                break;
            case 2:
                func_801078E0_storm_chasers(obj);
                break;
            case 3:
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C258_main(obj->model[1], 4, 4);
                func_8001C258_main(obj->model[2], 4, 4);
                slot->unk_00 = 0;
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
        }
    }
}

extern s32 D_8010CF30_storm_chasers;
extern s32 D_8010CF34_storm_chasers;
void func_80032FC0_main(s16, s32, s32);
void func_80034048_main(s16, s16);

void func_80107F70_storm_chasers(omObjData *obj) {
    void *data;
    s32 i;
    StormChasersSlot14 *slot;

    obj->model[0] = func_8000B108_main(0x500008, 0x2A9);
    obj->model[1] = func_8000B108_main(0x50000A, 0x2A9);
    obj->model[2] = func_8000B108_main(0x50000C, 0x2A9);
    if (obj->work[0] == 0) {
        data = DataRead(0x500009);
        obj->work[1] = D_8010CF30_storm_chasers = (s16)HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "247_tyropu1_DEF");
        HuMemMemoryFreePerm(data);
        data = DataRead(0x50000B);
        obj->work[2] = D_8010CF34_storm_chasers = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "s247_004_DEF");
        HuMemMemoryFreePerm(data);
    } else {
        obj->work[1] = func_80032694_main(HmfModelData[obj->model[0]].hmf, D_8010CF30_storm_chasers, 0, "247_tyropu1_DEF");
        obj->work[2] = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8010CF34_storm_chasers, 0, "s247_004_DEF");
    }
    for (i = 0; i < 2; i++) {
        func_80034048_main(obj->work[i + 1], 0);
        func_80032FC0_main(obj->work[i + 1], 1, 1);
        func_8001C448_main(obj->model[i]);
        func_8001C514_main(obj->model[i]);
        func_8001C258_main(obj->model[i], 4, 4);
    }
    func_8001FA68_main(obj->model[2]);
    func_8001F9E4_main(obj->model[2], 0xFF);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C6A8_main(obj->model[2], 0.0f);
    func_8001C814_main(obj->model[2], 1, 1);
    func_8001C814_main(obj->model[2], 2, 0);
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = 1.3f;
    for (i = 1; i < 3; i++) {
        Hu3DModelPosSet(obj->model[i], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelScaleSet(obj->model[i], obj->scale.x, obj->scale.y, obj->scale.z);
    }
    for (i = 0; i < 3; i++) {
        func_8001C8A8_main(obj->model[i], 1);
    }
    obj->func = func_80107EA4_storm_chasers;
    slot = &D_8010CEE0_storm_chasers[obj->work[0]];
    slot->unk_00 = 0;
    slot->unk_04 = 0;
    slot->unk_08 = (u8)(rand8() % 75) + 75;
    slot->unk_0C = 0xFF;
    slot->unk_10 = obj;
}

void func_8010834C_storm_chasers(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omAddObj(0x190, 3, 1, -1, func_80107F70_storm_chasers)->work[0] = i;
    }
}

void func_801083A8_storm_chasers(omObjData *obj) {
    s32 index = obj->work[0];
    StormCloud28 *cloud = (StormCloud28 *)&D_8010CCE0_storm_chasers[index];
    StormPlayer58 *player = (StormPlayer58 *)&D_8010CD80_storm_chasers[index];

    obj->trans.x = player->obj->trans.x;
    obj->trans.y = 100.0f;
    obj->trans.z = player->obj->trans.z + 50.0f;
    obj->rot.y = D_8010C8E4_storm_chasers[player->chr][0];
    cloud->speed = 14.0f;
    cloud->accel = 2.0f;
    cloud->x = obj->trans.x;
    cloud->z = obj->trans.z;
    cloud->state = 2;
}

void func_80108478_storm_chasers(omObjData *obj) {
    StormChasersSlot28 *link = &D_8010CCE0_storm_chasers[obj->work[0]];
    StormChasersSlot58 *player = &D_8010CD80_storm_chasers[obj->work[0]];

    if (obj->trans.y > 0.0f) {
        obj->trans.y += link->unk_0C;
        link->unk_0C -= link->unk_10;
        link->unk_14++;
        obj->trans.x = link->unk_18 - (link->unk_18 - D_8010CA8C_storm_chasers[player->unk0C][0]) * 0.05 * link->unk_14;
        obj->trans.z = link->unk_1C - (link->unk_1C - D_8010CA90_storm_chasers[player->unk0C][0]) * 0.05 * link->unk_14;
    } else {
        obj->trans.y = 0.0f;
        obj->trans.x = D_8010CA8C_storm_chasers[player->unk0C][0];
        obj->trans.z = D_8010CA90_storm_chasers[player->unk0C][0];
        link->unk_08 = 1;
    }
    if (D_8010CCA0_storm_chasers == 5) {
        link->unk_00 = 10;
    }
}

void func_801085E4_storm_chasers(omObjData *obj) {
    s32 index = obj->work[0];
    StormSfx28 *slot = (StormSfx28 *)&D_8010CCE0_storm_chasers[index];
    StormPlayer58b *player = (StormPlayer58b *)&D_8010CD80_storm_chasers[index];

    if (D_8010CAAC_storm_chasers == 1 && player->state == 0 && slot->sfx == -1) {
        slot->sfx = HuAudFXPlay(0x484);
    }
    if (player->state != 3) {
        func_8001C814_main(obj->model[0], 1, 0);
        slot->unk0 = 11;
    } else {
        slot->unk0 = 12;
        slot->unk8 = 2;
    }
}

void func_801086C4_storm_chasers(omObjData *obj) {
    StormChasersSlot28 *slot = &D_8010CCE0_storm_chasers[obj->work[0]];

    func_8001C5B4_main(obj->model[0], obj->motion[1]);
    func_8001C814_main(obj->model[0], 2, 2);
    slot->unk_00 = 12;
}

void func_80108738_storm_chasers(omObjData *obj) {
    StormChasersSlot28 *link = &D_8010CCE0_storm_chasers[obj->work[0]];
    StormChasersSlot58 *player = &D_8010CD80_storm_chasers[obj->work[0]];
    f32 frame;

    if (player->unk14 != 0) {
        frame = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - player->unk1C * 60;
    } else {
        frame = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 180;
    }
    if (HmfModelData[obj->model[0]].unk40 >= frame - 2.0f) {
        if (player->unk1C == 0 && link->unk_20 != -1) {
            HuAudFXStop(link->unk_20);
            link->unk_20 = -1;
        }
        func_8001C6A8_main(obj->model[0], frame);
        func_8001C814_main(obj->model[0], 1, 1);
        if (player->unk1C == 0) {
            link->unk_00 = 13;
        } else {
            link->unk_00 = 12;
        }
        link->unk_08 = 2;
    }
}

void func_80034048_main(s16, s16);
void func_80108478_storm_chasers(omObjData *);
void func_80108738_storm_chasers(omObjData *);

void func_8010891C_storm_chasers(omObjData *obj) {
    StormSfx28 *slot = (StormSfx28 *)&D_8010CCE0_storm_chasers[obj->work[0]];
    StormChasersSlot58 *player = &D_8010CD80_storm_chasers[obj->work[0]];
    Vec dist;
    f32 x;
    f32 z;

    if (slot->unk0 == -1) {
        return;
    }
    switch (slot->unk0) {
        case 0:
            if (slot->unk4 == 0) {
                slot->unk0 = 1;
                func_8001C258_main(obj->model[1], 4, 0);
            }
            obj->trans.x = player->unk44->trans.x;
            obj->trans.y = 100.0f;
            obj->trans.z = player->unk44->trans.z + 50.0f;
            break;
        case 1:
            func_801083A8_storm_chasers(obj);
            break;
        case 2:
            func_80108478_storm_chasers(obj);
            break;
        case 10:
            func_801085E4_storm_chasers(obj);
            break;
        case 11:
            func_80108738_storm_chasers(obj);
            break;
        case 13:
            func_801086C4_storm_chasers(obj);
            break;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.0f, obj->trans.z + 10.0f);
    if (D_8010CCA0_storm_chasers == 2) {
        if (D_8010CCC0_storm_chasers.unk00 == -1) {
            return;
        }
        player = &D_8010CD80_storm_chasers[obj->work[0]];
        x = player->unk44->trans.x + sindf(player->unk44->rot.y) * 50.0f;
        z = player->unk44->trans.z + sindf(player->unk44->rot.y) * 50.0f;
        func_80106184_storm_chasers(D_8010CCD8_storm_chasers->trans.x, D_8010CCD8_storm_chasers->trans.z, x, z, &dist);
        if ((dist.x < 0.0f ? -dist.x : dist.x) < 85.0f) {
            player->unk14++;
            if (obj->work[2] == 0) {
                if (obj->work[3] < 2) {
                    obj->work[3]++;
                } else {
                    obj->work[2] = 1;
                }
            } else if (obj->work[3] != 0) {
                obj->work[3]--;
            } else {
                obj->work[2] = 0;
            }
            func_80034048_main(obj->work[1], obj->work[3]);
        } else {
            if (obj->work[3] != 0) {
                obj->work[3]--;
            }
            func_80034048_main(obj->work[1], obj->work[3]);
        }
    } else {
        func_80034048_main(obj->work[1], 0);
    }
    if (D_8010CCA0_storm_chasers == 8 && slot->sfx != -1) {
        func_8004AEF0_main(slot->sfx, 30);
        slot->sfx = -1;
    }
}

void func_80108C64_storm_chasers(omObjData *obj) {
    StormChasersSlot58 *player;
    StormChasersSlot28 *link;
    void *data;

    obj->model[0] = func_8000B108_main(0x500002, 0x289);
    func_8000B460_main(obj, 0, 0x500003);
    func_8000B460_main(obj, 1, 0x500004);
    if (obj->work[0] == 0) {
        data = DataRead(0x500005);
        obj->work[1] = D_8010CCB0_storm_chasers = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "pakkun_optimized_00_DEF");
        HuMemMemoryFreePerm(data);
    } else {
        obj->work[1] = func_80032694_main(HmfModelData[obj->model[0]].hmf, D_8010CCB0_storm_chasers, 0, "pakkun_optimized_00_DEF");
    }
    func_80034048_main(obj->work[1], 0);
    func_80032FC0_main(obj->work[1], 1, 1);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 10.0f, 0.0f);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C6A8_main(obj->model[0], 0.0f);
    func_8001C814_main(obj->model[0], 2, 0);
    func_8001C814_main(obj->model[0], 1, 1);
    player = &D_8010CD80_storm_chasers[obj->work[0]];
    obj->trans.x = player->unk44->trans.x;
    obj->trans.y = player->unk44->trans.y + 100.0f;
    obj->trans.z = player->unk44->trans.z + 50.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.0f, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    obj->func = func_8010891C_storm_chasers;
    link = &D_8010CCE0_storm_chasers[obj->work[0]];
    link->unk_00 = 0;
    link->unk_04 = 0;
    link->unk_08 = 0;
    link->unk_14 = 0;
    link->unk_18 = 0.0f;
    link->unk_1C = 0.0f;
    link->unk_20 = -1;
    link->unk_24 = obj;
    func_801090A4_storm_chasers(obj);
}

void func_80108F88_storm_chasers(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        omAddObj(300, 2, 2, -1, func_80108C64_storm_chasers)->work[0] = i;
    }
}

void func_80108FF8_storm_chasers(omObjData *obj) {
    StormLink28 *link = (StormLink28 *)&D_8010CCE0_storm_chasers[obj->work[0]];

    if (link->state != -1) {
        func_8001C258_main(link->obj->model[0], 0x4000, 0x4000);
        func_8001EF6C_main(link->obj->model[0], obj->model[0], D_8010CC30_storm_chasers);
        func_8001EED8_main(obj->model[0], obj->motion[22], 1);
        obj->work[1] = 1;
        link->active = 1;
    }
}

void func_801090A4_storm_chasers(omObjData *obj) {
    StormChasersSlot58 *player = &D_8010CD80_storm_chasers[obj->work[0]];
    StormLink28 *link = (StormLink28 *)&D_8010CCE0_storm_chasers[obj->work[0]];

    func_8001C258_main(obj->model[0], 0x4000, 0x4000);
    func_8001EF6C_main(obj->model[0], player->unk44->model[0], D_8010CC30_storm_chasers);
    func_8001EED8_main(player->unk44->model[0], player->unk44->motion[22], 1);
    player->unk44->work[1] = 1;
    link->active = 1;
}

#define SC_RAND3() ((u8)(rand8() % 3))
#define SC_WRAP(a) (((a) >= 360.0f) ? ((a) - 360.0f) : (((a) < 0.0f) ? ((a) + 360.0f) : (a)))

void func_80109170_storm_chasers(omObjData *obj) {
    Vec v;
    StormChasersSlot58 *slot;
    StormChasersCCC0 *ctrl;
    f32 ang;

    slot = &D_8010CD80_storm_chasers[obj->work[0]];
    ctrl = &D_8010CCC0_storm_chasers;
    if (obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z > 202500.0f) {
        ang = func_8010610C_storm_chasers(obj->trans.x, obj->trans.z);
        D_800CBB6E_main[GwPlayer[obj->work[0]].pad] = sindf(SC_WRAP(ang + 180.0f + SC_RAND3())) * 70.0f;
        D_800D20A1_main[GwPlayer[obj->work[0]].pad] = -(s32)(cosdf(SC_WRAP(ang + 180.0f + SC_RAND3())) * 70.0f);
        slot->unk54 = D_800CBB6E_main[GwPlayer[obj->work[0]].pad];
        slot->unk56 = D_800D20A1_main[GwPlayer[obj->work[0]].pad];
        slot->unk50 = (u8)(rand8() % 30) + slot->unk4C * 6;
    }
    if (slot->unk50 > 0) {
        slot->unk50--;
        func_80106184_storm_chasers(ctrl->unk18->trans.x, ctrl->unk18->trans.z, obj->trans.x, obj->trans.z, &v);
        if (slot->unk48 < ((v.x < 0.0f) ? -v.x : v.x)) {
            D_800CBB6E_main[GwPlayer[obj->work[0]].pad] = sindf(SC_WRAP(v.z + SC_RAND3())) * 70.0f;
            D_800D20A1_main[GwPlayer[obj->work[0]].pad] = -(s32)(cosdf(SC_WRAP(v.z + SC_RAND3())) * 70.0f);
            slot->unk54 = D_800CBB6E_main[GwPlayer[obj->work[0]].pad];
            slot->unk56 = D_800D20A1_main[GwPlayer[obj->work[0]].pad];
            slot->unk50 = (u8)(rand8() % 30) + slot->unk4C * 6;
        }
        D_800CBB6E_main[GwPlayer[obj->work[0]].pad] = slot->unk54;
        D_800D20A1_main[GwPlayer[obj->work[0]].pad] = slot->unk56;
    } else {
        func_80106184_storm_chasers(ctrl->unk18->trans.x, ctrl->unk18->trans.z, obj->trans.x, obj->trans.z, &v);
        D_800CBB6E_main[GwPlayer[obj->work[0]].pad] = sindf(SC_WRAP(v.z + SC_RAND3())) * 70.0f;
        D_800D20A1_main[GwPlayer[obj->work[0]].pad] = -(s32)(cosdf(SC_WRAP(v.z + SC_RAND3())) * 70.0f);
        slot->unk54 = D_800CBB6E_main[GwPlayer[obj->work[0]].pad];
        slot->unk56 = D_800D20A1_main[GwPlayer[obj->work[0]].pad];
        slot->unk50 = (u8)(rand8() % 30) + slot->unk4C * 6;
    }
}

typedef struct StormChasersMot {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52[0xA];
    /* 0x5C */ s32 unk5C;
} StormChasersMot;

s32 func_800E5690_minigame(omObjData *, u16);

void func_8010A070_storm_chasers(omObjData *obj) {
    StormChasersSlot58 *slot = &D_8010CD80_storm_chasers[obj->work[0]];
    StormChasersMot *mot = obj->data;
    Vec dist;
    s32 i;
    StormChasersSlot14 *hole;

    for (i = 0; i < 2; i++) {
        hole = &D_8010CEE0_storm_chasers[i];
        if (hole->unk_00 >= 2) {

            func_80106184_storm_chasers(obj->trans.x, obj->trans.z, hole->unk_10->trans.x, hole->unk_10->trans.z, &dist);
            if ((dist.x < 0.0f ? -dist.x : dist.x) < 80.0f) {
                if (slot->unk3C == 0) {
                    func_800E5690_minigame(obj, 33);
                    slot->unk3C = 1;
                    if (slot->unk04 == 0) {
                        omVibrate(obj->work[0], 2, 2, 20);
                    }
                }
                slot->unk38 = mot->unk3C;
                slot->unk30 = mot->unk3C = dist.z;
                slot->unk34 = mot->unk40 = 15.0f;
                slot->unk20 = 2;
                slot->unk28 = 12.0f;
                slot->unk2C = 4.0f;
                slot->unk24 = obj->trans.y;
            }
        }
    }
    if (slot->unk20 > 0) {
        func_80105B9C_storm_chasers(obj->work[0]);
        if (slot->unk24 > 0.0f) {
            mot->unk40 = slot->unk34;
        }
        mot->unk3C = slot->unk30;
    }
}

#define SC_WRAP(a) (((a) >= 360.0f) ? ((a) - 360.0f) : (((a) < 0.0f) ? ((a) + 360.0f) : (a)))
#define SC_RAND6() ((u8)(rand8() % 6))
extern s32 D_8010C958_storm_chasers;
extern f32 D_8010C928_storm_chasers[];
extern f32 D_8010C92C_storm_chasers[];

void func_8010A260_storm_chasers(omObjData *obj) {
    Vec v;
    StormChasersSlot58 *slot;
    StormChasersSlot58 *other;
    StormChasersMot *mot;
    s32 i;
    s32 hit;

    slot = &D_8010CD80_storm_chasers[obj->work[0]];
    mot = obj->data;
    if (slot->unk_00 < 20) {
        slot->unk_00 = 20;
    }
    if (D_8010C958_storm_chasers == 0) {
        mot->unk50 |= 0x400;
    }
    switch (slot->unk_00) {
        case 20:
            if (slot->unk40 > 0) {
                slot->unk40--;
                D_800CBB6E_main[GwPlayer[obj->work[0]].pad] = slot->unk54;
                D_800D20A1_main[GwPlayer[obj->work[0]].pad] = slot->unk56;
                return;
            }
            i = 0;
            hit = 0;
            for (; i < 4; i++) {
                if (i == obj->work[0]) {
                    continue;
                }
                other = &D_8010CD80_storm_chasers[i];
                if (other->unk_00 == -1) {
                    continue;
                }
                func_80106184_storm_chasers(other->unk44->trans.x, other->unk44->trans.z, obj->trans.x, obj->trans.z, &v);
                if (((v.x < 0.0f) ? -v.x : v.x) < 150.0f) {
                    hit = 1;
                    break;
                }
            }
            if (hit) {
                if ((u8)(rand8() % 10)) {
                    slot->unk54 = D_800CBB6E_main[GwPlayer[obj->work[0]].pad] = sindf(SC_WRAP(v.z + 60.0f)) * 35.0f;
                    slot->unk56 = D_800D20A1_main[GwPlayer[obj->work[0]].pad] = -(s32)(cosdf(SC_WRAP(v.z + 60.0f)) * 35.0f);
                } else {
                    slot->unk54 = D_800CBB6E_main[GwPlayer[obj->work[0]].pad] = sindf(SC_WRAP(v.z + 180.0f)) * 35.0f;
                    slot->unk56 = D_800D20A1_main[GwPlayer[obj->work[0]].pad] = -(s32)(cosdf(SC_WRAP(v.z + 180.0f)) * 35.0f);
                }
                slot->unk40 = 20;
                return;
            }
            func_80106184_storm_chasers(D_8010C928_storm_chasers[slot->unk0C * 3], D_8010C92C_storm_chasers[slot->unk0C * 3], obj->trans.x, obj->trans.z, &v);
            if (((v.x < 0.0f) ? -v.x : v.x) < 30.0f) {
                slot->unk_00 = 21;
                obj->trans.x = D_8010C928_storm_chasers[slot->unk0C * 3];
                obj->trans.z = D_8010C92C_storm_chasers[slot->unk0C * 3];
                return;
            }
            D_800CBB6E_main[GwPlayer[obj->work[0]].pad] = sindf(SC_WRAP(v.z + SC_RAND6())) * 35.0f;
            D_800D20A1_main[GwPlayer[obj->work[0]].pad] = -(s32)(cosdf(SC_WRAP(v.z + SC_RAND6())) * 35.0f);
            break;
        case 21:
            if (mot->unk40 <= 0.0f) {
                slot->unk08 = 1;
                mot->unk3C = D_8010C8E0_storm_chasers[slot->unk0C][0];
                slot->unk_00 = 22;
            }
            break;
    }
}

void func_8010AC7C_storm_chasers(omObjData *obj) {
    s32 idx = obj->work[0];
    StormPlayerC *player = (StormPlayerC *)&D_8010CD80_storm_chasers[idx];
    StormSpin40 *data = obj->data;
    StormLink28 *link = (StormLink28 *)&D_8010CCE0_storm_chasers[idx];

    if (link->active != 0) {
        HmfModelData[obj->model[0]].unk06 = 0xFF;
        func_8001C258_main(link->obj->model[0], 0x4000, 0);
        link->active = 0;
        func_801066F4_storm_chasers(obj);
    }
    data->spin = D_8010C8E0_storm_chasers[player->chr][0];
}

void func_8010AD68_storm_chasers(omObjData *obj) {
    StormPlayerC *player = (StormPlayerC *)&D_8010CD80_storm_chasers[obj->work[0]];
    StormSpin40 *data = obj->data;
    f32 spin;

    if (data->spin != 0.0f) {
        if (data->spin + D_8010C8E4_storm_chasers[player->chr][1] >= 360.0f) {
            spin = data->spin + D_8010C8E4_storm_chasers[player->chr][1] - 360.0f;
        } else {
            spin = data->spin + D_8010C8E4_storm_chasers[player->chr][1];
            if (spin < 0.0f) {
                spin += 360.0f;
            }
        }
        data->spin = spin;
    }
}

void func_8010AE4C_storm_chasers(omObjData *obj) {
    s32 index = obj->work[0];
    StormHit58 *slot = (StormHit58 *)&D_8010CD80_storm_chasers[index];
    StormData40 *data = obj->data;
    s32 voice = D_800A178C_main[GwPlayer[index].chr][0];

    if (slot->unk18 == 1) {
        func_800E5690_minigame(obj, 13);
        func_80045ED0_main(voice | 0x2F);
        slot->unk18 = 2;
    } else if (slot->unk18 == 0) {
        func_800E5690_minigame(obj, 14);
        slot->unk18 = 2;
    }
    data->unk3C = 0;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2F_storm_chasers/269BF0", D_8010CC30_storm_chasers);

void func_8010AF20_storm_chasers(omObjData *obj) {
    StormChasersSlot58 *slot = &D_8010CD80_storm_chasers[obj->work[0]];
    StormChasersMot *mot;

    if (slot->unk_00 == -1) {
        return;
    }
    mot = obj->data;
    switch (D_8010CCA0_storm_chasers) {
        case 0:
        case 1:
            func_80105B9C_storm_chasers(obj->work[0]);
            if (obj->work[1] == 0) {
                func_80108FF8_storm_chasers(obj);
            }
            obj->rot.y = 0.0f;
            mot->unk3C = D_8010C8E0_storm_chasers[slot->unk0C][0];
            break;
        case 2:
            if (slot->unk04 != 0) {
                func_80105B9C_storm_chasers(obj->work[0]);
                func_80109170_storm_chasers(obj);
            }
            func_8010A070_storm_chasers(obj);
            break;
        case 3:
            func_80105B9C_storm_chasers(obj->work[0]);
            func_8010A260_storm_chasers(obj);
            break;
        case 4:
        case 5:
            func_80105B9C_storm_chasers(obj->work[0]);
            func_8010AC7C_storm_chasers(obj);
            break;
        case 6:
            func_80105B9C_storm_chasers(obj->work[0]);
            func_8010AD68_storm_chasers(obj);
            break;
        case 7:
            func_80105B9C_storm_chasers(obj->work[0]);
            func_8010AE4C_storm_chasers(obj);
            break;
        case 8:
            func_80105B9C_storm_chasers(obj->work[0]);
            break;
    }
    if (slot->unk3C == 1 && HmfModelData[obj->model[0]].unk40 >= 10.0f) {
        func_8001C814_main(obj->model[0], 1, 1);
        slot->unk3C = 2;
    }
    if (slot->unk20 > 0) {
        if (slot->unk24 <= 0.0f && slot->unk20 == 1) {
            mot->unk40 = slot->unk34 = obj->trans.y = 0.0f;
            func_8001C814_main(obj->model[0], 1, 0);
            if (mot->unk5C & 2) {
                slot->unk20 = 0;
                slot->unk3C = 0;
            }
        } else {
            mot->unk40 = slot->unk34;
            slot->unk24 += slot->unk28;
            slot->unk28 -= slot->unk2C;
            obj->trans.y = slot->unk24;
            slot->unk20 = 1;
        }
    }
    func_800DDD94_minigame(obj);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 2.0f, obj->trans.z);
}

typedef struct StormSetupData {
    /* 0x00 */ char unk00[0x40];
    /* 0x40 */ s32 unk40;
    /* 0x44 */ char unk44[0xA8];
    /* 0xEC */ s32 unkEC;
} StormSetupData;
typedef struct StormSetupSlot {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ char unk24[0x18];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ omObjData *unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s16 unk54;
    /* 0x56 */ s16 unk56;
} StormSetupSlot;
typedef struct StormStartPos {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 z;
    /* 0x08 */ f32 rotY;
    /* 0x0C */ char unk0C[8];
} StormStartPos;
extern s32 D_800EBE24_minigame;
extern StormStartPos D_8010C8D8_storm_chasers[];
void func_8010AF20_storm_chasers(omObjData *);
void func_800E149C_minigame(omObjData *, s32, s32);

void func_8010B1B0_storm_chasers(omObjData *obj) {
    u16 chr;
    s32 m0;
    s32 m2;
    s32 k1;
    s32 k2;
    StormSetupData *data;
    StormSetupSlot *s;

    k1 = 0x2B9;
    k2 = 0xC9;
    chr = GwPlayer[obj->work[0]].chr;
    m0 = D_800A178C_main[chr][0];
    m2 = D_800A178C_main[chr][2];
    func_800E18D8_minigame();
    func_800E1BA8_minigame(obj, m0, m2, (u16)obj->work[0], k1, k2);
    data = obj->data;
    data->unkEC = 0;
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C258_main(obj->model[1], 0x60, 0x20);
    func_8001C258_main(obj->model[1], 0x180, 0x80);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    obj->model[3] = func_8000B108_main(3, 0x2BD);
    obj->model[4] = func_8000B108_main(4, 0x2BD);
    obj->model[8] = func_8000B108_main(8, 0x2BD);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 0, 0);
    func_800E5A00_minigame(obj, 3, func_80017BB8_main(chr, 0x1D), 1, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 0x1E), 1, 0);
    func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5A00_minigame(obj, 0x16, func_80017BB8_main(chr, 0x96), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x37), 1, 0x78);
    func_800E5A00_minigame(obj, 0x21, func_80017BB8_main(chr, 0x97), 2, 0);
    if (obj->work[0] == 0) {
        D_8010CF18_storm_chasers = rand8() & 3;
    } else {
        D_8010CF18_storm_chasers++;
        if (D_8010CF18_storm_chasers >= 4) {
            D_8010CF18_storm_chasers = 0;
        }
    }
    obj->trans.x = D_8010C8D8_storm_chasers[D_8010CF18_storm_chasers].x;
    obj->trans.y = 0.0f;
    obj->trans.z = D_8010C8D8_storm_chasers[D_8010CF18_storm_chasers].z;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 2.0f, obj->trans.z);
    obj->rot.y = D_8010C8D8_storm_chasers[D_8010CF18_storm_chasers].rotY;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    func_800E5690_minigame(obj, 0);
    D_800EBE24_minigame = 1;
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    func_8001C8A8_main(obj->model[3], 1);
    func_8001C8A8_main(obj->model[4], 1);
    func_8001C8A8_main(obj->model[8], 1);
    func_800E149C_minigame(obj, 0, 2);
    func_80105B9C_storm_chasers(obj->work[0]);
    data->unk40 = 0;
    obj->func = func_8010AF20_storm_chasers;
    s = (StormSetupSlot *)&D_8010CD80_storm_chasers[obj->work[0]];
    s->unk00 = 0;
    s->unk04 = GwPlayer[obj->work[0]].stat & 1;
    s->unk14 = 0;
    s->unk08 = 0;
    s->unk0C = -1;
    s->unk10 = 0;
    s->unk18 = 0;
    s->unk0C = D_8010CF18_storm_chasers;
    s->unk1C = 0;
    s->unk20 = 0;
    s->unk3C = 0;
    s->unk44 = obj;
    s->unk40 = 0;
    switch (GwPlayer[obj->work[0]].cpu_difficulty) {
        case 0:
            s->unk48 = 300.0f;
            s->unk4C = 5;
            s->unk50 = 0;
            s->unk56 = 0;
            break;
        case 1:
            s->unk48 = 200.0f;
            s->unk4C = 4;
            s->unk50 = 0;
            s->unk56 = 0;
            break;
        case 2:
            s->unk48 = 100.0f;
            s->unk4C = 3;
            s->unk50 = 0;
            s->unk56 = 0;
            break;
        case 3:
            s->unk48 = 70.0f;
            s->unk4C = 2;
            s->unk50 = 0;
            s->unk56 = 0;
            break;
        default:
            s->unk56 = 0;
            break;
    }
    s->unk54 = 0;
}

void func_8010B738_storm_chasers(void) {
    omObjData *obj;
    u16 type;
    s16 i;

    for (i = 0; i < 4; i++) {
        switch (i) {
            case 1:
                type = 1;
                break;
            case 2:
                type = 2;
                break;
            case 3:
                type = 3;
                break;
            case 0:
            default:
                type = 0;
                break;
        }
        obj = omAddObj(200, 9, 60, -1, func_8010B1B0_storm_chasers);
        obj->work[0] = type;
        D_800EC598_minigame[D_800EC280_minigame] = obj;
        D_800EC280_minigame++;
    }
}

void func_8010B838_storm_chasers(void) {
}

void func_8010B840_storm_chasers(omObjData *obj) {
    if (D_8010CCAC_storm_chasers > 0) {
        D_8010CCAC_storm_chasers--;
    } else {
        D_8010CCA4_storm_chasers = 1;
        obj->func = (void *)func_8010B838_storm_chasers;
    }
}

void func_8010B87C_storm_chasers(omObjData *obj) {
    s32 i;
    StormChasersSlot58 *slots;

    if (D_8010CCAC_storm_chasers > 0) {
        D_8010CCAC_storm_chasers--;
        return;
    }
    i = 0;
    slots = D_8010CD80_storm_chasers;
    for (; i < 4; i++) {
        if (slots[i].unk_00 != -1 && slots[i].unk1C == 0) {
            break;
        }
    }
    if (i < 4) {
        HuAudSeqPlay(0x65);
        D_8010CCAC_storm_chasers = 0x62;
    } else {
        HuAudSeqPlay(0x6C);
        D_8010CCAC_storm_chasers = 0x90;
    }
    obj->func = func_8010B840_storm_chasers;
}

void func_8010B944_storm_chasers(omObjData *obj) {
    if (D_8010CCAC_storm_chasers > 0) {
        D_8010CCAC_storm_chasers--;
    } else {
        D_8010CCA4_storm_chasers = 1;
        obj->func = func_8010B87C_storm_chasers;
    }
}

void func_8010B980_storm_chasers(omObjData *obj) {
    s32 i = 0;
    StormChasersSlot28 *slots = D_8010CCE0_storm_chasers;

    for (; i < 4; i++) {
        if (slots[i].unk_00 != -1 && slots[i].unk_08 != 2) {
            break;
        }
    }
    if (i >= 4) {
        D_8010CCA4_storm_chasers = 1;
        D_8010CCAC_storm_chasers = 10;
        obj->func = func_8010B944_storm_chasers;
    }
}

void func_8010BA00_storm_chasers(void) {
    s32 rank[4][3];
    StormChasersSlot58 *slot;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            rank[i][j] = -1;
        }
    }
    for (i = 0; i < 4; i++) {
        slot = &D_8010CD80_storm_chasers[i];
        if (slot->unk_00 == -1) {
            continue;
        }
        if (i == 0) {
            rank[0][0] = 0;
            rank[0][1] = slot->unk14;
            rank[0][2] = 0;
        } else {
            for (j = i - 1; j >= 0; j--) {
                if (slot->unk14 > rank[j][1]) {
                    rank[j + 1][0] = rank[j][0];
                    rank[j + 1][1] = rank[j][1];
                    rank[j + 1][2] = rank[j][2] + 1;
                    rank[j][0] = i;
                    rank[j][1] = slot->unk14;
                } else if (slot->unk14 < rank[j][1]) {
                    rank[j + 1][0] = i;
                    rank[j + 1][1] = slot->unk14;
                    rank[j + 1][2] = rank[j][2] + 1;
                    break;
                } else if (rank[j][1] == 0) {
                    rank[j + 1][0] = i;
                    rank[j + 1][1] = slot->unk14;
                    rank[j + 1][2] = rank[j][2];
                    break;
                } else if (rand8() & 1) {
                    rank[j + 1][0] = rank[j][0];
                    rank[j + 1][1] = rank[j][1];
                    rank[j + 1][2] = rank[j][2] + 1;
                    rank[j][0] = i;
                    rank[j][1] = slot->unk14;
                } else {
                    rank[j + 1][0] = i;
                    rank[j + 1][1] = slot->unk14;
                    rank[j + 1][2] = rank[j][2] + 1;
                    break;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        GwPlayer[rank[i][0]].bonusCoin = rank[i][2];
        slot = &D_8010CD80_storm_chasers[rank[i][0]];
        slot->unk1C = rank[i][2];
        if (rank[i][2] == 0) {
            slot->unk18 = 1;
        }
    }
}

void func_8010BA00_storm_chasers(void);

void func_8010BD04_storm_chasers(void) {
    StormChasersSlot58 *slot;
    s32 i;
    s32 done;

    for (i = 0, done = 0; i < 4; i++) {
        slot = &D_8010CD80_storm_chasers[i];
        if (slot->unk_00 != -1) {
            done += (slot->unk14 == 0);
        }
    }
    if (done >= 4) {
        for (i = 0; i < 4; i++) {
            slot = &D_8010CD80_storm_chasers[i];
            if (slot->unk_00 != -1) {
                GwPlayer[i].bonusCoin = 3;
                slot->unk1C = 3;
                D_8010CAAC_storm_chasers = 0;
            }
        }
    } else {
        func_8010BA00_storm_chasers();
        D_8010CAAC_storm_chasers = 1;
    }
}

void func_8010BDF4_storm_chasers(omObjData *obj) {
    s32 i = 0;
    StormChasersSlot28 *slots = D_8010CCE0_storm_chasers;

    for (; i < 4; i++) {
        if (slots[i].unk_00 != -1 && slots[i].unk_08 != 1) {
            break;
        }
    }
    if (i >= 4) {
        func_8010BD04_storm_chasers();
        D_8010CCA4_storm_chasers = 1;
        obj->func = func_8010B980_storm_chasers;
    }
}

void func_8010BE8C_storm_chasers(omObjData *obj) {
    StormChasersSlot58 *slot;
    s32 i;

    if (D_8010CCAC_storm_chasers > 0) {
        D_8010CCAC_storm_chasers--;
    } else {
        for (i = 0; i < 4; i++) {
            slot = &D_8010CD80_storm_chasers[i];
            if (slot->unk_00 != -1 && slot->unk08 != 1) {
                break;
            }
        }
        if (i >= 4) {
            D_8010CCA4_storm_chasers = 1;
            obj->func = func_8010BDF4_storm_chasers;
        }
    }
    if (D_8010C958_storm_chasers > 0) {
        D_8010C958_storm_chasers--;
    }
}

void func_8010BF3C_storm_chasers(omObjData *obj) {
    GMesCreate(0x12);
    HuAudSeqFadeOut(120);
    D_8010CCAC_storm_chasers = 75;
    obj->func = func_8010BE8C_storm_chasers;
}

void func_8010BF84_storm_chasers(omObjData *obj) {
    if (D_8010CCAC_storm_chasers != 0) {
        func_8003F578_main((D_8010CCAC_storm_chasers-- + 28) / 30);
    } else {
        func_8003F5C0_main();
        obj->func = func_8010BF3C_storm_chasers;
        D_8010CCA4_storm_chasers = 1;
    }
}

void func_8010C014_storm_chasers(omObjData *obj) {
    GMesCreate(0x1A, 30, 160, 28);
    D_8010CCAC_storm_chasers = 901;
    obj->func = func_8010BF84_storm_chasers;
}

void func_8010C060_storm_chasers(omObjData *obj) {
    if (++D_8010CAB0_storm_chasers == 63) {
        HuAudSeqPlay(0x38);
    }
    if (GMesStatGet() == 0 || (GMesStatGet() & 2)) {
        obj->func = func_8010C014_storm_chasers;
        D_8010CCA4_storm_chasers = 1;
    }
}

void func_8010C0E0_storm_chasers(omObjData *obj) {
    GMesCreate(7);
    obj->func = func_8010C060_storm_chasers;
    D_8010CCA4_storm_chasers = 1;
}

void func_8010C120_storm_chasers(omObjData *obj) {
    Vec target;
    Vec eye;
    Vec cam;
    u32 i;

    if (D_8010CCA8_storm_chasers == 0) {
        D_8010CCA8_storm_chasers = 1;
        eye.x = 1280.0f;
        eye.y = 0.0f;
        eye.z = 1900.0f;
        target.x = 70.0f;
        target.y = 0.0f;
        target.z = 20.0f;
        func_80105D64_storm_chasers(&target, &eye, &cam);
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

void func_8010C240_storm_chasers(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010C264_storm_chasers(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010C240_storm_chasers;
    }
}

void func_8010C29C_storm_chasers(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010C264_storm_chasers;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

extern s16 D_8010CAB4_storm_chasers;

void func_8010C2F4_storm_chasers(void) {
    D_8010CCA0_storm_chasers += D_8010CCA4_storm_chasers;
    D_8010CCA4_storm_chasers = 0;
}

void func_8010C31C_storm_chasers(omObjData *obj) {
    func_8010C2F4_storm_chasers();
    switch (D_8010CCA0_storm_chasers) {
        case 0:
            break;
        case 1:
            if (D_8010CAB4_storm_chasers == -1) {
                D_8010CAB4_storm_chasers = HuAudFXPlay(0x486);
            }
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
            WipeCreateOut(0, 20);
            obj->func = func_8010C264_storm_chasers;
            break;
    }
}

void func_8010C3A8_storm_chasers(void) {
    StormChasersSlot58 *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_8010CD80_storm_chasers[i];
        slot->unk_00 = -1;
    }
}

void func_8010C3EC_storm_chasers(void) {
    StormChasersSlot28 *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_8010CCE0_storm_chasers[i];
        slot->unk_00 = -1;
    }
}

void func_8010C428_storm_chasers(void) {
    D_8010CCC0_storm_chasers.unk00 = -1;
}

void func_8010C438_storm_chasers(void) {
    D_8010CF20_storm_chasers = -1;
}

void func_8010C448_storm_chasers(void) {
    StormChasersSlotC *slot;
    s32 i;

    for (i = 0; i < 4; i++) {
        slot = &D_8010CF38_storm_chasers[i];
        slot->unk_00 = -1;
    }
}

void func_8010C484_storm_chasers(void) {
    StormChasersSlot14 *slot;
    s32 i;

    for (i = 0; i < 2; i++) {
        slot = &D_8010CEE0_storm_chasers[i];
        slot->unk_00 = -1;
    }
}

void func_8010C4C0_storm_chasers(void) {
    D_8010CCA0_storm_chasers = 0;
    D_8010CCA4_storm_chasers = 0;
    D_8010CCA8_storm_chasers = 0;
    D_8010CF18_storm_chasers = 0;
    func_8010C428_storm_chasers();
    func_8010C438_storm_chasers();
    func_8010C3A8_storm_chasers();
    func_8010C448_storm_chasers();
    func_8010C3EC_storm_chasers();
    func_8010C484_storm_chasers();
}

void func_8010C520_storm_chasers(void) {
    func_8010C4C0_storm_chasers();
    func_8010637C_storm_chasers();
    func_801066BC_storm_chasers();
    func_801075C4_storm_chasers();
    func_801078A0_storm_chasers();
    func_8010B738_storm_chasers();
    func_801069EC_storm_chasers();
    func_80108F88_storm_chasers();
    func_8010834C_storm_chasers();
}

void func_8010C57C_storm_chasers(omObjData *obj) {
    func_800E6F0C_minigame(2);
    func_8010C520_storm_chasers();
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010C31C_storm_chasers;
    omAddObj(100, 0, 0, -1, func_8010C120_storm_chasers);
    omAddObj(900, 0, 0, -1, func_8010C0E0_storm_chasers);
}

void func_8010C604_storm_chasers(void) {
}

void func_8010C60C_storm_chasers(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 2;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    for (i = 0; i < 2; i++) {
        ScissorSet(i, D_8010CAB8_storm_chasers[i].scissor[0], D_8010CAB8_storm_chasers[i].scissor[1], D_8010CAB8_storm_chasers[i].scissor[2], D_8010CAB8_storm_chasers[i].scissor[3]);
        ViewportSet(i, D_8010CAB8_storm_chasers[i].viewport[0], D_8010CAB8_storm_chasers[i].viewport[1], D_8010CAB8_storm_chasers[i].viewport[2], D_8010CAB8_storm_chasers[i].viewport[3], D_8010CAB8_storm_chasers[i].viewport[4], D_8010CAB8_storm_chasers[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010CAB8_storm_chasers[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010C780_storm_chasers(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x3C, 0);
    func_8004A208_main();
    func_8010C60C_storm_chasers();
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, -215.0f, 295.0f, 470.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -215.0f, 295.0f, 470.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(D_8010CC8C_storm_chasers, 0);
    func_80045010_main(D_8010CC8C_storm_chasers, 1);
    omAddObj(0x3E8, 0, 0, -1, func_8010C57C_storm_chasers);
    omAddObj(0x3E8, 0, 0, -1, func_8010C29C_storm_chasers);
    func_800E5EA0_minigame(D_8010C8B0_storm_chasers);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2F_storm_chasers/269BF0", D_8010CC8C_storm_chasers);
