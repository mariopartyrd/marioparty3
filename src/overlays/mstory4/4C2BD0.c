#include "common.h"
u8 func_80017AD8_main(s32);

extern s32 D_80111AF4_mstory4;
extern s32 D_80111AC0_mstory4;
extern s16 D_80112120_mstory4;
extern s16 D_80112122_mstory4;
extern u16 D_80112128_mstory4;

void func_80106DBC_mstory4(omObjData *, Vec *, s32, s32);

void func_8010700C_mstory4(omObjData *, Vec *, s32, s32);

void func_800138EC_main(s32, s32, s32);

extern u16 D_80112368_mstory4[];

void func_801072D8_mstory4(omObjData *, Vec *, s32);

extern s32 D_801121B4_mstory4;
void func_80106134_mstory4(void);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80111DB8_mstory4;
extern void (*D_801121C4_mstory4)(void);
void func_80108280_mstory4(void);

extern Vec D_80111DC4_mstory4;
extern void (*D_801121C4_mstory4)(void);
void func_80108280_mstory4(void);

extern Vec D_80111EE4_mstory4;
extern void (*D_8011220C_mstory4)(void);
void func_80108280_mstory4(void);

extern Vec D_80111E84_mstory4;
extern Vec D_80111E78_mstory4;
extern void (*D_801121DC_mstory4)(void);
void func_80106B3C_mstory4(s16 model, s16 index, s16 motion);

void func_8000BBFC_main(u16, s16);

extern void (*D_801122A4_mstory4)(void);

extern void (*D_801122BC_mstory4)(void);

extern u16 D_80112376_mstory4;
extern s16 D_80112366_mstory4;

s32 func_801074F8_mstory4(s16 model);

typedef struct UnkModel {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk_10[8];
    /* 0x18 */ omObjData *obj2;
} UnkModel; // sizeof 0x1C

extern UnkModel D_801122A0_mstory4;

extern s16 D_80112248_mstory4;
extern s16 D_80112242_mstory4;

extern s16 D_80112248_mstory4;
extern s16 D_80112246_mstory4;

void func_8000BC48_main(u16, u16);

extern s32 D_80111B00_mstory4;
extern struct MStory4LampSlot D_80112208_mstory4;

extern s32 D_80111B80_mstory4;
extern struct MStory4LampSlot D_801122D0_mstory4;
extern s32 D_80111B84_mstory4;

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_80111AD0_mstory4;
extern Vec D_80111ADC_mstory4;
extern Vec D_80111AE8_mstory4;

typedef struct MStory4SeSlot {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory4SeSlot; // sizeof 0x18
extern MStory4SeSlot D_801122AC_mstory4[];

extern s32 D_80112124_mstory4;

typedef struct MStory4ModelWork {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ s32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} MStory4ModelWork;

typedef struct MStory4Sound {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory4Sound; // sizeof 0x18
extern MStory4Sound D_801121CC_mstory4[];

typedef struct MStory4ObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory4ObjCtl;
extern MStory4ObjCtl D_801122E8_mstory4;
void func_8010D1A0_mstory4(omObjData *);

extern struct MStory4LampSlot D_801122B8_mstory4;

typedef struct MStory4PosWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ Vec pos;
} MStory4PosWork;
void func_80110E3C_mstory4(void);

extern s16 D_80112358_mstory4[];

extern u16 D_8011234A_mstory4[2][2];
extern s16 D_80112352_mstory4;

extern HmfModel *HmfModelData;

extern s32 D_801122B4_mstory4;

extern s32 D_80111AC4_mstory4;
extern s8 D_80111ACC_mstory4;
void MBDBackKill(void);
void MBDBackClose(void);
void func_80050064_main(s32);

extern s32 D_80112008_mstory4[];

extern Vec D_80111F1C_mstory4;

void func_80108288_mstory4();
void func_801094DC_mstory4();
void func_80109EA4_mstory4();
void func_8010A1C4_mstory4();
void func_8010A5AC_mstory4();
void func_8010ACF4_mstory4();
void func_8010A480_mstory4();
extern u16 D_8011228C_mstory4;

extern s32 D_80111AC8_mstory4;

extern s32 D_801120D4_mstory4[];
extern s16 D_801120F4_mstory4[][2];
extern s16 D_80112114_mstory4[];
extern s16 D_801123A6_mstory4[];

void func_801118F8_mstory4(s32, s32);
void func_8011196C_mstory4(s32);

extern s32 D_80111B88_mstory4;
extern s32 D_80111B8C_mstory4;

typedef struct MStory4Particle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 life;
    /* 0x08 */ f32 scale;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ char unk24[0xC];
} MStory4Particle; // sizeof 0x30
typedef struct MStory4ParticleWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 fade;
    /* 0x0C */ f32 fadeTime;
    /* 0x10 */ char unk10[0x48];
    /* 0x58 */ MStory4Particle *particles;
} MStory4ParticleWork;
extern u8 D_80111BFC_mstory4[];

typedef struct MStory4LampSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory4LampSlot;
extern MStory4LampSlot D_80112220_mstory4;
extern s32 D_80111F08_mstory4;
extern Vec D_80112280_mstory4;
extern Vec D_80111CA0_mstory4;
extern s16 D_8011228E_mstory4;
s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s32, s32, s32);
void func_8010A764_mstory4(void);
void func_80108280_mstory4(void);

extern Vec D_80112274_mstory4;
extern Vec D_80111C94_mstory4;
void func_8010A3C8_mstory4(void);

extern Vec D_80112318_mstory4;
extern Vec D_80111F28_mstory4;
void func_8010CAE8_mstory4(void);
extern u16 D_80112324_mstory4;
extern void (*D_801122D4_mstory4)(void);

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
extern MStory4LampSlot D_801121D8_mstory4;
extern s32 D_80112238_mstory4[];
extern Vec D_8011225C_mstory4;
extern Vec D_80111C7C_mstory4;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_80109838_mstory4(void);

extern s32 D_800A178C_main[][6];
typedef struct MStoryHostSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStoryHostSlot;
extern MStoryHostSlot D_801121C0_mstory4;
extern s32 D_80111CAC_mstory4[];
extern s32 D_80111CCC_mstory4[];
extern s32 D_80111CEC_mstory4[];
extern s32 D_80111D0C_mstory4[];
extern s16 D_80112290_mstory4[];
extern Vec D_80112250_mstory4;
extern Vec D_80111C70_mstory4;
extern void (*D_801121C4_mstory4)(void);
void func_801086EC_mstory4(void);

extern s32 D_800A178C_main[][6];
extern s32 D_80111F34_mstory4[];
extern s32 D_80111F54_mstory4[];
extern s16 D_80112328_mstory4[];
extern Vec D_80112300_mstory4;
extern Vec D_80111F10_mstory4;
extern void (*D_801122A4_mstory4)(void);
void func_8010BAF0_mstory4(void);
void func_8010BF3C_mstory4(void);

extern MStory4LampSlot D_801121F0_mstory4;
extern Vec D_80112268_mstory4;
extern Vec D_80111C88_mstory4;
extern void (*D_801121F4_mstory4)(void);
void func_8010A05C_mstory4(void);
void func_8010A064_mstory4(void);

extern Vec D_8011230C_mstory4;
extern s32 D_80112338_mstory4[];
extern s16 D_80112348_mstory4;
void func_8010C54C_mstory4(void);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801059A0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C10_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C18_mstory4);

void func_80105C90_mstory4(void) {
    s32 state = D_80111AC0_mstory4;
    s32 btn;

    switch (state) {
        case 0:
            HuAudSeqPlay(0x26);
            state++;
            break;
        case 1:
            state += WipeStatGet() == 0;
            break;
        case 2:
            if (D_80111AC8_mstory4 == 1) {
                btn = D_800D5558_main[D_80112124_mstory4] & 0x1000;
                state += btn != 0;
            }
            break;
        case 3:
            if (GwPlayer[0].coin == 0) {
                WipeCreateOut(2, 20);
            } else {
                WipeCreateOut(11, 20);
            }
            state++;
            break;
        case 4:
            if (WipeStatGet() == 0) {
                if (D_80111AC4_mstory4 == 1) {
                    MBDBackKill();
                    MBDBackClose();
                }
                func_8005F524_main();
                func_80050064_main(1);
                omOvlReturnEx(1);
            }
            break;
    }
    D_80111AC0_mstory4 = state;
}

void func_80105DA8_mstory4(omObjData *obj) {
    if (D_800D530C_main == 1) {
        if (D_80111ACC_mstory4 == 0) {
            if (GwPlayer[0].coin == 0) {
                WipeCreateOut(2, 20);
            } else {
                WipeCreateOut(11, 20);
            }
            D_80111ACC_mstory4 = 1;
        } else if (WipeStatGet() == 0) {
            func_8005F524_main();
            if (D_80111AC4_mstory4 == 1) {
                MBDBackKill();
                MBDBackClose();
            }
            func_80050064_main(1);
            omOvlReturnEx(1);
        }
    }
}

void func_80105E58_mstory4(void) {
    func_8001C814_main(D_80112122_mstory4, 4, 0);
    func_8001C814_main(D_80112122_mstory4, 1, 0);
    func_8001C6A8_main((s32)D_80112122_mstory4, 0.0f);
    HuAudFXPlay(0x217);
}

void func_80105EAC_mstory4(void) {
    func_8001C814_main(D_80112122_mstory4, 4, 4);
    func_8001C814_main(D_80112122_mstory4, 1, 0);
    func_8001C6A8_main((s32)D_80112122_mstory4, (f32)D_800CCF58_main[HmfModelData[D_80112122_mstory4].unk02].unk02);
}

void func_80105F40_mstory4(void) {
    D_80112128_mstory4 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_80112128_mstory4, 160, 120);
    func_8000BC48_main(D_80112128_mstory4, 0x4000);
    D_80112122_mstory4 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_80112122_mstory4, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_80112122_mstory4, 2, 0);
    func_8001C814_main(D_80112122_mstory4, 1, 1);
}

void func_80106000_mstory4(void) {
    func_8001C258_main(D_80112122_mstory4, 4, 4);
    func_8000BB94_main(D_80112128_mstory4);
}

void func_80106034_mstory4(void) {
    func_8001C258_main(D_80112122_mstory4, 4, 0);
    func_8000BB54_main(D_80112128_mstory4);
}

void func_80106068_mstory4(void) {
    D_800CE17C_main[0] = D_80111AD0_mstory4.x;
    D_800CE17C_main[1] = D_80111AD0_mstory4.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_80111AD0_mstory4, &D_80111ADC_mstory4, &D_80111AE8_mstory4);
    Hu3DCamUpdateMtx(0);
}

void func_801060E8_mstory4(void) {
    D_80111AC0_mstory4 = 3;
}

void func_801060F8_mstory4(s32 arg0) {
    D_801121B4_mstory4 = arg0;
    D_80111AF4_mstory4 = 0;
    omAddPrcObj(func_80106134_mstory4, 0x1000, 0x800, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106134_mstory4);

s32 func_80106B20_mstory4(void) {
    return D_80111AF4_mstory4;
}

void func_80106B2C_mstory4(void) {
}

void func_80106B34_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106B3C_mstory4);

void func_80106C10_mstory4(void) {
    D_80112120_mstory4 = func_80060880_main(160, 194, 20);
    func_8005FE54_main(D_80112120_mstory4, 1 << D_80112124_mstory4);
    func_8005B6BC_main(D_80112120_mstory4, GwStory.unk1 + 0x1C00, 0);
}

void func_80106C78_mstory4(void) {
    func_8005D294_main(D_80112120_mstory4);
    func_80060C14_main(D_80112120_mstory4, 1);
}

void func_80106CA8_mstory4(void) {
    func_80060EA8_main(D_80112120_mstory4, 1);
}

void func_80106CCC_mstory4(s32 mesNo) {
    func_8005B43C_main(D_80112120_mstory4, mesNo, -1, -1);
    while (func_8005E0C0_main(D_80112120_mstory4) != 0) {
        HuPrcVSleep();
    }
}

void func_80106D20_mstory4(s32 arg0) {
    func_8005B43C_main(D_80112120_mstory4, arg0, -1, -1);
}

void func_80106D4C_mstory4(void) {
    while ((s16)func_8005E0C0_main(D_80112120_mstory4) != 0) {
        HuPrcVSleep();
    }
}

s32 func_80106D88_mstory4(s32 arg0) {
    return -(arg0 == GwStory.unk1);
}

void func_80106DA0_mstory4(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106DBC_mstory4(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80106DBC_mstory4);

void func_80106FF0_mstory4(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_8010700C_mstory4(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010700C_mstory4);

void func_80107220_mstory4(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DA0_mstory4(arg0, &pos, arg4);
}

void func_8010724C_mstory4(void *arg0, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106DBC_mstory4(arg0, &pos, arg4, arg5);
}

void func_8010727C_mstory4(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106FF0_mstory4(arg0, &pos, arg4);
}

void func_801072A8_mstory4(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_8010700C_mstory4(obj, &pos, arg4, arg5);
}

void func_801072D8_mstory4(omObjData *obj, Vec *rot, s32 frames) {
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

void func_80107480_mstory4(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_801072D8_mstory4(arg0, &pos, arg4);
}

void func_801074AC_mstory4(s16 model) {
    HuPrcSleep(10);
    while (func_801074F8_mstory4(model) == 0) {
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801074F8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801075B0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801078B4_mstory4);

void func_8010815C_mstory4(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010818C_mstory4(void) {
    func_80106C10_mstory4();
    D_8011228C_mstory4 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_80108288_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_801094DC_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_80109EA4_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010A1C4_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010A480_mstory4, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010A5AC_mstory4, 0x384, 0x800, 0);
    omAddPrcObj(func_8010ACF4_mstory4, 0x1001, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_8011228C_mstory4, 4, 4);
}

void func_80108280_mstory4(void) {
}

void func_80108288_mstory4(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 16, -1, NULL);
    D_801121C0_mstory4.obj = obj;
    D_801121C0_mstory4.unk08 = 0;
    D_801121C0_mstory4.unk0C = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011228C_mstory4);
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
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x30));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x1));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 6, D_80111CAC_mstory4[chr]);
    func_8000B460_main(obj, 7, D_80111CCC_mstory4[chr]);
    func_8000B460_main(obj, 8, D_80111CEC_mstory4[chr]);
    func_8000B460_main(obj, 9, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 10, D_80111D0C_mstory4[chr]);
    func_8000B460_main(obj, 11, func_80017BB8_main(chr, 0x2C));
    func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x7A));
    func_8000B460_main(obj, 13, func_80017BB8_main(chr, 0x9B));
    D_80112290_mstory4[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80112290_mstory4[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80112290_mstory4[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80112290_mstory4[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80112290_mstory4[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_80112250_mstory4 = D_80111C70_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112250_mstory4.x, D_80112250_mstory4.y, D_80112250_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112250_mstory4.x, -5.0f, D_80112250_mstory4.z);
    Hu3DModelPosSet(obj->model[4], D_80112250_mstory4.x, D_80112250_mstory4.y, D_80112250_mstory4.z);
    omPrcSetDestructor(NULL, func_801086EC_mstory4);
    D_801121C4_mstory4 = func_80108280_mstory4;
    while (TRUE) {
        ((void (*)(omObjData *))D_801121C4_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_801086EC_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C34_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C50_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C70_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C7C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C88_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111C94_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CA0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CAC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CCC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111CEC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D0C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D2C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D38_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801086F4_mstory4);

void func_801093B0_mstory4(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[10]].unk02, 0, 10, 0);
    func_801074AC_mstory4(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801121C4_mstory4 = func_80108280_mstory4;
}

void func_80109474_mstory4(omObjData *arg0) {
    func_801072D8_mstory4(arg0, &D_80111DB8_mstory4, 10);
    D_801121C4_mstory4 = func_80108280_mstory4;
}

void func_801094A8_mstory4(omObjData *arg0) {
    func_801072D8_mstory4(arg0, &D_80111DC4_mstory4, 10);
    D_801121C4_mstory4 = func_80108280_mstory4;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D74_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D80_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D8C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111D98_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DA8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DB0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DB8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DC4_mstory4);

void func_801094DC_mstory4(void) {
    static const char name[] = "c204n_0_DEF";
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_801121D8_mstory4.obj = obj;
    D_801121D8_mstory4.unk08 = 0;
    D_801121D8_mstory4.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011228C_mstory4);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_8011225C_mstory4 = D_80111C7C_mstory4;
    Hu3DModelPosSet(obj->model[1], D_8011225C_mstory4.x, D_8011225C_mstory4.y, D_8011225C_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_8011225C_mstory4.x, -5.0f, D_8011225C_mstory4.z);
    data = DataRead(0xA007E);
    D_80112238_mstory4[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, name);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80112238_mstory4[0], 1, 0);
    func_80032FF8_main((s16)D_80112238_mstory4[0], 0);
    D_80112248_mstory4 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80112238_mstory4[0], 0, name);
    D_80112238_mstory4[0] = D_800D1714_main[D_80112238_mstory4[0]].unk_00;
    data = DataRead(0xA0080);
    D_80112238_mstory4[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80112238_mstory4[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0084);
    D_80112238_mstory4[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106B3C_mstory4(obj->model[1], D_80112248_mstory4, D_80112238_mstory4[0]);
    omPrcSetDestructor(NULL, func_80109838_mstory4);
    D_801121D8_mstory4.func = (void (*)(omObjData *))func_80108280_mstory4;
    while (TRUE) {
        D_801121D8_mstory4.func(obj);
        HuPrcVSleep();
    }
}

void func_80109838_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DDC_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80109840_mstory4);

void func_80109AE0_mstory4(omObjData *arg0) {
    func_801072D8_mstory4(arg0, &D_80111E84_mstory4, 10);
    func_80106DA0_mstory4(arg0, &D_80111E78_mstory4, 50);
    func_8001C258_main(arg0->model[1], 4, 4);
    func_8001C258_main(arg0->model[2], 4, 4);
    D_801121DC_mstory4 = func_80108280_mstory4;
}

void func_80109B5C_mstory4(omObjData *obj) {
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
    func_80106B3C_mstory4(obj->model[1], D_80112248_mstory4, D_80112242_mstory4);
    D_801121DC_mstory4 = func_80108280_mstory4;
}

void func_80109CCC_mstory4(omObjData *obj) {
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
    func_80106B3C_mstory4(obj->model[1], D_80112248_mstory4, D_80112246_mstory4);
    D_801121DC_mstory4 = func_80108280_mstory4;
}

void func_80109E3C_mstory4(void) {
    HuPrcSleep(5);
    D_801121DC_mstory4 = (void (*)(void))func_80109B5C_mstory4;
}

void func_80109E68_mstory4(omObjData *obj) {
    func_80107480_mstory4(obj, 0.0f, 0.0f, 0.0f, 10);
    D_801121DC_mstory4 = func_80108280_mstory4;
}

void func_80109EA4_mstory4(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_801121F0_mstory4.obj = obj;
    D_801121F0_mstory4.unk08 = 0;
    D_801121F0_mstory4.unk0C = 0;
    obj->model[1] = func_8000B108_main(0x800A0, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_8011228C_mstory4);
    func_8000B460_main(obj, 0, 0x80000);
    func_8000B460_main(obj, 1, 0x1D0076);
    func_8000B460_main(obj, 2, 0x1D0077);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    D_80112268_mstory4 = D_80111C88_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112268_mstory4.x, D_80112268_mstory4.y, D_80112268_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112268_mstory4.x, -5.0f, D_80112268_mstory4.z);
    omPrcSetDestructor(NULL, func_8010A05C_mstory4);
    D_801121F0_mstory4.func = (void (*)(omObjData *))func_8010A064_mstory4;
    while (TRUE) {
        ((void (*)(omObjData *))D_801121F4_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_8010A05C_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111DF4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E0C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E18_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E24_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E30_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E3C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E48_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E54_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E60_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E78_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111E84_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A064_mstory4);

void func_8010A1C4_mstory4(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80112208_mstory4.obj = obj;
    D_80112208_mstory4.unk08 = 0;
    D_80112208_mstory4.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0129);
    func_8000B460_main(obj, 3, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_8011228C_mstory4);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_80112274_mstory4 = D_80111C94_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112274_mstory4.x, D_80112274_mstory4.y, D_80112274_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112274_mstory4.x, -5.0f, D_80112274_mstory4.z);
    omPrcSetDestructor(NULL, func_8010A3C8_mstory4);
    D_80112208_mstory4.func = (void (*)(omObjData *))func_80108280_mstory4;
    D_80111B00_mstory4 = 1;
    while (TRUE) {
        ((void (*)(omObjData *))D_8011220C_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_8010A3C8_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A3D0_mstory4);

void func_8010A44C_mstory4(omObjData *arg0) {
    func_801072D8_mstory4(arg0, &D_80111EE4_mstory4, 20);
    D_8011220C_mstory4 = func_80108280_mstory4;
}

void func_8010A480_mstory4(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80111B00_mstory4 != 0) {
        model = D_80112208_mstory4.obj->model[1];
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

void func_8010A5AC_mstory4(void) {
    omObjData *obj = omAddObj(0x14, 8, 0, -1, NULL);

    D_80112220_mstory4.obj = obj;
    D_80112220_mstory4.unk08 = 0;
    D_80112220_mstory4.unk0C = 0;
    obj->model[1] = func_8000B108_main(D_80111F08_mstory4, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80112280_mstory4 = D_80111CA0_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112280_mstory4.x, D_80112280_mstory4.y, D_80112280_mstory4.z);
    D_8011228E_mstory4 = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_8011228E_mstory4, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_8011228E_mstory4, 60.0f);
    func_800138EC_main(D_8011228E_mstory4, 1, 0);
    func_8001C258_main(D_8011228E_mstory4, 4, 4);
    omPrcSetDestructor(NULL, func_8010A764_mstory4);
    D_80112220_mstory4.func = (void (*)(omObjData *))func_80108280_mstory4;
    while (TRUE) {
        D_80112220_mstory4.func(obj);
        HuPrcVSleep();
    }
}

void func_8010A764_mstory4(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010A76C_mstory4);

void func_8010AA88_mstory4(omObjData *arg0, omObjData *arg1) {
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

void func_8010ABD0_mstory4(s32 index, s32 seNo) {
    if (D_801121CC_mstory4[index].active == 0) {
        D_801121CC_mstory4[index].active = 1;
        *(s32 *)D_801121CC_mstory4[index].unk04 = seNo;
        switch (index) {
            case 0:
                *(s32 *)&D_801121CC_mstory4[index].unk04[4] = CharFXPlay(seNo, GwStory.unk1);
                break;
            case 2:
                *(s32 *)&D_801121CC_mstory4[index].unk04[4] = CharFXPlay(seNo, 6);
                break;
        }
    }
}

void func_8010AC84_mstory4(s32 index) {
    if (D_801121CC_mstory4[index].active == 1) {
        D_801121CC_mstory4[index].active = 0;
        switch (index) {
            case 0:
            case 2:
                HuAudFXStop(D_801121CC_mstory4[index].seNo);
                break;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010ACF4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010AE20_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010B124_mstory4);

void func_8010B9CC_mstory4(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010B9FC_mstory4);

void func_8010BAF0_mstory4(void) {
}

void func_8010BAF8_mstory4(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 16, -1, NULL);
    D_801122A0_mstory4.obj = obj;
    D_801122A0_mstory4.unk08 = 0;
    D_801122A0_mstory4.unk0C = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80112324_mstory4);
    if (GwStory.unk1 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x34));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x8F));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x32));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x1));
    func_8000B460_main(obj, 7, D_80111F34_mstory4[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x9B));
    func_8000B460_main(obj, 9, func_80017BB8_main(chr, 0x7A));
    func_8000B460_main(obj, 10, D_80111F54_mstory4[chr]);
    func_8000B460_main(obj, 11, func_80017BB8_main(chr, 0x2));
    func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x72));
    func_8000B460_main(obj, 13, func_80017BB8_main(chr, 0x6C));
    D_80112328_mstory4[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80112328_mstory4[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80112328_mstory4[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80112328_mstory4[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    D_80112328_mstory4[4] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAB));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80112328_mstory4[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80112300_mstory4 = D_80111F10_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112300_mstory4.x, D_80112300_mstory4.y, D_80112300_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112300_mstory4.x, -5.0f, D_80112300_mstory4.z);
    omPrcSetDestructor(NULL, func_8010BF3C_mstory4);
    D_801122A4_mstory4 = func_8010BAF0_mstory4;
    while (TRUE) {
        ((void (*)(omObjData *))D_801122A4_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_8010BF3C_mstory4(void) {
}

void func_8010BF44_mstory4(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;

    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    HuPrcSleep(30);
    func_8001C624_main(model, HmfModelData[obj->motion[6]].unk02, 0, 10, 2);
    func_801118F8_mstory4(0, 0x1F);
    func_8010724C_mstory4(obj, pos.x, pos.y, pos.z + 50.0f, 15, 0);
    func_8011196C_mstory4(0);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801122A4_mstory4 = func_8010BAF0_mstory4;
}

void func_8010C080_mstory4(omObjData *obj) {
    func_80107480_mstory4(obj, 0.0f, 180.0f, 0.0f, 40);
    D_801122A4_mstory4 = func_8010BAF0_mstory4;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111ECC_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111EE4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F08_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F10_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F1C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F28_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F34_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F54_mstory4);

void func_8010C0BC_mstory4(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 8, 8, -1, NULL);
    D_801122B8_mstory4.obj = obj;
    D_801122B8_mstory4.unk08 = 0;
    D_801122B8_mstory4.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80112324_mstory4);
    obj->model[3] = func_8000B108_main(0x1D002B, 0x2B9);
    obj->model[4] = func_8000B108_main(0x1D002C, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    obj->model[5] = func_8000B108_main(0x1D002D, 0x299);
    func_8001C258_main(obj->model[5], 4, 4);
    Hu3DModelScaleSet(obj->model[5], 2.0f, 2.0f, 2.0f);
    func_8001C814_main(obj->model[5], 2, 2);
    func_8001C92C_main(obj->model[5], 0.5f);
    obj->model[6] = func_8000B108_main(0xA015F, 0x2A9);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8001C814_main(obj->model[6], 2, 2);
    D_80111B88_mstory4 = 1;
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D0083);
    func_8000B460_main(obj, 3, 0x1D0084);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 10.0f, 330.0f, 0.0f);
    D_8011230C_mstory4 = D_80111F1C_mstory4;
    Hu3DModelPosSet(obj->model[1], D_8011230C_mstory4.x, D_8011230C_mstory4.y, D_8011230C_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_8011230C_mstory4.x, -5.0f, D_8011230C_mstory4.z);
    data = DataRead(0xA007E);
    D_80112338_mstory4[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80112338_mstory4[0], 1, 0);
    func_80032FF8_main((s16)D_80112338_mstory4[0], 0);
    D_80112348_mstory4 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80112338_mstory4[0], 0, "c204n_0_DEF");
    D_80112338_mstory4[0] = D_800D1714_main[D_80112338_mstory4[0]].unk_00;
    data = DataRead(0xA0080);
    D_80112338_mstory4[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80112338_mstory4[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0081);
    D_80112338_mstory4[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106B3C_mstory4(obj->model[1], D_80112348_mstory4, D_80112338_mstory4[0]);
    omPrcSetDestructor(NULL, func_8010C54C_mstory4);
    D_801122B8_mstory4.func = (void (*)(omObjData *))func_8010BAF0_mstory4;
    while (TRUE) {
        ((void (*)(omObjData *))D_801122BC_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_8010C54C_mstory4(void) {
}

void func_8010C554_mstory4(omObjData *obj) {
    func_80107480_mstory4(obj, 0.0f, 230.0f, 0.0f, 30);
    D_801122BC_mstory4 = func_8010BAF0_mstory4;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010C590_mstory4);

void func_8010C7F8_mstory4(omObjData *obj) {
    func_80107480_mstory4(obj, 10.0f, -30.0f, 0.0f, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 10, 2);
    HuPrcSleep(30);
    func_8010724C_mstory4(obj, D_80111F1C_mstory4.x + 300.0f, D_80111F1C_mstory4.y + 100.0f, D_80111F1C_mstory4.z, 20, 0);
    D_801122BC_mstory4 = func_8010BAF0_mstory4;
}

void func_8010C8D0_mstory4(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_801122D0_mstory4.obj = obj;
    D_801122D0_mstory4.unk08 = 0;
    D_801122D0_mstory4.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0129);
    func_8000B460_main(obj, 3, 0xA0127);
    func_8000B460_main(obj, 4, 0xA012D);
    obj->model[2] = Hu3DModelLink(D_80112324_mstory4);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80112318_mstory4 = D_80111F28_mstory4;
    Hu3DModelPosSet(obj->model[1], D_80112318_mstory4.x, D_80112318_mstory4.y, D_80112318_mstory4.z);
    Hu3DModelPosSet(obj->model[2], D_80112318_mstory4.x, -5.0f, D_80112318_mstory4.z);
    omPrcSetDestructor(NULL, func_8010CAE8_mstory4);
    D_801122D0_mstory4.func = (void (*)(omObjData *))func_8010BAF0_mstory4;
    D_80111B80_mstory4 = 1;
    while (TRUE) {
        ((void (*)(omObjData *))D_801122D4_mstory4)(obj);
        HuPrcVSleep();
    }
}

void func_8010CAE8_mstory4(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F80_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010CAF0_mstory4);

void func_8010CD40_mstory4(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80111B80_mstory4 != 0) {
        model = D_801122D0_mstory4.obj->model[1];
        pos.y = HmfModelData[model].pos.y;
        while (TRUE) {
            pos.x = HmfModelData[model].pos.x;
            pos.z = HmfModelData[model].pos.z;
            y = sindf(angle) * 25.0f + 25.0f;
            angle += 2.0f;
            angle = (angle >= 360.0f) ? angle - 360.0f : angle;
            Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
            if (D_80111B84_mstory4 == 1) {
                break;
            }
            HuPrcVSleep();
        }
        while (TRUE) {
            HuPrcVSleep();
        }
    }
}

void func_8010CE90_mstory4(void) {
    Vec pos;
    f32 angle = 0.0f;
    f32 bob;
    s16 model;

    if (D_80111B88_mstory4 == 0) {
        return;
    }
    model = D_801122B8_mstory4.obj->model[6];
    pos.y = HmfModelData[model].pos.y;
    while (TRUE) {
        if (D_80111B8C_mstory4 == 0) {
            pos.x = HmfModelData[model].pos.x;
            pos.z = HmfModelData[model].pos.z;
            bob = sindf(angle) * 40.0f;
            angle += 2.0f;
            angle = (angle >= 360.0f) ? angle - 360.0f : angle;
            Hu3DModelPosSet(model, pos.x, bob + pos.y, pos.z);
        } else {
            pos.y = HmfModelData[model].pos.y;
            angle = 0.0f;
        }
        HuPrcVSleep();
    }
}

void func_8010CFE0_mstory4(omObjData *arg0, omObjData *arg1) {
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

void func_8010D128_mstory4(void) {
    omObjData *obj = omAddObj(0x14, 0, 0, -1, NULL);

    D_801122E8_mstory4.obj = obj;
    D_801122E8_mstory4.unk08 = 0;
    D_801122E8_mstory4.unk0C = 0;
    D_801122E8_mstory4.func = func_8010D1A0_mstory4;
    while (TRUE) {
        D_801122E8_mstory4.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111F98_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FA8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FB8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FC8_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010D1A0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010E5C4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010E7C0_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010EA34_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010EC38_mstory4);

void func_8010EDA0_mstory4(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 2; j++) {
            func_8000BB94_main(D_8011234A_mstory4[i][j]);
            func_8000C184_main(D_8011234A_mstory4[i][j]);
        }
    }
    HuSprKill(D_80112352_mstory4);
}

void func_8010EE3C_mstory4(void) {
    u16 *esprite;
    s16 sprite;
    s32 i;

    for (i = 0; i < 8; i++) {
        sprite = func_8000B838_main(D_80112008_mstory4[i]);
        D_80112358_mstory4[i] = sprite;
        *(esprite = &D_80112368_mstory4[i]) = InitEspriteSlot(sprite, 0, 0);
        func_8000BBD4_main(*esprite, 160, 120);
        func_8000BC48_main(*esprite, 0x4000);
        func_8000BB94_main(*esprite);
    }
}

void func_8010EF00_mstory4(s32 arg0) {
    func_8000BB54_main(D_80112368_mstory4[arg0]);
}

void func_8010EF28_mstory4(s32 arg0) {
    func_8000BB94_main(D_80112368_mstory4[arg0]);
}

void func_8010EF50_mstory4(s32 index, s16 arg1) {
    func_8000BBFC_main(D_80112368_mstory4[index], arg1);
}

void func_8010EF80_mstory4(void) {
    s32 i;

    for (i = 0; i < 8; i++) {
        func_8000BB94_main(D_80112368_mstory4[i]);
        func_8000C184_main(D_80112368_mstory4[i]);
        HuSprKill(D_80112358_mstory4[i]);
    }
    HuPrcSleep(3);
}

void func_8010F010_mstory4(void) {
    s32 i;

    for (i = 0; i < 7; i++) {
        func_8000BB94_main(D_80112368_mstory4[i]);
        func_8000C184_main(D_80112368_mstory4[i]);
        HuSprKill(D_80112358_mstory4[i]);
        HuPrcSleep(3);
    }
}

void func_8010F0A0_mstory4(void) {
    u16 *sprId = &D_80112376_mstory4;

    func_8000BB94_main(*sprId);
    func_8000C184_main(*sprId);
    HuSprKill(D_80112366_mstory4);
}

void func_8010F0E0_mstory4(void) {
    omObjData *obj = D_801122A0_mstory4.obj;

    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
}

void func_8010F12C_mstory4(void) {
    omObjData *obj = D_801122A0_mstory4.obj;

    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
}

void func_8010F178_mstory4(void) {
    omObjData *obj = D_801122B8_mstory4.obj;

    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001ACDC_main(obj->model[1]);
    func_8001ACDC_main(obj->model[3]);
    func_8001ACDC_main(obj->model[4]);
    func_8001ACDC_main(obj->model[5]);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80111FF8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112008_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010F1F4_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010F588_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010F660_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010F910_mstory4);

void func_8000BB94_main(u16);           /* extern */
void func_8000BD94_main(u16, s32, s32); /* extern */
void func_8000BDDC_main(u16, s32);      /* extern */
void func_8000C184_main(u16);
void func_80017954_main(s16, s16, s16, s16);
;
void Hu3DModelRotSet(s16, f32, f32, f32);                    /* extern */
void func_800E4F50_name_81(Addr *);                          /* extern */
void MBDBackCreate(s32, s32);                                /* extern */
void func_80106C78_mstory4(void);                            /* extern */
void func_80106CA8_mstory4(void);                            /* extern */
void func_80106CCC_mstory4(s32);                             /* extern */
void func_8010724C_mstory4(void *, f32, f32, f32, s32, s32); /* extern */
void func_80107480_mstory4(omObjData *, f32, f32, f32, s32);
void func_801074AC_mstory4(s16);                             /* extern */
void func_8010E5C4_mstory4(void *, f32, f32, f32, s32, s32); /* extern */
void func_8010EF28_mstory4(s32);                             /* extern */
void func_8010F0A0_mstory4(void);                            /* extern */
void func_8010F12C_mstory4(void);                            /* extern */
void func_80110270_mstory4(void);                            /* extern */
void func_80110DB0_mstory4(f32, f32, f32, s16);              /* extern */
void func_801118F8_mstory4(s32, s32);                        /* extern */
void func_8011196C_mstory4(s32);                             /* extern */
extern Addr D_128CC60;

extern s32 D_80111AC4_mstory4;
extern Vec D_80111AD0_mstory4;
extern Vec D_80111ADC_mstory4;
extern s32 D_80111B8C_mstory4;

typedef struct Unk {
    s16 unk_00;
    char unk_02[6];
} Unk; // sizeof 0x8

extern Unk D_80112088_mstory4[6];

extern s16 D_80112330_mstory4;
extern s16 D_80112378_mstory4[];
extern s16 D_801123A4_mstory4;

#ifdef NON_MATCHING
void func_8010FC98_mstory4(void) {
    omObjData *temp_s5;
    omObjData *temp_s7;
    s32 temp_s4;
    s32 var_a3;
    s32 var_s0;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s2;
    s32 var_s3;
    s32 var_v0;
    u16 temp_fp;
    u16 *temp_s0;
    s32 i, j;

    temp_s5 = D_801122A0_mstory4.obj;
    temp_s7 = D_801122A0_mstory4.obj2;
    temp_fp = temp_s5->model[1];
    Hu3DCamSetPerspective(0, 40.0f, 80.0f, 8000.0f);

    D_80111AD0_mstory4.x = 0.0f;
    D_80111AD0_mstory4.y = 190.0f;
    D_80111AD0_mstory4.z = 3770.0f;

    D_80111ADC_mstory4.x = 0.0f;
    D_80111ADC_mstory4.y = 130.0f;
    D_80111ADC_mstory4.z = 450.0f;

    D_80111AC4_mstory4 = 1;
    var_s3 = 0;
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackCreate(0x20, 0);
    func_8010EF28_mstory4(7);
    for (i = 0; i < 6; i++) {
        // if (D_80112088_mstory4[i].unk_00 > 0) {
        for (j = 0, temp_s4 = D_80112088_mstory4[i].unk_00; j < temp_s4; var_s3++, j++) {
            func_8000BD94_main(D_80112378_mstory4[var_s3], 0, 0);
            func_8000BDDC_main(D_80112378_mstory4[var_s3], 1);
            func_8000BB94_main(D_80112378_mstory4[var_s3]);
            func_8000C184_main(D_80112378_mstory4[var_s3]);
        }
        // }
    }

    HuSprKill(D_801123A4_mstory4);
    func_8010F12C_mstory4();
    func_8001C5B4_main(temp_s5->model[1], temp_s5->motion[13]);
    func_8001C814_main(temp_s5->model[1], 2, 2);
    Hu3DModelPosSet(temp_s5->model[1], 0.0f, 0.0f, 2220.0f);
    Hu3DModelPosSet(temp_s5->model[2], 0.0f, -5.0f, 2220.0f);
    Hu3DModelRotSet(temp_s5->model[1], 0, 0, 0);
    Hu3DModelScaleSet(temp_s5->model[1], 1.5f, 1.5f, 1.5f);
    Hu3DModelScaleSet(temp_s5->model[2], 1.5f, 1.5f, 1.5f);
    HuPrcVSleep();
    func_8010F0A0_mstory4();
    HuPrcSleep(30);
    func_8001C258_main(temp_s7->model[6], 4, 0);
    Hu3DModelPosSet(temp_s7->model[6], 0.0f, 1000.0f, 2120.0f);
    Hu3DModelRotSet(temp_s7->model[6], 0, 0, 0);
    Hu3DModelScaleSet(temp_s7->model[6], 1.5f, 1.5f, 1.5f);
    func_8010E5C4_mstory4(temp_s7, 0.0f, 400.0f, 2120.0f, 0x3C, 0);
    D_80111B8C_mstory4 = 0;
    HuPrcSleep(20);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[0]].unk02, 0, 0xA, 2);
    func_80107480_mstory4(temp_s5, 0.0f, 180.0f, 0.0f, 8);
    HuPrcSleep(20);
    func_80106C78_mstory4();
    func_80106CCC_mstory4(0x5A7E);
    func_80106CA8_mstory4();
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[4]].unk02, 0, 0xA, 0);
    func_801074AC_mstory4(temp_fp);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[0]].unk02, 0, 0xA, 2);
    func_80107480_mstory4(temp_s5, 0.0f, 0.0f, 0.0f, 0xA);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[11]].unk02, 0, 0xA, 2);
    func_801118F8_mstory4(0, 0x1F);
    func_8010724C_mstory4(temp_s5, 0.0f, 0.0f, 2930.0f, 0x28, 0);
    func_8011196C_mstory4(0);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[0]].unk02, 0, 0xA, 2);
    HuPrcSleep(20);
    CharFXPlay(0x2C6, GwStory.unk1);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[2]].unk02, 0, 0xA, 0);
    func_80017954_main(temp_fp, 2, GwStory.unk1, D_80112330_mstory4);
    func_8010E5C4_mstory4(temp_s7, 0.0f, 400.0f, 2500.0f, 0x14, 0);
    func_801074AC_mstory4(temp_fp);
    func_8001C624_main(temp_fp, HmfModelData[temp_s5->motion[3]].unk02, 0, 0xA, 2);
    func_80110270_mstory4();
    HuPrcVSleep();
    for (i = 0; i < 4; i++) {
        func_80110DB0_mstory4(0.0f, 400.0f, 2500.0f, i << 3);
        HuPrcSleep(2);
    }
}

#else
INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_8010FC98_mstory4);
#endif

void func_80110270_mstory4(void) {
    s8 chr = GwStory.unk1;
    s8 i;

    D_801123A6_mstory4[0] = InitEspriteSlot(func_8000B838_main(D_801120D4_mstory4[chr]), 0, 0);
    D_801123A6_mstory4[1] = InitEspriteSlot(func_8000B838_main(0x1D001E), 0, 0);
    for (i = 0; i < 2; i++) {
        func_8000BBD4_main(D_801123A6_mstory4[i], D_801120F4_mstory4[chr][i] + D_80112114_mstory4[i] / 2, 0xC2);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110394_mstory4);

void func_80110460_mstory4(s16 model, s32 a, s32 b, s32 c) {
    MStory4ModelWork *work = (MStory4ModelWork *)HmfModelData[model].unkBC;

    work->unk1C = a;
    work->unk20 = b;
    work->unk24 = c;
}

void func_80110494_mstory4(s16 model, s16 value) {
    MStory4ModelWork *work = (MStory4ModelWork *)HmfModelData[model].unkBC;

    work->unk14 = value;
}

void func_801104D4_mstory4(s16 model, s32 value) {
    MStory4ModelWork *work = (MStory4ModelWork *)HmfModelData[model].unkBC;

    work->unk10 = value;
}

void func_80110500_mstory4(s16 arg0) {
    func_800138EC_main(arg0, 5, 4);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110528_mstory4);

s32 func_80110724_mstory4(s16 model, f32 x, f32 y, f32 z) {
    HmfData *hmf = HmfModelData[model].hmf;
    MStory4ParticleWork *work = (MStory4ParticleWork *)HmfModelData[model].unkBC;
    MStory4Particle *p = work->particles;
    s16 i;
    f32 life;

    for (i = 0; i < hmf->unk1A; i++, p++) {
        if (p->life <= 0.0f) {
            p->pos.x = x;
            p->pos.y = y;
            p->pos.z = z;
            life = work->fade * 0.7f + work->fade * 0.3f * (((u8)(rand8() % 10) + 1) * 0.1f);
            p->scale = life;
            p->life = life;
            return 1;
        }
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110888_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801108FC_mstory4);

void func_801109EC_mstory4(s16 model) {
    s16 count = HmfModelData[model].hmf->unk1A;
    MStory4ParticleWork *work = (MStory4ParticleWork *)HmfModelData[model].unkBC;
    MStory4Particle *p = work->particles;
    s16 i;

    for (i = 0; i < count; i++, p++) {
        if (p->life > 0.0f) {
            p->pos.x = p->pos.x * 0.04f + p->vel.x + p->pos.x;
            p->pos.y += p->vel.y;
            p->pos.z = p->pos.z * 0.04f + p->vel.z + p->pos.z;
            p->life -= work->fade / work->fadeTime;
            if (p->life <= 0.0f) {
                p->life = 0.0f;
            }
            p->scale = (D_80111BFC_mstory4[(work->frame + i) & 3] * 0.15f + 1.0f) * p->life;
        }
    }
    work->frame++;
}

s16 func_80110B4C_mstory4(s32 arg0, s32 arg1) {
    s16 temp_v0;

    temp_v0 = func_8000B108_main(arg0, arg1);
    Hu3DModelPosSet(temp_v0, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(temp_v0, 0x20000, 0x20000);
    func_8001C448_main(temp_v0);
    func_8001C954_main(temp_v0);
    func_8001C514_main(temp_v0);
    return temp_v0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110BB4_mstory4);

void func_80110D5C_mstory4(omObjData *obj) {
    HuPrcSleep(30);
    func_80107480_mstory4(obj, -30.0f, -45.0f, 0.0f, 30);
    D_801122BC_mstory4 = func_8010BAF0_mstory4;
}

void func_80110DB0_mstory4(f32 x, f32 y, f32 z, s16 arg3) {
    Process *process = omAddPrcObj(func_80110E3C_mstory4, 0x3F00, 0x2000, 0);
    MStory4PosWork *work = HuMemAllocTag(sizeof(MStory4PosWork), 0x7918);

    process->user_data = work;
    work->pos.x = x;
    work->pos.y = y;
    work->pos.z = z;
    work->unk_02 = arg3;
    work->unk_00 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80110E3C_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80111430_mstory4);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_80111740_mstory4);

void func_801118F8_mstory4(s32 index, s32 seNo) {
    if (D_801122AC_mstory4[index].active == 0) {
        D_801122AC_mstory4[index].active = 1;
        *(s32 *)D_801122AC_mstory4[index].unk04 = seNo;
        if (index == 0) {
            D_801122B4_mstory4 = CharFXPlay(seNo, GwStory.unk1);
        }
    }
}

void func_8011196C_mstory4(s32 index) {
    if (D_801122AC_mstory4[index].active == 1) {
        D_801122AC_mstory4[index].active = 0;
        if (index == 0) {
            HuAudFXStop(D_801122AC_mstory4[0].seNo);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory4/4C2BD0", func_801119C0_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112088_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_8011208C_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120B8_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120D4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_801120F4_mstory4);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory4/4C2BD0", D_80112114_mstory4);
