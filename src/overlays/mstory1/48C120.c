#include "common.h"
u8 func_80017AD8_main(s32);

extern s32 D_80114AB0_mstory1;
extern s32 D_80114A80_mstory1;
extern s16 D_801158B0_mstory1;
extern s16 D_801158B2_mstory1;
extern u16 D_801158B8_mstory1;

void func_80106B30_mstory1(omObjData *, Vec *, s32, s32);

void func_80106D80_mstory1(omObjData *, Vec *, s32, s32);

void func_8010704C_mstory1(omObjData *, Vec *, s32);

extern s32 D_801158E4_mstory1;
void func_80105FF4_mstory1(void);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80114E40_mstory1;
extern void (*D_801158F4_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80114E4C_mstory1;
extern void (*D_801158F4_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80115050_mstory1;
extern void (*D_80115984_mstory1)(void);
void func_801081D8_mstory1(void);

extern Vec D_80114F00_mstory1;
extern Vec D_80114F0C_mstory1;
extern void (*D_8011590C_mstory1)(void);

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
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);

s32 func_8010726C_mstory1(s16 model);

extern s16 D_80115A28_mstory1;
extern s16 D_80115A26_mstory1;

void func_8001C624_main(s16, s16, s16, s16, s16);

void func_8000BC48_main(u16, u16);

extern s32 D_80114AC0_mstory1;
extern omObjData *D_80115980_mstory1;

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_80114A8C_mstory1;
extern Vec D_80114A98_mstory1;
extern Vec D_80114AA4_mstory1;

extern s32 D_801158B4_mstory1;

extern s8 D_80114A88_mstory1;
void func_80050064_main(s32);

typedef struct MStory1SeSlotA {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory1SeSlotA; // sizeof 0x18
extern MStory1SeSlotA D_801158FC_mstory1[];

extern s32 D_80114A84_mstory1;

void func_801081E0_mstory1(void);
void func_80109140_mstory1(void);
void func_801099F8_mstory1(void);
void func_80109DC0_mstory1(void);
void func_8010A424_mstory1(void);
void func_8010AA98_mstory1(void);
void func_8010B110_mstory1(void);
void func_8010B3B8_mstory1(void);
void func_8010B4E4_mstory1(void);
void func_8010BC68_mstory1(void);
extern u16 D_80115A10_mstory1;

typedef struct MStory1SoundSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 active;
    /* 0x10 */ s32 seNo;
    /* 0x14 */ s32 handle;
} MStory1SoundSlot; // sizeof 0x18
extern MStory1SoundSlot D_801158F0_mstory1[];

typedef struct MStory1LampSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory1LampSlot;
extern MStory1LampSlot D_80115998_mstory1;
extern s32 D_8011505C_mstory1;
extern Vec D_80115A04_mstory1;
extern Vec D_80114D04_mstory1;
extern s16 D_80115A12_mstory1;
s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s32, s32, s32);
void func_8010B69C_mstory1(void);
void func_801081D8_mstory1(void);

typedef struct MStory1ActorSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk10[8];
} MStory1ActorSlot; // sizeof 0x18
extern MStory1ActorSlot D_80115950_mstory1[];
extern u16 D_80115A10_mstory1;
extern Vec D_801159EC_mstory1;
extern Vec D_80114CEC_mstory1;
void func_8010B108_mstory1(void);

extern MStory1ActorSlot D_80115950_mstory1[];
extern Vec D_801159F8_mstory1;
extern Vec D_80114CF8_mstory1;
void func_8010B300_mstory1(void);

extern MStory1ActorSlot D_80115950_mstory1[];
extern Vec D_801159E0_mstory1;
extern Vec D_80114CE0_mstory1;
void func_8010A608_mstory1(void);

extern MStory1ActorSlot D_80115920_mstory1;
extern Vec D_801159C8_mstory1;
extern Vec D_80114CC8_mstory1;
s32 func_80106AFC_mstory1(s32);
void func_80109C20_mstory1(void);
void func_80109C28_mstory1(omObjData *);

extern MStory1ActorSlot D_80115938_mstory1;
extern Vec D_801159D4_mstory1;
extern Vec D_80114CD4_mstory1;
void func_80109FD0_mstory1(void);

extern s32 D_80114D10_mstory1[];
extern s32 D_80114D30_mstory1[];
extern s32 D_80114D50_mstory1[];
extern s32 D_80114D70_mstory1[];
extern s16 D_80115A14_mstory1[];
extern Vec D_801159B0_mstory1;
extern Vec D_80114CB0_mstory1;
extern s32 D_800A178C_main[][6];
extern void (*D_801158F4_mstory1)(void);
void func_801085F0_mstory1(void);

extern MStory1ActorSlot D_80115908_mstory1;
extern s32 D_80115A1C_mstory1[];
extern Vec D_801159BC_mstory1;
extern Vec D_80114CBC_mstory1;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_80109470_mstory1(void);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114C50_mstory1);

void func_80105C90_mstory1(void) {
    s32 state = D_80114A80_mstory1;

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
            if (D_80114A84_mstory1 == 1) {
                if (D_800D5558_main[D_801158B4_mstory1] & 0x1000) {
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
    D_80114A80_mstory1 = state;
}

void func_80105D80_mstory1(omObjData *obj) {
    if (D_800D530C_main == 1) {
        if (D_80114A88_mstory1 == 0) {
            WipeCreateOut(2, 20);
            HuAudSeqFadeOut(30);
            D_80114A88_mstory1 = 1;
        } else if (WipeStatGet() == 0) {
            func_8005F524_main();
            func_80050064_main(1);
            omOvlReturnEx(1);
        }
    }
}

void func_80105E00_mstory1(void) {
    D_801158B8_mstory1 = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
    func_8000BBD4_main(D_801158B8_mstory1, 160, 120);
    func_8000BC48_main(D_801158B8_mstory1, 0x4000);
    D_801158B2_mstory1 = func_8000B108_main(0x1D0014, 0x2B9);
    Hu3DModelPosSet(D_801158B2_mstory1, 591.7f, -81.0f, -1305.7f);
    func_8001C814_main(D_801158B2_mstory1, 2, 0);
    func_8001C814_main(D_801158B2_mstory1, 1, 1);
}

void func_80105EC0_mstory1(void) {
    func_8001C258_main(D_801158B2_mstory1, 4, 4);
    func_8000BB94_main(D_801158B8_mstory1);
}

void func_80105EF4_mstory1(void) {
    func_8001C258_main(D_801158B2_mstory1, 4, 0);
    func_8000BB54_main(D_801158B8_mstory1);
}

void func_80105F28_mstory1(void) {
    D_800CE17C_main[0] = D_80114A8C_mstory1.x;
    D_800CE17C_main[1] = D_80114A8C_mstory1.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = 35.0f;
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_80114A8C_mstory1, &D_80114A98_mstory1, &D_80114AA4_mstory1);
    Hu3DCamUpdateMtx(0);
}

void func_80105FA8_mstory1(void) {
    D_80114A80_mstory1 = 3;
}

void func_80105FB8_mstory1(s32 arg0) {
    D_801158E4_mstory1 = arg0;
    D_80114AB0_mstory1 = 0;
    omAddPrcObj(func_80105FF4_mstory1, 0x1000, 0x800, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_80105FF4_mstory1);

s32 func_80106894_mstory1(void) {
    return D_80114AB0_mstory1;
}

void func_801068A0_mstory1(void) {
}

void func_801068A8_mstory1(void) {
}

void func_801068B0_mstory1(s16 model, s16 index, s16 motion) {
    MotionLinkWork *work;

    if (index >= 0) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[index];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

void func_80106984_mstory1(void) {
    D_801158B0_mstory1 = func_80060880_main(160, 194, 20);
    func_8005FE54_main(D_801158B0_mstory1, 1 << D_801158B4_mstory1);
    func_8005B6BC_main(D_801158B0_mstory1, GwStory.unk1 + 0x1C00, 0);
}

void func_801069EC_mstory1(void) {
    func_8005D294_main(D_801158B0_mstory1);
    func_80060C14_main(D_801158B0_mstory1, 1);
}

void func_80106A1C_mstory1(void) {
    func_80060EA8_main(D_801158B0_mstory1, 1);
}

void func_80106A40_mstory1(s32 mesNo) {
    func_8005B43C_main(D_801158B0_mstory1, mesNo, -1, -1);
    while (func_8005E0C0_main(D_801158B0_mstory1) != 0) {
        HuPrcVSleep();
    }
}

void func_80106A94_mstory1(s32 arg0) {
    func_8005B43C_main(D_801158B0_mstory1, arg0, -1, -1);
}

void func_80106AC0_mstory1(void) {
    while ((s16)func_8005E0C0_main(D_801158B0_mstory1) != 0) {
        HuPrcVSleep();
    }
}

s32 func_80106AFC_mstory1(s32 arg0) {
    return -(arg0 == GwStory.unk1);
}

void func_80106B14_mstory1(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106B30_mstory1(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_80106B30_mstory1);

void func_80106D64_mstory1(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_80106D80_mstory1(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_80106D80_mstory1);

void func_80106F94_mstory1(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106B14_mstory1(arg0, &pos, arg4);
}

void func_80106FC0_mstory1(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106B30_mstory1(obj, &pos, arg4, arg5);
}

void func_80106FF0_mstory1(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106D64_mstory1(arg0, &pos, arg4);
}

void func_8010701C_mstory1(omObjData *obj, f32 x, f32 y, f32 z, s32 arg4, s32 arg5) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80106D80_mstory1(obj, &pos, arg4, arg5);
}

void func_8010704C_mstory1(omObjData *obj, Vec *rot, s32 frames) {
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

void func_801071F4_mstory1(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_8010704C_mstory1(arg0, &pos, arg4);
}

void func_80107220_mstory1(s16 model) {
    HuPrcSleep(10);
    while (func_8010726C_mstory1(model) == 0) {
        HuPrcVSleep();
    }
}

s32 func_8010726C_mstory1(s16 model) {
    f32 frame = func_8001C7D0_main(model);
    s32 ret = 0;

    if (frame == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_80107318_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_801074C0_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_801077C4_mstory1);

void func_8010806C_mstory1(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010809C_mstory1(void) {
    func_80106984_mstory1();
    D_80115A10_mstory1 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_801081E0_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80109140_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_801099F8_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80109DC0_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010A424_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010AA98_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010B110_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010B3B8_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010B4E4_mstory1, 0x384, 0x800, 0);
    omAddPrcObj(func_8010BC68_mstory1, 0x384, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_80115A10_mstory1, 4, 4);
}

void func_801081D8_mstory1(void) {
}

void func_801081E0_mstory1(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 16, -1, NULL);
    D_801158F0_mstory1[0].obj = obj;
    D_801158F0_mstory1[0].unk08 = 0;
    D_801158F0_mstory1[0].active = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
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
    func_8000B460_main(obj, 5, D_80114D10_mstory1[chr]);
    func_8000B460_main(obj, 6, D_80114D30_mstory1[chr]);
    func_8000B460_main(obj, 7, D_80114D50_mstory1[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_80114D70_mstory1[chr]);
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x9B));
    D_80115A14_mstory1[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80115A14_mstory1[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80115A14_mstory1[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80115A14_mstory1[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115A14_mstory1[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_801159B0_mstory1 = D_80114CB0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159B0_mstory1.x, D_801159B0_mstory1.y, D_801159B0_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159B0_mstory1.x, -5.0f, D_801159B0_mstory1.z);
    Hu3DModelPosSet(obj->model[4], D_801159B0_mstory1.x, D_801159B0_mstory1.y, D_801159B0_mstory1.z);
    omPrcSetDestructor(NULL, func_801085F0_mstory1);
    D_801158F4_mstory1 = func_801081D8_mstory1;
    while (TRUE) {
        ((void (*)(omObjData *))D_801158F4_mstory1)(obj);
        HuPrcVSleep();
    }
}

void func_801085F0_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114C6C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114C88_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114CB0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114CBC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114CC8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114CD4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114CE0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114CEC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114CF8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114D04_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114D10_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114D30_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114D50_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114D70_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114D90_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114D9C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114DA8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114DCC_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_801085F8_mstory1);

void func_80109014_mstory1(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_801158F4_mstory1 = func_801081D8_mstory1;
}

void func_801090D8_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80114E40_mstory1, 10);
    D_801158F4_mstory1 = func_801081D8_mstory1;
}

void func_8010910C_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80114E4C_mstory1, 10);
    D_801158F4_mstory1 = func_801081D8_mstory1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114DFC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E08_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E14_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E20_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E30_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E38_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E40_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E4C_mstory1);

void func_80109140_mstory1(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115908_mstory1.obj = obj;
    D_80115908_mstory1.unk08 = 0;
    D_80115908_mstory1.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_801159BC_mstory1 = D_80114CBC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159BC_mstory1.x, D_801159BC_mstory1.y, D_801159BC_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159BC_mstory1.x, -5.0f, D_801159BC_mstory1.z);
    data = DataRead(0xA007E);
    D_80115A1C_mstory1[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115A1C_mstory1[0], 1, 0);
    func_80032FF8_main((s16)D_80115A1C_mstory1[0], 0);
    D_80115A28_mstory1 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115A1C_mstory1[0], 0, "c204n_0_DEF");
    D_80115A1C_mstory1[0] = D_800D1714_main[D_80115A1C_mstory1[0]].unk_00;
    data = DataRead(0xA0080);
    D_80115A1C_mstory1[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80115A1C_mstory1[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068B0_mstory1(obj->model[1], D_80115A28_mstory1, D_80115A1C_mstory1[0]);
    omPrcSetDestructor(NULL, func_80109470_mstory1);
    D_80115908_mstory1.func = (void (*)(omObjData *))func_801081D8_mstory1;
    while (TRUE) {
        D_80115908_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80109470_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E64_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_80109478_mstory1);

void func_8010980C_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80114F0C_mstory1, 10);
    func_80106B14_mstory1(arg0, &D_80114F00_mstory1, 50);
    func_8001C258_main(arg0->model[1], 4, 4);
    func_8001C258_main(arg0->model[2], 4, 4);
    D_8011590C_mstory1 = func_801081D8_mstory1;
}

void func_80109888_mstory1(omObjData *obj) {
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
    func_801068B0_mstory1(obj->model[1], D_80115A28_mstory1, D_80115A26_mstory1);
    D_8011590C_mstory1 = func_801081D8_mstory1;
}

void func_801099F8_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115920_mstory1.obj = obj;
    D_80115920_mstory1.unk08 = 0;
    D_80115920_mstory1.unk0C = 0;
    if (func_80106AFC_mstory1(0x4) == 0) {
        obj->model[1] = func_8000B108_main(0x500A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
        func_8000B460_main(obj, 0, 0x50000);
        func_8000B460_main(obj, 1, 0x1D0063);
        func_8000B460_main(obj, 2, 0x1D0064);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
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
    D_801159C8_mstory1 = D_80114CC8_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159C8_mstory1.x, D_801159C8_mstory1.y, D_801159C8_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159C8_mstory1.x, -5.0f, D_801159C8_mstory1.z);
    omPrcSetDestructor(NULL, func_80109C20_mstory1);
    D_80115920_mstory1.func = func_80109C28_mstory1;
    while (TRUE) {
        D_80115920_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80109C20_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E7C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114E94_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114EA0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114EAC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114EB8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114EC4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114ED0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114EDC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114EE8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F00_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F0C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_80109C28_mstory1);

void func_80109DC0_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115938_mstory1.obj = obj;
    D_80115938_mstory1.unk08 = 0;
    D_80115938_mstory1.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0x1D0035);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_801159D4_mstory1 = D_80114CD4_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159D4_mstory1.x, D_801159D4_mstory1.y, D_801159D4_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159D4_mstory1.x, -5.0f, D_801159D4_mstory1.z);
    omPrcSetDestructor(NULL, func_80109FD0_mstory1);
    D_80115938_mstory1.func = (void (*)(omObjData *))func_801081D8_mstory1;
    while (TRUE) {
        D_80115938_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80109FD0_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F30_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_80109FD8_mstory1);

void func_8010A424_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115950_mstory1[0].obj = obj;
    D_80115950_mstory1[0].unk08 = 0;
    D_80115950_mstory1[0].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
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
    D_801159E0_mstory1 = D_80114CE0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159E0_mstory1.x, D_801159E0_mstory1.y, D_801159E0_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159E0_mstory1.x, -5.0f, D_801159E0_mstory1.z);
    omPrcSetDestructor(NULL, func_8010A608_mstory1);
    D_80115950_mstory1[0].func = (void (*)(omObjData *))func_801081D8_mstory1;
    while (TRUE) {
        D_80115950_mstory1[0].func(obj);
        HuPrcVSleep();
    }
}

void func_8010A608_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_8010A610_mstory1);

void func_8010AA98_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);
    omObjData *other;

    D_80115950_mstory1[1].obj = obj;
    D_80115950_mstory1[1].unk08 = 0;
    D_80115950_mstory1[1].unk0C = 0;
    other = D_80115950_mstory1[0].obj;
    obj->model[1] = Hu3DModelLink(other->model[1]);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
    func_8001C5B4_main(obj->model[1], other->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_801159EC_mstory1 = D_80114CEC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159EC_mstory1.x, D_801159EC_mstory1.y, D_801159EC_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159EC_mstory1.x, -5.0f, D_801159EC_mstory1.z);
    omPrcSetDestructor(NULL, func_8010B108_mstory1);
    D_80115950_mstory1[1].func = (void (*)(omObjData *))func_801081D8_mstory1;
    while (TRUE) {
        D_80115950_mstory1[1].func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_8010AC40_mstory1);

void func_8010B108_mstory1(void) {
}

void func_8010B110_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115950_mstory1[2].obj = obj;
    D_80115950_mstory1[2].unk08 = 0;
    D_80115950_mstory1[2].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_80115A10_mstory1);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_801159F8_mstory1 = D_80114CF8_mstory1;
    Hu3DModelPosSet(obj->model[1], D_801159F8_mstory1.x, D_801159F8_mstory1.y, D_801159F8_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_801159F8_mstory1.x, -5.0f, D_801159F8_mstory1.z);
    omPrcSetDestructor(NULL, func_8010B300_mstory1);
    D_80115950_mstory1[2].func = (void (*)(omObjData *))func_801081D8_mstory1;
    D_80114AC0_mstory1 = 1;
    while (TRUE) {
        D_80115950_mstory1[2].func(obj);
        HuPrcVSleep();
    }
}

void func_8010B300_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F48_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F54_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F6C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F78_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F84_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F90_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114F9C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114FA8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114FB4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114FC0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114FCC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114FD8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114FE4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114FF0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80114FFC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80115008_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_8010B308_mstory1);

void func_8010B384_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115050_mstory1, 20);
    D_80115984_mstory1 = func_801081D8_mstory1;
}

void func_8010B3B8_mstory1(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114AC0_mstory1 != 0) {
        model = D_80115980_mstory1->model[1];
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

void func_8010B4E4_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 8, 0, -1, NULL);

    D_80115998_mstory1.obj = obj;
    D_80115998_mstory1.unk08 = 0;
    D_80115998_mstory1.unk0C = 0;
    obj->model[1] = func_8000B108_main(D_8011505C_mstory1, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80115A04_mstory1 = D_80114D04_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115A04_mstory1.x, D_80115A04_mstory1.y, D_80115A04_mstory1.z);
    D_80115A12_mstory1 = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_80115A12_mstory1, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_80115A12_mstory1, 60.0f);
    func_800138EC_main(D_80115A12_mstory1, 1, 0);
    func_8001C258_main(D_80115A12_mstory1, 4, 4);
    omPrcSetDestructor(NULL, func_8010B69C_mstory1);
    D_80115998_mstory1.func = (void (*)(omObjData *))func_801081D8_mstory1;
    while (TRUE) {
        D_80115998_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010B69C_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/48C120", func_8010B6A4_mstory1);

void func_8010B9C0_mstory1(omObjData *arg0, omObjData *arg1) {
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

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80115038_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_80115050_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/48C120", D_8011505C_mstory1);

void func_8010BB08_mstory1(u32 index, s32 seNo) {
    if (D_801158FC_mstory1[index].active == 0) {
        D_801158FC_mstory1[index].active = 1;
        *(s32 *)D_801158FC_mstory1[index].unk04 = seNo;
        switch (index) {
            case 0:
                *(s32 *)&D_801158FC_mstory1[index].unk04[4] = CharFXPlay(seNo, GwStory.unk1);
                break;
            case 1:
                break;
            case 2:
                if (func_80106AFC_mstory1(4) == 0) {
                    *(s32 *)&D_801158FC_mstory1[index].unk04[4] = CharFXPlay(seNo, 4);
                } else {
                    *(s32 *)&D_801158FC_mstory1[index].unk04[4] = CharFXPlay(seNo, 1);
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

void func_8010BBEC_mstory1(u32 index) {
    if (D_801158FC_mstory1[index].active == 1) {
        D_801158FC_mstory1[index].active = 0;
        switch (index) {
            case 0:
                HuAudFXStop(D_801158FC_mstory1[index].seNo);
                break;
            case 1:
                break;
            case 2:
                HuAudFXStop(D_801158FC_mstory1[index].seNo);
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

void func_8010BC68_mstory1(void) {
    s32 seNo;
    s32 i;

    while (TRUE) {
        for (i = 0; i < 8; i++) {
            if (D_801158F0_mstory1[i].active == 1 && HmfModelData[D_801158F0_mstory1[i].obj->model[1]].unk40 == 0.0f) {
                seNo = D_801158F0_mstory1[i].seNo;
                switch (i) {
                    case 0:
                        D_801158F0_mstory1[i].handle = CharFXPlay(seNo, GwStory.unk1);
                        break;
                    case 1:
                        break;
                    case 2:
                        if (func_80106AFC_mstory1(4) == 0) {
                            D_801158F0_mstory1[i].handle = CharFXPlay(seNo, 4);
                        } else {
                            D_801158F0_mstory1[i].handle = CharFXPlay(seNo, 1);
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
