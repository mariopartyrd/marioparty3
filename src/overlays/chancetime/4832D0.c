#include "common.h"

void func_801080EC_chancetime();
void func_80108738_chancetime(omObjData *);
extern s32 D_8010FB68_chancetime;
extern s16 D_8010FE8A_chancetime;
extern s16 D_8010FE8E_chancetime;

void func_80107F58_chancetime(omObjData *);

extern s32 D_8010FB04_chancetime;
extern s32 D_8010FB60_chancetime;
void func_80107A98_chancetime(omObjData *);
extern void (*D_801100D8_chancetime)();
extern s32 D_8010FB00_chancetime;

void func_80108414_chancetime(omObjData *);

void func_8010B834_chancetime(omObjData *, Vec *, s32, s32);
void func_80107E40_chancetime(omObjData *obj);

void func_8010BA68_chancetime(omObjData *, Vec *, s32);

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
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;

typedef struct ChanceCast {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void);
} ChanceCast;
extern ChanceCast D_801100D4_chancetime;

s32 func_8010B6F4_chancetime(s16 model);
void func_80107B18_chancetime(omObjData *obj);

void func_8000BBFC_main(u16, s16);
void func_8000BE5C_main(u16, f32, f32);

extern ChanceCast D_80110088_chancetime[];
extern Vec D_8010FB0C_chancetime;
extern char D_8010FC80_chancetime[];
extern void (*D_8011008C_chancetime)(void);
void func_80032FC0_main(s16, s32, s32);
void func_80108EDC_chancetime(omObjData *);

extern f32 D_8010FB74_chancetime;
void func_80106B18_chancetime(void);
void func_80107A88_chancetime(void);

extern f32 D_8010FB6C_chancetime;
extern f32 D_8010FB70_chancetime;
void func_8010827C_chancetime(omObjData *);

typedef struct SprModelEntry {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk_02[0x22];
} SprModelEntry; // sizeof 0x24
extern SprModelEntry *D_800CBB60_main;
void func_80107A90_chancetime(void);
extern s32 D_8010FE84_chancetime[2];
extern s32 D_8010FE8C_chancetime;
extern s16 D_8010FE80_chancetime[];
s16 func_800329B4_main(void *);

void func_80107300_chancetime(void) {
    omObjData *obj;
    void *data;
    s32 anim;
    u16 sprite;
    s8 i;

    D_801100D4_chancetime.obj = obj = omAddObj(20, 10, 16, -1, NULL);

    obj->model[1] = func_8000B108_main(0xA0000, 0x2A9);
    Hu3DModelPosSet(obj->model[1], -200.0f, 0.0f, -50.0f);
    func_8001C8A8_main(obj->model[1], 2);
    obj->model[2] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[2], -200.0f, -5.0f, -50.0f);
    func_8001C8A8_main(obj->model[2], 2);

    data = DataRead(0xA002A);
    D_8010FE84_chancetime[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8010FC80_chancetime);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8010FE84_chancetime[0], 1, 0);
    func_80032FF8_main((s16)D_8010FE84_chancetime[0], 0);
    D_8010FE8C_chancetime =
        func_80032694_main(HmfModelData[obj->model[1]].hmf, D_8010FE84_chancetime[0], 0, D_8010FC80_chancetime);
    data = DataRead(0xA002B);
    D_8010FE84_chancetime[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);

    obj->model[3] = func_8000B108_main(0xA0000, 0x2A9);
    Hu3DModelPosSet(obj->model[3], 200.0f, 0.0f, -50.0f);
    func_8001C8A8_main(obj->model[3], 2);
    data = DataRead(0xA002A);
    anim = (s16)HmfAnimCreate(HmfModelData[obj->model[3]].hmf, data, 0, D_8010FC80_chancetime);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[3]);
    func_8001C514_main(obj->model[3]);
    func_80032FC0_main(anim, 1, 0);
    func_80032FF8_main(anim, 0);
    obj->model[4] = Hu3DModelLink(obj->model[2]);
    Hu3DModelPosSet(obj->model[4], 200.0f, -5.0f, -50.0f);
    func_8001C8A8_main(obj->model[4], 2);

    obj->model[5] = func_8000B108_main(0x1C0008, 0x2B9);
    func_8001C8A8_main(obj->model[5], 2);
    func_8001C258_main(obj->model[5], 0x4000, 0x4000);
    func_8001C814_main(obj->model[5], 2, 2);
    func_8001C258_main(obj->model[5], 4, 4);
    func_8001C814_main(obj->model[5], 1, 1);
    obj->model[6] = func_8000B108_main(0x1C0008, 0x2B9);
    func_8001C8A8_main(obj->model[6], 2);
    func_8001C258_main(obj->model[6], 0x4000, 0x4000);
    func_8001C814_main(obj->model[6], 2, 2);
    func_8001C258_main(obj->model[6], 4, 4);
    func_8001C814_main(obj->model[6], 1, 1);

    for (i = 0; i < 2; i++) {
        data = DataRead(0xB);
        sprite = HmfSprModelCreate(data, 0x6BD, 8);
        HuMemMemoryFreePerm(data);
        func_8001C258_main(D_800CBB60_main[sprite].model, 4, 4);
        Hu3DModelPosSet(D_800CBB60_main[sprite].model, 0.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(D_800CBB60_main[sprite].model, 3.0f, 3.0f, 3.0f);
        func_8001C814_main(D_800CBB60_main[sprite].model, 2, 0);
        func_8001C2FC_main(D_800CBB60_main[sprite].model, 0x70000000, 0x70000000);
        func_8001C8A8_main(D_800CBB60_main[sprite].model, 2);
        obj->model[i + 7] = D_800CBB60_main[sprite].model;
        D_8010FE80_chancetime[i] = sprite;
    }

    func_8000B460_main(obj, 0, 0xA0001);
    func_8000B460_main(obj, 1, 0xA0006);
    func_8000B460_main(obj, 2, 0xA000F);
    func_8000B460_main(obj, 3, 0xA0010);
    func_8000B460_main(obj, 4, 0xA0011);
    func_8000B460_main(obj, 5, 0xA000C);
    func_8000B460_main(obj, 6, 0xA000D);
    func_8000B460_main(obj, 7, 0xA000E);
    func_8000B460_main(obj, 8, 0xA001C);
    func_8000B460_main(obj, 9, 0xA001D);
    func_8000B460_main(obj, 10, 0xA001E);
    func_8000B460_main(obj, 11, 0xA0016);
    func_8000B460_main(obj, 12, 0xA0018);
    func_8001C5B4_main(obj->model[1], obj->motion[0]);
    func_8001C5B4_main(obj->model[3], obj->motion[0]);
    func_8001C814_main(obj->model[1], 2, 0);
    func_8001C814_main(obj->model[3], 2, 0);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(obj->model[3], 0.0f, 0.0f, 0.0f);
    omPrcSetDestructor(0, func_80107A90_chancetime);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 30, 2);
    func_8001C624_main(obj->model[3], HmfModelData[obj->motion[5]].unk02, 0, 30, 2);
    D_801100D8_chancetime = func_80107A88_chancetime;
    while (TRUE) {
        D_801100D8_chancetime(obj);
        HuPrcVSleep();
    }
}

void func_80107A80_chancetime(void) {
}

void func_80107A88_chancetime(void) {
}

void func_80107A90_chancetime(void) {
}

void func_80107A98_chancetime(omObjData *obj) {
    func_8001C5B4_main(obj->model[1], obj->motion[2]);
    func_8001C814_main(obj->model[1], 2, 0);
    func_8001C5B4_main(obj->model[3], obj->motion[2]);
    func_8001C814_main(obj->model[3], 2, 0);
    D_801100D8_chancetime = func_80107B18_chancetime;
}

void func_80107C84_chancetime();
extern f32 D_8010FB64_chancetime;

void func_80107B18_chancetime(omObjData *obj) {
    D_8010FB64_chancetime += 8.0f;
    Hu3DModelRotSet(obj->model[1], 0.0f, D_8010FB64_chancetime, 0.0f);
    Hu3DModelRotSet(obj->model[3], 0.0f, -D_8010FB64_chancetime, 0.0f);
    if (D_8010FB64_chancetime >= 45.0f) {
        D_8010FB64_chancetime = 45.0f;
        Hu3DModelRotSet(obj->model[1], 0.0f, 45.0f, 0.0f);
        Hu3DModelRotSet(obj->model[3], 0.0f, -D_8010FB64_chancetime, 0.0f);
        if (D_800CCF58_main[HmfModelData[obj->model[1]].unk02].unk02 <= HmfModelData[obj->model[1]].unk40) {
            D_801100D8_chancetime = func_80107C84_chancetime;
            D_8010FB64_chancetime = 0.0f;
        }
    }
}
void func_80107D60_chancetime(omObjData *obj);

void func_80107C84_chancetime(omObjData *obj) {
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[3]].unk02, 0, 30, 2);
    func_8001C814_main(obj->model[5], 1, 0);
    func_8001C624_main(obj->model[3], HmfModelData[obj->motion[3]].unk02, 0, 30, 2);
    func_8001C814_main(obj->model[6], 1, 0);
    D_801100D8_chancetime = func_80107D60_chancetime;
}

void func_8001EF6C_main(s16, s16, char *);
extern char D_8010FC8C_chancetime[];

void func_80107D60_chancetime(omObjData *obj) {
    if (func_8001C7D0_main(obj->model[1]) >= 5.0f) {
        func_8001EF6C_main(obj->model[5], obj->model[1], D_8010FC8C_chancetime);
        func_8001C258_main(obj->model[5], 4, 0);
        func_8001C814_main(obj->model[5], 1, 0);
        func_8001EF6C_main(obj->model[6], obj->model[3], D_8010FC8C_chancetime);
        func_8001C258_main(obj->model[6], 4, 0);
        func_8001C814_main(obj->model[6], 1, 0);
        func_80108738_chancetime(obj);
        D_801100D8_chancetime = func_80107A80_chancetime;
    }
}

void func_80107E40_chancetime(omObjData *obj) {
    func_8001C814_main(obj->model[5], 1, 1);
    func_8001C814_main(obj->model[6], 1, 1);
    func_8001C6A8_main(obj->model[5], 0.0f);
    func_8001C6A8_main(obj->model[6], 0.0f);
    func_8001C814_main(obj->model[5], 2, 0);
    func_8001C814_main(obj->model[6], 2, 0);
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[2]].unk02, 0, 30, 0);
    func_8001C624_main(obj->model[3], HmfModelData[obj->motion[2]].unk02, 0, 30, 0);
    D_801100D8_chancetime = (void (*)())func_80107F58_chancetime;
}

void func_80107F58_chancetime(omObjData *obj) {
    f32 frame = func_8001C7D0_main(obj->model[1]);

    if (D_8010FB68_chancetime == 0)
        if (frame >= 20.0f) {
            func_8001C258_main(obj->model[5], 0x4000, 0);
            func_8001C258_main(obj->model[5], 4, 4);
            func_8001C258_main(obj->model[6], 0x4000, 0);
            func_8001C258_main(obj->model[6], 4, 4);
            func_80108738_chancetime(obj);
            D_8010FB68_chancetime = 1;
        }
    if (frame < 0.0f) {
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[0]].unk02, 0, 30, 2);
        func_8001C624_main(obj->model[3], HmfModelData[obj->motion[1]].unk02, 0, 30, 2);
        D_8010FB68_chancetime = 0;
        func_80108C08_chancetime(obj->model[1], D_8010FE8E_chancetime, D_8010FE8A_chancetime);
        D_801100D8_chancetime = func_801080EC_chancetime;
    }
}

void func_801080EC_chancetime(omObjData *obj) {
    s8 done = 0;

    D_8010FB6C_chancetime += 8.0f;
    if (D_8010FB6C_chancetime >= 45.0f) {
        D_8010FB6C_chancetime = 45.0f;
        done = 1;
    }
    Hu3DModelRotSet(obj->model[1], 0.0f, 45.0f - D_8010FB6C_chancetime, 0.0f);
    D_8010FB70_chancetime += 8.0f;
    if (D_8010FB70_chancetime >= 135.0f) {
        D_8010FB70_chancetime = 135.0f;
        done++;
    }
    Hu3DModelRotSet(obj->model[3], 0.0f, D_8010FB70_chancetime + -45.0f, 0.0f);
    if (done >= 2) {
        func_8001C624_main(obj->model[3], HmfModelData[obj->motion[1]].unk02, 0, 30, 2);
        D_8010FB6C_chancetime = D_8010FB70_chancetime = 0.0f;
        D_801100D8_chancetime = func_8010827C_chancetime;
    }
}

void func_8010827C_chancetime(omObjData *obj) {
    s8 done = 0;

    D_8010FB74_chancetime += 30.0f;
    if (D_8010FB74_chancetime >= 250.0f) {
        D_8010FB74_chancetime = 250.0f;
        done = 1;
    }
    Hu3DModelPosSet(obj->model[3], D_8010FB74_chancetime + 200.0f, 0.0f, -50.0f);
    Hu3DModelPosSet(obj->model[4], D_8010FB74_chancetime + 200.0f, -5.0f, -50.0f);
    if (done == 1) {
        D_8010FB74_chancetime = 0.0f;
        func_8001C258_main(obj->model[3], 4, 4);
        func_8001C258_main(obj->model[4], 4, 4);
        func_80106B18_chancetime();
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 30, 2);
        func_8001C624_main(obj->model[3], HmfModelData[obj->motion[5]].unk02, 0, 30, 2);
        D_801100D8_chancetime = func_80107A88_chancetime;
    }
}

extern f32 D_8010FB78_chancetime;

void func_80108414_chancetime(omObjData *obj) {
    Hu3DModelPosSet(obj->model[1], -200.0f, sindf(D_8010FB78_chancetime * 18.0f) * 50.0f, -50.0f);
    Hu3DModelPosSet(obj->model[3], 200.0f, sindf(D_8010FB78_chancetime * 18.0f) * 50.0f, -50.0f);
    D_8010FB78_chancetime += 1.0f;
    if (D_8010FB78_chancetime >= 10.0f) {
        D_8010FB78_chancetime = 0.0f;
        Hu3DModelPosSet(obj->model[1], -200.0f, 0.0f, -50.0f);
        Hu3DModelPosSet(obj->model[3], 200.0f, 0.0f, -50.0f);
        Hu3DModelPosSet(obj->model[2], -200.0f, 0.0f, -50.0f);
        Hu3DModelPosSet(obj->model[4], 200.0f, 0.0f, -50.0f);
        D_8010FB00_chancetime = 0;
        D_8010FB04_chancetime = 1;
        D_801100D8_chancetime = func_80107A80_chancetime;
    }
}

extern f32 D_8010FB7C_chancetime;

void func_80108578_chancetime(omObjData *obj) {
    Hu3DModelPosSet(obj->model[1], -200.0f, sindf(D_8010FB7C_chancetime * 36.0f) * 20.0f, -50.0f);
    Hu3DModelPosSet(obj->model[3], 200.0f, sindf(D_8010FB7C_chancetime * 36.0f) * 20.0f, -50.0f);
    D_8010FB7C_chancetime += 1.0f;
    if (D_8010FB7C_chancetime >= 5.0f) {
        D_8010FB7C_chancetime = 0.0f;
        Hu3DModelPosSet(obj->model[1], -200.0f, 0.0f, -50.0f);
        Hu3DModelPosSet(obj->model[3], 200.0f, 0.0f, -50.0f);
        Hu3DModelPosSet(obj->model[2], -200.0f, 0.0f, -50.0f);
        Hu3DModelPosSet(obj->model[4], 200.0f, 0.0f, -50.0f);
        D_8010FB00_chancetime = 0;
        D_8010FB04_chancetime = 1;
        D_801100D8_chancetime = func_80107A80_chancetime;
    }
}

void func_801086DC_chancetime(void) {
    D_801100D8_chancetime = func_80107A98_chancetime;
}

void func_801086F0_chancetime(void) {
    D_801100D8_chancetime = (void (*)(void))func_80107E40_chancetime;
}

void func_80108704_chancetime(void) {
    D_8010FB00_chancetime = 1;
    D_8010FB04_chancetime = 0;
    D_801100D8_chancetime = (void (*)(void))func_80108414_chancetime;
}

s32 func_8010872C_chancetime(void) {
    return D_8010FB04_chancetime;
}

void func_80014714_main(s16, s32);
void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
extern char D_8010FC8C_chancetime[];
extern s16 D_8010FE80_chancetime[];

void func_80108738_chancetime(omObjData *obj) {
    f32 mtx[4][4];
    Vec pos;
    f32 angle;
    f32 time;

    time = HmfModelData[obj->model[1]].unk40;
    func_80016B00_main(obj->model[1], time, D_8010FC8C_chancetime, mtx);
    angle = -HmfModelData[obj->model[1]].rot.y;
    pos.x = cosdf(angle) * mtx[3][0] - sindf(angle) * mtx[3][2];
    pos.y = mtx[3][1];
    pos.z = sindf(angle) * mtx[3][0] + cosdf(angle) * mtx[3][2];
    Hu3DModelPosSet(obj->model[7], HmfModelData[obj->model[1]].pos.x + pos.x, HmfModelData[obj->model[1]].pos.y + pos.y - 100.0f, HmfModelData[obj->model[1]].pos.z + pos.z + 80.0f);
    func_8001C258_main(obj->model[7], 4, 0);
    func_8001C814_main(obj->model[7], 2, 0);
    func_8001C814_main(obj->model[7], 1, 0);
    func_80014714_main(D_8010FE80_chancetime[0], 0);
    time = HmfModelData[obj->model[3]].unk40;
    func_80016B00_main(obj->model[3], time, D_8010FC8C_chancetime, mtx);
    angle = -HmfModelData[obj->model[3]].rot.y;
    pos.x = cosdf(angle) * mtx[3][0] - sindf(angle) * mtx[3][2];
    pos.y = mtx[3][1];
    pos.z = sindf(angle) * mtx[3][0] + cosdf(angle) * mtx[3][2];
    Hu3DModelPosSet(obj->model[8], HmfModelData[obj->model[3]].pos.x + pos.x, HmfModelData[obj->model[3]].pos.y + pos.y - 100.0f, HmfModelData[obj->model[3]].pos.z + pos.z + 80.0f);
    func_8001C258_main(obj->model[8], 4, 0);
    func_8001C814_main(obj->model[8], 2, 0);
    func_8001C814_main(obj->model[8], 1, 0);
    func_80014714_main(D_8010FE80_chancetime[1], 0);
}

extern s32 D_8010FB08_chancetime;

void func_80108A88_chancetime(void) {
    omObjData *obj = D_801100D4_chancetime.obj;

    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[5]].unk02, 0, 30, 2);
    func_8001C624_main(obj->model[3], HmfModelData[obj->motion[5]].unk02, 0, 30, 2);
    D_8010FB08_chancetime = 0;
    D_801100D4_chancetime.func = func_80107A88_chancetime;
}

void func_80107A80_chancetime(void);

void func_80108B50_chancetime(void) {
    omObjData *obj = D_801100D4_chancetime.obj;

    D_801100D4_chancetime.func = func_80107A80_chancetime;
    func_8001C624_main(obj->model[1], HmfModelData[obj->motion[4]].unk02, 0, 30, 2);
    func_8001C624_main(obj->model[3], HmfModelData[obj->motion[4]].unk02, 0, 30, 2);
}

void func_80108C08_chancetime(s16 model, s16 index, s16 motion) {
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

void func_80108CDC_chancetime(void) {
    omObjData *obj;
    omObjData *cast;
    void *data;
    s32 anim;

    obj = omAddObj(20, 4, 0, -1, NULL);
    D_80110088_chancetime[0].obj = obj;
    cast = D_801100D4_chancetime.obj;
    obj->model[1] = func_8000B108_main(0xA0000, 0x2A9);
    Hu3DModelPosSet(obj->model[1], D_8010FB0C_chancetime.x, D_8010FB0C_chancetime.y, D_8010FB0C_chancetime.z);
    func_8001C8A8_main(obj->model[1], 2);
    data = DataRead(0xA002A);
    anim = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8010FC80_chancetime);
    HuMemMemoryFreePerm(data);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(anim, 1, 0);
    func_80032FF8_main(anim, 0);
    obj->model[2] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[2], D_8010FB0C_chancetime.x, D_8010FB0C_chancetime.y, D_8010FB0C_chancetime.z);
    func_8001C8A8_main(obj->model[2], 2);
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 30, 2);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80110088_chancetime[0].func = (void (*)(void))func_80108EDC_chancetime;
    while (TRUE) {
        ((void (*)(omObjData *))D_8011008C_chancetime)(obj);
        HuPrcVSleep();
    }
}

void func_8010BC88_chancetime(omObjData *obj, f32 x, f32 y, f32 z, s32 time);
void func_8010BD40_chancetime(void);
extern void (*D_8011008C_chancetime)(void);
void func_80108EDC_chancetime(omObjData *obj) {
    s16 model;
    omObjData *cast;
    Vec pos;
    f32 y;
    f32 vy;
    s32 i;
    s32 j;

    model = obj->model[1];
    cast = D_801100D4_chancetime.obj;
    HuPrcSleep(5);
    HuPrcSleep(2);
    y = HmfModelData[model].pos.y;
    for (j = 0; j < 3; j++) {
        func_8001C624_main(model, HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
        for (i = 0; i < 9; i++) {
            HmfModelData[model].pos.y = y + sindf(i * 20.0f) * 50.0f;
            HuPrcVSleep();
        }
    }
    HmfModelData[model].pos.y = y;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(3);
    for (j = 0; j < 1; j++) {
        for (i = 0; i < 2; i++) {
            func_8001C624_main(model, HmfModelData[cast->motion[5]].unk02, 0, 10, 0);
            func_8001C92C_main(model, 1.5f);
            func_8010B7A0_chancetime(model);
        }
        func_8001C624_main(model, HmfModelData[cast->motion[6]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
        func_8001C624_main(model, HmfModelData[cast->motion[7]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
    }
    HuPrcSleep(1);
    func_8001C624_main(model, HmfModelData[cast->motion[8]].unk02, 0, 10, 0);
    HuPrcSleep(20);
    omAddPrcObj(func_8010BD40_chancetime, 0x1001, 0x2000, 0);
    HuPrcSleep(10);
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    vy = 20.0f;
    while (TRUE) {
        HmfModelData[model].pos.y += vy;
        HmfModelData[model].pos.z += 20.0f;
        if (HmfModelData[model].pos.z >= -250.0f) {
            HmfModelData[obj->model[2]].pos.x = HmfModelData[model].pos.x;
            HmfModelData[obj->model[2]].pos.y = 0.0f;
            HmfModelData[obj->model[2]].pos.z = HmfModelData[model].pos.z;
            func_8001C258_main(obj->model[2], 4, 0);
        }
        if (HmfModelData[model].pos.y <= 0.0f) {
            break;
        }
        vy -= 3.0f;
        HuPrcVSleep();
    }
    HmfModelData[model].pos.y = 0.0f;
    HmfModelData[obj->model[2]].pos.x = HmfModelData[model].pos.x;
    HmfModelData[obj->model[2]].pos.y = 0.0f;
    HmfModelData[obj->model[2]].pos.z = HmfModelData[model].pos.z;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[1]].unk02, 0, 10, 2);
    func_8010BC88_chancetime(obj, 0.0f, 0.0f, 500.0f, 5);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_8011008C_chancetime = func_80107A80_chancetime;
}

extern ChanceCast D_80110088_chancetime[];
extern Vec D_8010FB18_chancetime;
extern void (*D_80110094_chancetime)(void);
void func_8010963C_chancetime(omObjData *obj);

void func_801094CC_chancetime(void) {
    omObjData *obj;
    omObjData *cast;
    omObjData *src;

    obj = omAddObj(0x14, 4, 0, -1, NULL);
    D_80110088_chancetime[1].obj = obj;
    cast = D_801100D4_chancetime.obj;
    src = D_80110088_chancetime[0].obj;
    obj->model[1] = Hu3DModelLink(src->model[1]);
    Hu3DModelPosSet(obj->model[1], D_8010FB18_chancetime.x, D_8010FB18_chancetime.y, D_8010FB18_chancetime.z);
    func_8001C8A8_main(obj->model[1], 2);
    obj->model[2] = Hu3DModelLink(src->model[2]);
    Hu3DModelPosSet(obj->model[2], D_8010FB18_chancetime.x, D_8010FB18_chancetime.y, D_8010FB18_chancetime.z);
    func_8001C8A8_main(obj->model[2], 2);
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    func_8001C258_main(obj->model[2], 4, 0);
    D_80110088_chancetime[1].func = (void (*)(void))func_8010963C_chancetime;
    while (TRUE) {
        ((void (*)(omObjData *))D_80110094_chancetime)(obj);
        HuPrcVSleep();
    }
}

extern void (*D_80110094_chancetime)(void);
void func_8010BC88_chancetime(omObjData *obj, f32 x, f32 y, f32 z, s32 time);
void func_8010963C_chancetime(omObjData *obj) {
    s16 model;
    omObjData *cast;
    f32 y;
    s32 i;
    s32 j;

    model = obj->model[1];
    cast = D_801100D4_chancetime.obj;
    HuPrcSleep(5);
    HuPrcSleep(4);
    y = HmfModelData[model].pos.y;
    for (j = 0; j < 3; j++) {
        func_8001C624_main(model, HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
        for (i = 0; i < 9; i++) {
            HmfModelData[model].pos.y = y + sindf(i * 20.0f) * 50.0f;
            HuPrcVSleep();
        }
    }
    HmfModelData[model].pos.y = y;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(1);
    for (j = 0; j < 1; j++) {
        for (i = 0; i < 2; i++) {
            func_8001C624_main(model, HmfModelData[cast->motion[5]].unk02, 0, 10, 0);
            func_8001C92C_main(model, 1.5f);
            func_8010B7A0_chancetime(model);
        }
        func_8001C624_main(model, HmfModelData[cast->motion[6]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
        func_8001C624_main(model, HmfModelData[cast->motion[7]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
    }
    HuPrcSleep(1);
    func_8001C624_main(model, HmfModelData[cast->motion[9]].unk02, 0, 10, 0);
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[cast->motion[1]].unk02, 0, 10, 2);
    func_8010BC88_chancetime(obj, -400.0f, 0.0f, 300.0f, 10);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80110094_chancetime = func_80107A80_chancetime;
}

extern ChanceCast D_80110088_chancetime[];
extern Vec D_8010FB24_chancetime;
extern void (*D_8011009C_chancetime)(void);
void func_80109B70_chancetime(omObjData *obj);

void func_80109A00_chancetime(void) {
    omObjData *obj;
    omObjData *cast;
    omObjData *src;

    obj = omAddObj(0x14, 4, 0, -1, NULL);
    D_80110088_chancetime[2].obj = obj;
    cast = D_801100D4_chancetime.obj;
    src = D_80110088_chancetime[0].obj;
    obj->model[1] = Hu3DModelLink(src->model[1]);
    Hu3DModelPosSet(obj->model[1], D_8010FB24_chancetime.x, D_8010FB24_chancetime.y, D_8010FB24_chancetime.z);
    func_8001C8A8_main(obj->model[1], 2);
    obj->model[2] = Hu3DModelLink(src->model[2]);
    Hu3DModelPosSet(obj->model[2], D_8010FB24_chancetime.x, D_8010FB24_chancetime.y, D_8010FB24_chancetime.z);
    func_8001C8A8_main(obj->model[2], 2);
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    func_8001C258_main(obj->model[2], 4, 0);
    D_80110088_chancetime[2].func = (void (*)(void))func_80109B70_chancetime;
    while (TRUE) {
        ((void (*)(omObjData *))D_8011009C_chancetime)(obj);
        HuPrcVSleep();
    }
}

extern void (*D_8011009C_chancetime)(void);
void func_80109B70_chancetime(omObjData *obj) {
    s16 model;
    omObjData *cast;
    f32 y;
    s32 i;
    s32 j;

    model = obj->model[1];
    cast = D_801100D4_chancetime.obj;
    HuPrcSleep(5);
    HuPrcSleep(1);
    y = HmfModelData[model].pos.y;
    for (j = 0; j < 3; j++) {
        func_8001C624_main(model, HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
        for (i = 0; i < 9; i++) {
            HmfModelData[model].pos.y = y + sindf(i * 20.0f) * 50.0f;
            HuPrcVSleep();
        }
    }
    HmfModelData[model].pos.y = y;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(4);
    for (j = 0; j < 1; j++) {
        for (i = 0; i < 2; i++) {
            func_8001C624_main(model, HmfModelData[cast->motion[5]].unk02, 0, 10, 0);
            func_8001C92C_main(model, 1.5f);
            func_8010B7A0_chancetime(model);
        }
        func_8001C624_main(model, HmfModelData[cast->motion[6]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
        func_8001C624_main(model, HmfModelData[cast->motion[7]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
    }
    HuPrcSleep(1);
    func_8001C624_main(model, HmfModelData[cast->motion[9]].unk02, 0, 10, 0);
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[cast->motion[1]].unk02, 0, 10, 2);
    func_8010BC88_chancetime(obj, -200.0f, 0.0f, 300.0f, 10);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_8011009C_chancetime = func_80107A80_chancetime;
}

extern ChanceCast D_80110088_chancetime[];
extern Vec D_8010FB30_chancetime;
extern void (*D_801100A4_chancetime)(void);
void func_8010A0A4_chancetime(omObjData *obj);

void func_80109F34_chancetime(void) {
    omObjData *obj;
    omObjData *cast;
    omObjData *src;

    obj = omAddObj(0x14, 4, 0, -1, NULL);
    D_80110088_chancetime[3].obj = obj;
    cast = D_801100D4_chancetime.obj;
    src = D_80110088_chancetime[0].obj;
    obj->model[1] = Hu3DModelLink(src->model[1]);
    Hu3DModelPosSet(obj->model[1], D_8010FB30_chancetime.x, D_8010FB30_chancetime.y, D_8010FB30_chancetime.z);
    func_8001C8A8_main(obj->model[1], 2);
    obj->model[2] = Hu3DModelLink(src->model[2]);
    Hu3DModelPosSet(obj->model[2], D_8010FB30_chancetime.x, D_8010FB30_chancetime.y, D_8010FB30_chancetime.z);
    func_8001C8A8_main(obj->model[2], 2);
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    func_8001C258_main(obj->model[2], 4, 0);
    D_80110088_chancetime[3].func = (void (*)(void))func_8010A0A4_chancetime;
    while (TRUE) {
        ((void (*)(omObjData *))D_801100A4_chancetime)(obj);
        HuPrcVSleep();
    }
}

extern void (*D_801100A4_chancetime)(void);
void func_8010A0A4_chancetime(omObjData *obj) {
    s16 model;
    omObjData *cast;
    f32 y;
    s32 i;
    s32 j;

    model = obj->model[1];
    cast = D_801100D4_chancetime.obj;
    HuPrcSleep(5);
    HuPrcSleep(3);
    y = HmfModelData[model].pos.y;
    for (j = 0; j < 3; j++) {
        func_8001C624_main(model, HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
        for (i = 0; i < 9; i++) {
            HmfModelData[model].pos.y = y + sindf(i * 20.0f) * 50.0f;
            HuPrcVSleep();
        }
    }
    HmfModelData[model].pos.y = y;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(2);
    for (j = 0; j < 1; j++) {
        for (i = 0; i < 2; i++) {
            func_8001C624_main(model, HmfModelData[cast->motion[5]].unk02, 0, 10, 0);
            func_8001C92C_main(model, 1.5f);
            func_8010B7A0_chancetime(model);
        }
        func_8001C624_main(model, HmfModelData[cast->motion[6]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
        func_8001C624_main(model, HmfModelData[cast->motion[7]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
    }
    HuPrcSleep(1);
    func_8001C624_main(model, HmfModelData[cast->motion[10]].unk02, 0, 10, 0);
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[cast->motion[1]].unk02, 0, 10, 2);
    func_8010BC88_chancetime(obj, 200.0f, 0.0f, 300.0f, 10);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801100A4_chancetime = func_80107A80_chancetime;
}

extern ChanceCast D_80110088_chancetime[];
extern Vec D_8010FB3C_chancetime;
extern void (*D_801100AC_chancetime)(void);
void func_8010A5D8_chancetime(omObjData *obj);

void func_8010A468_chancetime(void) {
    omObjData *obj;
    omObjData *cast;
    omObjData *src;

    obj = omAddObj(0x14, 4, 0, -1, NULL);
    D_80110088_chancetime[4].obj = obj;
    cast = D_801100D4_chancetime.obj;
    src = D_80110088_chancetime[0].obj;
    obj->model[1] = Hu3DModelLink(src->model[1]);
    Hu3DModelPosSet(obj->model[1], D_8010FB3C_chancetime.x, D_8010FB3C_chancetime.y, D_8010FB3C_chancetime.z);
    func_8001C8A8_main(obj->model[1], 2);
    obj->model[2] = Hu3DModelLink(src->model[2]);
    Hu3DModelPosSet(obj->model[2], D_8010FB3C_chancetime.x, D_8010FB3C_chancetime.y, D_8010FB3C_chancetime.z);
    func_8001C8A8_main(obj->model[2], 2);
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    func_8001C258_main(obj->model[2], 4, 0);
    D_80110088_chancetime[4].func = (void (*)(void))func_8010A5D8_chancetime;
    while (TRUE) {
        ((void (*)(omObjData *))D_801100AC_chancetime)(obj);
        HuPrcVSleep();
    }
}

extern void (*D_801100AC_chancetime)(void);
void func_8010A5D8_chancetime(omObjData *obj) {
    s16 model;
    omObjData *cast;
    f32 y;
    s32 i;
    s32 j;

    model = obj->model[1];
    cast = D_801100D4_chancetime.obj;
    HuPrcSleep(5);
    HuPrcSleep(4);
    y = HmfModelData[model].pos.y;
    for (j = 0; j < 3; j++) {
        func_8001C624_main(model, HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
        for (i = 0; i < 9; i++) {
            HmfModelData[model].pos.y = y + sindf(i * 20.0f) * 50.0f;
            HuPrcVSleep();
        }
    }
    HmfModelData[model].pos.y = y;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(1);
    for (j = 0; j < 1; j++) {
        for (i = 0; i < 2; i++) {
            func_8001C624_main(model, HmfModelData[cast->motion[5]].unk02, 0, 10, 0);
            func_8001C92C_main(model, 1.5f);
            func_8010B7A0_chancetime(model);
        }
        func_8001C624_main(model, HmfModelData[cast->motion[6]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
        func_8001C624_main(model, HmfModelData[cast->motion[7]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
    }
    HuPrcSleep(1);
    func_8001C624_main(model, HmfModelData[cast->motion[10]].unk02, 0, 10, 0);
    HuPrcSleep(50);
    func_8001C624_main(model, HmfModelData[cast->motion[1]].unk02, 0, 10, 2);
    func_8010BC88_chancetime(obj, 400.0f, 0.0f, 300.0f, 10);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801100AC_chancetime = func_80107A80_chancetime;
}

extern Vec D_8010FB48_chancetime;
void func_8010AA90_chancetime(omObjData *obj);

void func_8010A99C_chancetime(void) {
    omObjData *cast = D_801100D4_chancetime.obj;
    omObjData *obj;

    obj = omAddObj(0x14, 4, 0, -1, NULL);
    D_80110088_chancetime[5].obj = obj;
    obj->model[1] = cast->model[1];
    obj->model[2] = cast->model[2];
    Hu3DModelPosSet(obj->model[1], D_8010FB48_chancetime.x, D_8010FB48_chancetime.y, D_8010FB48_chancetime.z);
    Hu3DModelPosSet(obj->model[2], D_8010FB48_chancetime.x, D_8010FB48_chancetime.y, D_8010FB48_chancetime.z);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80110088_chancetime[5].func = (void (*)(void))func_8010AA90_chancetime;
    while (TRUE) {
        ((void (*)(omObjData *))D_80110088_chancetime[5].func)(obj);
        HuPrcVSleep();
    }
}


extern void (*D_801100B4_chancetime)(void);
void func_8010AA90_chancetime(omObjData *obj) {
    s16 model;
    omObjData *cast;
    Vec pos;
    f32 y;
    f32 vy;
    s32 i;
    s32 j;

    model = D_801100D4_chancetime.obj->model[1];
    cast = D_801100D4_chancetime.obj;
    HuPrcSleep(5);
    HuPrcSleep(3);
    y = HmfModelData[model].pos.y;
    for (j = 0; j < 3; j++) {
        func_8001C624_main(model, HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
        for (i = 0; i < 9; i++) {
            HmfModelData[model].pos.y = y + sindf(i * 20.0f) * 50.0f;
            HuPrcVSleep();
        }
    }
    HmfModelData[model].pos.y = y;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(2);
    for (j = 0; j < 1; j++) {
        for (i = 0; i < 2; i++) {
            func_8001C624_main(model, HmfModelData[cast->motion[5]].unk02, 0, 10, 0);
            func_8001C92C_main(model, 1.5f);
            func_8010B7A0_chancetime(model);
        }
        func_8001C624_main(model, HmfModelData[cast->motion[6]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
        func_8001C624_main(model, HmfModelData[cast->motion[7]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
    }
    HuPrcSleep(1);
    func_8001C624_main(model, HmfModelData[cast->motion[9]].unk02, 0, 10, 0);
    HuPrcSleep(42);
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    vy = 20.0f;
    while (TRUE) {
        HmfModelData[model].pos.y += vy;
        HmfModelData[model].pos.z += 10.0f;
        if (HmfModelData[model].pos.z >= -250.0f) {
            HmfModelData[obj->model[2]].pos.x = HmfModelData[model].pos.x;
            HmfModelData[obj->model[2]].pos.y = 0.0f;
            HmfModelData[obj->model[2]].pos.z = HmfModelData[model].pos.z;
            func_8001C258_main(obj->model[2], 4, 0);
        }
        if (HmfModelData[model].pos.y <= 0.0f) {
            break;
        }
        vy -= 2.0f;
        HuPrcVSleep();
    }
    HmfModelData[model].pos.y = 0.0f;
    HmfModelData[obj->model[2]].pos.x = HmfModelData[model].pos.x;
    HmfModelData[obj->model[2]].pos.y = 0.0f;
    HmfModelData[obj->model[2]].pos.z = HmfModelData[model].pos.z;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[5]].unk02, 0, 10, 2);
    D_8010FB60_chancetime = 1;
    D_801100B4_chancetime = func_80107A80_chancetime;
}

extern Vec D_8010FB54_chancetime;
void func_8010B124_chancetime(omObjData *obj);

void func_8010B030_chancetime(void) {
    omObjData *cast = D_801100D4_chancetime.obj;
    omObjData *obj;

    obj = omAddObj(0x14, 4, 0, -1, NULL);
    D_80110088_chancetime[6].obj = obj;
    obj->model[1] = cast->model[3];
    obj->model[2] = cast->model[4];
    Hu3DModelPosSet(obj->model[1], D_8010FB54_chancetime.x, D_8010FB54_chancetime.y, D_8010FB54_chancetime.z);
    Hu3DModelPosSet(obj->model[2], D_8010FB54_chancetime.x, D_8010FB54_chancetime.y, D_8010FB54_chancetime.z);
    func_8001C258_main(obj->model[2], 4, 4);
    D_80110088_chancetime[6].func = (void (*)(void))func_8010B124_chancetime;
    while (TRUE) {
        ((void (*)(omObjData *))D_80110088_chancetime[6].func)(obj);
        HuPrcVSleep();
    }
}


extern void (*D_801100BC_chancetime)(void);
void func_8010B124_chancetime(omObjData *obj) {
    s16 model;
    omObjData *cast;
    Vec pos;
    f32 y;
    f32 vy;
    s32 i;
    s32 j;

    model = D_801100D4_chancetime.obj->model[3];
    cast = D_801100D4_chancetime.obj;
    HuPrcSleep(5);
    HuPrcSleep(4);
    y = HmfModelData[model].pos.y;
    for (j = 0; j < 3; j++) {
        func_8001C624_main(model, HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
        for (i = 0; i < 9; i++) {
            HmfModelData[model].pos.y = y + sindf(i * 20.0f) * 50.0f;
            HuPrcVSleep();
        }
    }
    HmfModelData[model].pos.y = y;
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[0]].unk02, 0, 10, 2);
    HuPrcSleep(1);
    for (j = 0; j < 1; j++) {
        for (i = 0; i < 2; i++) {
            func_8001C624_main(model, HmfModelData[cast->motion[5]].unk02, 0, 10, 0);
            func_8001C92C_main(model, 1.5f);
            func_8010B7A0_chancetime(model);
        }
        func_8001C624_main(model, HmfModelData[cast->motion[6]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
        func_8001C624_main(model, HmfModelData[cast->motion[7]].unk02, 0, 10, 0);
        func_8001C92C_main(model, 1.5f);
        func_8010B7A0_chancetime(model);
    }
    HuPrcSleep(1);
    func_8001C624_main(model, HmfModelData[cast->motion[10]].unk02, 0, 10, 0);
    HuPrcSleep(42);
    func_8001C624_main(obj->model[1], HmfModelData[cast->motion[12]].unk02, 0, 10, 0);
    pos.x = HmfModelData[model].pos.x;
    pos.y = HmfModelData[model].pos.y;
    pos.z = HmfModelData[model].pos.z;
    vy = 20.0f;
    while (TRUE) {
        HmfModelData[model].pos.y += vy;
        HmfModelData[model].pos.z += 10.0f;
        if (HmfModelData[model].pos.z >= -250.0f) {
            HmfModelData[obj->model[2]].pos.x = HmfModelData[model].pos.x;
            HmfModelData[obj->model[2]].pos.y = 0.0f;
            HmfModelData[obj->model[2]].pos.z = HmfModelData[model].pos.z;
            func_8001C258_main(obj->model[2], 4, 0);
        }
        if (HmfModelData[model].pos.y <= 0.0f) {
            break;
        }
        vy -= 3.0f;
        HuPrcVSleep();
    }
    HmfModelData[model].pos.y = 0.0f;
    HmfModelData[obj->model[2]].pos.x = HmfModelData[model].pos.x;
    HmfModelData[obj->model[2]].pos.y = 0.0f;
    HmfModelData[obj->model[2]].pos.z = HmfModelData[model].pos.z;
    func_8001C624_main(model, HmfModelData[cast->motion[1]].unk02, 0, 10, 2);
    func_8010BC88_chancetime(obj, 400.0f, 0.0f, 300.0f, 10);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8001C258_main(obj->model[2], 4, 4);
    D_801100BC_chancetime = func_80107A80_chancetime;
}

s32 func_8010B6F4_chancetime(s16 model) {
    f32 frame = func_8001C7D0_main(model);
    s32 ret = 0;

    if (frame == -1.0f) {
        if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
            ret = -1;
        }
    }
    return ret;
}

void func_8010B7A0_chancetime(s16 model) {
    HuPrcSleep(15);
    while (func_8010B6F4_chancetime(model) == 0) {
        HuPrcVSleep();
    }
}

void func_8010B7EC_chancetime(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_8010B818_chancetime(arg0, &pos, arg4);
}

void func_8010B818_chancetime(omObjData *arg0, Vec *arg1, s32 arg2) {
    func_8010B834_chancetime(arg0, arg1, arg2, 1);
}

void func_8010B834_chancetime(omObjData *obj, Vec *dest, s32 frames, s32 turn) {
    Vec start;
    Vec diff;
    Vec step;
    Vec cur;
    s16 model;
    f32 t;

    model = obj->model[1];
    start.x = HmfModelData[model].pos.x;
    start.y = HmfModelData[model].pos.y;
    start.z = HmfModelData[model].pos.z;
    diff.x = dest->x - start.x;
    diff.y = dest->y - start.y;
    diff.z = dest->z - start.z;
    if (turn != 0) {
        Hu3DModelRotSet(model, 0.0f, -(atan2df(diff.z, diff.x) - 90.0f), 0.0f);
    }
    t = frames;
    step.x = diff.x / t;
    step.y = diff.y / t;
    step.z = diff.z / t;
    for (t = 0.0f; t < frames; t += 1.0f) {
        cur.x = t * step.x + start.x;
        cur.y = t * step.y + start.y;
        cur.z = t * step.z + start.z;
        Hu3DModelPosSet(model, cur.x, cur.y, cur.z);
        if (obj->model[2] >= 0) {
            Hu3DModelPosSet(obj->model[2], cur.x, 0.0f, cur.z);
        }
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, dest->x, dest->y, dest->z);
    if (obj->model[2] >= 0) {
        Hu3DModelPosSet(obj->model[2], dest->x, 0.0f, dest->z);
    }
    HuPrcVSleep();
}

void func_8010BA68_chancetime(omObjData *obj, Vec *rot, s32 frames) {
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

void func_8010BC10_chancetime(omObjData *arg0, f32 x, f32 y, f32 z, s32 arg4) {
    Vec pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_8010BA68_chancetime(arg0, &pos, arg4);
}

f32 func_8010BC3C_chancetime(Vec *from, Vec *to) {
    Vec diff;

    diff.x = to->x - from->x;
    diff.z = to->z - from->z;
    return -(atan2df(diff.z, diff.x) - 90.0f);
}

void func_8010BC88_chancetime(omObjData *obj, f32 x, f32 y, f32 z, s32 time) {
    s16 id = obj->model[1];
    Vec from;
    Vec to;

    from.x = HmfModelData[id].pos.x;
    from.y = HmfModelData[id].pos.y;
    from.z = HmfModelData[id].pos.z;
    to.x = x;
    to.y = y;
    to.z = z;
    func_8010BC10_chancetime(obj, 0.0f, func_8010BC3C_chancetime(&from, &to), 0.0f, 10);
    func_8010B818_chancetime(obj, &to, time);
}

void func_8010BD40_chancetime(void) {
    f32 scale = 0.0f;
    s16 file = func_8000B838_main(0x1C0006);
    s16 sprite = InitEspriteSlot(file, 0, 0);
    f32 t;
    s32 i;

    func_8000BBD4_main(sprite, 160, 120);
    func_8000BB94_main(sprite);
    func_8000BE5C_main(sprite, scale, scale);
    func_8000BB54_main(sprite);
    for (i = 0; i < 5; i++) {
        scale = sindf(i * 18.0f) * 1.2f;
        func_8000BE5C_main(sprite, scale, scale);
        HuPrcVSleep();
    }
    HuAudFXPlay(0x261);
    scale = 1.0f;
    func_8000BE5C_main(sprite, scale, scale);
    HuPrcSleep(30);
    for (i = 0; i < 20; i++) {
        func_8000BE5C_main(sprite, scale, scale);
        t = sindf(i * 4.5f);
        func_8000BBFC_main(sprite, 256.0f - t * 256.0f);
        scale = t + 1.0f;
        HuPrcVSleep();
    }
    func_8000BB54_main(sprite);
    func_8000C184_main(sprite);
    HuSprKill(file);
    while (TRUE) {
        HuPrcVSleep();
    }
}

s32 func_8010BF3C_chancetime(void) {
    return D_8010FB60_chancetime;
}

void func_8010BF48_chancetime(void) {
    omObjData *obj = D_801100D4_chancetime.obj;

    func_8010BC10_chancetime(obj, 0.0f, 45.0f, 0.0f, 10);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/4832D0", D_8010FC80_chancetime);

INCLUDE_RODATA("asm/nonmatchings/overlays/chancetime/4832D0", D_8010FC8C_chancetime);
