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
extern void (*D_8010DCA4_inst)(void);
void func_8010BE78_inst(void);
extern InstSpriteTable D_8010DD58_inst;
u16 func_8010C8E0_inst(s32);
void func_8010D044_inst(void);
void func_8010C124_inst(void);
extern s8 D_8010D409_inst;

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010A1D0_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010A750_inst);

void func_8010AC04_inst(void) {
    if (D_8010D550_inst == 1) {
        D_8010DC94_inst = (void *)func_8010AC30_inst;
    }
}

typedef struct InstModelGroup {
    /* 0x00 */ s16 *a;
    /* 0x04 */ s16 *b;
} InstModelGroup;

extern s8 D_8010D40A_inst;
extern InstModelGroup D_8010D4C0_inst[];
void func_8010AD78_inst(omObjData *obj);

void func_8010AC30_inst(omObjData *obj) {
    s16 *count;
    s32 i;

    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8001C258_main(obj->model[i + 5], 4, 0);
        func_8001C6A8_main(obj->model[i + 5], 0);
        func_8001C814_main(obj->model[i + 5], 1, 0);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        func_8001C258_main(obj->model[i + 15], 4, 0);
        func_8001C6A8_main(obj->model[i + 15], 0);
        func_8001C814_main(obj->model[i + 15], 1, 0);
    }
    D_8010DC94_inst = (void *)func_8010AD78_inst;
}

void func_8010B038_inst(void);
extern f32 D_8010D414_inst;
extern s32 D_8010D59C_inst;
void func_8008A120_main(f32 *, f32);
void func_8002367C_main(f32 *, f32 *);
void func_80018044_main(f32 *, f32 *, f32 *);

void func_8010AD78_inst(omObjData *obj) {
    f32 rot[16];
    f32 tmp[16];
    f32 len;
    s16 *count;
    s8 i;

    len = D_800CCF58_main[HmfModelData[obj->model[5]].unk02].unk02 - 20.0f;
    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8008A120_main(rot, 1.0f / len * D_8010D414_inst);
        func_8002367C_main(tmp, HmfModelData[obj->model[i + 1]].mtx);
        func_80018044_main(rot, tmp, HmfModelData[obj->model[i + 1]].mtx);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        func_8008A120_main(rot, 1.0f / len * D_8010D414_inst);
        func_8002367C_main(tmp, HmfModelData[obj->model[i + 10]].mtx);
        func_80018044_main(rot, tmp, HmfModelData[obj->model[i + 10]].mtx);
    }
    D_8010D59C_inst++;
    if (len <= D_8010D59C_inst) {
        D_8010DC94_inst = (void *)func_8010B038_inst;
        D_8010D551_inst = 1;
        D_8010D59C_inst = 0;
    }
}

void func_8010B038_inst(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010D9C8_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010D9E8_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA24_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA34_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA44_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA54_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA64_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA74_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA84_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DA94_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DAA4_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DAB0_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DABC_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DAC8_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010B040_inst);

void func_8010B0FC_inst(void) {
    D_8010D550_inst = 1;
}

s8 func_8010B10C_inst(void) {
    return D_8010D550_inst;
}

s8 func_8010B118_inst(void) {
    return D_8010D551_inst;
}

extern omObjData *D_8010DC90_inst;
extern s32 D_8010D558_inst;
void func_8010B2A4_inst(omObjData *obj);

void func_8010B124_inst(void) {
    omObjData *obj = D_8010DC90_inst;
    s16 *count;
    s8 i;

    D_8010D558_inst = 1;
    count = D_8010D4C0_inst[D_8010D40A_inst].a;
    for (i = 0; i < *count; i++) {
        func_8001C814_main(obj->model[i + 5], 1, 0);
        func_8001C814_main(obj->model[i + 5], 4, 4);
        func_8001C258_main(obj->model[i + 5], 4, 0);
    }
    count = D_8010D4C0_inst[D_8010D40A_inst].b;
    for (i = 0; i < *count; i++) {
        func_8001C814_main(obj->model[i + 15], 1, 0);
        func_8001C814_main(obj->model[i + 15], 4, 4);
        func_8001C258_main(obj->model[i + 15], 4, 0);
    }
    D_8010DC94_inst = (void *)func_8010B2A4_inst;
}

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010B2A4_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010B628_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010B990_inst);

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

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010BE78_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DAF8_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DB04_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DB10_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DB1C_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DB24_inst);

INCLUDE_RODATA("asm/nonmatchings/overlays/inst/4E3390", D_8010DB30_inst);

INCLUDE_ASM("asm/nonmatchings/overlays/inst/4E3390", func_8010C124_inst);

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

typedef struct InstPageInfo {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 mes;
    /* 0x0A */ char unk0A[8];
    /* 0x12 */ s16 endMes;
} InstPageInfo;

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
