#include "common.h"

typedef struct SpotSwimSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 index;
    /* 0x06 */ char unk06[0x7E];
} SpotSwimSlot; // sizeof 0x84
void func_8010A328_spotlight_swim(omObjData *);
extern SpotSwimSlot D_8010D798_spotlight_swim[];

void func_8010C900_spotlight_swim(omObjData *obj);
void func_8010CA08_spotlight_swim(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_8010D2E0_spotlight_swim;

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

typedef struct SpotSwimWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 mode;
    /* 0x06 */ s16 dir;
    /* 0x08 */ s16 state;
    /* 0x0A */ s16 timer;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ f32 speed;
    /* 0x1C */ f32 vx;
    /* 0x20 */ f32 vz;
    /* 0x24 */ char unk24[0x20];
    /* 0x44 */ f32 px;
    /* 0x48 */ f32 py;
    /* 0x4C */ f32 pz;
} SpotSwimWork;
extern SpotSwimWork D_8010DB34_spotlight_swim;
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
    D_8010D3B0_spotlight_swim[channel] = func_8004ACE0_main(D_8010CCF4_spotlight_swim[(s16)sound], channel);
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80105DC8_spotlight_swim);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801061DC_spotlight_swim);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010755C_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80107674_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80107710_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801077AC_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801079FC_spotlight_swim);

typedef struct SpotSwimAi {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ char unk6[2];
    /* 0x08 */ f32 unk8;
} SpotSwimAi;

extern SpotSwimAi D_8010D328_spotlight_swim;
extern u8 D_8010CCFC_spotlight_swim[][2];
extern s16 D_8010CD0C_spotlight_swim[];
extern s16 D_8010CD2C_spotlight_swim[];
extern u8 D_8010CD4C_spotlight_swim[];
extern s8 D_8010D34E_spotlight_swim;
extern s16 D_8010D364_spotlight_swim;
extern s16 D_8010D368_spotlight_swim[];
extern s8 D_8010D378_spotlight_swim;
extern s8 D_8010D478_spotlight_swim;
extern f32 D_8010D3C0_spotlight_swim[];
void func_80106808_spotlight_swim(omObjData *);

void func_80107C10_spotlight_swim(omObjData *obj) {
    s8 edge;
    s8 hi;
    s8 lo;
    s8 mid;
    s16 maxA;
    s16 minA;
    s16 i;
    s16 r;
    f32 a;

    edge = 0;
    hi = 0;
    lo = 0;
    mid = 0;
    maxA = 0;
    minA = 540;
    for (i = 0; i < 3; i++) {
        a = D_8010D3C0_spotlight_swim[i];
        if (a < 180.0f) {
            a += 360.0f;
        }
        if (a < minA) {
            minA = a;
        }
        if (maxA < a) {
            maxA = a;
        }
        if (D_8010D368_spotlight_swim[i] < 24) {
            lo++;
        }
        if (D_8010D368_spotlight_swim[i] < 39) {
            mid++;
        }
        if (D_8010D368_spotlight_swim[i] >= 107) {
            hi++;
        }
    }
    if (obj->trans.x <= -350.0f) {
        edge |= 1;
    } else if (obj->trans.x >= 350.0f) {
        edge |= 2;
    }
    if (obj->trans.z <= -350.0f) {
        edge |= 4;
    } else if (obj->trans.z >= 160.0f) {
        edge |= 8;
    }
    if (D_8010D378_spotlight_swim == 0 && (edge == 5 || edge == 6 || edge == 9 || edge == 10)) {
        D_8010D378_spotlight_swim = 1;
        r = func_80105C8C_spotlight_swim(2);
        switch (edge) {
            case 5:
                break;
            case 6:
                r += 4;
                break;
            case 9:
                r += 6;
                break;
            case 10:
                r += 2;
                break;
        }
        D_8010D34E_spotlight_swim = D_8010CCFC_spotlight_swim[r][0];
        D_8010D328_spotlight_swim.unk3 = D_8010CCFC_spotlight_swim[r][1];
    }
    if (obj->trans.x >= -150.0f && obj->trans.x <= 150.0f) {
        if (obj->trans.z >= -200.0f && obj->trans.z <= 10.0f) {
            if (mid >= 2 && D_8010D328_spotlight_swim.unk5 != 0) {
                D_8010D378_spotlight_swim = 0;
                D_8010D328_spotlight_swim.unk5 = 2;
            }
        }
    }
    if (D_8010D328_spotlight_swim.unk4 == 0) {
        if ((mid == 3 && lo == 2) || (mid == 3 && D_8010D328_spotlight_swim.unk1 == mid)) {
            r = func_80105C8C_spotlight_swim(250);
            r += func_80105C8C_spotlight_swim(250);
            if (D_8010D364_spotlight_swim >= 451) {
                r >>= 1;
            }
            if (r < D_8010CD4C_spotlight_swim[D_8010D328_spotlight_swim.unk0]) {
                D_8010D328_spotlight_swim.unk4 = 1;
                func_80106808_spotlight_swim(obj);
                func_80105C04_spotlight_swim(0, obj->work[0]);
            }
        }
    } else if (D_8010D328_spotlight_swim.unk4 == 1) {
        if (hi > 0 && D_8010D328_spotlight_swim.unk0 >= 2) {
            D_8010D328_spotlight_swim.unk4 = 2;
            func_80106808_spotlight_swim(obj);
            D_8010D478_spotlight_swim = 1;
            func_80105C04_spotlight_swim(2, obj->work[0]);
        }
    }
    switch (D_8010D328_spotlight_swim.unk5) {
        case 0:
            if ((s16)func_80105C8C_spotlight_swim(100) < 10 || D_8010D328_spotlight_swim.unk1 != 0) {
                D_8010D328_spotlight_swim.unk5 = 1;
            }
            break;
        case 1:
            if (D_8010D378_spotlight_swim != 0) {
                if (edge == 0) {
                    D_8010D378_spotlight_swim = 0;
                }
            } else {
                r = func_80105C8C_spotlight_swim(100);
                if (r < 5 || D_8010D328_spotlight_swim.unk1 == 1 || D_8010D328_spotlight_swim.unk1 == 2) {
                    D_8010D34E_spotlight_swim = func_80105C8C_spotlight_swim(15);
                    D_8010D328_spotlight_swim.unk3 = func_80105C8C_spotlight_swim(2);
                } else if (r >= 85) {
                    D_8010D328_spotlight_swim.unk5 = 0;
                }
                if (obj->trans.x <= -420.0f || obj->trans.x >= 420.0f) {
                    D_8010D328_spotlight_swim.unk8 = func_80105C8C_spotlight_swim(2) == 0 ? 180.0f : 0.0f;
                    D_8010D328_spotlight_swim.unk5 = 0;
                }
                if (obj->trans.z <= -420.0f || obj->trans.z >= 230.0f) {
                    D_8010D328_spotlight_swim.unk8 = func_80105C8C_spotlight_swim(2) != 0 ? 90.0f : 270.0f;
                    D_8010D328_spotlight_swim.unk5 = 0;
                }
            }
            a = func_801059BC_spotlight_swim(atan2df(D_8010CD0C_spotlight_swim[D_8010D34E_spotlight_swim] - obj->trans.x, D_8010CD2C_spotlight_swim[D_8010D34E_spotlight_swim] - obj->trans.z), 0.0f);
            if (D_8010D328_spotlight_swim.unk3 != 0) {
                D_8010D328_spotlight_swim.unk8 = func_801059BC_spotlight_swim(a, 90.0f);
            } else {
                D_8010D328_spotlight_swim.unk8 = func_801059BC_spotlight_swim(a, 270.0f);
            }
            break;
        case 2:
            D_8010D328_spotlight_swim.unk8 = ((minA + maxA + 360) >> 1) % 360;
            if (obj->trans.x <= -420.0f || obj->trans.x >= 420.0f) {
                D_8010D328_spotlight_swim.unk8 = func_80105C8C_spotlight_swim(2) == 0 ? 180.0f : 0.0f;
                D_8010D328_spotlight_swim.unk5 = 0;
            }
            if (obj->trans.z <= -420.0f || obj->trans.z >= 230.0f) {
                D_8010D328_spotlight_swim.unk8 = func_80105C8C_spotlight_swim(2) != 0 ? 90.0f : 270.0f;
                D_8010D328_spotlight_swim.unk5 = 0;
            }
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010846C_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010881C_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80108AD8_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109088_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109194_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010932C_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109468_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109558_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109690_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_801098A8_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109A94_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109C1C_spotlight_swim);

void func_80109C1C_spotlight_swim(omObjData *);
extern SpotSwimSlot D_8010D60C_spotlight_swim[];
extern u8 D_8010D320_spotlight_swim[];
extern u8 D_8010D340_spotlight_swim[];

void func_80109E08_spotlight_swim(void) {
    u16 type = 0;
    s32 j = 0;
    s16 i;
    SpotSwimSlot *slot;
    omObjData *obj;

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
            slot = &D_8010D60C_spotlight_swim[j];
            obj = omAddObj(800, 4, 1, -1, func_80109C1C_spotlight_swim);
            obj->work[0] = type;
            slot->obj = obj;
            obj->work[1] = slot->index = j;
            D_8010D320_spotlight_swim[j] = obj->work[0];
            D_8010D340_spotlight_swim[j] = GwPlayer[obj->work[0]].chr;
            j++;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_80109F60_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010A328_spotlight_swim);

void func_8010A670_spotlight_swim(void) {
    u16 type = 0;
    s16 i;
    s32 j = 0;
    SpotSwimSlot *slot;
    omObjData *obj;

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
            slot = &D_8010D798_spotlight_swim[j];
            obj = omAddObj(900, 8, 7, -1, func_8010A328_spotlight_swim);
            obj->work[0] = type;
            slot->obj = obj;
            slot->index = j;
            obj->work[1] = (s16)j;
            j++;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010A7AC_spotlight_swim);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010AAB8_spotlight_swim);

extern CoconutConkWork D_8010D924_spotlight_swim[];
void func_8010AAB8_spotlight_swim(omObjData *obj);

void func_8010ADF8_spotlight_swim(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D924_spotlight_swim[i];
        obj = omAddObj(1000, 5, 5, -1, func_8010AAB8_spotlight_swim);
        slot->obj = obj;
        obj->work[0] = i;
    }
}

extern s16 D_8010DB38_spotlight_swim;
extern s8 D_8010EE48_spotlight_swim;
extern s8 D_8010D2F4_spotlight_swim;
extern s8 D_8010D478_spotlight_swim;
extern f32 D_8010D338_spotlight_swim[];
extern omObjData *D_8010D348_spotlight_swim;
extern f32 D_8010D450_spotlight_swim[6];
extern s8 D_8010CD50_spotlight_swim[][9];
void func_80106EB0_spotlight_swim(omObjData *);

void func_8010AE9C_spotlight_swim(omObjData *obj) {
    SpotSwimWork *w = &D_8010DB34_spotlight_swim;

    if (D_8010EE48_spotlight_swim == 5) {
        D_8010DB38_spotlight_swim = 1;
    } else if (D_8010D2F4_spotlight_swim == 7) {
        w->mode = 2;
    }
    if (w->mode == 1) {
        if (obj->trans.y == 920.0f) {
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[1], 4, 0);
            obj->trans.x = D_8010D348_spotlight_swim->trans.x;
            obj->trans.z = D_8010D348_spotlight_swim->trans.z;
            w->dir = (obj->trans.x > 0.0f) ? 0 : 1;
            w->speed = 20.0f;
        }
        switch (w->state) {
            case 0:
                if (++w->timer >= 30) {
                    w->state = 1;
                    w->timer = 0;
                    HuAudFXPlay(0x319);
                }
                break;
            case 1:
                w->timer++;
                if (obj->trans.y >= 340.0f) {
                    obj->trans.y -= w->speed;
                } else if (obj->trans.y >= 140.0f) {
                    w->speed -= 1.0f;
                    obj->trans.y -= w->speed;
                } else {
                    obj->trans.y = 140.0f;
                    w->timer = 0;
                    w->state = 2;
                    w->speed = 0.0f;
                    if (D_8010D348_spotlight_swim->work[1] == 4 || D_8010D348_spotlight_swim->work[1] == 5) {
                        func_80105D4C_spotlight_swim(D_8010D348_spotlight_swim, 7, 15, 15, 1);
                    } else {
                        func_80105D4C_spotlight_swim(D_8010D348_spotlight_swim, 7, 0, 15, 0);
                    }
                    D_8010D343_spotlight_swim = 7;
                }
                break;
            case 2:
                if (++w->timer >= 10) {
                    w->state = 3;
                }
                break;
            case 3:
                obj->trans.y += w->speed;
                D_8010D338_spotlight_swim[0] += w->speed;
                if (w->dir) {
                    obj->rot.y = func_801059BC_spotlight_swim(obj->rot.y, 1.0f);
                    D_8010D348_spotlight_swim->rot.y = func_801059BC_spotlight_swim(D_8010D348_spotlight_swim->rot.y, 1.0f);
                } else {
                    obj->rot.y = func_801059BC_spotlight_swim(obj->rot.y, -1.0f);
                    D_8010D348_spotlight_swim->rot.y = func_801059BC_spotlight_swim(D_8010D348_spotlight_swim->rot.y, -1.0f);
                }
                if (obj->trans.y <= 245.0f) {
                    w->speed += 2.0f;
                } else if (obj->trans.y >= 355.0f) {
                    w->speed -= 2.0f;
                }
                if (obj->trans.y >= 460.0f) {
                    w->state = 4;
                    w->speed = 0.0f;
                    w->timer = 0;
                }
                break;
            case 4:
                if (w->dir) {
                    obj->trans.x += w->vx;
                    D_8010D348_spotlight_swim->trans.x += w->vx;
                } else {
                    obj->trans.x -= w->vx;
                    D_8010D348_spotlight_swim->trans.x -= w->vx;
                }
                obj->trans.z += w->vz;
                D_8010D348_spotlight_swim->trans.z += w->vz;
                obj->trans.y += w->speed;
                D_8010D338_spotlight_swim[0] += w->speed;
                w->speed += 0.2;
                if (++w->timer < 31) {
                    w->vx += 0.5f;
                    w->vz += 1.8f;
                }
                if (obj->trans.z > 1400.0f) {
                    w->state = 5;
                }
                break;
        }
        Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    }
    if (w->mode == 2) {
        switch (w->state) {
            case 0:
                func_8001C258_main(obj->model[2], 4, 0);
                w->px = D_8010D348_spotlight_swim->trans.x;
                w->pz = D_8010D348_spotlight_swim->trans.z;
                D_8010D450_spotlight_swim[0] = w->px;
                D_8010D450_spotlight_swim[1] = w->pz + 95.0f;
                D_8010D450_spotlight_swim[2] = w->px + 85.0f;
                D_8010D450_spotlight_swim[3] = w->pz + 55.0f;
                D_8010D450_spotlight_swim[4] = w->px - 85.0f;
                D_8010D450_spotlight_swim[5] = w->pz + 55.0f;
                w->state = 1;
                break;
            case 1:
                CRotM->x += 0.6f;
                if (++w->timer >= 20) {
                    w->state = 2;
                    w->timer = 0;
                }
                break;
            case 2:
                w->py -= w->speed;
                w->speed += 3.5f;
                if (w->py < -260.0f) {
                    w->py = -260.0f;
                    w->state = 3;
                    func_8001C6A8_main(D_8010D348_spotlight_swim->model[1], 0.0f);
                    Hu3DModelScaleSet(D_8010D348_spotlight_swim->model[1], 0.8f, 1.2f, 1.0f);
                    Hu3DModelRotSet(D_8010D348_spotlight_swim->model[1], 0.0f, 0.0f, 0.0f);
                    func_8001C6A8_main(D_8010D348_spotlight_swim->model[2], 0.0f);
                    Hu3DModelScaleSet(D_8010D348_spotlight_swim->model[2], 0.8f, 1.2f, 1.0f);
                    Hu3DModelRotSet(D_8010D348_spotlight_swim->model[2], 0.0f, 50.0f, 0.0f);
                    func_8001C6A8_main(D_8010D348_spotlight_swim->model[3], 0.0f);
                    Hu3DModelScaleSet(D_8010D348_spotlight_swim->model[3], 0.8f, 1.2f, 1.0f);
                    Hu3DModelRotSet(D_8010D348_spotlight_swim->model[3], 0.0f, 310.0f, 0.0f);
                    HuAudFXPlay(0x315);
                    D_8010D478_spotlight_swim = 1;
                    if (!(GwPlayer[D_8010D348_spotlight_swim->work[0]].stat & 1)) {
                        omVibrate(D_8010D348_spotlight_swim->work[0], 2, 2, 20);
                    }
                }
                break;
            case 3:
                w->py += 1.0f;
                if (w->py >= -220.0f) {
                    w->py = -220.0f;
                    w->state = 5;
                }
                break;
        }
        Hu3DModelPosSet(D_8010D348_spotlight_swim->model[1], D_8010D450_spotlight_swim[0], -230.0f, D_8010D450_spotlight_swim[1]);
        Hu3DModelPosSet(D_8010D348_spotlight_swim->model[2], D_8010D450_spotlight_swim[2], -230.0f, D_8010D450_spotlight_swim[3]);
        Hu3DModelPosSet(D_8010D348_spotlight_swim->model[3], D_8010D450_spotlight_swim[4], -230.0f, D_8010D450_spotlight_swim[5]);
        Hu3DModelPosSet(obj->model[2], w->px, w->py, w->pz);
    }
    D_8010D348_spotlight_swim->trans.y = D_8010D338_spotlight_swim[0] + -200.0f + D_8010CD50_spotlight_swim[D_8010D348_spotlight_swim->work[1]][D_8010D343_spotlight_swim];
    func_80106EB0_spotlight_swim(D_8010D348_spotlight_swim);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010B828_spotlight_swim);

void func_8010BA30_spotlight_swim(void) {
    D_8010DB34_spotlight_swim.obj = omAddObj(1300, 5, 5, -1, func_8010B828_spotlight_swim);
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", func_8010C900_spotlight_swim);

void func_8010CA00_spotlight_swim(void) {
}

typedef struct CamViewDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} CamViewDef; // sizeof 0x2C
extern CamViewDef D_8010D1D4_spotlight_swim[];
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
    func_80045010_main(&D_8010D2E0_spotlight_swim, 0);
    func_80045010_main(&D_8010D2E0_spotlight_swim, 1);
    omAddObj(0x5DC, 0, 0, -1, func_8010C900_spotlight_swim);
    omAddObj(0x5DC, 0, 0, -1, func_8010C588_spotlight_swim);
    func_80105A3C_spotlight_swim();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_03_spotlight_swim/1263E0", D_8010D2E0_spotlight_swim);
