#include "common.h"

extern u16 D_800D530C_main;

void func_801096AC_boardresult2(omObjData *);

void func_80107140_opening(s32, s32, s32, s32, s32);

void func_801110C0_option(s32, s32, s32, s32, s32);

void func_80109740_boardresult2(void);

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
extern s16 D_80109A4E_boardresult2;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);
extern MotionLinkWork *D_800D1714_main;

extern s16 D_80109A4C_boardresult2;
void func_80032FC0_main(s16, s32, s32);

typedef struct BoardResultSprites {
    /* 0x00 */ char unk00[0xA];
    /* 0x0A */ s16 group;
    /* 0x0C */ s16 *sprites;
} BoardResultSprites;
extern BoardResultSprites *D_801099C0_boardresult2;

void func_800F4584_name_81(void *);
extern BoardResultSprites *D_801099A4_boardresult2;
extern BoardResultSprites *D_801099A8_boardresult2;
extern BoardResultSprites *D_801099B0_boardresult2[4];
extern BoardResultSprites *D_801099C4_boardresult2;

void func_8010976C_boardresult2(void);
void func_80109714_boardresult2(void);
void func_801096F0_boardresult2(omObjData *);
s32 func_800EFE20_name_81(f32);
void func_80108E1C_boardresult2(void);
extern s32 D_801099F8_boardresult2[16];

void func_801059A0_boardresult2(void) {
    u32 i;

    omInitObjMan(80, 80);
    func_8010976C_boardresult2();
    func_80109714_boardresult2();
    func_8005A6B0_main();
    omAddPrcObj(func_80108E1C_boardresult2, 0x300, 0x4000, 0);
    omAddObj(0x1000, 0, 0, -1, func_801096F0_boardresult2);
    for (i = 0; i < 16; i++) {
        do {
            D_801099F8_boardresult2[i] = func_800EFE20_name_81(7.0f);
        } while (i != 0 && D_801099F8_boardresult2[i - 1] == D_801099F8_boardresult2[i]);
    }
}

s16 func_80105A8C_boardresult2(s16 model, s32 dataNum, char *name) {
    void *data = DataRead(dataNum);
    s32 anim;
    s16 motion;

    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    D_80109A4C_boardresult2 = anim;
    func_80032FC0_main(anim, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[(s16)anim].unk_00;
    D_80109A4E_boardresult2 = func_80032694_main(HmfModelData[model].hmf, anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_80105B98_boardresult2(s16 model, s16 motion) {
    MotionLinkWork *work;

    if (D_80109A4E_boardresult2 != 0xFF) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[D_80109A4E_boardresult2];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_80105C68_boardresult2(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

typedef struct BoardResult2Arr4 {
    s32 v[4];
} BoardResult2Arr4;
typedef struct BoardResult2Files {
    s32 v[4][3];
} BoardResult2Files;
typedef struct BoardResult2Arr8 {
    s32 v[8];
} BoardResult2Arr8;
extern BoardResult2Arr4 D_801097C0_boardresult2;
extern BoardResult2Files D_801097D0_boardresult2;
extern BoardResult2Arr8 D_80109800_boardresult2;
extern BoardResult2Arr4 D_80109820_boardresult2;
extern s16 kakusiMasuItemHis[];
BoardResultSprites *func_800F4528_name_81(s16, s16);

void func_80105CB0_boardresult2(void) {
    BoardResult2Arr4 xs;
    BoardResult2Files files;
    BoardResult2Arr8 chars;
    BoardResult2Arr4 xs2;
    void *data;
    s32 i;
    s32 j;

    xs = D_801097C0_boardresult2;
    files = D_801097D0_boardresult2;
    chars = D_80109800_boardresult2;
    xs2 = D_80109820_boardresult2;
    D_801099A4_boardresult2 = func_800F4528_name_81(4, 0);
    data = DataRead(0x130030);
    D_801099A4_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    for (j = 0; j < 4; j++) {
        func_80055024_main(D_801099A4_boardresult2->group, j, D_801099A4_boardresult2->sprites[0], 0);
        HuSprPriSet(D_801099A4_boardresult2->group, j, 0x63);
        HuSprAttrSet(D_801099A4_boardresult2->group, j, 0x4000);
        func_80054904_main(D_801099A4_boardresult2->group, j, xs.v[j], 0x68);
    }
    D_801099A8_boardresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(0x130031);
    D_801099A8_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_801099A8_boardresult2->group, 0, D_801099A8_boardresult2->sprites[0], 0);
    HuSprPriSet(D_801099A8_boardresult2->group, 0, 0x63);
    HuSprAttrSet(D_801099A8_boardresult2->group, 0, 0x4000);
    func_80054904_main(D_801099A8_boardresult2->group, 0, 0x37, 0x81);
    for (i = 0; i < 4; i++) {
        D_801099B0_boardresult2[i] = func_800F4528_name_81(10, 2);
        for (j = 0; j < 3; j++) {
            data = DataRead(files.v[i][j]);
            D_801099B0_boardresult2[i]->sprites[j + 1] = func_80055810_main(data);
            DataClose(data);
            func_80055024_main(D_801099B0_boardresult2[i]->group, j + 1, D_801099B0_boardresult2[i]->sprites[j + 1], 0);
            HuSprPriSet(D_801099B0_boardresult2[i]->group, j + 1, 0x62 - j);
            HuSprAttrSet(D_801099B0_boardresult2[i]->group, j + 1, 0x4000);
            func_80054904_main(D_801099B0_boardresult2[i]->group, j + 1, xs2.v[j], 0);
        }
        data = DataRead(chars.v[GwPlayer[kakusiMasuItemHis[i]].chr]);
        j = 4;
        D_801099B0_boardresult2[i]->sprites[4] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_801099B0_boardresult2[i]->group, 4, D_801099B0_boardresult2[i]->sprites[4], 0);
        HuSprPriSet(D_801099B0_boardresult2[i]->group, 4, 0x5F);
        HuSprAttrSet(D_801099B0_boardresult2[i]->group, 4, 0x4000);
        func_80054904_main(D_801099B0_boardresult2[i]->group, 4, xs2.v[3], 1);
        if (GwPlayer[kakusiMasuItemHis[i]].star >= 10) {
            data = DataRead(0xC0086);
            D_801099B0_boardresult2[i]->sprites[j + 1] = func_80055810_main(data);
        } else {
            data = DataRead(0xC003C);
            D_801099B0_boardresult2[i]->sprites[j + 1] = func_80055810_main(data);
        }
        DataClose(data);
        func_80055024_main(D_801099B0_boardresult2[i]->group, j + 1, D_801099B0_boardresult2[i]->sprites[j + 1], (s8)(GwPlayer[kakusiMasuItemHis[i]].star / 10));
        HuSprPriSet(D_801099B0_boardresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_801099B0_boardresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_801099B0_boardresult2[i]->group, j + 1, 0x44, 4);
        j = 5;
        data = DataRead(0xC0086);
        D_801099B0_boardresult2[i]->sprites[j + 1] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_801099B0_boardresult2[i]->group, j + 1, D_801099B0_boardresult2[i]->sprites[j + 1], (s8)(GwPlayer[kakusiMasuItemHis[i]].star % 10));
        HuSprPriSet(D_801099B0_boardresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_801099B0_boardresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_801099B0_boardresult2[i]->group, j + 1, 0x54, 4);
        j = 6;
        if (GwPlayer[kakusiMasuItemHis[i]].coin >= 100) {
            data = DataRead(0xC0086);
            D_801099B0_boardresult2[i]->sprites[j + 1] = func_80055810_main(data);
        } else {
            data = DataRead(0xC003C);
            D_801099B0_boardresult2[i]->sprites[j + 1] = func_80055810_main(data);
        }
        DataClose(data);
        func_80055024_main(D_801099B0_boardresult2[i]->group, j + 1, D_801099B0_boardresult2[i]->sprites[j + 1], GwPlayer[kakusiMasuItemHis[i]].coin / 100);
        HuSprPriSet(D_801099B0_boardresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_801099B0_boardresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_801099B0_boardresult2[i]->group, j + 1, 0x8E, 4);
        j = 7;
        data = DataRead(0xC0086);
        D_801099B0_boardresult2[i]->sprites[j + 1] = func_80055810_main(data);
        DataClose(data);
        if (GwPlayer[kakusiMasuItemHis[i]].coin >= 10) {
            func_80055024_main(D_801099B0_boardresult2[i]->group, j + 1, D_801099B0_boardresult2[i]->sprites[j + 1], (s16)(GwPlayer[kakusiMasuItemHis[i]].coin / 10) % 10);
        } else {
            func_80055024_main(D_801099B0_boardresult2[i]->group, j + 1, D_801099B0_boardresult2[i]->sprites[j + 1], GwPlayer[kakusiMasuItemHis[i]].coin);
        }
        HuSprPriSet(D_801099B0_boardresult2[i]->group, j + 1, 0x62 - j);
        HuSprAttrSet(D_801099B0_boardresult2[i]->group, j + 1, 0x4000);
        func_80054904_main(D_801099B0_boardresult2[i]->group, j + 1, 0x9E, 4);
        if (GwPlayer[kakusiMasuItemHis[i]].coin >= 10) {
            j = 8;
            data = DataRead(0xC0086);
            D_801099B0_boardresult2[i]->sprites[j + 1] = func_80055810_main(data);
            DataClose(data);
            func_80055024_main(D_801099B0_boardresult2[i]->group, j + 1, D_801099B0_boardresult2[i]->sprites[j + 1], GwPlayer[kakusiMasuItemHis[i]].coin % 10);
            HuSprPriSet(D_801099B0_boardresult2[i]->group, j + 1, 0x62 - j);
            HuSprAttrSet(D_801099B0_boardresult2[i]->group, j + 1, 0x4000);
            func_80054904_main(D_801099B0_boardresult2[i]->group, j + 1, 0xAE, 4);
        }
    }
    for (j = 0; j < 4; j++) {
        func_80054904_main(D_801099B0_boardresult2[j]->group, 0, 0x6F, j * 40 + 0x45);
    }
    D_801099C0_boardresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(0x130046);
    D_801099C0_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_801099C0_boardresult2->group, 0, D_801099C0_boardresult2->sprites[0], 0);
    HuSprPriSet(D_801099C0_boardresult2->group, 0, 0x5A);
    HuSprAttrSet(D_801099C0_boardresult2->group, 0, 0x4000);
    func_80054904_main(D_801099C0_boardresult2->group, 0, 0xA0, 0x21);
    D_801099C4_boardresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(0x130062);
    D_801099C4_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_801099C4_boardresult2->group, 0, D_801099C4_boardresult2->sprites[0], 0);
    HuSprPriSet(D_801099C4_boardresult2->group, 0, 0x59);
    HuSprAttrSet(D_801099C4_boardresult2->group, 0, 0x4000);
    func_80054904_main(D_801099C4_boardresult2->group, 0, 0x37, 0x29);
}

void func_80106924_boardresult2(void) {
    s32 i;

    func_800F4584_name_81(D_801099A4_boardresult2);
    func_800F4584_name_81(D_801099A8_boardresult2);
    for (i = 0; i < 4; i++) {
        func_800F4584_name_81(D_801099B0_boardresult2[i]);
    }
    func_800F4584_name_81(D_801099C0_boardresult2);
    func_800F4584_name_81(D_801099C4_boardresult2);
}

void func_801069A4_boardresult2(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        HuSprAttrSet(D_801099A4_boardresult2->group, i, 0x8000);
    }
    HuSprAttrSet(D_801099A8_boardresult2->group, 0, 0x8000);
    for (j = 0; j < 4; j++) {
        for (i = 0; i < 10; i++) {
            HuSprAttrSet(D_801099B0_boardresult2[j]->group, i, 0x8000);
        }
    }
    HuSprAttrSet(D_801099C0_boardresult2->group, 0, 0x8000);
    HuSprAttrSet(D_801099C4_boardresult2->group, 0, 0x8000);
}

void func_80106A9C_boardresult2(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        HuSprAttrReset(D_801099A4_boardresult2->group, i, 0x8000);
    }
    HuSprAttrReset(D_801099A8_boardresult2->group, 0, 0x8000);
    for (j = 0; j < 4; j++) {
        for (i = 0; i < 10; i++) {
            HuSprAttrReset(D_801099B0_boardresult2[j]->group, i, 0x8000);
        }
    }
    HuSprAttrReset(D_801099C0_boardresult2->group, 0, 0x8000);
    HuSprAttrReset(D_801099C4_boardresult2->group, 0, 0x8000);
}

#define BR2_CASE(n, field)                                   \
    case n:                                                  \
        for (i = 0, max = -100000; i < 4; i++) {             \
            if (max < GwPlayer[kakusiMasuItemHis[i]].field)  \
                max = GwPlayer[kakusiMasuItemHis[i]].field;  \
        }                                                    \
        for (i = 0; i < 4; i++) {                            \
            if (GwPlayer[kakusiMasuItemHis[i]].field == max) \
                mask |= 1 << i;                              \
        }                                                    \
        break;

s32 func_80106B94_boardresult2(u32 arg0) {
    s32 i;
    s32 max;
    s32 mask = 0;

    switch (arg0) {
        BR2_CASE(0, star)
        BR2_CASE(1, coin)
        BR2_CASE(2, gamePrize)
        BR2_CASE(3, coinPrize)
        BR2_CASE(4, stats.prize.bluePrize)
        BR2_CASE(5, stats.prize.redPrize)
        BR2_CASE(6, stats.prize.hatenaPrize)
        BR2_CASE(7, stats.prize.eventPrize)
        BR2_CASE(8, stats.prize.kupaPrize)
        BR2_CASE(9, stats.prize.battlePrize)
        BR2_CASE(10, stats.prize.itemPrize)
        BR2_CASE(11, stats.prize.bankPrize)
        BR2_CASE(12, stats.prize.gamblePrize)
    }
    if (mask == 0xF) {
        mask = 0;
    }
    return mask;
}

extern s32 D_801097B0_boardresult2;
extern BoardResultSprites *D_801099EC_boardresult2;
extern BoardResultSprites *D_801099F0_boardresult2;
extern BoardResultSprites *D_801099F4_boardresult2;
GW_PLAYER *MBDGetPlayerStruct(s32);
extern s32 D_801097B4_boardresult2;
void func_801074B4_boardresult2(void) {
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

    for (i = 0; i < 13; i++) {
        HuSprAttrSet(D_801099EC_boardresult2->group, i, 0x8000);
    }
    for (i = D_801097B0_boardresult2, k = 0; i < D_801097B0_boardresult2 + 4; i++, k++) {
        HuSprAttrReset(D_801099EC_boardresult2->group, i, 0x8000);
        func_80054904_main(D_801099EC_boardresult2->group, i, k * 44 + 145, 52);
    }
    for (i = 0; i < 64; i++) {
        HuSprAttrSet(D_801099F0_boardresult2->group, i, 0x8000);
    }
    for (i = D_801097B0_boardresult2, k = 0; i < D_801097B0_boardresult2 + 4; i++, k++) {
        for (p = 0; p < 4; p++) {
            pl = MBDGetPlayerStruct(kakusiMasuItemHis[p]);
            digits = 1;
            mask = func_80106B94_boardresult2(i);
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
                    val = pl->stats.prize.bluePrize;
                    digits = 2;
                    break;
                case 5:
                    val = pl->stats.prize.redPrize;
                    digits = 2;
                    break;
                case 6:
                    val = pl->stats.prize.hatenaPrize;
                    digits = 2;
                    break;
                case 7:
                    val = pl->stats.prize.eventPrize;
                    digits = 2;
                    break;
                case 8:
                    val = pl->stats.prize.kupaPrize;
                    digits = 2;
                    break;
                case 9:
                    val = pl->stats.prize.battlePrize;
                    digits = 2;
                    break;
                case 10:
                    val = pl->stats.prize.itemPrize;
                    digits = 2;
                    break;
                case 11:
                    val = pl->stats.prize.bankPrize;
                    digits = 2;
                    break;
                case 12:
                    val = pl->stats.prize.gamblePrize;
                    digits = 2;
                    break;
            }
            sprintf((char *)buf, "%4d", val);
            for (j = 0; j < 4; j++) {
                if (buf[j] == ' ') {
                    HuSprAttrSet(D_801099F0_boardresult2->group, k * 16 + p * 4 + j, 0x8000);
                    continue;
                }
                if (mask & (1 << p)) {
                    func_80055024_main(D_801099F0_boardresult2->group, k * 16 + p * 4 + j, D_801099F0_boardresult2->sprites[1], 0);
                } else {
                    func_80055024_main(D_801099F0_boardresult2->group, k * 16 + p * 4 + j, D_801099F0_boardresult2->sprites[0], 0);
                }
                HuSprAttrReset(D_801099F0_boardresult2->group, k * 16 + p * 4 + j, 0x8000);
                func_80054904_main(D_801099F0_boardresult2->group, k * 16 + p * 4 + j, k * 44 + (s16)(j * 10 + 145) + offs[digits], p * 22 + 73);
                func_80055140_main(D_801099F0_boardresult2->group, k * 16 + p * 4 + j, buf[j] - '0', 0);
                func_800550F4_main(D_801099F0_boardresult2->group, k * 16 + p * 4 + j, 1);
            }
        }
    }
    func_80054904_main(D_801099F4_boardresult2->group, 0, D_801097B4_boardresult2 * 44 + 146, 96);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult2/3CFC80", D_801098B4_boardresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult2/3CFC80", D_801098C4_boardresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult2/3CFC80", D_801098DC_boardresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult2/3CFC80", D_801098FC_boardresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult2/3CFC80", D_8010991C_boardresult2);

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult2/3CFC80", D_8010992C_boardresult2);

#include "game/board.h"

typedef struct BoardResult2Arr6 {
    s32 v[6];
} BoardResult2Arr6;
typedef struct BoardResult2Arr13 {
    s32 v[13];
} BoardResult2Arr13;
typedef struct BoardResult2Ani {
    s16 v[7];
} BoardResult2Ani;
extern BoardResult2Arr4 D_801098B4_boardresult2;
extern BoardResult2Arr6 D_801098C4_boardresult2;
extern BoardResult2Arr8 D_801098DC_boardresult2;
extern BoardResult2Arr8 D_801098FC_boardresult2;
extern BoardResult2Arr4 D_8010991C_boardresult2;
extern BoardResult2Arr13 D_8010992C_boardresult2;
extern UnkMBGuideData *D_801099C8_boardresult2;
extern BoardResultSprites *D_801099CC_boardresult2;
extern BoardResultSprites *D_801099D0_boardresult2;
extern BoardResultSprites *D_801099D4_boardresult2;
extern BoardResultSprites *D_801099D8_boardresult2[4];
extern BoardResultSprites *D_801099E8_boardresult2;
extern BoardResultSprites *D_801099EC_boardresult2;
extern BoardResultSprites *D_801099F0_boardresult2;
extern BoardResultSprites *D_801099F4_boardresult2;
extern BoardResult2Ani D_80109A38_boardresult2;
UnkMBGuideData *func_800E4B64_name_81(u32 *, s32);
void func_800E4EAC_name_81(UnkMBGuideData *, s16, s16);
s16 func_80105C68_boardresult2(s32);

void func_80107964_boardresult2(void) {
    BoardResult2Arr4 names;
    BoardResult2Arr6 boards;
    BoardResult2Arr8 chars;
    BoardResult2Arr8 chars2;
    BoardResult2Arr4 lengths;
    BoardResult2Arr13 nums;
    void *data;
    s32 i;

    names = D_801098B4_boardresult2;
    boards = D_801098C4_boardresult2;
    chars = D_801098DC_boardresult2;
    chars2 = D_801098FC_boardresult2;
    lengths = D_8010991C_boardresult2;
    nums = D_8010992C_boardresult2;
    D_801099CC_boardresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(boards.v[GwSystem.current_board_index]);
    D_801099CC_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_801099CC_boardresult2->group, 0, D_801099CC_boardresult2->sprites[0], 0);
    HuSprPriSet(D_801099CC_boardresult2->group, 0, 0x6E);
    HuSprAttrSet(D_801099CC_boardresult2->group, 0, 0x4000);
    func_80054904_main(D_801099CC_boardresult2->group, 0, 0x4A, 0x27);
    D_801099D0_boardresult2 = func_800F4528_name_81(2, 0);
    data = DataRead(0x13004B);
    D_801099D0_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_801099D0_boardresult2->group, 0, D_801099D0_boardresult2->sprites[0], 0);
    HuSprPriSet(D_801099D0_boardresult2->group, 0, 0x64);
    HuSprAttrSet(D_801099D0_boardresult2->group, 0, 0x4000);
    func_80054904_main(D_801099D0_boardresult2->group, 0, 0xD2, 0x1C);
    if (GwSystem.playMode & 4) {
        data = DataRead(0x13007C);
    } else {
        data = DataRead(lengths.v[GwSystem.current_game_length]);
    }
    D_801099D0_boardresult2->sprites[1] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_801099D0_boardresult2->group, 1, D_801099D0_boardresult2->sprites[1], 0);
    HuSprPriSet(D_801099D0_boardresult2->group, 1, 0x63);
    HuSprAttrSet(D_801099D0_boardresult2->group, 1, 0x4000);
    func_80054904_main(D_801099D0_boardresult2->group, 1, 0xD2, 0x1C);
    D_801099D4_boardresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(0x13004C);
    D_801099D4_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_801099D4_boardresult2->group, 0, D_801099D4_boardresult2->sprites[0], 0);
    HuSprPriSet(D_801099D4_boardresult2->group, 0, 0x63);
    HuSprAttrSet(D_801099D4_boardresult2->group, 0, 0x4000);
    func_80054904_main(D_801099D4_boardresult2->group, 0, 0xDA, 0x33);
    for (i = 0; i < 4; i++) {
        D_801099D8_boardresult2[i] = func_800F4528_name_81(10, 2);
        data = DataRead(names.v[i]);
        D_801099D8_boardresult2[i]->sprites[1] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_801099D8_boardresult2[i]->group, 1, D_801099D8_boardresult2[i]->sprites[1], 0);
        HuSprPriSet(D_801099D8_boardresult2[i]->group, 1, 0x62);
        HuSprAttrSet(D_801099D8_boardresult2[i]->group, 1, 0x4000);
        func_80054904_main(D_801099D8_boardresult2[i]->group, 1, 0xAC, 0);
        data = DataRead(chars.v[GwPlayer[kakusiMasuItemHis[i]].chr]);
        D_801099D8_boardresult2[i]->sprites[2] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_801099D8_boardresult2[i]->group, 2, D_801099D8_boardresult2[i]->sprites[2], 0);
        HuSprPriSet(D_801099D8_boardresult2[i]->group, 2, 0x61);
        HuSprAttrSet(D_801099D8_boardresult2[i]->group, 2, 0x4000);
        func_80054904_main(D_801099D8_boardresult2[i]->group, 2, 0x24, 1);
        data = DataRead(chars2.v[GwPlayer[kakusiMasuItemHis[i]].chr]);
        D_801099D8_boardresult2[i]->sprites[3] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_801099D8_boardresult2[i]->group, 3, D_801099D8_boardresult2[i]->sprites[3], 0);
        HuSprPriSet(D_801099D8_boardresult2[i]->group, 3, 0x60);
        HuSprAttrSet(D_801099D8_boardresult2[i]->group, 3, 0x4000);
        func_80054904_main(D_801099D8_boardresult2[i]->group, 3, 0x4D, 1);
    }
    for (i = 0; i < 4; i++) {
        func_80054904_main(D_801099D8_boardresult2[i]->group, 0, 0, i * 22 + 0x49);
    }
    D_801099E8_boardresult2 = func_800F4528_name_81(2, 0);
    for (i = 0; i < 2; i++) {
        data = DataRead(0x13002E);
        D_801099E8_boardresult2->sprites[i] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_801099E8_boardresult2->group, i, D_801099E8_boardresult2->sprites[i], 0);
        HuSprPriSet(D_801099E8_boardresult2->group, i, 0x5A);
        HuSprAttrSet(D_801099E8_boardresult2->group, i, 0x4000);
        func_80054904_main(D_801099E8_boardresult2->group, i, i * 154 + 0x85, 0xA1);
    }
    HuSprAttrSet(D_801099E8_boardresult2->group, 0, 1);
    D_801099EC_boardresult2 = func_800F4528_name_81(13, 0);
    for (i = 0; i < 13; i++) {
        data = DataRead(nums.v[i]);
        D_801099EC_boardresult2->sprites[i] = func_80055810_main(data);
        DataClose(data);
        func_80055024_main(D_801099EC_boardresult2->group, i, D_801099EC_boardresult2->sprites[i], 0);
        HuSprPriSet(D_801099EC_boardresult2->group, i, 0x50);
        HuSprAttrSet(D_801099EC_boardresult2->group, i, 0xC000);
    }
    D_801099F0_boardresult2 = func_800F4528_name_81(64, 0);
    data = DataRead(0x130077);
    D_801099F0_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    data = DataRead(0x130078);
    D_801099F0_boardresult2->sprites[1] = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 64; i++) {
        func_80055024_main(D_801099F0_boardresult2->group, i, D_801099F0_boardresult2->sprites[0], 0);
        HuSprPriSet(D_801099F0_boardresult2->group, i, 0x46);
        HuSprAttrSet(D_801099F0_boardresult2->group, i, 0xC000);
    }
    D_801099F4_boardresult2 = func_800F4528_name_81(1, 0);
    data = DataRead(0x130076);
    D_801099F4_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_801099F4_boardresult2->group, 0, D_801099F4_boardresult2->sprites[0], 0);
    HuSprPriSet(D_801099F4_boardresult2->group, 0, 0x3C);
    HuSprAttrSet(D_801099F4_boardresult2->group, 0, 0x4000);
    D_801099C8_boardresult2 = func_800E4B64_name_81(0, 8);
    func_800E4EAC_name_81(D_801099C8_boardresult2, 0x69, 8);
    HuVecCopyXYZ(&D_801099C8_boardresult2->obj->scale, 0.1f, 0.1f, 0.1f);
    func_8005BB18_main(D_801099C8_boardresult2->amount, 1.0f, 1.0f);
    func_8005B63C_main(D_801099C8_boardresult2->amount, 0x4000, 0x4000);
    func_8005C060_main(D_801099C8_boardresult2->amount, 2, 0xFF, 0x60, 0x60);
    func_8005C060_main(D_801099C8_boardresult2->amount, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(D_801099C8_boardresult2->amount, 6, 0x40, 0xFF, 0xFF);
    func_800E4EAC_name_81(D_801099C8_boardresult2, 0x71, 8);
    D_80109A38_boardresult2.v[0] = func_80105A8C_boardresult2(*D_801099C8_boardresult2->obj->omObj1->model, 0xA007E, "c204n_0_DEF");
    D_80109A38_boardresult2.v[1] = func_80105C68_boardresult2(0xA007F);
    D_80109A38_boardresult2.v[2] = func_80105C68_boardresult2(0xA0080);
    D_80109A38_boardresult2.v[3] = func_80105C68_boardresult2(0xA0081);
    D_80109A38_boardresult2.v[4] = func_80105C68_boardresult2(0xA0082);
    D_80109A38_boardresult2.v[5] = func_80105C68_boardresult2(0xA0083);
    D_80109A38_boardresult2.v[6] = func_80105C68_boardresult2(0xA0084);
    func_80105B98_boardresult2(*D_801099C8_boardresult2->obj->omObj1->model, D_80109A38_boardresult2.v[0]);
}

void func_80108548_boardresult2(void) {
    s32 i;

    func_800F4584_name_81(D_801099CC_boardresult2);
    func_800F4584_name_81(D_801099D0_boardresult2);
    func_800F4584_name_81(D_801099D4_boardresult2);
    for (i = 0; i < 4; i++) {
        func_800F4584_name_81(D_801099D8_boardresult2[i]);
    }
    func_800F4584_name_81(D_801099E8_boardresult2);
    func_800F4584_name_81(D_801099EC_boardresult2);
    func_800F4584_name_81(D_801099F0_boardresult2);
    func_800F4584_name_81(D_801099F4_boardresult2);
    func_800E4E64_name_81(D_801099C8_boardresult2);
}

void func_800D8F0C_name_81(Object *);

void func_801085F8_boardresult2(void) {
    s32 i;
    s32 j;

    HuSprAttrSet(D_801099CC_boardresult2->group, 0, 0x8000);
    HuSprAttrSet(D_801099D0_boardresult2->group, 0, 0x8000);
    HuSprAttrSet(D_801099D0_boardresult2->group, 1, 0x8000);
    HuSprAttrSet(D_801099D4_boardresult2->group, 0, 0x8000);
    for (j = 0; j < 4; j++) {
        for (i = 0; i < 10; i++) {
            HuSprAttrSet(D_801099D8_boardresult2[j]->group, i, 0x8000);
        }
    }
    for (i = 0; i < 2; i++) {
        HuSprAttrSet(D_801099E8_boardresult2->group, i, 0x8000);
    }
    for (i = 0; i < 13; i++) {
        HuSprAttrSet(D_801099EC_boardresult2->group, i, 0x8000);
    }
    for (i = 0; i < 64; i++) {
        HuSprAttrSet(D_801099F0_boardresult2->group, i, 0x8000);
    }
    HuSprAttrSet(D_801099F4_boardresult2->group, 0, 0x8000);
    func_800D8F0C_name_81(D_801099C8_boardresult2->obj);
    func_8005FE90_main(D_801099C8_boardresult2->amount);
}

extern s32 D_801097B0_boardresult2;
extern s32 D_801097B4_boardresult2;
void func_800D8E88_name_81(Object *);

void func_8010879C_boardresult2(void) {
    s32 j;
    s32 i;

    HuSprAttrReset(D_801099CC_boardresult2->group, 0, 0x8000);
    HuSprAttrReset(D_801099D0_boardresult2->group, 0, 0x8000);
    HuSprAttrReset(D_801099D0_boardresult2->group, 1, 0x8000);
    HuSprAttrReset(D_801099D4_boardresult2->group, 0, 0x8000);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 10; j++) {
            HuSprAttrReset(D_801099D8_boardresult2[i]->group, j, 0x8000);
        }
    }
    for (j = 0; j < 2; j++) {
        HuSprAttrReset(D_801099E8_boardresult2->group, j, 0x8000);
    }
    func_801074B4_boardresult2();
    HuSprAttrReset(D_801099F4_boardresult2->group, 0, 0x8000);
    func_800D8E88_name_81(D_801099C8_boardresult2->obj);
    func_8005FFA8_main(D_801099C8_boardresult2->amount);
    if (D_801097B0_boardresult2 == 0 && D_801097B4_boardresult2 == 0) {
        HuSprAttrSet(D_801099E8_boardresult2->group, 0, 0x8000);
    }
    if (D_801097B0_boardresult2 == 9 && D_801097B4_boardresult2 == 3) {
        HuSprAttrSet(D_801099E8_boardresult2->group, 1, 0x8000);
    }
}

typedef struct BoardResult2MsgTbl {
    s32 v[13];
} BoardResult2MsgTbl;
extern BoardResult2MsgTbl D_8010996C_boardresult2;
extern s32 D_801097B0_boardresult2;
extern s32 D_801097B4_boardresult2;

void func_80108958_boardresult2(void) {
    BoardResult2MsgTbl msg;

    msg = D_8010996C_boardresult2;
    func_8005D294_main(D_801099C8_boardresult2->amount);
    func_8005B43C_main(D_801099C8_boardresult2->amount, msg.v[D_801097B0_boardresult2 + D_801097B4_boardresult2], -1, -1);
    func_80105B98_boardresult2(*D_801099C8_boardresult2->obj->omObj1->model,
                               D_80109A38_boardresult2.v[D_801099F8_boardresult2[D_801097B0_boardresult2 + D_801097B4_boardresult2]]);
}

void func_80108A48_boardresult2(void) {
    s32 i;
    f32 angle;
    f32 amp;

    i = *(s32 *)HuPrcCurrentGet()->user_data;
    for (angle = 90.0f; angle < 180.0f; angle += 10.0f) {
        func_80054904_main(D_801099B0_boardresult2[i]->group, 0, 0x6F, (i * 40 + 69) + sindf(angle) * -(i * 40 + 109));
        HuPrcVSleep();
    }
    amp = -8.0f;
    HuAudFXPlay(0x178);
    for (angle = 0.0f; angle <= 1260.0f; angle += 50.0f) {
        func_80054904_main(D_801099B0_boardresult2[i]->group, 0, 0x6F, (i * 40 + 69) + sindf(angle) * amp);
        amp += 0.3174603f;
        if (amp > 0.0f) {
            amp = 0.0f;
        }
        HuPrcVSleep();
    }
    func_80054904_main(D_801099B0_boardresult2[i]->group, 0, 0x6F, i * 40 + 69);
    omDelPrcObj(NULL);
}

void func_80108C70_boardresult2(void) {
    f32 angle;
    f32 amp;

    for (angle = 90.0f; angle < 180.0f; angle += 10.0f) {
        func_80054904_main(D_801099C0_boardresult2->group, 0, 160, sindf(angle) * -73.0f + 33.0f);
        HuPrcVSleep();
    }
    amp = -4.0f;
    HuAudFXPlay(0x179);
    for (angle = 0.0f; angle <= 720.0f; angle += 50.0f) {
        func_80054904_main(D_801099C0_boardresult2->group, 0, 160, sindf(angle) * amp + 33.0f);
        amp += 0.2777778f;
        if (0.0f < amp) {
            amp = 0.0f;
        }
        HuPrcVSleep();
    }
    func_80054904_main(D_801099C0_boardresult2->group, 0, 160, 33);
    omDelPrcObj(NULL);
}

extern BoardResultSprites *D_801099A0_boardresult2;
s32 func_800E172C_name_81(s32, s32, s32, s32);
void func_800E1854_minigame(s32);
s32 func_800F37B8_name_81(s16);
void func_80108A48_boardresult2(void);
void func_80108C70_boardresult2(void);
void func_80105CB0_boardresult2(void);
void func_80107964_boardresult2(void);
void func_80108958_boardresult2(void);
void func_801085F8_boardresult2(void);
void func_80106A9C_boardresult2(void);
void func_801069A4_boardresult2(void);
void func_8010879C_boardresult2(void);
void func_80106924_boardresult2(void);
void func_80108548_boardresult2(void);
void func_801074B4_boardresult2(void);
void func_80108E1C_boardresult2(void) {
    void *data;
    Process *proc;
    s32 *work;
    s32 i;
    s32 allCom;
    s32 timer;
    s32 mode;
    s32 win1;
    s32 win2;
    s32 oldRow;
    s32 oldPage;
    f32 t;
    f32 amp;

    win1 = 0;
    win2 = 0;
    D_801099A0_boardresult2 = func_800F4528_name_81(6, 0);
    data = DataRead(0x13002F);
    D_801099A0_boardresult2->sprites[0] = func_80055810_main(data);
    DataClose(data);
    for (i = 0; i < 6; i++) {
        func_80055024_main(D_801099A0_boardresult2->group, i, D_801099A0_boardresult2->sprites[0], 0);
        HuSprPriSet(D_801099A0_boardresult2->group, i, 200);
        HuSprAttrSet(D_801099A0_boardresult2->group, i, 0x4000);
        func_80054904_main(D_801099A0_boardresult2->group, i, (i / 2) * 128 + 64, (i & 1) * 128 + 64);
    }
    mode = 0;
    func_80105CB0_boardresult2();
    func_80107964_boardresult2();
    func_80108958_boardresult2();
    func_801085F8_boardresult2();
    func_80106A9C_boardresult2();
    for (i = 0; i < 4; i++) {
        func_80054904_main(D_801099B0_boardresult2[i]->group, 0, 0x6F, -40);
    }
    func_80054904_main(D_801099C0_boardresult2->group, 0, 0xA0, -40);
    func_80054904_main(D_801099C4_boardresult2->group, 0, 0x37, -40);
    WipeCreateIn(2, 16);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    for (i = 3; i >= 0; i--) {
        proc = omAddPrcObj(func_80108A48_boardresult2, 0x1000, 0, 0x40);
        work = HuMemMemoryAlloc(proc->heap, 0x20);
        proc->user_data = work;
        *work = i;
        HuPrcSleep(15);
    }
    omAddPrcObj(func_80108C70_boardresult2, 0x1000, 0, 0);
    HuPrcSleep(20);
    for (t = 90.0f; t < 180.0f; t += 10.0f) {
        func_80054904_main(D_801099C4_boardresult2->group, 0, 0x37, sindf(t) * -73.0f + 41.0f);
        HuPrcVSleep();
    }
    amp = -4.0f;
    HuAudFXPlay(0x17A);
    for (t = 0.0f; t <= 720.0f; t += 50.0f) {
        func_80054904_main(D_801099C4_boardresult2->group, 0, 0x37, sindf(t) * amp + 41.0f);
        amp += 0.2777778f;
        if (amp > 0.0f) {
            amp = 0.0f;
        }
        HuPrcVSleep();
    }
    func_80054904_main(D_801099C4_boardresult2->group, 0, 0x37, 41);
    allCom = 0;
    for (i = 0; i < 4; i++) {
        if (func_800F37B8_name_81(i) == 0) {
            break;
        }
    }
    if (i == 4) {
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
            for (i = 0; i < 4; i++) {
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
                        func_801069A4_boardresult2();
                        func_8010879C_boardresult2();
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
                    oldRow = D_801097B4_boardresult2;
                    oldPage = D_801097B0_boardresult2;
                    if (D_800C9520_main[GwPlayer[i].pad] & 0x1000) {
                        mode = 0;
                        func_801085F8_boardresult2();
                        func_80106A9C_boardresult2();
                    } else if (D_800D0590_main[GwPlayer[i].pad] & 0x100) {
                        if (++D_801097B4_boardresult2 >= 4) {
                            D_801097B4_boardresult2 = 3;
                            if (++D_801097B0_boardresult2 >= 10) {
                                D_801097B0_boardresult2 = 9;
                            }
                        }
                    } else if (D_800D0590_main[GwPlayer[i].pad] & 0x200) {
                        if (--D_801097B4_boardresult2 < 0) {
                            D_801097B4_boardresult2 = 0;
                            if (--D_801097B0_boardresult2 < 0) {
                                D_801097B0_boardresult2 = 0;
                            }
                        }
                    }
                    if (D_801097B4_boardresult2 != oldRow || D_801097B0_boardresult2 != oldPage) {
                        func_80108958_boardresult2();
                        func_801074B4_boardresult2();
                    }
                }
            }
            if (mode == 1) {
                if (D_801097B0_boardresult2 == 0 && D_801097B4_boardresult2 == 0) {
                    HuSprAttrSet(D_801099E8_boardresult2->group, 0, 0x8000);
                } else {
                    HuSprAttrReset(D_801099E8_boardresult2->group, 0, 0x8000);
                }
                if (D_801097B0_boardresult2 == 9 && D_801097B4_boardresult2 == 3) {
                    HuSprAttrSet(D_801099E8_boardresult2->group, 1, 0x8000);
                } else {
                    HuSprAttrReset(D_801099E8_boardresult2->group, 1, 0x8000);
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
    if (!(GwSystem.playMode & 4) || (GwPlayer[kakusiMasuItemHis[0]].stat & 1)) {
        HuAudSeqFadeOut(60);
    }
    WipeCreateOut(0, 20);
    HuPrcSleep(20);
    func_80106924_boardresult2();
    func_80108548_boardresult2();
    func_800F4584_name_81(D_801099A0_boardresult2);
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_801096AC_boardresult2(omObjData *arg0) {
    if (WipeStatGet() == 0) {
        func_8010979C_boardresult2();
        func_80109740_boardresult2();
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

void func_801096F0_boardresult2(omObjData *arg0) {
    if (D_800D530C_main != 0) {
        arg0->func = func_801096AC_boardresult2;
    }
}

void func_80109714_boardresult2(void) {
    func_800D7EB8_name_81();
    func_800F3F4C_name_81();
    func_800F4300_name_81();
}

void func_80109740_boardresult2(void) {
    func_800F4030_name_81();
    func_800D7F0C_name_81();
    func_800F4314_name_81();
}

void func_8010976C_boardresult2(void) {
    Hu3DCamInit(2U);
    HmfLightColorSet(1, 0xFFU, 0xFFU, 0xFFU);
}

void func_8010979C_boardresult2(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/boardresult2/3CFC80", D_8010996C_boardresult2);
