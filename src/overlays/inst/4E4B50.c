#include "common.h"
extern s8 D_8010D550_inst;
extern s8 D_8010D551_inst;
extern s8 D_8010D5B0_inst;
typedef struct {
    /* 0x00 */ s16 window;
    /* 0x02 */ s16 hidden[3];
    /* 0x08 */ s16 shown[2];
    /* 0x0C */ s16 choice;
} InstWindowInfo;

extern InstWindowInfo D_8010DCA8_inst;
extern s8 D_8010D408_inst;
extern s32 D_8010D440_inst;
extern void (*D_8010DC94_inst)(void);
void func_8010AC30_inst(omObjData *obj);
typedef struct InstSpriteTable {
    /* 0x00 */ s16 index;
    /* 0x02 */ char unk02[0x16];
    /* 0x18 */ s16 groups[0x20];
    /* 0x58 */ f32 x;
    /* 0x5C */ f32 y;
} InstSpriteTable;
extern InstSpriteTable D_8010DCE0_inst;
extern void (*D_8010DCA4_inst)();
void func_8010BE78_inst(void);
extern InstSpriteTable D_8010DD58_inst;
u16 func_8010C8E0_inst(s32);
void func_8010D044_inst(void);
void func_8010C124_inst(void);
extern s8 D_8010D409_inst;

typedef struct InstModelGroup {
    /* 0x00 */ s16 *a;
    /* 0x04 */ s16 *b;
} InstModelGroup;

extern s8 D_8010D40A_inst;
extern InstModelGroup D_8010D4C0_inst[];

typedef struct InstPageInfo {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 mes;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 endMes;
} InstPageInfo;

typedef struct InstWindowObj {
    /* 0x00 */ char unk00[0x29];
    /* 0x29 */ u8 unk29;
} InstWindowObj;

extern omObjData *D_8010DCA0_inst;
extern InstPageInfo *D_8010DCD0_inst;
extern InstPageInfo D_800A6D40_main[];
extern u16 D_8010DCC0_inst[2];
extern u16 D_8010DCC4_inst[3];
extern s32 D_8010DAF8_inst[];
extern u16 D_800CC698_main;
extern s32 D_8010DCCC_inst;
extern s8 D_8010D411_inst;
extern s8 D_8010D40B_inst;
extern s8 D_8010DCD4_inst;
void func_8010CDE4_inst(s32 mes, s16 x, s16 y);
void func_8010CF14_inst(void);
void func_8010CFF4_inst(void);
void func_8010CC14_inst(void);
void func_8010C8B4_inst(void);
void func_8010BE28_inst(void);
InstWindowObj *func_8005BA28_main(s16 window);
void func_8000BD94_main(u16, u16, u16);

extern s32 D_8010D5B4_inst;
extern s32 D_8010D5B8_inst;

extern s32 D_8010D5B4_inst;
extern s32 D_8010D5B8_inst;
s32 func_80060DEC_main(s16);

void func_8010B990_inst(void) {
    omObjData *obj;
    s32 digits[3];
    s32 coins;
    s32 sprite;
    s32 i;

    obj = omAddObj(0x14, 5, 0, -1, NULL);
    D_8010DCA0_inst = obj;
    D_8010DCD0_inst = &D_800A6D40_main[D_8010D40B_inst];
    D_8010DCC0_inst[0] = InitEspriteSlot(func_8000B838_main(0x170008), 0, 1);
    func_8000BC48_main(D_8010DCC0_inst[0], 0x1000);
    func_8000BBFC_main(D_8010DCC0_inst[0], 0xFF);
    func_8000BBD4_main(D_8010DCC0_inst[0], 0xA0, -0x64);
    func_8010CDE4_inst(D_8010D40B_inst + 0x4700, 0xA0, -0x64);
    func_8010CF14_inst();
    func_8010CFF4_inst();
    if (D_8010D40A_inst == 3) {
        D_8010DCC0_inst[1] = InitEspriteSlot(func_8000B838_main(0x17000E), 0, 1);
        func_8000BC48_main(D_8010DCC0_inst[1], 0x1000);
        func_8000BBFC_main(D_8010DCC0_inst[1], 0xFF);
        func_8000BBD4_main(D_8010DCC0_inst[1], 0xA0, -0x4E);
        coins = D_800CC698_main;
        sprite = func_8000B838_main(0x1300CF);
        if (coins > 999) {
            coins = 999;
        } else if (coins < 0) {
            coins = 0;
        }
        digits[0] = coins / 100 % 10;
        digits[1] = coins / 10 % 10;
        digits[2] = coins % 10;
        for (i = 0; i < 3; i++) {
            D_8010DCC4_inst[i] = InitEspriteSlot(sprite, 0, 0);
            func_8000BBD4_main(D_8010DCC4_inst[i], D_8010DAF8_inst[i], -0x4E);
            func_8000BD94_main(D_8010DCC4_inst[i], digits[i], 0);
        }
    }
    D_8010DCA8_inst.window = func_80060880_main(0x48, 0xBC, 7);
    func_8005C060_main(D_8010DCA8_inst.window, 2, 0, 0xFF, 0xFF);
    func_8005C060_main(D_8010DCA8_inst.window, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(D_8010DCA8_inst.window, 6, 0xFF, 0xFF, 0x40);
    func_8005BA28_main(D_8010DCA8_inst.window)->unk29 = 1;
    func_8010CC14_inst();
    D_8010DCA8_inst.hidden[0] = func_8005B7B8_main(D_8010DCA8_inst.window, 0x17000B, 0x3C, -0x21, 0);
    D_8010DCA8_inst.hidden[1] = func_8005B7B8_main(D_8010DCA8_inst.window, 0x170009, 0x94, -0x21, 0);
    D_8010DCA8_inst.hidden[2] = func_8005B7B8_main(D_8010DCA8_inst.window, 0x17000A, 0xC8, -0x21, 0);
    D_8010DCA8_inst.shown[0] = func_8005B7B8_main(D_8010DCA8_inst.window, 0x17000D, 0x3C, -0x21, 0);
    D_8010DCA8_inst.shown[1] = func_8005B7B8_main(D_8010DCA8_inst.window, 0x17000F, 0xC8, -0x21, 0);
    D_8010DCA8_inst.choice = func_8005B7B8_main(D_8010DCA8_inst.window, 0x17000C, 0x26, -0x21, 0);
    D_8010DCD4_inst = 0;
    D_8010DCCC_inst = D_8010DCD0_inst->mes;
    if (D_8010D40A_inst == 4 && D_8010D411_inst != 2) {
        D_8010DCCC_inst++;
    }
    func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
    omPrcSetDestructor(NULL, func_8010C8B4_inst);
    D_8010DCA4_inst = func_8010BE28_inst;
    while (TRUE) {
        D_8010DCA4_inst(obj);
        HuPrcVSleep();
    }
}

void func_8010BE28_inst(void) {
    if (D_8010D408_inst == 1) {
        D_8010D5B0_inst = 1;
    }
    if (D_8010D5B0_inst == 1) {
        D_8010DCA4_inst = func_8010BE78_inst;
    }
}

void func_8010BE70_inst(void) {
}

void func_8010BE78_inst(void) {
    s32 i;
    s32 value;

    if (D_8010D408_inst == 0) {
        func_8000BBD4_main(D_8010DCC0_inst[0], 0xA0, D_8010D5B8_inst);
        func_8010CED0_inst(0xA0, (s16)D_8010D5B8_inst);
        if (D_8010D40A_inst == 3) {
            func_8000BBD4_main(D_8010DCC0_inst[1], 0xA0, D_8010D5B8_inst + 0x16);
            for (i = 0; i < 3; i++) {
                func_8000BBD4_main(D_8010DCC4_inst[i], D_8010DAF8_inst[i], D_8010D5B8_inst + 0x16);
            }
        }
        value = D_8010D5B4_inst;
        value++;
        D_8010D5B4_inst = value;
        D_8010D5B8_inst = sindf(value * 6) * 96.0f + -64.0f;
        if (D_8010D5B4_inst >= 15) {
            D_8010D5B4_inst = 0;
            D_8010D5B8_inst = -0x40;
            func_8000BBD4_main(D_8010DCC0_inst[0], 0xA0, 0x20);
            func_8010CED0_inst(0xA0, 0x20);
            if (D_8010D40A_inst == 3) {
                func_8000BBD4_main(D_8010DCC0_inst[1], 0xA0, 0x36);
                for (i = 0; i < 3; i++) {
                    func_8000BBD4_main(D_8010DCC4_inst[i], D_8010DAF8_inst[i], 0x36);
                }
            }
            func_8010D044_inst();
            D_8010DCA4_inst = func_8010C124_inst;
        }
    } else {
        func_8000BBD4_main(D_8010DCC0_inst[0], 0xA0, 0x20);
        func_8010CED0_inst(0xA0, 0x20);
        if (D_8010D40A_inst == 3) {
            func_8000BBD4_main(D_8010DCC0_inst[1], 0xA0, 0x36);
            for (i = 0; i < 3; i++) {
                func_8000BBD4_main(D_8010DCC4_inst[i], D_8010DAF8_inst[i], 0x36);
            }
        }
        func_80060DEC_main(D_8010DCA8_inst.window);
        value = 1;
        D_8010D440_inst = value;
        func_8010D044_inst();
        D_8010DCA4_inst = func_8010C124_inst;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E4B50", D_8010DAF8_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E4B50", D_8010DB04_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E4B50", D_8010DB10_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E4B50", D_8010DB1C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E4B50", D_8010DB24_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E4B50", D_8010DB30_inst);

extern InstPageInfo *D_8010DCD0_inst;
extern s32 D_8010DCCC_inst;
extern s8 D_8010D411_inst;
extern s8 D_8010DCD4_inst;
void func_8010CBB8_inst(u8 arg0);
void func_8010D1D4_inst(void);
void func_8010C5C4_inst(void);

void func_8010C124_inst(void) {
    if (D_8010D409_inst == 1) {
        return;
    }
    if (func_8010C8E0_inst(0x10) != 0) {
        func_8010D1D4_inst();
        D_8010DCA4_inst = func_8010C5C4_inst;
        return;
    }
    switch (D_8010DCD4_inst) {
        case 0:
            if (func_8010C8E0_inst(1) != 0) {
                D_8010DCCC_inst = D_8010DCD0_inst->unk0A;
                if (D_8010DCD0_inst->unk0C < 0) {
                    func_8010CBB8_inst(1);
                    D_8010DCD4_inst = 1;
                } else {
                    func_8010CBB8_inst(3);
                    D_8010DCD4_inst = 3;
                }
                func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
            }
            break;
        case 1:
            if (func_8010C8E0_inst(1) != 0) {
                D_8010DCCC_inst = D_8010DCD0_inst->endMes;
                if (D_8010D40A_inst == 4 && D_8010D411_inst != 2) {
                    D_8010DCCC_inst++;
                }
                func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
                func_8010CBB8_inst(2);
                D_8010DCD4_inst = 2;
            }
            break;
        case 3:
            if (func_8010C8E0_inst(1) != 0) {
                if (D_8010DCD0_inst->unk0C < 0) {
                    D_8010DCCC_inst = D_8010DCD0_inst->endMes;
                    if (D_8010D40A_inst == 4 && D_8010D411_inst != 2) {
                        D_8010DCCC_inst++;
                    }
                    func_8010CBB8_inst(2);
                    D_8010DCD4_inst = 2;
                } else {
                    D_8010DCCC_inst = D_8010DCD0_inst->unk0C;
                    func_8010CBB8_inst(4);
                    D_8010DCD4_inst = 4;
                }
                func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
            }
            break;
        case 4:
            if (func_8010C8E0_inst(1) != 0) {
                if (D_8010DCD0_inst->unk0E < 0) {
                    D_8010DCCC_inst = D_8010DCD0_inst->endMes;
                    if (D_8010D40A_inst == 4 && D_8010D411_inst != 2) {
                        D_8010DCCC_inst++;
                    }
                    func_8010CBB8_inst(2);
                    D_8010DCD4_inst = 2;
                } else {
                    D_8010DCCC_inst = D_8010DCD0_inst->unk0E;
                    func_8010CBB8_inst(6);
                    D_8010DCD4_inst = 6;
                }
                func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
            }
            break;
        case 6:
            if (func_8010C8E0_inst(1) != 0) {
                if (D_8010DCD0_inst->unk10 < 0) {
                    D_8010DCCC_inst = D_8010DCD0_inst->endMes;
                    if (D_8010D40A_inst == 4 && D_8010D411_inst != 2) {
                        D_8010DCCC_inst++;
                    }
                    func_8010CBB8_inst(2);
                    D_8010DCD4_inst = 2;
                } else {
                    D_8010DCCC_inst = D_8010DCD0_inst->unk10;
                    func_8010CBB8_inst(7);
                    D_8010DCD4_inst = 7;
                }
                func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
            }
            break;
        case 7:
            if (func_8010C8E0_inst(1) != 0) {
                D_8010DCCC_inst = D_8010DCD0_inst->endMes;
                func_8010CBB8_inst(2);
                D_8010DCD4_inst = 2;
                if (D_8010D40A_inst == 4 && D_8010D411_inst != 2) {
                    D_8010DCCC_inst++;
                }
                func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
            }
            break;
        case 2:
            if (func_8010C8E0_inst(1) != 0) {
                D_8010DCCC_inst = D_8010DCD0_inst->mes;
                if (D_8010D40A_inst == 4 && D_8010D411_inst != 2) {
                    D_8010DCCC_inst++;
                }
                func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
                func_8010CBB8_inst(0);
                D_8010DCD4_inst = 0;
            }
            break;
    }
}

s32 func_8010C55C_inst(void) {
    s32 result = 0;

    if (func_8010C8E0_inst(0x10) != 0 && D_8010D409_inst != 1) {
        func_8010D044_inst();
        result = 1;
        D_8010DCA4_inst = func_8010C124_inst;
    }
    HuPrcVSleep();
    return result;
}

extern InstPageInfo *D_8010DCD0_inst;
extern s8 D_8010D406_inst;
extern s8 D_8010D40B_inst;
extern s8 D_8010D411_inst;
extern s16 D_8010DB04_inst[];
extern s16 D_8010DB0A_inst[];
extern s16 D_8010DB10_inst[];
extern s16 D_8010DB16_inst[];
extern s16 D_8010DB1C_inst[];
extern s16 D_8010DB24_inst[];
extern s16 D_8010DB2A_inst[];
extern s16 D_8010DB30_inst[];

void func_8010C5C4_inst(void) {
    s32 mes;
    s8 i;

    if (D_8010D409_inst == 1) {
        return;
    }
    for (i = 0; i < 3; i++) {
        switch (D_8010D40B_inst) {
            case 8:
            case 16:
            case 27:
                mes = D_8010DB1C_inst[i];
                break;
            default:
                switch (D_8010D40A_inst) {
                    case 5:
                        mes = D_8010DB0A_inst[i];
                        break;
                    case 4:
                        mes = D_8010DB10_inst[i];
                        mes += (D_8010D411_inst != 2);
                        break;
                    case 3:
                        mes = D_8010DB16_inst[i];
                        break;
                    case 7:
                        if (D_8010D40B_inst == 70) {
                            mes = D_8010DB2A_inst[i];
                        } else {
                            mes = D_8010DB30_inst[i];
                        }
                        break;
                    case 8:
                        mes = D_8010DB24_inst[i];
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 6:
                    default:
                        mes = D_8010DB04_inst[i];
                        break;
                }
                break;
        }
        func_8005B43C_main(D_8010DCA8_inst.window, mes, -1, -1);
        while (func_8005E0C0_main(D_8010DCA8_inst.window) != 0) {
            if (func_8010C55C_inst() != 0) {
                return;
            }
        }
    }
    mes = D_8010DCD0_inst->endMes;
    if (D_8010D40A_inst == 4) {
        mes += (D_8010D411_inst != 2);
    }
    func_8005B43C_main(D_8010DCA8_inst.window, mes, -1, -1);
    while (func_8005E0C0_main(D_8010DCA8_inst.window) != 0) {
        if (func_8010C55C_inst() != 0) {
            return;
        }
    }
    while (func_8010C8E0_inst(0x8000) == 0) {
        if (func_8010C55C_inst() != 0) {
            return;
        }
    }
    D_8010D406_inst = 1;
    D_8010DCA4_inst = func_8010BE70_inst;
}

void func_8010C848_inst(void) {
    if (D_8010D408_inst == 0) {
        HuAudFXPlay(0x11D);
        func_80060C14_main(D_8010DCA8_inst.window, 0);
        D_8010D440_inst = 1;
    }
}

void func_8010C890_inst(void) {
    func_80060EA8_main(D_8010DCA8_inst.window, 1);
}

void func_8010C8B4_inst(void) {
    GMesClose();
}

void func_8010C8D0_inst(void) {
    D_8010D5B0_inst = 1;
}

extern s8 D_8010D400_inst[7];
extern s8 D_8010D40A_inst;

u16 func_8010C8E0_inst(s32 mask) {
    u16 ret = 0;
    s8 i;

    switch (D_8010D40A_inst) {
        case 5:
        case 6:
        case 7:
        case 8:
            if (!(GwPlayer[D_8010D400_inst[0]].stat & 1)) {
                ret = D_800D5558_main[GwPlayer[D_8010D400_inst[0]].pad] & mask;
            }
            break;
        case 4:
            for (i = 0; i < 2; i++) {
                if (!(GwPlayer[D_8010D400_inst[i]].stat & 1)) {
                    ret = D_800D5558_main[GwPlayer[D_8010D400_inst[i]].pad] & mask;
                    if (ret != 0) {
                        break;
                    }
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
                    ret = D_800D5558_main[GwPlayer[D_8010D400_inst[i]].pad] & mask;
                    if (ret != 0) {
                        break;
                    }
                }
            }
            break;
    }
    return ret;
}

u16 func_8010CA74_inst(u16 arg0, s16 arg1) {
    u8 found = 0;
    u16 ret = 0;
    s8 i = 0;

    switch (D_8010D40A_inst) {
        case 5:
        case 6:
        case 7:
        case 8:
            found = GwPlayer[D_8010D400_inst[0]].stat & 1;
            break;
        case 4:
            if ((GwPlayer[D_8010D400_inst[0]].stat & 1) && (GwPlayer[D_8010D400_inst[1]].stat & 1)) {
                found = 1;
            }
            break;
    }
    for (i = 0; i < 4; i++) {
        if (!(GwPlayer[i].stat & 1)) {
            break;
        }
    }
    if ((i < 4) & !found) {
        ret = func_8010C8E0_inst(arg0);
    } else if (arg1 == 0) {
        ret = 1;
    }
    return ret;
}

void func_8010CBB8_inst(u8 arg0) {
    TextWindow *window = &D_800CC69C_main[D_8010DCA8_inst.window];

    func_80055024_main(window->unk_6C, D_8010DCA8_inst.choice, window->unk_6E[D_8010DCA8_inst.choice], arg0);
}

void func_8010CC14_inst(void) {
    s32 mask;
    s8 i;

    for (i = 0; i < 4; i++) {
        func_8005B6BC_main(D_8010DCA8_inst.window, GwPlayer[D_8010D400_inst[i]].chr + 0x1C00, i);
    }
    mask = 0;
    switch (D_8010D40A_inst) {
        case 5:
        case 6:
        case 7:
        case 8:
            mask |= 1 << GwPlayer[D_8010D400_inst[0]].pad;
            break;
        case 4:
            for (i = 0; i < 2; i++) {
                if (!(GwPlayer[D_8010D400_inst[i]].stat & 1)) {
                    mask |= 1 << GwPlayer[D_8010D400_inst[i]].pad;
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
                    mask |= 1 << GwPlayer[D_8010D400_inst[i]].pad;
                }
            }
            break;
    }
    func_8005FE54_main(D_8010DCA8_inst.window, mask);
}

s16 func_8003A37C_main(void *gMes, const char *arg1, u8 arg2, s16 arg3, s16 arg4);

void func_8010CDE4_inst(s32 mes, s16 x, s16 y) {
    char *str = func_800364DC_main(mes);

    D_8010DCE0_inst.index = -1;
    D_8010DCE0_inst.index = func_8003A37C_main((u8 *)&D_8010DCE0_inst - 8, str + 1, 0, -1, -1);
    D_8010DCE0_inst.x = x;
    D_8010DCE0_inst.y = y;
    func_80054904_main(D_8010DCE0_inst.groups[D_8010DCE0_inst.index], 0, D_8010DCE0_inst.x, D_8010DCE0_inst.y);
    func_800365E8_main(str);
}

void func_8010CED0_inst(s16 x, s16 y) {
    func_80054904_main(D_8010DCE0_inst.groups[D_8010DCE0_inst.index], 0, x, y);
}

extern u8 D_8010DD50_inst[];
s16 func_8003A37C_main(void *gMes, const char *arg1, u8 arg2, s16 arg3, s16 arg4);

void func_8010CF14_inst(void) {
    D_8010DD58_inst.index = func_8003A37C_main(D_8010DD50_inst, "PRACTICE", 0, -1, -1);
    D_8010DD58_inst.x = 216.0f;
    D_8010DD58_inst.y = 90.0f;
    func_80054904_main(D_8010DD58_inst.groups[D_8010DD58_inst.index], 0, 216, 90);
}

void func_8010CF98_inst(void) {
    D_8010DD58_inst.x = 216.0f;
    D_8010DD58_inst.y = 90.0f;
    func_80054904_main(D_8010DD58_inst.groups[D_8010DD58_inst.index], 0, 216, 90);
}

void func_8010CFF4_inst(void) {
    D_8010DD58_inst.x = 512.0f;
    D_8010DD58_inst.y = 512.0f;
    func_80054904_main(D_8010DD58_inst.groups[D_8010DD58_inst.index], 0, 512, 512);
}

extern InstPageInfo *D_8010DCD0_inst;
extern s32 D_8010DCCC_inst;
extern s8 D_8010D411_inst;
extern s8 D_8010DCD4_inst;
extern s8 D_8010D5B1_inst;

void func_8010D044_inst(void) {
    TextWindow *window = &D_800CC69C_main[D_8010DCA8_inst.window];
    s8 i;

    if (D_8010D409_inst != 1) {
        func_8010CFF4_inst();
        HuSprAttrReset(window->unk_6C, D_8010DCA8_inst.choice, 0x8000);
        for (i = 0; i < 3; i++) {
            if (i != 1) {
                HuSprAttrReset(window->unk_6C, D_8010DCA8_inst.hidden[i], 0x8000);
            }
        }
        for (i = 0; i < 2; i++) {
            HuSprAttrSet(window->unk_6C, D_8010DCA8_inst.shown[i], 0x8000);
        }
        D_8010DCCC_inst = D_8010DCD0_inst->mes;
        if (D_8010D40A_inst == 4 && D_8010D411_inst != 2) {
            D_8010DCCC_inst++;
        }
        func_8005B43C_main(D_8010DCA8_inst.window, D_8010DCCC_inst, -1, -1);
        func_8010CBB8_inst(0);
        D_8010DCD4_inst = 0;
        D_8010D5B1_inst = 0;
    }
}

extern s16 D_8010DB04_inst[];
extern s16 D_8010DB0A_inst[];
extern s16 D_8010DB10_inst[];
extern s16 D_8010DB16_inst[];
extern s16 D_8010DB1C_inst[];
extern s16 D_8010DB24_inst[];
extern s16 D_8010DB2A_inst[];
extern s16 D_8010DB30_inst[];
extern s8 D_8010D40B_inst;

void func_8010D1D4_inst(void) {
    TextWindow *window = &D_800CC69C_main[D_8010DCA8_inst.window];
    s32 mes;
    s8 i;

    if (D_8010D409_inst != 1) {
        func_8010CF98_inst();
        for (i = 0; i < 2; i++) {
            HuSprAttrReset(window->unk_6C, D_8010DCA8_inst.shown[i], 0x8000);
        }
        HuSprAttrSet(window->unk_6C, D_8010DCA8_inst.choice, 0x8000);
        for (i = 0; i < 3; i++) {
            if (i != 1) {
                HuSprAttrSet(window->unk_6C, D_8010DCA8_inst.hidden[i], 0x8000);
            }
        }
        switch (D_8010D40B_inst) {
            case 8:
            case 16:
            case 27:
                mes = D_8010DB1C_inst[0];
                break;
            default:
                switch (D_8010D40A_inst) {
                    case 5:
                        mes = D_8010DB0A_inst[0];
                        break;
                    case 4:
                        mes = D_8010DB10_inst[0];
                        mes += (D_8010D411_inst != 2);
                        break;
                    case 3:
                        mes = D_8010DB16_inst[0];
                        break;
                    case 7:
                        if (D_8010D40B_inst == 70) {
                            mes = D_8010DB2A_inst[0];
                        } else {
                            mes = D_8010DB30_inst[0];
                        }
                        break;
                    case 8:
                        mes = D_8010DB24_inst[0];
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 6:
                    default:
                        mes = D_8010DB04_inst[0];
                        break;
                }
                break;
        }
        func_8005B43C_main(D_8010DCA8_inst.window, mes, -1, -1);
        D_8010D5B1_inst = 1;
    }
}
