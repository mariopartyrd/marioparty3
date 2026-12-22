#include "common.h"

#define UNK_SIZE2 2

typedef struct ItemSlotEntry {
    /* 0x00 */ s16 obj;
    /* 0x02 */ s16 x;
    /* 0x04 */ s16 y;
    /* 0x06 */ s16 w;
    /* 0x08 */ s16 h;
} ItemSlotEntry; // sizeof 0xA

typedef struct NameRecentMg {
    s16 unk_00;
    char unk_02[6];
    s8 recent[4][10];
} NameRecentMg;
extern NameRecentMg D_800CC4A0_main;
void func_800E3868_name_81(void);

extern u8 D_80100E84_name_81[];
extern u8 D_80100E88_name_81[];
extern u8 D_80100ECC_name_81[];
extern u8 D_80100ED0_name_81[];
extern u8 D_80100ED4_name_81[];
extern u8 D_80100ED8_name_81[];
extern s8 D_80100EDC_name_81[];
extern s32 D_80100EE4_name_81[];
extern s32 D_80100F3C_name_81;
extern s32 D_80100F40_name_81;
extern u16 D_80102B74_name_81;
extern s8 D_80102BA8_name_81[];
extern s8 D_80102BAD_name_81;
extern s8 D_80102BAE_name_81;
extern s8 D_800CC3E0_main[];
s32 func_800E1824_name_81(s32, s32, s32);
void func_800E1854_name_81(s32);
s32 func_800F37B8_name_81(s32);
void func_800FFAE0_name_81(s16, s16);
void func_800DF210_name_81(void);
void func_800DF49C_name_81(void);

extern omObjData *D_80102BA4_name_81;
extern u32 D_800D2094_main;
extern u32 D_80100F38_name_81;

void func_800E02B4_name_81(s32);

s32 func_800EFE20_name_81(f32 arg0);

void func_800E0D64_name_81(s32);

extern s32 D_80102BB8_name_81;
void func_800DFBF4_name_81(void);
void func_800DF594_name_81(s32);

void func_800E03F0_name_81(void);

extern u8 D_80102BD4_name_81;
void func_800E0E70_name_81(s32, s32, s32, s32);

typedef struct NameDF1B0Entry {
    /* 0x00 */ s16 id;
    /* 0x02 */ s16 x;
    /* 0x04 */ s16 y;
    /* 0x06 */ s16 w;
    /* 0x08 */ s16 h;
} NameDF1B0Entry; // sizeof 0xA
extern NameDF1B0Entry D_80102B70_name_81[5];
extern s16 D_80102BB0_name_81;
extern s16 D_80102BB2_name_81;
extern s16 D_80102BB4_name_81;
extern s16 D_80102BB6_name_81;

extern s16 D_80102BC0_name_81[2];
extern s16 D_80102BC4_name_81[2][2];
extern s32 D_80102BCC_name_81[2];

Object *func_800D8314_name_81(s32, s32, f32, f32, u32 *);
void func_800D8944_name_81(Object *);
void func_800D8F0C_name_81(Object *);
void func_800D8F3C_name_81(Object *);
void func_800E363C_name_81(s32, Vec *);
s32 func_800E3858_name_81(void);
Object *func_800EED24_name_81(void);
s32 func_800F66BC_name_81(s32);
s32 func_800F6CA0_name_81(void);
void func_800F6CEC_name_81(void);
void func_800F6F84_name_81(void);
void func_800E0300_name_81(void);

typedef struct NameWinPos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
} NameWinPos; // sizeof 8
extern NameWinPos D_80100E8C_name_81[];
extern NameWinPos D_80100EB4_name_81[];
extern u8 D_80100E50_name_81[];
extern u8 D_80100E5C_name_81[];
extern u8 D_80100E64_name_81[];
extern u8 D_80100EEB_name_81[];
extern Object *D_80100F44_name_81;
s32 func_800EAA7C_name_81(s32);
GW_PLAYER *MBDGetPlayerStruct(s32);
void func_800DE4D0_name_81(omObjData *);
void func_800DD9EC_name_81(omObjData *);

void func_800DD9A0_name_81(void) {
    if ((u32)D_800D2094_main >= (u32)(D_80100F38_name_81 + 4)) {
        HuAudFXPlay(0x104);
        D_80100F38_name_81 = D_800D2094_main;
    }
}

void func_800DD9EC_name_81(omObjData *arg0) {
    NameDF1B0Entry *entry;
    s32 i;
    s16 new_var;
    s16 se;

    switch (arg0->work[0]) {
        case 3:
            break;
        case 0:
            if (arg0->work[1] == 0) {
                arg0->scale.y += 0.1f;
                if (arg0->scale.y > 1.0f) {
                    arg0->scale.y = 1.0f;
                }
                for (i = 0; i < D_80100E84_name_81[D_80102BAD_name_81]; i++) {
                    new_var = 0xE0;
                    entry = &D_80102B70_name_81[i];
                    func_8005BA90_main(entry->id, (entry->x + (entry->w / 2)), (entry->y + ((entry->h / 2) - new_var)));
                    func_8005BB18_main(entry->id, 0.0f, arg0->scale.y);
                }
                new_var = 0xE0;
                func_80054904_main(D_80102BB0_name_81, 0, 0xA0, (D_80102B74_name_81 + (D_80100ECC_name_81[D_80102BAD_name_81] - new_var)));
                HuSprScaleSet(D_80102BB0_name_81, 0, sindf(arg0->scale.x), arg0->scale.y);
                if (arg0->scale.y >= 1.0f) {
                    arg0->work[0] = 4;
                    arg0->work[1] = 5;
                }
            } else {
                arg0->work[1] -= 1;
            }
            break;
        case 4:
            if (arg0->work[1] != 0) {
                arg0->work[1] -= 1;
                break;
            }
            arg0->scale.x += 10.0f;
            if (arg0->scale.x > 90.0f) {
                arg0->scale.x = 90.0f;
            }
            for (i = 0; i < D_80100E84_name_81[D_80102BAD_name_81]; i++) {
                new_var = 0xE0;
                entry = &D_80102B70_name_81[i];
                func_8005BA90_main(entry->id, (entry->x + (entry->w / 2)), (entry->y + ((entry->h / 2) - new_var)));
                func_8005BB18_main(entry->id, sindf(arg0->scale.x), arg0->scale.y);
            }
            new_var = 0xE0;
            func_80054904_main(D_80102BB0_name_81, 0, 0xA0, (D_80102B74_name_81 + (D_80100ECC_name_81[D_80102BAD_name_81] - new_var)));
            HuSprScaleSet(D_80102BB0_name_81, 0, sindf(arg0->scale.x), arg0->scale.y);
            if (arg0->scale.x >= 90.0f) {
                func_800DD9A0_name_81();
                arg0->work[0] = 1;
                arg0->scale.x = 1.0f;
                arg0->scale.z = -1.0f;
                arg0->scale.y = 0.0f;
                arg0->work[1] = 0;
                arg0->work[2] = func_800EFE20_name_81((f32)D_80100E84_name_81[D_80102BAD_name_81]);
                arg0->work[3] = 0;
                func_800DF49C_name_81();
            }
            break;
        case 1:
            arg0->scale.z += arg0->scale.x;
            if (arg0->scale.z >= 1.0f) {
                if ((arg0->work[3] != 0) && (arg0->scale.x <= 0.08f)) {
                    arg0->work[3]--;
                }
                arg0->scale.z -= 1.0f;
                if (arg0->scale.y == 0.0f) {
                    arg0->work[1]++;
                    arg0->work[1] = arg0->work[1] % D_80100E84_name_81[D_80102BAD_name_81];
                } else {
                    arg0->work[1]--;
                    if (arg0->work[1] >= 0x80U) {
                        arg0->work[1] = D_80100E84_name_81[D_80102BAD_name_81] - 1;
                    }
                }
                func_800DD9A0_name_81();
            }
            for (i = 0; i < D_80100E84_name_81[D_80102BAD_name_81]; i++) {
                entry = &D_80102B70_name_81[i];
                if (i == arg0->work[1]) {
                    func_8005FBF8_main(entry->id, 0, 0xC8, 0);
                    func_8005BEE0_main(entry->id, 0x100);
                    func_8005BE30_main(entry->id, 0x2328);
                } else {
                    func_8005FBF8_main(entry->id, 0x40, 0x40, 0x80);
                    func_8005BEE0_main(entry->id, 0);
                    func_8005BE30_main(entry->id, 0x2710);
                }
            }
            if ((arg0->work[1] == arg0->work[2]) || (arg0->scale.x < 1.0f)) {
                arg0->scale.x -= 0.02;
            }
            if (arg0->scale.x <= 0.08f) {
                arg0->scale.x = 0.08f;
                if ((arg0->work[1] == arg0->work[2]) && (arg0->work[3] == 0) && ((arg0->scale.z + 0.08f) >= 1.0f)) {
                    if ((rand8() & 0xF) || (arg0->scale.y == 1.0f) || (arg0->work[1] == 0)) {
                        if (GwSystem.show_minigame_explanations == 0 || GwSystem.current_board_index == 6) {
                            se = 0x105;
                        } else {
                            se = 0x112;
                        }
                        HuAudFXPlay(se);
                        arg0->work[0] = 2;
                        arg0->work[3] = 0x3C;
                        func_8005D2D4_main(D_80102B70_name_81[arg0->work[1]].id);
                        func_8005D294_main(D_80102B70_name_81[arg0->work[1]].id);
                        func_8005B43C_main(D_80102B70_name_81[arg0->work[1]].id,
                                           D_80100EE4_name_81[D_80102BAD_name_81] + D_80102BA8_name_81[arg0->work[1]] - 1, -2, 4);
                        func_8005C02C_main(D_80102B70_name_81[arg0->work[1]].id, 1);
                        func_8005C154_main(D_80102B70_name_81[arg0->work[1]].id, 0xA0, 0xA0, 0xA0);
                        func_8005FBF8_main(D_80102B70_name_81[arg0->work[1]].id, 0xFE, 0xFF, 0xD0);
                        func_8005BDFC_main(D_80102B70_name_81[arg0->work[1]].id, 0);
                    } else {
                        arg0->scale.y = 1.0f;
                        arg0->work[2]--;
                        if (arg0->work[2] >= 0x80U) {
                            arg0->work[2] = D_80100E84_name_81[D_80102BAD_name_81] - 1;
                        }
                    }
                }
            }
            break;
        case 2:
            if (arg0->work[3] != 0) {
                arg0->work[3]--;
            } else {
                D_800CC4A0_main.recent[D_80102BAD_name_81][D_800CC3E0_main[D_80102BAD_name_81]] = D_80102BA8_name_81[arg0->work[2]];
                D_800CC3E0_main[D_80102BAD_name_81]++;
                D_800CC3E0_main[D_80102BAD_name_81] = D_800CC3E0_main[D_80102BAD_name_81] % (s32)D_80100E88_name_81[D_80102BAD_name_81 + D_80102BAE_name_81];
                GWMgNoSet(D_80102BA8_name_81[arg0->work[2]]);
                if ((GwSystem.current_board_index != 6) || (D_80102BAD_name_81 == 1)) {
                    func_800E3868_name_81();
                    func_800DF210_name_81();
                }
            }
            arg0->rot.z += 1.0f;
            if (arg0->rot.z >= 13.0f) {
                arg0->rot.z -= 13.0f;
            }
            break;
    }
    if (D_80102BB4_name_81 != -1) {
        for (i = 0; !(arg0->rot.z < (f32)D_80100EDC_name_81[i * 2]); i++) {}
        func_80054904_main(D_80102BB4_name_81, 0,
                           (D_80100ED0_name_81[D_80102BAD_name_81] + D_80100EDC_name_81[i * 2 + 1]),
                           (D_80100ED8_name_81[D_80102BAD_name_81] + (D_80100ED4_name_81[D_80102BAD_name_81] * arg0->work[1])));
    }
}

void func_800DE4D0_name_81(omObjData *arg0) {
    NameDF1B0Entry *entry;
    s32 i;
    s32 r;
    s16 new_var;

    switch (arg0->work[0]) {
        case 3:
            break;
        case 0:
            if (arg0->work[1] == 0) {
                arg0->scale.y += 0.25f;
                if (arg0->scale.y > 1.0f) {
                    arg0->scale.y = 1.0f;
                }
                for (i = 0; i < D_80100E84_name_81[D_80102BAD_name_81]; i++) {
                    new_var = 0xE0;
                    entry = &D_80102B70_name_81[i];
                    func_8005BA90_main(entry->id, (entry->x + (entry->w / 2)), (entry->y + ((entry->h / 2) - new_var)));
                    func_8005BB18_main(entry->id, 0.0f, arg0->scale.y);
                }
                new_var = 0xE0;
                func_80054904_main(D_80102BB0_name_81, 0, 0xA0, (D_80102B74_name_81 + (D_80100ECC_name_81[D_80102BAD_name_81] - new_var)));
                HuSprScaleSet(D_80102BB0_name_81, 0, sindf(arg0->scale.x), arg0->scale.y);
                if (arg0->scale.y >= 1.0f) {
                    arg0->work[0] = 4;
                    arg0->work[1] = 0;
                }
            } else {
                arg0->work[1] -= 1;
            }
            break;
        case 4:
            if (arg0->work[1] != 0) {
                arg0->work[1] -= 1;
                break;
            }
            arg0->scale.x += 30.0f;
            if (arg0->scale.x > 90.0f) {
                arg0->scale.x = 90.0f;
            }
            for (i = 0; i < D_80100E84_name_81[D_80102BAD_name_81]; i++) {
                new_var = 0xE0;
                entry = &D_80102B70_name_81[i];
                func_8005BA90_main(entry->id, (entry->x + (entry->w / 2)), (entry->y + ((entry->h / 2) - new_var)));
                func_8005BB18_main(entry->id, sindf(arg0->scale.x), arg0->scale.y);
            }
            new_var = 0xE0;
            func_80054904_main(D_80102BB0_name_81, 0, 0xA0, (D_80102B74_name_81 + (D_80100ECC_name_81[D_80102BAD_name_81] - new_var)));
            HuSprScaleSet(D_80102BB0_name_81, 0, sindf(arg0->scale.x), arg0->scale.y);
            if (arg0->scale.x >= 90.0f) {
                func_800DD9A0_name_81();
                arg0->work[0] = 1;
                arg0->scale.x = 1.0f;
                arg0->scale.z = -1.0f;
                arg0->scale.y = 0.0f;
                arg0->work[1] = 0;
                arg0->work[2] = func_800EFE20_name_81((f32)D_80100E84_name_81[D_80102BAD_name_81]);
                arg0->work[3] = 0;
                func_800DF49C_name_81();
                D_80100F40_name_81 = func_800E1824_name_81(1, 0xC0, 1);
                D_80100F3C_name_81 = 0;
            }
            break;
        case 1:
            arg0->scale.z += arg0->scale.x;
            if (arg0->scale.z >= 1.0f) {
                if ((arg0->work[3] != 0) && (arg0->scale.x <= 0.08f)) {
                    arg0->work[3]--;
                }
                arg0->scale.z -= 1.0f;
                if (arg0->scale.y >= 0.0f) {
                    arg0->work[1]++;
                    arg0->work[1] = arg0->work[1] % D_80100E84_name_81[D_80102BAD_name_81];
                } else {
                    arg0->work[1]--;
                    if (arg0->work[1] >= 0x80U) {
                        arg0->work[1] = D_80100E84_name_81[D_80102BAD_name_81] - 1;
                    }
                }
                func_800DD9A0_name_81();
            }
            for (i = 0; i < D_80100E84_name_81[D_80102BAD_name_81]; i++) {
                entry = &D_80102B70_name_81[i];
                if (i == arg0->work[1]) {
                    func_8005FBF8_main(entry->id, 0, 0xC8, 0);
                    func_8005BEE0_main(entry->id, 0x100);
                    func_8005BE30_main(entry->id, 0x2328);
                } else {
                    func_8005FBF8_main(entry->id, 0x40, 0x40, 0x80);
                    func_8005BEE0_main(entry->id, 0);
                    func_8005BE30_main(entry->id, 0x2710);
                }
            }
            if (D_80100F3C_name_81 == 0) {
                if (func_800F37B8_name_81(GwSystem.current_player_index) != 0) {
                    D_80100F3C_name_81 = 1;
                } else if (D_800C9520_main[GwPlayer[GwSystem.current_player_index].pad] & 0x8000) {
                    D_80100F3C_name_81 = 1;
                }
            } else {
                if ((arg0->work[1] == arg0->work[2]) || (arg0->scale.x < 1.0f)) {
                    arg0->scale.x -= 0.02;
                }
                if (arg0->scale.x <= 0.08f) {
                    arg0->scale.x = 0.08f;
                    if ((arg0->work[1] == arg0->work[2]) && (arg0->work[3] == 0) && ((arg0->scale.z + 0.08f) >= 1.0f)) {
                        if (arg0->scale.y != 0.0f) {
                        stop:
                            HuAudFXPlay(0x105);
                            switch (D_80102BA8_name_81[arg0->work[2]]) {
                                case 1:
                                case 6:
                                    func_800FFAE0_name_81(-1, 4);
                                    break;
                                case 2:
                                case 5:
                                case 7:
                                case 8:
                                    func_800FFAE0_name_81(-1, 2);
                                    break;
                                case 9:
                                    func_800FFAE0_name_81(-1, 1);
                                    break;
                                case 10:
                                    func_800FFAE0_name_81(-1, 3);
                                    break;
                            }
                            arg0->work[0] = 2;
                            arg0->work[3] = 0x3C;
                            func_8005D2D4_main(D_80102B70_name_81[arg0->work[1]].id);
                            func_8005D294_main(D_80102B70_name_81[arg0->work[1]].id);
                            func_8005B43C_main(D_80102B70_name_81[arg0->work[1]].id,
                                               D_80100EE4_name_81[D_80102BAD_name_81] + D_80102BA8_name_81[arg0->work[1]] - 1, -2, 4);
                            func_8005C02C_main(D_80102B70_name_81[arg0->work[1]].id, 1);
                            func_8005C154_main(D_80102B70_name_81[arg0->work[1]].id, 0xA0, 0xA0, 0xA0);
                            func_8005FBF8_main(D_80102B70_name_81[arg0->work[1]].id, 0xFE, 0xFF, 0xD0);
                            func_8005BDFC_main(D_80102B70_name_81[arg0->work[1]].id, 0);
                        } else {
                            r = func_800EFE20_name_81(100.0f);
                            if (r < 15) {
                                goto stop;
                            }
                            if (r < 65) {
                                arg0->scale.y = 1.0f;
                                arg0->work[2]++;
                                arg0->work[2] = arg0->work[2] % D_80100E84_name_81[D_80102BAD_name_81];
                            } else if (r < 85) {
                                arg0->scale.y = 1.0f;
                                arg0->work[2] += 2;
                                arg0->work[2] = arg0->work[2] % D_80100E84_name_81[D_80102BAD_name_81];
                            } else {
                                if (r < 95) {
                                    arg0->scale.y = -1.0f;
                                } else {
                                    arg0->scale.y = -1.0f;
                                    arg0->work[2]--;
                                    if (arg0->work[2] >= 0x80U) {
                                        arg0->work[2] = D_80100E84_name_81[D_80102BAD_name_81] - 1;
                                    }
                                }
                                arg0->work[2]--;
                                if (arg0->work[2] >= 0x80U) {
                                    arg0->work[2] = D_80100E84_name_81[D_80102BAD_name_81] - 1;
                                }
                            }
                        }
                    }
                }
            }
            break;
        case 2:
            if (arg0->work[3] != 0) {
                arg0->work[3]--;
            } else {
                D_800CC4A0_main.recent[D_80102BAD_name_81][D_800CC3E0_main[D_80102BAD_name_81]] = D_80102BA8_name_81[arg0->work[2]];
                D_800CC3E0_main[D_80102BAD_name_81]++;
                D_800CC3E0_main[D_80102BAD_name_81] = D_800CC3E0_main[D_80102BAD_name_81] % (s32)D_80100E88_name_81[D_80102BAD_name_81 + D_80102BAE_name_81];
                GWMgNoSet(D_80102BA8_name_81[arg0->work[2]]);
                if ((GwSystem.current_board_index != 6) || (D_80102BAD_name_81 == 1)) {
                    func_800E1854_name_81(D_80100F40_name_81);
                    func_800DF210_name_81();
                }
            }
            arg0->rot.z += 1.0f;
            if (arg0->rot.z >= 13.0f) {
                arg0->rot.z -= 13.0f;
            }
            break;
    }
    if (D_80102BB4_name_81 != -1) {
        for (i = 0; !(arg0->rot.z < (f32)D_80100EDC_name_81[i * 2]); i++) {}
        func_80054904_main(D_80102BB4_name_81, 0,
                           (D_80100ED0_name_81[D_80102BAD_name_81] + D_80100EDC_name_81[i * 2 + 1]),
                           (D_80100ED8_name_81[D_80102BAD_name_81] + (D_80100ED4_name_81[D_80102BAD_name_81] * arg0->work[1])));
    }
}

void func_800DF154_name_81(void) {
    s32 category;
    s32 i;

    for (category = 0; category < 1; category++) {
        for (i = 0; i < 10; i++) {
            D_800CC4A0_main.recent[category][i] = -1;
        }
        D_800CC3E0_main[category] = 0;
    }
}

void func_800DF1B0_name_81(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        D_80102B70_name_81[i].id = -1;
    }
    D_80102BA4_name_81 = 0;
    D_80102BB2_name_81 = -1;
    D_80102BB0_name_81 = -1;
    D_80102BB6_name_81 = -1;
    D_80102BB4_name_81 = -1;
}

void func_800DF210_name_81(void) {
    ItemSlotEntry *entry;
    s32 i;

    for (i = 0; i < ARRAY_COUNT(D_80102B70_name_81); i++) {
        entry = &D_80102B70_name_81[i];
        if (entry->obj != -1) {
            func_8005F364_main(entry->obj);
            entry->obj = -1;
        }
    }

    if (D_80102BA4_name_81 != NULL) {
        omDelObj(D_80102BA4_name_81);
        D_80102BA4_name_81 = NULL;
    }

    if (D_80102BB0_name_81 != -1) {
        HuSprGrpKill(D_80102BB0_name_81);
        D_80102BB0_name_81 = -1;
    }

    if (D_80102BB2_name_81 != -1) {
        HuSprKill(D_80102BB2_name_81);
        D_80102BB2_name_81 = -1;
    }

    if (D_80102BB4_name_81 != -1) {
        HuSprGrpKill(D_80102BB4_name_81);
        D_80102BB4_name_81 = -1;
    }

    if (D_80102BB6_name_81 != -1) {
        HuSprKill(D_80102BB6_name_81);
        D_80102BB6_name_81 = -1;
    }
}

void func_800DF348_name_81(void) {
    void *data;

    if (D_80102BB0_name_81 == -1) {
        D_80102BB0_name_81 = HuSprGrpCreate(1, 0);
        if (D_80102BAD_name_81 == 1) {
            data = DataRead(0x130106);
        } else {
            data = DataRead(0x130116);
        }
        D_80102BB2_name_81 = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80102BB0_name_81, 0, D_80102BB2_name_81, 0);
        HuSprPriSet(D_80102BB0_name_81, 0, 0x4770);
        HuSprAttrSet(D_80102BB0_name_81, 0, 0x1000);
        func_80054904_main(D_80102BB0_name_81, 0, 0xA0, D_80100ECC_name_81[D_80102BAD_name_81] + D_80102B74_name_81);
        if (D_80102BAD_name_81 != 1) {
            func_80055420_main(D_80102BB0_name_81, 0, 0xD7, 0x3D, 0xBE);
        } else {
            func_80055420_main(D_80102BB0_name_81, 0, 0, 0x64, 0);
        }
    }
}

void func_800DF49C_name_81(void) {
    s32 files[2] = { 0x130210, 0x130105 };
    void *data;

    if (D_80102BB4_name_81 == -1) {
        D_80102BB4_name_81 = HuSprGrpCreate(1, 4);
        data = DataRead(files[D_80102BAD_name_81]);
        D_80102BB6_name_81 = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80102BB4_name_81, 0, D_80102BB6_name_81, 0);
        HuSprPriSet(D_80102BB4_name_81, 0, 0x100);
        HuSprAttrSet(D_80102BB4_name_81, 0, 0);
        func_80054904_main(D_80102BB4_name_81, 0, D_80100ED0_name_81[D_80102BAD_name_81], 0x9A);
    }
}

void func_800DF594_name_81(s32 arg0) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    NameWinPos *pos[2] = { D_80100E8C_name_81, D_80100EB4_name_81 };
    u8 *lists[4] = { D_80100E50_name_81, D_80100E64_name_81, D_80100E5C_name_81, D_80100E64_name_81 };
    u8 counts[4] = { 10, 30, 7, 30 };
    s32 palettes[2] = { 5, 20 };
    ItemSlotEntry *entry;
    omObjData *obj;
    s32 mode;
    s32 ofs;
    s32 i;
    s32 j;
    s32 k;

    mode = arg0;
    D_80102BAD_name_81 = mode;
    ofs = (_CheckFlag(0x20) != 0) * 2;
    D_80102BAE_name_81 = ofs;
    for (i = 0; i < D_80100E84_name_81[mode]; i++) {
        entry = &D_80102B70_name_81[i];
        entry->x = pos[mode][i].x;
        entry->y = pos[mode][i].y;
        entry->w = pos[mode][i].w;
        entry->h = pos[mode][i].h;
        entry->obj = func_8005A968_main(entry->x + entry->w / 2, entry->y + entry->h / 2, entry->w, entry->h, 0,
                                        palettes[mode]);
        func_8005BE30_main(entry->obj, 9000);
        func_80060144_main(entry->obj);
        func_8005BCA4_main(entry->obj, entry->w / 2, entry->h / 2);
        func_8005BEE0_main(entry->obj, 0);
        while (1) {
            D_80102BA8_name_81[i] = lists[mode + ofs][func_800EFE20_name_81(counts[mode + ofs])];
            for (j = 0; j < i; j++) {
                if (j != i && D_80102BA8_name_81[j] == D_80102BA8_name_81[i]) {
                    break;
                }
            }
            if (j != i) {
                continue;
            }
            if (mode != 1) {
                for (k = 0; k < D_80100E88_name_81[mode + ofs]; k++) {
                    if (D_80102BA8_name_81[i] == D_800CC4A0_main.recent[mode][k]) {
                        break;
                    }
                }
                if (k != D_80100E88_name_81[mode + ofs]) {
                    continue;
                }
            } else {
                switch ((s8)(D_80102BA8_name_81[i] - 1)) {
                    case 0:
                        if (player->star == 5) {
                            continue;
                        }
                        break;
                    case 1:
                        if (GwPlayer[0].clink == GwPlayer[1].clink && GwPlayer[0].cidx == GwPlayer[1].cidx) {
                            continue;
                        }
                        break;
                    case 2:
                        if (GwPlayer[GwSystem.current_player_index].coin == 0) {
                            continue;
                        }
                        break;
                    case 6:
                        if (player->stats.partners.frontID != -1 && player->stats.partners.frontPoweredUp == 2) {
                            continue;
                        }
                        if (player->stats.partners.backID != -1 && player->stats.partners.backPoweredUp == 2) {
                            continue;
                        }
                        if (player->stats.partners.frontID == -1 && player->stats.partners.backID == -1) {
                            continue;
                        }
                        break;
                    case 7:
                        if (player->stats.partners.frontID != -1 && player->stats.partners.frontPoweredUp == 1) {
                            continue;
                        }
                        if (player->stats.partners.backID != -1 && player->stats.partners.backPoweredUp == 1) {
                            continue;
                        }
                        /* fallthrough */
                    case 8:
                        if (player->stats.partners.frontID == -1 && player->stats.partners.backID == -1) {
                            continue;
                        }
                        break;
                    case 9:
                        if (func_800EAA7C_name_81(GwPlayer[GwSystem.current_player_index].chr + 11) != 0) {
                            break;
                        }
                        /* fallthrough */
                    case 5:
                        if (func_800EAA7C_name_81(GwPlayer[(s8)(GwSystem.current_player_index ^ 1)].chr + 11) == 0) {
                            continue;
                        }
                        break;
                }
            }
            func_8005D2D4_main(entry->obj);
            if (D_80102BAD_name_81 != 1) {
                if (GWMgUnlockCheck(D_80102BA8_name_81[i] - 1) == 0) {
                    func_8005B43C_main(entry->obj, 0x4748, -2, 4);
                } else {
                    func_8005B43C_main(entry->obj, D_80102BA8_name_81[i] + D_80100EE4_name_81[mode] - 1, -2, 4);
                }
            } else {
                func_8005B43C_main(entry->obj, D_80102BA8_name_81[i] + D_80100EE4_name_81[mode] - 1, -2, 4);
            }
            func_8005C02C_main(entry->obj, D_80100EEB_name_81[D_80102BA8_name_81[i]]);
            func_8005BDFC_main(entry->obj, 0);
            break;
        }
    }
    if (D_80102BAD_name_81 != 1) {
        D_80102BA4_name_81 = obj = omAddObj(-0x8000, 0, 0, -1, func_800DD9EC_name_81);
        obj->work[1] = 5;
    } else {
        D_80102BA4_name_81 = obj = omAddObj(-0x8000, 0, 0, -1, func_800DE4D0_name_81);
        obj->work[1] = 0;
    }
    obj->work[0] = 3;
    obj->trans.y = 0.0f;
    obj->rot.z = 0.0f;
    obj->scale.x = 10.0f;
    obj->scale.y = 0.0f;
    func_800DF348_name_81();
}

void func_800DFBF4_name_81(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    NameWinPos *pos[2] = { D_80100E8C_name_81, D_80100EB4_name_81 };
    u8 *lists[4] = { D_80100E50_name_81, D_80100E64_name_81, D_80100E5C_name_81, D_80100E64_name_81 };
    u8 counts[4] = { 10, 30, 7, 30 };
    s32 palettes[2] = { 5, 20 };
    ItemSlotEntry *entry;
    omObjData *obj;
    s32 mode;
    s32 ofs;
    s32 i;
    s32 j;
    s32 k;

    mode = D_80102BB8_name_81;
    D_80102BAD_name_81 = mode;
    ofs = (_CheckFlag(0x20) != 0) * 2;
    D_80102BAE_name_81 = ofs;
    if (D_80100F44_name_81 != NULL) {
        func_8001C92C_main(D_80100F44_name_81->omObj1->model[0], 2.0f);
    }
    for (i = 0; i < D_80100E84_name_81[mode]; i++) {
        entry = &D_80102B70_name_81[i];
        entry->x = pos[mode][i].x;
        entry->y = pos[mode][i].y;
        entry->w = pos[mode][i].w;
        entry->h = pos[mode][i].h;
        entry->obj = func_8005A968_main(entry->x + entry->w / 2, entry->y + entry->h / 2, entry->w, entry->h, 0,
                                        palettes[mode]);
        func_8005BE30_main(entry->obj, 9000);
        func_80060144_main(entry->obj);
        func_8005BCA4_main(entry->obj, entry->w / 2, entry->h / 2);
        func_8005BEE0_main(entry->obj, 0);
        HuPrcVSleep();
        while (1) {
            D_80102BA8_name_81[i] = lists[mode + ofs][func_800EFE20_name_81(counts[mode + ofs])];
            for (j = 0; j < i; j++) {
                if (j != i && D_80102BA8_name_81[j] == D_80102BA8_name_81[i]) {
                    break;
                }
            }
            if (j != i) {
                continue;
            }
            if (mode != 1) {
                for (k = 0; k < D_80100E88_name_81[mode + ofs]; k++) {
                    if (D_80102BA8_name_81[i] == D_800CC4A0_main.recent[mode][k]) {
                        break;
                    }
                }
                if (k != D_80100E88_name_81[mode + ofs]) {
                    continue;
                }
            } else {
                switch ((s8)(D_80102BA8_name_81[i] - 1)) {
                    case 0:
                        if (player->star == 5) {
                            continue;
                        }
                        break;
                    case 1:
                        if (GwPlayer[0].clink == GwPlayer[1].clink && GwPlayer[0].cidx == GwPlayer[1].cidx) {
                            continue;
                        }
                        break;
                    case 2:
                        if (GwPlayer[GwSystem.current_player_index].coin == 0) {
                            continue;
                        }
                        break;
                    case 6:
                        if (player->stats.partners.frontID != -1 && player->stats.partners.frontPoweredUp == 2) {
                            continue;
                        }
                        if (player->stats.partners.backID != -1 && player->stats.partners.backPoweredUp == 2) {
                            continue;
                        }
                        if (player->stats.partners.frontID == -1 && player->stats.partners.backID == -1) {
                            continue;
                        }
                        break;
                    case 7:
                        if (player->stats.partners.frontID != -1 && player->stats.partners.frontPoweredUp == 1) {
                            continue;
                        }
                        if (player->stats.partners.backID != -1 && player->stats.partners.backPoweredUp == 1) {
                            continue;
                        }
                        /* fallthrough */
                    case 8:
                        if (player->stats.partners.frontID == -1 && player->stats.partners.backID == -1) {
                            continue;
                        }
                        break;
                    case 9:
                        if (func_800EAA7C_name_81(GwPlayer[GwSystem.current_player_index].chr + 11) != 0) {
                            break;
                        }
                        /* fallthrough */
                    case 5:
                        if (func_800EAA7C_name_81(GwPlayer[(s8)(GwSystem.current_player_index ^ 1)].chr + 11) == 0) {
                            continue;
                        }
                        break;
                }
            }
            func_8005D2D4_main(entry->obj);
            if (D_80102BAD_name_81 != 1) {
                if (GWMgUnlockCheck(D_80102BA8_name_81[i] - 1) == 0) {
                    func_8005B43C_main(entry->obj, 0x4748, -2, 4);
                } else {
                    func_8005B43C_main(entry->obj, D_80102BA8_name_81[i] + D_80100EE4_name_81[mode] - 1, -2, 4);
                }
            } else {
                func_8005B43C_main(entry->obj, D_80102BA8_name_81[i] + D_80100EE4_name_81[mode] - 1, -2, 4);
            }
            func_8005C02C_main(entry->obj, D_80100EEB_name_81[D_80102BA8_name_81[i]]);
            func_8005BDFC_main(entry->obj, 0);
            HuPrcVSleep();
            break;
        }
    }
    if (D_80102BAD_name_81 != 1) {
        D_80102BA4_name_81 = obj = omAddObj(-0x8000, 0, 0, -1, func_800DD9EC_name_81);
        obj->work[1] = 5;
    } else {
        D_80102BA4_name_81 = obj = omAddObj(-0x8000, 0, 0, -1, func_800DE4D0_name_81);
        obj->work[1] = 0;
    }
    obj->work[0] = 3;
    obj->trans.y = 0.0f;
    obj->rot.z = 0.0f;
    obj->scale.x = 10.0f;
    obj->scale.y = 0.0f;
    func_800DF348_name_81();
    if (D_80100F44_name_81 != NULL) {
        func_8001C92C_main(D_80100F44_name_81->omObj1->model[0], 1.0f);
    }
    omDelPrcObj(NULL);
}

void func_800E02B4_name_81(s32 mode) {
    D_80102BB8_name_81 = mode;
    if (mode != 1) {
        omAddPrcObj(func_800DFBF4_name_81, 0, 0, 0);
    } else {
        func_800DF594_name_81(mode);
    }
}

void func_800E0300_name_81(void) {
    D_80102BA4_name_81->work[0] = 0;
}

void func_800E0310_name_81(u8 *output, s32 count) {
    s8 pool[256];
    s32 i;
    s32 j;
    s32 randIndex;

    for (i = 0; i <= count; i++) {
        pool[i] = i;
    }

    for (i = 0; i <= count; i++) {
        randIndex = func_800EFE20_name_81((f32)(count - i + 1));
        output[i] = pool[randIndex];

        /* Remove picked element by shifting the rest down */
        for (j = randIndex; j < count; j++) {
            pool[j] = pool[j + 1];
        }
    }
}

#define NAME_OBJ_MTX(o) HmfModelData[(o)->omObj1->model[0]].mtx
#define NAME_OBJ_ROT_Y(o, ang)                                                                 \
    sincosdf(ang, &NAME_OBJ_MTX(o)[8], &NAME_OBJ_MTX(o)[10]);                                  \
    NAME_OBJ_MTX(o)                                                                            \
    [2] = -NAME_OBJ_MTX(o)[8];                                                                 \
    NAME_OBJ_MTX(o)                                                                            \
    [0] = NAME_OBJ_MTX(o)[10];                                                                 \
    NAME_OBJ_MTX(o)                                                                            \
    [1] = NAME_OBJ_MTX(o)[3] = NAME_OBJ_MTX(o)[4] = NAME_OBJ_MTX(o)[6] = NAME_OBJ_MTX(o)[7] =  \
        NAME_OBJ_MTX(o)[9] = NAME_OBJ_MTX(o)[11] = NAME_OBJ_MTX(o)[12] = NAME_OBJ_MTX(o)[13] = \
            NAME_OBJ_MTX(o)[14] = 0.0f;                                                        \
    NAME_OBJ_MTX(o)                                                                            \
    [5] = NAME_OBJ_MTX(o)[15] = 1.0f

void func_800E03F0_name_81(void) {
    Process *process = HuPrcCurrentGet();
    Object *player = func_800EED24_name_81();
    Object *shadow;
    s32 *state;
    s32 i;
    s32 timer = 0;
    f32 angle = 360.0f;
    s32 turning = 0;
    s32 growing = 0;
    s32 turned = 0;
    f32 scale = 0.0f;

    shadow = func_800D8314_name_81(0x130204, -1, 1.4f, 0.0f, 0);
    func_8001C258_main(shadow->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(shadow->omObj1->model[0], 0x1800);
    func_8001C448_main(shadow->omObj1->model[0]);
    func_800D8944_name_81(shadow);
    HuVecCopy3F(&shadow->coords, &player->coords);
    HuVecCopyXYZ(&shadow->scale, 0.0f, 1.0f, 1.0f);
    shadow->coords.y += 38.0f;
    state = process->user_data;
    while (1) {
        if (turning) {
            NAME_OBJ_ROT_Y(player, angle);
            if (angle > 0.0f) {
                angle -= 30.0f;
                if (angle <= 270.0f) {
                    growing = 1;
                }
            } else {
                turned++;
                if (turned >= 2) {
                    func_800D8F0C_name_81(player);
                }
            }
            if (growing == 1) {
                HuVecCopyXYZ(&shadow->scale, scale, 1.0f, 1.0f);
                scale += 0.12f;
                if (scale > 1.0f) {
                    scale = 1.0f;
                }
            }
        }
        switch (*state) {
            case 0:
                *state = 1;
                break;
            case 1:
                HuPrcSleep(1);
                func_800E363C_name_81(0, &shadow->coords);
                HuPrcSleep(15);
                (*state)++;
                break;
            case 2:
                func_800F66BC_name_81(2);
                func_800F6CEC_name_81();
                (*state)++;
                timer = 0;
                break;
            case 3:
                timer++;
                if (timer >= 5) {
                    if (!turning) {
                        turning = 1;
                        HuAudFXPlay(0x206);
                    }
                }
                if (func_800F6CA0_name_81() == 0) {
                    for (i = 0; i < 2; i++) {
                        if (!(GwPlayer[i].stat & 1)) {
                            break;
                        }
                    }
                    if (i != 2) {
                        for (i = 0; i < 2; i++) {
                            if ((D_800D5558_main[GwPlayer[i].pad] & 0x8000) && !(GwPlayer[i].stat & 1)) {
                                break;
                            }
                        }
                        if (i == 2) {
                            break;
                        }
                    }
                    func_800E0300_name_81();
                    func_800F66BC_name_81(5);
                    (*state)++;
                }
                break;
            case 4:
                if (func_800E3858_name_81() == 0) {
                    func_800F6F84_name_81();
                    func_800D8F3C_name_81(shadow);
                    omDelPrcObj(NULL);
                }
                break;
        }
        HuPrcVSleep();
    }
}

Process *func_800E0888_name_81(void) {
    Process *process;
    s32 *work;

    process = omAddPrcObj(func_800E03F0_name_81, 0, 0x2000, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = work;
    *work = 0;
    return process;
}

void func_800E08D8_name_81(void) {
    func_800E02B4_name_81(1);
    HuPrcVSleep();
    func_800E0300_name_81();
    do {
        HuPrcVSleep();
    } while (D_80102BA4_name_81 != NULL);
    omDelPrcObj(NULL);
}

Process *func_800E0924_name_81(void) {
    return omAddPrcObj(func_800E08D8_name_81, 0, 0x2000, 0);
}

extern f32 D_80102BD8_name_81[][2];
extern f32 D_80100F50_name_81[][2];

void func_800E0950_name_81(omObjData *arg0) {
    Vec sp10;
    f32 sp20[2];
    s32 i;

    switch (D_80102BD4_name_81) {
        case 1:
            sp10.x = GwPlayer[arg0->work[3]].player_obj->coords.x;
            sp10.y = GwPlayer[arg0->work[3]].player_obj->coords.y + 30.0f;
            sp10.z = GwPlayer[arg0->work[3]].player_obj->coords.z;
            MBDCamera3Dto2D(&sp10, sp20);
            break;
        case 0:
            sp20[0] = D_80100F50_name_81[arg0->work[3]][0];
            sp20[1] = D_80100F50_name_81[arg0->work[3]][1];
            break;
        default:
            sp20[0] = D_80102BD8_name_81[arg0->work[3]][0];
            sp20[1] = D_80102BD8_name_81[arg0->work[3]][1];
            break;
    }

    if (arg0->work[0] < 10) {
        if (arg0->rot.x > 0.0f) {
            arg0->trans.y -= 1.5f;
        } else {
            arg0->trans.y += 1.5f;
        }
        func_80054904_main(D_80102BC0_name_81[arg0->work[3]], 0, sp20[0], (sp20[1] + arg0->trans.y));
    } else if (arg0->work[0] >= 0x18U) {
        arg0->scale.x += 0.4f;
        arg0->scale.y -= 0.3f;

        if (arg0->scale.x < 0.0f) {
            arg0->scale.x = 0.0f;
        }
        if (arg0->scale.y < 0.0f) {
            arg0->scale.y = 0.0f;
        }

        for (i = 1; i < arg0->work[1]; i++) {
            HuSprScaleSet(D_80102BC0_name_81[arg0->work[3]], i, arg0->scale.x, arg0->scale.y);
        }
    } else if (arg0->work[0] >= 22) {
        arg0->scale.y -= 0.3f;
        if (arg0->scale.y < 0.0f) {
            arg0->scale.y = 0.0f;
        }

        for (i = 1; i < arg0->work[1]; i++) {
            HuSprScaleSet(D_80102BC0_name_81[arg0->work[3]], i, arg0->scale.x, arg0->scale.y);
        }
    }

    if (arg0->work[0] >= 30) {
        func_800E0D64_name_81(arg0->work[3]);
        return;
    }

    arg0->work[0]++;
}

void func_800E0CEC_name_81(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        D_80102BC0_name_81[i] = -1;
        D_80102BCC_name_81[i] = 0;
        for (j = 0; j < 2; j++) {
            D_80102BC4_name_81[i][j] = -1;
        }
    }
}

void func_800E0D64_name_81(s32 arg0) {
    s32 i;

    if (D_80102BC0_name_81[arg0] != -1) {
        HuSprGrpKill(D_80102BC0_name_81[arg0]);
        D_80102BC0_name_81[arg0] = -1;
    }
    if (D_80102BCC_name_81[arg0] != 0) {
        omDelObj(D_80102BCC_name_81[arg0]);
        D_80102BCC_name_81[arg0] = 0;
    }

    for (i = 0; i < UNK_SIZE2; i++) {
        if (D_80102BC4_name_81[arg0][i] != -1) {
            HuSprKill(D_80102BC4_name_81[arg0][i]);
            D_80102BC4_name_81[arg0][i] = -1;
        }
    }
}

void func_800E0E38_name_81(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_800E0D64_name_81(i);
    }
}

#define N81_OBJ ((omObjData **)D_80102BCC_name_81)
extern f32 D_80100F50_name_81[][2];
void func_800E0950_name_81(omObjData *);
void func_800E0E70_name_81(s32 arg0, s32 arg1, s32 x, s32 y) {
    Vec sp18;
    f32 sp28[2];
    omObjData *temp_v0;
    omObjData **temp_v1;
    s16 temp_v0_2;
    s32 var_s1;
    s32 var_s2;
    void *temp_v0_3;
    s32 i;

    if (D_80102BC0_name_81[arg0] == -1) {
        if (arg1 < -999) {
            arg1 = -999;
        }
        if (arg1 > 999) {
            arg1 = 999;
        }
        if (arg1 == 0) {
            HuAudFXPlay(0x203);
        }
        N81_OBJ[arg0] = omAddObj(-0x8000, 0, 0, -1, func_800E0950_name_81);
        N81_OBJ[arg0]->work[0] = 0;
        N81_OBJ[arg0]->rot.x = arg1;
        N81_OBJ[arg0]->trans.y = 0.0f;
        N81_OBJ[arg0]->scale.x = 1.0f;
        N81_OBJ[arg0]->scale.y = 2.0f;
        N81_OBJ[arg0]->work[3] = arg0;
        N81_OBJ[arg0]->work[1] = 6;
        D_80102BC0_name_81[arg0] = temp_v0_2 = HuSprGrpCreate(6, 5);
        temp_v0_3 = DataRead(0x00130112);
        D_80102BC4_name_81[arg0][0] = func_80055810_main(temp_v0_3);
        DataClose(temp_v0_3);

        if (arg1 > 0) {
            temp_v0_3 = DataRead(0x00130213);
        } else {
            temp_v0_3 = DataRead(0x00130214);
        }

        D_80102BC4_name_81[arg0][1] = func_80055810_main(temp_v0_3);
        DataClose(temp_v0_3);
        func_80055024_main(temp_v0_2, 1, D_80102BC4_name_81[arg0][0], 0);
        HuSprPriSet(temp_v0_2, 1, 0x2010U);
        HuSprAttrSet(temp_v0_2, 1, 0x1000);

        var_s2 = 2;
        func_80055024_main(temp_v0_2, 2, D_80102BC4_name_81[arg0][1], 0);
        func_800550F4_main(temp_v0_2, 2, 1);

        if (arg1 > 0) {
            func_80055140_main(temp_v0_2, var_s2, 0xA, 0);
        } else {
            func_80055140_main(temp_v0_2, var_s2, 0xB, 0);
        }

        HuSprPriSet(temp_v0_2, var_s2, 0x2010);
        HuSprAttrSet(temp_v0_2, var_s2, 0x1000);

        var_s2++;
        arg1 = (arg1 < 0) ? -arg1 : arg1;

        if (arg1 >= 100) {
            func_80055024_main(temp_v0_2, var_s2, D_80102BC4_name_81[arg0][1], 0);
            func_800550F4_main(temp_v0_2, var_s2, 1);
            func_80055140_main(temp_v0_2, var_s2, (arg1 / 100), 0);
            HuSprPriSet(temp_v0_2, var_s2, 0x2010);
            HuSprAttrSet(temp_v0_2, var_s2, 0x1000);
            var_s2++;
        }

        if (arg1 >= 10) {
            func_80055024_main(temp_v0_2, var_s2, D_80102BC4_name_81[arg0][1], 0);
            func_800550F4_main(temp_v0_2, var_s2, 1);
            func_80055140_main(temp_v0_2, var_s2, ((arg1 / 10) % 10), 0);
            HuSprPriSet(temp_v0_2, var_s2, 0x2010U);
            HuSprAttrSet(temp_v0_2, var_s2, 0x1000);
            var_s2 += 1;
        }

        arg1 = arg1 % 10;

        func_80055024_main(temp_v0_2, var_s2, D_80102BC4_name_81[arg0][1], 0);
        func_800550F4_main(temp_v0_2, var_s2, 1);
        func_80055140_main(temp_v0_2, var_s2, arg1, 0);
        HuSprPriSet(temp_v0_2, var_s2, 0x2010U);
        HuSprAttrSet(temp_v0_2, var_s2, 0x1000);
        var_s2++;

        if (x == -1 && y == -1) {
            if (D_80102BD4_name_81 != 0) {
                sp18.x = GwPlayer[arg0].player_obj->coords.x;
                sp18.y = GwPlayer[arg0].player_obj->coords.y + 30.0f;
                sp18.z = GwPlayer[arg0].player_obj->coords.z;
                MBDCamera3Dto2D(&sp18, sp28);
                func_80054904_main(temp_v0_2, 0, sp28[0], sp28[1]);
            } else {
                func_80054904_main(temp_v0_2, 0, D_80100F50_name_81[arg0][0], D_80100F50_name_81[arg0][1]);
            }
        } else {
            func_80054904_main(temp_v0_2, 0, x, y);
        }

        var_s1 = (var_s2 - 2);
        var_s1 = -(var_s1 * 8);

        for (i = 1; i < var_s2; i++) {
            func_80054904_main(temp_v0_2, i, var_s1, 0);
            var_s1 += 16;
        }

        for (; var_s2 < 6; var_s2++) {
            HuSprAttrSet(temp_v0_2, var_s2, 0x8000);
        }
    }
}

void func_800E14B0_name_81(s32 arg0, s32 arg1) {
    D_80102BD4_name_81 = 0;
    func_800E0E70_name_81(arg0, arg1, -1, -1);
}

void func_800E14D8_name_81(s32 arg0, s32 arg1) {
    D_80102BD4_name_81 = 1;
    func_800E0E70_name_81(arg0, arg1, -1, -1);
}

void func_800E1504_name_81(s32 arg0, s32 arg1, s32 x, s32 y) {
    D_80102BD4_name_81 = 2;
    D_80102BD8_name_81[arg0][0] = x;
    D_80102BD8_name_81[arg0][1] = y;
    func_800E0E70_name_81(arg0, arg1, x, y);
}
