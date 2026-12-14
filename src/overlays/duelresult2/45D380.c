#include "common.h"

extern u16 D_800D530C_main;

void func_80108B38_duelresult2(omObjData *);

void func_80108BCC_duelresult2(void);

void func_800D7EB8_name_81(void);
void func_800F3F4C_name_81(void);
void func_800F4300_name_81(void);

void func_800F4030_name_81(void);
void func_800D7F0C_name_81(void);
void func_800F4314_name_81(void);

s32 func_800329B4_main(void *);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern s16 D_80108E3E_duelresult2;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;

extern s16 D_80108E3C_duelresult2;
void func_80032FC0_main(s16, s32, s32);

#include "game/board.h"


typedef struct BoardResultSprites {
    /* 0x00 */ char unk00[0xA];
    /* 0x0A */ s16 group;
    /* 0x0C */ s16 *sprites;
} BoardResultSprites;
extern BoardResultSprites *D_80108DB4_duelresult2[3];
extern BoardResultSprites *D_80108C30_duelresult2;

void func_80108BF8_duelresult2(void);
void func_80108BA0_duelresult2(void);
void func_80108B7C_duelresult2(omObjData *);
s32 func_800EFE20_name_81(f32);
void func_801084F4_duelresult2(void);
extern s32 D_80108DE8_duelresult2[16];

void func_801059A0_duelresult2(void) {
    u32 i;

    omInitObjMan(80, 80);
    func_80108BF8_duelresult2();
    func_80108BA0_duelresult2();
    func_8005A6B0_main();
    omAddPrcObj(func_801084F4_duelresult2, 0x300, 0x4000, 0);
    omAddObj(0x1000, 0, 0, -1, func_80108B7C_duelresult2);
    for (i = 0; i < 16; i++) {
        do {
            D_80108DE8_duelresult2[i] = func_800EFE20_name_81(7.0f);
        } while (i != 0 && D_80108DE8_duelresult2[i - 1] == D_80108DE8_duelresult2[i]);
    }
}

s16 func_80105A8C_duelresult2(s16 model, s32 dataNum, char *name) {
    void *data = DataRead(dataNum);
    s32 anim;
    s16 motion;

    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    D_80108E3C_duelresult2 = anim;
    func_80032FC0_main(anim, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[(s16)anim].unk_00;
    D_80108E3E_duelresult2 = func_80032694_main(HmfModelData[model].hmf, anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_80105B98_duelresult2(s16 model, s16 motion) {
    MotionLinkWork *work;

    if (D_80108E3E_duelresult2 != 0xFF) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[D_80108E3E_duelresult2];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_80105C68_duelresult2(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

typedef struct DuelResult2Arr4 {
    s32 v[4];
} DuelResult2Arr4;
typedef struct DuelResult2Files {
    s32 v[2][3];
} DuelResult2Files;
typedef struct DuelResult2Chars {
    s32 v[8];
} DuelResult2Chars;
extern DuelResult2Files D_80108C40_duelresult2;
extern DuelResult2Files D_80108C58_duelresult2;
extern DuelResult2Chars D_80108C70_duelresult2;
extern DuelResult2Arr4 D_80108C90_duelresult2;
extern s16 kakusiMasuItemHis[];
BoardResultSprites *func_800F4528_name_81(s16, s16);

void func_80105CB0_duelresult2(void) {
    DuelResult2Files files;
    DuelResult2Files files2;
    DuelResult2Chars chars;
    DuelResult2Arr4 xs2;
    void *data;
    s32 i;
    s32 j;

    files = D_80108C40_duelresult2;
    files2 = D_80108C58_duelresult2;
    chars = D_80108C70_duelresult2;
    xs2 = D_80108C90_duelresult2;
    for (i = 0; i < 2; i++) {
        D_80108DB4_duelresult2[i] = func_800F4528_name_81(11, 2);
        for (j = 0; j < 3; j++) {
            data = DataRead(files.v[i][j]);
            D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
            DataClose(data);
            func_80055024_main(D_80108DB4_duelresult2[i]->group, j + 1, D_80108DB4_duelresult2[i]->sprites[j + 1], 0);
            HuSprPriSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x62 - j);
            HuSprAttrSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x4000);
            func_80054904_main(D_80108DB4_duelresult2[i]->group, j + 1, xs2.v[j], 0);
        }
        data = DataRead(chars.v[GwPlayer[i].chr]);
        j = 4;
        D_80108DB4_duelresult2[i]->sprites[4] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108DB4_duelresult2[i]->group, 4, D_80108DB4_duelresult2[i]->sprites[4], 0);
        HuSprPriSet(D_80108DB4_duelresult2[i]->group, 4, 0x5F);
        HuSprAttrSet(D_80108DB4_duelresult2[i]->group, 4, 0x4000);
        func_80054904_main(D_80108DB4_duelresult2[i]->group, 4, xs2.v[3], 1);
        if (GwPlayer[i].star >= 10) {
            data = DataRead(0xC0086);
            D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
        } else {
            data = DataRead(0xC003C);
            D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
        }
        DataClose(data);
        func_80055024_main(D_80108DB4_duelresult2[i]->group, j + 1, D_80108DB4_duelresult2[i]->sprites[j + 1], (s8)(GwPlayer[i].star / 10));
        HuSprPriSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_80108DB4_duelresult2[i]->group, j + 1, 0x44, 4);
        j = 5;
        data = DataRead(0xC0086);
        D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108DB4_duelresult2[i]->group, j + 1, D_80108DB4_duelresult2[i]->sprites[j + 1], (s8)(GwPlayer[i].star % 10));
        HuSprPriSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_80108DB4_duelresult2[i]->group, j + 1, 0x54, 4);
        j = 6;
        if (GwPlayer[i].coin >= 100) {
            data = DataRead(0xC0086);
            D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
        } else {
            data = DataRead(0xC003C);
            D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
        }
        DataClose(data);
        func_80055024_main(D_80108DB4_duelresult2[i]->group, j + 1, D_80108DB4_duelresult2[i]->sprites[j + 1], GwPlayer[i].coin / 100);
        HuSprPriSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_80108DB4_duelresult2[i]->group, j + 1, 0x8E, 4);
        j = 7;
        data = DataRead(0xC0086);
        D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
        DataClose(data);
        if (GwPlayer[i].coin >= 10) {
            func_80055024_main(D_80108DB4_duelresult2[i]->group, j + 1, D_80108DB4_duelresult2[i]->sprites[j + 1], (s16)(GwPlayer[i].coin / 10) % 10);
        } else {
            func_80055024_main(D_80108DB4_duelresult2[i]->group, j + 1, D_80108DB4_duelresult2[i]->sprites[j + 1], GwPlayer[i].coin);
        }
        HuSprPriSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_80108DB4_duelresult2[i]->group, j + 1, 0x9E, 4);
        if (GwPlayer[i].coin >= 10) {
            j = 8;
            data = DataRead(0xC0086);
            D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
            DataClose(data);
            func_80055024_main(D_80108DB4_duelresult2[i]->group, j + 1, D_80108DB4_duelresult2[i]->sprites[j + 1], GwPlayer[i].coin % 10);
            HuSprPriSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x62 - j);
            HuSprAttrSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x4000);
            func_80054904_main(D_80108DB4_duelresult2[i]->group, j + 1, 0xAE, 4);
        }
        j = 9;
        if (kakusiMasuItemHis[2] == -1) {
            data = DataRead(files2.v[i][2]);
        } else if (kakusiMasuItemHis[0] == i) {
            data = DataRead(files2.v[i][0]);
        } else {
            data = DataRead(files2.v[i][1]);
        }
        D_80108DB4_duelresult2[i]->sprites[j + 1] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108DB4_duelresult2[i]->group, j + 1, D_80108DB4_duelresult2[i]->sprites[j + 1], 0);
        HuSprPriSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_80108DB4_duelresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_80108DB4_duelresult2[i]->group, j + 1, -0x38, 0);
    }
    for (j = 0; j < 2; j++) {
        func_80054904_main(D_80108DB4_duelresult2[j]->group, 0, 0x6F, j * 62 + 0x5B);
    }
    D_80108DB4_duelresult2[2] = func_800F4528_name_81(1, 0);
    data = DataRead(0x130046);
    D_80108DB4_duelresult2[2]->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108DB4_duelresult2[2]->group, 0, D_80108DB4_duelresult2[2]->sprites[0], 0);
    HuSprPriSet(D_80108DB4_duelresult2[2]->group, 0, 0x5A);
    HuSprAttrSet(D_80108DB4_duelresult2[2]->group, 0, 0x4000);
    func_80054904_main(D_80108DB4_duelresult2[2]->group, 0, 0xA0, 0x21);
    if (kakusiMasuItemHis[2] != -1) {
        D_80108C30_duelresult2 = func_800F4528_name_81(1, 0);
        data = DataRead(0x130062);
        D_80108C30_duelresult2->sprites[0] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108C30_duelresult2->group, 0, D_80108C30_duelresult2->sprites[0], 0);
        HuSprPriSet(D_80108C30_duelresult2->group, 0, 0x59);
        HuSprAttrSet(D_80108C30_duelresult2->group, 0, 0x4000);
        if (kakusiMasuItemHis[0] == 0) {
            func_80054904_main(D_80108C30_duelresult2->group, 0, 0x37, 0x40);
        } else {
            func_80054904_main(D_80108C30_duelresult2->group, 0, 0x37, 0x7E);
        }
    } else {
        D_80108C30_duelresult2 = NULL;
    }
}

void func_80106848_duelresult2(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        func_800F4584_name_81(D_80108DB4_duelresult2[i]);
    }
    func_800F4584_name_81(D_80108DB4_duelresult2[2]);
    if (D_80108C30_duelresult2 != NULL) {
        func_800F4584_name_81(D_80108C30_duelresult2);
    }
}

extern BoardResultSprites *D_80108DBC_duelresult2;

void func_801068BC_duelresult2(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            HuSprAttrSet(D_80108DB4_duelresult2[i]->group, j, 0x8000);
        }
    }
    HuSprAttrSet(D_80108DBC_duelresult2->group, 0, 0x8000);
    if (D_80108C30_duelresult2 != NULL) {
        HuSprAttrSet(D_80108C30_duelresult2->group, 0, 0x8000);
    }
}

extern BoardResultSprites *D_80108DBC_duelresult2;

void func_80106974_duelresult2(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 11; j++) {
            HuSprAttrReset(D_80108DB4_duelresult2[i]->group, j, 0x8000);
        }
    }
    HuSprAttrReset(D_80108DBC_duelresult2->group, 0, 0x8000);
    if (D_80108C30_duelresult2 != NULL) {
        HuSprAttrReset(D_80108C30_duelresult2->group, 0, 0x8000);
    }
}

s32 func_80106A2C_duelresult2(s32 kind) {
    s32 mask;
    s32 i;
    s32 best;

    mask = 0;
    switch (kind) {
        case 0:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < GwPlayer[i].star) {
                    best = GwPlayer[i].star;
                }
            }
            for (i = 0; i < 2; i++) {
                if (GwPlayer[i].star == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 1:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < GwPlayer[i].coin) {
                    best = GwPlayer[i].coin;
                }
            }
            for (i = 0; i < 2; i++) {
                if (GwPlayer[i].coin == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 2:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < GwPlayer[i].gamePrize) {
                    best = GwPlayer[i].gamePrize;
                }
            }
            for (i = 0; i < 2; i++) {
                if (GwPlayer[i].gamePrize == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 3:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < GwPlayer[i].coinPrize) {
                    best = GwPlayer[i].coinPrize;
                }
            }
            for (i = 0; i < 2; i++) {
                if (GwPlayer[i].coinPrize == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 4:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < (&GwSystem.slow_dice_flags)[i]) {
                    best = (&GwSystem.slow_dice_flags)[i];
                }
            }
            for (i = 0; i < 2; i++) {
                if ((&GwSystem.slow_dice_flags)[i] == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 5:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < (&GwSystem.boardData.halfWordBytes[2])[i]) {
                    best = (&GwSystem.boardData.halfWordBytes[2])[i];
                }
            }
            for (i = 0; i < 2; i++) {
                if ((&GwSystem.boardData.halfWordBytes[2])[i] == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 6:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < (&GwSystem.boardData.halfWordBytes[8])[i]) {
                    best = (&GwSystem.boardData.halfWordBytes[8])[i];
                }
            }
            for (i = 0; i < 2; i++) {
                if ((&GwSystem.boardData.halfWordBytes[8])[i] == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 7:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < (&GwSystem.wackyWatchUsedState)[i]) {
                    best = (&GwSystem.wackyWatchUsedState)[i];
                }
            }
            for (i = 0; i < 2; i++) {
                if ((&GwSystem.wackyWatchUsedState)[i] == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 8:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < (&GwSystem.boardData.halfWordBytes[4])[i]) {
                    best = (&GwSystem.boardData.halfWordBytes[4])[i];
                }
            }
            for (i = 0; i < 2; i++) {
                if ((&GwSystem.boardData.halfWordBytes[4])[i] == best) {
                    mask |= 1 << i;
                }
            }
            break;
        case 9:
            for (i = 0, best = -100000; i < 2; i++) {
                if (best < (&GwSystem.boardData.halfWordBytes[6])[i]) {
                    best = (&GwSystem.boardData.halfWordBytes[6])[i];
                }
            }
            for (i = 0; i < 2; i++) {
                if ((&GwSystem.boardData.halfWordBytes[6])[i] == best) {
                    mask |= 1 << i;
                }
            }
            break;
    }
    if ((mask ^ 3) == 0) {
        return 0;
    }
    return mask;
}

extern BoardResultSprites *D_80108DDC_duelresult2;
extern BoardResultSprites *D_80108DE0_duelresult2;
extern BoardResultSprites *D_80108DE4_duelresult2;
extern s32 D_80108C34_duelresult2;
extern s32 D_80108C38_duelresult2;
s32 func_80106A2C_duelresult2(s32);

void func_80106F7C_duelresult2(void) {
    u8 buf[8];
    s32 offs[5] = { 0, -30, -25, -20, -15 };
    GW_PLAYER *pl;
    s32 i;
    s32 k;
    s32 p;
    s32 j;
    s32 digits;
    s32 val;
    s32 mask;

    for (i = 0; i < 10; i++) {
        HuSprAttrSet(D_80108DDC_duelresult2->group, i, 0x8000);
    }
    for (i = D_80108C34_duelresult2, k = 0; i < D_80108C34_duelresult2 + 4; i++, k++) {
        HuSprAttrReset(D_80108DDC_duelresult2->group, i, 0x8000);
        func_80054904_main(D_80108DDC_duelresult2->group, i, k * 44 + 145, 73);
    }
    for (i = 0; i < 64; i++) {
        HuSprAttrSet(D_80108DE0_duelresult2->group, i, 0x8000);
    }
    for (i = D_80108C34_duelresult2, k = 0; i < D_80108C34_duelresult2 + 4; i++, k++) {
        for (p = 0; p < 2; p++) {
            pl = MBDGetPlayerStruct(p);
            mask = func_80106A2C_duelresult2(i);
            digits = 1;
            val = 1;
            switch (i) {
            case 0:
                val = pl->star;
                digits = 2;
                break;
            case 1:
                val = pl->coin;
                digits = 3;
                break;
            case 2:
                val = pl->gamePrize;
                if (val >= 1000) {
                    val = 999;
                }
                digits = 3;
                break;
            case 3:
                val = pl->coinPrize;
                digits = 3;
                break;
            case 4:
                val = (&GwSystem.slow_dice_flags)[p];
                if (val >= 100) {
                    val = 99;
                }
                digits = 2;
                break;
            case 5:
                val = (&GwSystem.boardData.halfWordBytes[2])[p];
                if (val >= 100) {
                    val = 99;
                }
                digits = 2;
                break;
            case 6:
                val = (&GwSystem.boardData.halfWordBytes[8])[p];
                if (val >= 100) {
                    val = 99;
                }
                digits = 2;
                break;
            case 7:
                val = (&GwSystem.wackyWatchUsedState)[p];
                if (val >= 100) {
                    val = 99;
                }
                digits = 2;
                break;
            case 8:
                val = (&GwSystem.boardData.halfWordBytes[4])[p];
                if (val >= 100) {
                    val = 99;
                }
                digits = 2;
                break;
            case 9:
                val = (&GwSystem.boardData.halfWordBytes[6])[p];
                if (val >= 100) {
                    val = 99;
                }
                digits = 2;
                break;
            }
            if (val < 0) {
                val = 0;
            }
            sprintf((char *)buf, "%4d", val);
            for (j = 0; j < 4; j++) {
                if (buf[j] == ' ') {
                    HuSprAttrSet(D_80108DE0_duelresult2->group, k * 16 + p * 4 + j, 0x8000);
                } else {
                    if (mask & (1 << p)) {
                        func_80055024_main(D_80108DE0_duelresult2->group, k * 16 + p * 4 + j, D_80108DE0_duelresult2->sprites[1], 0);
                    } else {
                        func_80055024_main(D_80108DE0_duelresult2->group, k * 16 + p * 4 + j, D_80108DE0_duelresult2->sprites[0], 0);
                    }
                    HuSprAttrReset(D_80108DE0_duelresult2->group, k * 16 + p * 4 + j, 0x8000);
                    func_80054904_main(D_80108DE0_duelresult2->group, k * 16 + p * 4 + j, k * 44 + (s16)(j * 10 + 145) + offs[digits], p * 26 + 99);
                    func_80055140_main(D_80108DE0_duelresult2->group, k * 16 + p * 4 + j, buf[j] - '0', 0);
                    func_800550F4_main(D_80108DE0_duelresult2->group, k * 16 + p * 4 + j, 1);
                }
            }
        }
    }
    func_80054904_main(D_80108DE4_duelresult2->group, 0, D_80108C38_duelresult2 * 44 + 146, 100);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult2/45D380", D_80108D08_duelresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult2/45D380", D_80108D28_duelresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult2/45D380", D_80108D48_duelresult2);

typedef struct DuelResult2Arr8 {
    s32 v[8];
} DuelResult2Arr8;
typedef struct DuelResult2Arr11 {
    s32 v[11];
} DuelResult2Arr11;
typedef struct DuelResult2Ani {
    s16 v[7];
} DuelResult2Ani;
extern DuelResult2Arr8 D_80108D08_duelresult2;
extern DuelResult2Arr8 D_80108D28_duelresult2;
extern DuelResult2Arr11 D_80108D48_duelresult2;
extern UnkMBGuideData *D_80108DC0_duelresult2;
extern BoardResultSprites *D_80108DC4_duelresult2;
extern BoardResultSprites *D_80108DC8_duelresult2;
extern BoardResultSprites *D_80108DCC_duelresult2;
extern BoardResultSprites *D_80108DD0_duelresult2[2];
extern BoardResultSprites *D_80108DD8_duelresult2;
extern BoardResultSprites *D_80108DDC_duelresult2;
extern BoardResultSprites *D_80108DE0_duelresult2;
extern BoardResultSprites *D_80108DE4_duelresult2;
extern DuelResult2Ani D_80108E28_duelresult2;
BoardResultSprites *func_800F4528_name_81(s16, s16);
UnkMBGuideData *func_800E4B64_name_81(u32 *, s32);
void func_800E4EAC_name_81(UnkMBGuideData *, s16, s16);

void func_80107454_duelresult2(void) {
    s32 names[2] = { 0x13004A, 0x130047 };
    DuelResult2Arr8 chars = D_80108D08_duelresult2;
    DuelResult2Arr8 chars2 = D_80108D28_duelresult2;
    s32 lengths[2] = { 0x130072, 0x130074 };
    DuelResult2Arr11 nums = D_80108D48_duelresult2;
    void *data;
    s32 i;

    D_80108DC4_duelresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(0x13006F);
    D_80108DC4_duelresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108DC4_duelresult2->group, 0, D_80108DC4_duelresult2->sprites[0], 0);
    HuSprPriSet(D_80108DC4_duelresult2->group, 0, 0x6E);
    HuSprAttrSet(D_80108DC4_duelresult2->group, 0, 0x4000);
    func_80054904_main(D_80108DC4_duelresult2->group, 0, 0x4A, 0x27);
    D_80108DC8_duelresult2 = func_800F4528_name_81(2, 0);
    data = DataRead(0x13004B);
    D_80108DC8_duelresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108DC8_duelresult2->group, 0, D_80108DC8_duelresult2->sprites[0], 0);
    HuSprPriSet(D_80108DC8_duelresult2->group, 0, 0x64);
    HuSprAttrSet(D_80108DC8_duelresult2->group, 0, 0x4000);
    func_80054904_main(D_80108DC8_duelresult2->group, 0, 0xD2, 0x24);
    if (GwSystem.playMode & 4) {
        data = DataRead(0x13007C);
    } else {
        if (GwSystem.total_turns == 20) {
            data = DataRead(lengths[0]);
        } else {
            data = DataRead(lengths[1]);
        }
    }
    D_80108DC8_duelresult2->sprites[1] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108DC8_duelresult2->group, 1, D_80108DC8_duelresult2->sprites[1], 0);
    HuSprPriSet(D_80108DC8_duelresult2->group, 1, 0x63);
    HuSprAttrSet(D_80108DC8_duelresult2->group, 1, 0x4000);
    func_80054904_main(D_80108DC8_duelresult2->group, 1, 0xD2, 0x24);
    D_80108DCC_duelresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(0x13004C);
    D_80108DCC_duelresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108DCC_duelresult2->group, 0, D_80108DCC_duelresult2->sprites[0], 0);
    HuSprPriSet(D_80108DCC_duelresult2->group, 0, 0x63);
    HuSprAttrSet(D_80108DCC_duelresult2->group, 0, 0x4000);
    func_80054904_main(D_80108DCC_duelresult2->group, 0, 0xDA, 0x49);
    for (i = 0; i < 2; i++) {
        D_80108DD0_duelresult2[i] = func_800F4528_name_81(10, 2);
        data = DataRead(names[i]);
        D_80108DD0_duelresult2[i]->sprites[1] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108DD0_duelresult2[i]->group, 1, D_80108DD0_duelresult2[i]->sprites[1], 0);
        HuSprPriSet(D_80108DD0_duelresult2[i]->group, 1, 0x62);
        HuSprAttrSet(D_80108DD0_duelresult2[i]->group, 1, 0x4000);
        func_80054904_main(D_80108DD0_duelresult2[i]->group, 1, 0xAC, 0);
        data = DataRead(chars.v[GwPlayer[i].chr]);
        D_80108DD0_duelresult2[i]->sprites[2] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108DD0_duelresult2[i]->group, 2, D_80108DD0_duelresult2[i]->sprites[2], 0);
        HuSprPriSet(D_80108DD0_duelresult2[i]->group, 2, 0x61);
        HuSprAttrSet(D_80108DD0_duelresult2[i]->group, 2, 0x4000);
        func_80054904_main(D_80108DD0_duelresult2[i]->group, 2, 0x24, 1);
        data = DataRead(chars2.v[GwPlayer[i].chr]);
        D_80108DD0_duelresult2[i]->sprites[3] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108DD0_duelresult2[i]->group, 3, D_80108DD0_duelresult2[i]->sprites[3], 0);
        HuSprPriSet(D_80108DD0_duelresult2[i]->group, 3, 0x60);
        HuSprAttrSet(D_80108DD0_duelresult2[i]->group, 3, 0x4000);
        func_80054904_main(D_80108DD0_duelresult2[i]->group, 3, 0x4D, 1);
    }
    for (i = 0; i < 2; i++) {
        func_80054904_main(D_80108DD0_duelresult2[i]->group, 0, 0, i * 26 + 0x63);
    }
    D_80108DD8_duelresult2 = func_800F4528_name_81(2, 0);
    for (i = 0; i < 2; i++) {
        data = DataRead(0x13002E);
        D_80108DD8_duelresult2->sprites[i] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108DD8_duelresult2->group, i, D_80108DD8_duelresult2->sprites[i], 0);
        HuSprPriSet(D_80108DD8_duelresult2->group, i, 0x5A);
        HuSprAttrSet(D_80108DD8_duelresult2->group, i, 0x4000);
        func_80054904_main(D_80108DD8_duelresult2->group, i, i * 154 + 0x85, 0xA1);
    }
    HuSprAttrSet(D_80108DD8_duelresult2->group, 0, 1);
    D_80108DDC_duelresult2 = func_800F4528_name_81(10, 0);
    for (i = 0; i < 10; i++) {
        if (i == 9 && GwSystem.current_board_index == 5) {
            data = DataRead(nums.v[10]);
        } else {
            data = DataRead(nums.v[i]);
        }
        D_80108DDC_duelresult2->sprites[i] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_80108DDC_duelresult2->group, i, D_80108DDC_duelresult2->sprites[i], 0);
        HuSprPriSet(D_80108DDC_duelresult2->group, i, 0x50);
        HuSprAttrSet(D_80108DDC_duelresult2->group, i, 0xC000);
    }
    D_80108DE0_duelresult2 = func_800F4528_name_81(64, 0);
    data = DataRead(0x130077);
    D_80108DE0_duelresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x130078);
    D_80108DE0_duelresult2->sprites[1] = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 64; i++) {
        func_80055024_main(D_80108DE0_duelresult2->group, i, D_80108DE0_duelresult2->sprites[0], 0);
        HuSprPriSet(D_80108DE0_duelresult2->group, i, 0x46);
        HuSprAttrSet(D_80108DE0_duelresult2->group, i, 0xC000);
    }
    D_80108DE4_duelresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(0x13007B);
    D_80108DE4_duelresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80108DE4_duelresult2->group, 0, D_80108DE4_duelresult2->sprites[0], 0);
    HuSprPriSet(D_80108DE4_duelresult2->group, 0, 0x3C);
    HuSprAttrSet(D_80108DE4_duelresult2->group, 0, 0x4000);
    D_80108DC0_duelresult2 = func_800E4B64_name_81(0, 8);
    func_800E4EAC_name_81(D_80108DC0_duelresult2, 0x69, 8);
    HuVecCopyXYZ(&D_80108DC0_duelresult2->obj->scale, 0.1f, 0.1f, 0.1f);
    func_8005BB18_main(D_80108DC0_duelresult2->amount, 1.0f, 1.0f);
    func_8005B63C_main(D_80108DC0_duelresult2->amount, 0x4000, 0x4000);
    func_8005C060_main(D_80108DC0_duelresult2->amount, 2, 0xFF, 0x60, 0x60);
    func_8005C060_main(D_80108DC0_duelresult2->amount, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(D_80108DC0_duelresult2->amount, 6, 0x40, 0xFF, 0xFF);
    func_800E4EAC_name_81(D_80108DC0_duelresult2, 0x71, 8);
    D_80108E28_duelresult2.v[0] = func_80105A8C_duelresult2(*D_80108DC0_duelresult2->obj->omObj1->model, 0xA007E, "c204n_0_DEF");
    D_80108E28_duelresult2.v[1] = func_80105C68_duelresult2(0xA007F);
    D_80108E28_duelresult2.v[2] = func_80105C68_duelresult2(0xA0080);
    D_80108E28_duelresult2.v[3] = func_80105C68_duelresult2(0xA0081);
    D_80108E28_duelresult2.v[4] = func_80105C68_duelresult2(0xA0082);
    D_80108E28_duelresult2.v[5] = func_80105C68_duelresult2(0xA0083);
    D_80108E28_duelresult2.v[6] = func_80105C68_duelresult2(0xA0084);
    func_80105B98_duelresult2(*D_80108DC0_duelresult2->obj->omObj1->model, D_80108E28_duelresult2.v[0]);
}

void func_80107FEC_duelresult2(void) {
    s32 i;

    func_800F4584_name_81(D_80108DC4_duelresult2);
    func_800F4584_name_81(D_80108DC8_duelresult2);
    func_800F4584_name_81(D_80108DCC_duelresult2);
    for (i = 0; i < 2; i++) {
        func_800F4584_name_81(D_80108DD0_duelresult2[i]);
    }
    func_800F4584_name_81(D_80108DD8_duelresult2);
    func_800F4584_name_81(D_80108DDC_duelresult2);
    func_800F4584_name_81(D_80108DE0_duelresult2);
    func_800F4584_name_81(D_80108DE4_duelresult2);
    func_800E4E64_name_81(D_80108DC0_duelresult2);
}

void func_8010809C_duelresult2(void) {
    s32 i;
    s32 j;

    HuSprAttrSet(D_80108DC4_duelresult2->group, 0, 0x8000);
    HuSprAttrSet(D_80108DC8_duelresult2->group, 0, 0x8000);
    HuSprAttrSet(D_80108DC8_duelresult2->group, 1, 0x8000);
    HuSprAttrSet(D_80108DCC_duelresult2->group, 0, 0x8000);
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 10; i++) {
            HuSprAttrSet(D_80108DD0_duelresult2[j]->group, i, 0x8000);
        }
    }
    for (i = 0; i < 2; i++) {
        HuSprAttrSet(D_80108DD8_duelresult2->group, i, 0x8000);
    }
    for (i = 0; i < 10; i++) {
        HuSprAttrSet(D_80108DDC_duelresult2->group, i, 0x8000);
    }
    for (i = 0; i < 64; i++) {
        HuSprAttrSet(D_80108DE0_duelresult2->group, i, 0x8000);
    }
    HuSprAttrSet(D_80108DE4_duelresult2->group, 0, 0x8000);
    func_800D8F0C_name_81(D_80108DC0_duelresult2->obj);
    func_8005FE90_main(D_80108DC0_duelresult2->amount);
}

extern s32 D_80108C34_duelresult2;
extern s32 D_80108C38_duelresult2;
void func_80106F7C_duelresult2(void);
void func_80108240_duelresult2(void) {
    s32 j;
    s32 i;

    HuSprAttrReset(D_80108DC4_duelresult2->group, 0, 0x8000);
    HuSprAttrReset(D_80108DC8_duelresult2->group, 0, 0x8000);
    HuSprAttrReset(D_80108DC8_duelresult2->group, 1, 0x8000);
    HuSprAttrReset(D_80108DCC_duelresult2->group, 0, 0x8000);
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            HuSprAttrReset(D_80108DD0_duelresult2[i]->group, j, 0x8000);
        }
    }
    for (j = 0; j < 2; j++) {
        HuSprAttrReset(D_80108DD8_duelresult2->group, j, 0x8000);
    }
    func_80106F7C_duelresult2();
    HuSprAttrReset(D_80108DE4_duelresult2->group, 0, 0x8000);
    func_800D8E88_name_81(D_80108DC0_duelresult2->obj);
    func_8005FFA8_main(D_80108DC0_duelresult2->amount);
    if (D_80108C34_duelresult2 == 0 && D_80108C38_duelresult2 == 0) {
        HuSprAttrSet(D_80108DD8_duelresult2->group, 0, 0x8000);
    }
    if (D_80108C34_duelresult2 == 6 && D_80108C38_duelresult2 == 3) {
        HuSprAttrSet(D_80108DD8_duelresult2->group, 1, 0x8000);
    }
}

typedef struct DuelResult2MsgTbl {
    s32 v[10];
} DuelResult2MsgTbl;
extern DuelResult2MsgTbl D_80108D80_duelresult2;
extern s32 D_80108C34_duelresult2;
extern s32 D_80108C38_duelresult2;
void func_801083FC_duelresult2(void) {
    DuelResult2MsgTbl msg;

    msg = D_80108D80_duelresult2;
    func_8005D294_main(D_80108DC0_duelresult2->amount);
    func_8005B43C_main(D_80108DC0_duelresult2->amount, msg.v[D_80108C34_duelresult2 + D_80108C38_duelresult2], -1, -1);
    func_80105B98_boardresult2(*D_80108DC0_duelresult2->obj->omObj1->model,
                               D_80108E28_duelresult2.v[D_80108DE8_duelresult2[D_80108C34_duelresult2 + D_80108C38_duelresult2]]);
}

extern BoardResultSprites *D_80108DB0_duelresult2;
extern s32 D_80108C34_duelresult2;
extern s32 D_80108C38_duelresult2;
s32 func_800F37B8_name_81(s16);
s32 func_800E172C_name_81(s32, s32, s32, s32);
void func_800E1854_minigame(s32);
void func_800F4584_name_81(BoardResultSprites *);
void func_80106F7C_duelresult2(void);
void func_80108240_duelresult2(void);
void func_801083FC_duelresult2(void);
void func_80105CB0_duelresult2(void);
void func_80107454_duelresult2(void);
void func_8010809C_duelresult2(void);
void func_80106974_duelresult2(void);
void func_801068BC_duelresult2(void);
void func_80106848_duelresult2(void);
void func_80107FEC_duelresult2(void);
void func_801084F4_duelresult2(void) {
    void *data;
    s32 i;
    s32 allCom;
    s32 timer;
    s32 mode;
    s32 win1;
    s32 win2;
    s32 oldRow;
    s32 oldPage;

    win1 = 0;
    win2 = 0;
    D_80108DB0_duelresult2 = func_800F4528_name_81(6, 0);
    data = DataRead(0x13002F);
    D_80108DB0_duelresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 6; i++) {
        func_80055024_main(D_80108DB0_duelresult2->group, i, D_80108DB0_duelresult2->sprites[0], 0);
        HuSprPriSet(D_80108DB0_duelresult2->group, i, 200);
        HuSprAttrSet(D_80108DB0_duelresult2->group, i, 0x4000);
        func_80054904_main(D_80108DB0_duelresult2->group, i, (i / 2) * 128 + 64, (i & 1) * 128 + 64);
    }
    mode = 0;
    func_80105CB0_duelresult2();
    func_80107454_duelresult2();
    func_801083FC_duelresult2();
    func_8010809C_duelresult2();
    func_80106974_duelresult2();
    WipeCreateIn(2, 16);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    allCom = 0;
    for (i = 0; i < 2; i++) {
        if (func_800F37B8_name_81(i) == 0) {
            break;
        }
    }
    if (i == 2) {
        allCom = 1;
    }
    timer = 60;
    while (TRUE) {
        if (allCom) {
            if (--timer == 0) {
                break;
            }
            if (win1 == 0) {
                win1 = func_800E172C_name_81(0x16, 0x3C, 0xCF, 1);
            }
            if (win2 == 0) {
                win2 = func_800E172C_name_81(0x17, 0xC8, 0xCF, 1);
            }
        } else {
            for (i = 0; i < 2; i++) {
                if (func_800F37B8_name_81(i) != 0) {
                    continue;
                }
                if (mode == 0) {
                    if (win1 == 0) {
                        win1 = func_800E172C_name_81(0x16, 0x3C, 0xCF, 1);
                    }
                    if (win2 == 0) {
                        win2 = func_800E172C_name_81(0x17, 0xC8, 0xCF, 1);
                    }
                    if (D_800C9520_main[GwPlayer[i].pad] & 0x1000) {
                        mode = 1;
                        func_801068BC_duelresult2();
                        func_80108240_duelresult2();
                        if (win1 != 0) {
                            func_800E1854_minigame(win1);
                            win1 = 0;
                        }
                        if (win2 != 0) {
                            func_800E1854_minigame(win2);
                            win2 = 0;
                        }
                    } else if (D_800C9520_main[GwPlayer[i].pad] & 0x8000) {
                        goto end;
                    }
                } else {
                    oldRow = D_80108C38_duelresult2;
                    oldPage = D_80108C34_duelresult2;
                    if (D_800C9520_main[GwPlayer[i].pad] & 0x1000) {
                        mode = 0;
                        func_8010809C_duelresult2();
                        func_80106974_duelresult2();
                    } else if (D_800D0590_main[GwPlayer[i].pad] & 0x100) {
                        if (++D_80108C38_duelresult2 >= 4) {
                            D_80108C38_duelresult2 = 3;
                            if (++D_80108C34_duelresult2 >= 7) {
                                D_80108C34_duelresult2 = 6;
                            }
                        }
                    } else if (D_800D0590_main[GwPlayer[i].pad] & 0x200) {
                        if (--D_80108C38_duelresult2 < 0) {
                            D_80108C38_duelresult2 = 0;
                            if (--D_80108C34_duelresult2 < 0) {
                                D_80108C34_duelresult2 = 0;
                            }
                        }
                    }
                    if (D_80108C38_duelresult2 != oldRow || D_80108C34_duelresult2 != oldPage) {
                        func_801083FC_duelresult2();
                        func_80106F7C_duelresult2();
                    }
                }
            }
            if (mode == 1) {
                if (D_80108C34_duelresult2 == 0 && D_80108C38_duelresult2 == 0) {
                    HuSprAttrSet(D_80108DD8_duelresult2->group, 0, 0x8000);
                } else {
                    HuSprAttrReset(D_80108DD8_duelresult2->group, 0, 0x8000);
                }
                if (D_80108C34_duelresult2 == 6 && D_80108C38_duelresult2 == 3) {
                    HuSprAttrSet(D_80108DD8_duelresult2->group, 1, 0x8000);
                } else {
                    HuSprAttrReset(D_80108DD8_duelresult2->group, 1, 0x8000);
                }
            }
        }
        HuPrcVSleep();
    }
end:
    if (win1 != 0) {
        func_800E1854_minigame(win1);
    }
    if (win2 != 0) {
        func_800E1854_minigame(win2);
    }
    if (!(GwSystem.playMode & 4) || kakusiMasuItemHis[2] == -1 || (GwPlayer[kakusiMasuItemHis[0]].stat & 1)) {
        HuAudSeqFadeOut(60);
    }
    WipeCreateOut(0, 20);
    HuPrcSleep(20);
    func_80106848_duelresult2();
    func_80107FEC_duelresult2();
    func_800F4584_name_81(D_80108DB0_duelresult2);
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80108B38_duelresult2(omObjData *arg0) {
    if (WipeStatGet() == 0) {
        func_80108C28_duelresult2();
        func_80108BCC_duelresult2();
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

void func_80108B7C_duelresult2(omObjData *arg0) {
    if (D_800D530C_main != 0) {
        arg0->func = func_80108B38_duelresult2;
    }
}

void func_80108BA0_duelresult2(void) {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
    func_800F4300_name_81();
}

void func_80108BCC_duelresult2(void) {
    func_800F4030_name_81();
    func_800D7F0C_name_81();
    func_800F4314_name_81();
}

void func_80108BF8_duelresult2(void) {
    Hu3DCamInit(2U);
    HmfLightColorSet(1, 0xFFU, 0xFFU, 0xFFU);
}

void func_80108C28_duelresult2(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/duelresult2/45D380", D_80108D80_duelresult2);
