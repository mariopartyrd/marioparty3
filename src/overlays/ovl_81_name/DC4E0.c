#include "common.h"
#include "ovl_81.h"

extern struct Name81Point *D_801015BC_name_81[];

extern s16 D_80105440_name_81;
extern f32 D_80105424_name_81;
extern Vec2f D_80105428_name_81;
extern Vec2f D_80105430_name_81;

void func_800F6FE8_name_81(omObjData *obj);

typedef struct Name81Panel {
    /* 0x00 */ u8 flags;
    /* 0x01 */ s8 prevStars;
    /* 0x02 */ s16 prevCoins;
    /* 0x04 */ s16 group;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ s16 state;
    /* 0x0a */ char unk0A[2];
    /* 0x0c */ f32 x;
    /* 0x10 */ f32 y;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1c */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    f32 unk28;
    /* 0x2c */ omObjData *unk2C;
    /* 0x30 */ char unk30[4];
    /* 0x34 */ s16 numSpr;
    /* 0x36 */ char unk36[4];
    /* 0x3a */ s16 unk3A[11];
    /* 0x50 */ s16 unk50[11];
    /* 0x66 */ char unk66[4];
    /* 0x6a */ s8 unk6A;
    /* 0x6b */ s8 unk6B;
} Name81Panel; // sizeof 0x6C
extern Name81Panel D_80105630_name_81[];
extern omObjData *D_80105444_name_81[];

extern s32 D_801014E0_name_81;
extern s32 D_801014E4_name_81;
extern s16 D_80105420_name_81;
extern s16 D_80105422_name_81;

void func_800F7228_name_81(s32 playerIndex, s32 coinAmount, s32 arg2);

void func_800F37E0_name_81(s32 playerNo, s32 amount);

typedef struct Name81Point {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} Name81Point;
extern Name81Point D_801014E8_name_81[];
extern Name81Point D_801015A4_name_81[];
extern Name81Point D_801015B0_name_81[];
void func_800F6550_name_81(s32 playerNo, s16 x, s16 y);

void func_800F6408_name_81(s32 playerNo);
void func_800F6220_name_81(void);
extern Process *D_80105410_name_81;

void func_800F7458_name_81(s32 index, f32 x, f32 y);

extern s16 D_80105414_name_81[];

void func_800F6110_name_81(void);
extern s32 D_801015E0_name_81[];
void func_800F628C_name_81(s32);
void func_800F4F20_name_81(void);

extern s8 D_80101660_name_81[][3];

extern s8 D_80101660_name_81[][3];

extern s32 D_80101620_name_81[];

extern Vec2f D_80105438_name_81;
void func_800F4710_name_81(s32 playerNo);

extern Name81Point *D_80101650_name_81[];
extern u8 D_801015C4_name_81[];

void func_800F4710_name_81(s32 playerNo) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerNo);
    Name81Panel *panel = &D_80105630_name_81[playerNo];
    u8 digits[3];
    s32 numDigits;
    s32 i;

    if (D_801014E0_name_81 != 0) {
        if (panel->prevCoins != GwPlayer[playerNo].coin) {
            digits[0] = GwPlayer[playerNo].coin / 100;
            digits[1] = GwPlayer[playerNo].coin / 10 % 10;
            digits[2] = GwPlayer[playerNo].coin % 10;
            numDigits = (digits[0] != 0 || digits[1] != 0) ? (digits[0] != 0 ? 3 : 2) : 1;
            if (numDigits == 1) {
                HuSprAttrSet(panel->group, 5, 0x8000);
                digits[1] = digits[2];
            } else {
                HuSprAttrReset(panel->group, 5, 0x8000);
            }
            if (digits[0] == 0) {
                digits[0] = 10;
            }
            for (i = 0; i < 3; i++) {
                func_80055140_main(panel->group, i + 3, digits[i], 0);
                func_800550F4_main(panel->group, i + 3, 1);
            }
            panel->prevCoins = GwPlayer[playerNo].coin;
        }
        if (panel->prevStars != GwPlayer[playerNo].star) {
            if (GwPlayer[playerNo].star >= 5) {
                func_80055140_main(panel->group, 2, 5, 0);
            } else {
                func_80055140_main(panel->group, 2, GwPlayer[playerNo].star, 0);
            }
            func_800550F4_main(panel->group, 2, 1);
            panel->prevStars = GwPlayer[playerNo].star;
        }
        if (player->stats.partners.frontID != -1) {
            func_80055140_main(panel->group, 0xC, player->stats.partners.frontHp, 0);
            func_80055140_main(panel->group, 0xD, player->stats.partners.frontPower, 0);
            func_80055140_main(panel->group, 0xE, 0xC, 0);
            if (player->stats.partners.frontCost >= 10) {
                func_80055140_main(panel->group, 0xF, (s8)(player->stats.partners.frontCost / 10), 0);
                func_80055140_main(panel->group, 0x10, (s8)(player->stats.partners.frontCost % 10), 0);
                if (panel->unk6A != player->stats.partners.frontCost && D_801014E4_name_81 != 0) {
                    for (i = 0; i < 3; i++) {
                        func_80054904_main(panel->group, i + 0xE, D_801015A4_name_81[i].x, -D_801015A4_name_81[i].y);
                    }
                }
            } else {
                func_80055140_main(panel->group, 0xF, player->stats.partners.frontCost, 0);
                HuSprAttrSet(panel->group, 0x10, 0x8000);
                if (panel->unk6A != player->stats.partners.frontCost && D_801014E4_name_81 != 0) {
                    for (i = 0; i < 3; i++) {
                        func_80054904_main(panel->group, i + 0xE, D_801015B0_name_81[i].x, -D_801015B0_name_81[i].y);
                    }
                }
            }
            panel->unk6A = player->stats.partners.frontCost;
            for (i = 5; i < 10; i++) {
                func_800550F4_main(panel->group, i + 7, 1);
            }
        }
        if (player->stats.partners.backID != -1) {
            func_80055140_main(panel->group, 0x17, player->stats.partners.backHp, 0);
            func_80055140_main(panel->group, 0x18, player->stats.partners.backPower, 0);
            func_80055140_main(panel->group, 0x19, 0xC, 0);
            if (player->stats.partners.backCost >= 10) {
                func_80055140_main(panel->group, 0x1A, (s8)(player->stats.partners.backCost / 10), 0);
                func_80055140_main(panel->group, 0x1B, (s8)(player->stats.partners.backCost % 10), 0);
                if (panel->unk6B != player->stats.partners.backCost && D_801014E4_name_81 != 0) {
                    for (i = 0; i < 3; i++) {
                        func_80054904_main(panel->group, i + 0x19, D_801015A4_name_81[i].x, D_801015A4_name_81[i].y);
                    }
                }
            } else {
                func_80055140_main(panel->group, 0x1A, player->stats.partners.backCost, 0);
                HuSprAttrSet(panel->group, 0x1B, 0x8000);
                if (panel->unk6B != player->stats.partners.backCost && D_801014E4_name_81 != 0) {
                    for (i = 0; i < 3; i++) {
                        func_80054904_main(panel->group, i + 0x19, D_801015B0_name_81[i].x, D_801015B0_name_81[i].y);
                    }
                }
            }
            panel->unk6B = player->stats.partners.backCost;
            for (i = 5; i < 10; i++) {
                func_800550F4_main(panel->group, i + 0x12, 1);
            }
        }
    }
    if (player->stats.prize.hatenaPrize == 2) {
        HuSprAttrReset(panel->group, 0x11, 0x8000);
    } else {
        HuSprAttrSet(panel->group, 0x11, 0x8000);
    }
    if (player->stats.prize.redPrize == 2) {
        HuSprAttrReset(panel->group, 0x1C, 0x8000);
    } else {
        HuSprAttrSet(panel->group, 0x1C, 0x8000);
    }
}

void func_800F4E90_name_81(void) {
    Name81Panel *panel;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        panel = &D_80105630_name_81[i];
        for (j = 0; j < 29; j++) {
            HuSprAttrSet(panel->group, j, 0x8000);
        }
    }
}

void func_800F4F20_name_81(void) {
    Name81Panel *panel;
    s32 i;
    s32 j;

    while (TRUE) {
        if (HmfPauseF == 0) {
            for (i = 0; i < 2; i++) {
                panel = &D_80105630_name_81[i];
                if (panel->flags & 1) {
                    for (j = 0; j < 29; j++) {
                        HuSprAttrSet(panel->group, j, 0x8000);
                    }
                    continue;
                }
                for (j = 0; j < 29; j++) {
                    if (j >= 7 && j < 18) {
                        if (GwPlayer[i].stats.partners.frontID != -1) {
                            goto show;
                        }
                    } else if (j >= 18 && j < 29) {
                        if (GwPlayer[i].stats.partners.backID != -1) {
                            goto show;
                        }
                    } else {
                        switch (j) {
                            case 6:
                                if (GwPlayer[i].stat & 1) {
                                    goto show;
                                }
                                break;
                            case 5:
                                if (GwPlayer[i].coin >= 10) {
                                    goto show;
                                }
                                break;
                            default:
                                goto show;
                        }
                    }
                    continue;
                show:
                    HuSprAttrReset(panel->group, j, 0x8000);
                }
                func_800F4710_name_81(i);
                if (panel->state > 0) {
                    panel->state--;
                    panel->x += panel->unk1C;
                    panel->y += panel->unk20;
                    panel->unk1C += panel->unk24;
                    panel->unk20 += panel->unk28;
                } else if (panel->state == -1) {
                    panel->state = -2;
                } else if (panel->state != -2) {
                    panel->x = panel->unk14;
                    panel->y = panel->unk18;
                    panel->state = -1;
                }
                func_80054904_main(panel->group, 0, (s32)(panel->x + 0.5f) + 0x30, (s32)(panel->y + 0.5f) + 0x18);
            }
            if (D_80105420_name_81 != -1) {
                D_80105424_name_81 -= 1.0f;
                if (D_80105424_name_81 < 1.0f) {
                    D_80105424_name_81 = 1.0f;
                }
                HuSprScaleSet(D_80105420_name_81, 0, D_80105424_name_81, D_80105424_name_81);
                if (D_80105440_name_81 > 0) {
                    D_80105440_name_81--;
                    D_80105428_name_81.x += D_80105430_name_81.x;
                    D_80105428_name_81.y += D_80105430_name_81.y;
                    D_80105430_name_81.x += D_80105438_name_81.x;
                    D_80105430_name_81.y += D_80105438_name_81.y;
                    func_80054904_main(D_80105420_name_81, 0, D_80105428_name_81.x, D_80105428_name_81.y);
                }
            }
        }
        HuPrcVSleep();
    }
}

void func_800F52B8_name_81(s32 playerNo) {
    s16 group;

    group = D_80105630_name_81[playerNo].group;
    func_80055024_main(group, 1, D_80105414_name_81[playerNo + 1], 0);
    func_800550F4_main(group, 1, 0);
    HuSprPriSet(group, 1, ((playerNo * 5) + 0x4790));
    HuSprAttrSet(group, 1, 0);
    func_80054904_main(group, 1, D_801015BC_name_81[playerNo][1].x, D_801015BC_name_81[playerNo][1].y);
    if (playerNo != 0 && GwPlayer[playerNo].chr != 1 && GwPlayer[playerNo].chr != 6) {
        HuSprAttrSet(group, 1, 1);
    }
}

void func_800F53C4_name_81(s32 playerNo) {
    s16 group = D_80105630_name_81[playerNo].group;

    func_80055024_main(group, 2, D_80105414_name_81[3], 0);
    HuSprPriSet(group, 2, (playerNo * 5) + 0x4790);
    HuSprAttrSet(group, 2, 0);
    func_800552DC_main(group, 2, 0.0f);
    func_80054904_main(group, 2, D_801015BC_name_81[playerNo][2].x, D_801015BC_name_81[playerNo][2].y);
    func_800550B4_main(group, 2, 0.0f);
    func_80055458_main(group, 2, 0x100);
}

void func_800F54A4_name_81(s32 arg0) {
    Name81Panel *panel = &D_80105630_name_81[arg0];
    s16 group;
    void *data;
    s32 i;

    panel->prevCoins = -1;
    panel->prevStars = -1;
    data = DataRead(0x1300CF);
    panel->numSpr = func_80055810_main(data);
    group = panel->group;
    for (i = 0; i < 3; i++) {
        func_80055024_main(group, i + 3, panel->numSpr, 0);
        func_800550F4_main(group, i + 3, 1);
        func_80055140_main(group, i + 3, 0xA, 0);
        HuSprPriSet(group, i + 3, (arg0 * 5) + 0x4790);
        HuSprAttrSet(group, i + 3, 0);
        func_80054904_main(group, i + 3, D_801015BC_name_81[arg0][i + 3].x, D_801015BC_name_81[arg0][i + 3].y);
    }
    DataClose(data);
}

void func_800F55FC_name_81(s32 playerNo) {
    Name81Panel *panel = &D_80105630_name_81[playerNo];
    s16 group = HuSprGrpCreate(0x1D, 2);

    panel->group = group;
    func_80055024_main(group, 0, D_80105414_name_81[0], 0);
    HuSprPriSet(group, 0, ((playerNo * 5) + 0x4790));
    HuSprAttrSet(group, 0, 0);
    func_80054904_main(group, 0, 0, 0);
}

void func_800F56C0_name_81(s32 playerNo) {
    s16 group;

    group = D_80105630_name_81[playerNo].group;
    func_80055024_main(group, 6, D_80105414_name_81[5], 0);
    func_800550F4_main(group, 6, 0);
    HuSprPriSet(group, 6, ((playerNo * 5) + 0x478E));
    HuSprAttrSet(group, 6, 0);
    func_80054904_main(group, 6, D_801015BC_name_81[playerNo][6].x, D_801015BC_name_81[playerNo][6].y);
    if (!(GwPlayer[playerNo].stat & 1)) {
        HuSprAttrSet(group, 6, 0x8000);
    }
}

void func_800F57B0_name_81(s32 player) {
    Name81Panel *panel;
    s32 i;

    if (MBDGetPlayerStruct(player)->stats.partners.frontID == -1) {
        panel = &D_80105630_name_81[player];
        for (i = 0; i < 11; i++) {
            HuSprAttrSet(panel->group, i + 7, 0x8000);
        }
    }
}

void func_800F5834_name_81(s32 playerNo, s32 id, s16 *sprites, s32 base) {
    s32 files[11] = { 0x1300D5, 0, 0x1300D2, 0x1300D3, 0x1300D4, 0x1300CF, 0x1300CF, 0x1300D0, 0x1300D0, 0x1300D0, 0x1300F6 };
    s16 group = D_80105630_name_81[playerNo].group;
    void *data;
    s32 i;

    for (i = 0; i < 11; i++) {
        if (i == 1) {
            if (playerNo != 0) {
                HuSprAttrSet(group, base + i, 1);
            } else {
                HuSprAttrReset(group, base + i, 1);
            }
            data = DataRead(D_80101620_name_81[id]);
            if (sprites[i] != -1) {
                HuSprKill(sprites[i]);
            }
            sprites[i] = func_80055810_main(data);
            DataClose(data);
        } else if (sprites[i] == -1) {
            data = DataRead(files[i]);
            sprites[i] = func_80055810_main(data);
            DataClose(data);
        }
        func_80055024_main(group, base + i, sprites[i], 0);
        func_800550F4_main(group, base + i, 1);
        if (i == 0) {
            HuSprPriSet(group, base + i, playerNo * 5 + 0x4793);
        } else {
            HuSprPriSet(group, base + i, playerNo * 5 + 0x4792);
        }
        HuSprAttrReset(group, base + i, 0x8000);
        func_80054904_main(group, base + i, D_801015BC_name_81[playerNo][base + i].x, D_801015BC_name_81[playerNo][base + i].y);
        if (i == 0) {
            HuSprAttrSet(group, base + i, 0x1000);
            func_80055458_main(group, base + i, 0xA4);
        } else if (i == 10) {
            HuSprAttrSet(group, base + i, 0x1000);
        } else {
            HuSprAttrSet(group, base + i, 0);
        }
        if (i == 10) {
            HuSprAttrSet(group, base + i, 0x8000);
            func_80055420_main(group, base + i, 0, 0xFF, 0);
            func_80055458_main(group, base + i, 0xC0);
        }
    }
}

void func_800F57B0_name_81(s32 player);

void func_800F5BB4_name_81(s32 player) {
    GW_PLAYER *gp = MBDGetPlayerStruct(player);
    s16 group;
    s32 i;

    func_800F57B0_name_81(player);
    if (gp->stats.prize.gamblePrize == -1) {
        return;
    }
    D_80105630_name_81[player].unk6A = -1;
    func_800F5834_name_81(player, gp->stats.prize.gamblePrize, D_80105630_name_81[player].unk3A, 7);
    group = D_80105630_name_81[player].group;
    func_80055140_main(group, 0xC, gp->stats.prize.bluePrize, 0);
    func_80055140_main(group, 0xD, gp->stats.prize.itemPrize, 0);
    func_80055140_main(group, 0xE, 0xC, 0);
    if (gp->stats.prize.kupaPrize >= 10) {
        func_80055140_main(group, 0xF, (s8)(gp->stats.prize.kupaPrize / 10), 0);
        func_80055140_main(group, 0x10, (s8)(gp->stats.prize.kupaPrize % 10), 0);
        for (i = 0; i < 3; i++) {
            func_80054904_main(group, i + 0xE, D_801015A4_name_81[i].x, -D_801015A4_name_81[i].y);
        }
    } else {
        func_80055140_main(group, 0xF, gp->stats.prize.kupaPrize, 0);
        HuSprAttrSet(group, 0x10, 0x8000);
        for (i = 0; i < 3; i++) {
            func_80054904_main(group, i + 0xE, D_801015B0_name_81[i].x, -D_801015B0_name_81[i].y);
        }
    }
}

void func_800F5E2C_name_81(s32 player) {
    Name81Panel *panel;
    s32 i;

    if (MBDGetPlayerStruct(player)->stats.partners.backID == -1) {
        panel = &D_80105630_name_81[player];
        for (i = 0; i < 11; i++) {
            HuSprAttrSet(panel->group, i + 18, 0x8000);
        }
    }
}

void func_800F5834_name_81(s32, s32, s16 *, s32);

void func_800F5EB0_name_81(s32 player) {
    GW_PLAYER *gp = MBDGetPlayerStruct(player);
    s16 group;
    s32 i;

    func_800F5E2C_name_81(player);
    if (gp->stats.partners.backID == -1) {
        return;
    }
    D_80105630_name_81[player].unk6B = -1;
    func_800F5834_name_81(player, gp->stats.partners.backID, D_80105630_name_81[player].unk50, 0x12);
    group = D_80105630_name_81[player].group;
    func_80055140_main(group, 0x17, gp->stats.partners.backHp, 0);
    func_80055140_main(group, 0x18, gp->stats.partners.backPower, 0);
    func_80055140_main(group, 0x19, 0xC, 0);
    if (gp->stats.partners.backCost >= 10) {
        func_80055140_main(group, 0x1A, (s8)(gp->stats.partners.backCost / 10), 0);
        func_80055140_main(group, 0x1B, (s8)(gp->stats.partners.backCost % 10), 0);
        for (i = 0; i < 3; i++) {
            func_80054904_main(group, i + 0x19, D_801015A4_name_81[i].x, D_801015A4_name_81[i].y);
        }
    } else {
        func_80055140_main(group, 0x1A, gp->stats.partners.backCost, 0);
        HuSprAttrSet(group, 0x1B, 0x8000);
        for (i = 0; i < 3; i++) {
            func_80054904_main(group, i + 0x19, D_801015B0_name_81[i].x, D_801015B0_name_81[i].y);
        }
    }
}

void func_800F6110_name_81(void) {
    s16 *sprites = D_80105414_name_81;
    void *data;
    s32 i;

    data = DataRead(0x1300D6);
    sprites[0] = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 2; i++) {
        data = DataRead(D_801015E0_name_81[i * 8 + GwPlayer[i].chr]);
        sprites[i + 1] = func_80055810_main(data);
        DataClose(data);
    }
    data = DataRead(0x1300D7);
    sprites[3] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x1300D1);
    sprites[5] = func_80055810_main(data);
    DataClose(data);
}

void func_800F6220_name_81(void) {
    s16 *sprites = D_80105414_name_81;
    s32 i;

    HuSprKill(sprites[0]);
    for (i = 0; i < 2; i++) {
        HuSprKill(sprites[i + 1]);
    }
    HuSprKill(sprites[3]);
    HuSprKill(sprites[5]);
}

void func_800F4710_name_81(s32 playerNo);

void func_800F628C_name_81(s32 playerNo) {
    Name81Panel *panel = &D_80105630_name_81[playerNo];
    s32 i;

    panel->flags = 0;
    panel->prevCoins = -1;
    panel->prevStars = -1;
    func_800F55FC_name_81(playerNo);
    func_800F6550_name_81(playerNo, D_801014E8_name_81[playerNo].x, D_801014E8_name_81[playerNo].y);
    func_800F52B8_name_81(playerNo);
    func_800F53C4_name_81(playerNo);
    func_800F54A4_name_81(playerNo);
    func_800F56C0_name_81(playerNo);
    for (i = 0; i < 11; i++) {
        panel->unk3A[i] = -1;
        panel->unk50[i] = -1;
    }
    panel->unk6A = -1;
    panel->unk6B = -1;
    func_800F5BB4_name_81(playerNo);
    func_800F5EB0_name_81(playerNo);
    func_800F4710_name_81(playerNo);
    D_80105444_name_81[playerNo] = NULL;
    panel->unk2C = NULL;
}

void func_800F6390_name_81(void) {
    s32 i;

    func_800F6110_name_81();
    for (i = 0; i < 2; i++) {
        func_800F628C_name_81(i);
    }
    D_80105410_name_81 = omAddPrcObj(func_800F4F20_name_81, 0, 0x2000, 0);
    omPrcSetStatBit(D_80105410_name_81, 0x80);
    D_80105420_name_81 = D_80105422_name_81 = -1;
}

void func_800F6408_name_81(s32 playerNo) {
    Name81Panel *panel = &D_80105630_name_81[playerNo];
    s32 i;

    HuSprKill(panel->numSpr);
    HuSprGrpKill(panel->group);
    for (i = 0; i < 11; i++) {
        if (panel->unk3A[i] != -1) {
            HuSprKill(panel->unk3A[i]);
        }
        if (panel->unk50[i] != -1) {
            HuSprKill(panel->unk50[i]);
        }
    }
    if (panel->unk2C != NULL) {
        omDelObj(panel->unk2C);
        panel->unk2C = NULL;
    }
    if (D_80105444_name_81[playerNo] != NULL) {
        omDelObj(D_80105444_name_81[playerNo]);
        D_80105444_name_81[playerNo] = NULL;
    }
}

void func_800F64FC_name_81(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_800F6408_name_81(i);
    }
    func_800F6220_name_81();
    HuPrcKill(D_80105410_name_81);
    func_800F6F84_name_81();
}

void func_800F6550_name_81(s32 playerNo, s16 x, s16 y) {
    Name81Panel *panel = &D_80105630_name_81[playerNo];

    panel->unk14 = x;
    panel->x = x;
    panel->unk18 = y;
    panel->y = y;
    panel->unk1C = panel->unk20 = 0;
    panel->state = -2;
    func_80054904_main(panel->group, 0, x + 48, y + 24);
}

void func_800F6600_name_81(s32 index, s16 *x, s16 *y) {
    Name81Panel *panel = &D_80105630_name_81[index];

    *x = panel->x;
    *y = panel->y;
}

void func_800F664C_name_81(s32 arg0, s32 row) {
    func_800F6550_name_81(arg0, D_801014E8_name_81[row * 2 + arg0].x, D_801014E8_name_81[row * 2 + arg0].y);
}

void func_800F6688_name_81(s32 arg0, s32 index) {
    func_800F6550_name_81(arg0, D_801014E8_name_81[index].x, D_801014E8_name_81[index].y);
}

s32 func_800F66BC_name_81(s32 type) {
    u8 order[4];
    u8 teamA[4];
    u8 teamB[4];
    Name81Panel *panel;
    u8 numA = 0;
    u8 numB = 0;
    u8 rank;
    s32 i;

    if (type == 2) {
        for (i = 0; i < 3; i++) {
            teamA[i] = i;
        }
        numA = 3;
        numB = 0;
        rank = 0;
        for (i = 0; i < numA; i++) {
            order[teamA[i]] = rank++;
        }
    }
    for (i = 0; i < 2; i++) {
        panel = &D_80105630_name_81[i];
        if (type >= 8 && type < 10 && i != type - 8) {
            continue;
        }
        if (type >= 10 && type < 12 && i != type - 10) {
            continue;
        }
        if (type >= 12 && type < 14 && i != type - 12) {
            continue;
        }
        switch (type) {
            case 0:
            case 8:
            case 9:
                func_800F6550_name_81(i, D_801014E8_name_81[i + 2].x, D_801014E8_name_81[i + 2].y);
                break;
        }
        panel->state = 19;
        switch (type) {
            case 14:
            case 15:
                panel->state = 5;
                goto setTarget;
            case 6:
            case 7:
                panel->state = 15;
            case 0:
            case 1:
            case 3:
            case 4:
            case 8:
            case 9:
            setTarget:
                panel->unk14 = D_801014E8_name_81[D_801015C4_name_81[type] + i].x;
                panel->unk18 = D_801014E8_name_81[D_801015C4_name_81[type] + i].y;
                break;
            case 2:
                panel->unk14 = D_80101650_name_81[numA][order[i]].x;
                panel->unk18 = D_80101650_name_81[numA][order[i]].y;
                panel->state = 9;
                break;
            case 5:
                if (panel->x >= 160.0f) {
                    panel->unk14 = panel->x + 1920.0f;
                } else {
                    panel->unk14 = panel->x - 1920.0f;
                }
                panel->unk18 = panel->y;
                panel->state = 19;
                break;
            case 10:
            case 11:
            case 12:
            case 13:
                panel->unk14 = D_801014E8_name_81[D_801015C4_name_81[type] + i].x;
                panel->unk18 = panel->y;
                break;
        }
        panel->unk1C = panel->unk24 = (panel->unk14 - panel->x) * 2.0f / ((panel->state + 1) * (panel->state + 1));
        panel->unk20 = panel->unk28 = (panel->unk18 - panel->y) * 2.0f / ((panel->state + 1) * (panel->state + 1));
        if (type == 5) {
            D_80105430_name_81.x = D_80105438_name_81.x = 0.0f;
            D_80105430_name_81.y = D_80105438_name_81.y = 2.0f;
            D_80105440_name_81 = panel->state;
        }
    }
    if (type == 2 && numA != 5) {
        if (numA == 4 || numA == 0) {
            for (i = 0; i < 2; i++) {
                GwPlayer[i].group = i;
            }
        } else if (numA == 3) {
            for (i = 0; i < numA; i++) {
                GwPlayer[teamA[i]].group = 1;
            }
            for (i = 0; i < numB; i++) {
                GwPlayer[teamB[i]].group = 0;
            }
        } else {
            for (i = 0; i < numA; i++) {
                GwPlayer[teamA[i]].group = 0;
            }
            for (i = 0; i < numB; i++) {
                GwPlayer[teamB[i]].group = 1;
            }
        }
    }
    if (type >= 6 && type < 8) {
        for (i = 0; i < 2; i++) {
            if (i == type - 6) {
                GwPlayer[i].group = 0;
            } else {
                GwPlayer[i].group = 1;
            }
        }
    }
    return 0;
}

s32 func_800F6CA0_name_81(void) {
    s32 result = 0;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (D_80105630_name_81[i].state != -2) {
            result = 1;
        }
    }
    return result;
}

void func_800F6CEC_name_81(void) {
    void *temp_s0;

    if (D_80105420_name_81 == -1) {
        D_80105420_name_81 = HuSprGrpCreate(1, 0);
        temp_s0 = DataRead(0x130115);
        D_80105428_name_81.y = 158.0f;
        D_80105422_name_81 = func_80055810_main(temp_s0);
        DataClose(temp_s0);
        func_80055024_main(D_80105420_name_81, 0, D_80105422_name_81, 0);
        HuSprPriSet(D_80105420_name_81, 0, 0x4780);
        HuSprAttrSet(D_80105420_name_81, 0, 0x1000);
        func_80054904_main(D_80105420_name_81, 0, 0xA0, D_80105428_name_81.y);
        HuSprScaleSet(D_80105420_name_81, 0, 0.0f, 0.0f);
        D_80105424_name_81 = 10.0f;
        D_80105428_name_81.x = 160.0f;
        D_80105430_name_81.x = D_80105430_name_81.y = 0.0f;

        D_80105440_name_81 = 0;
    }
}

void func_800F6E3C_name_81(f32 arg0, f32 arg1) {
    void *temp_s0;

    if (D_80105420_name_81 == -1) {
        D_80105420_name_81 = HuSprGrpCreate(1, 5);
        temp_s0 = DataRead(0x130261);
        D_80105428_name_81.y = arg1;
        D_80105422_name_81 = func_80055810_main(temp_s0);
        DataClose(temp_s0);
        func_80055024_main(D_80105420_name_81, 0, D_80105422_name_81, 0);
        HuSprPriSet(D_80105420_name_81, 0, 0x4780);
        HuSprAttrSet(D_80105420_name_81, 0, 0x1000);
        func_80054904_main(D_80105420_name_81, 0, 0xA0, D_80105428_name_81.y);
        HuSprScaleSet(D_80105420_name_81, 0, 0.0f, 0.0f);
        D_80105424_name_81 = 0.0f;
        D_80105428_name_81.x = arg0;
        D_80105430_name_81.x = D_80105430_name_81.y = 0.0f;
        D_80105440_name_81 = 0;
    }
}

void func_800F6F84_name_81(void) {
    if (D_80105420_name_81 != -1) {
        HuSprGrpKill(D_80105420_name_81);
        D_80105420_name_81 = -1;
    }
    if (D_80105422_name_81 != -1) {
        HuSprKill(D_80105422_name_81);
        D_80105422_name_81 = -1;
    }
}

void func_800F6FE8_name_81(omObjData *obj) {
    s32 var_s1 = 0;

    while (obj->scale.y <= 0.0f) {
        if (obj->trans.x > 0.0f) {
            func_800F37E0_name_81(obj->work[0], 1);
            if (((obj->work[3] != 0) & (var_s1 == 0)) && (obj->scale.z >= 3.0f)) {
                HuAudFXPlay(0x106);
                var_s1 = 1;
                obj->scale.z -= 3.0f;
            }
            obj->trans.x -= 1.0f;

        } else {
            func_800F37E0_name_81(obj->work[0], -1);
            obj->trans.x += 1.0f;
            if (obj->work[3] != 0) {
                if ((var_s1 == 0) && (obj->scale.z >= 3.0f)) {
                    HuAudFXPlay(0x109);
                    var_s1 = 1;
                    obj->scale.z -= 3.0f;
                }
                if ((obj->trans.x == 0.0f) || (GwPlayer[obj->work[0]].coin == 0)) {
                    HuAudFXPlay(0x10A);
                }
            }
        }

        if ((obj->trans.x == 0.0f) || (GwPlayer[obj->work[0]].coin == 0)) {
            D_80105444_name_81[obj->work[0]] = NULL;
            omDelObj(obj);
            return;
        }
        obj->scale.y += obj->scale.x;
    }

    obj->scale.y -= 1.0f;
    obj->scale.z += 2.0f;
}

void func_800F7228_name_81(s32 playerIndex, s32 coinAmount, s32 arg2) {
    if (coinAmount != 0) {
        if (D_80105444_name_81[playerIndex] != NULL) {
            func_800F37E0_name_81(playerIndex, coinAmount);
            return;
        }

        if ((GwPlayer[playerIndex].coin == 0) && (coinAmount < 0)) {
            return;
        }

        D_80105444_name_81[playerIndex] = omAddObj(-0x8000, 0, 0, -1, func_800F6FE8_name_81);
        D_80105444_name_81[playerIndex]->work[0] = playerIndex;
        D_80105444_name_81[playerIndex]->trans.x = coinAmount;

        D_80105444_name_81[playerIndex]->scale.x = coinAmount > 0.0f ? (30.0f / coinAmount) : (30.0f / (0.0f - coinAmount));

        (D_80105444_name_81[playerIndex])->scale.y = 0.0f;
        (D_80105444_name_81[playerIndex])->scale.z = 3.0f;
        (D_80105444_name_81[playerIndex])->work[3] = arg2;
    }
}

void func_800F7378_name_81(s32 arg0, s32 arg1) {
    func_800F7228_name_81(arg0, arg1, 1);
}

s32 func_800F7394_name_81(s32 arg0) {
    return D_80105444_name_81[arg0] != 0;
}

s32 func_800F73AC_name_81(void) {
    if (D_80105630_name_81[0].flags & 1) {
        return FALSE;
    }
    return TRUE;
}

void func_800F73C0_name_81(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80105630_name_81[i].flags |= 1;
    }
}

void func_800F740C_name_81(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        D_80105630_name_81[i].flags &= ~1;
    }
}

void func_800F7458_name_81(s32 index, f32 x, f32 y) {
    Name81Panel *panel = &D_80105630_name_81[index];
    s32 i;

    for (i = 0; i < 29; i++) {
        HuSprScaleSet(panel->group, i, x, y);
    }
}

void func_800F74E4_name_81(s32 player) {
    f32 angle;
    s32 i;

    for (angle = 0.0f; angle <= 90.0f; angle += 15.0f) {
        for (i = 0; i < 2; i++) {
            if (player == -1 || player == i) {
                func_800F7458_name_81(i, cosdf(angle), 1.0f);
            }
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        if (player == -1 || player == i) {
            func_800F7458_name_81(i, 0.0f, 0.0f);
        }
    }
    HuPrcVSleep();
}

void func_800F75EC_name_81(s32 player) {
    f32 angle;
    s32 i;

    for (angle = 90.0f; angle >= 0.0f; angle -= 15.0f) {
        for (i = 0; i < 2; i++) {
            if (player == -1 || player == i) {
                func_800F7458_name_81(i, cosdf(angle), 1.0f);
            }
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        if (player == -1 || player == i) {
            func_800F7458_name_81(i, 1.0f, 1.0f);
        }
    }
    HuPrcVSleep();
}

void func_800F76F8_name_81(s32 playerNo, s16 x, s16 y, s32 type) {
    GW_PLAYER *player = MBDGetPlayerStruct(playerNo);
    s32 base = 18;
    s32 i;
    s32 digit;
    s16 group;

    if (type == 0) {
        base = 7;
    }
    group = D_80105630_name_81[playerNo].group;
    for (i = base; i < base + 11; i++) {
        func_80054904_main(group, i, x + D_801015BC_name_81[playerNo][i].x, y + D_801015BC_name_81[playerNo][i].y);
    }
    if (type == 0) {
        if (player->stats.prize.kupaPrize >= 10) {
            for (i = 0; i < 3; i++) {
                func_80054904_main(group, base + (s16)(i + 7), x + D_801015A4_name_81[i].x, y - D_801015A4_name_81[i].y);
            }
        } else {
            for (i = 0; i < 3; i++) {
                func_80054904_main(group, base + (s16)(i + 7), x + D_801015B0_name_81[i].x, y - D_801015B0_name_81[i].y);
            }
        }
    } else {
        if (player->stats.prize.battlePrize >= 10) {
            for (i = 0; i < 3; i++) {
                func_80054904_main(group, base + (s16)(i + 7), x + D_801015A4_name_81[i].x, y + D_801015A4_name_81[i].y);
            }
        } else {
            for (i = 0; i < 3; i++) {
                func_80054904_main(group, base + (s16)(i + 7), x + D_801015B0_name_81[i].x, y + D_801015B0_name_81[i].y);
            }
        }
    }
}

void func_800F79D0_name_81(s32 arg0) {
    D_801014E0_name_81 = arg0;
}

void func_800F79DC_name_81(s32 arg0) {
    D_801014E4_name_81 = arg0;
}

void func_800F79E8_name_81(s32 player) {
    s32 mask;
    s32 i;
    f32 scale;
    f32 angle;

    if (player == -1) {
        mask = 3;
    } else {
        mask = 1 << player;
    }
    for (i = 0; i < 2; i++) {
        if (mask & (1 << i)) {
            func_800F7458_name_81(i, 0.0f, 0.0f);
        }
    }
    HuPrcVSleep();
    scale = 1.0f;
    for (angle = 0.0f; angle < 720.0f; angle += 60.0f) {
        for (i = 0; i < 2; i++) {
            if (mask & (1 << i)) {
                func_800F7458_name_81(i, 1.0f - cosdf(angle) * scale, 1.0f - cosdf(angle) * scale);
            }
        }
        scale -= 0.083333336f;
        if (scale < 0.0f) {
            scale = 0.0f;
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 2; i++) {
        if (mask & (1 << i)) {
            func_800F7458_name_81(i, 1.0f, 1.0f);
        }
    }
    HuPrcVSleep();
}

void func_800F7BB4_name_81(s32 player, s32 type) {
    s32 mask;
    s32 size;
    s32 i;
    s32 j;
    f32 scale;
    s8 *ids;
    Name81Panel *panel;
    Name81Point *pos;

    if (player == -1) {
        mask = 3;
    } else {
        mask = 1 << player;
    }
    for (size = 10; size <= 30; size += 10) {
        for (i = 0; i < 2; i++) {
            if (mask & (1 << i)) {
                panel = &D_80105630_name_81[i];
                ids = D_80101660_name_81[type];
                for (j = 0; j < 29; j++) {
                    if (j == *ids) {
                        ids++;
                        scale = size / 10.0f;
                        HuSprScaleSet(panel->group, j, scale, scale);
                        func_80054904_main(panel->group, j, D_801015BC_name_81[player][j].x / scale, D_801015BC_name_81[player][j].y / scale);
                        HuSprPriSet(panel->group, j, 1);
                    }
                }
            }
        }
        HuPrcVSleep();
    }
}

void func_800F7D94_name_81(s32 player, s32 type) {
    s32 mask;
    s32 size;
    s32 i;
    s32 j;
    f32 scale;
    s8 *ids;
    Name81Panel *panel;
    Name81Point *pos;

    if (player == -1) {
        mask = 3;
    } else {
        mask = 1 << player;
    }
    for (size = 30; size >= 10; size -= 2) {
        for (i = 0; i < 2; i++) {
            if (mask & (1 << i)) {
                panel = &D_80105630_name_81[i];
                ids = D_80101660_name_81[type];
                for (j = 0; j < 29; j++) {
                    if (j == *ids) {
                        ids++;
                        scale = size / 10.0f;
                        HuSprScaleSet(panel->group, j, scale, scale);
                        func_80054904_main(panel->group, j, D_801015BC_name_81[player][j].x / scale, D_801015BC_name_81[player][j].y / scale);
                        if (size == 10) {
                            HuSprPriSet(panel->group, j, i * 5 + 0x4792);
                        }
                    }
                }
            }
        }
        HuPrcVSleep();
    }
}
