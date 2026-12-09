#include "common.h"
typedef struct MgModeSpr {
    /* 0x00 */ s32 id;
    /* 0x04 */ u16 attr;
    /* 0x06 */ s16 x;
    /* 0x08 */ s16 y;
    /* 0x0A */ s16 pad;
} MgModeSpr; // sizeof 0xC

void func_801169C8_mgmode(s32, s16);
extern s32 D_8011B450_mgmode;
extern s16 D_8011B454_mgmode;
extern s16 D_8011B458_mgmode[];

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010BEC0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010CB20_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010CBFC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010D308_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010D3B0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010D98C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010DAB8_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010E1F0_mgmode);

void func_8010E40C_mgmode(void) {
    s16 i;

    for (i = 0; i < D_8011B454_mgmode; i++) {
        func_801169C8_mgmode(D_8011B450_mgmode, D_8011B458_mgmode[i] + 4);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010E494_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010E6F0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010EE84_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010F348_mgmode);

extern s16 D_800D1F2C_main;
extern s16 D_800D4194_main;
extern u16 D_800CC438_main;
extern s16 D_800CE29C_main;
extern s16 D_8011B928_mgmode[];
extern MgModeSpr D_80119EB0_mgmode;
extern s16 D_80119340_mgmode;
extern s16 D_800CE298_main[];
extern u16 D_800A6D46_main[];
extern s16 omobjlast;
extern u8 D_8011B430_mgmode[];
extern u8 D_8011B434_mgmode;
extern s16 D_8011B8B6_mgmode[];
extern s16 D_8011B78E_mgmode[][4];
extern u8 D_8011A3CC_mgmode[];
extern s16 D_800D03FC[];
extern u8 D_800D1720_main[];
extern omOvlHisData D_800D4190_main;
extern s16 D_8011B6A8_mgmode;
extern s16 D_8011B950_mgmode;
extern s16 D_8011B95A_mgmode;
extern u8 D_80118EB1_mgmode;
extern u16 D_80118EB4_mgmode;
void func_80116E24_mgmode(s32);
void func_8010E494_mgmode(s16);
void func_8010EE84_mgmode(s16);
s16 func_8010F348_mgmode(s16);
s16 func_80110420_mgmode(s16);
void func_80110554_mgmode(void);
s32 func_80111380_mgmode(void);
void func_80111BB0_mgmode(void);
void func_80111ED8_mgmode(void);
void func_80111F9C_mgmode(void);
void func_80112060_mgmode(s32);
s32 func_80116794_mgmode(MgModeSpr *);
void func_80116968_mgmode(s32, s16, s32, s32);
void func_801169A0_mgmode(s32, s16);
void func_801169F0_mgmode(s32, s16, s32);
void func_80116A48_mgmode(s32, s32, f32, f32);
u16 func_80116B20_mgmode(void);
void func_80116C18_mgmode(s32);
void func_80116D4C_mgmode(void);
void func_8010D308_mgmode(void);
void func_801168E0_mgmode(s32);
void func_8000BC48_main(u16, s32);
void func_80037114_main(s16, f32, f32);
void func_8003714C_main(s16);

s16 func_8010F648_mgmode(void) {
    s16 n;
    s16 i;
    s16 mes;
    s16 sel;

    D_800D1F2C_main++;
    if (D_8011B928_mgmode[D_800D4194_main] <= D_800D1F2C_main) {
        D_800D1F2C_main = 0;
    }
    func_80116E24_mgmode(2);
    func_8010E494_mgmode(D_800D4194_main);
    D_8011B450_mgmode = func_80116794_mgmode(&D_80119EB0_mgmode);
    func_80116968_mgmode(D_8011B450_mgmode, 0, 180, 110);
    for (i = 0; i < 9; i++) {
        if (i != 0) {
            func_801169C8_mgmode(D_8011B450_mgmode, i);
        }
        func_801169F0_mgmode(D_8011B450_mgmode, i, 0x4000);
    }
    func_801169A0_mgmode(D_8011B450_mgmode, D_800CC438_main + 1);
    func_80116968_mgmode(D_8011B450_mgmode, D_800CC438_main + 1, 180, 42);
    func_80116A48_mgmode(D_8011B450_mgmode, (s16)(D_800CC438_main + 1), 0.7f, 0.7f);
    func_801169F0_mgmode(D_8011B450_mgmode, D_800CC438_main + 1, 8);
    func_801169A0_mgmode(D_8011B450_mgmode, D_800D4194_main + 4);
    func_80116968_mgmode(D_8011B450_mgmode, D_800D4194_main + 4, 180, 59);
    func_80116A48_mgmode(D_8011B450_mgmode, (s16)(D_800D4194_main + 4), 0.7f, 0.7f);
    func_801169F0_mgmode(D_8011B450_mgmode, D_800D4194_main + 4, 8);
    D_80119340_mgmode = func_80116B20_mgmode();
    func_8000BC48_main(D_80119340_mgmode, 0x4008);
    func_8000BBD4_main(D_80119340_mgmode, 180, 134);
    func_80116C18_mgmode(D_800A6D46_main[D_800CE29C_main * 10] & 0x7FF);
    WipeCreateIn(11, 10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_80110554_mgmode();
    n = func_80110420_mgmode(D_800CE29C_main);
    for (i = 0; i < n; i++) {
        func_8005B6BC_main(D_8011B6A8_mgmode, GwPlayer[D_8011B430_mgmode[i]].chr + 0x1C00, i);
        func_8001C624_main(D_8011B8B6_mgmode[D_8011B430_mgmode[i]], D_8011B78E_mgmode[2][D_8011B430_mgmode[i]], 0, 8, 0);
        func_80045ED0_main((D_8011A3CC_mgmode[GwPlayer[D_8011B430_mgmode[i]].chr] << 16) | 0x33);
    }
    for (i = 0; i < 4; i++) {
        if (HmfModelData[D_8011B8B6_mgmode[i]].unk04 == 0xFF) {
            func_8001C624_main(D_8011B8B6_mgmode[i], D_8011B78E_mgmode[3][i], 0, 8, 0);
        }
    }
    switch (n) {
        case 0:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5613, -1, -1);
            break;
        case 1:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x560F, -1, -1);
            break;
        case 2:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5610, -1, -1);
            break;
        case 3:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5611, -1, -1);
            break;
        case 4:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5612, -1, -1);
            break;
    }
    func_80061388_main(D_8011B6A8_mgmode);
    if (func_80111380_mgmode() != 0) {
        for (i = 0; i < D_8011B434_mgmode; i++) {
            func_8005B6BC_main(D_8011B6A8_mgmode, GwPlayer[D_8011B430_mgmode[i]].chr + 0x1C00, i);
        }
        switch (D_8011B434_mgmode) {
            case 1:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5614, -1, -1);
                break;
            case 2:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5615, -1, -1);
                break;
            case 3:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5616, -1, -1);
                break;
            case 4:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5617, -1, -1);
                break;
        }
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        func_80061A5C_main(D_8011B6A8_mgmode, 0);
        if (D_8011B434_mgmode != 4) {
            for (i = 0; i < D_8011B434_mgmode; i++) {
                func_8001C624_main(D_8011B8B6_mgmode[D_8011B430_mgmode[i]], D_8011B78E_mgmode[4][D_8011B430_mgmode[i]], 0, 8, 0);
                func_8004AC5C_main(GwPlayer[D_8011B430_mgmode[i]].chr + 0x27E, i);
            }
            HuAudFXPlay(0x248);
            func_80112060_mgmode(1);
        }
        for (i = 0; i < 4; i++) {
            if (HmfModelData[D_8011B8B6_mgmode[i]].unk04 == 0xFF) {
                func_8001C624_main(D_8011B8B6_mgmode[i], D_8011B78E_mgmode[5][i], 0, 8, 0);
            }
        }
        sel = -1;
        switch (D_8011B434_mgmode) {
            case 1:
                sel = GMesCreate(0x16, GwPlayer[D_8011B430_mgmode[0]].chr);
                func_80037114_main(sel, 160.0f, 120.0f);
                break;
            case 2:
                sel = GMesCreate(0x1E, GwPlayer[D_8011B430_mgmode[0]].chr, GwPlayer[D_8011B430_mgmode[1]].chr);
                break;
            case 3:
                sel = GMesCreate(0x22, GwPlayer[D_8011B430_mgmode[0]].chr, GwPlayer[D_8011B430_mgmode[1]].chr,
                                 GwPlayer[D_8011B430_mgmode[2]].chr);
                break;
            case 4:
                GMesCreate(0x20);
                sel = -1;
                break;
        }
        if (sel != -1) {
            while (!(GMesStatGet() & 2)) {
                HuPrcVSleep();
            }
        }
        for (i = 0; i < 60; i++) {
            if (D_800D5558_main[0] & 0xC000) {
                break;
            }
            HuPrcVSleep();
        }
        func_80112060_mgmode(0);
        func_80061388_main(D_8011B6A8_mgmode);
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5618, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        mes = (s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) == 0;
        if (sel != -1) {
            func_8003714C_main(sel);
        }
        func_80111BB0_mgmode();
        func_80061A5C_main(D_8011B6A8_mgmode, 0);
        HuAudSeqFadeOut(60);
        func_8010EE84_mgmode(D_800D4194_main);
        func_80111ED8_mgmode();
        func_80111F9C_mgmode();
        func_80116D4C_mgmode();
        D_80119340_mgmode = -1;
        func_8010D308_mgmode();
        func_801168E0_mgmode(D_8011B450_mgmode);
        return mes;
    }
    for (i = 0; i < 90; i++) {
        if (D_800D5558_main[0] & 0xC000) {
            break;
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        func_8001C624_main(D_8011B8B6_mgmode[i], D_8011B78E_mgmode[0][i], 0, 8, 2);
    }
    func_8005B43C_main(D_8011B6A8_mgmode, 0x560C, -1, -1);
    HuPrcSleep(10);
    func_80111BB0_mgmode();
    D_800CE29C_main = func_8010F348_mgmode(D_800D4194_main);
    HuPrcSleep(20);
    func_8005B6BC_main(D_8011B6A8_mgmode, D_800CE29C_main + 0x4700, 0);
    func_8005B43C_main(D_8011B6A8_mgmode, 0x560D, -1, -1);
    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
        HuPrcVSleep();
    }
    while (1) {
        func_8005B43C_main(D_8011B6A8_mgmode, 0x560E, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        mes = func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0);
        if (mes != -1) {
            break;
        }
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5619, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) == 0) {
            func_8010EE84_mgmode(D_800D4194_main);
            func_80061A5C_main(D_8011B6A8_mgmode, 0);
            func_80111ED8_mgmode();
            func_80111F9C_mgmode();
            func_80116D4C_mgmode();
            D_80119340_mgmode = -1;
            func_8010D308_mgmode();
            func_801168E0_mgmode(D_8011B450_mgmode);
            return 0;
        }
    }
    if (mes == 0) {
        GwSystem.show_minigame_explanations = 1;
    } else {
        GwSystem.show_minigame_explanations = 0;
    }
    _SetFlag(0xD);
    for (i = 0; i < 4; i++) {
        GwPlayer[i].group = D_800D1720_main[0x800 + i];
    }
    GwSystem.minigame_index = ((s8 *)&D_800CE29C_main)[1] + 1;
    omOvlHisChg(0, 0x69, 4, 0x84);
    D_80118EB1_mgmode = 1;
    D_8011B95A_mgmode = 0x70;
    D_8011B950_mgmode = 0;
    D_80118EB4_mgmode = 2;
    if (D_800D4194_main == 0 || D_800D4194_main == 3) {
        for (i = 0; i < 4; i++) {
            GwPlayer[i].star = D_800D03FC[i + 1];
            GwPlayer[i].coin = rand8() & 0xF;
        }
    }
    while (1) {
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_80110420_mgmode);

extern s16 D_8011B484_mgmode;
extern s16 D_8011B488_mgmode[];
extern s16 D_8011B4C0_mgmode;
extern s32 D_8011B480_mgmode;
extern MgModeSpr D_80119F28_mgmode[];
extern s32 D_8011946C_mgmode[];
extern s32 D_80119478_mgmode[];
extern s32 D_80119484_mgmode[];
extern s16 D_80119490_mgmode[];
extern s16 omobjlast;
extern s16 D_800D03FC[];
extern u8 D_800D1720_main[];
extern omOvlHisData D_800D4190_main;
void func_8000BC48_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
s32 func_80116794_mgmode(MgModeSpr *);
void func_80116A48_mgmode(s32, s32, f32, f32);
void func_80116A78_mgmode(s32, s16, s16);
extern const f64 D_8011A5F8_mgmode;
extern const f64 D_8011A600_mgmode;
extern const f64 D_8011A608_mgmode;
extern const f64 D_8011A610_mgmode;
extern const f64 D_8011A618_mgmode;

#define MGMODE_MODE ((&omobjlast)[4])

void func_80110554_mgmode(void) {
    s16 chars[4];
    s16 counts[8];
    MgModeSpr *p;
    s16 i;
    s16 j;
    s16 n;
    s16 y;
    s16 mode;
    s16 event;
    u16 id;
    f32 scale;
    f32 sx;
    f32 sy;

    D_8011B484_mgmode = func_8000B838_main(0x12002C);
    for (i = 0; i < 0x1C; i++) {
        id = D_8011B488_mgmode[i] = InitEspriteSlot(D_8011B484_mgmode, 0, 1);
        func_8000BB94_main(id);
        func_8000BC48_main(id, 0x4008);
        func_8000BCC8_main(id, 8);
    }
    D_8011B4C0_mgmode = 0;
    p = &D_80119F28_mgmode[1];
    D_80119F28_mgmode[0].x = 0xB4;
    D_80119F28_mgmode[0].y = 0x74;
    switch (D_800D4190_main.event) {
        case 0:
        case 3:
            mode = MGMODE_MODE;
            for (i = 0; i < 4; i++, p++) {
                p->id = D_8011946C_mgmode[mode];
                p->x = 0xB4;
                p->y = i * 24 + 0x50;
                p->attr &= 0x7FFF;
            }
            for (i = 0; i < 4; i++) {
                chars[i] = GwPlayer[i].chr;
            }
            for (i = 0; i < 4; i++) {
                for (j = 0; j < D_800D03FC[i + 1]; j++) {
                    func_8000BB54_main(D_8011B488_mgmode[D_8011B4C0_mgmode]);
                    func_8000BBD4_main(D_8011B488_mgmode[D_8011B4C0_mgmode], D_80119490_mgmode[MGMODE_MODE * 7 + j] + 0xB4, i * 24 + 0x50);
                    D_8011B4C0_mgmode++;
                }
            }
            break;
        case 1:
            mode = MGMODE_MODE;
            for (i = 0; i < 2; i++, p++) {
                p->id = D_80119478_mgmode[mode];
                p->x = 0xB4;
                p->y = i * 48 + 0x5D;
                p->attr &= 0x7FFF;
            }
            j = 0;
            for (i = 0; i < 4; i++) {
                if (D_800D1720_main[0x800 + i] == 0) {
                    chars[j++] = GwPlayer[i].chr;
                    counts[0] = D_800D03FC[i + 1];
                }
            }
            for (i = 0; i < 4; i++) {
                if (D_800D1720_main[0x800 + i] == 1) {
                    chars[j++] = GwPlayer[i].chr;
                    counts[1] = D_800D03FC[i + 1];
                }
            }
            for (i = 0; i < 2; i++) {
                for (j = 0; j < counts[i]; j++) {
                    func_8000BB54_main(D_8011B488_mgmode[D_8011B4C0_mgmode]);
                    func_8000BBD4_main(D_8011B488_mgmode[D_8011B4C0_mgmode], D_80119490_mgmode[MGMODE_MODE * 7 + j] + 0xB4, i * 48 + 0x5D);
                    D_8011B4C0_mgmode++;
                }
            }
            break;
        case 2:
            mode = MGMODE_MODE;
            p->id = D_8011946C_mgmode[mode];
            p->x = 0xB4;
            p->y = 0x50;
            p->attr &= 0x7FFF;
            p++;
            p->id = D_80119484_mgmode[mode];
            p->x = 0xB4;
            p->y = 0x80;
            p->attr &= 0x7FFF;
            j = 0;
            for (i = 0; i < 4; i++) {
                if (D_800D1720_main[0x800 + i] == 0) {
                    chars[j++] = GwPlayer[i].chr;
                    counts[0] = D_800D03FC[i + 1];
                }
            }
            for (i = 0; i < 4; i++) {
                if (D_800D1720_main[0x800 + i] == 1) {
                    chars[j++] = GwPlayer[i].chr;
                    counts[1] = D_800D03FC[i + 1];
                }
            }
            for (i = 0; i < 2; i++) {
                y = 0x80;
                if (i == 0) {
                    y = 0x50;
                }
                for (j = 0; j < counts[i]; j++) {
                    func_8000BB54_main(D_8011B488_mgmode[D_8011B4C0_mgmode]);
                    func_8000BBD4_main(D_8011B488_mgmode[D_8011B4C0_mgmode], D_80119490_mgmode[MGMODE_MODE * 7 + j] + 0xB4, y);
                    D_8011B4C0_mgmode++;
                }
            }
            break;
        case 4:
            mode = MGMODE_MODE;
            for (i = 0; i < 2; i++, p++) {
                p->id = D_8011946C_mgmode[mode];
                p->x = 0xB4;
                p->y = i * 24 + 0x68;
                p->attr &= 0x7FFF;
            }
            for (i = 0; i < 2; i++) {
                chars[i] = GwPlayer[i].chr;
            }
            for (i = 2; i < 4; i++) {
                chars[i] = -1;
            }
            for (i = 0; i < 2; i++) {
                for (j = 0; j < D_800D03FC[i + 1]; j++) {
                    func_8000BB54_main(D_8011B488_mgmode[D_8011B4C0_mgmode]);
                    func_8000BBD4_main(D_8011B488_mgmode[D_8011B4C0_mgmode], D_80119490_mgmode[MGMODE_MODE * 7 + j] + 0xB4, i * 24 + 0x68);
                    D_8011B4C0_mgmode++;
                }
            }
            break;
    }
    p = &D_80119F28_mgmode[5];
    mode = MGMODE_MODE;
    event = D_800D4190_main.event;
    for (i = 0; i < 4; i++, p++) {
        if (chars[i] != -1) {
            p->id += chars[i];
            if (mode == 0) {
                p->x = 0x95;
            } else if (mode == 1) {
                p->x = 0x80;
            } else {
                p->x = 0x6B;
            }
            if (event != 4) {
                p->y = i * 24 + 0x50;
            } else {
                p->y = i * 24 + 0x68;
            }
        } else {
            p->attr |= 0x8000;
        }
    }
    D_8011B480_mgmode = func_80116794_mgmode(D_80119F28_mgmode);
    func_80116A78_mgmode(D_8011B480_mgmode, 0, 0);
    if (MGMODE_MODE == 0) {
        sx = 8.6f;
    } else if (MGMODE_MODE == 1) {
        sx = 12.8f;
    } else {
        sx = 17.0f;
    }
    if (D_800D4190_main.event == 4) {
        func_80116A48_mgmode(D_8011B480_mgmode, 0, sx, 4.9f);
    } else {
        func_80116A48_mgmode(D_8011B480_mgmode, 0, sx, 9.8f);
    }
    for (i = 0; i < 0x1C; i++) {
        func_8000BE5C_main(D_8011B488_mgmode[i], 0.0f, 0.0f);
    }
    for (i = 0; i < 4; i++) {
        func_80116A78_mgmode(D_8011B480_mgmode, i + 5, 0);
    }
    for (j = 0; j < 6; j++) {
        for (i = 0; i < 4; i++) {
            func_80116A78_mgmode(D_8011B480_mgmode, i + 1, (j / D_8011A5F8_mgmode) * D_8011A600_mgmode);
        }
        func_80116A78_mgmode(D_8011B480_mgmode, 0, (j / D_8011A5F8_mgmode) * D_8011A608_mgmode);
        HuPrcVSleep();
    }
    for (j = 0; j < 6; j++) {
        for (i = 0; i < 4; i++) {
            func_80116A78_mgmode(D_8011B480_mgmode, i + 5, (j / D_8011A610_mgmode) * D_8011A618_mgmode);
        }
        for (i = 0, scale = j / D_8011A610_mgmode; i < 0x1C; i++) {
            func_8000BE5C_main(D_8011B488_mgmode[i], scale, scale);
        }
        HuPrcVSleep();
    }
}

const f64 D_8011A5F8_mgmode = 5.0;
const f64 D_8011A600_mgmode = 255.0;
const f64 D_8011A608_mgmode = 192.0;
const f64 D_8011A610_mgmode = 5.0;
const f64 D_8011A618_mgmode = 255.0;

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_80111380_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_80111B08_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_80111BB0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_80111ED8_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_80111F9C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_80112060_mgmode);
