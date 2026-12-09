#include "common.h"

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

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_8010F648_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/473130", func_80110420_mgmode);

typedef struct MgModeSpr {
    /* 0x00 */ s32 id;
    /* 0x04 */ u16 attr;
    /* 0x06 */ s16 x;
    /* 0x08 */ s16 y;
    /* 0x0A */ s16 pad;
} MgModeSpr; // sizeof 0xC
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
