#include "common.h"

extern struct MStory3HostSlot D_80115CD8_mstory3;

void func_80107674_mstory3(s32, s32);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80115920_mstory3;
extern void (*D_80115CB4_mstory3)(s32);
void func_80107070_mstory3(omObjData *, Vec *, s32);
void func_8011065C_mstory3(s32);

extern Vec D_80115A10_mstory3;
extern void (*D_80115CF0_mstory3)(s32);
void func_80107070_mstory3(omObjData *, Vec *, s32);
void func_80111E2C_mstory3(s32);

extern Vec D_80115A4C_mstory3;
extern void (*D_80115D04_mstory3)(void);
void func_80107070_mstory3(omObjData *, Vec *, s32);
void func_8010D774_mstory3(void);

extern Vec D_80115B30_mstory3;
extern void (*D_80115D18_mstory3)(s32);
void func_80107070_mstory3(omObjData *, Vec *, s32);
void func_80112FB0_mstory3(s32);

void func_8010733C_mstory3(omObjData *, f32, s32);

extern Vec D_801158E0_mstory3;

extern Vec D_80115A64_mstory3;

extern s16 D_80115D8E_mstory3;
extern s16 D_80115D90_mstory3[];
extern Vec D_801159F8_mstory3[];

extern struct MStory3Actor D_80115D28_mstory3;
extern void (*D_80115D40_mstory3)(void);

extern Vec D_80115B54_mstory3;
extern void (*D_80115D2C_mstory3)(void);
void func_8010D774_mstory3(void);

typedef struct MStory3ObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
} MStory3ObjCtl;
extern MStory3ObjCtl D_80115D78_mstory3;
void func_8010DA00_mstory3(omObjData *);

extern Vec D_80115908_mstory3;

extern Vec D_80115B24_mstory3;

void func_8011270C_mstory3(s32 arg0);
extern Vec D_80115A70_mstory3;

void func_80107244_mstory3(s16);

extern Vec D_80115914_mstory3;

extern Vec D_80115A7C_mstory3;
extern Vec D_80115A88_mstory3;
extern s32 D_80115D08_mstory3[];
void func_80112834_mstory3();

extern struct MStory3Actor D_80115D14_mstory3;
extern s32 D_80115D30_mstory3[];

extern s32 D_80115CF4_mstory3[];
extern s16 D_80115D94_mstory3;

extern struct MStory3Actor D_80115D00_mstory3;

typedef struct MStory3Actor {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
} MStory3Actor;
extern MStory3Actor D_80115D3C_mstory3;
extern MStory3Actor D_80115D50_mstory3;
extern s16 D_80115D8C_mstory3;

extern s16 D_80115D96_mstory3;

s16 func_8000CED8_main(s32, s32);
void func_800138EC_main(s32, s32, s32);
void func_80113BA8_mstory3(void);

typedef struct MStory3HostSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
} MStory3HostSlot; // sizeof 0x14
extern MStory3HostSlot D_80115CC4_mstory3;
extern void (*D_80115CC8_mstory3)(void);
void func_80110CAC_mstory3(void);

void func_801134D8_mstory3(void);

extern MStory3Actor D_80115D64_mstory3;
extern void (*D_80115D68_mstory3)(void);
void func_80114AF8_mstory3(void);

void func_801122BC_mstory3(void);

void func_80112B80_mstory3(void);

extern MStory3Actor D_80115CEC_mstory3;
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
void func_8011175C_mstory3(void);

extern s16 D_80115DA4_mstory3[];
extern s16 D_80115DAE_mstory3;
extern char D_8011588C_mstory3[];
extern void (*D_80115CDC_mstory3)(void);
void func_801110AC_mstory3(void);

typedef struct MStory3HostTbl4 {
    s32 v[8][4];
} MStory3HostTbl4;
extern MStory3HostTbl4 D_80115800_mstory3;
extern MStory3HostSlot D_80115CB0_mstory3;
extern s16 D_80115DB0_mstory3;
extern s32 D_800A178C_main[][6];
extern char *D_801153E0_mstory3[];
extern s16 D_80115D98_mstory3[];
extern s16 D_80115DA2_mstory3;
void func_8010F658_mstory3(void);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8010C9F0_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8010CCF4_mstory3);

void func_8010D59C_mstory3(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8010D5CC_mstory3);

void func_8010D774_mstory3(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8010D77C_mstory3);

void func_8010D974_mstory3(void) {
}

void func_8010D97C_mstory3(void) {
    omObjData *obj = omAddObj(10, 0, 0, -1, NULL);

    D_80115D78_mstory3.obj = obj;
    D_80115D78_mstory3.unk08 = 0;
    D_80115D78_mstory3.func = func_8010DA00_mstory3;
    omPrcSetDestructor(0, func_8010D974_mstory3);
    while (TRUE) {
        D_80115D78_mstory3.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8010DA00_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8010E170_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8010EBE4_mstory3);

void func_8010F658_mstory3(void) {
}

void func_8010F660_mstory3(void) {
    MStory3HostTbl4 tbl = D_80115800_mstory3;
    omObjData *obj;
    void *data;
    s32 chr;

    obj = omAddObj(0x14, 20, 20, -1, NULL);
    D_80115CB0_mstory3.obj = obj;
    D_80115CB0_mstory3.unk08 = 0;
    D_80115CB0_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    D_80115CB0_mstory3.unk0C = 0;
    D_80115CB0_mstory3.unk10 = 31;
    chr = D_80115DB0_mstory3;
    obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][2], 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    obj->model[3] = func_8000B108_main(0x1D000A, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 2));
    func_8000B460_main(obj, 3, tbl.v[chr][1] | 0x1D0000);
    func_8000B460_main(obj, 4, tbl.v[chr][0] | 0x1D0000);
    func_8000B460_main(obj, 5, tbl.v[chr][2] | 0x1D0000);
    func_8000B460_main(obj, 6, tbl.v[chr][3] | 0x1D0000);
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 8, func_80017BB8_main(chr, 0x21));
    func_8000B460_main(obj, 9, func_80017BB8_main(chr, 0x72));
    func_8000B460_main(obj, 10, func_80017BB8_main(chr, 0x6C));
    func_8000B460_main(obj, 11, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 12, func_80017BB8_main(chr, 0x9B));
    func_8000B460_main(obj, 13, func_80017BB8_main(chr, 0x9C));
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    if (D_80115DB0_mstory3 == 5) {
        Hu3DModelScaleSet(obj->model[2], 1.5f, 1.0f, 1.5f);
    }
    Hu3DModelPosSet(obj->model[1], -120.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -120.0f, -5.0f, 480.0f);
    Hu3DModelPosSet(obj->model[4], -120.0f, 0.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 120.0f, 0.0f);
    data = DataRead(func_80017BB8_main(chr, 0xA4));
    D_80115D98_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_801153E0_mstory3[chr]);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115D98_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115D98_mstory3[0], 0);
    D_80115DA2_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D98_mstory3[0], 0, D_801153E0_mstory3[chr]);
    data = DataRead(func_80017BB8_main(chr, 0xA9));
    D_80115D98_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DA2_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D98_mstory3[0], 0, D_801153E0_mstory3[chr]);
    data = DataRead(func_80017BB8_main(chr, 0xAA));
    D_80115D98_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DA2_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D98_mstory3[0], 0, D_801153E0_mstory3[chr]);
    data = DataRead(func_80017BB8_main(chr, 0xA5));
    D_80115D98_mstory3[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DA2_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D98_mstory3[0], 0, D_801153E0_mstory3[chr]);
    data = DataRead(func_80017BB8_main(chr, 0xA6));
    D_80115D98_mstory3[4] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115DA2_mstory3, D_80115D98_mstory3[0]);
    omPrcSetDestructor(NULL, func_8010F658_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))D_80115CB4_mstory3)(obj);
        HuPrcVSleep();
    }
}

void func_8010FCA4_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[6]].unk02, 0, 10, 0);
    func_80107244_mstory3(obj->model[1]);
    HuPrcSleep(80);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115CB4_mstory3 = (void (*)(s32))func_8010D774_mstory3;
}

void func_8010FD64_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_80107070_mstory3(obj, &D_801158E0_mstory3, 10);
    D_80115CB4_mstory3 = (void *)func_8010D774_mstory3;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115880_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_8011588C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115898_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158A4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158B0_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158BC_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158C8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158D4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801158E0_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8010FDB0_mstory3);

void func_801103E8_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &D_80115908_mstory3, 5);
    D_80115CB4_mstory3 = (void *)func_8010D774_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80110474_mstory3);

void func_80110558_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &D_80115914_mstory3, 10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115CB4_mstory3 = (void (*)(s32))func_8010D774_mstory3;
}

void func_80110628_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115920_mstory3, 5);
    D_80115CB4_mstory3 = func_8011065C_mstory3;
}

void func_8011065C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3.obj);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8011067C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80110774_mstory3);

void func_80110978_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3.obj);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80110998_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80110A84_mstory3);

void func_80110CAC_mstory3(void) {
}

void func_80110CB4_mstory3(void) {
    omObjData *obj = omAddObj(0x14, 20, 20, -1, NULL);

    D_80115CC4_mstory3.obj = obj;
    D_80115CC4_mstory3.unk08 = 0;
    D_80115CC4_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    D_80115CC4_mstory3.unk0C = 0;
    D_80115CC4_mstory3.unk10 = 31;
    obj->model[1] = func_8000B108_main(0x90000, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8000B460_main(obj, 0, 0x90004);
    func_8000B460_main(obj, 1, 0x1D007A);
    func_8000B460_main(obj, 2, 0x1D0051);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 30, 2);
    Hu3DModelPosSet(obj->model[1], 150.0f, 0.0f, 384.0f);
    Hu3DModelPosSet(obj->model[2], 150.0f, -5.0f, 384.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 340.0f, 0.0f);
    omPrcSetDestructor(NULL, func_80110CAC_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))D_80115CC8_mstory3)(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115908_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115914_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115920_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_8011592C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115938_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115944_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115950_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_8011595C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80110E30_mstory3);

void func_80110F04_mstory3(void) {
    Vec pos;

    pos.x = HmfModelData[D_80115D50_mstory3.obj->model[2]].pos.x;
    pos.y = HmfModelData[D_80115D50_mstory3.obj->model[2]].pos.y;
    pos.z = HmfModelData[D_80115D50_mstory3.obj->model[2]].pos.z;
    pos.x += 0.5f;
    Hu3DModelPosSet(D_80115D50_mstory3.obj->model[2], pos.x, pos.y, pos.z);
    func_8000CFA4_main(D_80115D50_mstory3.obj->model[5], pos.x, pos.y - 40.0f, pos.z);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80110FE8_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80111064_mstory3);

void func_801110AC_mstory3(void) {
}

void func_801110B4_mstory3(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 20, 20, -1, NULL);
    D_80115CD8_mstory3.obj = obj;
    D_80115CD8_mstory3.unk08 = 0;
    D_80115CD8_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    D_80115CD8_mstory3.unk0C = 0;
    D_80115CD8_mstory3.unk10 = 31;
    obj->model[1] = func_8000B108_main(0x800A0, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8000B460_main(obj, 0, 0x80000);
    func_8000B460_main(obj, 1, 0x80001);
    func_8000B460_main(obj, 2, 0x80002);
    func_8000B460_main(obj, 3, 0x80005);
    func_8000B460_main(obj, 4, 0x8002F);
    func_8000B460_main(obj, 5, 0x80072);
    func_8000B460_main(obj, 6, 0x1D0075);
    func_8000B460_main(obj, 7, 0x80033);
    func_8000B460_main(obj, 8, 0x80003);
    func_8000B460_main(obj, 9, 0x80005);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], 608.1f, -85.8f, -1390.3f);
    Hu3DModelPosSet(obj->model[2], 608.1f, -85.8f, -1390.3f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    data = DataRead(func_80017BB8_main(6, 0xA4));
    D_80115DA4_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011588C_mstory3);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115DA4_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115DA4_mstory3[0], 0);
    D_80115DAE_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115DA4_mstory3[0], 0, D_8011588C_mstory3);
    data = DataRead(func_80017BB8_main(6, 0xA9));
    D_80115DA4_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DAE_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115DA4_mstory3[0], 0, D_8011588C_mstory3);
    data = DataRead(func_80017BB8_main(6, 0xAA));
    D_80115DA4_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115DAE_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115DA4_mstory3[0], 0, D_8011588C_mstory3);
    data = DataRead(func_80017BB8_main(6, 0xA5));
    D_80115DA4_mstory3[3] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106CF0_mstory3(obj->model[1], D_80115DAE_mstory3, D_80115DA4_mstory3[0]);
    omPrcSetDestructor(NULL, func_801110AC_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))D_80115CDC_mstory3)(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80111500_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_801115D8_mstory3);

void func_8011175C_mstory3(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_8011598C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115998_mstory3);

void func_80111764_mstory3(void) {
    omObjData *obj;
    void *data;

    obj = omAddObj(0x14, 20, 20, -1, NULL);
    D_80115CEC_mstory3.obj = obj;
    D_80115CEC_mstory3.unk08 = 0;
    D_80115CEC_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8000B460_main(obj, 1, 0x1D0029);
    func_8000B460_main(obj, 2, 0x1D002A);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], 38.0f, 100.0f, 214.0f);
    Hu3DModelPosSet(obj->model[2], 38.0f, -5.0f, 214.0f);
    Hu3DModelRotSet(obj->model[1], 30.0f, 390.0f, 0.0f);
    data = DataRead(0xA007E);
    D_80115D90_mstory3[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, "c204n_0_DEF");
    HuMemMemoryFreePerm(data);
    D_80115D8E_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D90_mstory3[0], 0, "c204n_0_DEF");
    data = DataRead(0xA0080);
    D_80115D90_mstory3[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_80115D8E_mstory3 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_80115D90_mstory3[0], 0, "c204n_0_DEF");
    data = DataRead(0xA0083);
    D_80115D90_mstory3[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_80115D90_mstory3[0], 1, 0);
    func_80032FF8_main(D_80115D90_mstory3[0], 0);
    func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D90_mstory3[0]);
    omPrcSetDestructor(NULL, func_8011175C_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))D_80115CF0_mstory3)(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80111A58_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159BC_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159C8_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159D4_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159E0_mstory3);

void func_80111B34_mstory3(omObjData *obj) {
    f32 base = HmfModelData[obj->model[1]].pos.y;
    f32 ofs;
    s16 i;

    for (i = 0; i < 12; i++) {
        ofs = sindf(i * 15.0) * 80.0f;
        HmfModelData[obj->model[1]].pos.y = base + ofs;
        HuPrcVSleep();
    }
    func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D94_mstory3);
    D_80115CF4_mstory3[0] = 1;
    ((void (**)(void))D_80115CF4_mstory3)[-1] = func_8010D774_mstory3;
}

void func_80111C50_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_80106CF0_mstory3(obj->model[1], D_80115D8E_mstory3, D_80115D90_mstory3[0]);
    func_80107070_mstory3(obj, D_801159F8_mstory3, 5);
    D_80115CF0_mstory3 = (void *)func_8010D774_mstory3;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_801159F8_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80111CB8_mstory3);

void func_80111DF8_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115A10_mstory3, 5);
    D_80115CF0_mstory3 = func_80111E2C_mstory3;
}

void func_80111E2C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3.obj);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80111E4C_mstory3);

void func_80111F3C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3.obj);
}

void func_80111F5C_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8010733C_mstory3(obj, 20.0f, 60);
    D_80115CF0_mstory3 = (void *)func_8010D774_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80111FA4_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8011204C_mstory3);

void func_801122BC_mstory3(void) {
}

void func_801122C4_mstory3(void) {
    omObjData *obj = omAddObj(0x14, 20, 20, -1, NULL);

    D_80115D00_mstory3.obj = obj;
    D_80115D00_mstory3.unk08 = 0;
    D_80115D00_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0125);
    func_8000B460_main(obj, 2, 0xA0127);
    func_8000B460_main(obj, 3, 0xA0129);
    func_8000B460_main(obj, 4, 0xA012A);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], 0.0f, 200.0f, 150.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, -5.0f, 150.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 30.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    func_800461B4_main(obj->model[1]);
    omPrcSetDestructor(NULL, func_801122BC_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))D_80115D04_mstory3)(obj);
        HuPrcVSleep();
    }
}

void func_8011249C_mstory3(void) {
    Vec pos;
    f32 angle = 0.0f;
    f32 ofs;
    omObjData *obj = D_80115D00_mstory3.obj;

    pos.y = HmfModelData[obj->model[1]].pos.y;
    while (1) {
        pos.x = HmfModelData[obj->model[1]].pos.x;
        pos.z = HmfModelData[obj->model[1]].pos.z;
        ofs = 25.0f + sindf(angle) * 25.0f;
        angle += 2.0f;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        Hu3DModelPosSet(obj->model[1], pos.x, ofs + pos.y, pos.z);
        HuPrcVSleep();
    }
}

void func_801125C4_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115A4C_mstory3, 20);
    D_80115D04_mstory3 = func_8010D774_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_801125F8_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80112650_mstory3);

void func_8011268C_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_80107070_mstory3(obj, &D_80115A64_mstory3, 10);
    D_80115D04_mstory3 = func_8010D774_mstory3;
}

void func_801126D8_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115A70_mstory3, 5);
    D_80115D04_mstory3 = (void (*)(void))func_8011270C_mstory3;
}

void func_8011270C_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3.obj);
}

void func_8011272C_mstory3(omObjData *obj) {
    if (D_80115D08_mstory3[0] == 1) {
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
        func_80107070_mstory3(obj, &D_80115A7C_mstory3, 10);
        D_80115D08_mstory3[0] = 2;
        ((void (**)(void))D_80115D08_mstory3)[-1] = func_8010D774_mstory3;
    } else if (D_80115D08_mstory3[0] == 2) {
        func_80107070_mstory3(obj, &D_80115A88_mstory3, 10);
        D_80115D08_mstory3[0] = 3;
        ((void (**)(void))D_80115D08_mstory3)[-1] = (void (*)(void))func_80112834_mstory3;
    } else if (D_80115D08_mstory3[0] == 3) {
        func_80107070_mstory3(obj, &D_80115A7C_mstory3, 10);
        ((void (**)(void))D_80115D08_mstory3)[-1] = (void (*)(void))func_80112834_mstory3;
    }
}

void func_80112834_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3.obj);
}

void func_80112854_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8010733C_mstory3(obj, 20.0f, 60);
    D_80115D04_mstory3 = func_8010D774_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8011289C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80112944_mstory3);

void func_80112B80_mstory3(void) {
}

void func_80112B88_mstory3(void) {
    omObjData *obj = omAddObj(0x14, 20, 20, -1, NULL);

    D_80115D14_mstory3.obj = obj;
    D_80115D14_mstory3.unk08 = 0;
    D_80115D14_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA002F, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8000B460_main(obj, 0, 0xA0030);
    func_8000B460_main(obj, 1, 0xA0035);
    func_8000B460_main(obj, 2, 0xA0032);
    func_8000B460_main(obj, 3, 0x1D0032);
    func_8000B460_main(obj, 4, 0x1D0034);
    func_8000B460_main(obj, 5, 0x1D0033);
    func_8000B460_main(obj, 6, 0x1D0035);
    func_8000B460_main(obj, 7, 0xA0038);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], -700.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], -700.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 270.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[2], 3.0f, 1.0f, 3.0f);
    omPrcSetDestructor(NULL, func_80112B80_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))D_80115D18_mstory3)(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A10_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A1C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A28_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A34_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A40_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A4C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A58_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A64_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A70_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A7C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A88_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115A94_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115AA0_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80112DA0_mstory3);

void func_80112EF0_mstory3(omObjData *obj) {
    HuPrcSleep(10);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    func_80107070_mstory3(obj, &D_80115B24_mstory3, 10);
    D_80115D18_mstory3 = (void *)func_8010D774_mstory3;
}

void func_80112F7C_mstory3(omObjData *arg0) {
    func_80107070_mstory3(arg0, &D_80115B30_mstory3, 5);
    D_80115D18_mstory3 = func_80112FB0_mstory3;
}

void func_80112FB0_mstory3(s32 arg0) {
    func_80107674_mstory3(arg0, D_80115CD8_mstory3.obj);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80112FD0_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_801130A4_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8011315C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8011322C_mstory3);

void func_801134D8_mstory3(void) {
}

void func_801134E0_mstory3(void) {
    omObjData *obj = omAddObj(0x14, 20, 20, -1, NULL);

    D_80115D28_mstory3.obj = obj;
    D_80115D28_mstory3.unk08 = 0;
    D_80115D28_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F1);
    func_8000B460_main(obj, 2, 0x1D0039);
    func_8000B460_main(obj, 3, 0x1D003A);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[1]].unk02, 0, 10, 2);
    Hu3DModelPosSet(obj->model[1], 500.0f, 0.0f, 480.0f);
    Hu3DModelPosSet(obj->model[2], 500.0f, -5.0f, 480.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 270.0f, 0.0f);
    omPrcSetDestructor(NULL, func_801134D8_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))D_80115D2C_mstory3)(obj);
        HuPrcVSleep();
    }
}

void func_80113668_mstory3(omObjData *obj) {
    func_80106DC4_mstory3(obj, &D_80115B54_mstory3, 60);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115D2C_mstory3 = func_8010D774_mstory3;
}

void func_801136E8_mstory3(omObjData *obj) {
    f32 y;
    s16 i;

    func_8001C624_main(obj->model[1], HmfModelData[D_80115D28_mstory3.obj->motion[2]].unk02, 0, 10, 0);
    HuPrcSleep(10);
    for (i = 0; i < 10; i++) {
        y = sindf(i * 9.0f) * 100.0f;
        HmfModelData[D_80115D14_mstory3.obj->model[1]].pos.y = y;
        HuPrcVSleep();
    }
    D_80115D30_mstory3[0] = 1;
    ((void (**)(void))D_80115D30_mstory3)[-1] = func_8010D774_mstory3;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80113800_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80113874_mstory3);

void func_80113960_mstory3(void) {
}

void func_80113968_mstory3(void) {
    omObjData *obj = omAddObj(20, 20, 20, -1, NULL);

    D_80115D3C_mstory3.obj = obj;
    D_80115D3C_mstory3.unk08 = 0;
    D_80115D3C_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0xA00EE, 0x2B9);
    obj->model[2] = Hu3DModelLink(D_80115D8C_mstory3);
    Hu3DModelPosSet(obj->model[1], 500.0f, 0.0f, 700.0f);
    Hu3DModelPosSet(obj->model[2], 500.0f, -5.0f, 700.0f);
    Hu3DModelRotSet(obj->model[1], 0.0f, 270.0f, 0.0f);
    func_8001C624_main(obj->model[1], HmfModelData[D_80115D28_mstory3.obj->motion[1]].unk02, 0, 10, 2);
    omPrcSetDestructor(0, func_80113960_mstory3);
    while (TRUE) {
        D_80115D3C_mstory3.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B24_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B30_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B3C_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B48_mstory3);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory3/4B9A30", D_80115B54_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80113AA8_mstory3);

void func_80113B3C_mstory3(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[D_80115D28_mstory3.obj->motion[3]].unk02, 0, 10, 2);
    D_80115D40_mstory3 = func_8010D774_mstory3;
}

void func_80113BA8_mstory3(void) {
}

void func_80113BB0_mstory3(void) {
    omObjData *obj = omAddObj(20, 20, 20, -1, NULL);

    D_80115D50_mstory3.obj = obj;
    D_80115D50_mstory3.unk08 = 0;
    D_80115D50_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0x1D0008, 0x20299);
    obj->model[2] = func_8000B108_main(0x1D0009, 0x20299);
    obj->model[4] = func_8000B108_main(0x1D0013, 0x2B9);
    obj->model[6] = func_8000B108_main(0x83, 0x2B9);
    obj->model[7] = Hu3DModelLink(D_80115D8C_mstory3);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C814_main(obj->model[2], 2, 2);
    Hu3DModelPosSet(obj->model[1], 0.0f, 200.0f, 100.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, 200.0f, 100.0f);
    Hu3DModelPosSet(obj->model[4], 750.0f, 100.0f, -1500.3f);
    Hu3DModelPosSet(obj->model[6], -150.0f, 270.0f, 300.0f);
    Hu3DModelPosSet(obj->model[7], 750.0f, 0.0f, -1500.3f);
    obj->model[3] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(obj->model[3], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[3], 60.0f);
    func_800138EC_main(obj->model[3], 1, 0);
    func_8001C258_main(obj->model[3], 4, 4);
    obj->model[5] = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(obj->model[5], 4.0f, 20.0f, 4.0f);
    func_8000D018_main(obj->model[5], 60.0f);
    func_800138EC_main(obj->model[5], 1, 0);
    func_8001C258_main(obj->model[5], 4, 4);
    omPrcSetDestructor(NULL, func_80113BA8_mstory3);
    while (TRUE) {
        D_80115D50_mstory3.func(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80113E68_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80114260_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_801142C0_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80114474_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8011475C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80114920_mstory3);

void func_801149D0_mstory3(void) {
    while (TRUE) {
        if (D_80115D96_mstory3 == 1) {
            HmfModelData[D_80115D50_mstory3.obj->model[2]].rot.y += 12.0f;
            HmfModelData[D_80115D50_mstory3.obj->model[7]].pos.x = HmfModelData[D_80115D50_mstory3.obj->model[4]].pos.x;
            HmfModelData[D_80115D50_mstory3.obj->model[7]].pos.y = -85.8f;
            HmfModelData[D_80115D50_mstory3.obj->model[7]].pos.z = HmfModelData[D_80115D50_mstory3.obj->model[4]].pos.z;
        }
        HuPrcVSleep();
    }
}

void func_80114AF8_mstory3(void) {
}

void func_80114B00_mstory3(void) {
    omObjData *obj = omAddObj(0x14, 20, 20, -1, NULL);

    D_80115D64_mstory3.obj = obj;
    D_80115D64_mstory3.unk08 = 0;
    D_80115D64_mstory3.func = (void (*)(omObjData *))func_8010D774_mstory3;
    obj->model[1] = func_8000B108_main(0x1D0030, 0x2A8);
    obj->model[2] = func_8000B108_main(0x83, 0x2B9);
    obj->model[3] = func_8000B108_main(0x83, 0x2B9);
    obj->model[4] = func_8000B108_main(0x83, 0x2B9);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8001FA68_main(obj->model[1]);
    func_8001F9E4_main(obj->model[1], 0xFF);
    Hu3DModelPosSet(obj->model[1], 0.0f, -25.0f, 800.0f);
    Hu3DModelScaleSet(obj->model[1], 0.0f, 0.0f, 1.0f);
    func_8000B460_main(obj, 0, 0x1D0030);
    func_8000B460_main(obj, 1, 0x83);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    omPrcSetDestructor(NULL, func_80114AF8_mstory3);
    while (TRUE) {
        ((void (*)(omObjData *))D_80115D68_mstory3)(obj);
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80114CD8_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80114EF8_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_80114FA4_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8011517C_mstory3);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory3/4B9A30", func_8011522C_mstory3);
