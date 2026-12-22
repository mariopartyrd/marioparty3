#include "common.h"

void func_8010AAF8_eye_sore(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010A54C_eye_sore(omObjData *obj);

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
extern CoconutConkWork D_8010AF70_eye_sore[50];

void func_8010605C_eye_sore(omObjData *);

extern s8 D_8010AF20_eye_sore;
extern s16 D_8010CBB0_eye_sore;
extern s8 D_8010CA5A_eye_sore;
extern s8 D_8010CC11_eye_sore;
extern s8 D_8010AF6C_eye_sore;
extern s8 D_8010CC10_eye_sore;
void func_8010A464_eye_sore(void);
void func_80108AAC_eye_sore(void);
void func_80109854_eye_sore(void);
void func_8010A3C0_eye_sore(void);
void func_8010A684_eye_sore(omObjData *);

void func_80109478_eye_sore(omObjData *);
typedef struct EyeSoreObjSlot84 {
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
    /* 0x18 */ f32 unk_18;
    /* 0x1c */ f32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ f32 unk_28;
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
} EyeSoreObjSlot84; // sizeof 0x84
extern EyeSoreObjSlot84 D_8010B498_eye_sore[];

void func_8010A0CC_eye_sore(omObjData *);
extern EyeSoreObjSlot84 D_8010B72C_eye_sore[];

f32 func_801059BC_eye_sore(f32 angle, f32 delta);

typedef struct EyeSoreSlot84 {
    char pad0[6];
    s16 motion;
    char pad8[6];
    s16 unkE;
    char pad10[4];
    s16 se;
    s16 unk16;
    f32 unk18;
    char pad1C[4];
    f32 zoomSpeed;
    f32 rotSpeed;
    f32 ySpeed;
    f32 zSpeed;
    char pad30[0x54];
} EyeSoreSlot84;
extern EyeSoreSlot84 D_8010B204_eye_sore[];
extern s16 D_8010AC30_eye_sore[];

extern s32 D_8010ACF4_eye_sore;

extern s32 D_8010CC18_eye_sore[4][2];
extern s16 D_8010AF22_eye_sore[4];

void func_8010A984_eye_sore(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_8010AF0C_eye_sore;

typedef struct MotionCtl {
    omObjData *obj;
    s16 unk4;
    s16 motion;
} MotionCtl;
void func_80045ED0_main(s32);
extern s32 D_8010AC10_eye_sore[];

typedef struct EyeSoreLid18 {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ s8 state;
    /* 0x07 */ char unk07[0x1];
    /* 0x08 */ f32 unk8;
    /* 0x0c */ f32 unkC;
    /* 0x10 */ s8 unk10;
    /* 0x11 */ s8 unk11;
    /* 0x14 */ omObjData *unk14;
} EyeSoreLid18; // sizeof 0x18
typedef struct EyeSoreBlink54 {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ char unk03[0x1];
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0c */ s8 unkC;
    /* 0x0d */ s8 level;
    /* 0x0e */ s8 timer;
    /* 0x0f */ u8 unkF;
    /* 0x10 */ s8 unk10;
    /* 0x11 */ s8 unk11;
    /* 0x12 */ s8 unk12;
    /* 0x13 */ s8 unk13;
    /* 0x14 */ s8 unk14[0x10];
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2c */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3c */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4c */ s8 unk4C;
    /* 0x4d */ char unk4D[0x3];
    /* 0x50 */ omObjData *obj;
} EyeSoreBlink54; // sizeof 0x54
typedef struct EyeSoreBlinkOwner {
    /* 0x00 */ char unk00[0x4E];
    /* 0x4E */ s16 player;
} EyeSoreBlinkOwner;
extern EyeSoreLid18 D_8010C938_eye_sore[];
extern EyeSoreBlink54 D_8010CA60_eye_sore[];

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010ACF8_eye_sore[];

void func_80108BBC_eye_sore(void);
void func_80108D3C_eye_sore(void);
extern s16 D_8010CA58_eye_sore;

extern u16 D_8010CBB8_eye_sore;
void func_801098F8_eye_sore(omObjData *);

void func_801063E8_eye_sore(omObjData *, s8);
void func_80106328_eye_sore(omObjData *, s8);

extern s16 D_8010AFB0_eye_sore;
extern u16 D_8010AFB2_eye_sore;
extern f32 D_8010AFB4_eye_sore;
extern f32 D_8010AFB8_eye_sore;

extern f32 D_8010AF30_eye_sore[15];
extern s16 D_8010CBB2_eye_sore;
extern s16 D_8010CBB4_eye_sore;
void func_80108E8C_eye_sore(omObjData *);

extern f32 D_8010AF30_eye_sore[15];
extern f32 D_8010ACA0_eye_sore[];
void func_80105E0C_eye_sore(f32 x0, f32 z0, f32 x1, f32 z1, f32 *outX, f32 *outZ, f32 *outAngle, f32 maxSpeed);

extern u8 D_8010AC98_eye_sore[];

extern s8 D_8010AC38_eye_sore[];

void func_801070CC_eye_sore(omObjData *);

extern s32 D_800A178C_main[][6];
extern u16 D_8010AC58_eye_sore[][2];
extern s16 D_8010CBB6_eye_sore[];
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80107CBC_eye_sore(omObjData *);

void func_801059A0_eye_sore(void) {
    func_8010AAF8_eye_sore();
}

f32 func_801059BC_eye_sore(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_eye_sore(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_eye_sore(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010AF70_eye_sore; i < 50; i++, work++) {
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

void func_80105B3C_eye_sore(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_eye_sore(f32 x0, f32 z0, f32 x1, f32 z1) {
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
    rot = func_801059BC_eye_sore(atan2df(dx, dz), 0.0f);
    osSyncPrintf("Zoom = %f\n", zoom);
    osSyncPrintf("Rot  = %f\n", 360.0f - rot);
}

s32 func_80105CE4_eye_sore(s32 arg0) {
    return (s32)(rand8() & 0xFF) % arg0;
}

void func_80105D38_eye_sore(omObjData *obj, u16 motion, s16 attr) {
    func_8001C5B4_main(obj->model[0], obj->motion[motion]);
    func_8001C814_main(obj->model[0], attr, attr);
}

void func_80105DA0_eye_sore(omObjData *obj, u16 motion, s16 start, s16 end, s16 attr) {
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
}

void func_80105E0C_eye_sore(f32 x0, f32 z0, f32 x1, f32 z1, f32 *outX, f32 *outZ, f32 *outAngle, f32 maxSpeed) {
    f32 dx = x0 - x1;
    f32 dz = z0 - z1;
    f32 dist = sqrtf(dx * dx + dz * dz);
    f32 scale;

    if (dist == 0.0f) {
        *outX = 0.0f;
        *outZ = 0.0f;
        return;
    }
    if (dist <= maxSpeed) {
        *outX = dx;
        *outZ = dz;
    } else {
        scale = dist / maxSpeed;
        if (dx != 0.0f) {
            *outX = dx / scale;
        } else {
            *outX = 0.0f;
        }
        if (dz != 0.0f) {
            *outZ = dz / scale;
        } else {
            *outZ = 0.0f;
        }
    }
    *outAngle = atan2df(dx, dz);
}

s8 func_80105F40_eye_sore(omObjData *obj, f32 target) {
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
            obj->rot.y = func_801059BC_eye_sore(obj->rot.y, -10.0f);
        } else {
            obj->rot.y = func_801059BC_eye_sore(obj->rot.y, 10.0f);
        }
        return 1;
    }
    if (target < cur) {
        if (diff > 180.0f) {
            obj->rot.y = func_801059BC_eye_sore(obj->rot.y, 10.0f);
        } else {
            obj->rot.y = func_801059BC_eye_sore(obj->rot.y, -10.0f);
        }
        return 1;
    }
    return 0;
}

void func_80106054_eye_sore(void) {
}

void func_8010605C_eye_sore(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x510000, 0x2B9);
    obj->model[1] = func_8000B108_main(0x510001, 0x2B9);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8010AFB4_eye_sore = 160.0f;
    D_8010AFB8_eye_sore = 120.0f;
    D_8010AFB0_eye_sore = func_8000B838_main(0x510004);
    D_8010AFB2_eye_sore = InitEspriteSlot(D_8010AFB0_eye_sore, 0, 0);
    func_8000BC48_main(D_8010AFB2_eye_sore, 0x1000);
    func_8000BBD4_main(D_8010AFB2_eye_sore, D_8010AFB4_eye_sore, D_8010AFB8_eye_sore);
    D_8010AFB4_eye_sore = 160.0f;
    D_8010AFB8_eye_sore = 120.0f;
    D_8010AFB0_eye_sore = func_8000B838_main(0x510005);
    D_8010AFB2_eye_sore = InitEspriteSlot(D_8010AFB0_eye_sore, 0, 0);
    func_8000BC48_main(D_8010AFB2_eye_sore, 0x1000);
    func_8000BBD4_main(D_8010AFB2_eye_sore, D_8010AFB4_eye_sore, D_8010AFB8_eye_sore);
    obj->func = (void (*)(omObjData *))func_80106054_eye_sore;
}

void func_80106210_eye_sore(void) {
    omObjData *obj = omAddObj(500, 3, 3, -1, func_8010605C_eye_sore);

    obj->work[0] = 0;
    D_8010AF70_eye_sore[0].obj = obj;
}

extern s32 D_8010AC78_eye_sore[];

void func_80106250_eye_sore(omObjData *obj, u8 anim) {
    u8 idx = obj->work[0];
    u8 chr = GwPlayer[idx].chr;

    func_80033354_main(D_8010AF22_eye_sore[idx]);
    D_8010AF22_eye_sore[idx] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010CC18_eye_sore[idx][anim], 0, D_8010AC78_eye_sore[chr]);
}

void func_80106328_eye_sore(omObjData *obj, s8 type) {
    EyeSoreSlot84 *slot = &D_8010B204_eye_sore[obj->work[0]];

    if (obj->work[2] == 0) {
        if (slot->se != 0) {
            HuAudFXStop(slot->se);
        }
        slot->se = ((s16(*)(s32, s16))func_8004ACE0_main)(D_8010AC30_eye_sore[type], (s16)obj->work[0]);
    }
    obj->work[2] = (obj->work[2] + 1) % 11;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010ADC8_eye_sore);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010ADD4_eye_sore);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010ADE0_eye_sore);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010ADEC_eye_sore);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010ADF8_eye_sore);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010AE04_eye_sore);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010AE10_eye_sore);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010AE1C_eye_sore);

void func_801063E8_eye_sore(omObjData *obj, s8 motion) {
    u32 index = obj->work[0];
    s8 chr = GwPlayer[index].chr;
    MotionCtl *ctl = (MotionCtl *)&D_8010B204_eye_sore[index];
    s16 attr;

    if (ctl->motion != motion) {
        switch (motion) {
            case 4:
            case 7:
            case 8:
                attr = 0;
                break;
            default:
            case 0:
            case 1:
            case 2:
            case 3:
            case 5:
            case 6:
                attr = 2;
                break;
        }
        func_8001C92C_main(obj->model[0], 1.0f);
        func_80105DA0_eye_sore(obj, motion, 0, 10, attr);
        ctl->motion = motion;
        if (motion == 7) {
            func_80045ED0_main((D_8010AC10_eye_sore[chr] << 16) | 0x2F);
        }
    }
}

void func_80106510_eye_sore(omObjData *obj) {
    u8 pad = obj->work[3];
    s16 x = D_800CBB6E_main[pad];
    s8 stickY = D_800D20A1_main[pad];
    s16 y = -stickY;
    f32 dist;
    f32 speed;

    if ((x != 0) | (y != 0)) {
        dist = sqrtf(x * x + y * y);
        speed = dist >= 70.0f ? 25.0f : dist * 0.357;
        obj->rot.y = func_801059BC_eye_sore(atan2df(x, y), 0.0f);
        obj->trans.x += sindf(obj->rot.y) * speed;
        obj->trans.z += cosdf(obj->rot.y) * speed;
        if (dist > 40.0f) {
            func_801063E8_eye_sore(obj, 2);
            func_80106328_eye_sore(obj, 2);
        } else {
            func_801063E8_eye_sore(obj, 1);
            func_80106328_eye_sore(obj, 1);
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    } else {
        func_801063E8_eye_sore(obj, 0);
    }
}

void func_80106718_eye_sore(EyeSoreBlinkOwner *owner) {
    EyeSoreBlink54 *blink = &D_8010CA60_eye_sore[owner->player];
    s16 lid = owner->player * 2;
    EyeSoreLid18 *upper = &D_8010C938_eye_sore[lid];
    EyeSoreLid18 *lower = &D_8010C938_eye_sore[lid + 1];

    if (blink->level < 12) {
        switch (blink->timer) {
            case 0:
                upper->state = 1;
                break;
            case 5:
                if (blink->level < 7) {
                    lower->state = 1;
                }
                break;
            case 60:
                upper->state = 5;
                break;
            case 65:
                if (blink->level < 7) {
                    lower->state = 5;
                }
                break;
        }
        blink->timer = (blink->timer + 1) % 90;
    }
}

#define ABS(x) ((x) > 0 ? (x) : -(x))
typedef struct EyeSoreAi {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ char unk3[1];
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unkC[1];
    /* 0x0D */ s8 unkD;
    /* 0x0E */ char unkE[1];
    /* 0x0F */ u8 unkF;
    /* 0x10 */ char unk10[0x14];
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[0x20];
    /* 0x48 */ f32 unk48;
    /* 0x4C */ s8 unk4C;
    /* 0x4D */ char unk4D[7];
} EyeSoreAi; // sizeof 0x54
typedef struct EyeSoreLane {
    /* 0x00 */ s8 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ s8 unkC;
    /* 0x0D */ s8 unkD;
    /* 0x10 */ omObjData *obj;
} EyeSoreLane; // sizeof 0x14
typedef struct EyeSoreEye {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ s8 unk6;
    /* 0x07 */ char unk7[1];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ s8 unk10;
    /* 0x11 */ s8 unk11;
    /* 0x12 */ char unk12[6];
} EyeSoreEye; // sizeof 0x18
extern EyeSoreLane D_8010CBC0_eye_sore[];
extern u8 D_8010AC50_eye_sore[];
extern s8 D_8010AC54_eye_sore[];

void func_8010683C_eye_sore(omObjData *obj) {
    EyeSoreAi *ai;
    EyeSoreLane *lane;
    EyeSoreEye *e;
    s16 idx;
    s16 pair;
    s16 i;
    s16 hit;
    f32 turn;
    f32 speed;
    f32 base;
    f32 a;
    f32 b;
    f32 diff;
    f32 adiff;
    f32 tgt;
    f32 dist;
    f32 ang;
    f32 x;
    f32 z;

    idx = obj->work[0];
    pair = idx * 2;
    turn = -20.0f;
    ai = &D_8010CA60_eye_sore[idx];
    lane = &D_8010CBC0_eye_sore[idx];
    hit = 0;
    switch (ai->unk1) {
        case 0:
            speed = func_80105CE4_eye_sore(7);
            base = 15.0f;
            break;
        case 2:
            speed = func_80105CE4_eye_sore(7);
            base = 18.0f;
            break;
        case 3:
            speed = func_80105CE4_eye_sore(5);
            base = 20.0f;
            break;
        case 1:
        default:
            speed = func_80105CE4_eye_sore(8);
            base = 17.0f;
            break;
    }
    speed += base;
    if (ai->unk2 < 5) {
        for (i = 0; i < 2; i++) {
            e = &D_8010C938_eye_sore[pair + i];
            if (e->unk10 != 0 && e->unk5 == 0) {
                a = func_801059BC_eye_sore(ai->unk48, -e->unk0);
                b = func_801059BC_eye_sore(e->unk0, -ai->unk48);
                if ((a < 90.0f) | (b < 45.0f)) {
                    ai->unk2 = !(e->unk8 < lane->unk4 + (280.0f - lane->unk4) * 0.5) ? 3 : 4;
                    hit = 1;
                }
                b = (ai->unk24 < 120.0f) ? 50.0f : 25.0f;
                if (a < b) {
                    diff = ai->unk24 - e->unk8;
                    adiff = (diff < 0.0f) ? 0.0f - diff : diff;
                    if (adiff < e->unkC + 60.0f) {
                        ai->unk2 = !(e->unk8 < (lane->unk4 + e->unkC) + (280.0f - lane->unk4) * 0.5) ? 7 : 6;
                        ai->unk4C = pair + i;
                        break;
                    }
                    hit = 1;
                }
            }
        }
        if (hit == 0 && (ai->unk2 == 3 || ai->unk2 == 4)) {
            ai->unk2 = 0;
        }
    }
    if (func_80105CE4_eye_sore(30) == 0 && func_80105CE4_eye_sore(24) < D_8010AC54_eye_sore[ai->unk1]) {
        ai->unk2 = 5;
    }
    switch (ai->unk2) {
        case 0:
            tgt = D_8010AC50_eye_sore[ai->unk1];
            if (ai->unk4 < tgt) {
                ai->unk4 += 15.0f;
            }
            if (tgt < ai->unk4) {
                ai->unk4 -= 15.0f;
            }
            b = (s16)(ai->unk4 - tgt);
            if (ABS((s32)b) < 15) {
                ai->unk4 = tgt;
            }
            if (func_80105CE4_eye_sore(16) < 4 - ai->unk1) {
                if (func_80105CE4_eye_sore(2) != 0) {
                    ai->unk2 = 1;
                    ai->unk8 = func_80105CE4_eye_sore(30) + 30;
                } else {
                    ai->unk2 = 2;
                    ai->unk8 = func_80105CE4_eye_sore(50) + 40;
                }
            }
            break;
        case 1:
            tgt = D_8010AC50_eye_sore[ai->unk1] - ai->unk8;
            if (tgt < ai->unk4) {
                ai->unk4 -= 15.0f;
            } else {
                ai->unk4 = tgt;
                if (func_80105CE4_eye_sore(10) == 0) {
                    ai->unk2 = 0;
                }
            }
            break;
        case 2:
            tgt = D_8010AC50_eye_sore[ai->unk1] + ai->unk8;
            if (ai->unk4 < tgt) {
                ai->unk4 += 15.0f;
            } else {
                ai->unk4 = tgt;
                if (func_80105CE4_eye_sore(10) == 0) {
                    ai->unk2 = 0;
                }
            }
            break;
        case 3:
            tgt = lane->unk4 + 60.0f;
            if (tgt < ai->unk4) {
                ai->unk4 -= 20.0f;
            } else {
                ai->unk4 = tgt;
            }
            break;
        case 4:
            tgt = 270.0f;
            if (ai->unk4 < tgt) {
                ai->unk4 += 20.0f;
            } else {
                ai->unk4 = tgt;
            }
            break;
        case 5:
            if (55.0f < ai->unk4) {
                ai->unk4 -= 10.0f;
            } else {
                ai->unk4 = 55.0f;
            }
            break;
        case 6:
            ai->unk4 = 270.0f;
            if (++ai->unkF >= 5) {
                ai->unk2 = 8;
                ai->unkF = 0;
            }
            turn = 15.0f;
            break;
        case 7:
            ai->unk4 = lane->unk4 + 60.0f;
            if (++ai->unkF >= 5) {
                ai->unk2 = 8;
                ai->unkF = 0;
            }
            turn = 15.0f;
            break;
        case 8:
            speed = 0.0f;
            e = &D_8010C938_eye_sore[ai->unk4C];
            if (280.0f - e->unk8 >= 120.0f || e->unk8 - lane->unk4 >= 220.0f || e->unk10 == 0) {
                ai->unk2 = 0;
            }
            break;
    }
    tgt = lane->unk4 + ai->unk4;
    a = func_801059BC_eye_sore(atan2df(obj->trans.x, obj->trans.z), turn);
    x = sindf(a) * tgt;
    z = cosdf(a) * tgt;
    obj->rot.y = func_801059BC_eye_sore(atan2df(x - obj->trans.x, z - obj->trans.z), 0.0f);
    obj->trans.x += sindf(obj->rot.y) * speed;
    obj->trans.z += cosdf(obj->rot.y) * speed;
    if (speed != 0.0f) {
        func_801063E8_eye_sore(obj, 2);
        func_80106328_eye_sore(obj, 2);
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    } else {
        func_801063E8_eye_sore(obj, 0);
    }
}

void func_801070CC_eye_sore(omObjData *obj) {
    s8 pad = obj->work[3];
    EyeSoreBlink54 *blink = &D_8010CA60_eye_sore[obj->work[0]];
    f32 dx;
    f32 dz;
    f32 angle;

    func_80105E0C_eye_sore(blink->unk28, blink->unk2C, obj->trans.x, obj->trans.z, &dx, &dz, &angle, 40.0f);
    if (dx + dz == 0.0f) {
        if (blink->unkF < 40) {
            blink->unkF++;
        }
        if (blink->unkF == 15) {
            func_801063E8_eye_sore(obj, 4);
        }
        if (blink->unkF >= 31) {
            if (D_8010AF20_eye_sore >= 3 || D_800CBB6E_main[pad] + D_800D20A1_main[pad] != 0 || blink->unk0 != 0) {
                blink->unk11 = 0;
                blink->unkF = 0;
                blink->unk2 = 0;
            }
        }
    } else {
        obj->trans.x += dx;
        obj->trans.z += dz;
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    }
}


void func_8010725C_eye_sore(omObjData *obj) {
    s8 pad = obj->work[3];
    EyeSoreSlot84 *slot = &D_8010B204_eye_sore[(s8)obj->work[0]];
    EyeSoreBlink54 *blink = &D_8010CA60_eye_sore[obj->work[0]];
    u8 frame;

    if (blink->unkF < 46) {
        blink->unk34 = obj->trans.y + 30.0f;
        if ((blink->unkF == 0) | (blink->unkF == 23)) {
            func_8004AC98_main(0x48C, obj->work[0]);
        }
        frame = blink->unkF % 23;
        if (frame < 11) {
            if (blink->unk38 < blink->unk34 + 44.0f) {
                blink->unk38 += 5.0f;
            }
            if (blink->unk3C < blink->unk38 + 46.0f) {
                blink->unk3C += 5.0f;
            }
            if (blink->unk40 < blink->unk3C + 60.0f) {
                blink->unk40 += 5.0f;
            }
        } else {
            if (blink->unk38 > blink->unk34 + 44.0f) {
                blink->unk38 -= 5.0f;
            }
            if (blink->unk3C > blink->unk38 + 46.0f) {
                blink->unk3C -= 5.0f;
            }
            if (blink->unk40 > blink->unk3C + 60.0f) {
                blink->unk40 -= 5.0f;
            }
        }
        slot->unk18 = func_801059BC_eye_sore(slot->unk18, 30.0f);
        Hu3DModelPosSet(obj->model[2], blink->unk30, blink->unk34, blink->unk44);
        Hu3DModelPosSet(obj->model[3], blink->unk30, blink->unk38, blink->unk44);
        Hu3DModelPosSet(obj->model[4], blink->unk30, blink->unk3C, blink->unk44);
        Hu3DModelPosSet(obj->model[5], blink->unk30, blink->unk40, blink->unk44);
        Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, slot->unk18);
        Hu3DModelRotSet(obj->model[3], 0.0f, 0.0f, slot->unk18);
        Hu3DModelRotSet(obj->model[4], 0.0f, 0.0f, slot->unk18);
        Hu3DModelRotSet(obj->model[5], 0.0f, 0.0f, slot->unk18);
        func_8001C258_main(obj->model[2], 4, 0);
        func_8001C258_main(obj->model[3], 4, 0);
        func_8001C258_main(obj->model[4], 4, 0);
        func_8001C258_main(obj->model[5], 4, 0);
    }
    if (blink->unkF == 46) {
        func_8004AC98_main(0x48C, obj->work[0]);
    }
    if (blink->unkF >= 16 && blink->unkF <= 50) {
        slot->unk16 -= 7;
        if (slot->unk16 < 0) {
            slot->unk16 = 0;
        }
        func_8001F9E4_main(obj->model[2], slot->unk16);
    }
    if (blink->unkF < 23) {
        obj->trans.y += D_8010AC38_eye_sore[blink->unkF];
    } else if (blink->unkF < 46) {
        obj->trans.y += D_8010AC38_eye_sore[blink->unkF - 23];
    } else if (blink->unkF == 50) {
        func_8001C258_main(obj->model[2], 4, 4);
        func_8001C258_main(obj->model[3], 4, 4);
        func_8001C258_main(obj->model[4], 4, 4);
        func_8001C258_main(obj->model[5], 4, 4);
        func_801063E8_eye_sore(obj, 4);
    } else if (blink->unkF >= 65) {
        if (D_8010AF20_eye_sore >= 3 || D_800CBB6E_main[pad] + D_800D20A1_main[pad] != 0 || blink->unk0 != 0) {
            blink->unk11 = 0;
            blink->unkF = 0;
            blink->unk2 = 0;
            slot->unk16 = 0xFF;
            func_8001F9E4_main(obj->model[2], 0xFF);
            blink->unk34 = obj->trans.y + 30.0f;
            blink->unk38 = obj->trans.y + 74.0f;
            blink->unk3C = obj->trans.y + 120.0f;
            blink->unk40 = obj->trans.y + 180.0f;
            return;
        }
    }
    if (blink->unkF < 65) {
        blink->unkF++;
    }
}

void func_80107804_eye_sore(omObjData *obj) {
    s8 no = obj->work[0];
    s8 pair = no * 2;
    EyeSoreBlink54 *blink = &D_8010CA60_eye_sore[no];
    EyeSoreLane *lane = &D_8010CBC0_eye_sore[no];
    EyeSoreLid18 *lid;
    f32 limit;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 angle;
    s8 i;
    s8 end;

    blink->unk24 = sqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z);
    limit = lane->unk4 + 60.0f;
    if (blink->unk24 > 280.0f) {
        obj->trans.x = sindf(blink->unk48) * 279.0f;
        obj->trans.z = cosdf(blink->unk48) * 279.0f;
    }
    if (blink->unk24 < limit) {
        blink->unk28 = lane->obj->trans.x + sindf(blink->unk48) * (lane->unk4 + 115.0f + blink->level * 6);
        blink->unk2C = lane->obj->trans.z + cosdf(blink->unk48) * (lane->unk4 + 115.0f + blink->level * 6);
        blink->unk11 = 1;
        lane->unk0 = 1;
        blink->unkF = 0;
        func_801063E8_eye_sore(obj, 5);
        func_8001C92C_main(obj->model[0], 2.0f);
        if (!(GwPlayer[obj->work[0]].stat & 1)) {
            omVibrate(obj->work[0], 20, 0, 20);
        }
        func_8004AC98_main(0x488, obj->work[0]);
        func_8001C258_main(obj->model[2], 4, 4);
        func_8001C258_main(obj->model[3], 4, 4);
        func_8001C258_main(obj->model[4], 4, 4);
        func_8001C258_main(obj->model[5], 4, 4);
    }
    end = pair + 2;
    for (i = pair; i < end; i++) {
        lid = &D_8010C938_eye_sore[i];
        if (lid->unk10 != 0 && lid->unk14->trans.y < 120.0f) {
            dx = obj->trans.x - lid->unk14->trans.x;
            dz = obj->trans.z - lid->unk14->trans.z;
            dist = dx * dx + dz * dz;
            limit = (lid->unkC + 60.0f) * (lid->unkC + 60.0f);
            if (dist < limit) {
                blink->unk11 = 2;
                blink->unkF = 0;
                lid->unk10 = 0;
                lid->state = 5;
                func_801063E8_eye_sore(obj, 6);
                obj->rot.y = atan2df(dx, dz);
                if (!(GwPlayer[obj->work[0]].stat & 1)) {
                    omVibrate(obj->work[0], 20, 0, 20);
                }
                func_8004AC98_main(0x48B, obj->work[0]);
                func_8004ACE0_main(0x2AB, obj->work[0]);
                angle = func_801059BC_eye_sore(obj->rot.y, 180.0f);
                blink->unk30 = sindf(angle) * D_8010AC98_eye_sore[GwPlayer[no].chr] + obj->trans.x;
                blink->unk44 = cosdf(angle) * D_8010AC98_eye_sore[GwPlayer[no].chr] + obj->trans.z;
            }
        }
    }
}

void func_80107CBC_eye_sore(omObjData *obj) {
    s8 no = obj->work[0];
    EyeSoreSlot84 *slot = &D_8010B204_eye_sore[no];
    EyeSoreBlink54 *blink = &D_8010CA60_eye_sore[no];
    EyeSoreLane *lane = &D_8010CBC0_eye_sore[no];
    f32 angle;

    if (D_8010AF20_eye_sore != 2) {
        if (D_8010AF20_eye_sore >= 3) {
            switch (blink->unk11) {
                case 0:
                    if (func_80105F40_eye_sore(obj, 0.0f)) {
                        func_801063E8_eye_sore(obj, 1);
                    } else if (slot->motion != 7 && slot->motion != 8) {
                        func_801063E8_eye_sore(obj, 0);
                    }
                    if (blink->unk13 == 0) {
                        slot->zoomSpeed = 18.0f;
                        slot->rotSpeed = 0.6f;
                        slot->ySpeed = 2.6f;
                        slot->zSpeed = (obj->trans.z + 85.0f) / 50.0f;
                        blink->unk11 = 99;
                    }
                    break;
                case 1:
                    func_801070CC_eye_sore(obj);
                    break;
                case 2:
                    func_8010725C_eye_sore(obj);
                    break;
                case 99:
                    if (func_80105F40_eye_sore(obj, 0.0f)) {
                        func_801063E8_eye_sore(obj, 1);
                    } else if (slot->motion != 7 && slot->motion != 8) {
                        func_801063E8_eye_sore(obj, 0);
                    }
                    if (slot->unkE < 50) {
                        slot->unkE++;
                        CZoomM[no] -= slot->zoomSpeed;
                        CRotM[no].x = func_801059BC_eye_sore(CRotM[no].x, slot->rotSpeed);
                        CRotM[no].y = 0.0f;
                        CRotM[no].z = 0.0f;
                        CenterM[no].x = 0.0f;
                        CenterM[no].y += slot->ySpeed;
                        CenterM[no].z += slot->zSpeed;
                    }
                    break;
            }
        }
    } else if (blink->level < 0) {
        if (blink->unkF < 60) {
            func_801063E8_eye_sore(obj, 3);
            blink->unkF++;
        } else if (func_80105F40_eye_sore(obj, 0.0f)) {
            func_801063E8_eye_sore(obj, 1);
        } else {
            func_801063E8_eye_sore(obj, 0);
        }
    } else {
        switch (blink->unk11) {
            case 0:
                if (blink->unk0 == 0) {
                    func_80106510_eye_sore(obj);
                } else {
                    func_8010683C_eye_sore(obj);
                }
                break;
            case 1:
                func_801070CC_eye_sore(obj);
                break;
            case 2:
                func_8010725C_eye_sore(obj);
                break;
        }
        angle = func_801059BC_eye_sore(atan2df(obj->trans.x, obj->trans.z), 0.0f);
        if (blink->unk10 == 0 && angle > 300.0f && angle < 330.0f) {
            blink->unk10 = 1;
        }
        if (blink->unk10 != 0 && blink->unkC == 0) {
            if (angle > 330.0f && blink->unk48 < 30.0f && blink->unk14[blink->level] == 0) {
                blink->unk14[blink->level] = 1;
                blink->level--;
                if (blink->level < 0) {
                    blink->unk13 = D_8010AF6C_eye_sore;
                    D_8010CA5A_eye_sore++;
                    func_8004AC98_main(0x490, obj->work[0]);
                    return;
                }
                func_8004AC98_main(0x48F, obj->work[0]);
                lane->unk4 = D_8010AF30_eye_sore[blink->level] * 75.0f;
            }
        }
        if ((angle > blink->unk48 && angle - blink->unk48 < 300.0f) || (angle < 30.0f && blink->unk48 > 330.0f)) {
            blink->unkC = 1;
        } else if ((angle <= lane->unk8 && blink->unk48 >= lane->unk8) || (angle > 330.0f && lane->unk8 < 30.0f && blink->unk48 < 30.0f) || (angle > 330.0f && lane->unk8 > 330.0f && angle <= lane->unk8)) {
            blink->unkC = 0;
        }
        blink->unk48 = angle;
        func_80106718_eye_sore((EyeSoreBlinkOwner *)obj);
        func_80107804_eye_sore(obj);
    }
}

void func_80108330_eye_sore(omObjData *obj) {
    u16 no = obj->work[0];
    EyeSoreBlink54 *blink = &D_8010CA60_eye_sore[no];
    EyeSoreSlot84 *slot = &D_8010B204_eye_sore[no];
    u16 chr = GwPlayer[no].chr;
    s32 dir = D_800A178C_main[chr][0];
    u16 i;

    obj->model[0] = func_8000B108_main(dir | D_800A178C_main[chr][2], 0x2A9);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 2));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x13));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x23));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x15));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x1A));
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x36));
    for (i = 0; i < 2; i++) {
        D_8010CC18_eye_sore[no][i] = (s32)DataRead(dir | D_8010AC58_eye_sore[chr][i]);
    }
    D_8010AF22_eye_sore[no] = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010CC18_eye_sore[no][0], 0, D_8010AC78_eye_sore[chr]);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    if (no == 0) {
        obj->model[1] = func_8000B0A0_main(0, 0xC9);
        func_8001C2FC_main(obj->model[1], 0x80000000, 0);
        func_8001C448_main(obj->model[1]);
        func_8001C514_main(obj->model[1]);
        func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 0.0f, 0.0f);
        D_8010CBB4_eye_sore = obj->model[1];
    } else {
        obj->model[1] = Hu3DModelLink(D_8010CBB4_eye_sore);
    }
    obj->model[2] = func_8000B108_main(0x10014, 0x8C);
    func_8001FA68_main(obj->model[2]);
    func_8001F9E4_main(obj->model[2], 0xFF);
    D_8010CBB6_eye_sore[0] = obj->model[2];
    obj->model[3] = Hu3DModelLink(D_8010CBB6_eye_sore[0]);
    obj->model[4] = Hu3DModelLink(D_8010CBB6_eye_sore[0]);
    obj->model[5] = Hu3DModelLink(D_8010CBB6_eye_sore[0]);
    obj->trans.y = 5.0f;
    obj->trans.z = 200.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 5.0f, obj->trans.z);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, 5.0f, obj->trans.z);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, 5.0f, obj->trans.z);
    Hu3DModelPosSet(obj->model[4], obj->trans.x, 5.0f, obj->trans.z);
    Hu3DModelPosSet(obj->model[5], obj->trans.x, 5.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    Hu3DModelScaleSet(obj->model[3], 1.2f, 1.2f, 1.2f);
    Hu3DModelScaleSet(obj->model[4], 1.4f, 1.4f, 1.4f);
    Hu3DModelScaleSet(obj->model[5], 1.6f, 1.6f, 1.6f);
    func_80105D38_eye_sore(obj, 0, 2);
    slot->motion = 0;
    switch (no) {
        case 0:
            for (i = 0; i < 6; i++) {
                func_8001C8A8_main(obj->model[i], 1);
            }
            break;
        case 1:
            for (i = 0; i < 6; i++) {
                func_8001C8A8_main(obj->model[i], 2);
            }
            break;
        case 2:
            for (i = 0; i < 6; i++) {
                func_8001C8A8_main(obj->model[i], 4);
            }
            break;
        case 3:
            for (i = 0; i < 6; i++) {
                func_8001C8A8_main(obj->model[i], 8);
            }
            break;
    }
    slot->unk16 = 0xFF;
    blink->unk34 = obj->trans.y + 30.0f;
    blink->unk38 = obj->trans.y + 74.0f;
    blink->unk3C = obj->trans.y + 120.0f;
    blink->unk40 = obj->trans.y + 180.0f;
    blink->unkC = 0;
    blink->level = 14;
    blink->unk0 = GwPlayer[no].stat & 1;
    blink->unk1 = GwPlayer[no].cpu_difficulty;
    blink->unk2 = 0;
    blink->unk48 = 0.0f;
    blink->timer = 0;
    blink->unk11 = 0;
    blink->unkF = 0;
    blink->unk12 = 0;
    blink->unk13 = -1;
    blink->unk10 = 0;
    blink->unk4 = D_8010AC50_eye_sore[blink->unk1];
    blink->obj = obj;
    for (i = 0; i < 15; i++) {
        blink->unk14[i] = 0;
    }
    obj->work[3] = GwPlayer[no].pad;
    obj->func = func_80107CBC_eye_sore;
}

typedef struct EyeSoreSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x80];
} EyeSoreSlot; // sizeof 0x84
void func_80108330_eye_sore(omObjData *);

void func_80108AAC_eye_sore(void) {
    u16 type = 0;
    s8 i;
    omObjData *obj;
    EyeSoreSlot *slot;

    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                type = 0;
                break;
            case 1:
                type = 1;
                break;
            case 2:
                type = 2;
                break;
            case 3:
                type = 3;
                break;
        }
        slot = &D_8010B204_eye_sore[i];
        obj = omAddObj(600, 7, 12, -1, func_80108330_eye_sore);
        obj->work[0] = type;
        slot->obj = obj;
    }
}

void func_80108BBC_eye_sore(void) {
    EyeSoreBlink54 *blink;
    s8 count = 0;
    s8 i;

    for (i = 0; i < 4; i++) {
        blink = &D_8010CA60_eye_sore[i];
        if (blink->unk13 < 0) {
            count++;
        }
    }
    if (count == 4) {
        D_8010CA60_eye_sore[0].unk13 = 3;
        D_8010CA60_eye_sore[1].unk13 = 3;
        D_8010CA60_eye_sore[2].unk13 = 3;
        D_8010CA60_eye_sore[3].unk13 = 3;
        D_8010CC10_eye_sore = 1;
    }
    for (i = 0; i < 4; i++) {
        blink = &D_8010CA60_eye_sore[i];
        if (blink->unk13 < 0) {
            blink->unk13 = D_8010AF6C_eye_sore;
        }
        GwPlayer[blink->obj->work[0]].bonusCoin = blink->unk13;
        if (blink->unk13 == 0) {
            func_801063E8_eye_sore(blink->obj, 7);
            func_80106250_eye_sore(blink->obj, 1);
        } else {
            func_801063E8_eye_sore(blink->obj, 8);
        }
    }
}

void func_80108D3C_eye_sore(void) {
    EyeSoreBlink54 *a;
    EyeSoreBlink54 *b;
    s8 delay = 3;
    s16 changed = 0;
    s8 i;
    s8 j;

    do {
        changed = 0;
        for (i = 0; i < 4; i++) {
            a = &D_8010CA60_eye_sore[i];
            for (j = 0; j < 4; j++) {
                if (i == j) {
                    continue;
                }
                b = &D_8010CA60_eye_sore[j];
                if (a->unk13 == -1 || a->unk13 != b->unk13) {
                    continue;
                }
                if (func_80105CE4_eye_sore(2) != 0) {
                    a->unk13++;
                    a->unk12 = delay;
                } else {
                    b->unk13++;
                    b->unk12 = delay;
                }
                delay += 3;
                changed = 1;
            }
        }
    } while (changed);
}

void func_80108E8C_eye_sore(omObjData *obj) {
    u8 no = obj->work[0];
    EyeSoreObjSlot84 *slot = &D_8010B498_eye_sore[no];
    EyeSoreBlink54 *blink = &D_8010CA60_eye_sore[no];
    EyeSoreLane *lane = &D_8010CBC0_eye_sore[no];
    omObjData *player = blink->obj;
    f32 angle;
    f32 scale;
    f32 size;

    switch (lane->unkC) {
        case 1:
            if (blink->unk12 == 0 || ++slot->unk_08 >= blink->unk12) {
                slot->unk_24 -= 2.0f;
                obj->rot.y = func_801059BC_eye_sore(obj->rot.y, slot->unk_24);
                slot->unk_28 -= 0.008;
                obj->scale.x = obj->scale.y = obj->scale.z = slot->unk_28 * 0.7f;
                scale = slot->unk_28 * 2.4f;
                Hu3DModelScaleSet(obj->model[1], scale, 1.0f, scale);
                if (slot->unk_28 < 0.06f) {
                    func_8001C258_main(obj->model[0], 4, 4);
                    func_8001C258_main(obj->model[1], 4, 4);
                    func_8001C258_main(obj->model[2], 4, 4);
                    func_8001C258_main(obj->model[3], 4, 0);
                    Hu3DModelPosSet(obj->model[3], 0.0f, 90.0f, 70.0f);
                    lane->unkC++;
                }
            }
            break;
        case 2:
            size = D_8010ACA0_eye_sore[slot->unk_16];
            Hu3DModelScaleSet(obj->model[3], size, size, size);
            if (slot->unk_16 >= 17) {
                slot->unk_04 = 0;
                func_8001C258_main(obj->model[3], 4, 4);
                lane->unkC++;
            } else {
                slot->unk_04 -= 15;
                slot->unk_16++;
                if (lane->unkD == 0) {
                    func_8004AC98_main(0x48A, player->work[0]);
                    lane->unkD = 1;
                }
                func_8001F9E4_main(obj->model[3], slot->unk_04);
            }
            break;
        case 3:
            break;
        case 0:
        default:
            if (blink->unkC == 0) {
                obj->rot.y = func_801059BC_eye_sore(atan2df(player->trans.x, player->trans.z), 0.0f);
            }
            lane->unk8 = obj->rot.y;
            switch (lane->unk0) {
                case 0:
                    break;
                case 1:
                    angle = func_801059BC_eye_sore(blink->unk48, 180.0f);
                    obj->trans.x = sindf(angle) * 30.0f;
                    obj->trans.z = cosdf(angle) * 30.0f;
                    func_8001C258_main(obj->model[2], 4, 0);
                    func_8001C92C_main(obj->model[2], 1.0f);
                    func_8001C6A8_main(obj->model[2], 5.0f);
                    Hu3DModelRotSet(obj->model[2], 0.0f, blink->unk48, 0.0f);
                    Hu3DModelPosSet(obj->model[2], sindf(blink->unk48) * lane->unk4, obj->scale.y * 50.0f, cosdf(blink->unk48) * lane->unk4);
                    scale = D_8010AF30_eye_sore[blink->level] * 1.4f;
                    Hu3DModelScaleSet(obj->model[2], scale, scale, scale);
                    slot->unk_06 = 1;
                    lane->unk0++;
                    break;
                case 2:
                    func_80105E0C_eye_sore(0.0f, 0.0f, obj->trans.x, obj->trans.z, &slot->unk_18, &slot->unk_1C, &angle, 30.0f);
                    obj->trans.x += slot->unk_18;
                    obj->trans.z += slot->unk_1C;
                    if (slot->unk_18 + slot->unk_1C == 0.0f) {
                        lane->unk0 = 0;
                    }
                    break;
            }
            if (blink->level < 0) {
                lane->unkC = 1;
                slot->unk_28 = D_8010AF30_eye_sore[0];
            } else {
                scale = D_8010AF30_eye_sore[blink->level] * 0.7f;
                if (obj->scale.z > scale) {
                    obj->scale.z -= 0.03;
                } else {
                    obj->scale.z = scale;
                }
                obj->scale.x = obj->scale.y = obj->scale.z;
                scale = D_8010AF30_eye_sore[blink->level] * 2.4f;
                Hu3DModelScaleSet(obj->model[1], scale, 1.0f, scale);
            }
            if (slot->unk_06 != 0) {
                if (++slot->unk_06 >= 15) {
                    slot->unk_06 = 0;
                    func_8001C258_main(obj->model[2], 4, 4);
                }
            }
            break;
    }
}

void func_80109478_eye_sore(omObjData *obj) {
    u16 i = obj->work[0];
    EyeSoreObjSlot84 *slot = &D_8010B498_eye_sore[i];
    EyeSoreLane *eye = &D_8010CBC0_eye_sore[i];
    f32 step;

    if (i == 0) {
        obj->model[0] = func_8000B108_main(0xA015D, 0x2B9);
        D_8010CBB2_eye_sore = obj->model[0];
    } else {
        obj->model[0] = Hu3DModelLink(D_8010CBB2_eye_sore);
    }
    obj->model[1] = Hu3DModelLink(D_8010CBB4_eye_sore);
    obj->model[2] = func_8000B108_main(0x510002, 0x2B9);
    func_8001C92C_main(obj->model[2], 0.0f);
    func_8001C258_main(obj->model[2], 4, 4);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    obj->model[3] = func_8000B108_main(0x510003, 0x2A8);
    func_8001FA68_main(obj->model[3]);
    func_8001F9E4_main(obj->model[3], 0xFF);
    func_8001C258_main(obj->model[3], 4, 4);
    Hu3DModelPosSet(obj->model[3], 0.0f, 60.0f, 20.0f);
    Hu3DModelRotSet(obj->model[3], 318.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[3], 0.3f, 0.3f, 0.3f);
    obj->trans.y = 5.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.7f;
    Hu3DModelScaleSet(obj->model[1], 2.4f, 1.0f, 2.4f);
    Hu3DModelPosSet(obj->model[1], 0.0f, 5.0f, 0.0f);
    switch (i) {
        case 0:
            for (i = 0; i < 4; i++) {
                func_8001C8A8_main(obj->model[i], 1);
            }
            break;
        case 1:
            for (i = 0; i < 4; i++) {
                func_8001C8A8_main(obj->model[i], 2);
            }
            break;
        case 2:
            for (i = 0; i < 4; i++) {
                func_8001C8A8_main(obj->model[i], 4);
            }
            break;
        case 3:
            for (i = 0; i < 4; i++) {
                func_8001C8A8_main(obj->model[i], 8);
            }
            break;
    }
    eye->unk4 = 75.0f;
    eye->unk8 = 0.0f;
    eye->unkD = 0;
    eye->obj = obj;
    slot->unk_04 = 0xFF;
    slot->unk_20 = 0.3f;
    step = 0.7f / 15.0f;
    for (i = 0; i < 15; i++) {
        D_8010AF30_eye_sore[i] = step * (i + 1) + 0.3f;
    }
    obj->func = func_80108E8C_eye_sore;
}

void func_80109854_eye_sore(void) {
    s8 i;
    EyeSoreObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        slot = &D_8010B498_eye_sore[i];
        obj = omAddObj(0x2BC, 4, 1, -1, func_80109478_eye_sore);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

typedef struct EyeSoreFx {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk4;
    /* 0x06 */ char unk6[0x12];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[0x5C];
} EyeSoreFx; // sizeof 0x84
extern s8 D_8010ACF0_eye_sore[];

void func_801098F8_eye_sore(omObjData *obj) {
    EyeSoreFx *fx;
    EyeSoreAi *ai;
    EyeSoreLane *lane;
    EyeSoreEye *e;
    u8 id;
    u8 odd;
    u8 dir;
    s16 v;
    f32 r;
    f32 s;
    f32 dist;

    id = obj->work[0];
    odd = id % 2;
    dir = odd * 2 + 1;
    r = 0.0f;
    fx = (EyeSoreFx *)&D_8010B72C_eye_sore[id];
    ai = &D_8010CA60_eye_sore[obj->work[1]];
    lane = &D_8010CBC0_eye_sore[obj->work[1]];
    e = &D_8010C938_eye_sore[id];
    if (ai->unkD < 0 || D_8010AF20_eye_sore >= 3) {
        if (e->unk6 == 0) {
            return;
        }
        e->unk6 = 5;
    }
    switch (e->unk6) {
        case 0:
            return;
        case 1:
            fx->unk18 = 0.0f;
            fx->unk1C = 1.0f;
            e->unk6++;
            e->unk0 = dir * 60 + func_80105CE4_eye_sore(60);
            e->unk0 = func_801059BC_eye_sore(ai->unk48, -e->unk0);
            if (odd == 0) {
                v = func_80105CE4_eye_sore(2);
            } else {
                v = (D_8010C938_eye_sore[id - 1].unk4 + 1) % 2;
            }
            if (v == 0) {
                r = lane->unk4 + e->unkC + func_80105CE4_eye_sore((s16)(180.0f - (lane->unk4 + e->unkC + e->unkC))) + 20.0f;
                e->unk4 = 0;
            } else {
                v = 280.0f - (lane->unk4 + 200.0f + e->unkC);
                if (v == 0) {
                    r = 280.0f;
                }
                if (v > 0) {
                    r = 280 - func_80105CE4_eye_sore(v);
                }
                if (v < 0) {
                    r = 280 - func_80105CE4_eye_sore(-v);
                }
                e->unk4 = 1;
            }
            obj->trans.x = sindf(e->unk0) * r;
            obj->trans.z = cosdf(e->unk0) * r;
            if (func_80105CE4_eye_sore(D_8010ACF0_eye_sore[ai->unk1]) == 0) {
                e->unk5 = 1;
            } else {
                e->unk5 = 0;
            }
            break;
        case 2:
            fx->unk18 += 2.0f;
            obj->trans.y -= fx->unk18;
            if (obj->trans.y < 5.0f) {
                obj->trans.y = 5.0f;
                e->unk6++;
            }
            break;
        case 3:
            fx->unk18 -= 7.0f;
            obj->trans.y += fx->unk18;
            if (obj->trans.y < 5.0f) {
                obj->trans.y = 5.0f;
                e->unk6++;
            }
            break;
        case 4:
            if (--fx->unk4 < 0) {
                fx->unk4 = func_80105CE4_eye_sore(25) + 20;
                fx->unk24 = (u8)func_80105A3C_eye_sore(360);
            }
            obj->trans.x += sindf(fx->unk24) * 1.5f;
            obj->trans.z += cosdf(fx->unk24) * 1.5f;
            break;
        case 5:
            fx->unk1C -= 0.05;
            if (fx->unk1C < 0.4) {
                e->unk10 = 0;
                e->unk11 = 0;
            }
            if (fx->unk1C < 0.05) {
                obj->trans.y = 600.0f;
                e->unk6 = 0;
                e->unkC = 30.0f;
                obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
                Hu3DModelScaleSet(obj->model[1], 0.1f, 1.0f, 0.1f);
                func_8001C258_main(obj->model[1], 4, 4);
            } else {
                e->unkC = fx->unk1C * 30.0f;
                obj->scale.x = obj->scale.y = obj->scale.z = fx->unk1C;
                Hu3DModelScaleSet(obj->model[1], fx->unk1C, 1.0f, fx->unk1C);
            }
            break;
    }
    if (e->unk6 != 5) {
        if (obj->trans.y == 5.0f) {
            Hu3DModelScaleSet(obj->model[1], 1.0f, 1.0f, 1.0f);
        } else if (obj->trans.y < 450.0f) {
            s = 1.0f - (2.0f * obj->trans.y) / 1000.0f;
            Hu3DModelScaleSet(obj->model[1], s, 1.0f, s);
            e->unk10 = 1;
        } else if (obj->trans.y < 580.0f) {
            func_8001C258_main(obj->model[1], 4, 0);
            if (e->unk11 == 0) {
                HuAudFXPlay(0x489);
                e->unk11 = 1;
            }
        }
    }
    e->unk0 = func_801059BC_eye_sore(atan2df(obj->trans.x, obj->trans.z), 0.0f);
    if (obj->trans.x < -260.0f) {
        obj->trans.x = -260.0f;
    }
    if (obj->trans.x > 260.0f) {
        obj->trans.x = 260.0f;
    }
    if (obj->trans.z < -260.0f) {
        obj->trans.z = -260.0f;
    }
    if (obj->trans.z > 260.0f) {
        obj->trans.z = 260.0f;
    }
    e->unk8 = dist = sqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z);
    if (dist < lane->unk4 + e->unkC) {
        obj->trans.x = sindf(e->unk0) * (e->unk8 + 1.0f);
        obj->trans.z = cosdf(e->unk0) * (e->unk8 + 1.0f);
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 5.0f, obj->trans.z);
}

void func_8010A0CC_eye_sore(omObjData *obj) {
    u16 index = obj->work[0];
    s32 slot = index;
    s32 type;
    EyeSoreLid18 *lid = &D_8010C938_eye_sore[obj->work[0]];
    void *data;
    u16 i;

    data = DataRead(0xA008C);
    obj->model[0] = func_8000B108_main(0xA008A, 0x2A9);
    HmfAnimCreate(HmfModelData[obj->model[0]].hmf, data, 0, "c201n_00_DEF");
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    DataClose(data);
    if (slot == 0) {
        obj->model[1] = func_8000B108_main(0x510006, 0x2B9);
        D_8010CBB8_eye_sore = obj->model[1];
    } else {
        obj->model[1] = Hu3DModelLink(D_8010CBB8_eye_sore);
    }
    obj->trans.x = 0.0f;
    obj->trans.y = 600.0f;
    obj->trans.z = 250.0f;
    obj->rot.x = 340.0f;
    func_8001C258_main(obj->model[1], 4, 4);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    type = index;
    Hu3DModelScaleSet(obj->model[1], 0.1f, 1.0f, 0.1f);
    switch (type) {
        case 0:
        case 1:
            for (i = 0; i < 2; i++) {
                func_8001C8A8_main(obj->model[i], 1);
            }
            obj->work[1] = 0;
            break;
        case 2:
        case 3:
            for (i = 0; i < 2; i++) {
                func_8001C8A8_main(obj->model[i], 2);
            }
            obj->work[1] = 1;
            break;
        case 4:
        case 5:
            for (i = 0; i < 2; i++) {
                func_8001C8A8_main(obj->model[i], 4);
            }
            obj->work[1] = 2;
            break;
        case 6:
        case 7:
            for (i = 0; i < 2; i++) {
                func_8001C8A8_main(obj->model[i], 8);
            }
            obj->work[1] = 3;
            break;
    }
    lid->unk0 = 0.0f;
    lid->state = 0;
    lid->unk5 = 0;
    lid->unk4 = 0;
    lid->unk10 = 0;
    lid->unkC = 30.0f;
    lid->unk14 = obj;
    lid->unk11 = 0;
    obj->func = func_801098F8_eye_sore;
}

void func_8010A3C0_eye_sore(void) {
    s8 i;
    EyeSoreObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 8; i++) {
        slot = &D_8010B72C_eye_sore[i];
        obj = omAddObj(0x320, 3, 2, -1, func_8010A0CC_eye_sore);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

void func_8010A464_eye_sore(void) {
    u32 i;

    if (D_8010ACF4_eye_sore == 0) {
        D_8010ACF4_eye_sore = 1;
        for (i = 0; i < 4; i++) {
            CZoomM[i] = 1627.4962f;
            CRotM[i].x = 317.99966f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = -45.0f;
            CenterM[i].z = -85.0f;
        }
    }
}

void func_8010A528_eye_sore(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010A54C_eye_sore(omObjData *obj) {
    s8 i;
    s8 j;

    if (WipeStatGet() == 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                DataClose(D_8010CC18_eye_sore[i][j]);
            }
            func_80033354_main(D_8010AF22_eye_sore[i]);
        }
        obj->func = (void (*)(omObjData *))func_8010A528_eye_sore;
    }
}

void func_8010A62C_eye_sore(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010A54C_eye_sore;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8010A684_eye_sore(omObjData *obj) {
    switch (D_8010AF20_eye_sore) {
        case 0:
            GMesCreate(7);
            D_8010AF20_eye_sore = 1;
            D_8010CA58_eye_sore = 0;
            break;
        case 1:
            if (GMesStatGet() == 0) {
                D_8010AF20_eye_sore = 2;
                GMesCreate(26, 60, 160, 28);
            }
            if (++D_8010CA58_eye_sore == 43) {
                HuAudSeqPlay(0x35);
            }
            break;
        case 2:
            D_8010CBB0_eye_sore--;
            func_8003F578_main((D_8010CBB0_eye_sore + 29) / 30);
            if (D_8010CA5A_eye_sore != 0) {
                D_8010AF6C_eye_sore += D_8010CA5A_eye_sore;
                D_8010CC11_eye_sore += D_8010CA5A_eye_sore;
                D_8010CA5A_eye_sore = 0;
                func_80108D3C_eye_sore();
            }
            if (D_8010CBB0_eye_sore == 0 || D_8010CC11_eye_sore >= 3) {
                func_8003F5C0_main();
                GMesCreate(18);
                HuAudSeqFadeOut(120);
                D_8010CBB0_eye_sore = 0;
                D_8010AF20_eye_sore = 3;
            }
            break;
        case 3:
            if (GMesStatGet() == 0) {
                if (++D_8010CBB0_eye_sore >= 15) {
                    func_80108BBC_eye_sore();
                    if (D_8010CC10_eye_sore != 0) {
                        HuAudSeqPlay(0x6C);
                        D_8010CBB0_eye_sore = 144;
                    } else {
                        HuAudSeqPlay(0x65);
                        D_8010CBB0_eye_sore = 98;
                    }
                    D_8010AF20_eye_sore = 4;
                }
            }
            break;
        case 4:
            if (--D_8010CBB0_eye_sore <= 0) {
                WipeCreateOut(0, 20);
                obj->func = func_8010A54C_eye_sore;
            }
            break;
    }
}

void func_8010A8EC_eye_sore(omObjData *obj) {
    D_8010AF20_eye_sore = 0;
    D_8010CBB0_eye_sore = 1800;
    D_8010CA5A_eye_sore = 0;
    D_8010CC11_eye_sore = 0;
    D_8010AF6C_eye_sore = 0;
    D_8010CC10_eye_sore = 0;
    func_8010A464_eye_sore();
    func_80106210_eye_sore();
    func_80108AAC_eye_sore();
    func_80109854_eye_sore();
    func_8010A3C0_eye_sore();
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010A684_eye_sore;
}

void func_8010A97C_eye_sore(void) {
}

void func_8010A984_eye_sore(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 4;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(4);
    func_8000B710_main(4);
    for (i = 0; i < 4; i++) {
        ScissorSet(i, D_8010ACF8_eye_sore[i].scissor[0], D_8010ACF8_eye_sore[i].scissor[1], D_8010ACF8_eye_sore[i].scissor[2], D_8010ACF8_eye_sore[i].scissor[3]);
        ViewportSet(i, D_8010ACF8_eye_sore[i].viewport[0], D_8010ACF8_eye_sore[i].viewport[1], D_8010ACF8_eye_sore[i].viewport[2], D_8010ACF8_eye_sore[i].viewport[3], D_8010ACF8_eye_sore[i].viewport[4], D_8010ACF8_eye_sore[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010ACF8_eye_sore[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010AAF8_eye_sore(void) {
    Hu3DAnimInit(50);
    func_800142A0_main(50);
    omInitObjMan(60, 0);
    func_8004A208_main();
    func_8010A984_eye_sore();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightDirSet(0, -33.0f, 0.0f, 115.0f);
    HmfLightDirSet(1, -33.0f, 0.0f, 115.0f);
    HmfLightDirSet(2, -33.0f, 0.0f, 115.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(&D_8010AF0C_eye_sore, 0);
    func_80045010_main(&D_8010AF0C_eye_sore, 1);
    omAddObj(1000, 0, 0, -1, func_8010A8EC_eye_sore);
    omAddObj(1000, 0, 0, -1, func_8010A62C_eye_sore);
    func_80105A74_eye_sore();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_30_eye_sore/270EF0", D_8010AF0C_eye_sore);
