#include "common.h"
#include "game/board.h"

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
    /* 0x0C */ s16 *unk0C;
} BoardResultSprites;
extern BoardResultSprites *D_801099C0_boardresult2;

void func_800F4584_name_81(void *);
extern BoardResultSprites *D_801099A4_boardresult2;
extern BoardResultSprites *D_801099A8_boardresult2;
extern BoardResultSprites *D_801099B0_boardresult2[4];
extern BoardResultSprites *D_801099C4_boardresult2;

void func_8010976C_boardresult2(void);
void func_80109714_boardresult2(void);
void func_80108E1C_boardresult2(void);
void func_801096F0_boardresult2(omObjData *);
s32 func_800EFE20_name_81(f32);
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

INCLUDE_ASM("asm/nonmatchings/overlays/boardresult2/3CFC80", func_80105CB0_boardresult2);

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
    s32 k;

    for (k = 0; k < 4; k++) {
        HuSprAttrSet(D_801099A4_boardresult2->group, k, 0x8000);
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
    s32 k;

    for (k = 0; k < 4; k++) {
        HuSprAttrReset(D_801099A4_boardresult2->group, k, 0x8000);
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

extern BoardResultSprites *D_801099EC_boardresult2;
extern BoardResultSprites *D_801099F0_boardresult2;
extern BoardResultSprites *D_801099F4_boardresult2;
extern s32 D_801097B0_boardresult2;
extern s32 D_801097B4_boardresult2;
INCLUDE_ASM("asm/nonmatchings/overlays/boardresult2/3CFC80", func_80106B94_boardresult2);

extern s16 kakusiMasuItemHis[];
GW_PLAYER *MBDGetPlayerStruct(s32 playerNo);
s32 func_80106B94_boardresult2(s32);

void func_801074B4_boardresult2(void) {
    u8 buf[8];
    s32 offs[5] = { 0, -30, -25, -20, -15 };
    GW_PLAYER *player;
    s32 mask;
    s32 value;
    s32 digits;
    s32 i;
    s32 j;
    s32 k;
    s32 l;

    for (i = 0; i < 13; i++) {
        HuSprAttrSet(D_801099EC_boardresult2->group, i, 0x8000);
    }
    for (i = D_801097B0_boardresult2, j = 0; i < D_801097B0_boardresult2 + 4; i++, j++) {
        HuSprAttrReset(D_801099EC_boardresult2->group, i, 0x8000);
        func_80054904_main(D_801099EC_boardresult2->group, i, j * 44 + 145, 52);
    }
    for (i = 0; i < 64; i++) {
        HuSprAttrSet(D_801099F0_boardresult2->group, i, 0x8000);
    }
    for (i = D_801097B0_boardresult2, j = 0; i < D_801097B0_boardresult2 + 4; i++, j++) {
        for (k = 0; k < 4; k++) {
            player = MBDGetPlayerStruct(kakusiMasuItemHis[k]);
            digits = 1;
            mask = func_80106B94_boardresult2(i);
            switch (i) {
                case 0:
                    value = player->star;
                    digits = 2;
                    break;
                case 1:
                    value = player->coin;
                    digits = 3;
                    break;
                case 2:
                    value = player->gamePrize;
                    if (value >= 1000) {
                        value = 999;
                    }
                    digits = 3;
                    break;
                case 3:
                    value = player->coinPrize;
                    digits = 3;
                    break;
                case 4:
                    value = player->stats.prize.bluePrize;
                    digits = 2;
                    break;
                case 5:
                    value = player->stats.prize.redPrize;
                    digits = 2;
                    break;
                case 6:
                    value = player->stats.prize.hatenaPrize;
                    digits = 2;
                    break;
                case 7:
                    value = player->stats.prize.eventPrize;
                    digits = 2;
                    break;
                case 8:
                    value = player->stats.prize.kupaPrize;
                    digits = 2;
                    break;
                case 9:
                    value = player->stats.prize.battlePrize;
                    digits = 2;
                    break;
                case 10:
                    value = player->stats.prize.itemPrize;
                    digits = 2;
                    break;
                case 11:
                    value = player->stats.prize.bankPrize;
                    digits = 2;
                    break;
                case 12:
                    value = player->stats.prize.gamblePrize;
                    digits = 2;
                    break;
                default:
                    value = 1;
                    break;
            }
            sprintf((char *)buf, "%4d", value);
            for (l = 0; l < 4; l++) {
                if (buf[l] == ' ') {
                    HuSprAttrSet(D_801099F0_boardresult2->group, j * 16 + k * 4 + l, 0x8000);
                } else {
                    if (mask & (1 << k)) {
                        func_80055024_main(D_801099F0_boardresult2->group, j * 16 + k * 4 + l, D_801099F0_boardresult2->unk0C[1], 0);
                    } else {
                        func_80055024_main(D_801099F0_boardresult2->group, j * 16 + k * 4 + l, D_801099F0_boardresult2->unk0C[0], 0);
                    }
                    HuSprAttrReset(D_801099F0_boardresult2->group, j * 16 + k * 4 + l, 0x8000);
                    func_80054904_main(D_801099F0_boardresult2->group, j * 16 + k * 4 + l, 145 + j * 44 + l * 10 + offs[digits], k * 22 + 73);
                    func_80055140_main(D_801099F0_boardresult2->group, j * 16 + k * 4 + l, buf[l] - '0', 0);
                    func_800550F4_main(D_801099F0_boardresult2->group, j * 16 + k * 4 + l, 1);
                }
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

INCLUDE_ASM("asm/nonmatchings/overlays/boardresult2/3CFC80", func_80107964_boardresult2);

extern UnkMBGuideData *D_801099C8_boardresult2;
extern BoardResultSprites *D_801099CC_boardresult2;
extern BoardResultSprites *D_801099D0_boardresult2;
extern BoardResultSprites *D_801099D4_boardresult2;
extern BoardResultSprites *D_801099D8_boardresult2[4];
extern BoardResultSprites *D_801099E8_boardresult2;
void func_800E4E64_name_81(UnkMBGuideData *);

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
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 10; j++) {
            HuSprAttrSet(D_801099D8_boardresult2[i]->group, j, 0x8000);
        }
    }
    for (j = 0; j < 2; j++) {
        HuSprAttrSet(D_801099E8_boardresult2->group, j, 0x8000);
    }
    for (j = 0; j < 13; j++) {
        HuSprAttrSet(D_801099EC_boardresult2->group, j, 0x8000);
    }
    for (j = 0; j < 64; j++) {
        HuSprAttrSet(D_801099F0_boardresult2->group, j, 0x8000);
    }
    HuSprAttrSet(D_801099F4_boardresult2->group, 0, 0x8000);
    func_800D8F0C_name_81(D_801099C8_boardresult2->obj);
    func_8005FE90_main(D_801099C8_boardresult2->amount);
}

extern s32 D_801097B0_boardresult2;
extern s32 D_801097B4_boardresult2;
void func_800D8E88_name_81(Object *);
void func_801074B4_boardresult2(void);

void func_8010879C_boardresult2(void) {
    s32 i;
    s32 j;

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

extern s32 D_801097B0_boardresult2;
extern s32 D_801097B4_boardresult2;
extern s16 D_80109A38_boardresult2[];

void func_80108958_boardresult2(void) {
    s32 messages[13] = {
        0x1900,
        0x1901,
        0x1902,
        0x1903,
        0x1904,
        0x1905,
        0x1906,
        0x1907,
        0x1908,
        0x1909,
        0x190A,
        0x190B,
        0x190C,
    };

    func_8005D294_main(D_801099C8_boardresult2->amount);
    func_8005B43C_main(D_801099C8_boardresult2->amount, messages[D_801097B0_boardresult2 + D_801097B4_boardresult2], -1, -1);
    func_80105B98_boardresult2(D_801099C8_boardresult2->obj->omObj1->model[0],
                               D_80109A38_boardresult2[D_801099F8_boardresult2[D_801097B0_boardresult2 + D_801097B4_boardresult2]]);
}

void func_80108A48_boardresult2(void) {
    s32 index = *(s32 *)HuPrcCurrentGet()->user_data;
    f32 angle;
    f32 amp;

    for (angle = 90.0f; angle < 180.0f; angle += 10.0f) {
        func_80054904_main(D_801099B0_boardresult2[index]->group, 0, 0x6F, (index * 40 + 69) + sindf(angle) * -(index * 40 + 109));
        HuPrcVSleep();
    }
    amp = -8.0f;
    HuAudFXPlay(0x178);
    for (angle = 0.0f; angle <= 1260.0f; angle += 50.0f) {
        func_80054904_main(D_801099B0_boardresult2[index]->group, 0, 0x6F, (index * 40 + 69) + sindf(angle) * amp);
        amp += 0.3174603f;
        if (amp > 0.0f) {
            amp = 0.0f;
        }
        HuPrcVSleep();
    }
    func_80054904_main(D_801099B0_boardresult2[index]->group, 0, 0x6F, index * 40 + 69);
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

INCLUDE_ASM("asm/nonmatchings/overlays/boardresult2/3CFC80", func_80108E1C_boardresult2);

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
