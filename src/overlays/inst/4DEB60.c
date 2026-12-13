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

extern s32 D_8010D658_inst[];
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

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D658_inst);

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

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4DEB60", func_80106898_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D6B0_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D6D8_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D6E4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D70C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D718_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D724_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4DEB60", func_80106EB4_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4DEB60", func_80107308_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4DEB60", func_80107470_inst);

void func_80107938_inst(omObjData *obj) {
    if (func_8010B10C_inst() == 1) {
        func_8001C814_main(obj->model[1], 1, 0);
        func_8001C814_main(obj->model[2], 1, 0);
        func_8001C258_main(obj->model[1], 4, 0);
        func_8001C258_main(obj->model[2], 4, 0);
        D_8010DDDC_inst = (void *)func_801079CC_inst;
    }
}

void func_801079CC_inst(omObjData *obj) {
    func_8001C814_main(obj->model[3], 1, 0);
    func_8001C258_main(obj->model[3], 4, 0);
    D_8010DDDC_inst = (void *)func_80107A24_inst;
}

extern s32 D_8010D508_inst;
extern f32 D_8010D50C_inst;
void func_80107E18_inst(void);

void func_80107A24_inst(omObjData *obj) {
    f32 end;
    f32 angle;
    s32 i;

    end = D_800CCF58_main[HmfModelData[obj->model[3]].unk02].unk02 - 25.0f;
    angle = D_8010D508_inst / end * D_8010D414_inst;
    HmfModelData[obj->model[1]].rot.x = angle - 90.0f;
    HmfModelData[obj->model[2]].rot.x = angle;
    D_8010D50C_inst = 0.15f / end * D_8010D508_inst;
    for (i = 0; i < 3; i++) {
        Hu3DModelScaleSet(obj->model[i + 1], D_8010D50C_inst + 0.45f, D_8010D50C_inst + 0.45f, D_8010D50C_inst + 0.45f);
    }
    D_8010D508_inst++;
    if (D_8010D508_inst == end) {
        D_8010DDDC_inst = func_80107E18_inst;
        D_8010D50C_inst = 0.0f;
        D_8010D508_inst = 0;
    }
}

void func_80107BE4_inst(void) {
    D_8010DDDC_inst = (void *)func_80107BF8_inst;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D770_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D784_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D78C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D794_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D79C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7A4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7AC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7B0_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7C4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7CC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7D4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7DC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7E4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D7EC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D800_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D808_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D810_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D818_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D820_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D828_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D83C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D844_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D84C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D854_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D85C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D864_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D870_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D878_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D880_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D888_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D890_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D89C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8B4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8BC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8C4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8CC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8D4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8DC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8E4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8EC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8F4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D8FC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D904_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D90C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D910_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D954_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D978_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4DEB60", D_8010D980_inst);

typedef struct InstScaleNode {
    /* 0x00 */ char unk00[0x4C];
    /* 0x4C */ f32 x;
    /* 0x50 */ char unk50[0x10];
    /* 0x60 */ f32 y;
    /* 0x64 */ char unk64[0x10];
    /* 0x74 */ f32 z;
} InstScaleNode;

InstScaleNode *func_8001D33C_main(s16, char *);
extern char D_8010D978_inst[];
extern char D_8010D980_inst[];

void func_80107BF8_inst(omObjData *obj) {
    InstScaleNode *nodes[2];
    f32 scale;
    s32 i;
    s32 j;

    nodes[0] = func_8001D33C_main(obj->model[1], D_8010D978_inst);
    nodes[1] = func_8001D33C_main(obj->model[2], D_8010D980_inst);
    if (nodes[0] == (InstScaleNode *)-1 || nodes[1] == (InstScaleNode *)-1) {
        osSyncPrintf("ERROR\n");
    }
    for (i = 0; i < 5; i++) {
        scale = sindf(i * 18.0f) * 0.5f;
        for (j = 0; j < 2; j++) {
            nodes[j]->x = scale + 1.0f;
            nodes[j]->y = scale + 1.0f;
            nodes[j]->z = scale + 1.0f;
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 5; i++) {
        scale = cosdf(i * 18.0f) * 0.5f;
        if (scale < 0.3f) {
            scale = 0.3f;
        }
        for (j = 0; j < 2; j++) {
            nodes[j]->x = scale + 1.0f;
            nodes[j]->y = scale + 1.0f;
            nodes[j]->z = scale + 1.0f;
        }
        HuPrcVSleep();
    }
    for (j = 0; j < 2; j++) {
        nodes[j]->x = 1.3f;
        nodes[j]->y = 1.3f;
        nodes[j]->z = 1.3f;
    }
    D_8010DDDC_inst = func_80107E18_inst;
}

void func_80107E18_inst(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4DEB60", func_80107E20_inst);

void func_80107E98_inst(void) {
    func_8001C6A8_main(D_8010DDD8_inst->model[0], 0.0f);
    func_8001C814_main(D_8010DDD8_inst->model[0], 1, 0);
}

void func_80107EE0_inst(void) {
    DataClose(D_8010DC18_inst);
    DataClose(D_8010DC10_inst);
    DataClose(D_8010DC14_inst);
}

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4DEB60", func_80107F18_inst);

extern s32 D_8010D510_inst;

void func_80107F98_inst(omObjData *obj) {
    f32 len = D_800CCF58_main[HmfModelData[obj->model[3]].unk02].unk02 - 25.0f;
    f32 angle = D_8010D414_inst - D_8010D510_inst / len * D_8010D414_inst;

    HmfModelData[obj->model[1]].rot.x = angle - 90.0f;
    HmfModelData[obj->model[2]].rot.x = angle;
    D_8010D510_inst++;
    if (D_8010D510_inst == len) {
        D_8010DDDC_inst = (void *)func_80107BF8_inst;
        D_8010D510_inst = 0;
    }
}

s32 func_801080A8_inst(void) {
    if (HmfModelData[D_8010DDD8_inst->model[0]].unk40 == 0.0f) {
        return 1;
    }
    return 0;
}

void func_801080FC_inst(void) {
    omObjData *obj = D_8010DDD8_inst;

    func_8001C814_main(obj->model[0], 1, 0);
    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C814_main(obj->model[0], 4, 4);
}

void func_8010815C_inst(omObjData *obj) {
    InstScaleNode *nodes[2];
    f32 end;
    s32 i;

    end = D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02;
    func_8001C814_main(obj->model[0], 1, 0);
    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C6A8_main(obj->model[0], end);
    HmfModelData[obj->model[1]].rot.x = D_8010D414_inst - 90.0f;
    HmfModelData[obj->model[2]].rot.x = D_8010D414_inst;
    for (i = 0; i < 3; i++) {
        Hu3DModelScaleSet(obj->model[i + 1], 0.6f, 0.6f, 0.6f);
        func_8001C258_main(obj->model[i + 1], 4, 0);
    }
    nodes[0] = func_8001D33C_main(obj->model[1], D_8010D978_inst);
    nodes[1] = func_8001D33C_main(obj->model[2], D_8010D980_inst);
    for (i = 0; i < 2; i++) {
        nodes[i]->x = 1.3f;
        nodes[i]->y = 1.3f;
        nodes[i]->z = 1.3f;
    }
    D_8010DDDC_inst = func_80107E18_inst;
}
