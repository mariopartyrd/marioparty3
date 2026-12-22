#include "common.h"
extern u16 D_80109304_selmenu2[][2];
extern char D_80109A98_selmenu2[];
extern char D_80109AA4_selmenu2[];
extern char *D_8010936C_selmenu2[];
extern char *D_80109374_selmenu2[];
extern s16 D_80109B18_selmenu2;
extern s16 D_80109B1A_selmenu2;
extern s16 D_80109B1C_selmenu2;
extern u16 D_80109C8E_selmenu2;
extern u8 D_80109CF8_selmenu2[];

void func_80107DA4_selmenu2(omObjData *object);

typedef struct Selmenu2Se {
    /* 0x00 */ s16 seNo;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ s8 pitch;
} Selmenu2Se;
extern Selmenu2Se D_801092F0_selmenu2[];

extern GW_PLAYER D_80109B20_selmenu2[];

extern s32 fontcolor;

typedef struct Selmenu2Game {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ char unk01;
    /* 0x02 */ u8 mgNo;
    /* 0x03 */ char unk03[3];
    /* 0x06 */ s16 ovl;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ char *name;
} Selmenu2Game;
extern Selmenu2Game D_80108BE0_selmenu2[];
extern s16 D_80109B00_selmenu2;
extern s16 D_80109B02_selmenu2;

extern s16 D_800A12B0_main;
extern s16 D_80109C48_selmenu2[];
extern s16 D_80109C58_selmenu2[];
extern s16 D_80109C68_selmenu2[];
extern u8 D_80109C88_selmenu2;
extern s32 D_800A178C_main[][6];
extern s16 D_80109C8A_selmenu2;
extern s16 D_80109C8C_selmenu2;
extern s16 D_80109C90_selmenu2;
extern s16 D_80109C98_selmenu2[];
void func_8000B880_main(s16, f32, f32, f32);
extern s8 D_80109C80_selmenu2[];
extern s8 D_80109C84_selmenu2[];
extern u16 D_80109CFC_selmenu2[];
extern u16 D_80109D04_selmenu2[];
extern u16 D_80109D0C_selmenu2[];
void func_80047C0C_main(s32, s32);
void func_8010600C_selmenu2(void);
void func_801067B4_selmenu2(omObjData *obj);
void func_80105F74_selmenu2(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6);
void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, s32);
void func_8000BCC8_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);

void func_801059A0_selmenu2(void) {
    omObjData *obj;
    GW_PLAYER *p;
    s32 i;
    u16 slot;

    D_80109C88_selmenu2 = 0;
    _SetFlag(0x12);
    _ClearFlag(0xD);
    GwSystem.show_minigame_explanations = 0;
    if (D_800A12B0_main < 0x47) {
        for (i = 0; i < 4; i++) {
            GwPlayer[i].coin += GwPlayer[i].gameCoin;
            if (GwPlayer[i].coin >= 1000) {
                GwPlayer[i].coin = 999;
            }
            if (GwPlayer[i].coin < 0) {
                GwPlayer[i].coin = 0;
            }
            GwPlayer[i].gameCoin = 0;
        }
    }
    omInitObjMan(50, 0);
    func_80105F74_selmenu2(2300.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    HmfLightMaxSet(1);
    HmfLightColorSet(0, 0x80, 0x80, 0x80);
    HmfLightColorSet(1, 0x60, 0x60, 0x10);
    HmfLightDirSet(1, 100.0f, -100.0f, 100.0f);
    omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_8010600C_selmenu2);
    omAddObj(1, 0, 0, -1, func_801067B4_selmenu2);
    func_80047C0C_main(0, 0x20);
    obj = omAddObj(10, 1, 0x50, -1, NULL);
    for (i = 0; i < 8; i++) {
        D_80109C48_selmenu2[i] = func_8000B108_main(D_800A178C_main[i][0] | D_800A178C_main[i][1], 0x69D);
        HmfModelData[D_80109C48_selmenu2[i]].unk03 |= 2;
        func_8000B460_main(obj, 0, func_80017BB8_main(i, 0));
        D_80109C58_selmenu2[i] = obj->motion[0];
        func_8000B460_main(obj, 1, func_80017BB8_main(i, 0x2F));
        D_80109C68_selmenu2[i] = obj->motion[1];
    }
    omDelObj(obj);
    for (i = 0; i < 4; i++) {
        D_80109C84_selmenu2[i] = 0;
        D_80109C80_selmenu2[i] = 0;
    }
    D_80109C8A_selmenu2 = func_8000B838_main(0x10020);
    func_8000B880_main(D_80109C8A_selmenu2, 0.3f, 0.3f, 0.3f);
    for (i = 0; i < 35; i++) {
        slot = InitEspriteSlot(D_80109C8A_selmenu2, i % 6, 1);
        func_8000BB54_main(slot);
        func_8000BCC8_main(slot, 0xFFFF);
        func_8000BC48_main(slot, 0x4000);
        func_8000BBFC_main(slot, 0xFF);
        func_8000BBD4_main(slot, (i % 7) * 48, (i / 7) * 48);
    }
    D_80109C8C_selmenu2 = func_8000B838_main(10);
    D_80109C8E_selmenu2 = InitEspriteSlot(D_80109C8C_selmenu2, 0, 1);
    func_8000BB54_main(D_80109C8E_selmenu2);
    func_8000BBD4_main(D_80109C8E_selmenu2, 0x80, 0x80);
    func_8000BE5C_main(D_80109C8E_selmenu2, 0.25f, 0.25f);
    for (i = 0; i < 40; i++) {
        D_80109C98_selmenu2[i] = -1;
    }
    D_80109C90_selmenu2 = func_8000B838_main(12);
    for (i = 0; i < 4; i++) {
        D_80109D04_selmenu2[i] = 0;
        D_80109D0C_selmenu2[i] = 0;
        D_80109CFC_selmenu2[i] = 0;
    }
    WipeCreateIn(0xFF, 16);
    HuAudSeqPlay((u8)(rand8() % 9));
    for (i = 0; i < 4; i++) {
        p = &GwPlayer[i];
        p->gamePrize = -1;
        p->coinPrize = -1;
        p->stats.prize.hatenaPrize = 0;
        p->stats.prize.redPrize = 0;
        p->stats.prize.bluePrize = 0;
        p->stats.prize.eventPrize = 0;
        p->stats.prize.kupaPrize = 0;
        p->stats.prize.battlePrize = 0;
        p->stats.prize.itemPrize = 0;
        p->stats.prize.bankPrize = 0;
        p->star = 5;
    }
    GwSystem.bank_coins = 0;
}

void func_80105F74_selmenu2(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6) {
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

void func_8010600C_selmenu2(void) {
    s32 i;
    s32 t;
    s8 x;
    s8 y;

    for (i = 0; i < 4; i++) {
        D_80109CF8_selmenu2[i] = 0;
        if (!CheckControllerRead(i) || WipeStatGet() == 1) {
            continue;
        }
        x = D_800CBB6E_main[i];
        y = D_800D20A1_main[i];
        if (D_800D5558_main[i] & 0x808) {
            D_80109CF8_selmenu2[i] |= 1;
        }
        if (D_800D5558_main[i] & 0x404) {
            D_80109CF8_selmenu2[i] |= 2;
        }
        if (D_800D5558_main[i] & 0x202) {
            D_80109CF8_selmenu2[i] |= 4;
        }
        if (D_800D5558_main[i] & 0x101) {
            D_80109CF8_selmenu2[i] |= 8;
        }
        if (y < -10) {
            t = D_80109C84_selmenu2[i];
            if (t < 0) {
                t = -t;
            }
            if (t < 10) {
                D_80109CF8_selmenu2[i] |= 2;
            }
        }
        if (y > 10) {
            t = D_80109C84_selmenu2[i];
            if (t < 0) {
                t = -t;
            }
            if (t < 10) {
                D_80109CF8_selmenu2[i] |= 1;
            }
        }
        if (x < -10) {
            t = D_80109C80_selmenu2[i];
            if (t < 0) {
                t = -t;
            }
            if (t < 10) {
                D_80109CF8_selmenu2[i] |= 4;
            }
        }
        if (x > 10) {
            t = D_80109C80_selmenu2[i];
            if (t < 0) {
                t = -t;
            }
            if (t < 10) {
                D_80109CF8_selmenu2[i] |= 8;
            }
        }
        D_80109C80_selmenu2[i] = x;
        D_80109C84_selmenu2[i] = y;
        if (D_800D5558_main[i] & 0x2000) {
            D_80109CF8_selmenu2[i] |= 0x40;
        }
        if ((D_800CDA7C_main[i] & 0x808) || y > 10) {
            if (D_80109CFC_selmenu2[i] & 1) {
                D_80109D04_selmenu2[i]++;
                if (D_80109D04_selmenu2[i] >= 16) {
                    D_80109D04_selmenu2[i] = 15;
                }
            } else {
                D_80109D04_selmenu2[i] = 0;
            }
            if (D_80109CFC_selmenu2[i] != 1) {
                D_80109D0C_selmenu2[i] = 0;
                D_80109D04_selmenu2[i] = 0;
            }
            D_80109CFC_selmenu2[i] = 1;
            if (D_80109D04_selmenu2[i] == 15) {
                if (D_80109D0C_selmenu2[i] == 0) {
                    D_80109CF8_selmenu2[i] |= 1;
                    D_80109D0C_selmenu2[i] = 2;
                } else {
                    D_80109D0C_selmenu2[i]--;
                }
            }
        } else if ((D_800CDA7C_main[i] & 0x404) || y < -10) {
            if (D_80109CFC_selmenu2[i] & 2) {
                D_80109D04_selmenu2[i]++;
                if (D_80109D04_selmenu2[i] >= 16) {
                    D_80109D04_selmenu2[i] = 15;
                }
            } else {
                D_80109D04_selmenu2[i] = 0;
            }
            if (D_80109CFC_selmenu2[i] != 2) {
                D_80109D0C_selmenu2[i] = 0;
                D_80109D04_selmenu2[i] = 0;
            }
            D_80109CFC_selmenu2[i] = 2;
            if (D_80109D04_selmenu2[i] == 15) {
                if (D_80109D0C_selmenu2[i] == 0) {
                    D_80109CF8_selmenu2[i] |= 2;
                    D_80109D0C_selmenu2[i] = 2;
                } else {
                    D_80109D0C_selmenu2[i]--;
                }
            }
        } else if ((D_800CDA7C_main[i] & 0x202) || x < -10) {
            if (D_80109CFC_selmenu2[i] & 4) {
                D_80109D04_selmenu2[i]++;
                if (D_80109D04_selmenu2[i] >= 16) {
                    D_80109D04_selmenu2[i] = 15;
                }
            } else {
                D_80109D04_selmenu2[i] = 0;
            }
            if (D_80109CFC_selmenu2[i] != 4) {
                D_80109D0C_selmenu2[i] = 0;
                D_80109D04_selmenu2[i] = 0;
            }
            D_80109CFC_selmenu2[i] = 4;
            if (D_80109D04_selmenu2[i] == 15) {
                if (D_80109D0C_selmenu2[i] == 0) {
                    D_80109CF8_selmenu2[i] |= 4;
                    D_80109D0C_selmenu2[i] = 2;
                } else {
                    D_80109D0C_selmenu2[i]--;
                }
            }
        } else if ((D_800CDA7C_main[i] & 0x101) || x > 10) {
            if (D_80109CFC_selmenu2[i] & 8) {
                D_80109D04_selmenu2[i]++;
                if (D_80109D04_selmenu2[i] >= 16) {
                    D_80109D04_selmenu2[i] = 15;
                }
            } else {
                D_80109D04_selmenu2[i] = 0;
            }
            if (D_80109CFC_selmenu2[i] != 8) {
                D_80109D0C_selmenu2[i] = 0;
                D_80109D04_selmenu2[i] = 0;
            }
            D_80109CFC_selmenu2[i] = 8;
            if (D_80109D04_selmenu2[i] == 15) {
                if (D_80109D0C_selmenu2[i] == 0) {
                    D_80109CF8_selmenu2[i] |= 8;
                    D_80109D0C_selmenu2[i] = 2;
                } else {
                    D_80109D0C_selmenu2[i]--;
                }
            }
        } else {
            D_80109D04_selmenu2[i] = 0;
        }
        if (D_800D5558_main[i] & 0x8000) {
            D_80109CF8_selmenu2[i] |= 0x10;
        }
        if (D_800D5558_main[i] & 0x4000) {
            D_80109CF8_selmenu2[i] |= 0x20;
        }
        if (D_800D5558_main[i] & 0x1000) {
            D_80109CF8_selmenu2[i] |= 0x80;
        }
        if ((D_800CDA7C_main[i] & 0x30) == 0x30) {
            omOvlReturnEx(0);
            return;
        }
    }
}

extern s16 D_800A12B0_main;
extern u8 D_80109C3C_selmenu2[];
extern s16 D_80109C78_selmenu2[4];
extern u8 D_80109C38_selmenu2[];
extern f32 D_80109CE8_selmenu2[];
extern s16 D_80109B00_selmenu2;
extern s16 D_80109B02_selmenu2;
extern s16 D_80109B08_selmenu2[8];
extern s32 D_80108BE4_selmenu2[][4];
void func_801087E0_selmenu2(s32);
void func_80108990_selmenu2(void);

void func_80106A54_selmenu2(omObjData *);

void func_801067B4_selmenu2(omObjData *obj) {
    s32 i;
    s32 j;

    for (i = 0; i < 8; i++) {
        D_80109C3C_selmenu2[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        GwPlayer[i].chr = i;
        D_80109C78_selmenu2[i] = i;
        D_80109C38_selmenu2[i] = 0;
        D_80109CE8_selmenu2[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i)) {
            D_80109C3C_selmenu2[i] = 1;
        }
    }
    D_80109B00_selmenu2 = -1;
    for (i = 0; i < 8; i++) {
        for (j = 0; j < 10; j++) {
            if (D_80108BE0_selmenu2[i * 10 + j].unk00 != 1) {
                break;
            }
        }
        if (j == 10) {
            D_80109B08_selmenu2[i] = -1;
        } else {
            D_80109B08_selmenu2[i] = j;
        }
    }
    func_801087E0_selmenu2(1);
    if (D_800A12B0_main != 999) {
        for (i = 0; i < 80; i++) {
            if (D_80108BE4_selmenu2[i][0] == D_800A12B0_main) {
                D_80109B00_selmenu2 = i / 10;
                D_80109B02_selmenu2 = i % 10;
                D_80109B08_selmenu2[D_80109B00_selmenu2] = D_80109B02_selmenu2;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        D_80109B20_selmenu2[i] = GwPlayer[i];
    }
    func_80108990_selmenu2();
    obj->func = func_80106A54_selmenu2;
}

extern u8 D_801093B0_selmenu2;
extern char D_80109A8C_selmenu2[];
void func_80106D94_selmenu2(omObjData *);
void func_801078CC_selmenu2(void);
void func_80107D94_selmenu2(omObjData *);
void func_80108718_selmenu2(u16 index);
void func_80108764_selmenu2(s32 dir);
void func_80108910_selmenu2(u16 x, u16 y, char *str, u16 color, u16 shadow);

void func_80106A54_selmenu2(omObjData *obj) {
    Selmenu2Game *game;
    u16 *pal;
    s32 i;
    s32 x;

    rand8();
    game = &D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10];
    for (i = 0; i < 10; i++, game++) {
        sprintf(D_800D5218_main, game->name);
        x = strlen(D_800D5218_main);
        x = 0x40;
        pal = D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10 + i].unk00 == 0 ? D_80109304_selmenu2[0] : D_80109304_selmenu2[1];
        if (D_80109B02_selmenu2 == i) {
            func_80108910_selmenu2(x, (i + 10) * 9, D_800D5218_main, pal[1], pal[0]);
        } else {
            func_80108910_selmenu2(x, (i + 10) * 9, D_800D5218_main, pal[0], 0);
        }
    }
    sprintf(D_800D5218_main, D_80109A8C_selmenu2, D_80109B00_selmenu2 + 1, 8);
    func_80108910_selmenu2(0x80, 0x40, D_800D5218_main, 0xF, 7);
    func_8000BBD4_main(D_80109C8E_selmenu2, 0x3C, (D_80109B02_selmenu2 + 11) * 9 - 1);
    for (i = 0; i < 4; i++) {
        if (!CheckControllerRead(i)) {
            continue;
        }
        if ((D_80109CF8_selmenu2[i] & 0x90) && D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10 + D_80109B02_selmenu2].unk00 == 0) {
            if (D_801093B0_selmenu2 == 0) {
                omAddObj(2, 0, 0, -1, func_80107D94_selmenu2);
                D_801093B0_selmenu2 = 1;
                func_8000BB94_main(D_80109C8E_selmenu2);
                obj->func = func_801078CC_selmenu2;
                func_80108718_selmenu2(1);
            }
        } else if (D_80109CF8_selmenu2[i] & 1) {
            func_80108764_selmenu2(-1);
            func_80108990_selmenu2();
            func_80108718_selmenu2(0);
        } else if (D_80109CF8_selmenu2[i] & 2) {
            func_80108764_selmenu2(1);
            func_80108990_selmenu2();
            func_80108718_selmenu2(0);
        } else if (D_80109CF8_selmenu2[i] & 4) {
            func_801087E0_selmenu2(-1);
            func_80108990_selmenu2();
            func_80108718_selmenu2(4);
        } else if (D_80109CF8_selmenu2[i] & 8) {
            func_801087E0_selmenu2(1);
            func_80108990_selmenu2();
            func_80108718_selmenu2(4);
        } else if (D_80109CF8_selmenu2[i] & 0x40) {
            D_80109B18_selmenu2 = 0;
            D_80109B1A_selmenu2 = 0;
            D_80109B1C_selmenu2 = 0;
            obj->func = func_80106D94_selmenu2;
        }
    }
}

typedef struct Selmenu2Item {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ char *fmt;
} Selmenu2Item;

extern Selmenu2Item D_8010930C_selmenu2[];

void func_80106A54_selmenu2(omObjData *);
void func_80108A6C_selmenu2(void);
void func_80108B38_selmenu2(void);
void func_80108910_selmenu2(u16 x, u16 y, char *str, u16 color, u16 shadow);

void func_80106D94_selmenu2(omObjData *obj) {
    Selmenu2Item *item;
    s32 i;
    s32 j;
    u16 *pal;
    s32 x;
    s32 line;
    s32 y;

    rand8();
    sprintf(D_800D5218_main, D_80109A98_selmenu2);
    func_80108910_selmenu2(0x70, 0x40, D_800D5218_main, 0xF, 7);
    for (i = 0; i < 5; i++) {
        item = D_8010930C_selmenu2;
        if (i == 4) {
            sprintf(D_800D5218_main, D_80109AA4_selmenu2, GwSystem.current_board_index);
            pal = D_80109304_selmenu2[0];
            if (D_80109B1A_selmenu2 == i) {
                func_80108910_selmenu2(0x80, 0x50, D_800D5218_main, pal[1], pal[0]);
            } else {
                func_80108910_selmenu2(0x80, 0x50, D_800D5218_main, pal[0], 0);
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
                        sprintf(D_800D5218_main, item->fmt, D_80109B20_selmenu2[i].pad, D_8010936C_selmenu2[D_80109B20_selmenu2[i].stat & 1]);
                        break;
                    case 2:
                        sprintf(D_800D5218_main, item->fmt, D_80109B20_selmenu2[i].group);
                        break;
                    case 3:
                        sprintf(D_800D5218_main, item->fmt, D_80109374_selmenu2[D_80109B20_selmenu2[i].cpu_difficulty]);
                        break;
                    case 4:
                        sprintf(D_800D5218_main, item->fmt, D_80109B20_selmenu2[i].coin);
                        break;
                    case 5:
                        sprintf(D_800D5218_main, item->fmt, D_80109B20_selmenu2[i].pad);
                        break;
                }
                switch (D_80109B1C_selmenu2) {
                    case 0:
                        if (j == 0) {
                            pal = D_80109304_selmenu2[0];
                            if (i == D_80109B1A_selmenu2) {
                                func_80108910_selmenu2(x, y, D_800D5218_main, pal[1], pal[0]);
                            } else {
                                func_80108910_selmenu2(x, y, D_800D5218_main, pal[0], 0);
                            }
                        } else {
                            pal = D_80109304_selmenu2[1];
                            func_80108910_selmenu2(x, y, D_800D5218_main, pal[0], 0);
                        }
                        break;
                    case 1:
                        if (i == D_80109B1A_selmenu2) {
                            pal = D_80109304_selmenu2[0];
                            if (j == D_80109B18_selmenu2) {
                                func_80108910_selmenu2(x, y, D_800D5218_main, pal[1], pal[0]);
                            } else {
                                func_80108910_selmenu2(x, y, D_800D5218_main, pal[0], 0);
                            }
                        } else {
                            pal = D_80109304_selmenu2[1];
                            func_80108910_selmenu2(x, y, D_800D5218_main, pal[0], 0);
                        }
                        break;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i) && (D_80109CF8_selmenu2[i] & 0x40)) {
            obj->func = func_80106A54_selmenu2;
            return;
        }
    }
    for (i = 0; i < 4; i++) {
        if (!CheckControllerRead(i)) {
            continue;
        }
        switch (D_80109B1C_selmenu2) {
            case 0:
                if (D_80109B1A_selmenu2 < 2 && (D_80109CF8_selmenu2[i] & 1)) {
                    D_80109B1A_selmenu2 = 4;
                } else if (D_80109B1A_selmenu2 == 4 && (D_80109CF8_selmenu2[i] & 2)) {
                    D_80109B1A_selmenu2 = 0;
                } else if (D_80109B1A_selmenu2 == 4 && (D_80109CF8_selmenu2[i] & 4)) {
                    GwSystem.current_board_index--;
                    if (GwSystem.current_board_index < 0) {
                        GwSystem.current_board_index = 0;
                    }
                } else if (D_80109B1A_selmenu2 == 4 && (D_80109CF8_selmenu2[i] & 8)) {
                    GwSystem.current_board_index++;
                    if (GwSystem.current_board_index > 0) {
                        GwSystem.current_board_index = 0;
                    }
                } else if (D_80109B1A_selmenu2 != 4) {
                    if (D_80109CF8_selmenu2[i] & 0xC) {
                        D_80109B1A_selmenu2 ^= 1;
                    } else if (D_80109CF8_selmenu2[i] & 3) {
                        D_80109B1A_selmenu2 ^= 2;
                    }
                    if (D_80109CF8_selmenu2[i] & 0x20) {
                        obj->func = func_80106A54_selmenu2;
                        return;
                    }
                    if (D_80109CF8_selmenu2[i] & 0x10) {
                        D_80109B1C_selmenu2 = 1;
                        return;
                    }
                    if (D_80109CF8_selmenu2[i] & 0x80) {
                        func_80108A6C_selmenu2();
                        func_80108B38_selmenu2();
                    }
                }
                break;
            case 1:
                if (D_80109CF8_selmenu2[i] & 1) {
                    if (--D_80109B18_selmenu2 < 0) {
                        D_80109B18_selmenu2 = 5;
                    }
                } else if (D_80109CF8_selmenu2[i] & 2) {
                    if (++D_80109B18_selmenu2 >= 6) {
                        D_80109B18_selmenu2 = 0;
                    }
                }
                if (D_80109CF8_selmenu2[i] & 8) {
                    switch (D_80109B18_selmenu2) {
                        case 0:
                            break;
                        case 1:
                            D_80109B20_selmenu2[D_80109B1A_selmenu2].stat ^= 1;
                            break;
                        case 2:
                            if (++D_80109B20_selmenu2[D_80109B1A_selmenu2].group >= 4) {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].group = 0;
                            }
                            break;
                        case 3:
                            if (++D_80109B20_selmenu2[D_80109B1A_selmenu2].cpu_difficulty >= 4) {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].cpu_difficulty = 0;
                            }
                            break;
                        case 4:
                            if (++D_80109B20_selmenu2[D_80109B1A_selmenu2].coin >= 1000) {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].coin = 0;
                            }
                            break;
                        case 5:
                            if (++D_80109B20_selmenu2[D_80109B1A_selmenu2].pad == 4) {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].pad = 0;
                            }
                            break;
                    }
                } else if (D_80109CF8_selmenu2[i] & 4) {
                    switch (D_80109B18_selmenu2) {
                        case 0:
                            break;
                        case 1:
                            D_80109B20_selmenu2[D_80109B1A_selmenu2].stat ^= 1;
                            break;
                        case 2:
                            if (D_80109B20_selmenu2[D_80109B1A_selmenu2].group == 0) {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].group = 3;
                            } else {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].group--;
                            }
                            break;
                        case 3:
                            if (D_80109B20_selmenu2[D_80109B1A_selmenu2].cpu_difficulty == 0) {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].cpu_difficulty = 3;
                            } else {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].cpu_difficulty--;
                            }
                            break;
                        case 4:
                            if (--D_80109B20_selmenu2[D_80109B1A_selmenu2].coin < 0) {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].coin = 999;
                            }
                            break;
                        case 5:
                            if (--D_80109B20_selmenu2[D_80109B1A_selmenu2].pad == 0xFF) {
                                D_80109B20_selmenu2[D_80109B1A_selmenu2].pad = 3;
                            }
                            break;
                    }
                } else if (D_80109CF8_selmenu2[i] & 0x30) {
                    D_80109B1C_selmenu2 = 0;
                    D_80109B18_selmenu2 = 0;
                    return;
                } else if (D_80109CF8_selmenu2[i] & 0x80) {
                    switch (D_80109B18_selmenu2) {
                        case 2:
                            func_80108A6C_selmenu2();
                            break;
                        case 5:
                            func_80108B38_selmenu2();
                            break;
                    }
                }
                break;
        }
    }
    if (D_80109B1A_selmenu2 != 4) {
        x = (s16)(D_80109B1A_selmenu2 % 2) * 144;
        x += 40;
        y = ((D_80109B1A_selmenu2 / 2) * 7 + (line = D_80109B18_selmenu2 + 12) + 1) * 8;
    } else {
        x = 0x80;
        y = 0x58;
    }
    func_8000BBD4_main(D_80109C8E_selmenu2, x - 4, y);
}

extern s32 D_801093C0_selmenu2;
extern u16 D_801093C2_selmenu2[];
extern s32 D_801093C4_selmenu2;
extern s32 D_801093C8_selmenu2;
void func_8000BD08_main(u16, f32);
void func_8000BEAC_main(u16, s32, s32, s32);
s32 func_8000BE1C_main(u16);

void func_801078CC_selmenu2(void) {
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
    sprintf(D_800D5218_main, D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10 + D_80109B02_selmenu2].name);
    x = (320 - strlen(D_800D5218_main) * 8) / 2;
    y = (D_80109B02_selmenu2 + 10) * 9;
    if (y - D_801093C0_selmenu2 > 48) {
        if (--D_801093C8_selmenu2 == 0) {
            D_80109C98_selmenu2[D_801093C4_selmenu2] = InitEspriteSlot(D_80109C90_selmenu2, 0, 1);
            func_8000BC48_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 0x4000);
            func_8000BCC8_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 0x8000);
            func_8000BE5C_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 0.75f, 0.75f);
            func_8000BD08_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 8.0f);
            func_8000BBD4_main(D_80109C98_selmenu2[D_801093C4_selmenu2], x, y - D_801093C2_selmenu2[0] + b + 8);
            func_8000BEAC_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 0xFF, 0xFF, 0xBE);
            D_801093C4_selmenu2++;
            D_80109C98_selmenu2[D_801093C4_selmenu2] = InitEspriteSlot(D_80109C90_selmenu2, 0, 1);
            func_8000BC48_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 0x4000);
            func_8000BCC8_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 0x8000);
            func_8000BE5C_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 0.75f, 0.75f);
            func_8000BD08_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 8.0f);
            func_8000BBD4_main(D_80109C98_selmenu2[D_801093C4_selmenu2], x + strlen(D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10 + D_80109B02_selmenu2].name) * 8, y - D_801093C2_selmenu2[0] + b + 8);
            func_8000BEAC_main(D_80109C98_selmenu2[D_801093C4_selmenu2], 0xFF, 0xFF, 0xBE);
            D_801093C4_selmenu2++;
            D_801093C8_selmenu2 = 4;
        }
        D_801093C0_selmenu2 += 4;
        t = y - D_801093C0_selmenu2;
        if (t + a > y) {
            a = t + a - y;
        }
        t = y - D_801093C0_selmenu2;
        if (t + b > y) {
            b = t + b - y;
        }
        fontcolor = 9;
        print8(x, y - D_801093C2_selmenu2[0] + a, D_800D5218_main);
        fontcolor = 13;
        print8(x, y - D_801093C2_selmenu2[0] + b, D_800D5218_main);
    }
    for (i = 0; i < D_801093C4_selmenu2; i++) {
        if (D_80109C98_selmenu2[i] != -1 && (func_8000BE1C_main(D_80109C98_selmenu2[i]) & 6)) {
            func_8000C184_main(D_80109C98_selmenu2[i]);
            D_80109C98_selmenu2[i] = -1;
        }
    }
    x = (320 - strlen(D_800D5218_main) * 8) / 2;
    fontcolor = 7;
    print8(x + 1, y + 1 - D_801093C2_selmenu2[0], D_800D5218_main);
    fontcolor = 15;
    print8(x, y - D_801093C2_selmenu2[0], D_800D5218_main);
}

void func_80107D94_selmenu2(omObjData *arg0) {
    arg0->func = func_80107DA4_selmenu2;
}

typedef struct Selmenu2MgOvl {
    /* 0x00 */ s32 ovl;
    /* 0x04 */ char unk04[0x10];
} Selmenu2MgOvl;
extern Selmenu2MgOvl D_800A6D40_main[];
extern s16 D_800D1F28_main;
extern char *D_80109384_selmenu2[];
extern s16 gNumOfControllers;
void func_80108718_selmenu2(u16 index);
void func_80108A04_selmenu2(void);

void func_80107DA4_selmenu2(omObjData *object) {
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
    if (D_80109C88_selmenu2 == 1) {
        if (WipeStatGet() == 0) {
            HuAudSeqFadeOut(30);
            func_80108A04_selmenu2();
            GwSystem.minigame_index = D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10 + D_80109B02_selmenu2].mgNo;
            GwSystem.current_player_index = 0;
            D_800A12B0_main = D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10 + D_80109B02_selmenu2].ovl;
            if (D_800A12B0_main >= 0x47) {
                omOvlCallEx(D_800A12B0_main, 0, 0x84);
            } else if (D_800A6D44_main[GwSystem.minigame_index - 1].minigameType != 6) {
                omOvlCallEx(0x70, 0, 0x82);
            } else {
                omOvlCallEx(D_800A6D40_main[GwSystem.minigame_index - 1].ovl, 0, 0x94);
            }
        }
        return;
    }
    for (i = 0; i < 4; i++) {
        num += D_80109C38_selmenu2[i] == 1;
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
                    if (D_80109C3C_selmenu2[i] == 0) {
                        list[n++] = i;
                    }
                }
                if (n == 1) {
                    GwPlayer[pad[k]].chr = list[0];
                    D_80109C3C_selmenu2[list[0]] = 1;
                } else {
                    r = rand8();
                    r %= n;
                    GwPlayer[pad[k]].chr = list[r];
                    D_80109C3C_selmenu2[list[r]] = 1;
                }
            }
        }
        WipeColorSet(0, 0, 0);
        WipeCreateOut(0, 20);
        D_80109C88_selmenu2 = 1;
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
                    D_80109CF8_selmenu2[j] |= 0x10;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        if (CheckControllerRead(i) == 0) {
            sprintf(D_800D5218_main, "------");
            func_80108910_selmenu2(i * 56 + 56, 0x90, D_800D5218_main, 15, 7);
            continue;
        }
        func_8001C258_main(D_80109C48_selmenu2[GwPlayer[i].chr], 4, 0);
        Hu3DModelPosSet(D_80109C48_selmenu2[GwPlayer[i].chr], i * 420 - 650.0f - 60.0f + i * 40, -120.0f, 0.0f);
        Hu3DModelScaleSet(D_80109C48_selmenu2[GwPlayer[i].chr], 2.0f, 2.0f, 2.0f);
        if (D_80109C38_selmenu2[i] == 1) {
            D_80109CE8_selmenu2[i] = 0.0f;
        }
        Hu3DModelRotSet(D_80109C48_selmenu2[GwPlayer[i].chr], 0.0f, D_80109CE8_selmenu2[i], 0.0f);
        D_80109CE8_selmenu2[i] += 1.0f;
        if (D_80109CE8_selmenu2[i] >= 360.0f) {
            D_80109CE8_selmenu2[i] -= 360.0f;
        }
        shadow = D_80109C38_selmenu2[i] ? 15 : 12;
        do {
            color = shadow;
        } while (0);
        sprintf(D_800D5218_main, D_80109384_selmenu2[GwPlayer[i].chr]);
        func_80108910_selmenu2(i * 56 + 50 + i * 4, 0x90, D_800D5218_main, color, shadow - 8);
        if ((D_80109CF8_selmenu2[i] & 0x10) && D_80109C38_selmenu2[i] == 0) {
            D_80109C38_selmenu2[i] = 1;
            func_8001C5B4_main(D_80109C48_selmenu2[GwPlayer[i].chr], D_80109C68_selmenu2[GwPlayer[i].chr]);
            func_8001C814_main(D_80109C48_selmenu2[GwPlayer[i].chr], 1, 0);
            func_8001C814_main(D_80109C48_selmenu2[GwPlayer[i].chr], 2, 2);
            func_80108718_selmenu2(2);
        } else if (D_80109CF8_selmenu2[i] & 0x20) {
            if (D_80109C38_selmenu2[i] == 1) {
                D_80109C38_selmenu2[i] = 0;
                func_8001C5B4_main(D_80109C48_selmenu2[GwPlayer[i].chr], D_80109C58_selmenu2[GwPlayer[i].chr]);
                func_8001C814_main(D_80109C48_selmenu2[GwPlayer[i].chr], 1, 0);
                func_8001C814_main(D_80109C48_selmenu2[GwPlayer[i].chr], 2, 2);
                func_80108718_selmenu2(3);
            }
        }
        if (D_80109C38_selmenu2[i] == 0) {
            if (D_80109CF8_selmenu2[i] & 4) {
                chr = GwPlayer[i].chr - 1;
                func_80108718_selmenu2(0);
                while (TRUE) {
                    if (chr < 0) {
                        chr = 7;
                    }
                    if (D_80109C3C_selmenu2[chr] == 0) {
                        break;
                    }
                    chr--;
                }
            } else if (D_80109CF8_selmenu2[i] & 8) {
                chr = GwPlayer[i].chr + 1;
                func_80108718_selmenu2(0);
                while (TRUE) {
                    if (chr >= 8) {
                        chr = 0;
                    }
                    if (D_80109C3C_selmenu2[chr] == 0) {
                        break;
                    }
                    chr++;
                }
            } else {
                continue;
            }
            D_80109C3C_selmenu2[GwPlayer[i].chr] = 0;
            func_8001C258_main(D_80109C48_selmenu2[GwPlayer[i].chr], 4, 4);
            GwPlayer[i].chr = chr;
            D_80109C3C_selmenu2[GwPlayer[i].chr] = 1;
            D_80109CE8_selmenu2[i] = 0.0f;
        }
    }
}

void func_80108718_selmenu2(u16 index) {
    func_8004AAD0_main(HuAudFXPlay(D_801092F0_selmenu2[index].seNo), D_801092F0_selmenu2[index].pitch);
}

void func_80108764_selmenu2(s32 dir) {
    s16 col = D_80109B02_selmenu2;

    do {
        col += dir;
        if (col >= 10) {
            col = 0;
        } else if (col < 0) {
            col = 9;
        }
    } while (D_80108BE0_selmenu2[D_80109B00_selmenu2 * 10 + col].unk00 == 1);
    D_80109B02_selmenu2 = col;
}

void func_801087E0_selmenu2(s32 dir) {
    s16 old;
    s16 cat;
    u16 found;
    s32 i;

    found = 0;
    old = cat = D_80109B00_selmenu2;
    do {
        cat += dir;
        if (cat >= 8) {
            cat = 0;
        } else if (cat < 0) {
            cat = 7;
        }
        for (i = 0; i < 10; i++) {
            if ((u8)D_80108BE0_selmenu2[cat * 10 + i].unk00 == 0) {
                found = 1;
                break;
            }
        }
    } while (!found);
    D_80109B00_selmenu2 = cat;
    if (old == -1) {
        D_80109B02_selmenu2 = -1;
        func_80108764_selmenu2(1);
        D_80109B08_selmenu2[D_80109B00_selmenu2] = D_80109B02_selmenu2;
    } else {
        D_80109B08_selmenu2[old] = D_80109B02_selmenu2;
        D_80109B02_selmenu2 = D_80109B08_selmenu2[D_80109B00_selmenu2];
    }
}

void func_80108910_selmenu2(u16 x, u16 y, char *str, u16 color, u16 shadow) {
    fontcolor = shadow;
    print8(x + 1, y + 1, str);
    fontcolor = color;
    print8(x, y, str);
}

extern s16 D_80109B00_selmenu2;
extern s16 D_80109B02_selmenu2;
extern u8 D_80108BE1_selmenu2[][16];
extern u8 D_801090D0_selmenu2[][16];

void func_80108990_selmenu2(void) {
    u8 *groups = D_801090D0_selmenu2[D_80108BE1_selmenu2[D_80109B00_selmenu2 * 10 + D_80109B02_selmenu2][0]];
    GW_PLAYER *player = D_80109B20_selmenu2;

    (player++)->group = groups[0];
    (player++)->group = groups[1];
    (player++)->group = groups[2];
    player->group = groups[3];
}

void func_80108A04_selmenu2(void) {
    GW_PLAYER *src;
    GW_PLAYER *dst;
    s32 i;

    for (i = 0; i < 4; i++) {
        src = &D_80109B20_selmenu2[i];
        dst = &GwPlayer[i];
        dst->stat = src->stat;
        dst->group = src->group;
        dst->pad = src->pad;
        dst->cpu_difficulty = src->cpu_difficulty;
        dst->coin = src->coin;
    }
}

void func_80108A6C_selmenu2(void) {
    u8 groups[4];
    u8 used[4];
    s32 i;
    s32 r;

    for (i = 0; i < 4; i++) {
        groups[i] = D_80109B20_selmenu2[i].group;
        used[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        do {
            r = rand8() & 3;
        } while (used[r] == 1);
        used[r] = 1;
        D_80109B20_selmenu2[i].group = groups[r];
    }
}

void func_80108B38_selmenu2(void) {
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
        D_80109B20_selmenu2[i].pad = pad;
    }
}
