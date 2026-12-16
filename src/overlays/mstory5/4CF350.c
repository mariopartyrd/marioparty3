#include "common.h"
u8 func_80017AD8_main(s32);

extern s32 D_80114760_mstory5;
extern s32 D_80114730_mstory5;
extern s16 D_801151B0_mstory5;
extern s16 D_801151B2_mstory5;
extern u16 D_801151B8_mstory5;

void func_80106B64_mstory5(omObjData *, Vec *, s32, s32);

void func_80106DB4_mstory5(omObjData *, Vec *, s32, s32);

void func_8010CFE4_mstory5(void);

void func_8010D230_mstory5(void);

extern struct MStoryHostSlot D_801151F0_mstory5;
typedef struct MStory5ObjSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory5ObjSlot;
extern MStory5ObjSlot D_80115238_mstory5;

void func_8010E3F0_mstory5(omObjData *arg0, omObjData *arg1);

void func_80107080_mstory5(omObjData *, Vec *, s32);

extern s32 D_801151E4_mstory5;
void func_80106028_mstory5(void);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80114A88_mstory5;
extern void (*D_801151F4_mstory5)(void);
void func_801085D8_mstory5(void);

extern Vec D_80114C44_mstory5;
extern void (*D_8011529C_mstory5)(void);
void func_801085D8_mstory5(void);

extern Vec D_80114C84_mstory5;
extern void (*D_8011529C_mstory5)(void);
void func_801085D8_mstory5(void);

extern Vec D_80114EB8_mstory5;
extern void (*D_801153A4_mstory5)(void);
void func_80110200_mstory5(void);

extern Vec D_80114EC4_mstory5;
extern void (*D_801153A4_mstory5)(void);
void func_80110200_mstory5(void);

extern Vec D_80115134_mstory5;
extern void (*D_80115434_mstory5)(void);
void func_80110200_mstory5(void);

extern void (*D_8011520C_mstory5)(void);

s32 func_801072A0_mstory5(s16 model);

extern s16 D_801154F0_mstory5;
extern s16 D_801154EE_mstory5;
extern void (*D_801153BC_mstory5)(void);

void func_8001C624_main(s16, s16, s16, s16, s16);

void func_8000BC48_main(u16, u16);

extern s32 D_80114824_mstory5;
extern omObjData *D_80115430_mstory5;

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_8011473C_mstory5;
extern Vec D_80114748_mstory5;
extern Vec D_80114754_mstory5;

extern HmfModel *HmfModelData;

extern s32 D_801151B4_mstory5;

typedef struct MStory5Actor {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory5Actor;
extern MStory5Actor D_801152C8_mstory5;

extern MStory5Actor D_801152E0_mstory5;

extern s32 D_80115258_mstory5[];
extern void (*D_801152CC_mstory5)(void);

extern s8 D_80114738_mstory5;
void func_80050064_main(s32);

extern void (*D_8011523C_mstory5)(void);

extern void (*D_801152E4_mstory5)(void);

typedef struct MStory5SeSlotA {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory5SeSlotA; // sizeof 0x18
extern MStory5SeSlotA D_801153AC_mstory5[];

typedef struct MStory5SeSlotB {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory5SeSlotB; // sizeof 0x18
extern MStory5SeSlotB D_801151FC_mstory5[];

extern s32 D_80114734_mstory5;

extern Vec D_80114F78_mstory5;
extern Vec D_80114F84_mstory5;
extern Vec D_80114F90_mstory5;
extern Vec D_80114F9C_mstory5;
extern s32 D_801153F0_mstory5;

void func_8010F14C_mstory5(s32, s32);

extern void (*D_80115224_mstory5)(void);
void func_80109B30_mstory5(void);
void func_8010F240_mstory5(u32);

void func_80110208_mstory5(void);
void func_801114E8_mstory5(void);
void func_80111DB8_mstory5(void);
void func_80112104_mstory5(void);
void func_8011275C_mstory5(void);
void func_80112F38_mstory5(void);
void func_80113470_mstory5(void);
void func_80113974_mstory5(void);
void func_80113D2C_mstory5(void);
void func_80113E58_mstory5(void);
void func_801145DC_mstory5(void);
extern u16 D_801154D8_mstory5;

extern s16 D_8011537A_mstory5;
extern s16 D_80115380_mstory5;
void func_801068E4_mstory5(s16, s16, s16);

extern void (*D_801153D4_mstory5)(void);
void func_80111820_mstory5(void);

typedef struct MStory5SoundSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 active;
    /* 0x10 */ s32 seNo;
    /* 0x14 */ s32 handle;
} MStory5SoundSlot; // sizeof 0x18
extern MStory5SoundSlot D_801153A0_mstory5[];

typedef struct MStory5LampSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory5LampSlot;
extern MStory5LampSlot D_80115448_mstory5;
extern s32 D_8011514C_mstory5;
extern Vec D_801154CC_mstory5;
extern Vec D_80114D74_mstory5;
extern s16 D_801154DA_mstory5;
s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s32, s32, s32);
void func_80114010_mstory5(void);
void func_80110200_mstory5(void);

extern MStory5LampSlot D_801152B0_mstory5;
extern s32 D_80114C78_mstory5[];
extern Vec D_80115358_mstory5;
extern Vec D_80114960_mstory5;
extern s16 D_80115366_mstory5;
void func_8010DE7C_mstory5(void);

typedef struct MStory5ActorSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk10[8];
} MStory5ActorSlot; // sizeof 0x18
extern MStory5ActorSlot D_80115268_mstory5[];
extern u16 D_80115364_mstory5;
extern Vec D_80115340_mstory5;
extern Vec D_80114948_mstory5;
void func_8010CBE0_mstory5(void);

extern MStory5ActorSlot D_80115400_mstory5[];
extern u16 D_801154D8_mstory5;
extern Vec D_801154B4_mstory5;
extern Vec D_80114D5C_mstory5;
void func_8011396C_mstory5(void);

extern MStory5ActorSlot D_80115400_mstory5[];
extern Vec D_801154C0_mstory5;
extern Vec D_80114D68_mstory5;
void func_80113B64_mstory5(void);

extern MStory5ActorSlot D_80115268_mstory5[];
extern Vec D_80115334_mstory5;
extern Vec D_8011493C_mstory5;
void func_8010C69C_mstory5(void);

extern MStory5ActorSlot D_80115220_mstory5;
extern Vec D_80115310_mstory5;
extern Vec D_80114918_mstory5;
s32 func_80106B30_mstory5(s32);
void func_8010AE0C_mstory5(void);
void func_8010AE14_mstory5(omObjData *);

extern MStory5ActorSlot D_801153D0_mstory5;
extern Vec D_80115490_mstory5;
extern Vec D_80114D38_mstory5;
s32 func_80106B30_mstory5(s32);
void func_80111FE0_mstory5(void);
void func_80111FE8_mstory5(omObjData *);

extern MStory5ActorSlot D_80115400_mstory5[];
extern Vec D_801154A8_mstory5;
extern Vec D_80114D50_mstory5;
void func_80113130_mstory5(void);

extern s32 D_80114D80_mstory5[];
extern s32 D_80114DA0_mstory5[];
extern s32 D_80114DC0_mstory5[];
extern s32 D_80114DE0_mstory5[];
extern s16 D_801154DC_mstory5[];
extern Vec D_80115478_mstory5;
extern Vec D_80114D20_mstory5;
extern s32 D_800A178C_main[][6];
extern void (*D_801153A4_mstory5)(void);
void func_80110618_mstory5(void);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern MotionLinkWork *D_800D1714_main;
extern MStory5ActorSlot D_801153B8_mstory5;
extern s32 D_801154E4_mstory5[];
extern Vec D_80115484_mstory5;
extern Vec D_80114D2C_mstory5;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_80111818_mstory5(void);

extern MStory5ActorSlot D_801153E8_mstory5;
extern Vec D_8011549C_mstory5;
extern Vec D_80114D44_mstory5;
void func_80112994_mstory5(void);

extern MStory5ActorSlot D_80115250_mstory5;
extern Vec D_80115328_mstory5;
extern Vec D_80114930_mstory5;
void func_8010B9CC_mstory5(void);

extern MStory5ActorSlot D_80115208_mstory5;
extern s32 D_80115370_mstory5[];
extern Vec D_80115304_mstory5;
extern Vec D_8011490C_mstory5;
void func_80109B28_mstory5(void);

typedef struct MStoryHostSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStoryHostSlot;
extern s32 D_800A178C_main[][6];
extern u16 D_80115368_mstory5;
extern s32 D_8011496C_mstory5[];
extern s32 D_8011498C_mstory5[];
extern s32 D_801149AC_mstory5[];
extern s32 D_801149CC_mstory5[];
extern s32 D_801149EC_mstory5[];
extern s16 D_80115382_mstory5[];
extern Vec D_801152F8_mstory5;
extern Vec D_80114900_mstory5;
extern void (*D_801151F4_mstory5)(void);
void func_80108A20_mstory5(void);

extern s16 D_8011538A_mstory5[];
extern Vec D_8011531C_mstory5;
extern Vec D_80114924_mstory5;
extern void (*D_8011523C_mstory5)(void);
void func_8010B318_mstory5(void);

extern MStory5ObjSlot D_80115298_mstory5;
extern Vec D_8011534C_mstory5;
extern Vec D_80114954_mstory5;
extern s32 D_80114774_mstory5;
void func_80017358_main(s16, char *, s16, char *);
void func_8010D47C_mstory5(void);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_801059A0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801148A0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801148A8_mstory5);

void func_80105BDC_mstory5(void) {
    s32 state = D_80114730_mstory5;

    switch (state) {
        case 0:
            HuAudSeqPlay(0x26);
            state++;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                state++;
            }
            break;
        case 2:
            if (D_80114734_mstory5 == 1) {
                if (D_800D5558_main[D_801151B4_mstory5] & 0x1000) {
                    state++;
                }
            }
            break;
        case 3:
            WipeCreateOut(2, 20);
            HuAudSeqFadeOut(30);
            state++;
            break;
        case 4:
            if (WipeStatGet() == 0) {
                func_8005F524_main();
                func_80050064_main(1);
                omOvlReturnEx(1);
            }
            break;
    }
    D_80114730_mstory5 = state;
}

void func_80105CCC_mstory5(omObjData *obj) {
    if (D_800D530C_main == 1) {
        if (D_80114738_mstory5 == 0) {
            WipeCreateOut(2, 20);
            HuAudSeqFadeOut(30);
            D_80114738_mstory5 = 1;
        } else if (WipeStatGet() == 0) {
            func_8005F524_main();
            func_80050064_main(1);
            omOvlReturnEx(1);
        }
    }
}

void func_80105D4C_mstory5(void) {
    func_8001C814_main(D_801151B2_mstory5, 4, 0);
    func_8001C814_main(D_801151B2_mstory5, 1, 0);
    func_8001C6A8_main((s32)D_801151B2_mstory5, 0.0f);
    HuAudFXPlay(0x216);
}

void func_80105DA0_mstory5(void) {
    func_8001C814_main(D_801151B2_mstory5, 4, 4);
    func_8001C814_main(D_801151B2_mstory5, 1, 0);
    func_8001C6A8_main((s32)D_801151B2_mstory5, (f32)D_800CCF58_main[HmfModelData[D_801151B2_mstory5].unk02].unk02);
}

void func_80105E34_mstory5(void) {
    D_801151B8_mstory5 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_801151B8_mstory5, 160, 120);
    func_8000BC48_main(D_801151B8_mstory5, 0x4000);
    D_801151B2_mstory5 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_801151B2_mstory5, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_801151B2_mstory5, 2, 0);
    func_8001C814_main(D_801151B2_mstory5, 1, 1);
}

void func_80105EF4_mstory5(void) {
    func_8001C258_main(D_801151B2_mstory5, 4, 4);
    func_8000BB94_main(D_801151B8_mstory5);
}

void func_80105F28_mstory5(void) {
    func_8001C258_main(D_801151B2_mstory5, 4, 0);
    func_8000BB54_main(D_801151B8_mstory5);
}

void func_80105F5C_mstory5(void) {
    D_800CE17C_main[0] = D_8011473C_mstory5.x;
    D_800CE17C_main[1] = D_8011473C_mstory5.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_8011473C_mstory5, &D_80114748_mstory5, &D_80114754_mstory5);
    Hu3DCamUpdateMtx(0);
}

void func_80105FDC_mstory5(void) {
    D_80114730_mstory5 = 3;
}

void func_80105FEC_mstory5(s32 arg0) {
    D_801151E4_mstory5 = arg0;
    D_80114760_mstory5 = 0;
    omAddPrcObj(func_80106028_mstory5, 0x1000, 0x800, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80106028_mstory5);

s32 func_801068C8_mstory5(void) {
    return D_80114760_mstory5;
}

void func_801068D4_mstory5(void) {
}

void func_801068DC_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_801068E4_mstory5);

void func_801069B8_mstory5(void) {
    D_801151B0_mstory5 = func_80060880_main(160, 194, 20);
    func_8005FE54_main(D_801151B0_mstory5, 1 << D_801151B4_mstory5);
    func_8005B6BC_main(D_801151B0_mstory5, GwStory.unk1 + 0x1C00, 0);
}

void func_80106A20_mstory5(void) {
    func_8005D294_main(D_801151B0_mstory5);
    func_80060C14_main(D_801151B0_mstory5, 1);
}

void func_80106A50_mstory5(void) {
    func_80060EA8_main(D_801151B0_mstory5, 1);
}

void func_80106A74_mstory5(s32 mesNo) {
    func_8005B43C_main(D_801151B0_mstory5, mesNo, -1, -1);
    while (func_8005E0C0_main(D_801151B0_mstory5) != 0) {
        HuPrcVSleep();
    }
}

void func_80106AC8_mstory5(s32 arg0) {
    func_8005B43C_main(D_801151B0_mstory5, arg0, -1, -1);
}

void func_80106AF4_mstory5(void) {
    while ((s16)func_8005E0C0_main(D_801151B0_mstory5) != 0) {
        HuPrcVSleep();
    }
}

s32 func_80106B30_mstory5(s32 arg0) {
    return -(arg0 == GwStory.unk1);
}

void func_80106B48_mstory5(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106B64_mstory5(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80106B64_mstory5);

void func_80106D98_mstory5(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106DB4_mstory5(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80106DB4_mstory5);

void func_80106FC8_mstory5(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106B48_mstory5(arg0, &pos, arg4);
}

void func_80106FF4_mstory5(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106B64_mstory5(obj, &pos, arg4, arg5);
}

void func_80107024_mstory5(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106D98_mstory5(arg0, &pos, arg4);
}

void func_80107050_mstory5(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DB4_mstory5(obj, &pos, arg4, arg5);
}

void func_80107080_mstory5(omObjData *obj, Vec *rot, s32 frames) {
    s16 model = obj->model[1];
    Vec start;
    Vec diff;
    Vec cur;
    f32 t;
    f32 angle;

    start.x = HmfModelData[model].rot.x;
    start.y = HmfModelData[model].rot.y;
    start.z = HmfModelData[model].rot.z;
    diff.x = rot->x - start.x;
    diff.y = rot->y - start.y;
    diff.z = rot->z - start.z;
    for (t = 0.0f; t < frames; t += 1.0f) {
        angle = 90.0f / frames * t;
        cur.x = sindf(angle) * diff.x + start.x;
        cur.y = sindf(angle) * diff.y + start.y;
        cur.z = sindf(angle) * diff.z + start.z;
        Hu3DModelRotSet(model, cur.x, cur.y, cur.z);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(model, rot->x, rot->y, rot->z);
    HuPrcVSleep();
}

void func_80107228_mstory5(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80107080_mstory5(arg0, &pos, arg4);
}

void func_80107254_mstory5(s16 model) {
    HuPrcSleep(10);
    while (func_801072A0_mstory5(model) == 0) {
        HuPrcVSleep();
    }
}

s32 func_801072A0_mstory5(s16 model) {
    f32 frame = func_8001C7D0_main(model);
    s32 ret = 0;

    if (frame == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010734C_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_801074E8_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80107850_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80107B54_mstory5);

void func_801083FC_mstory5(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010842C_mstory5);

void func_801085D8_mstory5(void) {
}

void func_801085E0_mstory5(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 16, -1, NULL);
    D_801151F0_mstory5.obj = obj;
    D_801151F0_mstory5.unk08 = 0;
    D_801151F0_mstory5.unk0C = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    if (GwStory.unk1 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->model[4] = Hu3DModelLink(D_80115368_mstory5);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x9C));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x1));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 5, D_8011496C_mstory5[chr]);
    func_8000B460_main(obj, 6, D_8011498C_mstory5[chr]);
    func_8000B460_main(obj, 7, D_801149AC_mstory5[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_801149CC_mstory5[chr]);
    func_8000B460_main(obj, 10, D_801149EC_mstory5[chr]);
    func_8000B460_main(obj, 11, func_80017BB8_main(chr, 0x72));
    func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x9B));
    D_80115382_mstory5[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80115382_mstory5[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80115382_mstory5[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80115382_mstory5[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115382_mstory5[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_801152F8_mstory5 = D_80114900_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801152F8_mstory5.x, D_801152F8_mstory5.y, D_801152F8_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_801152F8_mstory5.x, -5.0f, D_801152F8_mstory5.z);
    Hu3DModelPosSet(obj->model[4], D_801152F8_mstory5.x, D_801152F8_mstory5.y, D_801152F8_mstory5.z);
    omPrcSetDestructor(NULL, func_80108A20_mstory5);
    D_801151F4_mstory5 = func_801085D8_mstory5;
    while (TRUE) {
        ((void (*)(omObjData *))D_801151F4_mstory5)(obj);
        HuPrcVSleep();
    }
}

void func_80108A20_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801148C4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801148E0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114900_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011490C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114918_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114924_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114930_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011493C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114948_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114954_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114960_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011496C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011498C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801149AC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801149CC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801149EC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A0C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A18_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80108A28_mstory5);

void func_80109698_mstory5(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801151F4_mstory5 = func_801085D8_mstory5;
}

void func_8010975C_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80114A88_mstory5, 10);
    D_801151F4_mstory5 = func_801085D8_mstory5;
}

void func_80109790_mstory5(void) {
    omObjData **objs = &D_801151F0_mstory5.obj;
    omObjData **new_var;
    new_var = &objs[18];
    func_8010E3F0_mstory5(objs[0], *new_var);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A3C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A48_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A54_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A6C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A78_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A80_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114A88_mstory5);

void func_801097B8_mstory5(void) {
    static const char name[] = "c204n_0_DEF";
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115208_mstory5.obj = obj;
    D_80115208_mstory5.unk08 = 0;
    D_80115208_mstory5.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_80115304_mstory5 = D_8011490C_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115304_mstory5.x, D_80115304_mstory5.y, D_80115304_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115304_mstory5.x, -5.0f, D_80115304_mstory5.z);
    data = DataRead(0xA007E);
    D_80115370_mstory5[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, name);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115370_mstory5[0], 1, 0);
    func_80032FF8_main((s16)D_80115370_mstory5[0], 0);
    D_80115380_mstory5 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115370_mstory5[0], 0, name);
    D_80115370_mstory5[0] = D_800D1714_main[D_80115370_mstory5[0]].unk_00;
    data = DataRead(0xA0080);
    D_80115370_mstory5[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80115370_mstory5[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0085);
    D_80115370_mstory5[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068E4_mstory5(obj->model[1], D_80115380_mstory5, D_80115370_mstory5[0]);
    omPrcSetDestructor(NULL, func_80109B28_mstory5);
    D_80115208_mstory5.func = (void (*)(omObjData *))func_801085D8_mstory5;
    while (TRUE) {
        D_80115208_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80109B28_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AA0_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80109B30_mstory5);

void func_80109E70_mstory5(omObjData *obj) {
    Vec pos;
    s16 model = obj->model[1];

    pos.x = HmfModelData[obj->model[1]].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_80107228_mstory5(obj, 0.0f, 90.0f, 0.0f, 20);
    func_80106FC8_mstory5(obj, pos.x + 1000.0f, pos.y, pos.z, 30);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_8011520C_mstory5 = func_801085D8_mstory5;
}

void func_80109F48_mstory5(omObjData *obj) {
    Vec cur;
    Vec saved;
    s16 model = obj->model[1];
    s32 i;

    saved.x = HmfModelData[model].pos.x;
    saved.y = HmfModelData[model].pos.y;
    saved.z = HmfModelData[model].pos.z;
    cur.y = HmfModelData[model].pos.y;
    for (i = 0; i < 12; i++) {
        cur.x = HmfModelData[model].pos.x;
        cur.z = HmfModelData[model].pos.z;
        Hu3DModelPosSet(model, cur.x, sindf(i * 15.0f) * 80.0f + cur.y, cur.z);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, saved.x, saved.y, saved.z);
    func_801068E4_mstory5(obj->model[1], D_80115380_mstory5, D_8011537A_mstory5);
    D_8011520C_mstory5 = func_801085D8_mstory5;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010A0A8_mstory5);

void func_8010ABC4_mstory5(s32 arg0) {
    func_8010E3F0_mstory5(arg0, D_801151F0_mstory5.obj);
}

void func_8010ABE4_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115220_mstory5.obj = obj;
    D_80115220_mstory5.unk08 = 0;
    D_80115220_mstory5.unk0C = 0;
    if (func_80106B30_mstory5(0) == 0) {
        obj->model[1] = func_8000B108_main(0x200A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
        func_8000B460_main(obj, 0, 0x20000);
        func_8000B460_main(obj, 1, 0x1D003C);
        func_8000B460_main(obj, 2, 0x1D003D);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
        func_8000B460_main(obj, 0, 0x30000);
        func_8000B460_main(obj, 1, 0x1D0046);
        func_8000B460_main(obj, 2, 0x1D0047);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    D_80115310_mstory5 = D_80114918_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115310_mstory5.x, D_80115310_mstory5.y, D_80115310_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115310_mstory5.x, -5.0f, D_80115310_mstory5.z);
    omPrcSetDestructor(NULL, func_8010AE0C_mstory5);
    D_80115220_mstory5.func = func_8010AE14_mstory5;
    while (TRUE) {
        D_80115220_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010AE0C_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AB8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AD0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114ADC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AE8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114AF4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B00_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B0C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B18_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B24_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B54_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B60_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114B9C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BA8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BB4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BCC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BD8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BE4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114BF0_mstory5);

const Vec D_80114C08_mstory5 = { 200.0f, 0.0f, 1200.0f };

void func_8010AE14_mstory5(omObjData *obj) {
    HuPrcSleep(10);
    if (func_80106B30_mstory5(0) == 0) {
        CharFXPlay(0x26B, 0);
    } else {
        CharFXPlay(0x26B, 1);
    }
    HuPrcSleep(20);
    D_8011520C_mstory5 = func_80109B30_mstory5;
    HuPrcSleep(70);
    if (func_80106B30_mstory5(0) == 0) {
        CharFXPlay(0x286, 0);
    } else {
        CharFXPlay(0x286, 1);
    }
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_8010F14C_mstory5(2, 40);
    func_80106B48_mstory5(obj, (Vec *)&D_80114C08_mstory5, 40);
    func_8010F240_mstory5(2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115224_mstory5 = func_801085D8_mstory5;
}

void func_8010AF44_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 4, 16, -1, NULL);

    D_80115238_mstory5.obj = obj;
    D_80115238_mstory5.unk08 = 0;
    D_80115238_mstory5.unk0C = 0;
    obj->model[1] = func_8000B108_main(0x90000, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    obj->model[3] = Hu3DModelLink(D_80115368_mstory5);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8000B460_main(obj, 0, 0x90004);
    func_8000B460_main(obj, 1, func_80017BB8_main(7, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(7, 2));
    func_8000B460_main(obj, 3, 0x9000C);
    func_8000B460_main(obj, 4, 0x1D0079);
    func_8000B460_main(obj, 5, 0x1D007B);
    func_8000B460_main(obj, 6, 0x1D007C);
    func_8000B460_main(obj, 7, func_80017BB8_main(7, 0x7A));
    func_8000B460_main(obj, 8, 0x70003);
    func_8000B460_main(obj, 9, 0x1D0078);
    func_8000B460_main(obj, 10, func_80017BB8_main(7, 0x13));
    func_8000B460_main(obj, 11, func_80017BB8_main(7, 0x72));
    func_8000B460_main(obj, 12, func_80017BB8_main(7, 0x32));
    func_8000B460_main(obj, 13, func_80017BB8_main(7, 0x33));
    func_8000B460_main(obj, 14, func_80017BB8_main(7, 0x21));
    D_8011538A_mstory5[0] = func_80017790_main(obj->model[1], 2, 7, func_80017BB8_main(7, 0xA4));
    D_8011538A_mstory5[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(7, 0xAA));
    D_8011538A_mstory5[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(7, 0xA5));
    D_8011538A_mstory5[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(7, 0xA6));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, 7, D_8011538A_mstory5[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_8011531C_mstory5 = D_80114924_mstory5;
    Hu3DModelPosSet(obj->model[1], D_8011531C_mstory5.x, D_8011531C_mstory5.y, D_8011531C_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_8011531C_mstory5.x, -5.0f, D_8011531C_mstory5.z);
    omPrcSetDestructor(NULL, func_8010B318_mstory5);
    D_80115238_mstory5.func = func_801085D8_mstory5;
    while (TRUE) {
        ((void (*)(omObjData *))D_8011523C_mstory5)(obj);
        HuPrcVSleep();
    }
}

void func_8010B318_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010B320_mstory5);

void func_8010B5DC_mstory5(omObjData *obj) {
    Vec pos;
    s16 model = obj->model[1];

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    func_8001C624_main(model, HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_8010F14C_mstory5(3, 31);
    func_80107228_mstory5(obj, 0.0f, 90.0f, 0.0f, 20);
    func_80106FC8_mstory5(obj, pos.x + 1000.0f, pos.y, pos.z, 30);
    func_8010F240_mstory5(3);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_8011523C_mstory5 = func_801085D8_mstory5;
}

void func_8010B6F8_mstory5(omObjData *obj) {
    s16 model = obj->model[1];

    func_80107254_mstory5(model);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_8011523C_mstory5 = func_801085D8_mstory5;
}

void func_8010B77C_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 16, 8, -1, NULL);

    D_80115250_mstory5.obj = obj;
    D_80115250_mstory5.unk08 = 0;
    D_80115250_mstory5.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    obj->model[3] = func_8000B108_main(0x1D0027, 0x2B9);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0x1D0031);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C814_main(obj->model[3], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115328_mstory5 = D_80114930_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115328_mstory5.x, D_80115328_mstory5.y, D_80115328_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115328_mstory5.x, -5.0f, D_80115328_mstory5.z);
    omPrcSetDestructor(NULL, func_8010B9CC_mstory5);
    D_80115250_mstory5.func = (void (*)(omObjData *))func_801085D8_mstory5;
    while (TRUE) {
        D_80115250_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010B9CC_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010B9D4_mstory5);

void func_8010C4B8_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115268_mstory5[0].obj = obj;
    D_80115268_mstory5[0].unk08 = 0;
    D_80115268_mstory5[0].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F1);
    func_8000B460_main(obj, 2, 0xA00F0);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115334_mstory5 = D_8011493C_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115334_mstory5.x, D_80115334_mstory5.y, D_80115334_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115334_mstory5.x, -5.0f, D_80115334_mstory5.z);
    omPrcSetDestructor(NULL, func_8010C69C_mstory5);
    D_80115268_mstory5[0].func = (void (*)(omObjData *))func_801085D8_mstory5;
    while (TRUE) {
        D_80115268_mstory5[0].func(obj);
        HuPrcVSleep();
    }
}

void func_8010C69C_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010C6A4_mstory5);

void func_8010C85C_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);
    omObjData *other;

    D_80115268_mstory5[1].obj = obj;
    D_80115268_mstory5[1].unk08 = 0;
    D_80115268_mstory5[1].unk0C = 0;
    other = D_80115268_mstory5[0].obj;
    obj->model[1] = Hu3DModelLink(other->model[1]);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    func_8001C5B4_main(obj->model[1], other->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115340_mstory5 = D_80114948_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115340_mstory5.x, D_80115340_mstory5.y, D_80115340_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115340_mstory5.x, -5.0f, D_80115340_mstory5.z);
    omPrcSetDestructor(NULL, func_8010CBE0_mstory5);
    D_80115268_mstory5[1].func = (void (*)(omObjData *))func_801085D8_mstory5;
    while (TRUE) {
        D_80115268_mstory5[1].func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010CA04_mstory5);

void func_8010CBE0_mstory5(void) {
}

void func_8010CBE8_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 10, 8, -1, NULL);

    D_80115298_mstory5.obj = obj;
    D_80115298_mstory5.unk08 = 0;
    D_80115298_mstory5.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA012E);
    func_8000B460_main(obj, 3, 0xA0127);
    func_8000B460_main(obj, 4, 0xA0126);
    func_8000B460_main(obj, 5, 0xA012A);
    obj->model[2] = Hu3DModelLink(D_80115364_mstory5);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    obj->model[3] = func_8000B108_main(0x1D002E, 0x6B9);
    obj->model[4] = func_8000B108_main(0x1D002E, 0x6B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    obj->model[5] = func_8000B108_main(0xA0122, 0x2A9);
    func_8001C258_main(obj->model[5], 4, 4);
    Hu3DModelScaleSet(obj->model[5], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[5]);
    func_80017358_main(obj->model[3], "c208nk0-r_eye", obj->model[5], "r_eye");
    func_80017358_main(obj->model[4], "c208nk0-r_eye", obj->model[5], "l_eye");
    obj->model[6] = func_8000B108_main(0x1D002F, 0x6B9);
    obj->model[7] = func_8000B108_main(0x1D002F, 0x6B9);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8001C258_main(obj->model[7], 4, 4);
    obj->model[8] = func_8000B108_main(0xA0122, 0x2A9);
    func_8001C258_main(obj->model[8], 4, 4);
    Hu3DModelScaleSet(obj->model[8], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[8]);
    func_80017358_main(obj->model[6], "c208nk1-r_eye", obj->model[8], "r_eye");
    func_80017358_main(obj->model[7], "c208nk1-r_eye", obj->model[8], "l_eye");
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_8011534C_mstory5 = D_80114954_mstory5;
    Hu3DModelPosSet(obj->model[1], D_8011534C_mstory5.x, D_8011534C_mstory5.y, D_8011534C_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_8011534C_mstory5.x, -5.0f, D_8011534C_mstory5.z);
    omPrcSetDestructor(NULL, func_8010D47C_mstory5);
    D_80115298_mstory5.func = func_801085D8_mstory5;
    D_80114774_mstory5 = 1;
    while (TRUE) {
        ((void (*)(omObjData *))D_8011529C_mstory5)(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010CFE4_mstory5);

void func_8010D214_mstory5(void) {
    func_8010CFE4_mstory5();
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010D230_mstory5);

void func_8010D460_mstory5(void) {
    func_8010D230_mstory5();
}

void func_8010D47C_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010D484_mstory5);

void func_8010D560_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80114C44_mstory5, 20);
    D_8011529C_mstory5 = func_801085D8_mstory5;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010D594_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010D7D8_mstory5);

void func_8010DADC_mstory5(omObjData *obj) {
    HuPrcSleep(60);
    func_80107228_mstory5(obj, 0.0f, 30.0f, 0.0f, 50);
    D_8011529C_mstory5 = func_801085D8_mstory5;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010DB30_mstory5);

void func_8010DC78_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 8, 0, -1, NULL);

    D_801152B0_mstory5.obj = obj;
    D_801152B0_mstory5.unk08 = 0;
    D_801152B0_mstory5.unk0C = 0;
    obj->model[1] = func_8000B108_main(D_80114C78_mstory5[0], 0x20299);
    obj->model[2] = func_8000B108_main(D_80114C78_mstory5[1], 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C814_main(obj->model[2], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80115358_mstory5 = D_80114960_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115358_mstory5.x, D_80115358_mstory5.y, D_80115358_mstory5.z);
    D_80115366_mstory5 = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_80115366_mstory5, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_80115366_mstory5, 60.0f);
    func_800138EC_main(D_80115366_mstory5, 1, 0);
    func_8001C258_main(D_80115366_mstory5, 4, 4);
    omPrcSetDestructor(NULL, func_8010DE7C_mstory5);
    D_801152B0_mstory5.func = (void (*)(omObjData *))func_801085D8_mstory5;
    while (TRUE) {
        D_801152B0_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010DE7C_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010DE84_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010E1A0_mstory5);

void func_8010E3F0_mstory5(omObjData *arg0, omObjData *arg1) {
    s16 models[2];
    Vec pos[2];
    Vec rot;
    Vec diff;
    s32 i;

    models[0] = arg0->model[1];
    models[1] = arg1->model[1];
    for (i = 0; i < 2; i++) {
        pos[i].x = HmfModelData[models[i]].pos.x;
        pos[i].y = HmfModelData[models[i]].pos.y;
        pos[i].z = HmfModelData[models[i]].pos.z;
    }
    rot.x = HmfModelData[models[0]].rot.x;
    rot.y = HmfModelData[models[0]].rot.y;
    rot.z = HmfModelData[models[0]].rot.z;
    diff.x = pos[1].x - pos[0].x;
    diff.y = pos[1].y - pos[0].y;
    diff.z = pos[1].z - pos[0].z;
    rot.y = -(atan2df(diff.z, diff.x) - 90.0f);
    Hu3DModelRotSet(models[0], rot.x, rot.y, rot.z);
}

void func_8010E538_mstory5(s32 arg0) {
    func_8010E3F0_mstory5(arg0, D_80115238_mstory5.obj);
}

void func_8010E558_mstory5(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_801152C8_mstory5.obj = obj;
    D_801152C8_mstory5.unk08 = 0;
    D_801152C8_mstory5.unk0C = 0;
    D_801152C8_mstory5.func = (void *)func_801085D8_mstory5;
    for (;;) {
        D_801152C8_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010E5D0_mstory5(void) {
    omObjData *obj = omAddObj(20, 0, 0, -1, NULL);

    D_801152E0_mstory5.obj = obj;
    D_801152E0_mstory5.unk08 = 0;
    D_801152E0_mstory5.unk0C = 0;
    D_801152E0_mstory5.func = (void *)func_801085D8_mstory5;
    for (;;) {
        D_801152E0_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_8010E648_mstory5(void) {
    func_80106A20_mstory5();
    if (func_80106B30_mstory5(0) == 0) {
        func_80106AC8_mstory5(0x5A56);
    } else {
        func_80106AC8_mstory5(0x5B4A);
    }
    func_80106AF4_mstory5();
    func_80106A50_mstory5();
    D_80115258_mstory5[0] |= 0x10;
    D_801152CC_mstory5 = func_801085D8_mstory5;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010E6B4_mstory5);

void func_8010E7B0_mstory5(omObjData *arg0) {
    while (TRUE) {
        s16 model = arg0->model[1];

        if (!(HmfModelData[model].pos.y > 100.0f)) {
            break;
        }
        HmfModelData[model].pos.y -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[arg0->model[1]].pos.y = 100.0f;
    D_8011520C_mstory5 = func_801085D8_mstory5;
}

void func_8010E870_mstory5(omObjData *arg0) {
    Vec pos = D_80114C84_mstory5;

    func_80107080_mstory5(arg0, &pos, 10);
    D_8011529C_mstory5 = func_801085D8_mstory5;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010E8C0_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010EA34_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010EBCC_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010EDFC_mstory5);

void func_8010F02C_mstory5(void) {
    omObjData *obj = D_801151F0_mstory5.obj;

    func_80107228_mstory5(obj, 0.0f, 0.0f, 0.0f, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[8]].unk02, 0, 10, 0);
    D_801152E4_mstory5 = func_801085D8_mstory5;
}

void func_8010F0B8_mstory5(void) {
    omObjData *obj = D_80115238_mstory5.obj;

    func_80107228_mstory5(obj, 0.0f, 0.0f, 0.0f, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[13]].unk02, 0, 10, 0);
    D_80115238_mstory5.func = func_801085D8_mstory5;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C44_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C50_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C5C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C78_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C84_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C90_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114C9C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114CA8_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010F14C_mstory5);

void func_8010F240_mstory5(u32 index) {
    if (D_801151FC_mstory5[index].active == 1) {
        D_801151FC_mstory5[index].active = 0;
        switch (index) {
            case 0:
                HuAudFXStop(D_801151FC_mstory5[index].seNo);
                break;
            case 1:
                break;
            case 2:
                HuAudFXStop(D_801151FC_mstory5[index].seNo);
                break;
            case 3:
                HuAudFXStop(D_801151FC_mstory5[index].seNo);
                break;
            case 4:
                break;
            case 5:
                break;
            case 6:
                break;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010F2BC_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010F41C_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010F4D0_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8010F7D4_mstory5);

void func_8011007C_mstory5(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_801100AC_mstory5(void) {
    func_801069B8_mstory5();
    D_801154D8_mstory5 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_80110208_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_801114E8_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80111DB8_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_8011275C_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80112F38_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113470_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113974_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113D2C_mstory5, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113E58_mstory5, 0x384, 0x800, 0);
    omAddPrcObj(func_80112104_mstory5, 0x384, 0x800, 0);
    omAddPrcObj(func_801145DC_mstory5, 0x1001, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_801154D8_mstory5, 4, 4);
}

void func_80110200_mstory5(void) {
}

void func_80110208_mstory5(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 16, -1, NULL);
    D_801153A0_mstory5[0].obj = obj;
    D_801153A0_mstory5[0].unk08 = 0;
    D_801153A0_mstory5[0].active = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    if (GwStory.unk1 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x9C));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 5, D_80114D80_mstory5[chr]);
    func_8000B460_main(obj, 6, D_80114DA0_mstory5[chr]);
    func_8000B460_main(obj, 7, D_80114DC0_mstory5[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_80114DE0_mstory5[chr]);
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x9B));
    D_801154DC_mstory5[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_801154DC_mstory5[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_801154DC_mstory5[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_801154DC_mstory5[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_801154DC_mstory5[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_80115478_mstory5 = D_80114D20_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115478_mstory5.x, D_80115478_mstory5.y, D_80115478_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115478_mstory5.x, -5.0f, D_80115478_mstory5.z);
    Hu3DModelPosSet(obj->model[4], D_80115478_mstory5.x, D_80115478_mstory5.y, D_80115478_mstory5.z);
    omPrcSetDestructor(NULL, func_80110618_mstory5);
    D_801153A4_mstory5 = func_80110200_mstory5;
    while (TRUE) {
        ((void (*)(omObjData *))D_801153A4_mstory5)(obj);
        HuPrcVSleep();
    }
}

void func_80110618_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D20_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D2C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D38_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D44_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D50_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D5C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D68_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D74_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114D80_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114DA0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114DC0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114DE0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E00_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E0C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E18_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E30_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80110620_mstory5);

void func_801113BC_mstory5(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107254_mstory5(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801153A4_mstory5 = func_80110200_mstory5;
}

void func_80111480_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80114EB8_mstory5, 10);
    D_801153A4_mstory5 = func_80110200_mstory5;
}

void func_801114B4_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80114EC4_mstory5, 10);
    D_801153A4_mstory5 = func_80110200_mstory5;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E54_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E60_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E6C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E78_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E84_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E90_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114E9C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EA8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EB0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EB8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EC4_mstory5);

void func_801114E8_mstory5(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_801153B8_mstory5.obj = obj;
    D_801153B8_mstory5.unk08 = 0;
    D_801153B8_mstory5.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_80115484_mstory5 = D_80114D2C_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115484_mstory5.x, D_80115484_mstory5.y, D_80115484_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115484_mstory5.x, -5.0f, D_80115484_mstory5.z);
    data = DataRead(0xA007E);
    D_801154E4_mstory5[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_801154E4_mstory5[0], 1, 0);
    func_80032FF8_main((s16)D_801154E4_mstory5[0], 0);
    D_801154F0_mstory5 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_801154E4_mstory5[0], 0, "c204n_0_DEF");
    D_801154E4_mstory5[0] = D_800D1714_main[D_801154E4_mstory5[0]].unk_00;
    data = DataRead(0xA0080);
    D_801154E4_mstory5[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_801154E4_mstory5[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068E4_mstory5(obj->model[1], D_801154F0_mstory5, D_801154E4_mstory5[0]);
    omPrcSetDestructor(NULL, func_80111818_mstory5);
    D_801153B8_mstory5.func = (void (*)(omObjData *))func_80110200_mstory5;
    while (TRUE) {
        D_801153B8_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80111818_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EDC_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80111820_mstory5);

void func_80111B60_mstory5(omObjData *obj) {
    func_80107080_mstory5(obj, &D_80114F9C_mstory5, 20);
    func_80106B48_mstory5(obj, &D_80114F78_mstory5, 20);
    while (!(D_801153F0_mstory5 & 2)) {
        HuPrcVSleep();
    }
    func_80106B64_mstory5(obj, &D_80114F90_mstory5, 30, 0);
    while (!(D_801153F0_mstory5 & 1)) {
        HuPrcVSleep();
    }
    func_80106B48_mstory5(obj, &D_80114F84_mstory5, 30);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801153BC_mstory5 = func_80110200_mstory5;
}

void func_80111C48_mstory5(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;
    Vec base;
    f32 y;
    s32 i;

    base.x = HmfModelData[model].pos.x;
    base.y = HmfModelData[model].pos.y;
    base.z = HmfModelData[model].pos.z;
    pos.y = HmfModelData[model].pos.y;
    for (i = 0; i < 12; i++) {
        pos.x = HmfModelData[model].pos.x;
        pos.z = HmfModelData[model].pos.z;
        y = sindf(i * 15.0f) * 80.0f;
        Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, base.x, y + base.y, base.z);
    func_801068E4_mstory5(obj->model[1], D_801154F0_mstory5, D_801154EE_mstory5);
    D_801153BC_mstory5 = func_80110200_mstory5;
}

void func_80111DB8_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_801153D0_mstory5.obj = obj;
    D_801153D0_mstory5.unk08 = 0;
    D_801153D0_mstory5.unk0C = 0;
    if (func_80106B30_mstory5(0x2) == 0) {
        obj->model[1] = func_8000B108_main(0x700A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
        func_8000B460_main(obj, 0, 0x70000);
        func_8000B460_main(obj, 1, 0x1D0050);
        func_8000B460_main(obj, 2, 0x1D0051);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
        func_8000B460_main(obj, 0, 0x30000);
        func_8000B460_main(obj, 1, 0x1D0046);
        func_8000B460_main(obj, 2, 0x1D0047);
    }
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    D_80115490_mstory5 = D_80114D38_mstory5;
    Hu3DModelPosSet(obj->model[1], D_80115490_mstory5.x, D_80115490_mstory5.y, D_80115490_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_80115490_mstory5.x, -5.0f, D_80115490_mstory5.z);
    omPrcSetDestructor(NULL, func_80111FE0_mstory5);
    D_801153D0_mstory5.func = func_80111FE8_mstory5;
    while (TRUE) {
        D_801153D0_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80111FE0_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114EF4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F0C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F18_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F24_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F30_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F3C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F48_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F60_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F6C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F78_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F84_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F90_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114F9C_mstory5);

const Vec D_80114FB4_mstory5 = { 200.0f, 0.0f, 1200.0f };

void func_80111FE8_mstory5(omObjData *obj) {
    HuPrcSleep(10);
    if (func_80106B30_mstory5(2) == 0) {
        CharFXPlay(0x26B, 2);
    } else {
        CharFXPlay(0x26B, 1);
    }
    HuPrcSleep(20);
    D_801153BC_mstory5 = func_80111820_mstory5;
    HuPrcSleep(70);
    if (func_80106B30_mstory5(2) == 0) {
        CharFXPlay(0x286, 2);
    } else {
        CharFXPlay(0x286, 1);
    }
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_80106B48_mstory5(obj, (Vec *)&D_80114FB4_mstory5, 40);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801153D4_mstory5 = func_80110200_mstory5;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80112104_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80112514_mstory5);

void func_8011275C_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 16, 8, -1, NULL);

    D_801153E8_mstory5.obj = obj;
    D_801153E8_mstory5.unk08 = 0;
    D_801153E8_mstory5.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0xA003A);
    func_8000B460_main(obj, 4, 0xA003B);
    func_8000B460_main(obj, 5, 0x1D0031);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_8011549C_mstory5 = D_80114D44_mstory5;
    Hu3DModelPosSet(obj->model[1], D_8011549C_mstory5.x, D_8011549C_mstory5.y, D_8011549C_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_8011549C_mstory5.x, -5.0f, D_8011549C_mstory5.z);
    omPrcSetDestructor(NULL, func_80112994_mstory5);
    D_801153E8_mstory5.func = (void (*)(omObjData *))func_80110200_mstory5;
    while (TRUE) {
        D_801153E8_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80112994_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_8011299C_mstory5);

void func_80112F38_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115400_mstory5[0].obj = obj;
    D_80115400_mstory5[0].unk08 = 0;
    D_80115400_mstory5[0].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F1);
    func_8000B460_main(obj, 2, 0xA00F0);
    func_8000B460_main(obj, 3, 0x1D0037);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_801154A8_mstory5 = D_80114D50_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801154A8_mstory5.x, D_801154A8_mstory5.y, D_801154A8_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_801154A8_mstory5.x, -5.0f, D_801154A8_mstory5.z);
    omPrcSetDestructor(NULL, func_80113130_mstory5);
    D_80115400_mstory5[0].func = (void (*)(omObjData *))func_80110200_mstory5;
    while (TRUE) {
        D_80115400_mstory5[0].func(obj);
        HuPrcVSleep();
    }
}

void func_80113130_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80113138_mstory5);

void func_80113470_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);
    omObjData *other;

    D_80115400_mstory5[1].obj = obj;
    D_80115400_mstory5[1].unk08 = 0;
    D_80115400_mstory5[1].unk0C = 0;
    other = D_80115400_mstory5[0].obj;
    obj->model[1] = Hu3DModelLink(other->model[1]);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    func_8001C5B4_main(obj->model[1], other->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_801154B4_mstory5 = D_80114D5C_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801154B4_mstory5.x, D_801154B4_mstory5.y, D_801154B4_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_801154B4_mstory5.x, -5.0f, D_801154B4_mstory5.z);
    omPrcSetDestructor(NULL, func_8011396C_mstory5);
    D_80115400_mstory5[1].func = (void (*)(omObjData *))func_80110200_mstory5;
    while (TRUE) {
        D_80115400_mstory5[1].func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80113618_mstory5);

void func_8011396C_mstory5(void) {
}

void func_80113974_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115400_mstory5[2].obj = obj;
    D_80115400_mstory5[2].unk08 = 0;
    D_80115400_mstory5[2].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_801154D8_mstory5);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_801154C0_mstory5 = D_80114D68_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801154C0_mstory5.x, D_801154C0_mstory5.y, D_801154C0_mstory5.z);
    Hu3DModelPosSet(obj->model[2], D_801154C0_mstory5.x, -5.0f, D_801154C0_mstory5.z);
    omPrcSetDestructor(NULL, func_80113B64_mstory5);
    D_80115400_mstory5[2].func = (void (*)(omObjData *))func_80110200_mstory5;
    D_80114824_mstory5 = 1;
    while (TRUE) {
        D_80115400_mstory5[2].func(obj);
        HuPrcVSleep();
    }
}

void func_80113B64_mstory5(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114FC0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114FD8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114FE4_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80114FF0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115014_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115020_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011502C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115038_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115050_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115068_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115074_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115080_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115098_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150B0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150BC_mstory5);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80113B6C_mstory5);

void func_80113CF8_mstory5(omObjData *arg0) {
    func_80107080_mstory5(arg0, &D_80115134_mstory5, 20);
    D_80115434_mstory5 = func_80110200_mstory5;
}

void func_80113D2C_mstory5(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114824_mstory5 != 0) {
        model = D_80115430_mstory5->model[1];
        pos.y = HmfModelData[model].pos.y;
        while (TRUE) {
            pos.x = HmfModelData[model].pos.x;
            pos.z = HmfModelData[model].pos.z;
            y = sindf(angle) * 25.0f + 25.0f;
            angle += 2.0f;
            angle = (angle >= 360.0f) ? angle - 360.0f : angle;
            Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
            HuPrcVSleep();
        }
    }
}

void func_80113E58_mstory5(void) {
    omObjData *obj = omAddObj(0x14, 8, 0, -1, NULL);

    D_80115448_mstory5.obj = obj;
    D_80115448_mstory5.unk08 = 0;
    D_80115448_mstory5.unk0C = 0;
    obj->model[1] = func_8000B108_main(D_8011514C_mstory5, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_801154CC_mstory5 = D_80114D74_mstory5;
    Hu3DModelPosSet(obj->model[1], D_801154CC_mstory5.x, D_801154CC_mstory5.y, D_801154CC_mstory5.z);
    D_801154DA_mstory5 = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_801154DA_mstory5, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_801154DA_mstory5, 60.0f);
    func_800138EC_main(D_801154DA_mstory5, 1, 0);
    func_8001C258_main(D_801154DA_mstory5, 4, 4);
    omPrcSetDestructor(NULL, func_80114010_mstory5);
    D_80115448_mstory5.func = (void (*)(omObjData *))func_80110200_mstory5;
    while (TRUE) {
        D_80115448_mstory5.func(obj);
        HuPrcVSleep();
    }
}

void func_80114010_mstory5(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory5/4CF350", func_80114018_mstory5);

void func_80114334_mstory5(omObjData *arg0, omObjData *arg1) {
    s16 models[2];
    Vec pos[2];
    Vec rot;
    Vec diff;
    s32 i;

    models[0] = arg0->model[1];
    models[1] = arg1->model[1];
    for (i = 0; i < 2; i++) {
        pos[i].x = HmfModelData[models[i]].pos.x;
        pos[i].y = HmfModelData[models[i]].pos.y;
        pos[i].z = HmfModelData[models[i]].pos.z;
    }
    rot.x = HmfModelData[models[0]].rot.x;
    rot.y = HmfModelData[models[0]].rot.y;
    rot.z = HmfModelData[models[0]].rot.z;
    diff.x = pos[1].x - pos[0].x;
    diff.y = pos[1].y - pos[0].y;
    diff.z = pos[1].z - pos[0].z;
    rot.y = -(atan2df(diff.z, diff.x) - 90.0f);
    Hu3DModelRotSet(models[0], rot.x, rot.y, rot.z);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150E0_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150EC_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_801150F8_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115110_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011511C_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115128_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_80115134_mstory5);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory5/4CF350", D_8011514C_mstory5);

void func_8011447C_mstory5(u32 index, s32 seNo) {
    if (D_801153AC_mstory5[index].active == 0) {
        D_801153AC_mstory5[index].active = 1;
        *(s32 *)D_801153AC_mstory5[index].unk04 = seNo;
        switch (index) {
            case 0:
                *(s32 *)&D_801153AC_mstory5[index].unk04[4] = CharFXPlay(seNo, GwStory.unk1);
                break;
            case 1:
                break;
            case 2:
                if (func_80106B30_mstory5(2) == 0) {
                    *(s32 *)&D_801153AC_mstory5[index].unk04[4] = CharFXPlay(seNo, 2);
                } else {
                    *(s32 *)&D_801153AC_mstory5[index].unk04[4] = CharFXPlay(seNo, 1);
                }
                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                break;
        }
    }
}

void func_80114560_mstory5(u32 index) {
    if (D_801153AC_mstory5[index].active == 1) {
        D_801153AC_mstory5[index].active = 0;
        switch (index) {
            case 0:
                HuAudFXStop(D_801153AC_mstory5[index].seNo);
                break;
            case 1:
                break;
            case 2:
                HuAudFXStop(D_801153AC_mstory5[index].seNo);
                break;
            case 3:
                break;
            case 4:
                break;
            case 5:
                break;
        }
    }
}

void func_801145DC_mstory5(void) {
    s32 seNo;
    s32 i;

    while (TRUE) {
        for (i = 0; i < 8; i++) {
            if (D_801153A0_mstory5[i].active == 1 && HmfModelData[D_801153A0_mstory5[i].obj->model[1]].unk40 == 0.0f) {
                seNo = D_801153A0_mstory5[i].seNo;
                switch (i) {
                    case 0:
                        D_801153A0_mstory5[i].handle = CharFXPlay(seNo, GwStory.unk1);
                        break;
                    case 1:
                        break;
                    case 2:
                        if (func_80106B30_mstory5(2) == 0) {
                            D_801153A0_mstory5[i].handle = CharFXPlay(seNo, 2);
                        } else {
                            D_801153A0_mstory5[i].handle = CharFXPlay(seNo, 1);
                        }
                        break;
                    case 3:
                        break;
                    case 4:
                        break;
                    case 5:
                        break;
                }
            }
        }
        HuPrcVSleep();
    }
}
