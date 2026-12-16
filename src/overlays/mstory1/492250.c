#include "common.h"
u8 func_80017AD8_main(s32);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80115250_mstory1;
extern void (*D_80115A34_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_8011525C_mstory1;
extern void (*D_80115A34_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_80115460_mstory1;
extern void (*D_80115AC4_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_8011531C_mstory1;
void func_80106B14_mstory1(omObjData *arg0, Vec *arg1, s32 arg2);
extern Vec D_80115310_mstory1;
extern void (*D_80115A4C_mstory1)(void);

extern s16 D_80115B68_mstory1;
extern s16 D_80115B66_mstory1;

extern s32 D_80114B40_mstory1;
extern omObjData *D_80115AC0_mstory1;

typedef struct MStory1SeSlotB {
    /* 0x00 */ s32 active;
    /* 0x04 */ char unk04[6];
    /* 0x0A */ s16 seNo;
    /* 0x0C */ char unk0C[0xC];
} MStory1SeSlotB; // sizeof 0x18
extern MStory1SeSlotB D_80115A3C_mstory1[];

s32 func_80106AFC_mstory1(s32);

extern void (*D_80115A64_mstory1)(void);
void func_8010DD70_mstory1(void);
void func_80110248_mstory1(u32, s32);
void func_8011032C_mstory1(u32);

void func_80106984_mstory1(void);
extern u16 D_80115B50_mstory1;
void func_8010CAE0_mstory1(void);
void func_8010DA38_mstory1(void);
void func_8010E29C_mstory1(void);
void func_8010E5FC_mstory1(void);
void func_8010EC30_mstory1(void);
void func_8010F244_mstory1(void);
void func_8010F850_mstory1(void);
void func_8010FAF8_mstory1(void);
void func_8010FC24_mstory1(void);
void func_801103A8_mstory1(void);

typedef struct MStory1BSoundSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 active;
    /* 0x10 */ s32 seNo;
    /* 0x14 */ s32 handle;
} MStory1BSoundSlot; // sizeof 0x18
extern MStory1BSoundSlot D_80115A30_mstory1[];

typedef struct MStory1LampSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} MStory1LampSlot;
extern MStory1LampSlot D_80115AD8_mstory1;
extern s32 D_80115470_mstory1;
extern Vec D_80115B44_mstory1;
extern Vec D_80115114_mstory1;
extern s16 D_80115B52_mstory1;
s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s32, s32, s32);
void func_8010FDDC_mstory1(void);
void func_8010CAD8_mstory1(void);

typedef struct MStory1ActorSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ char unk10[8];
} MStory1ActorSlot; // sizeof 0x18
extern MStory1ActorSlot D_80115A90_mstory1[];
extern u16 D_80115B50_mstory1;
extern Vec D_80115B2C_mstory1;
extern Vec D_801150FC_mstory1;
void func_8010F848_mstory1(void);

extern MStory1ActorSlot D_80115A90_mstory1[];
extern Vec D_80115B38_mstory1;
extern Vec D_80115108_mstory1;
void func_8010FA40_mstory1(void);

extern MStory1ActorSlot D_80115A90_mstory1[];
extern Vec D_80115B20_mstory1;
extern Vec D_801150F0_mstory1;
void func_8010EE14_mstory1(void);

extern MStory1ActorSlot D_80115A60_mstory1;
extern Vec D_80115B08_mstory1;
extern Vec D_801150D8_mstory1;
s32 func_80106AFC_mstory1(s32);
void func_8010E4C4_mstory1(void);
void func_8010E4CC_mstory1(omObjData *);

extern MStory1ActorSlot D_80115A78_mstory1;
extern Vec D_80115B14_mstory1;
extern Vec D_801150E4_mstory1;
void func_8010E80C_mstory1(void);

extern s32 D_80115120_mstory1[];
extern s32 D_80115140_mstory1[];
extern s32 D_80115160_mstory1[];
extern s32 D_80115180_mstory1[];
extern s16 D_80115B54_mstory1[];
extern Vec D_80115AF0_mstory1;
extern Vec D_801150C0_mstory1;
extern s32 D_800A178C_main[][6];
extern void (*D_80115A34_mstory1)(void);
void func_8010CEF0_mstory1(void);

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
extern MStory1ActorSlot D_80115A48_mstory1;
extern s32 D_80115B5C_mstory1[];
extern Vec D_80115AFC_mstory1;
extern Vec D_801150CC_mstory1;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_8010DD68_mstory1(void);
void func_801068B0_mstory1(s16 model, s16 index, s16 motion);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010BDC0_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010C0C4_mstory1);

void func_8010C96C_mstory1(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

void func_8010C99C_mstory1(void) {
    func_80106984_mstory1();
    D_80115B50_mstory1 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8010CAE0_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010DA38_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010E29C_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010E5FC_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010EC30_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010F244_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010F850_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010FAF8_mstory1, 0x1001, 0x800, 0);
    omAddPrcObj(func_8010FC24_mstory1, 0x384, 0x800, 0);
    omAddPrcObj(func_801103A8_mstory1, 0x384, 0x800, 0);
    HuPrcVSleep();
    func_8001C258_main(D_80115B50_mstory1, 4, 4);
}

void func_8010CAD8_mstory1(void) {
}

void func_8010CAE0_mstory1(void) {
    omObjData *obj;
    s16 chr;

    obj = omAddObj(0x14, 6, 16, -1, NULL);
    D_80115A30_mstory1[0].obj = obj;
    D_80115A30_mstory1[0].unk08 = 0;
    D_80115A30_mstory1[0].active = 0;
    chr = GwStory.unk1;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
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
    func_8000B460_main(obj, 5, D_80115120_mstory1[chr]);
    func_8000B460_main(obj, 6, D_80115140_mstory1[chr]);
    func_8000B460_main(obj, 7, D_80115160_mstory1[chr]);
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 9, D_80115180_mstory1[chr]);
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x9B));
    D_80115B54_mstory1[0] = func_80017790_main(obj->model[1], 2, chr, func_80017BB8_main(chr, 0xA4));
    D_80115B54_mstory1[1] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xAA));
    D_80115B54_mstory1[2] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA5));
    D_80115B54_mstory1[3] = ((s16(*)(s32))func_80017AD8_main)(func_80017BB8_main(chr, 0xA9));
    func_8001C514_main(obj->model[1]);
    func_80017954_main(obj->model[1], 2, GwStory.unk1, D_80115B54_mstory1[0]);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    D_80115AF0_mstory1 = D_801150C0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115AF0_mstory1.x, D_80115AF0_mstory1.y, D_80115AF0_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115AF0_mstory1.x, -5.0f, D_80115AF0_mstory1.z);
    Hu3DModelPosSet(obj->model[4], D_80115AF0_mstory1.x, D_80115AF0_mstory1.y, D_80115AF0_mstory1.z);
    omPrcSetDestructor(NULL, func_8010CEF0_mstory1);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
    while (TRUE) {
        ((void (*)(omObjData *))D_80115A34_mstory1)(obj);
        HuPrcVSleep();
    }
}

void func_8010CEF0_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150C0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150CC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150D8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150E4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150F0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150FC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115108_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115114_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115120_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115140_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115160_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115180_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801151A0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801151AC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801151B8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801151DC_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010CEF8_mstory1);

void func_8010D90C_mstory1(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

void func_8010D9D0_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115250_mstory1, 10);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

void func_8010DA04_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_8011525C_mstory1, 10);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011520C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115218_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115224_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115230_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115240_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115248_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115250_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011525C_mstory1);

void func_8010DA38_mstory1(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 4, 8, -1, NULL);
    D_80115A48_mstory1.obj = obj;
    D_80115A48_mstory1.unk08 = 0;
    D_80115A48_mstory1.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    D_80115AFC_mstory1 = D_801150CC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115AFC_mstory1.x, D_80115AFC_mstory1.y, D_80115AFC_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115AFC_mstory1.x, -5.0f, D_80115AFC_mstory1.z);
    data = DataRead(0xA007E);
    D_80115B5C_mstory1[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115B5C_mstory1[0], 1, 0);
    func_80032FF8_main((s16)D_80115B5C_mstory1[0], 0);
    D_80115B68_mstory1 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115B5C_mstory1[0], 0, "c204n_0_DEF");
    D_80115B5C_mstory1[0] = D_800D1714_main[D_80115B5C_mstory1[0]].unk_00;
    data = DataRead(0xA0080);
    D_80115B5C_mstory1[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0xA0083);
    D_80115B5C_mstory1[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_801068B0_mstory1(obj->model[1], D_80115B68_mstory1, D_80115B5C_mstory1[0]);
    omPrcSetDestructor(NULL, func_8010DD68_mstory1);
    D_80115A48_mstory1.func = (void (*)(omObjData *))func_8010CAD8_mstory1;
    while (TRUE) {
        D_80115A48_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010DD68_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115274_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010DD70_mstory1);

void func_8010E0B0_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_8011531C_mstory1, 10);
    func_80106B14_mstory1(arg0, &D_80115310_mstory1, 50);
    func_8001C258_main(arg0->model[1], 4, 4);
    func_8001C258_main(arg0->model[2], 4, 4);
    D_80115A4C_mstory1 = func_8010CAD8_mstory1;
}

void func_8010E12C_mstory1(omObjData *obj) {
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
    func_801068B0_mstory1(obj->model[1], D_80115B68_mstory1, D_80115B66_mstory1);
    D_80115A4C_mstory1 = func_8010CAD8_mstory1;
}

void func_8010E29C_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115A60_mstory1.obj = obj;
    D_80115A60_mstory1.unk08 = 0;
    D_80115A60_mstory1.unk0C = 0;
    if (func_80106AFC_mstory1(0x3) == 0) {
        obj->model[1] = func_8000B108_main(0x400A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
        func_8000B460_main(obj, 0, 0x40000);
        func_8000B460_main(obj, 1, 0x1D0059);
        func_8000B460_main(obj, 2, 0x1D005A);
    } else {
        obj->model[1] = func_8000B108_main(0x300A0, 0x2B9);
        obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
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
    D_80115B08_mstory1 = D_801150D8_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B08_mstory1.x, D_80115B08_mstory1.y, D_80115B08_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B08_mstory1.x, -5.0f, D_80115B08_mstory1.z);
    omPrcSetDestructor(NULL, func_8010E4C4_mstory1);
    D_80115A60_mstory1.func = func_8010E4CC_mstory1;
    while (TRUE) {
        D_80115A60_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010E4C4_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011528C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152A4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152B0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152BC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152C8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152D4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152E0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152EC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152F8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115310_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011531C_mstory1);

const Vec D_80115334_mstory1 = { 200.0f, 0.0f, 1200.0f };

void func_8010E4CC_mstory1(omObjData *obj) {
    HuPrcSleep(10);
    if (func_80106AFC_mstory1(3) == 0) {
        CharFXPlay(0x26B, 3);
    } else {
        CharFXPlay(0x26B, 1);
    }
    HuPrcSleep(20);
    D_80115A4C_mstory1 = func_8010DD70_mstory1;
    HuPrcSleep(70);
    if (func_80106AFC_mstory1(3) == 0) {
        CharFXPlay(0x286, 3);
    } else {
        CharFXPlay(0x286, 1);
    }
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 10, 2);
    func_80110248_mstory1(2, 40);
    func_80106B14_mstory1(obj, (Vec *)&D_80115334_mstory1, 40);
    func_8011032C_mstory1(2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80115A64_mstory1 = func_8010CAD8_mstory1;
}

void func_8010E5FC_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115A78_mstory1.obj = obj;
    D_80115A78_mstory1.unk08 = 0;
    D_80115A78_mstory1.unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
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
    D_80115B14_mstory1 = D_801150E4_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B14_mstory1.x, D_80115B14_mstory1.y, D_80115B14_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B14_mstory1.x, -5.0f, D_80115B14_mstory1.z);
    omPrcSetDestructor(NULL, func_8010E80C_mstory1);
    D_80115A78_mstory1.func = (void (*)(omObjData *))func_8010CAD8_mstory1;
    while (TRUE) {
        D_80115A78_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010E80C_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010E814_mstory1);

void func_8010EC30_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115A90_mstory1[0].obj = obj;
    D_80115A90_mstory1[0].unk08 = 0;
    D_80115A90_mstory1[0].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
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
    D_80115B20_mstory1 = D_801150F0_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B20_mstory1.x, D_80115B20_mstory1.y, D_80115B20_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B20_mstory1.x, -5.0f, D_80115B20_mstory1.z);
    omPrcSetDestructor(NULL, func_8010EE14_mstory1);
    D_80115A90_mstory1[0].func = (void (*)(omObjData *))func_8010CAD8_mstory1;
    while (TRUE) {
        D_80115A90_mstory1[0].func(obj);
        HuPrcVSleep();
    }
}

void func_8010EE14_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010EE1C_mstory1);

void func_8010F244_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);
    omObjData *other;

    D_80115A90_mstory1[1].obj = obj;
    D_80115A90_mstory1[1].unk08 = 0;
    D_80115A90_mstory1[1].unk0C = 0;
    other = D_80115A90_mstory1[0].obj;
    obj->model[1] = Hu3DModelLink(other->model[1]);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    func_8001C5B4_main(obj->model[1], other->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 90.0f, 0.0f);
    D_80115B2C_mstory1 = D_801150FC_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B2C_mstory1.x, D_80115B2C_mstory1.y, D_80115B2C_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B2C_mstory1.x, -5.0f, D_80115B2C_mstory1.z);
    omPrcSetDestructor(NULL, func_8010F848_mstory1);
    D_80115A90_mstory1[1].func = (void (*)(omObjData *))func_8010CAD8_mstory1;
    while (TRUE) {
        D_80115A90_mstory1[1].func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010F3EC_mstory1);

void func_8010F848_mstory1(void) {
}

void func_8010F850_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 4, 8, -1, NULL);

    D_80115A90_mstory1[2].obj = obj;
    D_80115A90_mstory1[2].unk08 = 0;
    D_80115A90_mstory1[2].unk0C = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    obj->model[2] = Hu3DModelLink(D_80115B50_mstory1);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_8001C814_main(obj->model[1], 2, 2);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    D_80115B38_mstory1 = D_80115108_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B38_mstory1.x, D_80115B38_mstory1.y, D_80115B38_mstory1.z);
    Hu3DModelPosSet(obj->model[2], D_80115B38_mstory1.x, -5.0f, D_80115B38_mstory1.z);
    omPrcSetDestructor(NULL, func_8010FA40_mstory1);
    D_80115A90_mstory1[2].func = (void (*)(omObjData *))func_8010CAD8_mstory1;
    D_80114B40_mstory1 = 1;
    while (TRUE) {
        D_80115A90_mstory1[2].func(obj);
        HuPrcVSleep();
    }
}

void func_8010FA40_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115340_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115358_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011537C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115388_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115394_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153AC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153B8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153C4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153D0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153DC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153F4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115400_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011540C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115418_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010FA48_mstory1);

void func_8010FAC4_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115460_mstory1, 20);
    D_80115AC4_mstory1 = func_8010CAD8_mstory1;
}

void func_8010FAF8_mstory1(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114B40_mstory1 != 0) {
        model = D_80115AC0_mstory1->model[1];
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

void func_8010FC24_mstory1(void) {
    omObjData *obj = omAddObj(0x14, 8, 0, -1, NULL);

    D_80115AD8_mstory1.obj = obj;
    D_80115AD8_mstory1.unk08 = 0;
    D_80115AD8_mstory1.unk0C = 0;
    obj->model[1] = func_8000B108_main(D_80115470_mstory1, 0x20299);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C258_main(obj->model[1], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    D_80115B44_mstory1 = D_80115114_mstory1;
    Hu3DModelPosSet(obj->model[1], D_80115B44_mstory1.x, D_80115B44_mstory1.y, D_80115B44_mstory1.z);
    D_80115B52_mstory1 = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(D_80115B52_mstory1, 4.0f, 20.0f, 4.0f);
    func_8000D018_main(D_80115B52_mstory1, 60.0f);
    func_800138EC_main(D_80115B52_mstory1, 1, 0);
    func_8001C258_main(D_80115B52_mstory1, 4, 4);
    omPrcSetDestructor(NULL, func_8010FDDC_mstory1);
    D_80115AD8_mstory1.func = (void (*)(omObjData *))func_8010CAD8_mstory1;
    while (TRUE) {
        D_80115AD8_mstory1.func(obj);
        HuPrcVSleep();
    }
}

void func_8010FDDC_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010FDE4_mstory1);

void func_80110100_mstory1(omObjData *arg0, omObjData *arg1) {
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

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115448_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115460_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115470_mstory1);

void func_80110248_mstory1(u32 index, s32 seNo) {
    if (D_80115A3C_mstory1[index].active == 0) {
        D_80115A3C_mstory1[index].active = 1;
        *(s32 *)D_80115A3C_mstory1[index].unk04 = seNo;
        switch (index) {
            case 0:
                *(s32 *)&D_80115A3C_mstory1[index].unk04[4] = CharFXPlay(seNo, GwStory.unk1);
                break;
            case 1:
                break;
            case 2:
                if (func_80106AFC_mstory1(3) == 0) {
                    *(s32 *)&D_80115A3C_mstory1[index].unk04[4] = CharFXPlay(seNo, 3);
                } else {
                    *(s32 *)&D_80115A3C_mstory1[index].unk04[4] = CharFXPlay(seNo, 1);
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

void func_8011032C_mstory1(u32 index) {
    if (D_80115A3C_mstory1[index].active == 1) {
        D_80115A3C_mstory1[index].active = 0;
        switch (index) {
            case 0:
                HuAudFXStop(D_80115A3C_mstory1[index].seNo);
                break;
            case 1:
                break;
            case 2:
                HuAudFXStop(D_80115A3C_mstory1[index].seNo);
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

void func_801103A8_mstory1(void) {
    s32 seNo;
    s32 i;

    while (TRUE) {
        for (i = 0; i < 8; i++) {
            if (D_80115A30_mstory1[i].active == 1 && HmfModelData[D_80115A30_mstory1[i].obj->model[1]].unk40 == 0.0f) {
                seNo = D_80115A30_mstory1[i].seNo;
                switch (i) {
                    case 0:
                        D_80115A30_mstory1[i].handle = CharFXPlay(seNo, GwStory.unk1);
                        break;
                    case 1:
                        break;
                    case 2:
                        if (func_80106AFC_mstory1(3) == 0) {
                            D_80115A30_mstory1[i].handle = CharFXPlay(seNo, 3);
                        } else {
                            D_80115A30_mstory1[i].handle = CharFXPlay(seNo, 1);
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
