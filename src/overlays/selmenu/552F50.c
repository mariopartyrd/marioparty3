#include "common.h"
extern u16 D_80109754_selmenu[][2];
extern char D_8010A000_selmenu[];
extern char D_8010A00C_selmenu[];
extern char *D_801097BC_selmenu[];
extern char *D_801097C4_selmenu[];
extern s16 D_8010A08C_selmenu;
extern s16 D_8010A08E_selmenu;
extern s16 D_8010A090_selmenu;
extern u16 D_8010A206_selmenu;
extern u8 D_8010A270_selmenu[];
typedef struct SelmenuItem {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ char *fmt;
} SelmenuItem;
extern SelmenuItem D_8010975C_selmenu[];
void func_80106A10_selmenu(omObjData *);
void func_80108B1C_selmenu(void);
void func_80108BE8_selmenu(void);
void func_801089C0_selmenu(u16 x, u16 y, char *str, u16 color, u16 shadow);

void func_80107DFC_selmenu(omObjData *object);

typedef struct SelmenuSe {
    /* 0x00 */ s16 seNo;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ s8 pitch;
} SelmenuSe;
extern SelmenuSe D_80109740_selmenu[];

extern GW_PLAYER D_8010A098_selmenu[];

extern s32 fontcolor;

typedef struct SelmenuGame {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 mgNo;
    /* 0x02 */ char unk02[2];
    /* 0x04 */ s32 ovl;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ char *name;
} SelmenuGame;
extern SelmenuGame D_80108C90_selmenu[];
extern s16 D_8010A070_selmenu;
extern s16 D_8010A072_selmenu;

extern s16 D_8010A1C0_selmenu[];
extern s16 D_8010A1D0_selmenu[];
extern s16 D_8010A1E0_selmenu[];
extern u8 D_8010A200_selmenu;
extern s32 D_800A178C_main[][6];
extern s16 D_8010A202_selmenu;
extern s16 D_8010A204_selmenu;
extern s16 D_8010A208_selmenu;
extern s16 D_8010A210_selmenu[];
extern u32 omprevovl;
void func_8000B880_main(s16, f32, f32, f32);
void func_80047C0C_main(s32, s32);
void func_80105FC8_selmenu(void);
void func_80106770_selmenu(omObjData *obj);
extern s8 D_8010A1F8_selmenu[];
extern s8 D_8010A1FC_selmenu[];
extern u16 D_8010A274_selmenu[];
extern u16 D_8010A27C_selmenu[];
extern u16 D_8010A284_selmenu[];
void func_80105F30_selmenu(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, s32);
void func_8000BCC8_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);

extern char D_80109FEC_selmenu[];
extern char D_80109FF8_selmenu[];
extern char *D_801097F4_selmenu[];
extern u8 D_80109800_selmenu;
extern u8 D_800A175E_main;

void func_801059A0_selmenu(void) {
    omObjData *obj;
    s32 i;
    u16 slot;

    D_8010A200_selmenu = 0;
    _SetFlag(0x12);
    GwSystem.show_minigame_explanations = 0;
    if (omprevovl < 0x47) {
        for (i = 0; i < 4; i++) {
            GwPlayer[i].coin += GwPlayer[i].gameCoin;
            GwPlayer[i].coin += GwPlayer[i].bonusCoin;
            if (GwPlayer[i].coin >= 1000) {
                GwPlayer[i].coin = 999;
            }
            if (GwPlayer[i].coin < 0) {
                GwPlayer[i].coin = 0;
            }
            GwPlayer[i].gameCoin = 0;
            GwPlayer[i].bonusCoin = 0;
        }
    }
    omInitObjMan(50, 0);
    func_80105F30_selmenu(2300.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    HmfLightMaxSet(1);
    HmfLightColorSet(0, 0x80, 0x80, 0x80);
    HmfLightColorSet(1, 0x60, 0x60, 0x10);
    HmfLightDirSet(1, 100.0f, -100.0f, 100.0f);
    omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_80105FC8_selmenu);
    omAddObj(1, 0, 0, -1, func_80106770_selmenu);
    func_80047C0C_main(0, 0x20);
    obj = omAddObj(10, 1, 0x50, -1, NULL);
    for (i = 0; i < 8; i++) {
        D_8010A1C0_selmenu[i] = func_8000B108_main(D_800A178C_main[i][0] | D_800A178C_main[i][1], 0x69D);
        HmfModelData[D_8010A1C0_selmenu[i]].unk03 |= 2;
        func_8000B460_main(obj, 0, func_80017BB8_main(i, 0));
        D_8010A1D0_selmenu[i] = obj->motion[0];
        func_8000B460_main(obj, 1, func_80017BB8_main(i, 0x2F));
        D_8010A1E0_selmenu[i] = obj->motion[1];
    }
    omDelObj(obj);
    for (i = 0; i < 4; i++) {
        D_8010A1FC_selmenu[i] = 0;
        D_8010A1F8_selmenu[i] = 0;
    }
    D_8010A202_selmenu = func_8000B838_main(0x10020);
    func_8000B880_main(D_8010A202_selmenu, 0.3f, 0.3f, 0.3f);
    for (i = 0; i < 35; i++) {
        slot = InitEspriteSlot(D_8010A202_selmenu, i % 6, 1);
        func_8000BB54_main(slot);
        func_8000BCC8_main(slot, 0xFFFF);
        func_8000BC48_main(slot, 0x4000);
        func_8000BBFC_main(slot, 0xFF);
        func_8000BBD4_main(slot, (i % 7) * 48, (i / 7) * 48);
    }
    D_8010A204_selmenu = func_8000B838_main(10);
    D_8010A206_selmenu = InitEspriteSlot(D_8010A204_selmenu, 0, 1);
    func_8000BB54_main(D_8010A206_selmenu);
    func_8000BBD4_main(D_8010A206_selmenu, 0x80, 0x80);
    func_8000BE5C_main(D_8010A206_selmenu, 0.25f, 0.25f);
    for (i = 0; i < 40; i++) {
        D_8010A210_selmenu[i] = -1;
    }
    D_8010A208_selmenu = func_8000B838_main(12);
    for (i = 0; i < 4; i++) {
        D_8010A27C_selmenu[i] = 0;
        D_8010A284_selmenu[i] = 0;
        D_8010A274_selmenu[i] = 0;
    }
    WipeCreateIn(0xFF, 16);
    HuAudSeqPlay((u8)(rand8() % 9));
}

void func_80105F30_selmenu(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
    func_8000B5F0_main(1U);
    CZoom = arg0;
    CRot.x = arg1;
    CRot.y = arg2;
    CRot.z = arg3;
    Center.x = arg4;
    Center.y = arg5;
    Center.z = arg6;
}

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[4];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern s8 D_8010A1F8_selmenu[];
extern s8 D_8010A1FC_selmenu[];
extern u16 D_8010A274_selmenu[];
extern u16 D_8010A27C_selmenu[];
extern u16 D_8010A284_selmenu[];

void func_80105FC8_selmenu(void) {
    s32 i;
    s32 t;
    s8 x;
    s8 y;

    for (i = 0; i < 4; i++) {
        D_8010A270_selmenu[i] = 0;
        if (!CheckControllerRead(i) || WipeStatGet() == 1) {
            continue;
        }
        x = D_800CBB6E_main[i];
        y = D_800D20A1_main[i];
        if (D_800D5558_main[i] & 0x808) {
            D_8010A270_selmenu[i] |= 1;
        }
        if (D_800D5558_main[i] & 0x404) {
            D_8010A270_selmenu[i] |= 2;
        }
        if (D_800D5558_main[i] & 0x202) {
            D_8010A270_selmenu[i] |= 4;
        }
        if (D_800D5558_main[i] & 0x101) {
            D_8010A270_selmenu[i] |= 8;
        }
        if (y < -10) {
            t = D_8010A1FC_selmenu[i];
            if (t < 0) {
                t = -t;
            }
            if (t < 10) {
                D_8010A270_selmenu[i] |= 2;
            }
        }
        if (y > 10) {
            t = D_8010A1FC_selmenu[i];
            if (t < 0) {
                t = -t;
            }
            if (t < 10) {
                D_8010A270_selmenu[i] |= 1;
            }
        }
        if (x < -10) {
            t = D_8010A1F8_selmenu[i];
            if (t < 0) {
                t = -t;
            }
            if (t < 10) {
                D_8010A270_selmenu[i] |= 4;
            }
        }
        if (x > 10) {
            t = D_8010A1F8_selmenu[i];
            if (t < 0) {
                t = -t;
            }
            if (t < 10) {
                D_8010A270_selmenu[i] |= 8;
            }
        }
        D_8010A1F8_selmenu[i] = x;
        D_8010A1FC_selmenu[i] = y;
        if (D_800D5558_main[i] & 0x2000) {
            D_8010A270_selmenu[i] |= 0x40;
        }
        if ((D_800CDA7C_main[i] & 0x808) || y > 10) {
            if (D_8010A274_selmenu[i] & 1) {
                D_8010A27C_selmenu[i]++;
                if (D_8010A27C_selmenu[i] >= 16) {
                    D_8010A27C_selmenu[i] = 15;
                }
            } else {
                D_8010A27C_selmenu[i] = 0;
            }
            if (D_8010A274_selmenu[i] != 1) {
                D_8010A284_selmenu[i] = 0;
                D_8010A27C_selmenu[i] = 0;
            }
            D_8010A274_selmenu[i] = 1;
            if (D_8010A27C_selmenu[i] == 15) {
                if (D_8010A284_selmenu[i] == 0) {
                    D_8010A270_selmenu[i] |= 1;
                    D_8010A284_selmenu[i] = 2;
                } else {
                    D_8010A284_selmenu[i]--;
                }
            }
        } else if ((D_800CDA7C_main[i] & 0x404) || y < -10) {
            if (D_8010A274_selmenu[i] & 2) {
                D_8010A27C_selmenu[i]++;
                if (D_8010A27C_selmenu[i] >= 16) {
                    D_8010A27C_selmenu[i] = 15;
                }
            } else {
                D_8010A27C_selmenu[i] = 0;
            }
            if (D_8010A274_selmenu[i] != 2) {
                D_8010A284_selmenu[i] = 0;
                D_8010A27C_selmenu[i] = 0;
            }
            D_8010A274_selmenu[i] = 2;
            if (D_8010A27C_selmenu[i] == 15) {
                if (D_8010A284_selmenu[i] == 0) {
                    D_8010A270_selmenu[i] |= 2;
                    D_8010A284_selmenu[i] = 2;
                } else {
                    D_8010A284_selmenu[i]--;
                }
            }
        } else if ((D_800CDA7C_main[i] & 0x202) || x < -10) {
            if (D_8010A274_selmenu[i] & 4) {
                D_8010A27C_selmenu[i]++;
                if (D_8010A27C_selmenu[i] >= 16) {
                    D_8010A27C_selmenu[i] = 15;
                }
            } else {
                D_8010A27C_selmenu[i] = 0;
            }
            if (D_8010A274_selmenu[i] != 4) {
                D_8010A284_selmenu[i] = 0;
                D_8010A27C_selmenu[i] = 0;
            }
            D_8010A274_selmenu[i] = 4;
            if (D_8010A27C_selmenu[i] == 15) {
                if (D_8010A284_selmenu[i] == 0) {
                    D_8010A270_selmenu[i] |= 4;
                    D_8010A284_selmenu[i] = 2;
                } else {
                    D_8010A284_selmenu[i]--;
                }
            }
        } else if ((D_800CDA7C_main[i] & 0x101) || x > 10) {
            if (D_8010A274_selmenu[i] & 8) {
                D_8010A27C_selmenu[i]++;
                if (D_8010A27C_selmenu[i] >= 16) {
                    D_8010A27C_selmenu[i] = 15;
                }
            } else {
                D_8010A27C_selmenu[i] = 0;
            }
            if (D_8010A274_selmenu[i] != 8) {
                D_8010A284_selmenu[i] = 0;
                D_8010A27C_selmenu[i] = 0;
            }
            D_8010A274_selmenu[i] = 8;
            if (D_8010A27C_selmenu[i] == 15) {
                if (D_8010A284_selmenu[i] == 0) {
                    D_8010A270_selmenu[i] |= 8;
                    D_8010A284_selmenu[i] = 2;
                } else {
                    D_8010A284_selmenu[i]--;
                }
            }
        } else {
            D_8010A27C_selmenu[i] = 0;
        }
        if (D_800D5558_main[i] & 0x8000) {
            D_8010A270_selmenu[i] |= 0x10;
        }
        if (D_800D5558_main[i] & 0x4000) {
            D_8010A270_selmenu[i] |= 0x20;
        }
        if (D_800D5558_main[i] & 0x1000) {
            D_8010A270_selmenu[i] |= 0x80;
        }
        if ((D_800CDA7C_main[i] & 0x30) == 0x30) {
            omOvlReturnEx(0);
            return;
        }
    }
}

extern u8 D_8010A1B4_selmenu[];
extern s16 D_8010A1F0_selmenu[4];
extern u8 D_8010A1B0_selmenu[];
extern f32 D_8010A260_selmenu[];
extern s16 D_8010A070_selmenu;
extern s16 D_8010A072_selmenu;
extern s16 D_8010A078_selmenu[10];
extern s32 D_80108C94_selmenu[][4];
void func_80108890_selmenu(s32 dir);
void func_80108A40_selmenu(void);

void func_80106770_selmenu(omObjData *obj) {
    s32 i;
    s32 j;

    for (i = 0; i < 8; i++) {
        D_8010A1B4_selmenu[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        GwPlayer[i].chr = i;
        D_8010A1F0_selmenu[i] = i;
        D_8010A1B0_selmenu[i] = 0;
        D_8010A260_selmenu[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i)) {
            D_8010A1B4_selmenu[i] = 1;
        }
    }
    D_8010A070_selmenu = -1;
    for (i = 0; i < 10; i++) {
        for (j = 0; j < 10; j++) {
            if (D_80108C90_selmenu[i * 10 + j].unk00 != 1) {
                break;
            }
        }
        if (j == 10) {
            D_8010A078_selmenu[i] = -1;
        } else {
            D_8010A078_selmenu[i] = j;
        }
    }
    func_80108890_selmenu(1);
    if (omprevovl != 999) {
        for (i = 0; i < 100; i++) {
            if (D_80108C94_selmenu[i][0] == omprevovl) {
                D_8010A070_selmenu = i / 10;
                D_8010A072_selmenu = i % 10;
                D_8010A078_selmenu[D_8010A070_selmenu] = D_8010A072_selmenu;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        D_8010A098_selmenu[i] = GwPlayer[i];
    }
    func_80108A40_selmenu();
    obj->func = func_80106A10_selmenu;
}

void func_80107924_selmenu(void);
void func_801087C8_selmenu(u16 index);
void func_80107DEC_selmenu(omObjData *obj);
void func_80106DEC_selmenu(omObjData *obj);
void func_80108814_selmenu(s32 dir);

void func_80106A10_selmenu(omObjData *obj) {
    SelmenuGame *game;
    u16 *pal;
    s32 i;
    s32 x;

    rand8();
    game = &D_80108C90_selmenu[D_8010A070_selmenu * 10];
    for (i = 0; i < 10; i++, game++) {
        sprintf(D_800D5218_main, game->name);
        x = strlen(D_800D5218_main); // never used, but needed to match
        x = 0x40;
        pal = (D_80108C90_selmenu[D_8010A070_selmenu * 10 + i].unk00 == 0) ? D_80109754_selmenu[0] : D_80109754_selmenu[1];
        if (D_8010A072_selmenu == i) {
            func_801089C0_selmenu(x, (i + 10) * 9, D_800D5218_main, pal[1], pal[0]);
        } else {
            func_801089C0_selmenu(x, (i + 10) * 9, D_800D5218_main, pal[0], 0);
        }
    }
    sprintf(D_800D5218_main, D_80109FEC_selmenu, D_8010A070_selmenu + 1, 10);
    func_801089C0_selmenu(0x80, 0x40, D_800D5218_main, 0xF, 7);
    sprintf(D_800D5218_main, D_80109FF8_selmenu, D_801097F4_selmenu[D_800A175E_main]);
    func_801089C0_selmenu(0x80, 0x48, D_800D5218_main, 0xE, 6);
    func_8000BBD4_main(D_8010A206_selmenu, 0x3C, (D_8010A072_selmenu + 11) * 9 - 1);
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i) == 0) {
            continue;
        }
        if ((D_8010A270_selmenu[i] & 0x90) && D_80108C90_selmenu[D_8010A070_selmenu * 10 + D_8010A072_selmenu].unk00 == 0) {
            if (D_80109800_selmenu == 0) {
                omAddObj(2, 0, 0, -1, func_80107DEC_selmenu);
                D_80109800_selmenu = 1;
                func_8000BB94_main(D_8010A206_selmenu);
                obj->func = (void (*)(omObjData *))func_80107924_selmenu;
                func_801087C8_selmenu(1);
            }
        } else if (D_8010A270_selmenu[i] & 1) {
            func_80108814_selmenu(-1);
            func_80108A40_selmenu();
            func_801087C8_selmenu(0);
        } else if (D_8010A270_selmenu[i] & 2) {
            func_80108814_selmenu(1);
            func_80108A40_selmenu();
            func_801087C8_selmenu(0);
        } else if (D_8010A270_selmenu[i] & 4) {
            func_80108890_selmenu(-1);
            func_80108A40_selmenu();
            func_801087C8_selmenu(4);
        } else if (D_8010A270_selmenu[i] & 8) {
            func_80108890_selmenu(1);
            func_80108A40_selmenu();
            func_801087C8_selmenu(4);
        } else if (D_8010A270_selmenu[i] & 0x40) {
            D_8010A08C_selmenu = 0;
            D_8010A08E_selmenu = 0;
            D_8010A090_selmenu = 0;
            obj->func = func_80106DEC_selmenu;
        } else if (D_800D5558_main[i] & 0x10) {
            if (++D_800A175E_main >= 3) {
                D_800A175E_main = 0;
            }
        }
    }
}

void func_80106DEC_selmenu(omObjData *obj) {
    SelmenuItem *item;
    s32 i;
    s32 j;
    u16 *pal;
    s32 x;
    s32 line;
    s32 y;

    rand8();
    sprintf(D_800D5218_main, D_8010A000_selmenu);
    func_801089C0_selmenu(0x70, 0x40, D_800D5218_main, 0xF, 7);
    for (i = 0; i < 5; i++) {
        item = D_8010975C_selmenu;
        if (i == 4) {
            sprintf(D_800D5218_main, D_8010A00C_selmenu, GwSystem.current_board_index);
            pal = D_80109754_selmenu[0];
            if (D_8010A08E_selmenu == i) {
                func_801089C0_selmenu(0x80, 0x50, D_800D5218_main, pal[1], pal[0]);
            } else {
                func_801089C0_selmenu(0x80, 0x50, D_800D5218_main, pal[0], 0);
            }
        } else {
            for (j = 0; j < 6; j++, item++) {
                x = (i % 2) * 144 + 40;
                y = ((i / 2) * 7 + (line = j + 12)) * 8;
                switch (j) {
                    case 0:
                        sprintf(D_800D5218_main, item->fmt, i);
                        break;
                    case 1:
                        sprintf(D_800D5218_main, item->fmt, D_8010A098_selmenu[i].pad, D_801097BC_selmenu[D_8010A098_selmenu[i].stat & 1]);
                        break;
                    case 2:
                        sprintf(D_800D5218_main, item->fmt, D_8010A098_selmenu[i].group);
                        break;
                    case 3:
                        sprintf(D_800D5218_main, item->fmt, D_801097C4_selmenu[D_8010A098_selmenu[i].cpu_difficulty]);
                        break;
                    case 4:
                        sprintf(D_800D5218_main, item->fmt, D_8010A098_selmenu[i].coin);
                        break;
                    case 5:
                        sprintf(D_800D5218_main, item->fmt, D_8010A098_selmenu[i].pad);
                        break;
                }
                switch (D_8010A090_selmenu) {
                    case 0:
                        if (j == 0) {
                            pal = D_80109754_selmenu[0];
                            if (i == D_8010A08E_selmenu) {
                                func_801089C0_selmenu(x, y, D_800D5218_main, pal[1], pal[0]);
                            } else {
                                func_801089C0_selmenu(x, y, D_800D5218_main, pal[0], 0);
                            }
                        } else {
                            pal = D_80109754_selmenu[1];
                            func_801089C0_selmenu(x, y, D_800D5218_main, pal[0], 0);
                        }
                        break;
                    case 1:
                        if (i == D_8010A08E_selmenu) {
                            pal = D_80109754_selmenu[0];
                            if (j == D_8010A08C_selmenu) {
                                func_801089C0_selmenu(x, y, D_800D5218_main, pal[1], pal[0]);
                            } else {
                                func_801089C0_selmenu(x, y, D_800D5218_main, pal[0], 0);
                            }
                        } else {
                            pal = D_80109754_selmenu[1];
                            func_801089C0_selmenu(x, y, D_800D5218_main, pal[0], 0);
                        }
                        break;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i) && (D_8010A270_selmenu[i] & 0x40)) {
            obj->func = func_80106A10_selmenu;
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        if (!CheckControllerRead(i)) {
            continue;
        }
        switch (D_8010A090_selmenu) {
            case 0:
                if (D_8010A08E_selmenu < 2 && (D_8010A270_selmenu[i] & 1)) {
                    D_8010A08E_selmenu = 4;
                } else if (D_8010A08E_selmenu == 4 && (D_8010A270_selmenu[i] & 2)) {
                    D_8010A08E_selmenu = 0;
                } else if (D_8010A08E_selmenu == 4 && (D_8010A270_selmenu[i] & 4)) {
                    GwSystem.current_board_index--;
                    if (GwSystem.current_board_index < 0) {
                        GwSystem.current_board_index = 0;
                    }
                } else if (D_8010A08E_selmenu == 4 && (D_8010A270_selmenu[i] & 8)) {
                    GwSystem.current_board_index++;
                    if (GwSystem.current_board_index > 0) {
                        GwSystem.current_board_index = 0;
                    }
                } else if (D_8010A08E_selmenu != 4) {
                    if (D_8010A270_selmenu[i] & 0xC) {
                        D_8010A08E_selmenu ^= 1;
                    } else if (D_8010A270_selmenu[i] & 3) {
                        D_8010A08E_selmenu ^= 2;
                    }
                    if (D_8010A270_selmenu[i] & 0x20) {
                        obj->func = func_80106A10_selmenu;
                        return;
                    }
                    if (D_8010A270_selmenu[i] & 0x10) {
                        D_8010A090_selmenu = 1;
                        return;
                    }
                    if (D_8010A270_selmenu[i] & 0x80) {
                        func_80108B1C_selmenu();
                        func_80108BE8_selmenu();
                    }
                }
                break;
            case 1:
                if (D_8010A270_selmenu[i] & 1) {
                    if (--D_8010A08C_selmenu < 0) {
                        D_8010A08C_selmenu = 5;
                    }
                } else if (D_8010A270_selmenu[i] & 2) {
                    if (++D_8010A08C_selmenu >= 6) {
                        D_8010A08C_selmenu = 0;
                    }
                }
                if (D_8010A270_selmenu[i] & 8) {
                    switch (D_8010A08C_selmenu) {
                        case 0:
                            break;
                        case 1:
                            D_8010A098_selmenu[D_8010A08E_selmenu].stat ^= 1;
                            break;
                        case 2:
                            if (++D_8010A098_selmenu[D_8010A08E_selmenu].group >= 4) {
                                D_8010A098_selmenu[D_8010A08E_selmenu].group = 0;
                            }
                            break;
                        case 3:
                            if (++D_8010A098_selmenu[D_8010A08E_selmenu].cpu_difficulty >= 4) {
                                D_8010A098_selmenu[D_8010A08E_selmenu].cpu_difficulty = 0;
                            }
                            break;
                        case 4:
                            if (++D_8010A098_selmenu[D_8010A08E_selmenu].coin >= 1000) {
                                D_8010A098_selmenu[D_8010A08E_selmenu].coin = 0;
                            }
                            break;
                        case 5:
                            if (++D_8010A098_selmenu[D_8010A08E_selmenu].pad == 4) {
                                D_8010A098_selmenu[D_8010A08E_selmenu].pad = 0;
                            }
                            break;
                    }
                } else if (D_8010A270_selmenu[i] & 4) {
                    switch (D_8010A08C_selmenu) {
                        case 0:
                            break;
                        case 1:
                            D_8010A098_selmenu[D_8010A08E_selmenu].stat ^= 1;
                            break;
                        case 2:
                            if (D_8010A098_selmenu[D_8010A08E_selmenu].group == 0) {
                                D_8010A098_selmenu[D_8010A08E_selmenu].group = 3;
                            } else {
                                D_8010A098_selmenu[D_8010A08E_selmenu].group--;
                            }
                            break;
                        case 3:
                            if (D_8010A098_selmenu[D_8010A08E_selmenu].cpu_difficulty == 0) {
                                D_8010A098_selmenu[D_8010A08E_selmenu].cpu_difficulty = 3;
                            } else {
                                D_8010A098_selmenu[D_8010A08E_selmenu].cpu_difficulty--;
                            }
                            break;
                        case 4:
                            if (--D_8010A098_selmenu[D_8010A08E_selmenu].coin < 0) {
                                D_8010A098_selmenu[D_8010A08E_selmenu].coin = 999;
                            }
                            break;
                        case 5:
                            if (--D_8010A098_selmenu[D_8010A08E_selmenu].pad == 0xFF) {
                                D_8010A098_selmenu[D_8010A08E_selmenu].pad = 3;
                            }
                            break;
                    }
                } else if (D_8010A270_selmenu[i] & 0x30) {
                    D_8010A090_selmenu = 0;
                    D_8010A08C_selmenu = 0;
                    return;
                } else if (D_8010A270_selmenu[i] & 0x80) {
                    switch (D_8010A08C_selmenu) {
                        case 2:
                            func_80108B1C_selmenu();
                            break;
                        case 5:
                            func_80108BE8_selmenu();
                            break;
                    }
                }
                break;
        }
    }
    if (D_8010A08E_selmenu != 4) {
        x = (s16)(D_8010A08E_selmenu % 2) * 144;
        x += 40;
        y = ((D_8010A08E_selmenu / 2) * 7 + (line = D_8010A08C_selmenu + 12) + 1) * 8;
    } else {
        x = 0x80;
        y = 0x58;
    }
    func_8000BBD4_main(D_8010A206_selmenu, x - 4, y);
}

extern s32 D_80109810_selmenu;
extern u16 D_80109812_selmenu[];
extern s32 D_80109814_selmenu;
extern s32 D_80109818_selmenu;
void func_8000BD08_main(u16, f32);
void func_8000BEAC_main(u16, s32, s32, s32);
s32 func_8000BE1C_main(u16);

void func_80107924_selmenu(void) {
    s32 i;
    s32 y;
    u32 x;
    s32 t;
    s32 b;
    s32 a;

    a = 12;
    b = 6;
    do {
        rand8();
    } while (0);
    sprintf(D_800D5218_main, D_80108C90_selmenu[D_8010A070_selmenu * 10 + D_8010A072_selmenu].name);
    x = (320 - strlen(D_800D5218_main) * 8) / 2;
    y = (D_8010A072_selmenu + 10) * 9;
    if (y - D_80109810_selmenu > 48) {
        if (--D_80109818_selmenu == 0) {
            D_8010A210_selmenu[D_80109814_selmenu] = InitEspriteSlot(D_8010A208_selmenu, 0, 1);
            func_8000BC48_main(D_8010A210_selmenu[D_80109814_selmenu], 0x4000);
            func_8000BCC8_main(D_8010A210_selmenu[D_80109814_selmenu], 0x8000);
            func_8000BE5C_main(D_8010A210_selmenu[D_80109814_selmenu], 0.75f, 0.75f);
            func_8000BD08_main(D_8010A210_selmenu[D_80109814_selmenu], 8.0f);
            func_8000BBD4_main(D_8010A210_selmenu[D_80109814_selmenu], x, y - D_80109812_selmenu[0] + b + 8);
            func_8000BEAC_main(D_8010A210_selmenu[D_80109814_selmenu], 0xFF, 0xFF, 0xBE);
            D_80109814_selmenu++;
            D_8010A210_selmenu[D_80109814_selmenu] = InitEspriteSlot(D_8010A208_selmenu, 0, 1);
            func_8000BC48_main(D_8010A210_selmenu[D_80109814_selmenu], 0x4000);
            func_8000BCC8_main(D_8010A210_selmenu[D_80109814_selmenu], 0x8000);
            func_8000BE5C_main(D_8010A210_selmenu[D_80109814_selmenu], 0.75f, 0.75f);
            func_8000BD08_main(D_8010A210_selmenu[D_80109814_selmenu], 8.0f);
            func_8000BBD4_main(D_8010A210_selmenu[D_80109814_selmenu], x + strlen(D_80108C90_selmenu[D_8010A070_selmenu * 10 + D_8010A072_selmenu].name) * 8, y - D_80109812_selmenu[0] + b + 8);
            func_8000BEAC_main(D_8010A210_selmenu[D_80109814_selmenu], 0xFF, 0xFF, 0xBE);
            D_80109814_selmenu++;
            D_80109818_selmenu = 4;
        }
        D_80109810_selmenu += 4;
        t = y - D_80109810_selmenu;
        if (t + a > y) {
            a = t + a - y;
        }
        t = y - D_80109810_selmenu;
        if (t + b > y) {
            b = t + b - y;
        }
        fontcolor = 9;
        print8(x, y - D_80109812_selmenu[0] + a, D_800D5218_main);
        fontcolor = 13;
        print8(x, y - D_80109812_selmenu[0] + b, D_800D5218_main);
    }
    for (i = 0; i < D_80109814_selmenu; i++) {
        if (D_8010A210_selmenu[i] != -1 && (func_8000BE1C_main(D_8010A210_selmenu[i]) & 6)) {
            func_8000C184_main(D_8010A210_selmenu[i]);
            D_8010A210_selmenu[i] = -1;
        }
    }
    x = (320 - strlen(D_800D5218_main) * 8) / 2;
    fontcolor = 7;
    print8(x + 1, y + 1 - D_80109812_selmenu[0], D_800D5218_main);
    fontcolor = 15;
    print8(x, y - D_80109812_selmenu[0], D_800D5218_main);
}

void func_80107DEC_selmenu(omObjData *arg0) {
    arg0->func = func_80107DFC_selmenu;
}

extern char *D_801097D4_selmenu[];
extern u8 D_800A175E_main;
extern s16 D_800D1F28_main;
extern s16 gNumOfControllers;
s32 func_800341C0_main(s8);
void func_801087C8_selmenu(u16 index);
void func_80108AB4_selmenu(void);

void func_80107DFC_selmenu(omObjData *object) {
    u8 list[8];
    u16 pad[4];
    s32 num;
    s32 i;
    s32 j;
    u8 count;
    u8 k;
    u8 n;
    s32 chr;
    s32 color;
    u8 r;
    s32 shadow;

    num = 0;
    if (D_8010A200_selmenu == 1) {
        if (WipeStatGet() == 0) {
            HuAudSeqFadeOut(30);
            func_80108AB4_selmenu();
            GwSystem.minigame_index = D_80108C90_selmenu[D_8010A070_selmenu * 10 + D_8010A072_selmenu].mgNo;
            GwSystem.current_player_index = 0;
            if (D_800A175E_main == 0) {
                if (D_800D1F28_main == 0) {
                    omOvlCallEx(D_80108C90_selmenu[D_8010A070_selmenu * 10 + D_8010A072_selmenu].ovl, 0, 0x94);
                } else {
                    omOvlCallEx(func_800341C0_main(GwSystem.minigame_index), 0, 0x82);
                }
            } else if (D_800A175E_main == 1) {
                GwSystem.playMode = 1;
                omOvlCallEx(D_80108C90_selmenu[D_8010A070_selmenu * 10 + D_8010A072_selmenu].ovl, 0, 0x92);
            } else {
                GwSystem.playMode = 2;
                omOvlCallEx(D_80108C90_selmenu[D_8010A070_selmenu * 10 + D_8010A072_selmenu].ovl, 0, 0x4090);
            }
        }
        return;
    }
    for (i = 0; i < 4; i++) {
        num += D_8010A1B0_selmenu[i] == 1;
    }
    count = 0;
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i) == 0) {
            pad[count++] = i;
        }
    }
    if (num == gNumOfControllers) {
        if (num < 4) {
            for (k = 0; k < count; k++) {
                n = 0;
                for (i = 0; i < 8; i++) {
                    list[i] = 0;
                }
                for (i = 0; i < 8; i++) {
                    if (D_8010A1B4_selmenu[i] == 0) {
                        list[n++] = i;
                    }
                }
                if (n == 1) {
                    GwPlayer[pad[k]].chr = list[0];
                    D_8010A1B4_selmenu[list[0]] = 1;
                } else {
                    r = rand8();
                    r %= n;
                    GwPlayer[pad[k]].chr = list[r];
                    D_8010A1B4_selmenu[list[r]] = 1;
                }
            }
        }
        WipeColorSet(0, 0, 0);
        WipeCreateOut(0, 20);
        D_8010A200_selmenu = 1;
        D_800D1F28_main = 0;
        for (i = 0; i < 4; i++) {
            if (CheckControllerRead(i) && (D_800CDA7C_main[i] & 0x20)) {
                D_800D1F28_main = 1;
                break;
            }
        }
        return;
    }
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i) && (D_800D5558_main[i] & 0x1000)) {
            for (j = 0; j < 4; j++) {
                if (CheckControllerRead(j)) {
                    D_8010A270_selmenu[j] |= 0x10;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i) == 0) {
            sprintf(D_800D5218_main, "------");
            func_801089C0_selmenu(i * 56 + 56, 0x90, D_800D5218_main, 15, 7);
            continue;
        }
        func_8001C258_main(D_8010A1C0_selmenu[GwPlayer[i].chr], 4, 0);
        Hu3DModelPosSet(D_8010A1C0_selmenu[GwPlayer[i].chr], i * 420 - 650.0f - 60.0f + i * 40, -120.0f, 0.0f);
        Hu3DModelScaleSet(D_8010A1C0_selmenu[GwPlayer[i].chr], 2.0f, 2.0f, 2.0f);
        if (D_8010A1B0_selmenu[i] == 1) {
            D_8010A260_selmenu[i] = 0.0f;
        }
        Hu3DModelRotSet(D_8010A1C0_selmenu[GwPlayer[i].chr], 0.0f, D_8010A260_selmenu[i], 0.0f);
        D_8010A260_selmenu[i] += 1.0f;
        if (D_8010A260_selmenu[i] >= 360.0f) {
            D_8010A260_selmenu[i] -= 360.0f;
        }
        shadow = D_8010A1B0_selmenu[i] ? 15 : 12;
        do {
            color = shadow;
        } while (0);
        sprintf(D_800D5218_main, D_801097D4_selmenu[GwPlayer[i].chr]);
        func_801089C0_selmenu(i * 56 + 50 + i * 4, 0x90, D_800D5218_main, color, shadow - 8);
        if ((D_8010A270_selmenu[i] & 0x10) && D_8010A1B0_selmenu[i] == 0) {
            D_8010A1B0_selmenu[i] = 1;
            func_8001C5B4_main(D_8010A1C0_selmenu[GwPlayer[i].chr], D_8010A1E0_selmenu[GwPlayer[i].chr]);
            func_8001C814_main(D_8010A1C0_selmenu[GwPlayer[i].chr], 1, 0);
            func_8001C814_main(D_8010A1C0_selmenu[GwPlayer[i].chr], 2, 2);
            func_801087C8_selmenu(2);
        } else if (D_8010A270_selmenu[i] & 0x20) {
            if (D_8010A1B0_selmenu[i] == 1) {
                D_8010A1B0_selmenu[i] = 0;
                func_8001C5B4_main(D_8010A1C0_selmenu[GwPlayer[i].chr], D_8010A1D0_selmenu[GwPlayer[i].chr]);
                func_8001C814_main(D_8010A1C0_selmenu[GwPlayer[i].chr], 1, 0);
                func_8001C814_main(D_8010A1C0_selmenu[GwPlayer[i].chr], 2, 2);
                func_801087C8_selmenu(3);
            }
        }
        if (D_8010A1B0_selmenu[i] == 0) {
            if (D_8010A270_selmenu[i] & 4) {
                chr = GwPlayer[i].chr - 1;
                func_801087C8_selmenu(0);
                while (TRUE) {
                    if (chr < 0) {
                        chr = 7;
                    }
                    if (D_8010A1B4_selmenu[chr] == 0) {
                        break;
                    }
                    chr--;
                }
            } else if (D_8010A270_selmenu[i] & 8) {
                chr = GwPlayer[i].chr + 1;
                func_801087C8_selmenu(0);
                while (TRUE) {
                    if (chr >= 8) {
                        chr = 0;
                    }
                    if (D_8010A1B4_selmenu[chr] == 0) {
                        break;
                    }
                    chr++;
                }
            } else {
                continue;
            }
            D_8010A1B4_selmenu[GwPlayer[i].chr] = 0;
            func_8001C258_main(D_8010A1C0_selmenu[GwPlayer[i].chr], 4, 4);
            GwPlayer[i].chr = chr;
            D_8010A1B4_selmenu[GwPlayer[i].chr] = 1;
            D_8010A260_selmenu[i] = 0.0f;
        }
    }
}

void func_801087C8_selmenu(u16 index) {
    func_8004AAD0_main(HuAudFXPlay(D_80109740_selmenu[index].seNo), D_80109740_selmenu[index].pitch);
}

void func_80108814_selmenu(s32 dir) {
    s16 col = D_8010A072_selmenu;

    do {
        col += dir;
        if (col >= 10) {
            col = 0;
        } else if (col < 0) {
            col = 9;
        }
    } while (D_80108C90_selmenu[D_8010A070_selmenu * 10 + col].unk00 == 1);
    D_8010A072_selmenu = col;
}

void func_80108890_selmenu(s32 dir) {
    s16 old;
    s16 cat;
    u16 found;
    s32 i;

    found = 0;
    old = cat = D_8010A070_selmenu;
    do {
        cat += dir;
        if (cat >= 10) {
            cat = 0;
        } else if (cat < 0) {
            cat = 9;
        }
        for (i = 0; i < 10; i++) {
            if (D_80108C90_selmenu[cat * 10 + i].unk00 == 0) {
                found = 1;
                break;
            }
        }
    } while (!found);
    D_8010A070_selmenu = cat;
    if (old == -1) {
        D_8010A072_selmenu = -1;
        func_80108814_selmenu(1);
        D_8010A078_selmenu[D_8010A070_selmenu] = D_8010A072_selmenu;
    } else {
        D_8010A078_selmenu[old] = D_8010A072_selmenu;
        D_8010A072_selmenu = D_8010A078_selmenu[D_8010A070_selmenu];
    }
}

void func_801089C0_selmenu(u16 x, u16 y, char *str, u16 color, u16 shadow) {
    fontcolor = shadow;
    print8(x + 1, y + 1, str);
    fontcolor = color;
    print8(x, y, str);
}

extern s16 D_8010A070_selmenu;
extern s16 D_8010A072_selmenu;
extern u8 D_80108C91_selmenu[][16];
extern u8 D_801092C0_selmenu[][16];

void func_80108A40_selmenu(void) {
    u8 *groups = D_801092C0_selmenu[D_80108C91_selmenu[D_8010A070_selmenu * 10 + D_8010A072_selmenu][0]];
    GW_PLAYER *player = D_8010A098_selmenu;

    (player++)->group = groups[0];
    (player++)->group = groups[1];
    (player++)->group = groups[2];
    player->group = groups[3];
}

void func_80108AB4_selmenu(void) {
    GW_PLAYER *src;
    GW_PLAYER *dst;
    s32 i;

    for (i = 0; i < 4; i++) {
        src = &D_8010A098_selmenu[i];
        dst = &GwPlayer[i];
        dst->stat = src->stat;
        dst->group = src->group;
        dst->pad = src->pad;
        dst->cpu_difficulty = src->cpu_difficulty;
        dst->coin = src->coin;
    }
}

void func_80108B1C_selmenu(void) {
    u8 groups[4];
    u8 used[4];
    s32 i;
    s32 r;

    for (i = 0; i < 4; i++) {
        groups[i] = D_8010A098_selmenu[i].group;
        used[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        do {
            r = rand8() & 3;
        } while (used[r] == 1);
        used[r] = 1;
        D_8010A098_selmenu[i].group = groups[r];
    }
}

void func_80108BE8_selmenu(void) {
    u8 used[4];
    s32 i;
    s32 pad;

    for (i = 0; i < 4; i++) {
        used[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        do {
            pad = rand8() & 3;
        } while (used[pad] == 1);
        used[pad] = 1;
        D_8010A098_selmenu[i].pad = pad;
    }
}
