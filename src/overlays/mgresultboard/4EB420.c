#include "common.h"

typedef struct UnkTemp { // is this just a copy of PlayerResult ?
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ char unk_01;
    /* 0x02 */ s16 unk_02;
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

void func_80109744_mgresultboard(omObjData *, s8, s16);
void func_80109DAC_mgresultboard(omObjData *, s8, s16);

extern Vec D_8010AC60_mgresultboard[4];
const char D_8010AD80_mgresultboard[] = "y004_010_DEF";
extern s32 D_8010AE80_mgresultboard[8];
extern s32 D_8010AAF8_mgresultboard;
extern omObjData *D_8010AFE0_mgresultboard;
extern void (*D_8010AFE4_mgresultboard)(omObjData *);
void func_80032FC0_main(s16, s32, s32);
void func_8010A334_mgresultboard(omObjData *);
void func_8010A350_mgresultboard(void);
void func_8010A358_mgresultboard(void);
void func_8010A3E4_mgresultboard(s32);

void func_8010A000_mgresultboard(void) {
    omObjData *obj;
    u8 *mdl;
    void *data;
    s32 anim;
    s32 i;

    anim = 0;
    obj = omAddObj(20, 12, 0, -1, NULL);
    D_8010AFE0_mgresultboard = obj;
    mdl = DataRead(0x180003);
    for (i = 0; i < 8; i++) {
        obj->model[i + 1] = Hu3DModelCreate(mdl, 0x2A0);
        func_8001C814_main(obj->model[i + 1], 2, 0);
        func_8001C814_main(obj->model[i + 1], 1, 0);
        func_8001C8A8_main(obj->model[i + 1], 2);
        Hu3DModelPosSet(obj->model[i + 1], D_8010AC60_mgresultboard[i & 3].x, D_8010AC60_mgresultboard[i & 3].y, D_8010AC60_mgresultboard[i & 3].z);
        if (i == 0) {
            data = DataRead(0x180007);
            anim = (s16)HmfAnimCreate(HmfModelData[obj->model[1]].hmf, data, 0, D_8010AD80_mgresultboard);
            D_8010AE80_mgresultboard[0] = anim;
            HuMemMemoryFreePerm(data);
        } else {
            D_8010AE80_mgresultboard[i] = func_80032694_main(HmfModelData[obj->model[i + 1]].hmf, anim, 0, D_8010AD80_mgresultboard);
        }
        func_80032FC0_main(D_8010AE80_mgresultboard[i], 1, 1);
        func_8001C448_main(obj->model[i + 1]);
        func_8001C514_main(obj->model[i + 1]);
        if (i < 4) {
            func_8001C6A8_main(obj->model[i + 1], 40.0f);
            func_80032FF8_main((s16)D_8010AE80_mgresultboard[i], D_8010B048_mgresultboard[i].unk_01);
        } else {
            func_8001C6A8_main(obj->model[i + 1], 20.0f);
            func_80032FF8_main((s16)D_8010AE80_mgresultboard[i], rand8() & 3);
        }
    }
    HuMemMemoryFreePerm(mdl);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    func_8010A358_mgresultboard();
    omPrcSetDestructor(0, func_8010A350_mgresultboard);
    while (D_8010AAF8_mgresultboard == 0) {
        HuPrcVSleep();
    }
    func_8010A3E4_mgresultboard((s32)obj);
    D_8010AFE4_mgresultboard = func_8010A334_mgresultboard;
    while (TRUE) {
        D_8010AFE4_mgresultboard(obj);
        HuPrcVSleep();
    }
}

void func_8010A334_mgresultboard(omObjData *arg0) {
    func_8010A4A0_mgresultboard(arg0);
}

void func_8010A350_mgresultboard(void) {
}

void func_8010A358_mgresultboard(void) {
    s8 i;

    for (i = 0; i < 4; i++) {
        D_8010AFB0_mgresultboard[i].unk_00 = 0;
        D_8010AFB0_mgresultboard[i].unk_02 = 0;
        D_8010AFB0_mgresultboard[i].unk_04 = -1;
        D_8010AFB0_mgresultboard[i].unk_06 = i;
        D_8010AFB0_mgresultboard[i].unk_08 = i + 4;
        D_8010AFB0_mgresultboard[i].unk_0A = 0;
    }
}

void func_8010A3E4_mgresultboard(s32 arg0) {
    s8 i;

    for (i = 0; i < 4; i++) {
        func_8010A454_mgresultboard(arg0, i, D_8010B048_mgresultboard[i].unk_01);
    }
}

s32 func_8010A454_mgresultboard(s32 unused, s8 index, s8 value) {
    D_8010AFB0_mgresultboard[index].unk_02 = value;
    D_8010AFB0_mgresultboard[index].unk_04 = -1;
    D_8010AFB0_mgresultboard[index].unk_00 = 0;
    return 1;
}

extern f32 D_8010AAF4_mgresultboard;

void func_8010A4A0_mgresultboard(omObjData *obj) {
    s16 model;
    s16 a;
    s16 b;
    s16 tmp;
    f32 cur;
    f32 len;
    s8 i;

    for (i = 0; i < 4; i++) {
        b = D_8010AFB0_mgresultboard[i].unk_08;
        a = D_8010AFB0_mgresultboard[i].unk_06;
        model = obj->model[a + 1];
        cur = HmfModelData[model].unk40;
        len = D_800CCF58_main[HmfModelData[model].unk02].unk02;
        switch ((s8)D_8010AFB0_mgresultboard[i].unk_00) {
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
                if (D_8010AFB0_mgresultboard[i].unk_04 >= 0) {
                    if (cur >= len) {
                        func_80032FF8_main((s16)D_8010AE80_mgresultboard[b], D_8010AFB0_mgresultboard[i].unk_04);
                        D_8010AFB0_mgresultboard[i].unk_02 = D_8010AFB0_mgresultboard[i].unk_04;
                        D_8010AFB0_mgresultboard[i].unk_04 = -1;
                        if (a >= 0) {
                            func_8001C6A8_main(obj->model[a + 1], 0.0f);
                        }
                        if (b >= 0) {
                            func_8001C6A8_main(obj->model[b + 1], 20.0f);
                        }
                        tmp = D_8010AFB0_mgresultboard[i].unk_06;
                        D_8010AFB0_mgresultboard[i].unk_06 = D_8010AFB0_mgresultboard[i].unk_08;
                        D_8010AFB0_mgresultboard[i].unk_08 = tmp;
                    }
                    break;
                }
                D_8010AFB0_mgresultboard[i].unk_00 = 0;
            case 0:
                if (cur >= len) {
                    if (b >= 0) {
                        func_8001C6A8_main(obj->model[b + 1], 20.0f);
                        func_8001C814_main(obj->model[b + 1], 1, 1);
                        func_8001C258_main(obj->model[b + 1], 4, 4);
                    }
                    if (a >= 0) {
                        func_80032FF8_main((s16)D_8010AE80_mgresultboard[a], D_8010AFB0_mgresultboard[i].unk_02);
                        func_8001C6A8_main(obj->model[a + 1], len);
                        func_8001C814_main(obj->model[a + 1], 1, 1);
                    }
                }
                break;
        }
    }
}

s32 func_8010A864_mgresultboard(omObjData *arg0, s8 arg1, s8 arg2) {
    if (D_8010AFB0_mgresultboard[arg1].unk_04 >= 0) {
        return 0;
    }

    D_8010AFB0_mgresultboard[arg1].unk_04 = arg2;

    if (D_8010AFB0_mgresultboard[arg1].unk_08 >= 0) {
        func_8001C258_main(arg0->model[D_8010AFB0_mgresultboard[arg1].unk_08 + 1], 4, 0);
    }

    D_8010AFB0_mgresultboard[arg1].unk_00 = 1;
    return 1;
}
