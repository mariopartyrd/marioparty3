#include "common.h"

extern s16 D_8010CE58_hide_and_sneak;

void func_8010C220_hide_and_sneak(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010BCB0_hide_and_sneak(omObjData *obj);

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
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
extern CoconutConkWork D_8010C7A0_hide_and_sneak[50];

void func_80106738_hide_and_sneak(omObjData *);

void func_8010AFA0_hide_and_sneak(omObjData *obj);
extern omObjData *D_8010CE54_hide_and_sneak;

typedef struct HideAndSneakSlot {
    /* 0x00 */ s8 active;
    /* 0x01 */ s8 members[3];
} HideAndSneakSlot;
extern HideAndSneakSlot D_8010E188_hide_and_sneak[];

typedef struct HideSneakEntry84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 motion;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 sfx;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ char unk18[0x6C];
} HideSneakEntry84; // sizeof 0x84
extern HideSneakEntry84 D_8010C8A8_hide_and_sneak[];
extern HideSneakEntry84 D_8010CA34_hide_and_sneak[];
extern s8 D_8010E182_hide_and_sneak[];

typedef struct HideSneakPlayerState {
    /* 0x00 */ u8 unk0;
    /* 0x01 */ u8 unk1;
    /* 0x02 */ u8 unk2;
    /* 0x03 */ u8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ u8 unk5;
} HideSneakPlayerState;
extern HideSneakPlayerState D_8010C788_hide_and_sneak[];
extern s32 D_800A178C_main[][6];
void func_80088800_main(f32 *mtx, f32 x, f32 y, f32 z);
void func_80109D88_hide_and_sneak(omObjData *obj);

void func_8010B410_hide_and_sneak(omObjData *);
typedef struct HideAndSneakObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0a */ s16 unk_0A;
    /* 0x0c */ s16 unk_0C;
    /* 0x0e */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1c */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2c */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3c */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5c */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6c */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} HideAndSneakObjSlot84; // sizeof 0x84
extern HideAndSneakObjSlot84 D_8010CC44_hide_and_sneak[];

extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern const s16 D_8010C754_hide_and_sneak[];
void func_8010BFE8_hide_and_sneak(omObjData *obj);
void func_8010BCE8_hide_and_sneak(omObjData *obj);
void func_8010C0AC_hide_and_sneak(void);
void func_80105A74_hide_and_sneak(void);

f32 func_801059BC_hide_and_sneak(f32 angle, f32 delta);

void func_8010AAC8_hide_and_sneak(omObjData *obj);

extern s8 D_8010C782_hide_and_sneak;
extern s8 D_8010E170_hide_and_sneak;
extern s8 D_8010E174_hide_and_sneak;
extern s8 D_8010E180_hide_and_sneak;
extern s8 D_8010E1AC_hide_and_sneak;
extern s8 D_8010E1AD_hide_and_sneak;
extern s8 D_8010E1B2_hide_and_sneak;
extern s8 D_8010E1B3_hide_and_sneak;
extern s16 D_8010E17A_hide_and_sneak;
void func_801078E4_hide_and_sneak(void);
void func_8010A48C_hide_and_sneak(void);
void func_8010BBBC_hide_and_sneak(void);
void func_8010BD40_hide_and_sneak(omObjData *);

extern s32 D_8010C4BC_hide_and_sneak;

extern s8 D_8010C780_hide_and_sneak;

void func_8001E888_main(s16, s32, f32, s32, s32, s32, s32);
extern s32 D_8010C47C_hide_and_sneak[];
extern s32 D_8010C48C_hide_and_sneak[];

void func_80107638_hide_and_sneak(omObjData *);
extern omObjData *D_8010C824_hide_and_sneak;
extern s8 D_8010E1A8_hide_and_sneak;
extern u8 D_8010E186_hide_and_sneak;

typedef struct HsCtl {
    omObjData *obj;
    s16 unk4;
    s16 motion;
} HsCtl;
void func_80045ED0_main(s32);
extern s32 D_8010C398_hide_and_sneak[];
extern s16 D_8010C82A_hide_and_sneak;

extern s16 D_8010C49C_hide_and_sneak[];
extern s16 D_8010C4A4_hide_and_sneak[][2];
extern HuSprite_Unk84_Struct *D_8010E198_hide_and_sneak[];
void func_8010ACC4_hide_and_sneak(Gfx **, s32, s32);

extern s16 D_8010C474_hide_and_sneak[];
void func_8010A88C_hide_and_sneak(omObjData *);

extern f32 D_8010C3E4_hide_and_sneak[];
extern f32 D_8010C3F4_hide_and_sneak[];

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010C4C0_hide_and_sneak[];

typedef struct HideSneakHud {
    /* 0x00 */ s16 sprite;
    /* 0x02 */ s16 x;
    /* 0x04 */ s16 y;
    /* 0x06 */ s16 flag;
} HideSneakHud;
extern HideSneakHud D_8010C760_hide_and_sneak[];

extern s16 D_8010C370_hide_and_sneak[][4];
extern s8 D_8010E169_hide_and_sneak;
extern u8 D_8010E175_hide_and_sneak[];
extern s8 D_8010E17C_hide_and_sneak;

extern s8 D_8010E17D_hide_and_sneak[];
extern s8 D_8010E1AE_hide_and_sneak[];
extern u8 D_800D6A90_main;
extern s16 D_8010C7E0_hide_and_sneak;
extern s16 D_8010C7E2_hide_and_sneak;
extern f32 D_8010C7E4_hide_and_sneak;
extern f32 D_8010C7E8_hide_and_sneak;
void func_8000BC48_main(u16, s32);
void func_80106D10_hide_and_sneak(omObjData *obj);
void func_8010B600_hide_and_sneak(void);

typedef struct HideSneakCpu {
    /* 0x00 */ s8 active;
    /* 0x01 */ s8 state;
    /* 0x02 */ s8 stick;
    /* 0x03 */ s8 timer;
    /* 0x04 */ s8 duration;
    /* 0x05 */ s8 turns;
    /* 0x06 */ s8 maxTurns;
    /* 0x07 */ s8 target;
} HideSneakCpu; // sizeof 0x8
extern HideSneakCpu D_8010E168_hide_and_sneak;

extern s8 D_8010E17D_hide_and_sneak[];
extern s8 D_8010E1AE_hide_and_sneak[];
extern u8 D_800D6A90_main;
extern s16 D_8010E172_hide_and_sneak;
extern s16 D_8010C7E0_hide_and_sneak;
extern s16 D_8010C7E2_hide_and_sneak;
extern f32 D_8010C7E4_hide_and_sneak;
extern f32 D_8010C7E8_hide_and_sneak;
void func_8000BC48_main(u16, s32);
void func_80106D10_hide_and_sneak(omObjData *obj);
void func_8010B600_hide_and_sneak(void);

extern s8 D_8010E17D_hide_and_sneak[];
extern s8 D_8010E1AE_hide_and_sneak[];
extern u8 D_800D6A90_main;
extern s16 D_8010E172_hide_and_sneak;
extern s16 D_8010C7E0_hide_and_sneak;
extern s16 D_8010C7E2_hide_and_sneak;
extern f32 D_8010C7E4_hide_and_sneak;
extern f32 D_8010C7E8_hide_and_sneak;
void func_8000BC48_main(u16, s32);
void func_80106D10_hide_and_sneak(omObjData *obj);
void func_8010B600_hide_and_sneak(void);

extern s8 D_8010E1A9_hide_and_sneak[];

extern f32 D_8010C410_hide_and_sneak[][3];
extern s8 D_8010E181_hide_and_sneak;
extern s8 D_8010E1B1_hide_and_sneak;

extern s8 D_8010E181_hide_and_sneak;
extern s8 D_8010E1B1_hide_and_sneak;
extern s8 D_8010C3B8_hide_and_sneak[][3];
extern f32 D_8010C3CC_hide_and_sneak[];
extern f32 D_8010C3D8_hide_and_sneak[];
extern s8 D_8010C404_hide_and_sneak[][3];
extern s8 D_8010C781_hide_and_sneak;

void func_801059A0_hide_and_sneak(void) {
    func_8010C220_hide_and_sneak();
}

f32 func_801059BC_hide_and_sneak(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_hide_and_sneak(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_hide_and_sneak(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010C7A0_hide_and_sneak; i < 50; i++, work++) {
        work->obj = NULL;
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

void func_80105B3C_hide_and_sneak(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

Gfx **func_80105BB4_hide_and_sneak(Gfx **gfxp) {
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

Gfx **func_80105C98_hide_and_sneak(Gfx **gfxp) {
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

Gfx **func_80105D64_hide_and_sneak(Gfx **gfx, u8 alpha) {
    Gfx *g = *gfx;

    gDPSetPrimColor(g++, 0, 0, 255, 255, 255, alpha);
    *gfx = g;
    return gfx;
}

void func_80105D94_hide_and_sneak(f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 zoom;
    f32 rot;
    f32 dx;
    f32 dz;

    dx = (x0 - x1) * 5.0f;
    dz = (z0 - z1) * 5.0f;

    if (dx < 0.0f) {
        dx = 0.0f - dx;
    }
    if (dz < 0.0f) {
        dz = 0.0f - dz;
    }
    zoom = sqrtf(dx * dx + dz * dz);
    rot = func_801059BC_hide_and_sneak(atan2df(dx, dz), 0.0f);
    osSyncPrintf("Zoom = %f\n", zoom);
    osSyncPrintf("Rot  = %f\n", 360.0f - rot);
}

void func_80105EC4_hide_and_sneak(s32 arg0) {
    s16 conNo = arg0;
    s16 i;

    if ((u16)arg0 >= 4) {
        osSyncPrintf("\n ConNo False! \n");
        return;
    }
    if (D_800CDA7C_main[conNo] & 0x400) {
        for (i = 0; i < 2; i++) {
            CRotM[i].x = func_801059BC_hide_and_sneak(CRotM[i].x, 1.0f);
        }
    }
    if (D_800CDA7C_main[GwPlayer[0].pad] & 0x800) {
        for (i = 0; i < 2; i++) {
            CRotM[i].x = func_801059BC_hide_and_sneak(CRotM[i].x, -1.0f);
        }
    }
    if (D_800CDA7C_main[conNo] & 0x200) {
        for (i = 0; i < 2; i++) {
            CRotM[i].y = func_801059BC_hide_and_sneak(CRotM[i].y, 1.0f);
        }
    }
    if (D_800CDA7C_main[conNo] & 0x100) {
        for (i = 0; i < 2; i++) {
            CRotM[i].y = func_801059BC_hide_and_sneak(CRotM[i].y, -1.0f);
        }
    }
    if ((u16)D_800CDA7C_main[conNo] & 0x8000) {
        for (i = 0; i < 2; i++) {
            CZoomM[i] += 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 0x4000) {
        for (i = 0; i < 2; i++) {
            CZoomM[i] -= 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 2) {
        for (i = 0; i < 2; i++) {
            CenterM[i].x -= 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 1) {
        for (i = 0; i < 2; i++) {
            CenterM[i].x += 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 8) {
        for (i = 0; i < 2; i++) {
            CenterM[i].y += 10.0f;
        }
    }
    if (D_800CDA7C_main[conNo] & 4) {
        for (i = 0; i < 2; i++) {
            CenterM[i].y -= 10.0f;
        }
    }
    if (D_800D5558_main[conNo] & 0x2000) {
        osSyncPrintf("\n");
        for (i = 0; i < 2; i++) {
            osSyncPrintf("CameraNo / %d   Zoom / %f\n", i, CZoomM[i]);
            osSyncPrintf("Rot:   X / %f   Y / %f   Z / %f\n", CRotM[i].x, CRotM[i].y, CRotM[i].z);
            osSyncPrintf("Center:   X / %f   Y / %f   Z / %f\n", CenterM[i].x, CenterM[i].y, CenterM[i].z);
        }
    }
}

s32 func_801064F4_hide_and_sneak(s32 arg0) {
    return (s32)(rand8() & 0xFF) % arg0;
}

void func_80106548_hide_and_sneak(omObjData *obj, u16 motion, s16 attr) {
    func_8001C5B4_main(obj->model[0], obj->motion[motion]);
    func_8001C814_main(obj->model[0], attr, attr);
}

void func_801065B0_hide_and_sneak(omObjData *obj, u16 motion, s16 start, s16 end, s16 attr) {
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
}

s8 func_8010661C_hide_and_sneak(omObjData *obj, f32 target) {
    f32 cur = obj->rot.y;
    f32 diff = target - cur;

    if (diff < 0.0f) {
        diff = 0.0f - diff;
    }
    if (diff < 10.0f) {
        obj->rot.y = target;
        return 0;
    }
    if (cur < target) {
        if (diff > 180.0f) {
            obj->rot.y = func_801059BC_hide_and_sneak(obj->rot.y, -10.0f);
        } else {
            obj->rot.y = func_801059BC_hide_and_sneak(obj->rot.y, 10.0f);
        }
        return 1;
    }
    if (target < cur) {
        if (diff > 180.0f) {
            obj->rot.y = func_801059BC_hide_and_sneak(obj->rot.y, 10.0f);
        } else {
            obj->rot.y = func_801059BC_hide_and_sneak(obj->rot.y, -10.0f);
        }
        return 1;
    }
    return 0;
}

void func_80106730_hide_and_sneak(void) {
}

void func_80106738_hide_and_sneak(omObjData *obj) {
    D_8010C7E4_hide_and_sneak = 160.0f;
    D_8010C7E8_hide_and_sneak = 120.0f;
    D_8010C7E0_hide_and_sneak = func_8000B838_main(0x270000);
    D_8010C7E2_hide_and_sneak = InitEspriteSlot(D_8010C7E0_hide_and_sneak, 0, 0);
    func_8000BC48_main(D_8010C7E2_hide_and_sneak, 0x5000);
    func_8000BBD4_main(D_8010C7E2_hide_and_sneak, D_8010C7E4_hide_and_sneak, D_8010C7E8_hide_and_sneak);
    D_8010C7E4_hide_and_sneak = 160.0f;
    D_8010C7E8_hide_and_sneak = 231.0f;
    D_8010C7E0_hide_and_sneak = func_8000B838_main(0x270001);
    D_8010C7E2_hide_and_sneak = InitEspriteSlot(D_8010C7E0_hide_and_sneak, 0, 0);
    func_8000BC48_main(D_8010C7E2_hide_and_sneak, 0x1000);
    func_8000BBD4_main(D_8010C7E2_hide_and_sneak, D_8010C7E4_hide_and_sneak, D_8010C7E8_hide_and_sneak);
    obj->model[0] = func_8000B108_main(0x270003, 0x299);
    obj->model[1] = func_8000B108_main(0x270002, 0x299);
    obj->model[2] = func_8000B108_main(0x27000C, 0x299);
    func_8001C92C_main(obj->model[0], 0.0f);
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[2], 4.0f, 0.0f, 0.0f);
    func_8001C8A8_main(obj->model[0], 2);
    func_8001C8A8_main(obj->model[1], 2);
    func_8001C8A8_main(obj->model[2], 1);
    obj->func = (void (*)(omObjData *))func_80106730_hide_and_sneak;
}

void func_80106960_hide_and_sneak(void) {
    D_8010C7A0_hide_and_sneak[0].obj = omAddObj(500, 4, 2, -1, func_80106738_hide_and_sneak);
}

void func_8010699C_hide_and_sneak(omObjData *obj, s8 motion) {
    HsCtl *ctl = (HsCtl *)&D_8010C824_hide_and_sneak;
    s16 attr = 0;

    if (D_8010C82A_hide_and_sneak != motion) {
        switch (motion) {
            case 0:
            case 1:
            case 3:
                attr = 2;
                break;
            case 2:
            case 4:
            case 5:
            case 6:
            case 7:
                attr = 0;
                break;
        }
        func_8001C92C_main(obj->model[0], 1.0f);
        func_801065B0_hide_and_sneak(obj, motion, 0, 10, attr);
        if (motion == 6) {
            func_80045ED0_main((D_8010C398_hide_and_sneak[GwPlayer[obj->work[0]].chr] << 16) | 0x30);
        }
        ctl->motion = motion;
    }
}

s8 func_80106ABC_hide_and_sneak(omObjData *obj) {
    HideSneakCpu *cpu = &D_8010E168_hide_and_sneak;

    if (D_8010E168_hide_and_sneak.active != 0) {
        func_80105B3C_hide_and_sneak(obj->work[0]);
        switch (D_8010E168_hide_and_sneak.state) {
            case 0:
                cpu->turns = 0;
                cpu->maxTurns = func_801064F4_hide_and_sneak(9 - D_8010C782_hide_and_sneak);
                cpu->stick = func_801064F4_hide_and_sneak(2) * 40 - 20;
                cpu->timer = 0;
                cpu->duration = (D_8010C782_hide_and_sneak - 1) * 9;
                cpu->target = func_801064F4_hide_and_sneak(D_8010C782_hide_and_sneak);
                cpu->state++;
                break;
            case 1:
                D_800CBB6E_main[obj->work[3]] = cpu->stick;
                if (++cpu->timer >= cpu->duration) {
                    if (++cpu->turns >= cpu->maxTurns) {
                        cpu->state = 2;
                    } else {
                        cpu->stick = -cpu->stick;
                        cpu->timer = 0;
                        cpu->duration = (D_8010C782_hide_and_sneak - 1) * 18;
                    }
                }
                break;
            case 2:
                if (obj->trans.x > D_8010C370_hide_and_sneak[D_8010C782_hide_and_sneak][cpu->target]) {
                    D_800CBB6E_main[obj->work[3]] = -20;
                } else if (obj->trans.x < D_8010C370_hide_and_sneak[D_8010C782_hide_and_sneak][cpu->target]) {
                    D_800CBB6E_main[obj->work[3]] = 20;
                } else if (obj->trans.x == D_8010C370_hide_and_sneak[D_8010C782_hide_and_sneak][cpu->target]) {
                    cpu->state = 0;
                    return 1;
                }
                break;
        }
    }
    return 0;
}

typedef struct HnsPlayerState {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 unk2;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ s16 unkC;
} HnsPlayerState;
#define ABS(x) ((x) > 0 ? (x) : -(x))
s8 func_80106ABC_hide_and_sneak(omObjData *);

void func_80106D10_hide_and_sneak(omObjData *obj) {
    HnsPlayerState *st = &D_8010C824_hide_and_sneak;
    u16 pad = obj->work[3];
    s16 pos;
    s16 i;

    if (D_8010E180_hide_and_sneak != 2) {
        if (D_8010E180_hide_and_sneak >= 3) {
            if (D_8010E180_hide_and_sneak >= 5) {
                if (D_8010E1AD_hide_and_sneak == 3) {
                    func_8010699C_hide_and_sneak(obj, 6);
                } else {
                    func_8010699C_hide_and_sneak(obj, 7);
                }
            } else {
                func_8010699C_hide_and_sneak(obj, 0);
            }
        }
    } else {
        switch (D_8010C780_hide_and_sneak) {
            case 0:
                st->unkA = 0;
                D_8010E169_hide_and_sneak = 0;
                D_8010E17C_hide_and_sneak = -1;
                func_8010699C_hide_and_sneak(obj, 3);
                break;
            case 2:
                if (func_8010661C_hide_and_sneak(obj, 0.0f)) {
                    func_8010699C_hide_and_sneak(obj, 1);
                } else {
                    func_8010699C_hide_and_sneak(obj, 0);
                }
                break;
            case 3:
                if (D_8010E1AD_hide_and_sneak == 3) {
                    D_8010C780_hide_and_sneak = 6;
                    D_8010E174_hide_and_sneak = 2;
                    D_8010E17A_hide_and_sneak = 0;
                    break;
                }
                st->unkC = func_80106ABC_hide_and_sneak(obj);
                if (st->unk8 <= 0 && D_800CBB6E_main[(s16)pad] < -10 && -((D_8010C782_hide_and_sneak - 1) * 65) < obj->trans.x) {
                    st->unk8 = 1;
                    obj->rot.y = 270.0f;
                    func_8010699C_hide_and_sneak(obj, 1);
                }
                if (st->unk8 >= 0 && D_800CBB6E_main[(s16)pad] > 10 && obj->trans.x < (D_8010C782_hide_and_sneak - 1) * 65) {
                    st->unk8 = -1;
                    obj->rot.y = 90.0f;
                    func_8010699C_hide_and_sneak(obj, 1);
                }
                pos = obj->trans.x;
                if (st->unk8 == 0) {
                    if ((D_8010C782_hide_and_sneak == 4 && ABS(pos) == 195) ||
                        (D_8010C782_hide_and_sneak == 3 && ABS(pos) == 130) ||
                        (D_8010C782_hide_and_sneak == 2 && ABS(pos) == 65) ||
                        ABS(D_800CBB6E_main[(s16)pad]) < 11) {
                        if (func_8010661C_hide_and_sneak(obj, 0.0f)) {
                            func_8010699C_hide_and_sneak(obj, 1);
                        } else {
                            func_8010699C_hide_and_sneak(obj, 0);
                        }
                    }
                }
                for (i = 0; i < 4; i++) {
                    if (pos == D_8010C370_hide_and_sneak[D_8010C782_hide_and_sneak][i]) {
                        if ((D_800D5558_main[(s16)pad] & 0x8000) || st->unkC != 0) {
                            D_8010E17C_hide_and_sneak = D_8010E175_hide_and_sneak[i];
                            D_8010E170_hide_and_sneak = 1;
                            st->unk8 = 0;
                            break;
                        }
                    }
                }
                break;
            case 4:
                if (D_8010E1B2_hide_and_sneak != 0) {
                    D_8010C780_hide_and_sneak = 5;
                    break;
                }
                st->unk8 = 0;
                if (D_8010E17C_hide_and_sneak != -1) {
                    if (st->unkA < 15) {
                        if (obj->rot.y == 0.0f) {
                            st->unkA = 15;
                            break;
                        }
                        func_8010661C_hide_and_sneak(obj, 0.0f);
                        func_8010699C_hide_and_sneak(obj, 1);
                    } else if (st->unkA == 15) {
                        func_80106548_hide_and_sneak(obj, 2, 0);
                        st->unk6 = 2;
                        func_8001C92C_main(obj->model[0], 0.5f);
                        func_8001C92C_main(D_8010CC44_hide_and_sneak[D_8010E17C_hide_and_sneak].obj->model[0], 1.0f);
                    } else if (st->unkA == 20) {
                        HuAudFXPlay(0x329);
                    } else if (st->unkA == 24) {
                        func_8001C92C_main(obj->model[0], -0.5f);
                    } else if (st->unkA >= 32) {
                        if (st->unkA < 50) {
                            if (func_8010661C_hide_and_sneak(obj, 180.0f)) {
                                func_8010699C_hide_and_sneak(obj, 1);
                            }
                        } else if (st->unkA == 50) {
                            D_8010E1B3_hide_and_sneak = 1;
                        } else if (st->unkA == 65) {
                            if (*(s8 *)&D_8010E188_hide_and_sneak[D_8010E17C_hide_and_sneak].active) {
                                func_8010699C_hide_and_sneak(obj, 4);
                            } else {
                                func_8010699C_hide_and_sneak(obj, 5);
                            }
                        }
                    }
                    if (st->unkA == 95) {
                        D_8010E170_hide_and_sneak = 1;
                    }
                    st->unkA++;
                } else {
                    if (func_8010661C_hide_and_sneak(obj, 180.0f)) {
                        D_8010E1B3_hide_and_sneak = 2;
                        func_8010699C_hide_and_sneak(obj, 1);
                    } else {
                        func_8010699C_hide_and_sneak(obj, 5);
                    }
                    if (st->unkA == 70) {
                        D_8010E170_hide_and_sneak = 1;
                    }
                    st->unkA++;
                }
                break;
            case 5:
                if (obj->trans.x > 0.0f) {
                    if (func_8010661C_hide_and_sneak(obj, 270.0f)) {
                        func_8010699C_hide_and_sneak(obj, 1);
                    } else {
                        obj->trans.x -= 6.5;
                    }
                }
                if (obj->trans.x < 0.0f) {
                    if (func_8010661C_hide_and_sneak(obj, 90.0f)) {
                        func_8010699C_hide_and_sneak(obj, 1);
                    } else {
                        obj->trans.x += 6.5;
                    }
                }
                if (obj->trans.x == 0.0f) {
                    if (D_8010E1AD_hide_and_sneak == 3 || D_8010E1B2_hide_and_sneak != 0 || D_8010E174_hide_and_sneak == 2) {
                        if (func_8010661C_hide_and_sneak(obj, 0.0f)) {
                            func_8010699C_hide_and_sneak(obj, 1);
                        } else {
                            func_8010699C_hide_and_sneak(obj, 0);
                            D_8010E170_hide_and_sneak |= 1;
                        }
                    } else {
                        if (func_8010661C_hide_and_sneak(obj, 180.0f)) {
                            func_8010699C_hide_and_sneak(obj, 1);
                        } else {
                            func_8010699C_hide_and_sneak(obj, 0);
                            D_8010E170_hide_and_sneak |= 1;
                        }
                    }
                }
                break;
            case 7:
                break;
        }
        if (st->unk8 > 0) {
            obj->trans.x -= 6.5;
            pos = obj->trans.x;
            for (i = 0; i < D_8010C782_hide_and_sneak; i++) {
                if (pos == D_8010C370_hide_and_sneak[D_8010C782_hide_and_sneak][i]) {
                    st->unk8 = 0;
                    break;
                }
            }
        }
        if (st->unk8 < 0) {
            obj->trans.x += 6.5;
            pos = obj->trans.x;
            for (i = 0; i < D_8010C782_hide_and_sneak; i++) {
                if (pos == D_8010C370_hide_and_sneak[D_8010C782_hide_and_sneak][i]) {
                    st->unk8 = 0;
                    break;
                }
            }
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    }
}

void func_80107638_hide_and_sneak(omObjData *obj) {
    u16 chr = GwPlayer[obj->work[0]].chr;
    HideSneakCpu *cpu;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][3], 0x2B9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x14));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x6C));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x3A));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x30));
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 0x36));
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.y = 180.0f;
    func_80106548_hide_and_sneak(obj, 0, 2);
    func_8001C8A8_main(obj->model[0], 2);
    func_8001C8A8_main(obj->model[1], 2);
    cpu = &D_8010E168_hide_and_sneak;
    cpu->active = GwPlayer[obj->work[0]].stat & 1;
    cpu->state = 0;
    obj->work[3] = GwPlayer[obj->work[0]].pad;
    obj->func = func_80106D10_hide_and_sneak;
}

void func_801078E4_hide_and_sneak(void) {
    omObjData *obj;
    u16 type;
    s16 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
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
    obj = omAddObj(0x2BC, 3, 10, -1, func_80107638_hide_and_sneak);
    obj->work[0] = type;
    D_8010C824_hide_and_sneak = obj;
    D_8010E1A8_hide_and_sneak = ((u8 *)obj->work)[3];
    D_8010E186_hide_and_sneak = GwPlayer[obj->work[0]].chr;
}

void func_801079E8_hide_and_sneak(omObjData *obj) {
    s8 i;

    for (i = 0; i < 4; i++) {
        if (D_8010E182_hide_and_sneak[i] != 0) {
            if (D_8010C3E4_hide_and_sneak[i] - 150.0f < obj->trans.x && obj->trans.x < D_8010C3E4_hide_and_sneak[i] + 150.0f && D_8010C3F4_hide_and_sneak[i] - 20.0f < obj->trans.z && obj->trans.z < D_8010C3F4_hide_and_sneak[i] + 100.0f) {
                func_8001C258_main(obj->model[0], 4, 4);
                return;
            }
            func_8001C258_main(obj->model[0], 4, 0);
        }
    }
}

void func_80107B30_hide_and_sneak(omObjData *obj) {
    HideSneakEntry84 *entry = &D_8010C8A8_hide_and_sneak[obj->work[1]];

    if (obj->work[2] == 0) {
        if (entry->sfx != 0) {
            HuAudFXStop(entry->sfx);
        }
        entry->sfx = func_8004ACE0_main(0x28, (s16)obj->work[0]);
    }
    obj->work[2] = (obj->work[2] + 1) % 11;
}

void func_80107BD8_hide_and_sneak(omObjData *obj, s8 motion) {
    HideSneakEntry84 *entry = &D_8010C8A8_hide_and_sneak[obj->work[0]];
    s8 attr = 0;

    if (entry->motion != motion) {
        switch (motion) {
            case 0:
                attr = 2;
                break;
            case 1:
                attr = 2;
                break;
            case 2:
                attr = 2;
                break;
            case 3:
                attr = 0;
                break;
            case 4:
                attr = 0;
                break;
        }
        func_801065B0_hide_and_sneak(obj, motion, 0, 15, attr);
        func_8001C92C_main(obj->model[0], 1.0f);
        entry->motion = motion;
        if (motion == 4) {
            func_80045ED0_main((D_8010C398_hide_and_sneak[GwPlayer[obj->work[0]].chr] << 16) | 0x30);
        }
    }
}

s8 func_80107CF4_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];
    s8 list[4];
    s8 n;
    s8 i;

    for (i = 0, n = 0; i < 4; i++) {
        if (D_8010E182_hide_and_sneak[i] != 0 && state->unk4 != i) {
            list[n] = i;
            n++;
        }
    }
    return list[func_801064F4_hide_and_sneak(n)];
}

s32 func_80107D98_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x > -700.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = -700.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z > -1600.0f) {
                obj->trans.z -= 24.0f;
                obj->rot.y = 180.0f;
            } else {
                obj->trans.z = -1600.0f;
                state->unk1++;
            }
            break;
        case 2:
            if (obj->trans.x < -250.0f) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = -250.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80107EF0_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x > -600.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = -600.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z < -850.0f) {
                obj->trans.z += 24.0f;
                obj->rot.y = 0.0f;
            } else {
                obj->trans.z = -850.0f;
                state->unk1++;
            }
            break;
        case 2:
            if (obj->trans.x < -400.0f) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = -400.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80108040_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x < 0.0f) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = 150.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z < -575.0f) {
                obj->trans.z += 24.0f;
                obj->rot.y = 0.0f;
            } else {
                obj->trans.z = -575.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80108130_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x > -50.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = -50.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z > -850.0f) {
                obj->trans.z -= 24.0f;
                obj->rot.y = 180.0f;
            } else {
                obj->trans.z = -850.0f;
                state->unk1++;
            }
            break;
        case 2:
            if (obj->trans.x > -400.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = -400.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80108278_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.z > -1100.0f) {
                obj->trans.z -= 24.0f;
                obj->rot.y = 180.0f;
            } else {
                obj->trans.z = -1100.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.x < 60.0f) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = 60.0f;
                state->unk1++;
            }
            break;
        case 2:
            if (obj->trans.z > -1350.0f) {
                obj->trans.z -= 24.0f;
                obj->rot.y = 180.0f;
            } else {
                obj->trans.z = -1350.0f;
                state->unk1++;
            }
            break;
        case 3:
            if (obj->trans.x < 475.0f) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = 475.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_8010841C_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x > 150.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = 150.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z < -1200.0f) {
                obj->trans.z += 24.0f;
                obj->rot.y = 0.0f;
            } else {
                obj->trans.z = -1200.0f;
                state->unk1++;
            }
            break;
        case 2:
            if (obj->trans.x > -400.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = -400.0f;
                state->unk1++;
            }
            break;
        case 3:
            if (obj->trans.z < -850.0f) {
                obj->trans.z += 24.0f;
                obj->rot.y = 0.0f;
            } else {
                obj->trans.z = -850.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80108588_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x < 150.0f) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = 150.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z < -575.0f) {
                obj->trans.z += 24.0f;
                obj->rot.y = 0.0f;
            } else {
                obj->trans.z = -575.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80108670_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x > 60.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = 60.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z > -1600.0f) {
                obj->trans.z -= 24.0f;
                obj->rot.y = 180.0f;
            } else {
                obj->trans.z = -1600.0f;
                state->unk1++;
            }
            break;
        case 2:
            if (obj->trans.x > -250.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = -250.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_801087B4_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x < 475.0f) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = 475.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z < -1350.0f) {
                obj->trans.z += 24.0f;
                obj->rot.y = 0.0f;
            } else {
                obj->trans.z = -1350.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_801088A0_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.z > -1600.0f) {
                obj->trans.z -= 24.0f;
                obj->rot.y = 180.0f;
            } else {
                obj->trans.z = -1600.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.x > -250.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = -250.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80108990_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x > 60.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = 60.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z > -1350.0f) {
                obj->trans.z -= 24.0f;
                obj->rot.y = 180.0f;
            } else {
                obj->trans.z = -1350.0f;
                state->unk1++;
            }
            break;
        case 2:
            if (obj->trans.x < 475.0f) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = 475.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80108AF0_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];

    switch ((s8)state->unk1) {
        case 0:
            if (obj->trans.x > 150.0f) {
                obj->trans.x -= 24.0f;
                obj->rot.y = 270.0f;
            } else {
                obj->trans.x = 150.0f;
                state->unk1++;
            }
            break;
        case 1:
            if (obj->trans.z < -575.0f) {
                obj->trans.z += 24.0f;
                obj->rot.y = 0.0f;
            } else {
                obj->trans.z = -575.0f;
                return 1;
            }
            break;
    }
    return 0;
}

s32 func_80108BD8_hide_and_sneak(void) {
    return 0;
}

typedef struct HnsAiState {
    /* 0x00 */ s8 state;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
} HnsAiState;
typedef struct HnsAiWork {
    /* 0x00 */ char unk00[0x12];
    /* 0x12 */ s16 unk12;
    /* 0x14 */ char unk14[0x70];
} HnsAiWork; // sizeof 0x84
extern s8 (*D_8010C434_hide_and_sneak[])(omObjData *);
extern s8 (*D_8010C444_hide_and_sneak[])(omObjData *);
extern s8 (*D_8010C454_hide_and_sneak[])(omObjData *);
extern s8 (*D_8010C464_hide_and_sneak[])(omObjData *);
void func_80107B30_hide_and_sneak(omObjData *);
s8 func_80107CF4_hide_and_sneak(omObjData *);

void func_80108BE0_hide_and_sneak(omObjData *obj) {
    s8 p;
    HnsAiWork *w;
    HnsAiState *ai;

    p = obj->work[1];
    w = &D_8010C8A8_hide_and_sneak[p];
    ai = &D_8010C788_hide_and_sneak[p];
    func_80107B30_hide_and_sneak(obj);
    switch (ai->state) {
        case 0:
            if (D_8010E174_hide_and_sneak == 0) {
                switch (func_80107CF4_hide_and_sneak(obj)) {
                    case 0:
                        ai->state = 1;
                        ai->unk4 = 0;
                        break;
                    case 1:
                        ai->state = 2;
                        ai->unk4 = 1;
                        break;
                    case 2:
                        ai->state = 3;
                        ai->unk4 = 2;
                        break;
                    case 3:
                        ai->state = 4;
                        ai->unk4 = 3;
                        break;
                }
            } else {
                ai->state = 5;
            }
            break;
        case 1:
            if (obj->trans.z > -575.0f) {
                if (obj->trans.x > -220.0f) {
                    obj->trans.x -= 24.0f;
                    obj->rot.y = 270.0f;
                } else {
                    obj->trans.x = -220.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z > -850.0f) {
                if (obj->trans.x < -30.0f) {
                    obj->trans.x += 24.0f;
                    obj->trans.z = -575.0f;
                    obj->rot.y = 90.0f;
                } else {
                    obj->trans.x = -30.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z <= -850.0f) {
                if (obj->trans.x > -400.0f) {
                    obj->trans.x -= 24.0f;
                    obj->trans.z = -850.0f;
                    obj->rot.y = 270.0f;
                } else {
                    obj->trans.x = -400.0f;
                    ai->state = (func_801064F4_hide_and_sneak(2) == 0) ? 7 : 5;
                }
            }
            break;
        case 2:
            if (obj->trans.z > -575.0f) {
                if (obj->trans.x > -220.0f) {
                    obj->trans.x -= 24.0f;
                    obj->rot.y = 270.0f;
                } else {
                    obj->trans.x = -220.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z > -1150.0f) {
                if (obj->trans.x < -30.0f) {
                    obj->trans.x += 24.0f;
                    obj->trans.z = -575.0f;
                    obj->rot.y = 90.0f;
                } else {
                    obj->trans.x = -30.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z > -1600.0f) {
                if (obj->trans.x < 90.0f) {
                    obj->trans.x += 24.0f;
                    obj->trans.z = -1150.0f;
                    obj->rot.y = 90.0f;
                } else {
                    obj->trans.x = 90.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z <= -1600.0f) {
                if (obj->trans.x > -250.0f) {
                    obj->trans.x -= 24.0f;
                    obj->trans.z = -1600.0f;
                    obj->rot.y = 270.0f;
                } else {
                    obj->trans.x = -250.0f;
                    ai->state = (func_801064F4_hide_and_sneak(2) == 0) ? 7 : 5;
                }
            }
            break;
        case 3:
            if (obj->trans.z > -575.0f) {
                if (obj->trans.x > -220.0f) {
                    obj->trans.x -= 24.0f;
                    obj->rot.y = 270.0f;
                } else {
                    obj->trans.x = -220.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z <= -575.0f) {
                if (obj->trans.x < 150.0f) {
                    obj->trans.x += 24.0f;
                    obj->trans.z = -575.0f;
                    obj->rot.y = 90.0f;
                } else {
                    obj->trans.x = 150.0f;
                    ai->state = (func_801064F4_hide_and_sneak(2) == 0) ? 7 : 5;
                }
            }
            break;
        case 4:
            if (obj->trans.z > -575.0f) {
                if (obj->trans.x > -220.0f) {
                    obj->trans.x -= 24.0f;
                    obj->rot.y = 270.0f;
                } else {
                    obj->trans.x = -220.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z > -1150.0f) {
                if (obj->trans.x < -30.0f) {
                    obj->trans.x += 24.0f;
                    obj->trans.z = -575.0f;
                    obj->rot.y = 90.0f;
                } else {
                    obj->trans.x = -30.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z > -1350.0f) {
                if (obj->trans.x < 90.0f) {
                    obj->trans.x += 24.0f;
                    obj->trans.z = -1150.0f;
                    obj->rot.y = 90.0f;
                } else {
                    obj->trans.x = 90.0f;
                    obj->trans.z -= 24.0f;
                    obj->rot.y = 180.0f;
                }
            } else if (obj->trans.z <= -1350.0f) {
                if (obj->trans.x < 475.0f) {
                    obj->trans.x += 24.0f;
                    obj->trans.z = -1350.0f;
                    obj->rot.y = 90.0f;
                } else {
                    obj->trans.x = 475.0f;
                    ai->state = (func_801064F4_hide_and_sneak(2) == 0) ? 7 : 5;
                }
            }
            break;
        case 5:
            ai->unk5 = func_80107CF4_hide_and_sneak(obj);
            ai->unk2 = func_801064F4_hide_and_sneak(2);
            ai->unk3 = 0;
            ai->state = 6;
            ai->unk1 = 0;
            w->unk12 = 0;
            break;
        case 6:
            switch (ai->unk4) {
                case 0:
                    if (D_8010C434_hide_and_sneak[ai->unk5](obj)) {
                        ai->unk4 = ai->unk5;
                        ai->state = 7;
                    }
                    break;
                case 1:
                    if (D_8010C444_hide_and_sneak[ai->unk5](obj)) {
                        ai->unk4 = ai->unk5;
                        ai->state = 7;
                    }
                    break;
                case 2:
                    if (D_8010C454_hide_and_sneak[ai->unk5](obj)) {
                        ai->unk4 = ai->unk5;
                        ai->state = 7;
                    }
                    break;
                case 3:
                    if (D_8010C464_hide_and_sneak[ai->unk5](obj)) {
                        ai->unk4 = ai->unk5;
                        ai->state = 7;
                    }
                    break;
            }
            break;
        case 7:
            if (ai->unk2 != 0) {
                switch (ai->unk3) {
                    case 0:
                        obj->trans.x += 24.0f;
                        obj->rot.y = 90.0f;
                        if (++w->unk12 >= 17) {
                            ai->unk3 = 1;
                        }
                        break;
                    case 1:
                        obj->trans.x -= 24.0f;
                        obj->rot.y = 270.0f;
                        if (--w->unk12 <= 0) {
                            if (func_801064F4_hide_and_sneak(4) <= 0) {
                                ai->unk3 = 0;
                                ai->unk2 = 0;
                            } else {
                                ai->state = 5;
                            }
                        }
                        break;
                }
            } else {
                switch (ai->unk3) {
                    case 0:
                        obj->trans.x -= 24.0f;
                        obj->rot.y = 270.0f;
                        if (++w->unk12 >= 17) {
                            ai->unk3 = 1;
                        }
                        break;
                    case 1:
                        obj->trans.x += 24.0f;
                        obj->rot.y = 90.0f;
                        if (--w->unk12 <= 0) {
                            if (func_801064F4_hide_and_sneak(4) <= 0) {
                                ai->unk3 = 0;
                                ai->unk2 = 1;
                            } else {
                                ai->state = 5;
                            }
                        }
                        break;
                }
            }
            break;
    }
    func_801079E8_hide_and_sneak(obj);
}

void func_80109578_hide_and_sneak(void) {
    s8 i;

    for (i = 0; i < 4; i++) {
        D_8010E188_hide_and_sneak[i].members[0] = -1;
        D_8010E188_hide_and_sneak[i].members[1] = -1;
        D_8010E188_hide_and_sneak[i].members[2] = -1;
        D_8010E188_hide_and_sneak[i].active = 0;
    }
}

void func_801095DC_hide_and_sneak(void) {
    HideSneakEntry84 *entry;
    s8 *members;
    s8 slot;
    s8 i;

    for (i = 0; i < 3; i++) {
        entry = &D_8010C8A8_hide_and_sneak[i];
        if (entry->unk04 == 0 && entry->unk08 != -1) {
            slot = entry->unk08;
            members = D_8010E188_hide_and_sneak[slot].members;
            members[i] = D_8010E188_hide_and_sneak[slot].active;
            D_8010E188_hide_and_sneak[slot].active++;
        }
    }
}

void func_80109688_hide_and_sneak(omObjData *obj) {
    s8 list[4];
    HideSneakEntry84 *entry = &D_8010C8A8_hide_and_sneak[obj->work[1]];
    s8 pad = obj->work[3];
    s16 x;
    s16 y;
    s8 i;
    s8 count;

    if (GwPlayer[obj->work[0]].stat & 1) {
        if (entry->unk08 == -1) {
            for (i = 0, count = 0; i < 4; i++) {
                if (D_8010E182_hide_and_sneak[i] != 0) {
                    list[count] = i;
                    count++;
                }
            }
            entry->unk08 = list[func_801064F4_hide_and_sneak(count)];
        }
    } else {
        x = D_800CBB6E_main[pad];
        y = D_800D20A1_main[pad];
        if (abs(x) > 10 || abs(y) > 10) {
            if (abs(x) > abs(y)) {
                if (x < 0 && D_8010E182_hide_and_sneak[0] != 0) {
                    entry->unk08 = 0;
                }
                if (x > 0 && D_8010E182_hide_and_sneak[3] != 0) {
                    entry->unk08 = 3;
                }
            } else {
                if (y > 0 && D_8010E182_hide_and_sneak[1] != 0) {
                    entry->unk08 = 1;
                }
                if (y < 0 && D_8010E182_hide_and_sneak[2] != 0) {
                    entry->unk08 = 2;
                }
            }
        }
    }
}

void func_80109870_hide_and_sneak(omObjData *obj) {
    HideSneakEntry84 *entry = &D_8010C8A8_hide_and_sneak[obj->work[1]];

    if (entry->unk08 == -1) {
        return;
    }
    func_80107B30_hide_and_sneak(obj);
    if (obj->trans.z < -1350.0f) {
        if (obj->trans.x < 90.0f) {
            obj->trans.x += 24.0f;
            obj->rot.y = 90.0f;
        } else {
            obj->trans.x = 90.0f;
            obj->trans.z += 24.0f;
            obj->rot.y = 0.0f;
        }
    } else if (obj->trans.z < -1150.0f) {
        if (obj->trans.x > 90.0f) {
            obj->trans.x -= 24.0f;
            obj->rot.y = 270.0f;
        } else {
            obj->trans.x = 90.0f;
            obj->trans.z += 24.0f;
            obj->rot.y = 0.0f;
        }
    } else if (obj->trans.z < -850.0f) {
        if (obj->trans.x > -30.0f) {
            obj->trans.x -= 24.0f;
            obj->rot.y = 270.0f;
        } else {
            obj->trans.x = -30.0f;
            obj->trans.z += 24.0f;
            obj->rot.y = 0.0f;
        }
    } else if (obj->trans.z < -575.0f) {
        if (obj->trans.x < -30.0f) {
            obj->trans.x += 24.0f;
            obj->rot.y = 90.0f;
        } else {
            obj->trans.x = -30.0f;
            obj->trans.z += 24.0f;
            obj->rot.y = 0.0f;
        }
    } else if (obj->trans.z < -300.0f) {
        if (obj->trans.x > -220.0f) {
            obj->trans.x -= 24.0f;
            obj->rot.y = 270.0f;
        } else {
            obj->trans.x = -220.0f;
            obj->trans.z += 24.0f;
            obj->rot.y = 0.0f;
        }
    } else {
        if (entry->unk0E < 0 && obj->trans.z >= -300.0f) {
            entry->unk0E = D_8010E1B1_hide_and_sneak;
            D_8010E1B1_hide_and_sneak++;
            obj->trans.z = -300.0f;
        }
        if (obj->trans.z == -300.0f) {
            if (obj->trans.x < D_8010C410_hide_and_sneak[2 - D_8010E1AD_hide_and_sneak][entry->unk0E]) {
                obj->trans.x += 24.0f;
                obj->rot.y = 90.0f;
            } else {
                obj->trans.x = D_8010C410_hide_and_sneak[2 - D_8010E1AD_hide_and_sneak][entry->unk0E];
                obj->rot.y = 0.0f;
                func_80107BD8_hide_and_sneak(obj, 0);
                entry->unk08 = -1;
                D_8010E181_hide_and_sneak++;
            }
        }
    }
}

s8 func_80109BF4_hide_and_sneak(omObjData *obj) {
    HideSneakEntry84 *entry = &D_8010C8A8_hide_and_sneak[obj->work[1]];

    if (entry->unk04 == 0) {
        return 0;
    }
    if (entry->unk04 == 2) {
        return 1;
    }
    func_80107B30_hide_and_sneak(obj);
    if (entry->unk0C != 0) {
        entry->unk0C--;
    } else {
        if (entry->unk16 == 0) {
            entry->unk16++;
            func_8004ACE0_main(0x286, (s16)obj->work[0]);
        }
        if (abs((s32)obj->trans.x) > 1000) {
            entry->unk04 = 2;
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[1], 4, 4);
            D_8010E1A9_hide_and_sneak[obj->work[1]] = 0;
            return 1;
        }
        if (obj->trans.x < 0.0f) {
            obj->rot.y = 270.0f;
            obj->trans.x -= 24.0f;
        } else {
            obj->rot.y = 90.0f;
            obj->trans.x += 24.0f;
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    }
    return 1;
}

void func_80109D88_hide_and_sneak(omObjData *obj) {
    s8 idx = obj->work[1];
    HideSneakEntry84 *entry = &D_8010C8A8_hide_and_sneak[idx];
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[idx];
    s8 slot;

    if (func_80109BF4_hide_and_sneak(obj) != 0) {
        return;
    }
    if (D_8010E180_hide_and_sneak != 2) {
        if (D_8010E180_hide_and_sneak >= 5 && D_8010E1AD_hide_and_sneak != 3) {
            func_80107BD8_hide_and_sneak(obj, 4);
        }
        return;
    }
    switch (D_8010C780_hide_and_sneak) {
        case 0:
            entry->unk08 = -1;
            entry->unk0A = 0;
            entry->unk0C = 0;
            entry->unk0E = -1;
            entry->unk10 = 0;
            entry->unk12 = 0;
            D_8010C781_hide_and_sneak = func_801064F4_hide_and_sneak(6);
            D_8010E1B1_hide_and_sneak = 0;
            D_8010E181_hide_and_sneak = 0;
            state->unk0 = 0;
            state->unk2 = func_801064F4_hide_and_sneak(2);
            state->unk3 = 0;
            D_8010E1A9_hide_and_sneak[idx] = 0;
            break;
        case 1:
            func_80107BD8_hide_and_sneak(obj, 1);
            func_80108BE0_hide_and_sneak(obj);
            func_80109688_hide_and_sneak(obj);
            break;
        case 2:
            func_80108BE0_hide_and_sneak(obj);
            break;
        case 3:
            if (entry->unk08 == -1) {
                func_8001C258_main(obj->model[0], 4, 0);
                func_80107BD8_hide_and_sneak(obj, 2);
                obj->trans.x = D_8010C3CC_hide_and_sneak[D_8010C3B8_hide_and_sneak[D_8010C781_hide_and_sneak][idx]];
                obj->trans.z = D_8010C3D8_hide_and_sneak[D_8010C3B8_hide_and_sneak[D_8010C781_hide_and_sneak][idx]];
                obj->rot.y = 0.0f;
                entry->unk0C = 45;
                entry->unk04 = 1;
                D_8010E1A9_hide_and_sneak[idx] = 1;
                D_8010E1AD_hide_and_sneak++;
            } else {
                slot = entry->unk08;
                state->unk4 = slot;
                obj->trans.x = D_8010C404_hide_and_sneak[D_8010E188_hide_and_sneak[slot].active - 1]
                                                        [D_8010E188_hide_and_sneak[slot].members[idx]] +
                               D_8010C3E4_hide_and_sneak[slot];
                obj->trans.z = D_8010C3F4_hide_and_sneak[slot];
                func_80107BD8_hide_and_sneak(obj, 3);
                func_8001C92C_main(obj->model[0], 0.0f);
                func_8001C258_main(obj->model[0], 4, 4);
                obj->rot.y = 0.0f;
            }
            break;
        case 4:
            func_8001C258_main(obj->model[0], 4, 0);
            if (entry->unk08 == D_8010E17C_hide_and_sneak) {
                if (entry->unk0C == 40) {
                    func_8001C92C_main(obj->model[0], 1.0f);
                }
                if (entry->unk0C == 60) {
                    func_8004ACE0_main(0x286, obj->work[0]);
                    entry->unk16++;
                    if (!(GwPlayer[obj->work[0]].stat & 1)) {
                        omVibrate(obj->work[0], 10, 0, 10);
                    }
                }
                if (entry->unk0C == 80) {
                    func_80107BD8_hide_and_sneak(obj, 2);
                    entry->unk0C = 0;
                    entry->unk04 = 1;
                    D_8010E1A9_hide_and_sneak[idx] = 1;
                    D_8010E1AD_hide_and_sneak++;
                } else {
                    entry->unk0C++;
                }
            } else {
                func_80107BD8_hide_and_sneak(obj, 0);
            }
            break;
        case 5:
            D_8010E170_hide_and_sneak |= 2;
            break;
        case 6:
        case 7:
            break;
    }
    if (entry->unk10 != 0) {
        func_80109870_hide_and_sneak(obj);
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
}

void func_8010A1CC_hide_and_sneak(omObjData *obj) {
    HideSneakPlayerState *state = &D_8010C788_hide_and_sneak[obj->work[1]];
    u16 chr = GwPlayer[obj->work[0]].chr;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][3], 0x2B9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 2));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x79));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x30));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x70));
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
    switch (obj->work[1]) {
        case 0:
            obj->trans.x = -220.0f;
            break;
        case 1:
            obj->trans.x = 0.0f;
            break;
        case 2:
            obj->trans.x = 220.0f;
            break;
    }
    obj->trans.y = 125.0f;
    obj->trans.z = -300.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    func_80106548_hide_and_sneak(obj, 0, 2);
    func_8001C8A8_main(obj->model[0], 1);
    func_8001C8A8_main(obj->model[1], 1);
    state->unk0 = 0;
    state->unk1 = 0;
    state->unk2 = func_801064F4_hide_and_sneak(2);
    state->unk3 = 0;
    state->unk4 = 0;
    state->unk5 = 0;
    obj->work[3] = GwPlayer[obj->work[0]].pad;
    obj->func = func_80109D88_hide_and_sneak;
}

void func_8010A48C_hide_and_sneak(void) {
    s8 list[3];
    HideSneakEntry84 *entry;
    omObjData *obj;
    u16 player = 0;
    s32 count = 0;
    s8 index;
    s8 i;
    s8 j;

    for (i = 0; i < 3; i++) {
        list[i] = i;
    }
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group != 0) {
            switch (i) {
                case 0:
                    player = 0;
                    break;
                case 1:
                    player = 1;
                    break;
                case 2:
                    player = 2;
                    break;
                case 3:
                    player = 3;
                    break;
            }
            entry = &D_8010C8A8_hide_and_sneak[count];
            obj = omAddObj(0x258, 3, 6, -1, func_8010A1CC_hide_and_sneak);
            obj->work[0] = player;
            entry->obj = obj;
            D_8010E17D_hide_and_sneak[count] = obj->work[0];
            D_8010E1AE_hide_and_sneak[count] = GwPlayer[obj->work[0]].chr;
            index = func_801064F4_hide_and_sneak(3 - count);
            obj->work[1] = list[index];
            list[index] = -1;
            for (j = 1; j < 3 - count; j++) {
                if (list[j - 1] == -1) {
                    list[j - 1] = list[j];
                    list[j] = -1;
                }
            }
            count++;
        }
    }
}

void func_8010A6BC_hide_and_sneak(omObjData *obj) {
    HideSneakEntry84 *entry = &D_8010CA34_hide_and_sneak[obj->work[0]];

    func_8001E888_main(obj->model[0], 0, entry->unk04, 0x60, 0x40, D_8010C47C_hide_and_sneak[obj->work[0]], 0);
    func_8001E888_main(obj->model[0], 0, entry->unk04, 0x60, 0x40, D_8010C48C_hide_and_sneak[obj->work[0]], 0);
}

s8 func_8010A7A4_hide_and_sneak(void) {
    s8 i = 0;
    s8 empty = 0;
    s8 found = 0;
    HideSneakEntry84 *entries = D_8010CA34_hide_and_sneak;

    for (; i < 4; i++) {
        if (entries[i].unk04 == 0) {
            empty++;
        }
        if (D_8010E182_hide_and_sneak[i] != 0) {
            found++;
        }
    }
    return empty == found;
}

s8 func_8010A824_hide_and_sneak(void) {
    s8 i;
    s8 count;
    HideSneakEntry84 *entries;

    for (i = 0, count = 0, entries = D_8010CA34_hide_and_sneak; i < 4; i++) {
        if (entries[i].unk04 == -0x40) {
            count++;
        }
    }
    return count == 4;
}

void func_8010A88C_hide_and_sneak(omObjData *obj) {
    s8 i = obj->work[0];
    HideSneakEntry84 *entry = &D_8010CA34_hide_and_sneak[i];

    switch (D_8010E1B3_hide_and_sneak) {
        case 1:
            if (i == D_8010E17C_hide_and_sneak) {
                if (entry->unk16 == 0) {
                    HuAudFXPlay(0x32C);
                    entry->unk16++;
                }
                if (entry->unk04 <= -0x40) {
                    entry->unk04 = -0x40;
                    D_8010E182_hide_and_sneak[i] = 0;
                    D_8010C760_hide_and_sneak[i].flag = 1;
                    if (++entry->unk08 > 20) {
                        D_8010E1B3_hide_and_sneak = 2;
                    }
                } else if ((func_80049F98_main() & 0xFFFF) + D_800D6A90_main == 0) {
                    entry->unk04 -= 4;
                }
            }
            break;
        case 2:
            if (D_8010E1AC_hide_and_sneak == 0) {
                HuAudFXPlay(0x327);
                D_8010E1AC_hide_and_sneak = 1;
            }
            if (entry->unk04 > -0x40) {
                if ((func_80049F98_main() & 0xFFFF) + D_800D6A90_main == 0) {
                    entry->unk04 -= 4;
                }
            } else {
                entry->unk04 = -0x40;
            }
            break;
        case 3:
            if (D_8010E1AC_hide_and_sneak != 0) {
                HuAudFXPlay(0x327);
                D_8010E1AC_hide_and_sneak = 0;
            }
            if (D_8010E182_hide_and_sneak[i] != 0) {
                if (entry->unk04 < 0) {
                    if ((func_80049F98_main() & 0xFFFF) + D_800D6A90_main == 0) {
                        entry->unk04 += 4;
                    }
                } else {
                    entry->unk04 = 0;
                }
            }
            break;
    }
    switch (D_8010C780_hide_and_sneak) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 6:
        case 7:
            func_8010A6BC_hide_and_sneak(obj);
            break;
    }
}

void func_8010AAC8_hide_and_sneak(omObjData *obj) {
    s8 i = obj->work[0];
    HideSneakEntry84 *entry = &D_8010CA34_hide_and_sneak[i];

    obj->model[0] = func_8000B108_main(D_8010C474_hide_and_sneak[i] | 0x270000, 0x1689);
    obj->trans.z = -10.0f;
    if (i == 1) {
        obj->trans.x = -10.0f;
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C954_main(obj->model[0]);
    entry->unk04 = -0x40;
    func_8010A6BC_hide_and_sneak(obj);
    D_8010E182_hide_and_sneak[i] = 1;
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_8010A88C_hide_and_sneak;
}

void func_8010ABC8_hide_and_sneak(void) {
    omObjData *obj;
    HideSneakEntry84 *entry;
    s8 i;

    for (i = 0; i < 4; i++) {
        entry = &D_8010CA34_hide_and_sneak[i];
        obj = omAddObj(0x320, 2, 1, -1, func_8010AAC8_hide_and_sneak);
        obj->work[0] = i;
        entry->obj = obj;
        omSetStatBit(obj, 0xA0);
    }
}

typedef struct HideSneakFade {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 alpha;
} HideSneakFade; // sizeof 0x08

void func_8010AC78_hide_and_sneak(void) {
    HideSneakFade *fade = (HideSneakFade *)&D_8010CE54_hide_and_sneak;

    if (fade->alpha < 255) {
        fade->alpha += 26;
    } else {
        fade->alpha = 255;
    }
}

void func_8010ACB8_hide_and_sneak(void) {
    D_8010CE58_hide_and_sneak = 0;
}

void func_8010ACC4_hide_and_sneak(Gfx **gfxp, s32 arg1, s32 arg2) {
    Gfx *gfx;
    s8 i;

    if (D_8010CE58_hide_and_sneak < 255) {
        gfxp = func_80105C98_hide_and_sneak(gfxp);
        gfxp = func_80105D64_hide_and_sneak(gfxp, D_8010CE58_hide_and_sneak);
        if (D_8010CE58_hide_and_sneak == 0) {
            return;
        }
    } else {
        gfxp = func_80105BB4_hide_and_sneak(gfxp);
    }
    gfx = *gfxp;
    gDPSetTextureLUT(gfx++, G_TT_RGBA16);
    for (i = 0; i < 4; i++) {
        if (D_8010C760_hide_and_sneak[i].flag == 0) {
            gDPLoadTLUT_pal16(gfx++, 0, D_8010E198_hide_and_sneak[i]->unk0C);
            gDPLoadTextureTile_4b(gfx++, D_8010E198_hide_and_sneak[i]->unk08, G_IM_FMT_CI, 32, 32, 0, 0, 32, 32, 0, 0, 0, 0, 0, 0, 0);
            gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 32 << 2, 32 << 2);
            gSPTextureRectangle(gfx++, D_8010C760_hide_and_sneak[i].x << 2, D_8010C760_hide_and_sneak[i].y << 2, (D_8010C760_hide_and_sneak[i].x + 32) << 2, (D_8010C760_hide_and_sneak[i].y + 32) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
    }
    *gfxp = gfx;
}

void func_8010AF98_hide_and_sneak(void) {
}

void func_8010AFA0_hide_and_sneak(omObjData *obj) {
    s8 i;

    for (i = 0; i < 4; i++) {
        D_8010C760_hide_and_sneak[i].sprite = func_8000B838_main(D_8010C49C_hide_and_sneak[i] | 0x270000);
        D_8010C760_hide_and_sneak[i].x = D_8010C4A4_hide_and_sneak[i][0];
        D_8010C760_hide_and_sneak[i].y = D_8010C4A4_hide_and_sneak[i][1];
        D_8010C760_hide_and_sneak[i].flag = 0;
        D_8010E198_hide_and_sneak[i] = func_80055194_main(D_8010C760_hide_and_sneak[i].sprite);
    }
    func_8001C8A8_main(func_8001AC8C_main(0, func_8010ACC4_hide_and_sneak, 2), 1);
    obj->func = (void (*)(omObjData *))func_8010AF98_hide_and_sneak;
}

void func_8010B0D0_hide_and_sneak(void) {
    D_8010CE54_hide_and_sneak = omAddObj(1000, 2, 1, -1, func_8010AFA0_hide_and_sneak);
    omSetStatBit(D_8010CE54_hide_and_sneak, 0xA0);
}

void func_8010B118_hide_and_sneak(void) {
    s8 list[4];
    HideAndSneakObjSlot84 *slot;
    s8 index;
    s8 i;
    s8 j;
    s8 count;
    s8 empty;

    for (i = 0, count = 0, empty = 0; i < 4; i++) {
        if (D_8010E182_hide_and_sneak[i] != 0) {
            list[count] = i;
            count++;
        } else {
            D_8010E175_hide_and_sneak[3 - empty] = i;
            empty++;
        }
    }
    for (i = 0; i < count; i++) {
        index = func_801064F4_hide_and_sneak(count - i);
        D_8010E175_hide_and_sneak[i] = list[index];
        list[index] = -1;
        for (j = 1; j < count - i; j++) {
            if (list[j - 1] == -1) {
                list[j - 1] = list[j];
                list[j] = -1;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        slot = &D_8010CC44_hide_and_sneak[(s8)D_8010E175_hide_and_sneak[i]];
        slot->obj->trans.x = D_8010C370_hide_and_sneak[D_8010C782_hide_and_sneak][i];
    }
}

void func_8010B33C_hide_and_sneak(omObjData *obj) {
    if (D_8010E180_hide_and_sneak >= 3) {
        if (obj->trans.y > -160.0f) {
            obj->trans.y -= 4.0f;
        }
    } else {
        switch (D_8010C780_hide_and_sneak) {
            case 1:
                if (obj->trans.y > -160.0f) {
                    obj->trans.y -= 4.0f;
                }
                break;
            case 2:
                if (obj->trans.y < 0.0f) {
                    obj->trans.y += 4.0f;
                }
                break;
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C670_hide_and_sneak);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C680_hide_and_sneak);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C694_hide_and_sneak);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C6A4_hide_and_sneak);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C6B8_hide_and_sneak);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C6C8_hide_and_sneak);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C6DC_hide_and_sneak);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C6EC_hide_and_sneak);

extern s16 D_8010C4B4_hide_and_sneak[];

void func_8010B410_hide_and_sneak(omObjData *obj) {
    s32 index = (s8)obj->work[0];
    void *data;

    obj->model[0] = func_8000B108_main(0x27000D, 0x2A9);
    data = DataRead(D_8010C4B4_hide_and_sneak[index] | 0x270000);
    HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "s206_004_DEF");
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    DataClose(data);
    obj->trans.x = index * 130 - 195;
    obj->trans.y = -160.0f;
    obj->trans.z = 100.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C92C_main(obj->model[0], 0.0f);
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_8010B33C_hide_and_sneak;
}

void func_8010B55C_hide_and_sneak(void) {
    s8 i;
    HideAndSneakObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        slot = &D_8010CC44_hide_and_sneak[i];
        obj = omAddObj(0x384, 1, 1, -1, func_8010B410_hide_and_sneak);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

void func_8010B600_hide_and_sneak(void) {
    omObjData *obj = D_8010C7A0_hide_and_sneak[0].obj;

    switch (D_8010C780_hide_and_sneak) {
        case 0:
            if (func_8010A7A4_hide_and_sneak() != 0) {
                GMesCreate(0x1A, 10, 160, 28);
                D_8010E17A_hide_and_sneak = 151;
                if (D_8010E174_hide_and_sneak != 0) {
                    HuAudFXPlay(0x328);
                }
                D_8010E1AC_hide_and_sneak = 0;
                D_8010C780_hide_and_sneak = 1;
            }
            break;
        case 1:
            if (D_8010E17A_hide_and_sneak > 0) {
                D_8010E17A_hide_and_sneak--;
                func_8003F578_main((D_8010E17A_hide_and_sneak + 29) / 30);
                func_8010AC78_hide_and_sneak();
            } else {
                func_8003F5C0_main();
                D_8010E17A_hide_and_sneak = 30;
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C92C_main(obj->model[0], 1.0f);
                func_80109578_hide_and_sneak();
                func_801095DC_hide_and_sneak();
                func_8010B118_hide_and_sneak();
                D_8010E1B3_hide_and_sneak = 0;
                D_8010C780_hide_and_sneak = 2;
                HuAudFXPlay(0x328);
            }
            break;
        case 2:
            if ((s32)HmfModelData[obj->model[0]].unk40 >= 60) {
                func_8001C6A8_main(obj->model[0], 60.0f);
                func_8001C92C_main(obj->model[0], 0.0f);
                if (D_8010E17A_hide_and_sneak > 0) {
                    D_8010E17A_hide_and_sneak--;
                } else {
                    GMesCreate(0x1A, 10, 160, 28);
                    D_8010E17A_hide_and_sneak = 301;
                    func_8010ACB8_hide_and_sneak();
                    func_8001C92C_main(obj->model[0], -1.0f);
                    D_8010C780_hide_and_sneak = 3;
                }
            }
            break;
        case 3:
            if ((s32)HmfModelData[obj->model[0]].unk40 <= 0) {
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C92C_main(obj->model[0], 0.0f);
                func_8001C258_main(obj->model[0], 4, 4);
            }
            if (D_8010E17A_hide_and_sneak > 0) {
                D_8010E17A_hide_and_sneak--;
                func_8003F578_main((D_8010E17A_hide_and_sneak + 29) / 30);
            } else {
                func_8003F5C0_main();
                if (D_8010E174_hide_and_sneak == 2) {
                    GMesCreate(0xF);
                    HuAudSeqFadeOut(100);
                    D_8010E1B2_hide_and_sneak = 1;
                }
                D_8010C780_hide_and_sneak = 4;
            }
            if (D_8010E170_hide_and_sneak != 0) {
                D_8010E170_hide_and_sneak = 0;
                func_8003F5C0_main();
                D_8010C780_hide_and_sneak = 4;
            }
            break;
        case 4:
            if ((s32)HmfModelData[obj->model[0]].unk40 <= 0) {
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C92C_main(obj->model[0], 0.0f);
                func_8001C258_main(obj->model[0], 4, 4);
            }
            if (D_8010E170_hide_and_sneak != 0 && func_8010A824_hide_and_sneak() != 0 && D_8010E1B3_hide_and_sneak == 2) {
                D_8010E1B3_hide_and_sneak = 0;
                D_8010E170_hide_and_sneak = 0;
                D_8010C780_hide_and_sneak = 5;
            }
            break;
        case 5:
            if (D_8010E1AD_hide_and_sneak == 3) {
                D_8010E174_hide_and_sneak = 2;
                D_8010E170_hide_and_sneak |= 2;
            }
            if (D_8010E170_hide_and_sneak == 3) {
                D_8010E170_hide_and_sneak = 0;
                if (D_8010E174_hide_and_sneak < 2) {
                    D_8010E17A_hide_and_sneak = 20;
                } else {
                    D_8010E17A_hide_and_sneak = 0;
                }
                if (D_8010E17C_hide_and_sneak != -1) {
                    D_8010C782_hide_and_sneak--;
                }
                D_8010C780_hide_and_sneak = 6;
            }
            break;
        case 6:
            if ((s32)HmfModelData[obj->model[0]].unk40 <= 0) {
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C92C_main(obj->model[0], 0.0f);
                func_8001C258_main(obj->model[0], 4, 4);
            }
            if (D_8010E17A_hide_and_sneak > 0) {
                D_8010E17A_hide_and_sneak--;
            } else {
                func_8003F5C0_main();
                if (D_8010E1A9_hide_and_sneak[0] == 0 && D_8010E1A9_hide_and_sneak[1] == 0 &&
                    D_8010E1A9_hide_and_sneak[2] == 0) {
                    D_8010E174_hide_and_sneak++;
                    if (D_8010E174_hide_and_sneak == 3) {
                        D_8010C780_hide_and_sneak = 7;
                        D_8010E1B3_hide_and_sneak = 2;
                    } else {
                        D_8010C780_hide_and_sneak = 0;
                        D_8010E1B3_hide_and_sneak = 3;
                    }
                }
            }
            break;
        case 7:
            break;
    }
}

void func_8010BBBC_hide_and_sneak(void) {
    u32 i;

    if (D_8010C4BC_hide_and_sneak == 0) {
        D_8010C4BC_hide_and_sneak = 1;
        for (i = 0; i < 2; i++) {
            CZoomM[i] = 2695.0789f;
            CRotM[i].x = 340.1531f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = -0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = 385.0f;
            CenterM[i].z = -100.0f;
        }
    }
}

void func_8010BC8C_hide_and_sneak(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010BCB0_hide_and_sneak(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010BC8C_hide_and_sneak;
    }
}

void func_8010BCE8_hide_and_sneak(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010BCB0_hide_and_sneak;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8010BD40_hide_and_sneak(omObjData *obj) {
    s32 no;

    switch (D_8010E180_hide_and_sneak) {
        case 0:
            GMesCreate(4);
            D_8010E180_hide_and_sneak = 1;
            D_8010E172_hide_and_sneak = 0;
            HuAudFXPlay(0x327);
            break;
        case 1:
            if (GMesStatGet() == 0) {
                D_8010E180_hide_and_sneak = 2;
                D_8010C780_hide_and_sneak = 0;
            }
            if (++D_8010E172_hide_and_sneak == 0x40) {
                HuAudSeqPlay(0x31);
            }
            break;
        case 2:
            func_8010B600_hide_and_sneak();
            if (D_8010C780_hide_and_sneak == 7) {
                if (D_8010E1B2_hide_and_sneak == 0) {
                    GMesCreate(0xF);
                    HuAudSeqFadeOut(120);
                }
                D_8010E180_hide_and_sneak = 3;
            }
            break;
        case 3:
            if (GMesStatGet() == 0) {
                D_8010E180_hide_and_sneak = 4;
                D_8010E17A_hide_and_sneak = 0;
            }
            break;
        case 4:
            if (++D_8010E17A_hide_and_sneak >= 16) {
                D_8010E180_hide_and_sneak = 5;
            }
            break;
        case 5:
            if (D_8010E1AD_hide_and_sneak == 3) {
                GMesCreate(0x16, (s8)D_8010E186_hide_and_sneak);
                no = D_8010E1A8_hide_and_sneak;
                GwPlayer[no].bonusCoin = 10;
                HuAudSeqPlay(0x65);
            } else {
                GMesCreate(0x22, D_8010E1AE_hide_and_sneak[0], D_8010E1AE_hide_and_sneak[1], D_8010E1AE_hide_and_sneak[2]);
                no = D_8010E17D_hide_and_sneak[0];
                GwPlayer[no].bonusCoin = 10;
                GwPlayer[D_8010E17D_hide_and_sneak[1]].bonusCoin = 10;
                GwPlayer[D_8010E17D_hide_and_sneak[2]].bonusCoin = 10;
                HuAudSeqPlay(0x66);
            }
            D_8010E17A_hide_and_sneak = 15;
            D_8010E180_hide_and_sneak = 6;
            break;
        case 6:
            if (GMesStatGet() == 0 && --D_8010E17A_hide_and_sneak <= 0) {
                WipeCreateOut(0, 20);
                obj->func = func_8010BCB0_hide_and_sneak;
            }
            break;
    }
}

void func_8010BFE8_hide_and_sneak(omObjData *obj) {
    D_8010E180_hide_and_sneak = 0;
    D_8010E170_hide_and_sneak = 0;
    D_8010E17A_hide_and_sneak = 0;
    D_8010E174_hide_and_sneak = 0;
    D_8010E1B3_hide_and_sneak = 3;
    D_8010E1AD_hide_and_sneak = 0;
    D_8010E1B2_hide_and_sneak = 0;
    D_8010C782_hide_and_sneak = 4;
    D_8010E1AC_hide_and_sneak = 0;
    func_8010BBBC_hide_and_sneak();
    func_80106960_hide_and_sneak();
    func_801078E4_hide_and_sneak();
    func_8010A48C_hide_and_sneak();
    func_8010ABC8_hide_and_sneak();
    func_8010B55C_hide_and_sneak();
    func_8010B0D0_hide_and_sneak();
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010BD40_hide_and_sneak;
}

void func_8010C0A4_hide_and_sneak(void) {
}

void func_8010C0AC_hide_and_sneak(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 2;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    for (i = 0; i < 2; i++) {
        ScissorSet(i, D_8010C4C0_hide_and_sneak[i].scissor[0], D_8010C4C0_hide_and_sneak[i].scissor[1], D_8010C4C0_hide_and_sneak[i].scissor[2], D_8010C4C0_hide_and_sneak[i].scissor[3]);
        ViewportSet(i, D_8010C4C0_hide_and_sneak[i].viewport[0], D_8010C4C0_hide_and_sneak[i].viewport[1], D_8010C4C0_hide_and_sneak[i].viewport[2], D_8010C4C0_hide_and_sneak[i].viewport[3], D_8010C4C0_hide_and_sneak[i].viewport[4], D_8010C4C0_hide_and_sneak[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010C4C0_hide_and_sneak[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010C220_hide_and_sneak(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x32, 0);
    func_8004A208_main();
    func_8010C0AC_hide_and_sneak();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 0.0f, 100.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 0.0f, 100.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(D_8010C754_hide_and_sneak, 0);
    func_80045010_main(D_8010C754_hide_and_sneak, 1);
    omAddObj(0x5DC, 0, 0, -1, func_8010BFE8_hide_and_sneak);
    omAddObj(0x5DC, 0, 0, -1, func_8010BCE8_hide_and_sneak);
    func_80105A74_hide_and_sneak();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_06_hide_and_sneak/137C00", D_8010C754_hide_and_sneak);
