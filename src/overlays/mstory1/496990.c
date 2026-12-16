#include "common.h"
u8 func_80017AD8_main(s32);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80115660_mstory1;
extern void (*D_80115B74_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_80111218_mstory1(void);

extern Vec D_8011566C_mstory1;
extern void (*D_80115B74_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_80111218_mstory1(void);

extern Vec D_80115840_mstory1;
extern void (*D_80115C04_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_80111218_mstory1(void);

extern s16 D_80115CA8_mstory1;
extern s16 D_80115CA6_mstory1;
extern void (*D_80115B8C_mstory1)(void);

extern s32 D_80114BC0_mstory1;
extern omObjData *D_80115C00_mstory1;

typedef struct MStory1SeSlotC {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory1SeSlotC; // sizeof 0x18
extern MStory1SeSlotC D_80115B7C_mstory1[];

s32 func_80106AFC_mstory1(s32);

void func_80106B14_mstory1(omObjData *, Vec *, s32);
void func_80106B30_mstory1(omObjData *, Vec *, s32, s32);
extern Vec D_80115804_mstory1;
extern Vec D_8011581C_mstory1;
extern Vec D_80115828_mstory1;
extern Vec D_80115834_mstory1;
extern s32 D_80115BC0_mstory1;

void func_80106984_mstory1(void);
extern u16 D_80115C90_mstory1;
void func_80111220_mstory1(void);
void func_80112310_mstory1(void);
void func_80112BD8_mstory1(void);
void func_80112F4C_mstory1(void);
void func_801134B4_mstory1(void);
void func_80113908_mstory1(void);
void func_80113D34_mstory1(void);
void func_80114084_mstory1(void);
void func_801141B0_mstory1(void);
void func_80114930_mstory1(void);

void func_80112644_mstory1(void);
void func_801147D0_mstory1(u32, s32);
void func_801148B4_mstory1(u32);
extern void (*D_80115BA4_mstory1)(void);

typedef struct MStory1CSoundSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 active;
    /* 0x10 */ s32 seNo;
    /* 0x14 */ s32 handle;
} MStory1CSoundSlot; // sizeof 0x18
extern MStory1CSoundSlot D_80115B70_mstory1[];

typedef struct MStory1LampSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory1LampSlot;
extern MStory1LampSlot D_80115C18_mstory1;
extern s32 D_80115854_mstory1;
extern Vec D_80115C84_mstory1;
extern Vec D_80115524_mstory1;
extern s16 D_80115C92_mstory1;
s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s32, s32, s32);
void func_80114364_mstory1(void);
void func_80111218_mstory1(void);

typedef struct MStory1ActorSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk10[8];
} MStory1ActorSlot; // sizeof 0x18
extern MStory1ActorSlot D_80115BD0_mstory1[];
extern u16 D_80115C90_mstory1;
extern Vec D_80115C6C_mstory1;
extern Vec D_8011550C_mstory1;
void func_80113D2C_mstory1(void);

extern MStory1ActorSlot D_80115BD0_mstory1[];
extern Vec D_80115C78_mstory1;
extern Vec D_80115518_mstory1;
void func_80113F20_mstory1(void);

extern MStory1ActorSlot D_80115BD0_mstory1[];
extern Vec D_80115C60_mstory1;
extern Vec D_80115500_mstory1;
void func_80113694_mstory1(void);

extern MStory1ActorSlot D_80115BB8_mstory1;
extern Vec D_80115C54_mstory1;
extern Vec D_801154F4_mstory1;
void func_80113144_mstory1(void);

extern MStory1ActorSlot D_80115BA0_mstory1;
extern Vec D_80115C48_mstory1;
extern Vec D_801154E8_mstory1;
s32 func_80106AFC_mstory1(s32);
void func_80112E14_mstory1(void);
void func_80112E1C_mstory1(omObjData *);

extern s32 D_80115530_mstory1[];
extern s32 D_80115550_mstory1[];
extern s32 D_80115570_mstory1[];
extern s32 D_80115590_mstory1[];
extern s16 D_80115C94_mstory1[];
extern Vec D_80115C30_mstory1;
extern Vec D_801154D0_mstory1;
extern s32 D_800A178C_main[][6];
extern void (*D_80115B74_mstory1)(void);
void func_8011162C_mstory1(void);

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
extern MStory1ActorSlot D_80115B88_mstory1;
extern s32 D_80115C9C_mstory1[];
extern Vec D_80115C3C_mstory1;
extern Vec D_801154DC_mstory1;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_8011263C_mstory1(void);
void func_801068B0_mstory1(s16 model, s16 index, s16 motion);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80110500_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80110804_mstory1);

void func_801110AC_mstory1(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_801110DC_mstory1(void) {
    func_80106984_mstory1();
    D_80115C90_mstory1 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_80111220_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80112310_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80112BD8_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80112F4C_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_801134B4_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113908_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80113D34_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_80114084_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_801141B0_mstory1, 0x384, 0x800, 0);
    omAddPrcObj(func_80114930_mstory1, 0x1001, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_80115C90_mstory1, 4, 4);
}

void func_80111218_mstory1(void) {
}

void func_80111220_mstory1(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 16, -1, NULL);
    D_80115B70_mstory1[0].obj = obj;
    D_80115B70_mstory1[0].unk08 = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C90_mstory1);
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
    func_8000B460_main(obj, 5, D_80115530_mstory1[chr]);
    func_8000B460_main(obj, 6, D_80115550_mstory1[chr]);
    func_8000B460_main(obj, 7, D_80115570_mstory1[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_80115590_mstory1[chr]);
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x9B));
    D_80115C94_mstory1[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80115C94_mstory1[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80115C94_mstory1[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80115C94_mstory1[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115C94_mstory1[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_80115C30_mstory1 = D_801154D0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115C30_mstory1.x, D_80115C30_mstory1.y, D_80115C30_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115C30_mstory1.x, -5.0f, D_80115C30_mstory1.z);
    Hu3DModelPosSet(obj->model[4], D_80115C30_mstory1.x, D_80115C30_mstory1.y, D_80115C30_mstory1.z);
    omPrcSetDestructor(NULL, func_8011162C_mstory1);
    D_80115B74_mstory1 = func_80111218_mstory1;
    while (TRUE) {
        ((void (*)(omObjData *))D_80115B74_mstory1)(obj);
        HuPrcVSleep();
    }
}

void func_8011162C_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801154D0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801154DC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801154E8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801154F4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115500_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011550C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115518_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115524_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115530_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115550_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115570_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115590_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155B0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155BC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155C8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155D4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155E0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155EC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155F8_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80111634_mstory1);

void func_801121E4_mstory1(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115B74_mstory1 = func_80111218_mstory1;
}

void func_801122A8_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115660_mstory1, 10);
    D_80115B74_mstory1 = func_80111218_mstory1;
}

void func_801122DC_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_8011566C_mstory1, 10);
    D_80115B74_mstory1 = func_80111218_mstory1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011561C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115628_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115634_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115640_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115650_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115658_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115660_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011566C_mstory1);

void func_80112310_mstory1(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115B88_mstory1.obj = obj;
    D_80115B88_mstory1.unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115C90_mstory1);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_80115C3C_mstory1 = D_801154DC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115C3C_mstory1.x, D_80115C3C_mstory1.y, D_80115C3C_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115C3C_mstory1.x, -5.0f, D_80115C3C_mstory1.z);
    data = DataRead(0xA007E);
    D_80115C9C_mstory1[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115C9C_mstory1[0], 1, 0);
    func_80032FF8_main((s16)D_80115C9C_mstory1[0], 0);
    D_80115CA8_mstory1 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115C9C_mstory1[0], 0, "c204n_0_DEF");
    D_80115C9C_mstory1[0] = D_800D1714_main[D_80115C9C_mstory1[0]].unk_00;
    data = DataRead(0xA0080);
    D_80115C9C_mstory1[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80115C9C_mstory1[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068B0_mstory1(obj->model[1], D_80115CA8_mstory1, D_80115C9C_mstory1[0]);
    omPrcSetDestructor(NULL, func_8011263C_mstory1);
    D_80115B88_mstory1.func = (void (*)(omObjData *))func_80111218_mstory1;
    while (TRUE) {
        D_80115B88_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8011263C_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115684_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80112644_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80112984_mstory1);

void func_80112A68_mstory1(omObjData *obj) {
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
    func_801068B0_mstory1(obj->model[1], D_80115CA8_mstory1, D_80115CA6_mstory1);
    D_80115B8C_mstory1 = func_80111218_mstory1;
}

void func_80112BD8_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115BA0_mstory1.obj = obj;
    D_80115BA0_mstory1.unk08 = 0;
    if (func_80106AFC_mstory1(0x5) == 0) {
        obj->model[1] = func_8000B108_main(0x600A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115C90_mstory1);
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
        func_8000B460_main(obj, 0, 0x60000);
        func_8000B460_main(obj, 1, 0x1D006C);
        func_8000B460_main(obj, 2, 0x1D006D);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115C90_mstory1);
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
    D_80115C48_mstory1 = D_801154E8_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115C48_mstory1.x, D_80115C48_mstory1.y, D_80115C48_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115C48_mstory1.x, -5.0f, D_80115C48_mstory1.z);
    omPrcSetDestructor(NULL, func_80112E14_mstory1);
    D_80115BA0_mstory1.func = func_80112E1C_mstory1;
    while (TRUE) {
        D_80115BA0_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80112E14_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011569C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156B4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156C0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156CC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156D8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156E4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156F0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156FC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115708_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115714_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115720_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011572C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115738_mstory1);

const Vec D_80115744_mstory1 = { 200.0f, 0.0f, 1200.0f };

void func_80112E1C_mstory1(omObjData *obj) {
    HuPrcSleep(10);
    if (func_80106AFC_mstory1(5) == 0) {
        CharFXPlay(0x26B, 5);
    } else {
        CharFXPlay(0x26B, 1);
    }
    HuPrcSleep(20);
    D_80115B8C_mstory1 = func_80112644_mstory1;
    HuPrcSleep(70);
    if (func_80106AFC_mstory1(5) == 0) {
        CharFXPlay(0x286, 5);
    } else {
        CharFXPlay(0x286, 1);
    }
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_801147D0_mstory1(2, 40);
    func_80106B14_mstory1(obj, (Vec *)&D_80115744_mstory1, 40);
    func_801148B4_mstory1(2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115BA4_mstory1 = func_80111218_mstory1;
}

void func_80112F4C_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115BB8_mstory1.obj = obj;
    D_80115BB8_mstory1.unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115C90_mstory1);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115C54_mstory1 = D_801154F4_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115C54_mstory1.x, D_80115C54_mstory1.y, D_80115C54_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115C54_mstory1.x, -5.0f, D_80115C54_mstory1.z);
    omPrcSetDestructor(NULL, func_80113144_mstory1);
    D_80115BB8_mstory1.func = (void (*)(omObjData *))func_80111218_mstory1;
    while (TRUE) {
        D_80115BB8_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80113144_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_8011314C_mstory1);

void func_801134B4_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115BD0_mstory1[0].obj = obj;
    D_80115BD0_mstory1[0].unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115C90_mstory1);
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
    D_80115C60_mstory1 = D_80115500_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115C60_mstory1.x, D_80115C60_mstory1.y, D_80115C60_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115C60_mstory1.x, -5.0f, D_80115C60_mstory1.z);
    omPrcSetDestructor(NULL, func_80113694_mstory1);
    D_80115BD0_mstory1[0].func = (void (*)(omObjData *))func_80111218_mstory1;
    while (TRUE) {
        D_80115BD0_mstory1[0].func(obj);
        HuPrcVSleep();
    }
}

void func_80113694_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115750_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011575C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115768_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115774_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011578C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_8011369C_mstory1);

void func_80113908_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);
    omObjData *other;

    D_80115BD0_mstory1[1].obj = obj;
    D_80115BD0_mstory1[1].unk08 = 0;
    other = D_80115BD0_mstory1[0].obj;
    obj->model[1] = Hu3DModelLink(other->model[1]);
    obj->model[2] = Hu3DModelLink(D_80115C90_mstory1);
    func_8001C5B4_main(obj->model[1], other->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115C6C_mstory1 = D_8011550C_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115C6C_mstory1.x, D_80115C6C_mstory1.y, D_80115C6C_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115C6C_mstory1.x, -5.0f, D_80115C6C_mstory1.z);
    omPrcSetDestructor(NULL, func_80113D2C_mstory1);
    D_80115BD0_mstory1[1].func = (void (*)(omObjData *))func_80111218_mstory1;
    while (TRUE) {
        D_80115BD0_mstory1[1].func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157A4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157B0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157BC_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80113AAC_mstory1);

void func_80113D2C_mstory1(void) {
}

void func_80113D34_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115BD0_mstory1[2].obj = obj;
    D_80115BD0_mstory1[2].unk08 = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_80115C90_mstory1);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_80115C78_mstory1 = D_80115518_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115C78_mstory1.x, D_80115C78_mstory1.y, D_80115C78_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115C78_mstory1.x, -5.0f, D_80115C78_mstory1.z);
    omPrcSetDestructor(NULL, func_80113F20_mstory1);
    D_80115BD0_mstory1[2].func = (void (*)(omObjData *))func_80111218_mstory1;
    D_80114BC0_mstory1 = 1;
    while (TRUE) {
        D_80115BD0_mstory1[2].func(obj);
        HuPrcVSleep();
    }
}

void func_80113F20_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157E0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157EC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115804_mstory1);

const Vec D_80115810_mstory1 = { 700.0f, 0.0f, 150.0f };

void func_80113F28_mstory1(omObjData *obj) {
    func_8010704C_mstory1(obj, &D_80115828_mstory1, 20);
    func_80106B14_mstory1(obj, &D_80115804_mstory1, 20);
    func_8010704C_mstory1(obj, &D_80115834_mstory1, 10);
    while (!(D_80115BC0_mstory1 & 2)) {
        HuPrcVSleep();
    }
    HuPrcSleep(50);
    func_80106B30_mstory1(obj, &D_8011581C_mstory1, 10, 0);
    while (!(D_80115BC0_mstory1 & 1)) {
        HuPrcVSleep();
    }
    HuPrcSleep(20);
    func_8010704C_mstory1(obj, &D_80115828_mstory1, 10);
    func_80106B14_mstory1(obj, (Vec *)&D_80115810_mstory1, 30);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115C04_mstory1 = func_80111218_mstory1;
}

void func_80114050_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115840_mstory1, 20);
    D_80115C04_mstory1 = func_80111218_mstory1;
}

void func_80114084_mstory1(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114BC0_mstory1 != 0) {
        model = D_80115C00_mstory1->model[1];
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

void func_801141B0_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 8, 0, -1, NULL);

    D_80115C18_mstory1.obj = obj;
    D_80115C18_mstory1.unk08 = 0;
    obj->model[1] = func_8000B108_main(D_80115854_mstory1, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80115C84_mstory1 = D_80115524_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115C84_mstory1.x, D_80115C84_mstory1.y, D_80115C84_mstory1.z);
    D_80115C92_mstory1 = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_80115C92_mstory1, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_80115C92_mstory1, 60.0f);
    func_800138EC_main(D_80115C92_mstory1, 1, 0);
    func_8001C258_main(D_80115C92_mstory1, 4, 4);
    omPrcSetDestructor(NULL, func_80114364_mstory1);
    D_80115C18_mstory1.func = (void (*)(omObjData *))func_80111218_mstory1;
    while (TRUE) {
        D_80115C18_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_80114364_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_8011436C_mstory1);

void func_80114688_mstory1(omObjData *arg0, omObjData *arg1) {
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

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011581C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115828_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115834_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115840_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115854_mstory1);

void func_801147D0_mstory1(u32 index, s32 seNo) {
    if (D_80115B7C_mstory1[index].active == 0) {
        D_80115B7C_mstory1[index].active = 1;
        *(s32 *)D_80115B7C_mstory1[index].unk04 = seNo;
        switch (index) {
            case 0:
                *(s32 *)&D_80115B7C_mstory1[index].unk04[4] = CharFXPlay(seNo, GwStory.unk1);
                break;
            case 1:
                break;
            case 2:
                if (func_80106AFC_mstory1(5) == 0) {
                    *(s32 *)&D_80115B7C_mstory1[index].unk04[4] = CharFXPlay(seNo, 5);
                } else {
                    *(s32 *)&D_80115B7C_mstory1[index].unk04[4] = CharFXPlay(seNo, 1);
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

void func_801148B4_mstory1(u32 index) {
    if (D_80115B7C_mstory1[index].active == 1) {
        D_80115B7C_mstory1[index].active = 0;
        switch (index) {
            case 0:
                HuAudFXStop(D_80115B7C_mstory1[index].seNo);
                break;
            case 1:
                break;
            case 2:
                HuAudFXStop(D_80115B7C_mstory1[index].seNo);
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

void func_80114930_mstory1(void) {
    s32 seNo;
    s32 i;

    while (TRUE) {
        for (i = 0; i < 8; i++) {
            if (D_80115B70_mstory1[i].active == 1 && HmfModelData[D_80115B70_mstory1[i].obj->model[1]].unk40 == 0.0f) {
                seNo = D_80115B70_mstory1[i].seNo;
                switch (i) {
                    case 0:
                        D_80115B70_mstory1[i].handle = CharFXPlay(seNo, GwStory.unk1);
                        break;
                    case 1:
                        break;
                    case 2:
                        if (func_80106AFC_mstory1(5) == 0) {
                            D_80115B70_mstory1[i].handle = CharFXPlay(seNo, 5);
                        } else {
                            D_80115B70_mstory1[i].handle = CharFXPlay(seNo, 1);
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
