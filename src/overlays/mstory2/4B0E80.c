#include "common.h"

extern const Vec D_8011C60C_mstory2;
extern Vec D_8011CA50_mstory2;
extern s16 D_8011CA74_mstory2[];
void func_8011AB7C_mstory2(void);
void func_8011B45C_mstory2(void);
extern f32 D_8011BDD0_mstory2;
extern f32 D_8011BDD4_mstory2;
extern f32 D_8011BDD8_mstory2;
extern f32 D_8011CA04_mstory2;
extern s32 D_8011CA2C_mstory2;
extern s16 D_8011CA4C_mstory2;
void func_8011AB84_mstory2(void);
void func_8011B198_mstory2();
void func_8011B64C_mstory2(void);
void func_801060A4_mstory2(void);
void func_801060D4_mstory2(void);
void func_801060F8_mstory2(s32);
void func_80105FBC_mstory2(void);
s16 func_801061BC_mstory2(void);
void func_8011AD8C_mstory2(void);
void func_8011B080_mstory2(void);
extern s16 D_8011CA78_mstory2;
extern s16 D_8011CA7A_mstory2;
void func_80106D58_mstory2(s16, s16, s16);
void func_80105EA4_mstory2(void);
typedef struct MStory2Cast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)();
    /* 0x08 */ s32 state;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} MStory2Cast; // sizeof 0x14
extern MStory2Cast D_8011C920_mstory2[];
typedef struct StoryObjState {
    omObjData *obj;
    void (*func)(omObjData *);
    s32 unk_08;
} StoryObjState;
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_8011C95C_mstory2;
extern HmfModel *HmfModelData;
typedef struct MStory2Actor {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[0x14];
    /* 0x18 */ void (*func)(void);
} MStory2Actor;
extern Vec D_8011C600_mstory2;
typedef struct MStory2ObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(omObjData *);
    /* 0x08 */ s32 unk08;
} MStory2ObjCtl;
extern MStory2ObjCtl D_8011CA38_mstory2;
void func_8011AC10_mstory2(omObjData *);
void func_8011AC08_mstory2(void);
s16 func_800329B4_main(void *);
void func_80032FC0_main(s16, s32, s32);
extern Vec D_8011C5DC_mstory2;
extern Vec D_8011C5E8_mstory2;
extern Vec D_8011C5F4_mstory2;
extern struct {
    omObjData *obj;
    void (*func)();
    s32 unk8;
    s32 unkC;
} D_8011C970_mstory2;

void func_8011AAE0_mstory2(void) {
    func_80105FBC_mstory2();
    D_8011CA4C_mstory2 = func_8000B108_main(9, 0x2B9);
    omAddPrcObj(func_8011B198_mstory2, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8011B64C_mstory2, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    omAddPrcObj(func_8011AB84_mstory2, 0x1001, 0x1000, 0);
    HuPrcVSleep();
    func_8001C258_main(D_8011CA4C_mstory2, 4, 4);
}

void func_8011AB7C_mstory2(void) {
}

void func_8011AB84_mstory2(void) {
    omObjData *obj = omAddObj(0x14, 0, 0, -1, NULL);

    D_8011CA38_mstory2.obj = obj;
    D_8011CA38_mstory2.unk08 = 0;
    D_8011CA38_mstory2.func = func_8011AC10_mstory2;
    omPrcSetDestructor(0, func_8011AC08_mstory2);
    while (TRUE) {
        D_8011CA38_mstory2.func(obj);
        HuPrcVSleep();
    }
}

void func_8011AC08_mstory2(void) {
}

void func_8011AC10_mstory2(omObjData *obj) {
    s16 choice;

    HuPrcSleep(40);
    HuAudFXPlay(0x159);
    func_801060A4_mstory2();
    func_801060F8_mstory2(0x5A7F);
    func_801060D4_mstory2();
    func_8001C624_main(D_8011C920_mstory2[13].obj->model[1], HmfModelData[D_8011C920_mstory2[13].obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(20);
    func_8001C624_main(D_8011C920_mstory2[13].obj->model[1], HmfModelData[D_8011C920_mstory2[13].obj->motion[1]].unk02, 0, 10, 2);
    func_801060A4_mstory2();
    func_801060F8_mstory2(0x5A80);
    choice = func_801061BC_mstory2();
    func_801060D4_mstory2();
    func_8001C624_main(D_8011C920_mstory2[13].obj->model[1], HmfModelData[D_8011C920_mstory2[13].obj->motion[0]].unk02, 0, 10, 2);
    switch (choice) {
        case 0:
            D_8011C920_mstory2[14].func = func_8011AD8C_mstory2;
            break;
        case 1:
            D_8011C920_mstory2[14].func = func_8011B080_mstory2;
            break;
    }
}

extern s16 D_8011CA76_mstory2;
void func_8011B464_mstory2(omObjData *);
void func_80105EB4_mstory2(void);

void func_8011AD8C_mstory2(void) {
    func_8001C624_main(D_8011C920_mstory2[13].obj->model[1], HmfModelData[D_8011C920_mstory2[13].obj->motion[3]].unk02, 0, 10, 2);
    func_8001C624_main(D_8011C920_mstory2[12].obj->model[1], HmfModelData[D_8011C920_mstory2[12].obj->motion[0]].unk02, 0, 10, 0);
    func_80106D58_mstory2(D_8011C920_mstory2[12].obj->model[1], D_8011CA7A_mstory2, D_8011CA76_mstory2);
    D_8011C920_mstory2[12].func = func_8011B464_mstory2;
    D_8011C920_mstory2[12].state = 1;
    func_801060A4_mstory2();
    func_801060F8_mstory2(0x5A81);
    func_801060D4_mstory2();
    func_8001C624_main(D_8011C920_mstory2[13].obj->model[1], HmfModelData[D_8011C920_mstory2[13].obj->motion[0]].unk02, 0, 10, 2);
    D_8011C920_mstory2[13].state = 1;
    D_8011C920_mstory2[12].state = 2;
    HuPrcSleep(20);
    while (TRUE) {
        if (D_8011C920_mstory2[12].state == 3) {
            break;
        }
        HuPrcVSleep();
    }
    while (TRUE) {
        HmfModelData[D_8011C920_mstory2[12].obj->model[1]].pos.y += 30.0f;
        HmfModelData[D_8011C920_mstory2[13].obj->model[1]].pos.y += 60.0f;
        HmfModelData[D_8011C920_mstory2[12].obj->model[2]].scale.x = HmfModelData[D_8011C920_mstory2[12].obj->model[2]].scale.z = HmfModelData[D_8011C920_mstory2[12].obj->model[2]].scale.z - 0.075f;
        HmfModelData[D_8011C920_mstory2[13].obj->model[2]].scale.x = HmfModelData[D_8011C920_mstory2[13].obj->model[2]].scale.z = HmfModelData[D_8011C920_mstory2[13].obj->model[2]].scale.z - 0.075f;
        if (HmfModelData[D_8011C920_mstory2[12].obj->model[1]].pos.y >= 500.0f) {
            break;
        }
        HuPrcVSleep();
    }
    HuPrcVSleep();
    func_80105EB4_mstory2();
    D_8011C920_mstory2[13].func = func_8011AB7C_mstory2;
    D_8011C920_mstory2[12].func = func_8011AB7C_mstory2;
    D_8011C920_mstory2[14].func = func_8011AB7C_mstory2;
}

void func_8011B080_mstory2(void) {
    func_80106D58_mstory2(D_8011C920_mstory2[12].obj->model[1], D_8011CA7A_mstory2, D_8011CA78_mstory2);
    HuPrcSleep(20);
    func_8001C624_main(D_8011C920_mstory2[13].obj->model[1], HmfModelData[D_8011C920_mstory2[13].obj->motion[2]].unk02, 0, 10, 2);
    func_801060A4_mstory2();
    func_801060F8_mstory2(0x5A82);
    func_801060D4_mstory2();
    func_8001C624_main(D_8011C920_mstory2[13].obj->model[1], HmfModelData[D_8011C920_mstory2[13].obj->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(30);
    func_80105EA4_mstory2();
    D_8011C920_mstory2[13].func = func_8011AB7C_mstory2;
    D_8011C920_mstory2[12].func = func_8011AB7C_mstory2;
    D_8011C920_mstory2[14].func = func_8011AB7C_mstory2;
}

const Vec D_8011C60C_mstory2 = { 138.0f, 100.0f, 514.0f };

const Vec D_8011C618_mstory2 = { 0.0f, 225.0f, 400.0f };
const Vec D_8011C624_mstory2 = { 0.0f, 0.0f, 0.0f };

const char D_8011C630_mstory2[] = "c204n_0_DEF";

void func_8011B198_mstory2(void) {
    omObjData *obj = omAddObj(0x14, 20, 20, -1, NULL);
    void *data;

    D_8011C920_mstory2[12].obj = obj;
    D_8011C920_mstory2[12].state = 0;
    D_8011C920_mstory2[12].func = func_8011AB7C_mstory2;
    obj->model[1] = func_8000B108_main(0xA0075, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011CA4C_mstory2);
    func_8000B460_main(obj, 0, 0xA0076);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011CA50_mstory2 = D_8011C60C_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011CA50_mstory2.x, D_8011CA50_mstory2.y, D_8011CA50_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011CA50_mstory2.x, -5.0f, D_8011CA50_mstory2.z);
    data = DataRead(0xA0082);
    D_8011CA74_mstory2[0] = HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8011C630_mstory2);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8011CA74_mstory2[0], 1, 0);
    func_80032FF8_main(D_8011CA74_mstory2[0], 0);
    D_8011CA7A_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011CA74_mstory2[0], 0, D_8011C630_mstory2);
    data = DataRead(0xA0084);
    D_8011CA74_mstory2[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    D_8011CA7A_mstory2 = func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8011CA74_mstory2[0], 0, D_8011C630_mstory2);
    data = DataRead(0xA0080);
    D_8011CA74_mstory2[2] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_80106D58_mstory2(obj->model[1], D_8011CA7A_mstory2, D_8011CA74_mstory2[0]);
    omPrcSetDestructor(0, func_8011B45C_mstory2);
    while (TRUE) {
        D_8011C920_mstory2[12].func(obj);
        HuPrcVSleep();
    }
}

const char D_8011C63C_mstory2[4] = "";

void func_8011B45C_mstory2(void) {
}

void func_8011B464_mstory2(omObjData *obj) {
    if (D_8011C920_mstory2[12].state == 1) {
        HmfModelData[obj->model[1]].pos.y += D_8011BDD0_mstory2 * D_8011BDD0_mstory2 * (D_8011BDD0_mstory2 >= 0.0f ? -8.75f : 8.75f);
        if (D_8011BDD0_mstory2 > 1.5f) {
            D_8011BDD0_mstory2 = -1.5f;
        } else {
            D_8011BDD0_mstory2 += 0.2f;
        }
    } else if (D_8011C920_mstory2[12].state == 2) {
        HmfModelData[obj->model[1]].pos.y += D_8011BDD0_mstory2 * D_8011BDD0_mstory2 * (D_8011BDD0_mstory2 >= 0.0f ? -8.75f : 8.75f);
        if (D_8011BDD0_mstory2 > 1.5f) {
            D_8011BDD0_mstory2 = 0.0f;
            func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
            D_8011C920_mstory2[12].func = func_8011AB7C_mstory2;
            D_8011C920_mstory2[12].state = 3;
        } else {
            D_8011BDD0_mstory2 += 0.2f;
        }
    }
}

extern const Vec D_8011C618_mstory2;
extern Vec D_8011CA5C_mstory2;
extern s16 D_8011CA4C_mstory2;
void func_8011B818_mstory2(void);
void func_8011B820_mstory2(omObjData *obj);

void func_8011B64C_mstory2(void) {
    omObjData *obj = omAddObj(0x14, 20, 20, -1, NULL);

    D_8011C920_mstory2[13].obj = obj;
    D_8011C920_mstory2[13].state = 0;
    obj->model[1] = func_8000B108_main(0xA0122, 0x2A9);
    obj->model[2] = Hu3DModelLink(D_8011CA4C_mstory2);
    func_800461B4_main(obj->model[1]);
    func_8000B460_main(obj, 0, 0xA0123);
    func_8000B460_main(obj, 1, 0xA0129);
    func_8000B460_main(obj, 2, 0xA0125);
    func_8000B460_main(obj, 3, 0xA0128);
    func_8001C5B4_main(obj->model[1], obj->motion[1]);
    func_8001C814_main(obj->model[1], 2, 2);
    D_8011CA5C_mstory2 = D_8011C618_mstory2;
    Hu3DModelPosSet(obj->model[1], D_8011CA5C_mstory2.x, D_8011CA5C_mstory2.y, D_8011CA5C_mstory2.z);
    Hu3DModelPosSet(obj->model[2], D_8011CA5C_mstory2.x, -5.0f, D_8011CA5C_mstory2.z);
    Hu3DModelScaleSet(obj->model[1], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[2], 2.0f, 1.0f, 2.0f);
    omPrcSetDestructor(0, func_8011B818_mstory2);
    D_8011C920_mstory2[13].func = func_8011B820_mstory2;
    while (1) {
        D_8011C920_mstory2[13].func(obj);
        HuPrcVSleep();
    }
}

void func_8011B818_mstory2(void) {
}

void func_8011B820_mstory2(omObjData *obj) {
    D_8011CA04_mstory2 = HmfModelData[obj->model[1]].pos.y;
    D_8011BDD8_mstory2 = sindf(D_8011BDD4_mstory2) * 15.0f + 15.0f;
    D_8011BDD4_mstory2 += 2.0f;
    if (D_8011BDD4_mstory2 >= 360.0f) {
        D_8011BDD4_mstory2 -= 360.0f;
    }
    if (D_8011CA2C_mstory2 != 1) {
        Hu3DModelPosSet(obj->model[1], 0.0f, D_8011BDD8_mstory2 + 225.0f, 400.0f);
    }
}
