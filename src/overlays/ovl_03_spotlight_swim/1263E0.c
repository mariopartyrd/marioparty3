#include "common.h"

void func_8010CB78_spotlight_swim(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010C550_spotlight_swim(omObjData *obj);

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
extern CoconutConkWork D_8010D480_spotlight_swim[50];

extern omObjData *D_8010D504_spotlight_swim;
void func_80106350_spotlight_swim(omObjData *);

extern omObjData *D_8010DCC0_spotlight_swim;
void func_801065C4_spotlight_swim(omObjData *);

extern omObjData *D_8010DB34_spotlight_swim;
void func_8010B828_spotlight_swim(omObjData *);

void func_80106150_spotlight_swim(omObjData *);

void func_8010C25C_spotlight_swim(omObjData *);

extern s32 D_8010D2F0_spotlight_swim;
extern u32 *D_8010D2F8_spotlight_swim[];
extern u32 D_8010D47C_spotlight_swim;
extern u32 D_8010D448_spotlight_swim;

extern s8 D_8010D343_spotlight_swim;
void func_80105C04_spotlight_swim(s32, s16);

extern s16 D_8010D3B0_spotlight_swim[];
extern s16 D_8010CCF4_spotlight_swim[];

void func_801061DC_spotlight_swim(omObjData *);

void func_8010AAB8_spotlight_swim(omObjData *);
typedef struct SpotlightSwimObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 index;
    /* 0x06 */ char unk06[0x7E];
} SpotlightSwimObjSlot84; // sizeof 0x84
extern SpotlightSwimObjSlot84 D_8010D924_spotlight_swim[];

extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern const s16 D_8010D2E0_spotlight_swim[];
void func_8010C900_spotlight_swim(omObjData *obj);
void func_8010C588_spotlight_swim(omObjData *obj);
void func_8010CA08_spotlight_swim(void);
void func_80105A3C_spotlight_swim(void);

void func_80108AD8_spotlight_swim(omObjData *);
extern omObjData *D_8010D348_spotlight_swim;
extern u8 D_8010D3CD_spotlight_swim;
extern u8 D_8010D44C_spotlight_swim;
extern omObjData *D_8010D588_spotlight_swim;

extern f32 D_8010D380_spotlight_swim[];
extern f32 D_8010D38C_spotlight_swim[];
extern s8 D_8010D39B_spotlight_swim[];

void func_8010A328_spotlight_swim(omObjData *);

void func_8010C484_spotlight_swim(void);
void func_80109E08_spotlight_swim(void);
void func_8010C5E0_spotlight_swim(omObjData *);
extern s8 D_8010EE48_spotlight_swim;
extern s16 D_8010D364_spotlight_swim;
extern s8 D_8010D366_spotlight_swim;
extern s8 D_8010D3AC_spotlight_swim;

typedef struct SpotlightSwimTimer {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ u16 count;
    /* 0x06 */ u16 tick;
} SpotlightSwimTimer;
extern f32 D_8010D338_spotlight_swim[];
extern u16 D_8010D508_spotlight_swim;
extern u16 D_8010D50A_spotlight_swim;

extern SpotlightSwimObjSlot84 D_8010D60C_spotlight_swim[];
extern u8 D_8010D320_spotlight_swim[];
extern u8 D_8010D340_spotlight_swim[];
void func_80109C1C_spotlight_swim(omObjData *obj);

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010D1D4_spotlight_swim[];

void func_801059A0_spotlight_swim(void) {
    func_8010CB78_spotlight_swim();
}

f32 func_801059BC_spotlight_swim(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

void func_80105A3C_spotlight_swim(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010D480_spotlight_swim; i < 50; i++, work++) {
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

void func_80105B04_spotlight_swim(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105B7C_spotlight_swim(s32 sound, s16 channel) {
    if (D_8010D3B0_spotlight_swim[channel] != -1) {
        HuAudFXStop(D_8010D3B0_spotlight_swim[channel]);
    }
    D_8010D3B0_spotlight_swim[channel] = func_8004AC98_main(D_8010CCF4_spotlight_swim[(s16)sound], channel);
}

void func_80105C04_spotlight_swim(s32 sound, s16 channel) {
    if (D_8010D3B0_spotlight_swim[channel] != -1) {
        HuAudFXStop(D_8010D3B0_spotlight_swim[channel]);
    }
    D_8010D3B0_spotlight_swim[channel] = ((s16(*)(s32, s16))func_8004ACE0_main)(D_8010CCF4_spotlight_swim[(s16)sound], channel);
}

s32 func_80105C8C_spotlight_swim(s32 arg0) {
    return (s32)(rand8() & 0xFF) % arg0;
}

void func_80105CE0_spotlight_swim(omObjData *obj, u16 motion, s16 attr) {
    if (motion < 10) {
        func_8001C5B4_main(obj->model[0], obj->motion[motion]);
        func_8001C814_main(obj->model[0], attr, attr);
    }
}

void func_80105D4C_spotlight_swim(omObjData *obj, u16 motion, s16 start, s16 end, s16 attr) {
    if (motion < 10) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
    }
}

s32 func_80105DC8_spotlight_swim(omObjData *obj) {
    f32 angle = obj->rot.y;

    if (angle != 0.0f) {
        if (angle < 180.0f) {
            obj->rot.y = func_801059BC_spotlight_swim(angle, -7.0f);
            if (obj->rot.y > 350.0f) {
                obj->rot.y = 0.0f;
            }
        } else {
            obj->rot.y = func_801059BC_spotlight_swim(angle, 7.0f);
            if (obj->rot.y < 10.0f) {
                obj->rot.y = 0.0f;
            }
        }
        return 1;
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80105E9C_spotlight_swim);

void func_80106148_spotlight_swim(void) {
}

void func_80106150_spotlight_swim(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x240000, 0x299);
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_80106148_spotlight_swim;
}

void func_801061A0_spotlight_swim(void) {
    D_8010D480_spotlight_swim[0].obj = omAddObj(500, 1, 0, -1, func_80106150_spotlight_swim);
}

void func_801061DC_spotlight_swim(omObjData *obj) {
    SpotlightSwimTimer *timer = (SpotlightSwimTimer *)&D_8010D504_spotlight_swim;

    D_8010D50A_spotlight_swim++;
    if ((s16)D_8010D50A_spotlight_swim >= 30) {
        D_8010D508_spotlight_swim++;
        D_8010D50A_spotlight_swim = 0;
    }
    switch (timer->count & 1) {
        case 0:
            obj->trans.y += 0.5f;
            obj->trans.z -= 0.5f;
            if (D_8010D343_spotlight_swim != 7) {
                D_8010D338_spotlight_swim[0] += 0.5f;
                D_8010D348_spotlight_swim->trans.z -= 0.5f;
            }
            break;
        case 1:
            obj->trans.y -= 0.5f;
            obj->trans.z += 0.5f;
            if (D_8010D343_spotlight_swim != 7) {
                D_8010D338_spotlight_swim[0] -= 0.5f;
                D_8010D348_spotlight_swim->trans.z += 0.5f;
            }
            break;
    }
    obj->trans.x -= 4.0f;
    if (obj->trans.x == -254.0f) {
        obj->trans.x = 250.0f;
    }
}

void func_80106350_spotlight_swim(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x240001, 0xA9);
    obj->trans.x = 250.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -50.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_801061DC_spotlight_swim;
}

void func_801063E4_spotlight_swim(void) {
    D_8010D504_spotlight_swim = omAddObj(600, 1, 0, -1, func_80106350_spotlight_swim);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80106420_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801065C4_spotlight_swim);

void func_80106754_spotlight_swim(void) {
    D_8010DCC0_spotlight_swim = omAddObj(1200, 5, 3, -1, func_801065C4_spotlight_swim);
}

void func_80106790_spotlight_swim(omObjData *obj) {
    if (obj->work[2] == 0 && D_8010D343_spotlight_swim == 1) {
        func_80105C04_spotlight_swim(3, (s16)obj->work[0]);
    }
    obj->work[2] = (obj->work[2] + 1) % 10;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80106808_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801069BC_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80106BC8_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80106EB0_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801072C4_spotlight_swim);

void func_8010755C_spotlight_swim(omObjData *obj) {
    f32 dx;
    f32 dz;
    s8 i;

    for (i = 0; i < 3; i++) {
        dx = func_80105C8C_spotlight_swim(30) + 15;
        if (func_80105C8C_spotlight_swim(2) != 0) {
            dx = 0.0f - dx;
        }
        dz = func_80105C8C_spotlight_swim(30) + 15;
        if (func_80105C8C_spotlight_swim(2) != 0) {
            dz = 0.0f - dz;
        }
        D_8010D380_spotlight_swim[i] = dx + obj->trans.x;
        D_8010D38C_spotlight_swim[i] = dz + obj->trans.z;
        D_8010D39B_spotlight_swim[i] = 1;
    }
}

s32 func_80107674_spotlight_swim(omObjData *obj) {
    if ((D_800CBB6E_main[obj->work[3]] < 3 && obj->trans.x <= -450.0f) || (D_800CBB6E_main[obj->work[3]] >= 4 && 450.0f <= obj->trans.x)) {
        D_8010D320_spotlight_swim[9] |= 1;
        return 0;
    }
    return 1;
}

s32 func_80107710_spotlight_swim(omObjData *obj) {
    if ((D_800D20A1_main[obj->work[3]] >= 4 && obj->trans.z <= -450.0f) || (D_800D20A1_main[obj->work[3]] < 3 && 260.0f <= obj->trans.z)) {
        D_8010D320_spotlight_swim[9] |= 2;
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801077AC_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801079FC_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80107C10_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010846C_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010881C_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80108AD8_spotlight_swim);

void func_80109088_spotlight_swim(void) {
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
    obj = omAddObj(0x2BC, 9, 10, -1, func_80108AD8_spotlight_swim);
    D_8010D348_spotlight_swim = obj;
    obj->work[0] = type;
    D_8010D588_spotlight_swim = obj;
    D_8010D3CD_spotlight_swim = ((u8 *)obj->work)[3];
    D_8010D44C_spotlight_swim = GwPlayer[obj->work[0]].chr;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109194_spotlight_swim);

typedef struct SpotlightWander {
    /* 0x00 */ s8 level;
    /* 0x01 */ u8 pad1;
    /* 0x02 */ s8 timerX;
    /* 0x03 */ s8 limitX;
    /* 0x04 */ s8 stickX;
    /* 0x05 */ s8 timerY;
    /* 0x06 */ s8 limitY;
    /* 0x07 */ s8 stickY;
} SpotlightWander;
extern SpotlightWander D_8010D308_spotlight_swim[];

void func_8010932C_spotlight_swim(omObjData *obj) {
    SpotlightWander *w = &D_8010D308_spotlight_swim[obj->work[1]];

    if (++w->timerX >= w->limitX) {
        w->timerX = 0;
        w->limitX = func_80105C8C_spotlight_swim(20) + 20;
        w->stickX = func_80105C8C_spotlight_swim(2) == 0 ? -10 : 10;
        w->stickX = func_80105C8C_spotlight_swim(w->level + 4) != 0 ? w->stickX : 0;
    }
    if (++w->timerY >= w->limitY) {
        w->timerY = 0;
        w->limitY = func_80105C8C_spotlight_swim(20) + 20;
        w->stickY = func_80105C8C_spotlight_swim(2) == 0 ? -10 : 10;
        w->stickY = func_80105C8C_spotlight_swim(w->level + 4) != 0 ? w->stickY : 0;
    }
    D_800CBB6E_main[obj->work[3]] = w->stickX;
    D_800D20A1_main[obj->work[3]] = w->stickY;
}

void func_80109468_spotlight_swim(omObjData *obj, f32 x, f32 y) {
    if (x + 3.0f < obj->trans.x) {
        D_800CBB6E_main[obj->work[3]] = -10;
    }
    if (obj->trans.x < x - 3.0f) {
        D_800CBB6E_main[obj->work[3]] = 10;
    }
    if (y + 3.0f < obj->trans.y) {
        D_800D20A1_main[obj->work[3]] = 10;
    }
    if (obj->trans.y < y - 3.0f) {
        D_800D20A1_main[obj->work[3]] = -10;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109558_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109690_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801098A8_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109A94_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109C1C_spotlight_swim);

void func_80109E08_spotlight_swim(void) {
    SpotlightSwimObjSlot84 *slot;
    omObjData *obj;
    u16 player = 0;
    s32 n = 0;
    s16 i;
    u8 group;

    for (i = 0; i < 4; i++) {
        group = GwPlayer[i].group;
        if (group != 0) {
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
            slot = &D_8010D60C_spotlight_swim[n];
            obj = omAddObj(0x320, 4, 1, -1, func_80109C1C_spotlight_swim);
            obj->work[0] = player;
            slot->obj = obj;
            slot->index = n;
            obj->work[1] = slot->index;
            D_8010D320_spotlight_swim[n] = obj->work[0];
            D_8010D340_spotlight_swim[n] = GwPlayer[obj->work[0]].chr;
            n++;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109F60_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010A328_spotlight_swim);

typedef struct SpotlightSwimPlayerSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 index;
    /* 0x06 */ char pad06[0x7E];
} SpotlightSwimPlayerSlot;
extern SpotlightSwimPlayerSlot D_8010D798_spotlight_swim[];

void func_8010A670_spotlight_swim(void) {
    SpotlightSwimPlayerSlot *slot;
    omObjData *obj;
    u8 type = 0;
    s32 count = 0;
    s16 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group != 0) {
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
            slot = &D_8010D798_spotlight_swim[count];
            obj = omAddObj(0x384, 8, 7, -1, func_8010A328_spotlight_swim);
            obj->work[0] = type;
            slot->obj = obj;
            slot->index = count;
            obj->work[1] = slot->index;
            count++;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010A7AC_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010AAB8_spotlight_swim);

void func_8010ADF8_spotlight_swim(void) {
    s16 i;
    SpotlightSwimObjSlot84 *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D924_spotlight_swim[i];
        obj = omAddObj(0x3E8, 5, 5, -1, func_8010AAB8_spotlight_swim);
        slot->obj = obj;
        obj->work[0] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010AE9C_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010B828_spotlight_swim);

void func_8010BA30_spotlight_swim(void) {
    D_8010DB34_spotlight_swim = omAddObj(1300, 5, 5, -1, func_8010B828_spotlight_swim);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010BA6C_spotlight_swim);

void func_8010BD10_spotlight_swim(void) {
    u32 *dst = D_8010D2F8_spotlight_swim[D_8010D2F0_spotlight_swim];
    u32 i;

    for (i = 0; i < 0x35C0; i++) {
        *dst++ = D_8010D47C_spotlight_swim | D_8010D448_spotlight_swim;
    }
}

s32 func_8010BD5C_spotlight_swim(void) {
    u32 *dst = D_8010D2F8_spotlight_swim[D_8010D2F0_spotlight_swim];
    u32 i;
    s32 result;

    for (i = 0; i < 0x4B00; i++) {
        *dst++ = D_8010D47C_spotlight_swim | D_8010D448_spotlight_swim;
    }
    if (D_8010D47C_spotlight_swim < 8) {
        D_8010D47C_spotlight_swim = 0;
        result = 1;
    } else {
        D_8010D47C_spotlight_swim -= 8;
        result = 0;
    }
    return result;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010BDE0_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010BFD0_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010C094_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010C25C_spotlight_swim);

void func_8010C444_spotlight_swim(void) {
    omObjData *obj = omAddObj(1100, 1, 0, -1, func_8010C25C_spotlight_swim);

    obj->work[0] = 0;
    D_8010D480_spotlight_swim[12].obj = obj;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010C484_spotlight_swim);

void func_8010C52C_spotlight_swim(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010C550_spotlight_swim(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010C52C_spotlight_swim;
    }
}

void func_8010C588_spotlight_swim(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010C550_spotlight_swim;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010C5E0_spotlight_swim);

void func_8010C900_spotlight_swim(omObjData *obj) {
    s8 i;

    D_8010EE48_spotlight_swim = 0;
    D_8010D364_spotlight_swim = 0;
    for (i = 0; i < 8; i++) {
        D_8010D3B0_spotlight_swim[i] = -1;
    }
    D_8010D366_spotlight_swim = 0;
    D_8010D3AC_spotlight_swim = func_80105C8C_spotlight_swim(6);
    D_8010D47C_spotlight_swim = 0x98;
    D_8010D448_spotlight_swim = 0x2000;
    func_8010C484_spotlight_swim();
    func_801061A0_spotlight_swim();
    func_801063E4_spotlight_swim();
    func_80109088_spotlight_swim();
    func_80109E08_spotlight_swim();
    func_8010A670_spotlight_swim();
    func_8010ADF8_spotlight_swim();
    func_8010C444_spotlight_swim();
    func_8010BA30_spotlight_swim();
    func_80106754_spotlight_swim();
    WipeCreateIn(0xFF, 0x10);
    obj->func = func_8010C5E0_spotlight_swim;
}

void func_8010CA00_spotlight_swim(void) {
}

void func_8010CA08_spotlight_swim(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 1;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    func_8000B710_main(1);
    for (i = 0; i < 1; i++) {
        ScissorSet(i, D_8010D1D4_spotlight_swim[i].scissor[0], D_8010D1D4_spotlight_swim[i].scissor[1], D_8010D1D4_spotlight_swim[i].scissor[2], D_8010D1D4_spotlight_swim[i].scissor[3]);
        ViewportSet(i, D_8010D1D4_spotlight_swim[i].viewport[0], D_8010D1D4_spotlight_swim[i].viewport[1], D_8010D1D4_spotlight_swim[i].viewport[2], D_8010D1D4_spotlight_swim[i].viewport[3], D_8010D1D4_spotlight_swim[i].viewport[4], D_8010D1D4_spotlight_swim[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010D1D4_spotlight_swim[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010CB78_spotlight_swim(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x32, 0);
    func_8004A208_main();
    func_8010CA08_spotlight_swim();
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
    func_80045010_main(D_8010D2E0_spotlight_swim, 0);
    func_80045010_main(D_8010D2E0_spotlight_swim, 1);
    omAddObj(0x5DC, 0, 0, -1, func_8010C900_spotlight_swim);
    omAddObj(0x5DC, 0, 0, -1, func_8010C588_spotlight_swim);
    func_80105A3C_spotlight_swim();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", D_8010D2E0_spotlight_swim);
