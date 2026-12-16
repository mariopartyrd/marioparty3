#include "common.h"

extern HmfModel *HmfModelData;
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

typedef struct UnkTemp { // is this just a copy of PlayerResult ?
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ char unk_01;
    /* 0x02 */ s8 unk_02;
    /* 0x03 */ s8 unk_03;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
} UnkTemp; // sizeof 0xC

extern UnkTemp D_8010AFB0_mgresultboard[];

void func_80108330_mgresultboard(omObjData *);
void func_8010A4A0_mgresultboard(omObjData *);

typedef struct MgResultBoardSlot {
    /* 0x00 */ u8 active;
    /* 0x01 */ char unk01;
    /* 0x02 */ s16 value;
    /* 0x04 */ s16 timer;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
} MgResultBoardSlot; // sizeof 0xC
extern MgResultBoardSlot D_8010AFE8_mgresultboard[];

extern MgResultBoardSlot D_8010AEA8_mgresultboard[][5];

extern UnkTemp D_8010B048_mgresultboard[4];
s32 func_8010A454_mgresultboard(s32, s8, s8);

s32 func_80109744_mgresultboard(omObjData *, s8, s16);
s32 func_80109DAC_mgresultboard(omObjData *, s8, s16);

const char D_8010AD40_mgresultboard[] = "ys04_04_DEF";
extern Vec D_8010AB40_mgresultboard[4];
extern u8 D_8010AD28_mgresultboard[][3];
extern s32 D_8010ADB0_mgresultboard[8];
extern s32 D_8010AAF8_mgresultboard;
extern omObjData *D_8010AFA8_mgresultboard;
extern void (*D_8010AFAC_mgresultboard)(omObjData *);
void func_80032FC0_main(s16, s32, s32);
void func_801080C4_mgresultboard(void);
void func_80108150_mgresultboard(omObjData *);
void func_801081CC_mgresultboard(omObjData *);
void func_801081E8_mgresultboard(void);

void func_80107D00_mgresultboard(void) {
    omObjData *obj;
    u8 *mdl;
    void *data;
    s32 anim;
    s32 i;

    anim = 0;
    obj = omAddObj(20, 12, 0, -1, NULL);
    D_8010AFA8_mgresultboard = obj;
    mdl = DataRead(0x180004);
    for (i = 0; i < 8; i++) {
        obj->model[i + 1] = Hu3DModelCreate(mdl, 0x2A0);
        func_8001C814_main(obj->model[i + 1], 2, 0);
        Hu3DModelPosSet(obj->model[i + 1], D_8010AB40_mgresultboard[i & 3].x, D_8010AB40_mgresultboard[i & 3].y, D_8010AB40_mgresultboard[i & 3].z);
        func_8001C8A8_main(obj->model[i + 1], 2);
        if (i == 0) {
            data = DataRead(0x180008);
            anim = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8010AD40_mgresultboard);
            D_8010ADB0_mgresultboard[0] = anim;
            HuMemMemoryFreePerm(data);
        } else {
            D_8010ADB0_mgresultboard[i] = func_80032694_main(HmfModelData[obj->model[i + 1]].hmf, anim, 0, D_8010AD40_mgresultboard);
        }
        func_8001C448_main(obj->model[i + 1]);
        func_8001C514_main(obj->model[i + 1]);
        func_80032FC0_main(D_8010ADB0_mgresultboard[i], 1, 1);
        func_80032FF8_main((s16)D_8010ADB0_mgresultboard[i], D_8010AD28_mgresultboard[i][0]);
        if (i < 4) {
            func_8001C6A8_main(obj->model[i + 1], 40.0f);
            func_80032FF8_main((s16)D_8010ADB0_mgresultboard[i], D_8010AD28_mgresultboard[D_8010B048_mgresultboard[i].unk_02][D_8010B048_mgresultboard[i].unk_03]);
        } else {
            func_8001C6A8_main(obj->model[i + 1], 20.0f);
            func_80032FF8_main((s16)D_8010ADB0_mgresultboard[i], D_8010AD28_mgresultboard[D_8010B048_mgresultboard[rand8() & 3].unk_02][rand8() % 3]);
        }
    }
    HuMemMemoryFreePerm(mdl);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    func_801080C4_mgresultboard();
    omPrcSetDestructor(0, func_801081E8_mgresultboard);
    while (D_8010AAF8_mgresultboard == 0) {
        HuPrcVSleep();
    }
    D_8010AFAC_mgresultboard = func_801081CC_mgresultboard;
    func_80108150_mgresultboard(obj);
    while (TRUE) {
        D_8010AFAC_mgresultboard(obj);
        HuPrcVSleep();
    }
}

void func_801080C4_mgresultboard(void) {
    s8 i;

    for (i = 0; i < 4; i++) {
        D_8010AFE8_mgresultboard[i].active = 0;
        D_8010AFE8_mgresultboard[i].value = 0;
        D_8010AFE8_mgresultboard[i].timer = -1;
        D_8010AFE8_mgresultboard[i].unk06 = i;
        D_8010AFE8_mgresultboard[i].unk08 = i + 4;
        D_8010AFE8_mgresultboard[i].unk0A = 0;
    }
}

s32 func_801081F0_mgresultboard(omObjData *obj, s8 index, s8 row, s8 col);

void func_80108150_mgresultboard(omObjData *obj) {
    s8 i;

    for (i = 0; i < 4; i++) {
        func_801081F0_mgresultboard(obj, i, D_8010B048_mgresultboard[i].unk_02, D_8010B048_mgresultboard[i].unk_03);
    }
}

void func_801081CC_mgresultboard(omObjData *arg0) {
    func_80108330_mgresultboard(arg0);
}

void func_801081E8_mgresultboard(void) {
}

s32 func_801081F0_mgresultboard(omObjData *obj, s8 index, s8 row, s8 col) {
    D_8010AFE8_mgresultboard[index].value = row * 3 + col;
    D_8010AFE8_mgresultboard[index].timer = -1;
    D_8010AFE8_mgresultboard[index].active = 0;
    return 1;
}

s32 func_80108250_mgresultboard(omObjData *obj, s8 index, s8 row, s8 col) {
    if (D_8010AFE8_mgresultboard[index].timer >= 0) {
        return 0;
    }

    D_8010AFE8_mgresultboard[index].timer = row * 3 + col;

    if (D_8010AFE8_mgresultboard[index].unk08 >= 0) {
        func_8001C258_main(obj->model[D_8010AFE8_mgresultboard[index].unk08 + 1], 4, 0);
    }

    D_8010AFE8_mgresultboard[index].active = 1;
    return 1;
}

extern f32 D_8010AAF4_mgresultboard;
extern s32 D_8010ADB0_mgresultboard[8];

void func_80108330_mgresultboard(omObjData *obj) {
    s16 model;
    s16 a;
    s16 b;
    s16 tmp;
    f32 cur;
    f32 len;
    s8 i;

    for (i = 0; i < 4; i++) {
        b = D_8010AFE8_mgresultboard[i].unk08;
        a = D_8010AFE8_mgresultboard[i].unk06;
        model = obj->model[a + 1];
        cur = HmfModelData[model].unk40;
        len = D_800CCF58_main[HmfModelData[model].unk02].unk02;
        switch ((s8)D_8010AFE8_mgresultboard[i].active) {
            case 1:
                if (a >= 0) {
                    func_8001C814_main(model, 1, 0);
                    func_8001C258_main(obj->model[a + 1], 4, 0);
                    func_8001C92C_main(obj->model[a + 1], D_8010AAF4_mgresultboard);
                }
                if (b >= 0) {
                    func_8001C814_main(obj->model[b + 1], 1, 0);
                    func_8001C258_main(obj->model[b + 1], 4, 0);
                    func_8001C92C_main(obj->model[b + 1], D_8010AAF4_mgresultboard);
                }
                if (D_8010AFE8_mgresultboard[i].timer >= 0) {
                    if (cur >= len) {
                        func_80032FF8_main((s16)D_8010ADB0_mgresultboard[b], D_8010AFE8_mgresultboard[i].timer);
                        D_8010AFE8_mgresultboard[i].value = D_8010AFE8_mgresultboard[i].timer;
                        D_8010AFE8_mgresultboard[i].timer = -1;
                        if (a >= 0) {
                            func_8001C6A8_main(obj->model[a + 1], 0.0f);
                        }
                        if (b >= 0) {
                            func_8001C6A8_main(obj->model[b + 1], 20.0f);
                        }
                        tmp = D_8010AFE8_mgresultboard[i].unk06;
                        D_8010AFE8_mgresultboard[i].unk06 = D_8010AFE8_mgresultboard[i].unk08;
                        D_8010AFE8_mgresultboard[i].unk08 = tmp;
                    }
                    break;
                }
                D_8010AFE8_mgresultboard[i].active = 0;
            case 0:
                if (cur >= len) {
                    if (a >= 0) {
                        func_8001C6A8_main(obj->model[b + 1], 20.0f);
                        func_8001C814_main(obj->model[b + 1], 1, 1);
                        func_8001C258_main(obj->model[b + 1], 4, 4);
                        func_80032FF8_main((s16)D_8010ADB0_mgresultboard[b], D_8010AFE8_mgresultboard[i].value);
                    }
                    if (b >= 0) {
                        func_8001C6A8_main(obj->model[a + 1], len);
                        func_8001C814_main(obj->model[a + 1], 1, 1);
                    }
                }
                break;
        }
    }
}

const char D_8010AD4C_mgresultboard[12] = "zero_DEF";
extern Vec D_8010AB70_mgresultboard[8];
extern Vec D_8010ABD0_mgresultboard[12];
extern s32 D_8010ADD0_mgresultboard[40];
extern s16 D_8010ADD2_mgresultboard;
extern s32 D_8010AE70_mgresultboard[2];
extern s32 D_8010AAF8_mgresultboard;
extern omObjData *D_8010AEA0_mgresultboard;
extern void (*D_8010AEA4_mgresultboard)(omObjData *);
s16 func_8000B0D4_main(s32, s32);
void func_80032FC0_main(s16, s32, s32);
s16 func_800329B4_main(void *);
void func_80108BBC_mgresultboard(void);
void func_80108BC4_mgresultboard(omObjData *obj);
void func_80108C60_mgresultboard(omObjData *obj);
void func_8010913C_mgresultboard(void);
void func_80109144_mgresultboard(void);

void func_80108700_mgresultboard(void) {
    omObjData *obj;
    void *data;
    s32 i;

    obj = omAddObj(20, 50, 0, -1, NULL);
    D_8010AEA0_mgresultboard = obj;
    obj->model[1] = func_8000B0D4_main(0x180000, 0x2A8);
    data = DataRead(0x180005);
    D_8010ADD0_mgresultboard[0] = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8010AD4C_mgresultboard);
    HuMemMemoryFreePerm(data);
    D_8010AE70_mgresultboard[0] = D_800D1714_main[D_8010ADD0_mgresultboard[0]].unk_00;
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    func_80032FC0_main(D_8010ADD2_mgresultboard, 1, 1);
    func_80032FF8_main(D_8010ADD2_mgresultboard, 0);
    func_8001C8A8_main(obj->model[1], 2);
    data = DataRead(0x180006);
    D_8010AE70_mgresultboard[1] = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    data = DataRead(0x180000);
    for (i = 1; i < 40; i++) {
        obj->model[i + 1] = Hu3DModelCreate(data, 0x2A0);
        func_8001C8A8_main(obj->model[i + 1], 2);
        D_8010ADD0_mgresultboard[i] = func_80032694_main(HmfModelData[obj->model[i + 1]].hmf, D_8010ADD2_mgresultboard, 0, D_8010AD4C_mgresultboard);
        func_8001C448_main(obj->model[i + 1]);
        func_8001C514_main(obj->model[i + 1]);
        func_80032FC0_main(D_8010ADD0_mgresultboard[i], 1, 1);
        func_80032FF8_main((s16)D_8010ADD0_mgresultboard[i], 0);
    }
    HuMemMemoryFreePerm(data);
    for (i = 0; i < 8; i++) {
        Hu3DModelPosSet(obj->model[i + 1], D_8010AB70_mgresultboard[i].x, D_8010AB70_mgresultboard[i].y, D_8010AB70_mgresultboard[i].z);
        func_8001C6A8_main(obj->model[i + 1], 40.0f);
        func_8001C814_main(obj->model[i + 1], 2, 0);
        Hu3DModelPosSet(obj->model[i + 21], D_8010AB70_mgresultboard[i].x, D_8010AB70_mgresultboard[i].y, D_8010AB70_mgresultboard[i].z);
        func_8001C6A8_main(obj->model[i + 21], 20.0f);
        func_8001C814_main(obj->model[i + 21], 2, 0);
    }
    for (i = 0; i < 12; i++) {
        Hu3DModelPosSet(obj->model[i + 9], D_8010ABD0_mgresultboard[i].x, D_8010ABD0_mgresultboard[i].y, D_8010ABD0_mgresultboard[i].z);
        func_8001C6A8_main(obj->model[i + 9], 40.0f);
        func_8001C814_main(obj->model[i + 9], 2, 0);
        Hu3DModelPosSet(obj->model[i + 29], D_8010ABD0_mgresultboard[i].x, D_8010ABD0_mgresultboard[i].y, D_8010ABD0_mgresultboard[i].z);
        func_8001C6A8_main(obj->model[i + 29], 20.0f);
        func_8001C814_main(obj->model[i + 29], 2, 0);
    }
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    func_80109144_mgresultboard();
    omPrcSetDestructor(0, func_8010913C_mgresultboard);
    while (D_8010AAF8_mgresultboard == 0) {
        HuPrcVSleep();
    }
    D_8010AEA4_mgresultboard = (void (*)(omObjData *))func_80108BBC_mgresultboard;
    func_80108BC4_mgresultboard(obj);
    while (TRUE) {
        D_8010AEA4_mgresultboard(obj);
        func_80108C60_mgresultboard(obj);
        HuPrcVSleep();
    }
}

void func_80108BBC_mgresultboard(void) {
}

void func_80108BC4_mgresultboard(omObjData *obj) {
    s8 i;

    for (i = 0; i < 4; i++) {
        func_80109744_mgresultboard(obj, i, D_8010B048_mgresultboard[i].unk_04);
        func_80109DAC_mgresultboard(obj, i, D_8010B048_mgresultboard[i].unk_06);
    }
}

extern s16 D_8010AE72_mgresultboard;
extern s16 D_8010AE76_mgresultboard;
void func_80109F30_mgresultboard(s16 model, s16 index, s16 motion);

void func_80108C60_mgresultboard(omObjData *obj) {
    s16 model;
    s16 a;
    s16 b;
    s16 tmp;
    f32 cur;
    f32 len;
    s8 i;
    s8 j;

    for (j = 0; j < 4; j++) {
        for (i = 0; i < 5; i++) {
            b = D_8010AEA8_mgresultboard[j][i].unk08;
            a = D_8010AEA8_mgresultboard[j][i].unk06;
            model = obj->model[a + 1];
            cur = HmfModelData[model].unk40;
            len = D_800CCF58_main[HmfModelData[model].unk02].unk02;
            switch ((s8)D_8010AEA8_mgresultboard[j][i].active) {
                case 1:
                    if (a >= 0) {
                        func_8001C814_main(model, 1, 0);
                        func_8001C258_main(obj->model[a + 1], 4, 0);
                        func_8001C92C_main(obj->model[a + 1], D_8010AAF4_mgresultboard);
                    }
                    if (b >= 0) {
                        func_8001C814_main(obj->model[b + 1], 1, 0);
                        func_8001C258_main(obj->model[b + 1], 4, 0);
                        func_8001C92C_main(obj->model[b + 1], D_8010AAF4_mgresultboard);
                    }
                    if (D_8010AEA8_mgresultboard[j][i].timer >= 0) {
                        if (cur >= len) {
                            func_80032FF8_main((s16)D_8010ADD0_mgresultboard[b], D_8010AEA8_mgresultboard[j][i].timer);
                            D_8010AEA8_mgresultboard[j][i].value = D_8010AEA8_mgresultboard[j][i].timer;
                            D_8010AEA8_mgresultboard[j][i].timer = -1;
                            if (a >= 0) {
                                func_8001C6A8_main(obj->model[a + 1], 0.0f);
                            }
                            if (b >= 0) {
                                func_8001C6A8_main(obj->model[b + 1], 20.0f);
                            }
                            tmp = D_8010AEA8_mgresultboard[j][i].unk06;
                            D_8010AEA8_mgresultboard[j][i].unk06 = D_8010AEA8_mgresultboard[j][i].unk08;
                            D_8010AEA8_mgresultboard[j][i].unk08 = tmp;
                            if (D_8010AEA8_mgresultboard[j][i].unk0A == 0) {
                                func_80109F30_mgresultboard(obj->model[b + 1], D_8010ADD0_mgresultboard[b], D_8010AE72_mgresultboard);
                            } else {
                                func_80109F30_mgresultboard(obj->model[b + 1], D_8010ADD0_mgresultboard[b], D_8010AE76_mgresultboard);
                            }
                        }
                        break;
                    }
                    D_8010AEA8_mgresultboard[j][i].active = 0;
                case 0:
                    if (cur >= len) {
                        if (b >= 0) {
                            func_8001C6A8_main(obj->model[b + 1], 20.0f);
                            func_8001C814_main(obj->model[b + 1], 1, 1);
                            func_8001C258_main(obj->model[b + 1], 4, 4);
                        }
                        if (a >= 0) {
                            func_80032FF8_main((s16)D_8010ADD0_mgresultboard[a], D_8010AEA8_mgresultboard[j][i].value);
                            func_8001C6A8_main(obj->model[a + 1], len);
                            func_8001C814_main(obj->model[a + 1], 1, 1);
                        }
                    }
                    break;
            }
        }
    }
}

void func_8010913C_mgresultboard(void) {
}

extern u16 D_8010AD58_mgresultboard[][5];

void func_80109144_mgresultboard(void) {
    s8 i;
    s8 j;
    u16 x;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 2; j++) {
            D_8010AEA8_mgresultboard[i][j].active = 0;
            D_8010AEA8_mgresultboard[i][j].value = 0;
            D_8010AEA8_mgresultboard[i][j].timer = -1;
            x = D_8010AD58_mgresultboard[i][j];
            D_8010AEA8_mgresultboard[i][j].unk06 = x;
            D_8010AEA8_mgresultboard[i][j].unk08 = x + 20;
            D_8010AEA8_mgresultboard[i][j].unk0A = 0;
        }
        for (; j < 5; j++) {
            D_8010AEA8_mgresultboard[i][j].active = 0;
            D_8010AEA8_mgresultboard[i][j].value = 0;
            D_8010AEA8_mgresultboard[i][j].timer = -1;
            x = D_8010AD58_mgresultboard[i][j];
            D_8010AEA8_mgresultboard[i][j].unk06 = x;
            D_8010AEA8_mgresultboard[i][j].unk08 = x + 20;
            D_8010AEA8_mgresultboard[i][j].unk0A = 0;
        }
    }
}

s32 func_801092E0_mgresultboard(omObjData *obj, s8 row, s16 n) {
    s16 d[2];
    s8 i;

    if (D_8010AEA8_mgresultboard[row][0].timer >= 0) {
        return 0;
    }
    if (n >= 100) {
        n = 99;
    }
    if (n < 0) {
        n = 0;
    }
    d[0] = (n / 10) % 10;
    d[1] = n % 10;
    if (d[0] == 0) {
        d[0] = 11;
    }
    for (i = 0; i < 2; i++) {
        D_8010AEA8_mgresultboard[row][i].timer = d[i];
        if (D_8010AEA8_mgresultboard[row][i].unk08 >= 0) {
            func_8001C258_main(obj->model[D_8010AEA8_mgresultboard[row][i].unk08 + 1], 4, 0);
        }
        D_8010AEA8_mgresultboard[row][i].active = 1;
    }
    return 1;
}

s32 func_80109498_mgresultboard(omObjData *obj, s8 row, s16 n) {
    s16 d[2];
    s8 i;

    if (D_8010AEA8_mgresultboard[row][0].timer >= 0) {
        return 0;
    }
    if (n >= 100) {
        n = 99;
    }
    if (n < 0) {
        n = 0;
    }
    d[0] = (n / 10) % 10;
    d[1] = n % 10;
    if (d[0] == 0) {
        d[0] = 10;
    }
    for (i = 0; i < 2; i++) {
        D_8010AEA8_mgresultboard[row][i].timer = d[i];
        if (D_8010AEA8_mgresultboard[row][i].unk08 >= 0) {
            func_8001C258_main(obj->model[D_8010AEA8_mgresultboard[row][i].unk08 + 1], 4, 0);
        }
        D_8010AEA8_mgresultboard[row][i].active = 1;
    }
    return 1;
}

s32 func_80109650_mgresultboard(s32 unused, s8 row) {
    s8 i;

    if (D_8010AEA8_mgresultboard[row][0].timer >= 0) {
        return 0;
    }
    for (i = 0; i < 2; i++) {
        D_8010AEA8_mgresultboard[row][i].active = 0;
    }
    return 1;
}

s32 func_801096E0_mgresultboard(omObjData *obj, s8 row) {
    s8 i;

    for (i = 0; i < 2; i++) {
        D_8010AEA8_mgresultboard[row][i].active = 1;
    }
    return 1;
}

s32 func_80109744_mgresultboard(omObjData *obj, s8 row, s16 n) {
    s16 d[2];
    s8 i;

    if (n >= 100) {
        n = 99;
    }
    if (n < 0) {
        n = 0;
    }
    d[0] = (n / 10) % 10;
    d[1] = n % 10;
    if (d[0] == 0) {
        d[0] = 11;
    }
    for (i = 0; i < 2; i++) {
        D_8010AEA8_mgresultboard[row][i].value = d[i];
        D_8010AEA8_mgresultboard[row][i].timer = -1;
        D_8010AEA8_mgresultboard[row][i].active = 0;
    }
    return 1;
}

s32 func_80109878_mgresultboard(omObjData *obj, s8 row, s16 n) {
    s16 d[3];
    s8 i;

    if (D_8010AEA8_mgresultboard[row][2].timer >= 0) {
        return 0;
    }
    if (n >= 1000) {
        n = 999;
    }
    if (n < 0) {
        n = 0;
    }
    d[0] = (n / 100) % 10;
    d[1] = (n / 10) % 10;
    d[2] = n % 10;
    if (d[0] == 0) {
        d[0] = 11;
    }
    for (i = 0; i < 3; i++) {
        D_8010AEA8_mgresultboard[row][i + 2].timer = d[i];
        D_8010AEA8_mgresultboard[row][i + 2].active = 1;
        if (D_8010AEA8_mgresultboard[row][i + 2].unk08 >= 0) {
            func_8001C258_main(obj->model[D_8010AEA8_mgresultboard[row][i + 2].unk08 + 1], 4, 0);
        }
        D_8010AEA8_mgresultboard[row][i + 2].unk0A = 0;
    }
    return 1;
}

s32 func_80109A90_mgresultboard(omObjData *obj, s8 row, s16 n) {
    s16 d[3];
    s8 i;

    if (D_8010AEA8_mgresultboard[row][2].timer >= 0) {
        return 0;
    }
    if (n >= 1000) {
        n = 999;
    }
    if (n < 0) {
        n = 0;
    }
    d[0] = (n / 100) % 10;
    d[1] = (n / 10) % 10;
    d[2] = n % 10;
    if (d[0] == 0) {
        d[0] = 10;
    }
    for (i = 0; i < 3; i++) {
        D_8010AEA8_mgresultboard[row][i + 2].timer = d[i];
        D_8010AEA8_mgresultboard[row][i + 2].active = 1;
        if (D_8010AEA8_mgresultboard[row][i + 2].unk08 >= 0) {
            func_8001C258_main(obj->model[D_8010AEA8_mgresultboard[row][i + 2].unk08 + 1], 4, 0);
        }
        D_8010AEA8_mgresultboard[row][i + 2].unk0A = 1;
    }
    return 1;
}

s32 func_80109CB0_mgresultboard(omObjData *obj, s8 row) {
    s8 i;

    if (D_8010AEA8_mgresultboard[row][2].timer >= 0) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        D_8010AEA8_mgresultboard[row][i + 2].active = 0;
    }
    return 1;
}

s32 func_80109D44_mgresultboard(omObjData *obj, s8 row) {
    s8 i;

    for (i = 0; i < 4; i++) {
        D_8010AEA8_mgresultboard[row][i + 2].active = 1;
    }
    return 1;
}

s32 func_80109DAC_mgresultboard(omObjData *obj, s8 row, s16 n) {
    s16 d[3];
    s8 i;

    if (n >= 1000) {
        n = 999;
    }
    if (n < 0) {
        n = 0;
    }
    d[0] = (n / 100) % 10;
    d[1] = (n / 10) % 10;
    d[2] = n % 10;
    if (d[0] == 0) {
        d[0] = 11;
    }
    for (i = 0; i < 3; i++) {
        D_8010AEA8_mgresultboard[row][i + 2].value = d[i];
        D_8010AEA8_mgresultboard[row][i + 2].timer = -1;
        D_8010AEA8_mgresultboard[row][i + 2].active = 0;
    }
    return 1;
}

void func_80109F30_mgresultboard(s16 model, s16 index, s16 motion) {
    MotionLinkWork *work;

    if (index >= 0) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[index];
            work->unk_00 = motion;
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultboard/4E9120", D_8010AD58_mgresultboard);
