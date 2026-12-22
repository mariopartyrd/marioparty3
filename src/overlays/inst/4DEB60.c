#include "common.h"

void func_80105D9C_inst(omObjData *);  /* extern */
void func_801061EC_inst(void);         /* extern */
void func_80106310_inst(omObjData *);  /* extern */
void func_80106388_inst(void);         /* extern */
void func_8010674C_inst(omObjData *);  /* extern */
void func_801067CC_inst(void);         /* extern */
void func_80106850_inst(Vec *, Vec *); /* extern */
void func_80106898_inst(void);         /* extern */
void func_80106EB4_inst(void);         /* extern */
void func_80107308_inst(void);         /* extern */
void func_80107470_inst(void);         /* extern */
void func_80108350_inst(void);         /* extern */
void func_801094B0_inst(void);         /* extern */
void func_80109A90_inst(void);         /* extern */
void func_8010A1D0_inst(void);         /* extern */
void func_8010B990_inst(void);         /* extern */

extern s8 D_8010D400_inst[7];
extern s8 D_8010D407_inst;
extern s8 D_8010D408_inst;
extern s8 D_8010D40A_inst;
extern s8 D_8010D40B_inst;
extern s8 D_8010D411_inst;
extern Vec D_8010D45C_inst;
extern Vec D_8010D48C_inst;
void func_80107BF8_inst(omObjData *obj);
extern void (*D_8010DDDC_inst)(void);
extern void *D_8010DC10_inst;
extern void *D_8010DC14_inst;
extern void *D_8010DC18_inst;
extern f32 D_8010D414_inst;
extern s8 D_8010D4A8_inst;

extern omObjData *D_8010DDD8_inst;

void func_80107A24_inst(omObjData *obj);

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
extern Vec D_8010D418_inst;
extern Vec D_8010D424_inst;
extern Vec D_8010D430_inst;

extern s32 D_8010D520_inst;
void func_80108870_inst(omObjData *);
extern void (*D_8010DDE4_inst)(omObjData *);

extern const s32 D_8010D658_inst[];
void func_8000BC48_main(u16, u16);

extern s32 D_8010D530_inst;
extern void (*D_8010DDEC_inst)(void);
void func_801098D8_inst(omObjData *obj);
void func_8010C8D0_inst(void);

extern Vec D_8010D450_inst;
extern Vec D_8010D480_inst;

void func_8010986C_inst(omObjData *);

s8 func_8010B10C_inst(void);
void func_801079CC_inst(omObjData *);

void func_801059A0_inst(void) {
    void (*procFunc)(void) = NULL;
    s16 var_a1 = 0;
    s16 i;
    s16 j;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < MB_MAX_PLAYERS; j++) {
            if (i != GwPlayer[j].group) {
                continue;
            }
            D_8010D400_inst[var_a1] = j;
            var_a1++;

            if (var_a1 >= 4) {
                break;
            }
        }
        if (var_a1 >= 4) {
            break;
        }
    }
    D_8010D40B_inst = GwSystem.minigame_index - 1;
    D_8010D40A_inst = D_800A6D44_main[D_8010D40B_inst].minigameType;

    if (_CheckFlag(0xF) != 0) {
        D_8010D407_inst = 1;
        D_8010D408_inst = 1;
    } else {
        D_8010D407_inst = 0;
        if ((GWMgUnlockCheck(D_8010D40B_inst)) != 0) {
            D_8010D408_inst = 1;
        }
    }

    GWMgUnlockSet(-1);
    _ClearFlag(0xF);
    func_80106EB4_inst();
    func_80106898_inst();
    func_80107308_inst();

    if ((GwSystem.show_minigame_explanations == 1) || (D_8010D40A_inst == 6)) {
        func_801061EC_inst();
        return;
    }

    Hu3DAnimInit(1);
    omInitObjMan(0x1E, 0x1E);
    func_8005A6B0_main();
    func_8000B5F0_main(1);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 15.0f, 500.0f, 8000.0f);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, func_8010674C_inst), 0xA0U);
    func_800142A0_main(0x28);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    omAddPrcObj(func_80107470_inst, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010B990_inst, 0x1001, 0x1000, 0);
    omAddPrcObj(func_8010A1D0_inst, 0x1001, 0x1000, 0);

    switch (D_8010D40A_inst) {
        case 5:
            procFunc = func_801094B0_inst;
            D_8010D411_inst = 1;
            break;
        case 4:
            if (omovlhisidx <= 0) {
                break;
            }
            if (GwSystem.playMode & 2) {
                procFunc = func_80108350_inst;
                D_8010D411_inst = 0;
                break;
            }
        case 3:
            procFunc = func_80109A90_inst;
            D_8010D411_inst = 2;
            break;
        case 0:
        case 1:
        case 2:
        case 6:
        case 7:
        case 8:
        default:
            procFunc = func_80108350_inst;
            D_8010D411_inst = 0;
            break;
    }

    omAddPrcObj(procFunc, 0x1001, 0x800, 0);
    omAddObj(0, 0, 0, -1, func_80105D9C_inst);
    omAddObj(0, 0, 0, -1, func_80106310_inst);
    func_80106388_inst();
    func_80106850_inst(&D_8010D45C_inst, &D_8010D48C_inst);
    func_801067CC_inst();
    WipeCreateIn(0xFF, 0x10);
}

extern s32 D_8010D43C_inst;
extern s32 D_8010DC00_inst;
extern s16 D_8010DC02_inst; // low half of D_8010DC00_inst
extern s8 D_8010D404_inst;
extern s8 D_8010D405_inst;
extern s8 D_8010D406_inst;
extern s8 D_8010D409_inst;
extern s32 D_8010D440_inst;
extern Vec D_8010D444_inst[];
extern Vec D_8010D474_inst[];
void func_801063F4_inst(void);
s32 func_80106418_inst(Vec *eyeFrom, Vec *eyeTo, Vec *atFrom, Vec *atTo, s32 frames);
s32 func_80107E20_inst(void);
void func_80107E98_inst(void);
void func_80107BE4_inst(void);
void func_8010B0FC_inst(void);
s8 func_8010B118_inst(void);
u16 func_8010CA74_inst(u16 arg0, s16 arg1);
void func_8010CFF4_inst(void);

void func_80105D9C_inst(omObjData *obj) {
    s32 i;

    switch (D_8010D43C_inst) {
        case 0:
            HuAudSeqPlay(0x10);
            func_801067CC_inst();
            D_8010DC00_inst = 0;
            D_8010D405_inst = 0;
            if (D_8010D408_inst != 0) {
                D_8010D418_inst.x = D_8010D45C_inst.x;
                D_8010D418_inst.y = D_8010D45C_inst.y;
                D_8010D418_inst.z = D_8010D45C_inst.z;
                D_8010D424_inst.x = D_8010D48C_inst.x;
                D_8010D424_inst.y = D_8010D48C_inst.y;
                D_8010D424_inst.z = D_8010D48C_inst.z;
                D_8010D430_inst.x = 0.0f;
                D_8010D430_inst.y = 1.0f;
                D_8010D430_inst.z = -1e-6f;
                D_8010D43C_inst = 6;
                break;
            }
            D_8010D43C_inst++;
            break;
        case 1:
            D_8010DC00_inst++;
            if (D_8010DC00_inst >= 21) {
                func_80107E98_inst();
                D_8010D43C_inst += 2;
            }
            break;
        case 2:
            if (func_80106418_inst(&D_8010D444_inst[0], &D_8010D444_inst[1], &D_8010D474_inst[0], &D_8010D474_inst[1], 5)) {
                func_80107E98_inst();
                D_8010D43C_inst++;
            }
            break;
        case 3:
            if (func_80107E20_inst()) {
                func_8010B0FC_inst();
                D_8010D43C_inst++;
            }
            break;
        case 4:
            if (func_8010B118_inst()) {
                D_8010D43C_inst++;
            }
            break;
        case 5:
            if (func_80106418_inst(&D_8010D444_inst[1], &D_8010D444_inst[2], &D_8010D474_inst[1], &D_8010D474_inst[2], 7)) {
                func_80107BE4_inst();
                D_8010D43C_inst++;
            }
            break;
        case 6:
            D_8010DC00_inst = 60;
            D_8010D43C_inst++;
            break;
        case 7:
            if (D_8010D440_inst == 1) {
                D_8010DC00_inst--;
                if (func_8010CA74_inst(0x1000, D_8010DC02_inst) != 0 || D_8010D406_inst == 1) {
                    D_8010DC00_inst = 0;
                    switch (D_8010D40A_inst) {
                        case 5:
                        case 6:
                        case 7:
                        case 8:
                            if (!(GwPlayer[D_8010D400_inst[0]].stat & 1)) {
                                omVibrate(D_8010D400_inst[0], 10, 0, 10);
                            }
                            break;
                        case 4:
                            for (i = 0; i < 2; i++) {
                                if (!(GwPlayer[D_8010D400_inst[i]].stat & 1)) {
                                    omVibrate(D_8010D400_inst[i], 10, 0, 10);
                                }
                            }
                            break;
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                        default:
                            for (i = 0; i < 4; i++) {
                                if (!(GwPlayer[D_8010D400_inst[i]].stat & 1)) {
                                    omVibrate(D_8010D400_inst[i], 10, 0, 10);
                                }
                            }
                            break;
                    }
                    func_8010CFF4_inst();
                    D_8010D409_inst = 1;
                    D_8010D43C_inst++;
                }
            }
            break;
        case 8:
            D_8010DC00_inst++;
            if (D_8010DC00_inst >= 15) {
                D_8010D404_inst = 1;
                D_8010D43C_inst++;
            }
            break;
        case 9:
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(0xB, 0x14);
            HuAudSeqFadeOut(0x1E);
            HuAudFXPlay(0x154);
            D_8010D43C_inst++;
            break;
        case 10:
            if (func_80106418_inst(&D_8010D444_inst[2], &D_8010D444_inst[3], &D_8010D474_inst[2], &D_8010D474_inst[3], 25)) {
                if (WipeStatGet() == 0) {
                    func_801063F4_inst();
                    func_801061EC_inst();
                }
            }
            break;
    }
}

typedef struct MinigameOvlEntry {
    /* 0x00 */ s32 overlay;
    /* 0x04 */ char unk04[0x10];
} MinigameOvlEntry; // sizeof 0x14

extern MinigameOvlEntry D_800A6D40_main[];
extern s8 D_8010D5B1_inst;

void func_801061EC_inst(void) {
    s32 unused[6];

    omOvlCallEx(D_800A6D40_main[D_8010D40B_inst].overlay, 0, 0x14);
    if (D_8010D5B1_inst == 1) {
        _SetFlag(0xF);
    } else if (_CheckFlag(0xD) != 0) {
        goto back;
    } else {
        switch (D_8010D40A_inst) {
            case 6:
                omOvlHisChg(1, 0x72, 0, 0x14);
                break;
            case 4:
                if (!(GwSystem.playMode & 2)) {
                    goto back;
                }
                omOvlHisChg(1, 0x73, 0, 0x4010);
                break;
            case 3:
                omOvlHisChg(1, 0x74, 0, 0x12);
                break;
            case 5:
            case 7:
            case 8:
            back:
                if (omovlhisidx > 0) {
                    omovlhisidx--;
                }
                break;
            default:
                omOvlHisChg(1, 0x71, 0, 0x12);
                break;
        }
    }
}

void func_80106310_inst(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        if (D_8010D4A8_inst == 0) {
            WipeCreateOut(0, 0x14);
            D_8010D4A8_inst = 1;
            return;
        }
        if (WipeStatGet() == 0) {
            HuAudSeqFadeOut(0x1E);
            func_801063F4_inst();
            omOvlReturnEx(1);
        }
    }
}

void func_80106388_inst(void) {
    u16 sprite = InitEspriteSlot((s16)func_8000B838_main(D_8010D658_inst[D_8010D40A_inst]), 0, 0);

    func_8000BBD4_main(sprite, 0xA0, 0x78);
    func_8000BC48_main(sprite, 0x4000);
}

void func_801063F4_inst(void) {
    func_80037258_main();
    func_8005F524_main();
}

const s32 D_8010D658_inst[] = { 0x170000, 0x170001, 0x170002, 0x170003, 0x170004, 0x170005, 0x170005, 0x170006, 0x140067, 0 };

extern u32 D_8010D4AC_inst;

s32 func_80106418_inst(Vec *eyeFrom, Vec *eyeTo, Vec *atFrom, Vec *atTo, s32 frames) {
    s32 done;

    D_8010D418_inst.x = (eyeTo->x - eyeFrom->x) * sindf(D_8010D4AC_inst * (90.0f / frames)) + eyeFrom->x;
    D_8010D418_inst.y = (eyeTo->y - eyeFrom->y) * sindf(D_8010D4AC_inst * (90.0f / frames)) + eyeFrom->y;
    D_8010D418_inst.z = (eyeTo->z - eyeFrom->z) * sindf(D_8010D4AC_inst * (90.0f / frames)) + eyeFrom->z;
    D_8010D424_inst.x = (atTo->x - atFrom->x) * sindf(D_8010D4AC_inst * (90.0f / frames)) + atFrom->x;
    D_8010D424_inst.y = (atTo->y - atFrom->y) * sindf(D_8010D4AC_inst * (90.0f / frames)) + atFrom->y;
    D_8010D424_inst.z = (atTo->z - atFrom->z) * sindf(D_8010D4AC_inst * (90.0f / frames)) + atFrom->z;
    D_8010D430_inst.x = 0.0f;
    D_8010D430_inst.y = 1.0f;
    D_8010D430_inst.z = -1e-6f;
    done = FALSE;
    if (++D_8010D4AC_inst > frames) {
        D_8010D4AC_inst = 0;
        done = TRUE;
    }
    return done;
}

void func_8010674C_inst(omObjData *obj) {
    D_800CE17C_main[0] = D_8010D418_inst.x;
    D_800CE17C_main[1] = D_8010D418_inst.z;
    D_800CE17C_main[-1] = 0.0f;
    D_800CE17C_main[2] = gCameraList->fov[0];
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &D_8010D418_inst, &D_8010D424_inst, &D_8010D430_inst);
    Hu3DCamUpdateMtx(0);
}

void func_801067CC_inst(void) {
    D_8010D418_inst.x = D_8010D450_inst.x;
    D_8010D418_inst.y = D_8010D450_inst.y;
    D_8010D418_inst.z = D_8010D450_inst.z;
    D_8010D424_inst.x = D_8010D480_inst.x;
    D_8010D424_inst.y = D_8010D480_inst.y;
    D_8010D424_inst.z = D_8010D480_inst.z;
    D_8010D430_inst.x = 0.0f;
    D_8010D430_inst.y = 1.0f;
    D_8010D430_inst.z = -1e-6f;
}

void func_80106850_inst(Vec *arg0, Vec *arg1) {
    D_8010D414_inst = 90.0f - atan2df(arg0->y - arg1->y, arg0->z - arg1->z);
}

extern s8 D_8010D40C_inst[];
extern u8 D_8010D4B0_inst[];
extern u8 D_8010D4B8_inst[];
extern const u8 D_8010D6B0_inst[][5];
extern const s8 D_8010D6D8_inst[][3];
extern const u8 D_8010D6E4_inst[][5];
extern const s8 D_8010D70C_inst[][3];
extern s8 D_8010D718_inst[];
extern s8 D_8010D71D_inst[];
extern s8 D_8010D724_inst[];
extern u16 D_800A11D0_main[];
extern s16 D_800A11DC_main[];
s32 BoardGetTurnTier(s32);
s32 BoardPlayerRankCalc(s32);

void func_80106898_inst(void) {
    u8 weights[8];
    s8 used[8];
    u8 *items;
    s8 i;
    s8 j;
    s8 tier, tier2;
    s8 rank, rank2;
    s8 total;
    s8 sum;
    s8 found;
    u8 r;
    u16 ofs;
    s8 w;
    s8 item;

    if (D_8010D40A_inst != 5) {
        return;
    }
    if (_CheckFlag(0x1C)) {
        ofs = (u8)(rand8() & 3);
        if (rand8() & 1) {
            for (i = 0; i < 5; i++) {
                D_8010D40C_inst[i] = D_8010D4B0_inst[i + ofs];
            }
        } else {
            for (i = 0; i < 5; i++) {
                D_8010D40C_inst[i] = D_8010D4B8_inst[i + ofs];
            }
        }
        for (i = 0; i < 5; i++) {
            D_800A11D0_main[i] = D_8010D40C_inst[i];
        }
        return;
    }
    if (D_8010D407_inst == 0) {
        for (i = 0; i < 8; i++) {
            used[i] = 0;
        }
        tier2 = tier = BoardGetTurnTier(-1);
        rank2 = rank = BoardPlayerRankCalc(D_8010D400_inst[0]);
        if ((u8)(rand8() % 3) == 0) {
            items = D_8010D4B0_inst;
            w = D_8010D6D8_inst[rank][tier];
            for (i = 0; i < 8; i++) {
                weights[i] = D_8010D6B0_inst[i][w];
            }
        } else {
            items = D_8010D4B8_inst;
            w = D_8010D70C_inst[rank2][tier2];
            for (i = 0; i < 8; i++) {
                weights[i] = D_8010D6E4_inst[i][w];
            }
        }
        total = 100;
        for (j = 0; j < 5; j++) {
            r = rand8() % (total + 1);
            sum = 0;
            for (i = 0; i < 8; i++) {
                if (used[i] == 0) {
                    sum += weights[i];
                    if (sum >= r) {
                        used[i] = 1;
                        total -= weights[i];
                        D_8010D40C_inst[j] = items[i];
                        break;
                    }
                }
            }
        }
        for (i = 0; i < 5; i++) {
            D_800A11D0_main[i] = D_8010D40C_inst[i];
        }
        item = D_8010D724_inst[GwPlayer[D_8010D400_inst[0]].chr];
        found = -1;
        for (i = 0; i < 5; i++) {
            if (item == D_800A11D0_main[i]) {
                found = i;
                break;
            }
        }
        if (found >= 0) {
            for (i = 0, j = 0; i < 5; i++) {
                if (i == found) {
                    D_800A11DC_main[i] = D_8010D71D_inst[4];
                } else {
                    D_800A11DC_main[i] = D_8010D71D_inst[j];
                    j++;
                }
            }
        } else {
            for (i = 0; i < 5; i++) {
                D_800A11DC_main[i] = D_8010D718_inst[i];
            }
        }
    } else {
        for (i = 0; i < 5; i++) {
            D_8010D40C_inst[i] = D_800A11D0_main[i];
        }
    }
}

const u8 D_8010D6B0_inst[][5] = {
    { 40, 40, 30, 20, 20 },
    { 20, 20, 10, 10, 10 },
    { 10, 10, 10, 5, 5 },
    { 10, 10, 12, 15, 5 },
    { 2, 2, 5, 10, 10 },
    { 10, 10, 20, 20, 20 },
    { 3, 5, 10, 10, 10 },
    { 5, 3, 3, 10, 20 },
};

const s8 D_8010D6D8_inst[][3] = { { 0, 1, 2 }, { 0, 0, 3 }, { 0, 0, 4 }, { 0, 0, 4 } };

const u8 D_8010D6E4_inst[][5] = {
    { 30, 30, 30, 20, 20 },
    { 20, 20, 10, 10, 10 },
    { 10, 10, 15, 10, 15 },
    { 10, 10, 5, 15, 15 },
    { 10, 10, 10, 5, 5 },
    { 7, 10, 15, 20, 20 },
    { 5, 5, 12, 10, 5 },
    { 8, 5, 3, 10, 20 },
};

const s8 D_8010D70C_inst[][3] = { { 0, 1, 2 }, { 0, 0, 3 }, { 0, 0, 4 }, { 0, 0, 4 } };

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D718_inst);

s8 D_8010D724_inst[] __attribute__((section(".rodata"))) = { 10, 1, 6, 5, 8, 3, 4, 2, 0, 0, 0, 0 };

void func_80106EB4_inst(void) {
    s32 i;
    s32 count;
    s32 a;
    s32 b;
    s32 tmp;

    if (D_8010D407_inst == 1) {
        return;
    }
    switch (D_8010D40B_inst) {
        case 18:
            if (rand8() & 1) {
                tmp = D_8010D400_inst[0];
                D_8010D400_inst[0] = D_8010D400_inst[1];
                D_8010D400_inst[1] = tmp;
            }
            if (rand8() & 1) {
                tmp = D_8010D400_inst[2];
                D_8010D400_inst[2] = D_8010D400_inst[3];
                D_8010D400_inst[3] = tmp;
            }
            for (i = 0; i < 4; i++) {
                GwPlayer[D_8010D400_inst[i]].group = i;
            }
            break;
        case 14:
            if (rand8() & 1) {
                tmp = D_8010D400_inst[0];
                D_8010D400_inst[0] = D_8010D400_inst[1];
                D_8010D400_inst[1] = tmp;
            }
            if (rand8() & 1) {
                tmp = D_8010D400_inst[2];
                D_8010D400_inst[2] = D_8010D400_inst[3];
                D_8010D400_inst[3] = tmp;
            }
            for (i = 0; i < 4; i++) {
                GwPlayer[D_8010D400_inst[i]].group = i;
            }
            break;
        case 13:
            for (i = 0, count = 0; i < 2; i++) {
                if (!(GwPlayer[D_8010D400_inst[i]].stat & 1)) {
                    count++;
                }
            }
            if (count == 1) {
                if (GwPlayer[D_8010D400_inst[0]].stat & 1) {
                    tmp = D_8010D400_inst[0];
                    D_8010D400_inst[0] = D_8010D400_inst[1];
                    D_8010D400_inst[1] = tmp;
                }
            } else if (rand8() & 1) {
                tmp = D_8010D400_inst[0];
                D_8010D400_inst[0] = D_8010D400_inst[1];
                D_8010D400_inst[1] = tmp;
            }
            for (i = 0, count = 0; i < 2; i++) {
                if (!(GwPlayer[D_8010D400_inst[i + 2]].stat & 1)) {
                    count++;
                }
            }
            if (count == 1) {
                if (GwPlayer[D_8010D400_inst[2]].stat & 1) {
                    tmp = D_8010D400_inst[2];
                    D_8010D400_inst[2] = D_8010D400_inst[3];
                    D_8010D400_inst[3] = tmp;
                }
            } else if (rand8() & 1) {
                tmp = D_8010D400_inst[2];
                D_8010D400_inst[2] = D_8010D400_inst[3];
                D_8010D400_inst[3] = tmp;
            }
            for (i = 0; i < 4; i++) {
                GwPlayer[D_8010D400_inst[i]].group = i;
            }
            break;
        case 6:
        case 7:
            for (i = 0; i < 5; i++) {
                a = rand8() % 3;
                b = rand8() % 3;
                if (b == a) {
                    b++;
                    b %= 3;
                }
                tmp = D_8010D400_inst[a + 1];
                D_8010D400_inst[a + 1] = D_8010D400_inst[b + 1];
                D_8010D400_inst[b + 1] = tmp;
            }
            for (i = 0; i < 4; i++) {
                GwPlayer[D_8010D400_inst[i]].group = i;
            }
            break;
    }
}

typedef struct InstMinigameInfo {
    /* 0x00 */ u8 type;
    /* 0x01 */ char unk01;
    /* 0x02 */ u16 flags;
    /* 0x04 */ char unk04[0x10];
} InstMinigameInfo; // sizeof 0x14, view of MinigameTable

extern u8 D_800CE20A_main;
extern s32 D_8010D4A4_inst;

void func_80107308_inst(void) {
    s32 mess = 0;
    s32 normal = TRUE;
    u32 flags;
    s32 extra;

    if (D_8010D407_inst == 1) {
        if (D_8010D40B_inst == 0x1D || D_8010D40B_inst == 0x37) {
            mess = ((InstMinigameInfo *)D_800A6D44_main)[D_8010D40B_inst].flags & 0x7FF;
            mess += D_800CE20A_main * 2;
            normal = FALSE;
        }
    }
    if (normal == TRUE) {
        flags = ((InstMinigameInfo *)D_800A6D44_main)[D_8010D40B_inst].flags;
        mess = flags & 0x7FF;
        if (flags & 0x4000) {
            if (D_8010D40B_inst != 0x46) {
                flags = (flags & 0x3800) >> 11;
                extra = rand8();
                D_800CE20A_main = extra % flags;
                extra = extra % flags;
            } else {
                extra = D_800CE20A_main;
            }
            mess += extra * 2;
        } else if (D_8010D40B_inst == 0x47) {
            D_800CE20A_main = 2;
        } else if (D_8010D40B_inst == 0x1E && _CheckFlag(0x1C)) {
            D_800CE20A_main = 1;
        } else {
            D_800CE20A_main = 0;
        }
    }
    D_8010D4A4_inst = mess;
}
