#include "common.h"
#include "../ovl_80_shared_board/FA250.h"

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_800EE700_shared_board(void);

void MBModelClose(void);
void func_800EE740_shared_board(void);
void func_800F27C4_shared_board(void);

void func_800F4730_shared_board(void);

void func_80105F9C_last5(void);

extern s32 D_801074F0_last5[];
extern s32 D_80107568_last5[];
void MBStatusPosSet(s32, s16, s16);

typedef struct Last5Size {
    /* 0x00 */ s16 w;
    /* 0x02 */ s16 h;
} Last5Size;

#include "game/window.h"
#include "../ovl_80_shared_board/1006F0.h"
#include "../ovl_80_shared_board/106A50.h"
#include "../ovl_80_shared_board/113520.h"
#include "../ovl_80_shared_board/ECA50.h"
void func_800EE2C0_shared_board(s16);

extern omObjData *D_8010757C_last5;

void func_801072FC_last5(omObjData *);
void func_800D95C4_shared_board(f32);
void func_800F453C_shared_board(void);
void func_800F7108_shared_board(void);
void func_80107178_last5(void);
extern u8 D_80107550_last5;

typedef struct L5Spr {
    char pad0[0xA];
    s16 group;
    s16 *sprites;
} L5Spr;
extern L5Spr *D_80107578_last5;

void func_80106100_last5(void);
void func_80106768_last5(void);
extern s32 D_80107558_last5[];
s32 MBRand(f32);
s32 BoardPlayerRankCalc(s32 player);

extern Vec D_80107480_last5;
extern Vec D_8010748C_last5;
extern Vec D_801074B0_last5;
extern u32 D_801074C4_last5[];
extern u32 D_801074D4_last5[];
extern u8 D_801074EC_last5[];
void func_800EC5B4_shared_board(s32, s32);

void func_801059A0_last5(void) {
    s32 i;

    D_80107550_last5 = GwSystem.current_board_index;
    omInitObjMan(50, 50);
    func_801073B0_last5();
    func_80107358_last5();
    func_800D95C4_shared_board(1000.0f);
    func_8005A6B0_main();
    func_800F453C_shared_board();
    func_800F7108_shared_board();
    for (i = 0; i < 4; i++) {
        MBStatusPosSet(i, 30, -50);
    }
    omAddPrcObj(func_80107178_last5, 0x300, 0x2000, 0);
    omAddObj(0x1000, 0, 0, -1, func_801072FC_last5);
}

s16 func_80105A68_last5(Last5Size *size, s16 x, s16 y) {
    return func_80061188_main(-1, x, y, size->w, size->h, 0);
}

void func_80105AAC_last5(s16 window) {
    D_800CC69C_main[window].unk20 = 1;
    HuPrcVSleep();
    func_800EE2C0_shared_board(window);
}

s16 func_80105B04_last5(s32 mess, u32 ins0, u32 ins1, u32 ins2, u32 ins3, u32 ins4, s16 x, s16 y) {
    Last5Size size;
    s16 window;

    if (ins0 != 0) {
        func_8006022C_main(ins0, 0);
    }
    if (ins1 != 0) {
        func_8006022C_main(ins1, 1);
    }
    if (ins2 != 0) {
        func_8006022C_main(ins2, 2);
    }
    if (ins3 != 0) {
        func_8006022C_main(ins3, 3);
    }
    if (ins4 != 0) {
        func_8006022C_main(ins4, 4);
    }
    func_80060394_main(1, &size.w, mess);
    window = func_80105A68_last5(&size, x, y);
    if (ins0 != 0) {
        func_8005B6BC_main(window, ins0, 0);
    }
    if (ins1 != 0) {
        func_8005B6BC_main(window, ins1, 1);
    }
    if (ins2 != 0) {
        func_8005B6BC_main(window, ins2, 2);
    }
    if (ins3 != 0) {
        func_8005B6BC_main(window, ins3, 3);
    }
    if (ins4 != 0) {
        func_8005B6BC_main(window, ins4, 4);
    }
    func_8005B43C_main(window, mess, -1, -1);
    func_80061388_main(window);
    func_800EE2C0_shared_board(window);
    return window;
}

void func_80105C9C_last5(s16 arg0) {
    func_80061A5C_main(arg0, 0);
    func_8005F364_main(arg0);
}

void func_80105CD4_last5(omObjData *obj) {
    f32 scale;

    obj->work[0]++;
    obj->rot.x += 30.0f;
    obj->scale.x = scale = sindf(obj->rot.x) + 1.0f;
    HuSprScaleSet(D_80107578_last5->group, 1, scale, scale);
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
    if (obj->work[0] >= 21) {
        func_80055458_main(D_80107578_last5->group, 0, (31 - obj->work[0]) * 25);
        func_80055458_main(D_80107578_last5->group, 1, (31 - obj->work[0]) * 25);
    }
}

L5Spr *func_800F2C48_shared_board(s16, s16);
void func_800F2CA4_shared_board(L5Spr *);

void func_80105DEC_last5(void) {
    void *data;
    omObjData *obj;

    D_80107578_last5 = func_800F2C48_shared_board(2, 0);
    data = DataRead(0x1301DE);
    D_80107578_last5->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80107578_last5->group, 0, D_80107578_last5->sprites[0], 0);
    HuSprPriSet(D_80107578_last5->group, 0, 0x11);
    HuSprAttrSet(D_80107578_last5->group, 0, 0x1000);
    func_80054904_main(D_80107578_last5->group, 0, 160, 100);
    data = DataRead(0x1301DF);
    D_80107578_last5->sprites[1] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80107578_last5->group, 1, D_80107578_last5->sprites[1], 3);
    HuSprPriSet(D_80107578_last5->group, 1, 0x10);
    HuSprAttrSet(D_80107578_last5->group, 1, 0x1000);
    func_80054904_main(D_80107578_last5->group, 1, 160, 100);
    obj = omAddObj(0x1000, 0, 0, -1, func_80105CD4_last5);
    HuPrcSleep(30);
    omDelObj(obj);
    func_800F2CA4_shared_board(D_80107578_last5);
    HuPrcSleep(10);
}

void func_80105F9C_last5(void) {
    s32 angle = 0;
    s32 player = *(s32 *)HuPrcCurrentGet()->user_data;

    do {
        MBStatusPosSet(D_80107568_last5[player], 30, sindf(angle) * 250.0f - (241 - D_801074F0_last5[player]));
        angle += 5;
        HuPrcVSleep();
    } while (angle < 110);
    MBStatusPosSet(D_80107568_last5[player], 30, D_801074F0_last5[player]);
    omDelPrcObj(NULL);
}

Process *func_801060A4_last5(s32 arg0) {
    Process *process;
    s32 *work;

    process = omAddPrcObj(func_80105F9C_last5, 0xA, 0, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = work;
    *work = arg0;
    return process;
}

void func_80106100_last5(void) {
    Object *obj;
    Object *face;
    s16 win;
    s32 winner;
    s32 i;
    s32 j;
    s32 k;
    Vec dir;

    obj = MBModelFileCreate(0xA002F, 9, 0.7f, 1.4f, D_801074D4_last5);
    HuVecCopy3F(&obj->coords, &D_80107480_last5);
    MBVecDirGet(&obj->coords, &D_8010748C_last5, &obj->rot);
    HuVecCopyXYZ(&obj->scale, 2.0f, 2.0f, 2.0f);
    face = MBModelCreate(0x39, D_801074C4_last5);
    HuVecCopy3F(&face->coords, &D_801074B0_last5);
    HuAudSeqPlay(0x13);
    WipeColorSet(255, 255, 255);
    WipeCreateIn(2, 16);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_80105DEC_last5();
    HuAudFXPlay(0x2A0);
    func_800EC5B4_shared_board(-1, 0x430A);
    for (i = 0; i < 4; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_801060A4_last5(i));
        {
            s32 mes[] = { 0x430B, 0x430C, 0x430D, 0x430E };

            func_80105C9C_last5(func_80105B04_last5(mes[BoardPlayerRankCalc(D_80107568_last5[i])],
                                                    mbCharNameMesTbl[GwPlayer[D_80107568_last5[i]].chr], 0, 0, 0, 0, 0x8C, 0x6E));
        }
        HuPrcChildWait();
    }
    func_800EC5B4_shared_board(-1, 0x430F);
    MBMotionSet(obj, 0, 2);
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&obj->coords, &D_8010748C_last5, &obj->coords, 60));
    HuPrcChildWait();
    MBVecForwardSet(&dir);
    HuPrcChildLink(HuPrcCurrentGet(), func_800ED128_shared_board(&obj->rot, &dir, &obj->rot, 10));
    HuPrcChildWait();
    MBMotionShiftSet(obj, -1, 0, 5, 2);
    i = MBRand(100.0f);
    winner = 0;
    for (j = 0; j < 4; j++) {
        if (i < D_801074EC_last5[j]) {
            winner = j;
            break;
        }
    }
    HuAudFXPlay(0x29D);
    win = func_80105B04_last5(0x4310, mbCharNameMesTbl[GwPlayer[D_80107568_last5[winner]].chr], 0, 0, 0, 0, 0xA0, 0x50);
    func_80105AAC_last5(win);
    func_80105C9C_last5(win);
    i = 30;
    j = 10;
    do {
        for (k = 0; k < 4; k++) {
            if (winner != k) {
                MBStatusPosSet(D_80107568_last5[k], i, D_801074F0_last5[k]);
            }
        }
        i -= j;
        j += 2;
        HuPrcVSleep();
    } while (i >= -160);
    i = D_801074F0_last5[winner];
    while (D_801074F0_last5[0] < i) {
        MBStatusPosSet(D_80107568_last5[winner], 30, i);
        i -= 10;
        HuPrcVSleep();
    }
    MBStatusPosSet(D_80107568_last5[winner], 30, D_801074F0_last5[0]);
    MBPlayerVibrate(D_80107568_last5[winner], 2);
    func_80105C9C_last5(func_80105B04_last5(0x4311, mbCharNameMesTbl[GwPlayer[D_80107568_last5[winner]].chr], 0, 0, 0, 0, 0x50, 0x64));
    MBCoinTakeCreate(D_80107568_last5[winner], -10);
    HuPrcSleep(30);
    MBMotionSet(obj, 1, 2);
    MBVecDirGet(&obj->coords, &D_80107480_last5, &obj->rot);
    i = 30;
    HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&obj->coords, &D_80107480_last5, &obj->coords, 30));
    j = 10;
    do {
        MBStatusPosSet(D_80107568_last5[winner], i, D_801074F0_last5[0]);
        i -= j;
        j += 2;
        HuPrcVSleep();
    } while (i >= -160);
    HuPrcChildWait();
    func_800EC5B4_shared_board(-1, 0x4312);
    MBMotionShiftSet(face, 0, 0, 5, 2);
    HuPrcSleep(20);
}

void func_801066E0_last5(omObjData *obj) {
    D_8010757C_last5->scale.x = sindf(obj->rot.x) * 20.0f + obj->rot.y;
    obj->rot.x += 5.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

void MBGuideFaceCreate(Object *arg0, s16 arg1, s16 arg2, s32 arg3);
void MBGuideFaceSet(Object *arg0, s32 arg1);
extern Vec D_80107480_last5;
extern Vec D_8010748C_last5;
extern Vec D_80107498_last5;
extern Vec D_801074B0_last5;
extern u32 D_801074BC_last5[];
extern u32 D_801074CC_last5[];
extern u32 D_801074E0_last5[];
extern u8 D_801074E8_last5[];
extern s32 D_80107500_last5;
extern s32 D_80107504_last5;
void func_800138EC_main(s16, s32, s32);
void func_800EC5B4_shared_board(s32, s32);
#define L5GUIDE ((Object *)D_8010757C_last5)

void func_80106768_last5(void) {
    Object *face;
    s32 flag = 0;
    omObjData *spin = NULL;
    Object *obj;
    s16 sfx;
    s16 win;
    s32 winner;
    s32 i;
    s32 j;
    s32 k;
    Vec dir;

    obj = MBModelCreate(0xB, D_801074CC_last5);
    HuVecCopy3F(&obj->coords, &D_80107480_last5);
    MBVecDirGet(&obj->coords, &D_8010748C_last5, &obj->rot);
    HuVecCopyXYZ(&obj->scale, 1.5f, 1.5f, 1.5f);
    D_8010757C_last5 = (omObjData *)MBModelCreate(0x3A, D_801074E0_last5);
    func_800461B4_main(L5GUIDE->omObj1->model[0]);
    HuVecCopy3F(&L5GUIDE->coords, &D_80107498_last5);
    D_8010757C_last5->scale.x = 1000.0f;
    sfx = func_8000CED8_main(0xB0004, 0x6A9);
    func_8000CD00_main(sfx, 10.0f, 20.0f, 10.0f);
    func_800138EC_main(sfx, 1, 0);
    func_8000D018_main(sfx, 300.0f);
    face = MBModelCreate(9, D_801074BC_last5);
    HuVecCopy3F(&face->coords, &D_801074B0_last5);
    MBGuideFaceCreate(face, 2, 10, D_80107500_last5);
    HuAudSeqPlay(0x13);
    WipeColorSet(255, 255, 255);
    WipeCreateIn(2, 16);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_80105DEC_last5();
    HuAudFXPlay(0x298);
    func_800EC5B4_shared_board(-1, 0x4300);
    for (i = 0; i < 4; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_801060A4_last5(i));
        {
            s32 mes[] = { 0x4301, 0x4302, 0x4303, 0x4304 };

            func_80105C9C_last5(func_80105B04_last5(mes[BoardPlayerRankCalc(D_80107568_last5[i])],
                                                    mbCharNameMesTbl[GwPlayer[D_80107568_last5[i]].chr], 0, 0, 0, 0, 0x8C, 0x6E));
        }
        HuPrcChildWait();
    }
    func_800EC5B4_shared_board(-1, 0x4305);
    winner = 3;
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].chr == 0) {
            winner = D_80107558_last5[i];
            break;
        }
    }
    if (i != 4 && MBRand(6.0f) == 0) {
        flag = 1;
    }
    if (flag == 1) {
        MBMotionSet(obj, 0, 2);
        i = 30;
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&obj->coords, &D_8010748C_last5, &obj->coords, 30));
        j = 10;
        HuPrcChildWait();
        MBVecForwardSet(&dir);
        HuPrcChildLink(HuPrcCurrentGet(), func_800ED128_shared_board(&obj->rot, &dir, &obj->rot, 10));
        HuPrcChildWait();
        MBMotionSet(obj, -1, 2);
        HuAudFXPlay(0x25D);
        win = func_80105B04_last5(0x4307, 0, 0, 0, 0, 0, 0xA0, 0x50);
        func_80105AAC_last5(win);
        func_80105C9C_last5(win);
    } else {
        func_800138EC_main(sfx, 0, 1);
        HuAudFXPlay(0x157);
        while (D_8010757C_last5->scale.x >= 400.0f) {
            D_8010757C_last5->scale.x -= 20.0f;
            func_8000CFA4_main(sfx, L5GUIDE->coords.x, D_8010757C_last5->scale.x - 100.0f, L5GUIDE->coords.z);
            HuPrcVSleep();
        }
        spin = omAddObj(0x1000, 0, 0, -1, func_801066E0_last5);
        spin->rot.y = D_8010757C_last5->scale.x;
        spin->rot.x = 180.0f;
        winner = 3;
        i = MBRand(100.0f);
        for (j = 0; j < 4; j++) {
            if (i < D_801074E8_last5[j]) {
                winner = j;
                break;
            }
        }
        HuAudFXPlay(0x159);
        MBMotionShiftSet(L5GUIDE, 0, 0, 5, 2);
        win = func_80105B04_last5(0x4306, mbCharNameMesTbl[GwPlayer[D_80107568_last5[winner]].chr], 0, 0, 0, 0, 0xA0, 0x50);
        func_80105AAC_last5(win);
        func_80105AAC_last5(win);
        func_80105C9C_last5(win);
        MBMotionShiftSet(L5GUIDE, -1, 0, 5, 2);
        i = 30;
        j = 10;
    }
    do {
        for (k = 0; k < 4; k++) {
            if (winner != k) {
                MBStatusPosSet(D_80107568_last5[k], i, D_801074F0_last5[k]);
            }
        }
        i -= j;
        j += 2;
        HuPrcVSleep();
    } while (i >= -160);
    i = D_801074F0_last5[winner];
    while (D_801074F0_last5[0] < i) {
        MBStatusPosSet(D_80107568_last5[winner], 30, i);
        i -= 10;
        HuPrcVSleep();
    }
    MBStatusPosSet(D_80107568_last5[winner], 30, D_801074F0_last5[0]);
    MBPlayerVibrate(D_80107568_last5[winner], 2);
    func_80105C9C_last5(func_80105B04_last5(0x4308, mbCharNameMesTbl[GwPlayer[D_80107568_last5[winner]].chr], 0, 0, 0, 0, 0x50, 0x64));
    MBCoinTakeCreate(D_80107568_last5[winner], 10);
    HuPrcSleep(30);
    if (flag != 0) {
        MBMotionSet(obj, 0, 2);
        MBVecDirGet(&obj->coords, &D_80107480_last5, &obj->rot);
        j = 10;
        HuPrcChildLink(HuPrcCurrentGet(), MBPlayerPosMoveCreate(&obj->coords, &D_80107480_last5, &obj->coords, 30));
        i = 30;
        do {
            MBStatusPosSet(D_80107568_last5[winner], i, D_801074F0_last5[0]);
            i -= j;
            j += 2;
            HuPrcVSleep();
        } while (i >= -160);
        HuPrcChildWait();
    } else {
        i = 30;
        omDelObj(spin);
        j = 10;
        do {
            MBStatusPosSet(D_80107568_last5[winner], i, D_801074F0_last5[0]);
            i -= j;
            j += 2;
            D_8010757C_last5->scale.x += 20.0f;
            func_8000CFA4_main(sfx, L5GUIDE->coords.x, D_8010757C_last5->scale.x - 100.0f, L5GUIDE->coords.z);
            HuPrcVSleep();
        } while (i >= -160);
        while (D_8010757C_last5->scale.x <= 1000.0f) {
            D_8010757C_last5->scale.x += 20.0f;
            func_8000CFA4_main(sfx, L5GUIDE->coords.x, D_8010757C_last5->scale.x - 100.0f, L5GUIDE->coords.z);
            HuPrcVSleep();
        }
        func_800138EC_main(sfx, 1, 0);
    }
    func_8000D044_main(sfx);
    func_800EC5B4_shared_board(-1, 0x4309);
    MBGuideFaceSet(face, D_80107504_last5);
    MBMotionShiftSet(face, 0, 0, 5, 2);
    HuPrcSleep(20);
}

void func_80107178_last5(void) {
    s32 i;
    s32 rank;
    s32 count;

    for (i = 0; i < 4; i++) {
        D_80107558_last5[i] = BoardPlayerRankCalc(i);
    }
    for (rank = 0; rank < 4; rank++) {
        for (count = 0, i = 0; i < 4; i++) {
            if (D_80107558_last5[i] == rank) {
                count++;
                if (count >= 2) {
                    D_80107558_last5[i] = rank + count - 1;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        D_80107568_last5[D_80107558_last5[i]] = i;
    }
    if (MBRand(3.0f) == 0) {
        func_80106100_last5();
    } else {
        func_80106768_last5();
    }
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_801072B0_last5(void) {
    if (WipeStatGet() == 0) {
        func_80107450_last5();
        func_80107384_last5();
        func_800F4730_shared_board();
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

void func_801072FC_last5(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeColorSet(255, 255, 255);
        WipeCreateOut(2, 20);
        HuAudSeqFadeOut(60);
        obj->func = (void *)func_801072B0_last5;
    }
}

void func_80107358_last5(void) {
    MBModelInit();
    func_800F26E8_shared_board();
    func_800EE700_shared_board();
}

void func_80107384_last5(void) {
    func_800EE740_shared_board();
    func_800F27C4_shared_board();
    MBModelClose();
}

void func_801073B0_last5(void) {
    s32 sp10[] = { 4, 7, 0xA, 0xD, 0x10, 0x13 };

    Hu3DCamInit(1);
    func_800E6630_shared_board((u32)hvq_data_ROM_START);
    MBBackLoad(sp10[GwSystem.current_board_index]);
    func_800E9344_shared_board(1000.0f, 10000.0f);
}

void func_80107450_last5(void) {
    MBBackKill();
    MBBackClose();
}
