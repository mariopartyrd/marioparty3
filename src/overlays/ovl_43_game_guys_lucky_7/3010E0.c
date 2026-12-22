#include "common.h"

extern u16 D_8010D772_game_guys_lucky_7;
extern u16 D_8010D774_game_guys_lucky_7;
extern u16 D_8010D776_game_guys_lucky_7;
extern u16 D_8010D778_game_guys_lucky_7;
extern u16 D_8010D77A_game_guys_lucky_7;
extern f32 D_8010D75C_game_guys_lucky_7;
extern f32 D_8010D760_game_guys_lucky_7;
extern f32 D_8010D764_game_guys_lucky_7;
extern u16 D_8010D76C_game_guys_lucky_7;
extern u16 D_8010D770_game_guys_lucky_7;

void func_80105A28_game_guys_lucky_7(void);

void func_801083A0_game_guys_lucky_7(void);
void func_80108498_game_guys_lucky_7(void);
void func_801085D4_game_guys_lucky_7(void);

extern u16 D_800D530C_main;

void func_80107DE4_game_guys_lucky_7(omObjData *);

void func_800557A0_main(void);
void func_8010C824_game_guys_lucky_7(void);

void func_80107FD8_game_guys_lucky_7(void);
void func_801080E8_game_guys_lucky_7(void);
void func_8010826C_game_guys_lucky_7(void);
void func_80108374_game_guys_lucky_7(void);

extern s16 D_8010D804_game_guys_lucky_7;
extern s16 D_8010D798_game_guys_lucky_7[];
void func_8010B528_game_guys_lucky_7(s16 model);

void func_80105AC0_game_guys_lucky_7(void);
void func_80105AC8_game_guys_lucky_7(void);
void func_80105C08_game_guys_lucky_7(void);
void func_80105C24_game_guys_lucky_7(void);
void func_80105E34_game_guys_lucky_7(omObjData *);
void func_80107F44_game_guys_lucky_7(omObjData *);
extern u16 D_8010D726_game_guys_lucky_7;
extern u16 D_8010D728_game_guys_lucky_7;
extern f32 D_8010D72C_game_guys_lucky_7;
extern f32 D_8010D730_game_guys_lucky_7;
extern f32 D_8010D734_game_guys_lucky_7;
extern f32 D_8010D738_game_guys_lucky_7;
extern u16 D_8010D73C_game_guys_lucky_7;
extern u16 D_8010D73E_game_guys_lucky_7;
void func_80109570_game_guys_lucky_7(omObjData *obj);

void func_8010A458_game_guys_lucky_7(omObjData *);
extern u16 D_8010D758_game_guys_lucky_7;

typedef struct FallParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec rot;
} FallParticle; // sizeof 0x30
typedef struct FallParticleOwner {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 init;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ FallParticle *list;
} FallParticleOwner;

void func_8010A328_game_guys_lucky_7(omObjData *);

void func_8010A19C_game_guys_lucky_7(omObjData *);
extern s16 D_8010D76E_game_guys_lucky_7;

extern f32 D_8010D74C_game_guys_lucky_7;

extern u16 D_8010D1E6_game_guys_lucky_7;
extern u16 D_8010D1E8_game_guys_lucky_7;
extern s16 D_8010D6EC_game_guys_lucky_7[];

void func_80105F70_game_guys_lucky_7(omObjData *);
void func_801087B4_game_guys_lucky_7(omObjData *);
void func_80109FA4_game_guys_lucky_7(omObjData *);
void func_8010A0DC_game_guys_lucky_7(omObjData *);
void func_8010A278_game_guys_lucky_7(omObjData *);
void func_8010A8A4_game_guys_lucky_7(omObjData *);
void func_80107F6C_game_guys_lucky_7(void);
void func_80107F98_game_guys_lucky_7(omObjData *);
void func_801092B0_game_guys_lucky_7(omObjData *);
void func_8010A3B8_game_guys_lucky_7(omObjData *);
void func_8010B830_game_guys_lucky_7(s32, s32);

void func_8000BE5C_main(u16, f32, f32);
extern u16 D_8010D6F0_game_guys_lucky_7[];
extern f32 D_8010D6FC_game_guys_lucky_7[];
extern f32 D_8010D700_game_guys_lucky_7[];

typedef struct Lucky7Game {
    /* 0x00 */ u16 player;
    /* 0x02 */ u16 pad;
    /* 0x04 */ u16 chr;
    /* 0x06 */ u16 com;
    /* 0x08 */ u16 level;
    /* 0x0A */ u16 startCoins;
    /* 0x0C */ u16 coins;
} Lucky7Game;
extern u16 D_8010D1C2_game_guys_lucky_7;
extern u16 D_8010D1C4_game_guys_lucky_7;
extern u16 D_8010D1D2_game_guys_lucky_7;
extern u16 D_8010D1D4_game_guys_lucky_7;
extern f32 D_8010D1D8_game_guys_lucky_7;
extern s16 D_8010D800_game_guys_lucky_7;
extern u16 D_8010D746_game_guys_lucky_7;
extern u16 D_8010D1C6_game_guys_lucky_7;
extern u16 D_8010D1C8_game_guys_lucky_7;
extern u16 D_8010D1CA_game_guys_lucky_7;
extern u16 D_8010D1CC_game_guys_lucky_7;
extern u16 D_8010D18E_game_guys_lucky_7;
extern u16 D_8010D190_game_guys_lucky_7;
void func_80106854_game_guys_lucky_7(omObjData *);
void func_80107AC4_game_guys_lucky_7(omObjData *);
void func_80107668_game_guys_lucky_7(omObjData *);
void func_80106248_game_guys_lucky_7(omObjData *);
void func_80106CF4_game_guys_lucky_7(omObjData *);
s32 func_8010C670_game_guys_lucky_7(s32);
void func_800370D0_main(s16, s32);
extern u16 D_8010D77C_game_guys_lucky_7;
extern Process *D_8010D6D8_game_guys_lucky_7;
void func_80105F70_game_guys_lucky_7(omObjData *);
void func_80106A0C_game_guys_lucky_7(omObjData *);
extern Lucky7Game D_8010D6DC_game_guys_lucky_7;
void func_80107EEC_game_guys_lucky_7(void);

extern s16 D_8010D188_game_guys_lucky_7[];
extern s16 D_8010D802_game_guys_lucky_7;

typedef struct Lucky7SpriteDef {
    /* 0x0 */ s32 file;
    /* 0x4 */ s32 x;
    /* 0x8 */ s32 y;
} Lucky7SpriteDef;
typedef struct Lucky7SpriteTable {
    Lucky7SpriteDef entries[5];
} Lucky7SpriteTable;
extern const Lucky7SpriteTable D_8010D488_game_guys_lucky_7;
extern u16 D_8010D71C_game_guys_lucky_7[];

typedef struct Lucky7BannerDef {
    /* 0x0 */ s32 file;
    /* 0x4 */ s32 attr;
    /* 0x8 */ s32 x;
    /* 0xC */ s32 y;
} Lucky7BannerDef;
typedef struct Lucky7BannerTable {
    Lucky7BannerDef entries[3];
} Lucky7BannerTable;
extern const Lucky7BannerTable D_8010D404_game_guys_lucky_7;
extern u16 D_8010D6EA_game_guys_lucky_7[];
void func_8000BC48_main(u16, s32);

typedef struct Lucky7Win4 {
    s16 v[4];
} Lucky7Win4;
extern const Lucky7Win4 D_8010D598_game_guys_lucky_7;
extern const Lucky7Win4 D_8010D5A0_game_guys_lucky_7;

void func_80107090_game_guys_lucky_7(void);
void func_80107270_game_guys_lucky_7(void);
extern s16 D_8010D800_game_guys_lucky_7;

void func_8000BD50_main(u16, s16);

typedef struct Lucky7Files {
    s32 v[6];
} Lucky7Files;
extern const Lucky7Files D_8010D580_game_guys_lucky_7;
extern u16 D_8010D768_game_guys_lucky_7;
extern u16 D_8010D76A_game_guys_lucky_7;
void func_8010AA8C_game_guys_lucky_7(omObjData *);

s32 func_8010C670_game_guys_lucky_7(s32);
void func_8010B334_game_guys_lucky_7(void);
void func_8010BAFC_game_guys_lucky_7(void);
extern u16 D_8010D746_game_guys_lucky_7;

typedef struct Lucky7WindowPos {
    s16 x;
    s16 y;
    s16 w;
} Lucky7WindowPos;
extern Lucky7WindowPos D_8010D150_game_guys_lucky_7[];
s16 func_8010AD44_game_guys_lucky_7(s16 arg0, s16 arg1, s16 arg2);
void func_8010ADB8_game_guys_lucky_7(s16 arg0);
void func_8010ADF8_game_guys_lucky_7(s16 win, s16 pad, s16 mode);

extern u16 D_8010D1DC_game_guys_lucky_7;
extern f32 D_8010D1E0_game_guys_lucky_7;
extern s16 D_8010D1E4_game_guys_lucky_7;
extern u16 D_8010D742_game_guys_lucky_7;
extern f32 D_8010D748_game_guys_lucky_7;
extern f32 D_8010D750_game_guys_lucky_7;
extern f32 D_8010D754_game_guys_lucky_7;

extern u16 D_8010D2E0_game_guys_lucky_7;
extern f32 D_8010D2E4_game_guys_lucky_7;
extern f32 D_8010D2E8_game_guys_lucky_7;
extern u16 D_8010D2EC_game_guys_lucky_7;

extern char *D_8010D194_game_guys_lucky_7[];
extern char D_8010D5D0_game_guys_lucky_7[];
extern s16 D_8010D6D0_game_guys_lucky_7;

s16 func_8010AF44_game_guys_lucky_7(s16 window, s16 choice, s16 mode, s16 count);

void func_801059A0_game_guys_lucky_7(void) {
    func_80105A28_game_guys_lucky_7();
}

s32 func_801059BC_game_guys_lucky_7(f32 arg0) { // 800EEF80 in party mode
    // rand8 returns an unsigned byte
    u8 randomByte1 = rand8();
    u8 randomByte2 = rand8();
    s32 shiftedByte1 = (randomByte1 << 8);

    // Normalize the 16-bit number to the range [0, 1), then multiply by arg0
    s32 scaledRandom = ((randomByte2 | shiftedByte1) / 65536.0f) * arg0;

    return scaledRandom;
}

void func_80105A28_game_guys_lucky_7(void) {
    Hu3DAnimInit(32);
    func_800142A0_main(32);
    omInitObjMan(32, 32);
    func_8004A208_main();
    func_80105AC0_game_guys_lucky_7();
    func_80105AC8_game_guys_lucky_7();
    func_80105C08_game_guys_lucky_7();
    func_80105C24_game_guys_lucky_7();
    omAddObj(1000, 0, 0, -1, func_80105E34_game_guys_lucky_7);
    omAddObj(2000, 0, 0, -1, func_80107F44_game_guys_lucky_7);
}

void func_80105AC0_game_guys_lucky_7(void) {
}

void func_80105AC8_game_guys_lucky_7(void) {
    s16 temp_v0;
    u8 temp_s1;

    omSetStatBit(omAddObj(0x7FDA, 0U, 0U, -1, omOutView), 0xA0U);
    func_8000B5F0_main(1U);
    temp_v0 = func_8000B638_main();
    temp_s1 = temp_v0 & 0xFF;
    ScissorSet(temp_s1, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(temp_s1, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(temp_v0, 6.57f, 2000.0f, 8500.0f);
    CZoom = 8075.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 350.0f;
    Center.z = 0.0f;
}

void func_80105C08_game_guys_lucky_7(void) {
    func_8005A6B0_main();
}

void func_80105C24_game_guys_lucky_7(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
    switch (i) {
        case 1:
            D_8010D6DC_game_guys_lucky_7.player = 1;
            break;
        case 2:
            D_8010D6DC_game_guys_lucky_7.player = 2;
            break;
        case 3:
            D_8010D6DC_game_guys_lucky_7.player = 3;
            break;
        case 0:
        default:
            D_8010D6DC_game_guys_lucky_7.player = 0;
            break;
    }
    D_8010D6DC_game_guys_lucky_7.pad = GwPlayer[D_8010D6DC_game_guys_lucky_7.player].pad;
    D_8010D6DC_game_guys_lucky_7.chr = GwPlayer[D_8010D6DC_game_guys_lucky_7.player].chr;
    if (GwPlayer[D_8010D6DC_game_guys_lucky_7.player].stat & 1) {
        D_8010D6DC_game_guys_lucky_7.com = 1;
        D_8010D6DC_game_guys_lucky_7.level = GwPlayer[D_8010D6DC_game_guys_lucky_7.player].cpu_difficulty;
        D_8010D802_game_guys_lucky_7 = (s8)GwCommon.unkA0;
        if (D_8010D802_game_guys_lucky_7 <= 0) {
            D_8010D802_game_guys_lucky_7 = 0;
        } else if (D_8010D802_game_guys_lucky_7 >= 2) {
            D_8010D802_game_guys_lucky_7 = 2;
        }
    } else {
        D_8010D6DC_game_guys_lucky_7.com = 0;
        D_8010D6DC_game_guys_lucky_7.level = 0;
    }
    D_8010D6DC_game_guys_lucky_7.startCoins = D_8010D6DC_game_guys_lucky_7.coins = GwPlayer[D_8010D6DC_game_guys_lucky_7.player].gameCoin;
    if (D_8010D6DC_game_guys_lucky_7.startCoins >= 999) {
        D_8010D6DC_game_guys_lucky_7.startCoins = 999;
        D_8010D6DC_game_guys_lucky_7.coins = 999;
    } else if (D_8010D6DC_game_guys_lucky_7.startCoins == 0) {
        D_8010D6DC_game_guys_lucky_7.startCoins = 0;
        D_8010D6DC_game_guys_lucky_7.coins = 0;
    }
}

void func_80105E34_game_guys_lucky_7(omObjData *obj) {
    func_80107F6C_game_guys_lucky_7();
    func_8010B830_game_guys_lucky_7(0xA0, 0xC2);
    omAddObj(10, 10, 10, -1, func_80107F98_game_guys_lucky_7);
    omAddObj(20, 10, 20, -1, func_801087B4_game_guys_lucky_7);
    omAddObj(30, 10, 20, -1, func_801092B0_game_guys_lucky_7);
    omAddObj(40, 10, 10, -1, func_8010A3B8_game_guys_lucky_7);
    omAddObj(41, 10, 10, -1, func_80109FA4_game_guys_lucky_7);
    omAddObj(42, 10, 10, -1, func_8010A0DC_game_guys_lucky_7);
    omAddObj(42, 10, 10, -1, func_8010A278_game_guys_lucky_7);
    omAddObj(50, 10, 10, -1, func_8010A8A4_game_guys_lucky_7);
    obj->func = func_80105F70_game_guys_lucky_7;
}

const u32 D_8010D310_game_guys_lucky_7[] = { 0x82638260, 0x82688272, 0x82780000 };

const u32 D_8010D31C_game_guys_lucky_7[] = { 0x82768260, 0x826B8274, 0x82688266, 0x82680000 };

const u32 D_8010D32C_game_guys_lucky_7[] = { 0x8263826A, 0 };

const u32 D_8010D334_game_guys_lucky_7[] = { 0x82768260, 0x82718268, 0x826E0000 };

const u32 D_8010D340_game_guys_lucky_7[] = { 0x8278826E, 0x82728267, 0x82680000 };

const u32 D_8010D34C_game_guys_lucky_7[] = { 0x826F8264, 0x82608262, 0x82670000 };

const u32 D_8010D358_game_guys_lucky_7[] = { 0x826B8274, 0x82688266, 0x82680000 };

const u32 D_8010D364_game_guys_lucky_7[] = { 0x826C8260, 0x82718268, 0x826E0000 };

void func_80105F70_game_guys_lucky_7(omObjData *obj) {
    switch (D_8010D18E_game_guys_lucky_7) {
        case 0:
            WipeCreateIn(0xFF, 16);
            D_8010D18E_game_guys_lucky_7++;
            break;
        case 1:
            obj->func = func_80106248_game_guys_lucky_7;
            D_8010D18E_game_guys_lucky_7++;
            break;
        case 2:
            if (D_8010D190_game_guys_lucky_7++ == 0) {
                GMesCreate(9);
                D_8010D190_game_guys_lucky_7 = 1;
            } else if (GMesStatGet() == 0) {
                D_8010D190_game_guys_lucky_7 = 0;
                D_8010D18E_game_guys_lucky_7++;
            }
            break;
        case 3:
            obj->func = func_80106854_game_guys_lucky_7;
            D_8010D18E_game_guys_lucky_7++;
            break;
        case 4:
            if (D_8010D190_game_guys_lucky_7++ == 0) {
                GMesCreate(0x14);
                HuAudSeqFadeOut(120);
            } else if (D_8010D190_game_guys_lucky_7 == 15) {
                if (D_8010D776_game_guys_lucky_7 >= 8) {
                    obj->func = func_80107AC4_game_guys_lucky_7;
                }
            } else if (GMesStatGet() == 0) {
                D_8010D190_game_guys_lucky_7 = 0;
                D_8010D18E_game_guys_lucky_7++;
            }
            break;
        case 5:
            obj->func = func_80107668_game_guys_lucky_7;
            D_8010D18E_game_guys_lucky_7++;
            break;
        case 6:
            if (D_8010D190_game_guys_lucky_7++ == 0) {
                if (D_8010D77A_game_guys_lucky_7 != 0) {
                    if (D_8010D77A_game_guys_lucky_7 == 1) {
                        HuAudSeqPlay(0x73);
                        D_8010D6D0_game_guys_lucky_7 = GMesCreate(0x16, D_8010D6DC_game_guys_lucky_7.chr);
                        func_800370D0_main(D_8010D6D0_game_guys_lucky_7, 120);
                    }
                } else {
                    HuAudSeqPlay(0x71);
                    sprintf(D_8010D5D0_game_guys_lucky_7, "%s\x81\x40\x82\x6B\x82\x6E\x82\x72\x82\x73\x81\x49", D_8010D194_game_guys_lucky_7[D_8010D6DC_game_guys_lucky_7.chr]);
                    D_8010D6D0_game_guys_lucky_7 = GMesCreate(0x19, D_8010D5D0_game_guys_lucky_7, 160, 120, 1.0, 1.0, 1);
                    func_800370D0_main(D_8010D6D0_game_guys_lucky_7, 120);
                }
            } else if (D_8010D190_game_guys_lucky_7 >= 135) {
                D_8010D18E_game_guys_lucky_7++;
            }
            break;
        case 7:
            obj->func = func_80107DE4_game_guys_lucky_7;
            break;
        case 999:
            break;
        case 1000:
            func_8010C670_game_guys_lucky_7(0x44);
            break;
    }
}

extern s16 D_8010D1B4_game_guys_lucky_7;
extern s16 D_8010D1B6_game_guys_lucky_7;
extern Process *D_8010D6D4_game_guys_lucky_7;
void func_80106370_game_guys_lucky_7(void);
void func_80106500_game_guys_lucky_7(omObjData *);
s16 func_8010BB88_game_guys_lucky_7(void);
void func_80106248_game_guys_lucky_7(omObjData *obj) {
    switch (D_8010D1B4_game_guys_lucky_7) {
        case 0:
            D_8010D1B4_game_guys_lucky_7 = func_8010BB88_game_guys_lucky_7();
            if (D_8010D1B6_game_guys_lucky_7++ >= 115) {
                D_8010D1B4_game_guys_lucky_7++;
            }
            break;
        case 1:
            D_8010D77C_game_guys_lucky_7 = 0;
            D_8010D6D4_game_guys_lucky_7 = omAddPrcObj(func_80106370_game_guys_lucky_7, 0x3F00, 0x800, 0);
            D_8010D1B4_game_guys_lucky_7++;
            break;
        case 2:
            if (D_8010D77C_game_guys_lucky_7 != 0) {
                HuPrcKill(D_8010D6D4_game_guys_lucky_7);
                D_8010D77C_game_guys_lucky_7 = 0;
                D_8010D1B4_game_guys_lucky_7++;
            }
            break;
        case 3:
            obj->func = func_80106500_game_guys_lucky_7;
            D_8010D1B4_game_guys_lucky_7++;
            break;
        case 4:
            obj->func = func_80105F70_game_guys_lucky_7;
            break;
        case 999:
            break;
    }
}

void func_80106370_game_guys_lucky_7(void) {
    s16 done = 0;
    s16 window = func_8010AD44_game_guys_lucky_7(D_8010D150_game_guys_lucky_7[0].x, D_8010D150_game_guys_lucky_7[0].y, D_8010D150_game_guys_lucky_7[0].w);
    s16 result;

    HuAudFXPlay(0x11D);
    func_80060C14_main(window, 1);
    func_8005B43C_main(window, 0x2B00, -1, -1);
    func_8010ADF8_game_guys_lucky_7(window, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com);
    func_8005B43C_main(window, 0x2B01, -1, -1);
    while (!done) {
        result = func_8010AF44_game_guys_lucky_7(window, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com, 1);
        if (result == 0) {
            func_8005B43C_main(window, 0x2B02, -1, -1);
            func_8010ADF8_game_guys_lucky_7(window, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com);
            done = 1;
        } else if (result == 1) {
            done = 1;
        }
        HuPrcVSleep();
    }
    func_8005B43C_main(window, 0x2B03, -1, -1);
    func_8010ADF8_game_guys_lucky_7(window, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com);
    func_8010ADB8_game_guys_lucky_7(window);
    D_8010D77C_game_guys_lucky_7 = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

s16 func_8010BB88_game_guys_lucky_7(void);
void func_80106248_game_guys_lucky_7(omObjData *);
extern u16 D_8010D1B8_game_guys_lucky_7;
extern u16 D_8010D1BA_game_guys_lucky_7;
extern f32 D_8010D1BC_game_guys_lucky_7;
extern u16 D_8010D1C0_game_guys_lucky_7;
extern s16 D_8010D740_game_guys_lucky_7;
extern u16 D_8010D746_game_guys_lucky_7;
extern f32 D_8010D754_game_guys_lucky_7;

void func_80106500_game_guys_lucky_7(omObjData *obj) {
    if (D_8010D1BA_game_guys_lucky_7 == 0) {
        D_8010D1BA_game_guys_lucky_7 = func_8010BB88_game_guys_lucky_7();
    }
    switch (D_8010D1B8_game_guys_lucky_7) {
        case 0:
            D_8010D1BC_game_guys_lucky_7 = -1.7f;
            D_8010D73C_game_guys_lucky_7 = 7;
            D_8010D746_game_guys_lucky_7 = 1;
            D_8010D74C_game_guys_lucky_7 = 1000.0f;
            D_8010D754_game_guys_lucky_7 = 270.0f;
            D_8010D1B8_game_guys_lucky_7++;
            break;
        case 1:
            if (D_8010D74C_game_guys_lucky_7 > 350.0f) {
                D_8010D74C_game_guys_lucky_7 -= 10.0f;
            } else if (D_8010D754_game_guys_lucky_7 < 360.0f) {
                D_8010D754_game_guys_lucky_7 += 10.0f;
            } else {
                D_8010D746_game_guys_lucky_7 = 0;
                D_8010D754_game_guys_lucky_7 = 360.0f;
            }
            if (D_8010D740_game_guys_lucky_7 >= 25 && D_8010D73E_game_guys_lucky_7 != 0.0f) {
                D_8010D1BC_game_guys_lucky_7 += 0.11f;
                if (D_8010D1BC_game_guys_lucky_7 > 1.7f) {
                    D_8010D1BC_game_guys_lucky_7 = 1.7f;
                }
                D_8010D730_game_guys_lucky_7 += D_8010D1BC_game_guys_lucky_7 * D_8010D1BC_game_guys_lucky_7 * (D_8010D1BC_game_guys_lucky_7 >= 0.0f ? -17.5f : 26.0f);
            } else if (D_8010D73E_game_guys_lucky_7 == 0.0f && D_8010D1C0_game_guys_lucky_7++ >= 30) {
                D_8010D73E_game_guys_lucky_7 = 1;
            }
            if (D_8010D740_game_guys_lucky_7 == 30) {
                D_8010D73E_game_guys_lucky_7 = 0;
                D_8010D1BC_game_guys_lucky_7 = 0.0f;
                D_8010D72C_game_guys_lucky_7 = 450.0f;
                D_8010D730_game_guys_lucky_7 = 800.0f;
                D_8010D734_game_guys_lucky_7 = -100.0f;
                D_8010D738_game_guys_lucky_7 = 360.0f;
            }
            if (D_8010D730_game_guys_lucky_7 <= 0.0f) {
                D_8010D754_game_guys_lucky_7 = 360.0f;
                D_8010D73C_game_guys_lucky_7 = 0;
                D_8010D730_game_guys_lucky_7 = 0.0f;
                D_8010D726_game_guys_lucky_7 = 2;
                D_8010D1B8_game_guys_lucky_7++;
            }
            break;
        case 2:
            obj->func = func_80106248_game_guys_lucky_7;
            break;
    }
}

void func_80106854_game_guys_lucky_7(omObjData *obj) {
    switch (D_8010D1C2_game_guys_lucky_7) {
        case 0:
            obj->func = func_80106A0C_game_guys_lucky_7;
            D_8010D1C2_game_guys_lucky_7++;
            break;
        case 1:
            D_8010D77C_game_guys_lucky_7 = 0;
            D_8010D6D8_game_guys_lucky_7 = omAddPrcObj(func_80107090_game_guys_lucky_7, 0x3F00, 0x800, 0);
            D_8010D1C2_game_guys_lucky_7++;
            break;
        case 2:
            if (D_8010D77C_game_guys_lucky_7 != 0) {
                HuPrcKill(D_8010D6D8_game_guys_lucky_7);
                if (D_8010D77C_game_guys_lucky_7 == 2) {
                    D_8010D772_game_guys_lucky_7 = 0;
                    obj->func = func_80106A0C_game_guys_lucky_7;
                }
                D_8010D1C2_game_guys_lucky_7++;
                D_8010D77C_game_guys_lucky_7 = 0;
            }
            break;
        case 3:
            D_8010D77C_game_guys_lucky_7 = 0;
            D_8010D772_game_guys_lucky_7 = 1;
            D_8010D6D8_game_guys_lucky_7 = omAddPrcObj(func_80107270_game_guys_lucky_7, 0x3F00, 0x800, 0);
            D_8010D1C2_game_guys_lucky_7++;
            break;
        case 4:
            if (D_8010D77C_game_guys_lucky_7 != 0 && D_8010D1C4_game_guys_lucky_7++ >= 15) {
                HuPrcKill(D_8010D6D8_game_guys_lucky_7);
                if (D_8010D77C_game_guys_lucky_7 == 1) {
                    if (D_8010D774_game_guys_lucky_7 >= 8) {
                        D_8010D73C_game_guys_lucky_7 = D_8010D800_game_guys_lucky_7 = 5;
                    }
                    obj->func = func_80106A0C_game_guys_lucky_7;
                } else if (D_8010D77C_game_guys_lucky_7 == 2) {
                    obj->func = func_80105F70_game_guys_lucky_7;
                }
            }
            break;
    }
}

void func_80106A0C_game_guys_lucky_7(omObjData *obj) {
    switch (D_8010D1C6_game_guys_lucky_7) {
        case 0:
            D_8010D758_game_guys_lucky_7 = 1;
            if (D_8010D772_game_guys_lucky_7 == 1) {
                GMesCreate(0x1A, 10, 156, 56);
            }
            D_8010D1C6_game_guys_lucky_7++;
            break;
        case 1:
            if (D_8010D1C8_game_guys_lucky_7++ >= 10) {
                D_8010D1C8_game_guys_lucky_7 = 0;
                D_8010D1C6_game_guys_lucky_7++;
            }
            break;
        case 2:
            if (D_8010D772_game_guys_lucky_7 == 0) {
                if (D_8010D1C8_game_guys_lucky_7++ >= 30) {
                    D_8010D73C_game_guys_lucky_7 = 2;
                    D_8010D1C8_game_guys_lucky_7 = 0;
                    D_8010D1C6_game_guys_lucky_7++;
                }
            } else if (D_8010D772_game_guys_lucky_7 == 1) {
                if (D_8010D1CA_game_guys_lucky_7++ >= 30) {
                    D_8010D1CC_game_guys_lucky_7--;
                    D_8010D1CA_game_guys_lucky_7 = 0;
                }
                func_8003F578_main(D_8010D1CC_game_guys_lucky_7);
                switch (D_8010D6DC_game_guys_lucky_7.com) {
                    case 0:
                        if ((D_800D5558_main[D_8010D6DC_game_guys_lucky_7.pad] & 0x8000) || D_8010D1CC_game_guys_lucky_7 == 0) {
                            D_8010D746_game_guys_lucky_7 = 3;
                            D_8010D1C8_game_guys_lucky_7 = 0;
                            D_8010D1C6_game_guys_lucky_7++;
                        }
                        break;
                    case 1:
                        if (D_8010D1C8_game_guys_lucky_7++ >= 60) {
                            D_8010D746_game_guys_lucky_7 = 3;
                            D_8010D1C8_game_guys_lucky_7 = 0;
                            D_8010D1C6_game_guys_lucky_7++;
                        }
                        break;
                }
            }
            break;
        case 3:
            if (D_8010D1C8_game_guys_lucky_7++ >= 31) {
                D_8010D1C8_game_guys_lucky_7 = 0;
                D_8010D1C6_game_guys_lucky_7++;
            } else if (D_8010D1C8_game_guys_lucky_7 == 5) {
                D_8010D76C_game_guys_lucky_7 = 1;
                D_8010D770_game_guys_lucky_7 = 1;
                D_8010D768_game_guys_lucky_7 = 1;
                D_8010D758_game_guys_lucky_7 = 2;
                D_8010D76A_game_guys_lucky_7 = func_801059BC_game_guys_lucky_7(6.0f);
                if (D_8010D772_game_guys_lucky_7 == 1) {
                    func_8003F5C0_main();
                }
            }
            break;
        case 4:
            D_8010D1CA_game_guys_lucky_7 = 0;
            D_8010D1CC_game_guys_lucky_7 = 10;
            D_8010D1C6_game_guys_lucky_7 = 0;
            D_8010D1C8_game_guys_lucky_7 = 0;
            obj->func = func_80106CF4_game_guys_lucky_7;
            break;
        case 999:
            if (D_800D5558_main[0] & 2) {
                D_8010D1C6_game_guys_lucky_7 = 0;
            }
            break;
    }
}

void func_80106854_game_guys_lucky_7(omObjData *);
void func_80106A0C_game_guys_lucky_7(omObjData *);
void func_8010783C_game_guys_lucky_7(omObjData *);
extern u16 D_8010D1CE_game_guys_lucky_7;
extern u16 D_8010D1D0_game_guys_lucky_7;
extern u8 D_8010D6E1_game_guys_lucky_7;
extern u16 D_8010D744_game_guys_lucky_7;
extern u16 D_8010D76A_game_guys_lucky_7;

void func_80106CF4_game_guys_lucky_7(omObjData *obj) {
    if (D_8010D772_game_guys_lucky_7 == 0) {
        if (D_8010D1CE_game_guys_lucky_7 != D_8010D76A_game_guys_lucky_7 + 1 && D_8010D728_game_guys_lucky_7 == 0 && (u16)D_8010D774_game_guys_lucky_7 < 8) {
            D_8010D728_game_guys_lucky_7 = 1;
            D_8010D1CE_game_guys_lucky_7++;
        } else if ((D_8010D1CE_game_guys_lucky_7 == D_8010D76A_game_guys_lucky_7 + 1 || (u16)D_8010D774_game_guys_lucky_7 == 8) && D_8010D728_game_guys_lucky_7 == 0) {
            if ((u16)D_8010D774_game_guys_lucky_7 >= 8) {
                D_8010D1CE_game_guys_lucky_7 = 0;
                D_8010D772_game_guys_lucky_7 = 1;
                D_8010D1D0_game_guys_lucky_7 = 0;
                obj->func = func_8010783C_game_guys_lucky_7;
            } else if (D_8010D1D0_game_guys_lucky_7++ >= 6) {
                if (D_8010D738_game_guys_lucky_7 <= 360.0f) {
                    D_8010D73C_game_guys_lucky_7 = 0;
                    D_8010D738_game_guys_lucky_7 += 10.0f;
                } else {
                    D_8010D1CE_game_guys_lucky_7 = 0;
                    D_8010D738_game_guys_lucky_7 = 360.0f;
                    D_8010D772_game_guys_lucky_7 = 1;
                    D_8010D1D0_game_guys_lucky_7 = 0;
                    if ((u16)D_8010D778_game_guys_lucky_7 == 0) {
                        obj->func = func_80106A0C_game_guys_lucky_7;
                    } else if ((u16)D_8010D778_game_guys_lucky_7 == 1) {
                        obj->func = func_80106854_game_guys_lucky_7;
                    }
                }
            }
        }
    } else if (D_8010D772_game_guys_lucky_7 == 1) {
        if (D_8010D1CE_game_guys_lucky_7 != D_8010D76A_game_guys_lucky_7 + 1 && D_8010D744_game_guys_lucky_7 == 0 && (u16)D_8010D776_game_guys_lucky_7 < 8) {
            D_8010D744_game_guys_lucky_7 = 1;
            D_8010D1CE_game_guys_lucky_7++;
        } else if ((D_8010D1CE_game_guys_lucky_7 == D_8010D76A_game_guys_lucky_7 + 1 || (u16)D_8010D776_game_guys_lucky_7 == 8) && D_8010D744_game_guys_lucky_7 == 0) {
            if ((u16)D_8010D776_game_guys_lucky_7 >= 8) {
                CharFXPlay(0x286, D_8010D6E1_game_guys_lucky_7);
                D_8010D746_game_guys_lucky_7 = 7;
                obj->func = func_80105F70_game_guys_lucky_7;
            } else if (D_8010D1D0_game_guys_lucky_7++ >= 6) {
                if (D_8010D754_game_guys_lucky_7 <= 360.0f) {
                    D_8010D746_game_guys_lucky_7 = 1;
                    D_8010D754_game_guys_lucky_7 += 10.0f;
                } else {
                    if ((u16)D_8010D776_game_guys_lucky_7 == 7) {
                        omVibrate(D_8010D6DC_game_guys_lucky_7.player, 30, 0, 30);
                    }
                    D_8010D746_game_guys_lucky_7 = 0;
                    D_8010D1D0_game_guys_lucky_7 = 0;
                    D_8010D1CE_game_guys_lucky_7 = 0;
                    D_8010D754_game_guys_lucky_7 = 360.0f;
                    D_8010D772_game_guys_lucky_7 = 0;
                    if ((u16)D_8010D778_game_guys_lucky_7 == 0) {
                        D_8010D778_game_guys_lucky_7 = 1;
                        obj->func = func_80106854_game_guys_lucky_7;
                    } else if ((u16)D_8010D778_game_guys_lucky_7 == 1) {
                        obj->func = func_80105F70_game_guys_lucky_7;
                    }
                }
            }
        }
    }
}

void func_80107090_game_guys_lucky_7(void) {
    s16 win = 0;
    s16 window;

    if (D_8010D776_game_guys_lucky_7 >= D_8010D774_game_guys_lucky_7) {
        win = 1;
    } else {
        switch (D_8010D774_game_guys_lucky_7) {
            case 1:
                if (func_801059BC_game_guys_lucky_7(100.0f) < 100) {
                    win = 1;
                }
                break;
            case 2:
                if (func_801059BC_game_guys_lucky_7(100.0f) < 100) {
                    win = 1;
                }
                break;
            case 3:
                if (func_801059BC_game_guys_lucky_7(100.0f) < 100) {
                    win = 1;
                }
                break;
            case 4:
                if (func_801059BC_game_guys_lucky_7(100.0f) < 30) {
                    win = 1;
                }
                break;
            case 5:
                if (func_801059BC_game_guys_lucky_7(100.0f) < 10) {
                    win = 1;
                }
                break;
        }
    }
    window = func_8010AD44_game_guys_lucky_7(D_8010D150_game_guys_lucky_7[D_8010D774_game_guys_lucky_7].x, D_8010D150_game_guys_lucky_7[D_8010D774_game_guys_lucky_7].y, D_8010D150_game_guys_lucky_7[D_8010D774_game_guys_lucky_7].w);
    HuAudFXPlay(0x11D);
    func_80060C14_main(window, 1);
    if (win == 1) {
        func_8005B43C_main(window, 0x2B04, -1, -1);
    } else {
        func_8005B43C_main(window, 0x2B05, -1, -1);
    }
    func_8010ADF8_game_guys_lucky_7(window, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com);
    func_8010ADB8_game_guys_lucky_7(window);
    if (win == 0) {
        D_8010D77C_game_guys_lucky_7 = 1;
    } else if (win == 1) {
        D_8010D77C_game_guys_lucky_7 = 2;
    }
    while (TRUE) {
        HuPrcVSleep();
    }
}

s16 func_8010AD44_game_guys_lucky_7(s16, s16, s16);
void func_8010ADB8_game_guys_lucky_7(s16);
void func_8010ADF8_game_guys_lucky_7(s16, s16, s16);
s16 func_8010AF44_game_guys_lucky_7(s16, s16, s16, s16);
s16 func_8010B13C_game_guys_lucky_7(s16, s16, s16, s16);
extern u16 D_8010D77C_game_guys_lucky_7;

void func_80107270_game_guys_lucky_7(void) {
    s16 choice = 1;
    s16 rate[4] = { 30, 20, 10, 0 };
    s16 last = 0;
    s16 win;
    s16 result;

    if (D_8010D6DC_game_guys_lucky_7.com == 1) {
        if (D_8010D776_game_guys_lucky_7 < D_8010D774_game_guys_lucky_7 && D_8010D774_game_guys_lucky_7 < 8) {
            choice = 0;
        } else {
            switch (D_8010D776_game_guys_lucky_7) {
                case 1:
                    if (func_801059BC_game_guys_lucky_7(100.0f) < rate[D_8010D6DC_game_guys_lucky_7.level] + 100) {
                        choice = 0;
                    }
                    break;
                case 2:
                    if (func_801059BC_game_guys_lucky_7(100.0f) < rate[D_8010D6DC_game_guys_lucky_7.level] + 100) {
                        choice = 0;
                    }
                    break;
                case 3:
                    if (func_801059BC_game_guys_lucky_7(100.0f) < rate[D_8010D6DC_game_guys_lucky_7.level] + 100) {
                        choice = 0;
                    }
                    break;
                case 4:
                    if (func_801059BC_game_guys_lucky_7(100.0f) < rate[D_8010D6DC_game_guys_lucky_7.level] + 30) {
                        choice = 0;
                    }
                    break;
                case 5:
                    if (func_801059BC_game_guys_lucky_7(100.0f) < rate[D_8010D6DC_game_guys_lucky_7.level] + 10) {
                        choice = 0;
                    }
                    break;
                case 6:
                    if (func_801059BC_game_guys_lucky_7(100.0f) < rate[D_8010D6DC_game_guys_lucky_7.level]) {
                        choice = 0;
                    }
                    break;
            }
        }
    }
    win = func_8010AD44_game_guys_lucky_7(D_8010D150_game_guys_lucky_7[D_8010D774_game_guys_lucky_7].x, D_8010D150_game_guys_lucky_7[D_8010D774_game_guys_lucky_7].y, D_8010D150_game_guys_lucky_7[D_8010D774_game_guys_lucky_7].w);
    HuAudFXPlay(0x11D);
    func_80060C14_main(win, 1);
    if (D_8010D774_game_guys_lucky_7 <= D_8010D776_game_guys_lucky_7 || D_8010D774_game_guys_lucky_7 >= 8) {
        if (D_8010D776_game_guys_lucky_7 == 1) {
            func_8005B43C_main(win, 0x2B09, -1, -1);
            func_8010ADF8_game_guys_lucky_7(win, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com);
            func_8005B43C_main(win, 0x2B0A, -1, -1);
        } else {
            func_8005B43C_main(win, 0x2B07, -1, -1);
            func_8005B6BC_main(win, D_8010D776_game_guys_lucky_7 + 0x2B09, 0);
            func_8010ADF8_game_guys_lucky_7(win, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com);
            func_8005B43C_main(win, 0x2B08, -1, -1);
        }
        last = 1;
        choice = choice == 1 ? 0 : 1;
    } else {
        func_8005B43C_main(win, 0x2B06, -1, -1);
    }
    while (D_8010D77C_game_guys_lucky_7 == 0) {
        if (last == 0) {
            result = func_8010AF44_game_guys_lucky_7(win, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com, choice);
        } else {
            result = func_8010B13C_game_guys_lucky_7(win, D_8010D6DC_game_guys_lucky_7.pad, D_8010D6DC_game_guys_lucky_7.com, choice);
        }
        switch (result) {
            case 0:
                D_8010D77C_game_guys_lucky_7 = 1;
                func_8010ADB8_game_guys_lucky_7(win);
                break;
            case 1:
                D_8010D77C_game_guys_lucky_7 = 2;
                func_8010ADB8_game_guys_lucky_7(win);
                break;
        }
        HuPrcVSleep();
    }
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80107668_game_guys_lucky_7(omObjData *obj) {
    switch (D_8010D1D2_game_guys_lucky_7) {
        case 0:
            if (D_8010D776_game_guys_lucky_7 < 8) {
                if (D_8010D776_game_guys_lucky_7 >= D_8010D774_game_guys_lucky_7) {
                    D_8010D77A_game_guys_lucky_7 = 1;
                }
                if (D_8010D774_game_guys_lucky_7 >= 8) {
                    D_8010D77A_game_guys_lucky_7 = 1;
                }
            } else {
                D_8010D77A_game_guys_lucky_7 = 0;
            }
            D_8010D1D2_game_guys_lucky_7++;
            break;
        case 1:
            if (D_8010D77A_game_guys_lucky_7 == 1) {
                if (D_8010D776_game_guys_lucky_7 == 7) {
                    HuAudFXPlay(0x522);
                } else {
                    HuAudFXPlay(0x535);
                }
            } else {
                HuAudFXPlay(0x518);
            }
            D_8010D1D2_game_guys_lucky_7++;
            break;
        case 2:
            if (D_8010D776_game_guys_lucky_7 == 7) {
                func_8010BAFC_game_guys_lucky_7();
                D_8010D1D2_game_guys_lucky_7++;
            } else {
                D_8010D1D2_game_guys_lucky_7 += 2;
            }
        case 3:
            D_8010D1D2_game_guys_lucky_7 += func_8010C670_game_guys_lucky_7(0x44);
            break;
        case 4:
            if (D_8010D77A_game_guys_lucky_7 == 1) {
                if (D_8010D776_game_guys_lucky_7 == 7) {
                    func_8010B334_game_guys_lucky_7();
                }
                D_8010D746_game_guys_lucky_7 = 5;
                D_8010D73C_game_guys_lucky_7 = 4;
            } else if (D_8010D77A_game_guys_lucky_7 == 0) {
                D_8010D73C_game_guys_lucky_7 = 3;
                if (D_8010D776_game_guys_lucky_7 < 8) {
                    D_8010D746_game_guys_lucky_7 = 6;
                }
            }
            D_8010D1D2_game_guys_lucky_7++;
            break;
        case 5:
            obj->func = func_80105F70_game_guys_lucky_7;
            break;
    }
}

void func_8010783C_game_guys_lucky_7(omObjData *obj) {
    switch (D_8010D1D4_game_guys_lucky_7) {
        case 0:
            D_8010D1D8_game_guys_lucky_7 = 0.0f;
            HuAudFXPlay(0x51D);
            D_8010D1D4_game_guys_lucky_7 = 2;
            break;
        case 1:
            break;
        case 2:
            D_8010D1D8_game_guys_lucky_7 += 0.11f;
            if (D_8010D1D8_game_guys_lucky_7 >= 1.7f) {
                D_8010D1D8_game_guys_lucky_7 = 1.7f;
            }
            D_8010D730_game_guys_lucky_7 = D_8010D1D8_game_guys_lucky_7 * D_8010D1D8_game_guys_lucky_7 * -17.75f + D_8010D730_game_guys_lucky_7;
            if (D_8010D730_game_guys_lucky_7 <= 0.0f) {
                HuAudFXPlay(0x520);
                D_8010D726_game_guys_lucky_7 = 1;
                D_8010D1D4_game_guys_lucky_7++;
                D_8010D1D8_game_guys_lucky_7 = -1.47f;
            }
            break;
        case 3:
            D_8010D1D8_game_guys_lucky_7 += 0.22f;
            if (D_8010D1D8_game_guys_lucky_7 >= 1.7f) {
                D_8010D1D8_game_guys_lucky_7 = 1.7f;
            }
            D_8010D730_game_guys_lucky_7 += D_8010D1D8_game_guys_lucky_7 * D_8010D1D8_game_guys_lucky_7 * (D_8010D1D8_game_guys_lucky_7 >= 0.0f ? -17.5f : 17.5f);
            D_8010D738_game_guys_lucky_7 = (D_8010D738_game_guys_lucky_7 < 360.0f) ? D_8010D738_game_guys_lucky_7 + 10.0f : 360.0f;
            if (D_8010D730_game_guys_lucky_7 <= 0.0f && D_8010D1D8_game_guys_lucky_7 >= 0.0f) {
                D_8010D800_game_guys_lucky_7 = 4;
                D_8010D730_game_guys_lucky_7 = 0.0f;
                D_8010D1D4_game_guys_lucky_7++;
            }
            break;
        case 4:
            if (D_8010D73C_game_guys_lucky_7 == 0) {
                obj->func = func_80106854_game_guys_lucky_7;
            }
            break;
    }
}

void func_80107AC4_game_guys_lucky_7(omObjData *obj) {
    switch (D_8010D1DC_game_guys_lucky_7) {
        case 0:
            D_8010D746_game_guys_lucky_7 = 7;
            HuAudFXPlay(0x51D);
            D_8010D1E0_game_guys_lucky_7 = 0.0f;
            D_8010D1DC_game_guys_lucky_7++;
            break;
        case 1:
            D_8010D748_game_guys_lucky_7 = 1.0f;
            D_8010D746_game_guys_lucky_7 = 8;
            D_8010D1DC_game_guys_lucky_7++;
            break;
        case 2:
            D_8010D1E0_game_guys_lucky_7 += 0.11f;
            if (D_8010D1E0_game_guys_lucky_7 >= 1.7f) {
                D_8010D1E0_game_guys_lucky_7 = 1.7f;
            }
            D_8010D750_game_guys_lucky_7 = D_8010D1E0_game_guys_lucky_7 * D_8010D1E0_game_guys_lucky_7 * -17.5f + D_8010D750_game_guys_lucky_7;
            if (D_8010D750_game_guys_lucky_7 < 0.0f) {
                HuAudFXPlay(0x520);
                D_8010D750_game_guys_lucky_7 = 0.0f;
                D_8010D742_game_guys_lucky_7 = 1;
                D_8010D1DC_game_guys_lucky_7++;
                D_8010D1E0_game_guys_lucky_7 = -1.47f;
                omVibrate(D_8010D6DC_game_guys_lucky_7.player, 2, 2, 20);
            }
            break;
        case 3:
            D_8010D1E0_game_guys_lucky_7 += 0.15f;
            if (D_8010D1E0_game_guys_lucky_7 >= 1.7f) {
                D_8010D1E0_game_guys_lucky_7 = 1.7f;
            }
            D_8010D750_game_guys_lucky_7 += D_8010D1E0_game_guys_lucky_7 * D_8010D1E0_game_guys_lucky_7 * (D_8010D1E0_game_guys_lucky_7 >= 0.0f ? -17.5f : 17.5f);
            D_8010D754_game_guys_lucky_7 = (D_8010D754_game_guys_lucky_7 < 360.0f) ? D_8010D754_game_guys_lucky_7 + 10.0f : 360.0f;
            if (D_8010D750_game_guys_lucky_7 <= 0.0f && D_8010D1E0_game_guys_lucky_7 >= 0.0f) {
                HuAudFXPlay(0x51E);
                CharFXPlay(0x31, D_8010D6DC_game_guys_lucky_7.chr);
                D_8010D76E_game_guys_lucky_7 = 1;
                D_8010D750_game_guys_lucky_7 = 0.0f;
                D_8010D748_game_guys_lucky_7 = 0.0f;
                D_8010D746_game_guys_lucky_7 = 9;
                obj->func = func_80105F70_game_guys_lucky_7;
                D_8010D1E4_game_guys_lucky_7 = 0;
                D_8010D1DC_game_guys_lucky_7 = 0;
            }
            break;
    }
}

void func_80107DE4_game_guys_lucky_7(omObjData *obj) {
    GwPlayer[D_8010D6DC_game_guys_lucky_7.player].gameCoin = D_8010D6DC_game_guys_lucky_7.coins;
    if (D_8010D77A_game_guys_lucky_7 == 0) {
        GwPlayer[D_8010D6DC_game_guys_lucky_7.player].bonusCoin = 0;
    } else if (D_8010D77A_game_guys_lucky_7 == 1) {
        if (D_8010D776_game_guys_lucky_7 == 7) {
            GwPlayer[D_8010D6DC_game_guys_lucky_7.player].bonusCoin = 10;
        } else {
            GwPlayer[D_8010D6DC_game_guys_lucky_7.player].bonusCoin = 2;
        }
    }
    WipeCreateOut(0, 20);
    HuAudSeqFadeOut(30);
    func_8004AB0C_main(30);
    obj->func = (omObjFunc)func_80107EEC_game_guys_lucky_7;
}

void func_80107EEC_game_guys_lucky_7(void) {
    if (WipeStatGet() != 1) {
        osViBlack(0);
        func_8010C824_game_guys_lucky_7();
        GMesClose();
        func_8005F524_main();
        func_800557A0_main();
        omOvlReturnEx(1);
    }
}

void func_80107F44_game_guys_lucky_7(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        arg0->func = func_80107DE4_game_guys_lucky_7;
    }
}

void func_80107F6C_game_guys_lucky_7(void) {
    D_8010D772_game_guys_lucky_7 = 0;
    D_8010D774_game_guys_lucky_7 = 0;
    D_8010D776_game_guys_lucky_7 = 0;
    D_8010D778_game_guys_lucky_7 = 0;
    D_8010D77A_game_guys_lucky_7 = 0;
}

void func_80107F98_game_guys_lucky_7(omObjData *obj) {
    func_80107FD8_game_guys_lucky_7();
    func_801080E8_game_guys_lucky_7();
    func_8010826C_game_guys_lucky_7();
    obj->func = (omObjFunc)func_80108374_game_guys_lucky_7;
}

void func_80107FD8_game_guys_lucky_7(void) {
    Lucky7BannerTable defs = D_8010D404_game_guys_lucky_7;
    u16 i;

    for (i = 0; i < 3; i++) {
        D_8010D6EA_game_guys_lucky_7[i] = InitEspriteSlot(func_8000B838_main(defs.entries[i].file), 0, 0);
        func_8000BC48_main(D_8010D6EA_game_guys_lucky_7[i], 0x4000);
        func_8000BCC8_main(D_8010D6EA_game_guys_lucky_7[i], (u16)defs.entries[i].attr);
        func_8000BBD4_main(D_8010D6EA_game_guys_lucky_7[i], defs.entries[i].x, defs.entries[i].y);
    }
    func_8000BB94_main(D_8010D6EC_game_guys_lucky_7[0]);
    func_8000BB94_main(D_8010D6EC_game_guys_lucky_7[1]);
}

typedef struct Lucky7SpriteTable7 {
    /* 0x00 */ Lucky7SpriteDef entries[7];
} Lucky7SpriteTable7; // sizeof 0x54

extern const Lucky7SpriteTable7 D_8010D434_game_guys_lucky_7;

void func_801080E8_game_guys_lucky_7(void) {
    Lucky7SpriteTable7 defs = D_8010D434_game_guys_lucky_7;
    u16 i;

    for (i = 0; i < 7; i++) {
        D_8010D6F0_game_guys_lucky_7[i] = InitEspriteSlot(func_8000B838_main(defs.entries[i].file), 0, 0);
        if (i != 0) {
            func_8000BC48_main(D_8010D6F0_game_guys_lucky_7[i], 0x4000);
        }
        func_8000BCC8_main(D_8010D6F0_game_guys_lucky_7[i], 0x2BC);
        func_8000BBD4_main(D_8010D6F0_game_guys_lucky_7[i], defs.entries[i].x, defs.entries[i].y);
        func_8000BE5C_main(D_8010D6F0_game_guys_lucky_7[i], 0.5f, 0.5f);
    }
    for (i = 0; i < 7; i++) {
        D_8010D700_game_guys_lucky_7[i] = 0.5f;
    }
}

void func_8010826C_game_guys_lucky_7(void) {
    Lucky7SpriteTable defs = D_8010D488_game_guys_lucky_7;
    u16 i;

    for (i = 0; i < 5; i++) {
        D_8010D71C_game_guys_lucky_7[i] = InitEspriteSlot(func_8000B838_main(defs.entries[i].file), 0, 0);
        func_8000BCC8_main(D_8010D71C_game_guys_lucky_7[i], 0x2BC);
        func_8000BBD4_main(D_8010D71C_game_guys_lucky_7[i], defs.entries[i].x, defs.entries[i].y);
    }
}

void func_80108374_game_guys_lucky_7(void) {
    func_801083A0_game_guys_lucky_7();
    func_80108498_game_guys_lucky_7();
    func_801085D4_game_guys_lucky_7();
}

void func_801083A0_game_guys_lucky_7(void) {
    if (D_8010D1E6_game_guys_lucky_7 >= 10) {
        switch (D_8010D1E8_game_guys_lucky_7) {
            case 0:
                func_8000BB54_main(D_8010D6EC_game_guys_lucky_7[0]);
                func_8000BB94_main(D_8010D6EC_game_guys_lucky_7[1]);
                D_8010D1E8_game_guys_lucky_7++;
                break;
            case 1:
                func_8000BB94_main(D_8010D6EC_game_guys_lucky_7[0]);
                func_8000BB54_main(D_8010D6EC_game_guys_lucky_7[1]);
                D_8010D1E8_game_guys_lucky_7++;
                break;
            case 2:
                func_8000BB94_main(D_8010D6EC_game_guys_lucky_7[0]);
                func_8000BB94_main(D_8010D6EC_game_guys_lucky_7[1]);
                D_8010D1E8_game_guys_lucky_7 = 0;
                break;
        }
        D_8010D1E6_game_guys_lucky_7 = 0;
    } else {
        D_8010D1E6_game_guys_lucky_7++;
    }
}

void func_80108498_game_guys_lucky_7(void) {
    u16 i;

    for (i = 0; i < 7; i++) {
        if (i == D_8010D776_game_guys_lucky_7 - 1) {
            if (D_8010D700_game_guys_lucky_7[D_8010D776_game_guys_lucky_7 - 1] < 1.0f) {
                D_8010D700_game_guys_lucky_7[D_8010D776_game_guys_lucky_7 - 1] += 0.125f;
            } else {
                D_8010D700_game_guys_lucky_7[D_8010D776_game_guys_lucky_7 - 1] = 1.0f;
            }
        } else {
            if (D_8010D700_game_guys_lucky_7[i] > 0.5f) {
                D_8010D700_game_guys_lucky_7[i] -= 0.1f;
            } else {
                D_8010D700_game_guys_lucky_7[i] = 0.5f;
            }
        }
    }
    for (i = 0; i < 7; i++) {
        func_8000BE5C_main(D_8010D6F0_game_guys_lucky_7[i], D_8010D700_game_guys_lucky_7[i], D_8010D700_game_guys_lucky_7[i]);
    }
}

void func_801085D4_game_guys_lucky_7(void) {
    s16 x = 0;
    u16 digit;

    if (D_8010D6DC_game_guys_lucky_7.startCoins >= 999) {
        D_8010D6DC_game_guys_lucky_7.startCoins = 999;
    } else if (D_8010D6DC_game_guys_lucky_7.startCoins == 0) {
        D_8010D6DC_game_guys_lucky_7.startCoins = 0;
    }
    if ((digit = D_8010D6DC_game_guys_lucky_7.startCoins / 100) == 0) {
        func_8000BB94_main(D_8010D71C_game_guys_lucky_7[2]);
    } else {
        func_8000BD50_main(D_8010D71C_game_guys_lucky_7[2], digit);
        func_8000BBD4_main(D_8010D71C_game_guys_lucky_7[2], 0x36, 0x16);
        x += 12;
        func_8000BB54_main(D_8010D71C_game_guys_lucky_7[2]);
    }
    if ((digit = (u16)(D_8010D6DC_game_guys_lucky_7.startCoins % 100) / 10) == 0 && (u16)(D_8010D6DC_game_guys_lucky_7.startCoins / 100) == 0) {
        func_8000BB94_main(D_8010D71C_game_guys_lucky_7[3]);
    } else {
        func_8000BD50_main(D_8010D71C_game_guys_lucky_7[3], digit);
        func_8000BBD4_main(D_8010D71C_game_guys_lucky_7[3], x + 0x36, 0x16);
        x += 12;
        func_8000BB54_main(D_8010D71C_game_guys_lucky_7[3]);
    }
    func_8000BD50_main(D_8010D71C_game_guys_lucky_7[4], D_8010D6DC_game_guys_lucky_7.startCoins % 10);
    func_8000BBD4_main(D_8010D71C_game_guys_lucky_7[4], x + 0x36, 0x16);
    func_8000BB54_main(D_8010D71C_game_guys_lucky_7[4]);
}

void func_80108B64_game_guys_lucky_7(omObjData *);
extern s32 D_800A178C_main[][6];
extern u16 D_8010D742_game_guys_lucky_7;
extern u16 D_8010D744_game_guys_lucky_7;
extern f32 D_8010D750_game_guys_lucky_7;

void func_801087B4_game_guys_lucky_7(omObjData *obj) {
    s32 model[4];
    s32 attr = 0x2A9;
    s32 chr = D_8010D6DC_game_guys_lucky_7.chr;
    u16 i;

    model[0] = D_800A178C_main[chr][0] | D_800A178C_main[chr][1];
    model[1] = 9;
    model[2] = 0x82;
    model[3] = 0x83;
    {
        s32 motion[10] = {
            func_80017BB8_main(chr, 0),
            func_80017BB8_main(chr, 1),
            func_80017BB8_main(chr, 4),
            func_80017BB8_main(chr, 43),
            func_80017BB8_main(chr, 31),
            func_80017BB8_main(chr, 47),
            func_80017BB8_main(chr, 54),
            func_80017BB8_main(chr, 41),
            func_80017BB8_main(chr, 15),
            func_80017BB8_main(chr, 21),
        };

        obj->model[0] = func_8000B108_main(model[0], attr);
        omSetTra(obj, 0.0f, 0.0f, 0.0f);
        omSetRot(obj, 0.0f, 0.0f, 0.0f);
        omSetSca(obj, 1.0f, 1.0f, 1.0f);
        for (i = 0; i < 10; i++) {
            func_8000B460_main(obj, i, motion[i]);
        }
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 4, 2);
        for (i = 1; i < 4; i++) {
            obj->model[i] = func_8000B108_main(model[i], attr);
        }
        Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 0.0f);
        Hu3DModelRotSet(obj->model[1], 15.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[1], 0.0f, 0.0f, 0.0f);
        Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 0.0f);
        Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
        Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 0.0f);
        Hu3DModelRotSet(obj->model[2], 15.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
        D_8010D742_game_guys_lucky_7 = 0;
        D_8010D744_game_guys_lucky_7 = 0;
        D_8010D746_game_guys_lucky_7 = 0;
        D_8010D74C_game_guys_lucky_7 = 1340.0f;
        D_8010D750_game_guys_lucky_7 = 0.0f;
        D_8010D754_game_guys_lucky_7 = 270.0f;
        obj->func = func_80108B64_game_guys_lucky_7;
    }
}

const Lucky7BannerTable D_8010D404_game_guys_lucky_7 = { { { 0x640000, 1000, 160, 120 }, { 0x640001, 900, 160, 57 }, { 0x640002, 900, 160, 57 } } };

const Lucky7SpriteTable7 D_8010D434_game_guys_lucky_7 = {
    {
        { 0x640003, 225, 202 },
        { 0x640004, 199, 202 },
        { 0x640005, 173, 202 },
        { 0x640006, 147, 202 },
        { 0x640007, 121, 202 },
        { 0x640008, 95, 202 },
        { 0x640009, 68, 200 },
    },
};

const Lucky7SpriteTable D_8010D488_game_guys_lucky_7 = { { { 0x21001A, 30, 22 }, { 0x21001B, 42, 22 }, { 49, 54, 22 }, { 49, 66, 22 }, { 49, 78, 22 } } };

void func_80045ED0_main(s32);
extern u16 D_8010D1EA_game_guys_lucky_7;
extern u16 D_8010D1EC_game_guys_lucky_7;
extern u16 D_8010D1EE_game_guys_lucky_7;
extern f32 D_8010D1F0_game_guys_lucky_7;
extern u16 D_8010D1F4_game_guys_lucky_7;
extern Vec D_8010D1FC_game_guys_lucky_7[];

void func_80108B64_game_guys_lucky_7(omObjData *obj) {
    f32 scale;
    u16 i;

    if (D_8010D1EA_game_guys_lucky_7 != D_8010D746_game_guys_lucky_7) {
        switch (D_8010D746_game_guys_lucky_7) {
            case 4:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D746_game_guys_lucky_7]].unk02, 0, 10, 0);
                break;
            case 0:
            case 1:
            case 9:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D746_game_guys_lucky_7]].unk02, 0, 4, 2);
                break;
            case 2:
            case 3:
                func_8001C5B4_main(obj->model[0], obj->motion[D_8010D746_game_guys_lucky_7]);
                break;
            case 5:
                func_8001C5B4_main(obj->model[0], obj->motion[5]);
                func_80045ED0_main(D_800A178C_main[D_8010D6DC_game_guys_lucky_7.chr][0] | 0x2F);
                break;
            case 6:
                func_8001C5B4_main(obj->model[0], obj->motion[6]);
                func_80045ED0_main(D_800A178C_main[D_8010D6DC_game_guys_lucky_7.chr][0] | 0x36);
                break;
            case 7:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D746_game_guys_lucky_7]].unk02, 0, 10, 2);
                break;
            case 8:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D746_game_guys_lucky_7]].unk02, 0, 30, 1);
                break;
        }
        D_8010D1EA_game_guys_lucky_7 = D_8010D746_game_guys_lucky_7;
    }
    if (D_8010D744_game_guys_lucky_7 == 1) {
        switch (D_8010D1EC_game_guys_lucky_7) {
            case 0:
                D_8010D1F0_game_guys_lucky_7 = -1.47f;
                if (D_8010D754_game_guys_lucky_7 != 270.0f) {
                    D_8010D746_game_guys_lucky_7 = 1;
                    D_8010D1EC_game_guys_lucky_7++;
                } else {
                    D_8010D1EC_game_guys_lucky_7 += 2;
                }
                break;
            case 1:
                D_8010D754_game_guys_lucky_7 -= 10.0f;
                if (D_8010D754_game_guys_lucky_7 <= 270.0f) {
                    D_8010D754_game_guys_lucky_7 = 270.0f;
                    D_8010D1EC_game_guys_lucky_7++;
                }
                break;
            case 2:
                if (D_8010D1EE_game_guys_lucky_7++ == 0) {
                    D_8010D746_game_guys_lucky_7 = 2;
                    CharFXPlay(0x3A, D_8010D6E1_game_guys_lucky_7);
                } else if (D_8010D1EE_game_guys_lucky_7 >= 5) {
                    D_8010D1EE_game_guys_lucky_7 = 0;
                    D_8010D1EC_game_guys_lucky_7++;
                }
                break;
            case 3:
                if (D_8010D1F0_game_guys_lucky_7 >= 1.7f) {
                    D_8010D1F0_game_guys_lucky_7 = 1.7f;
                }
                if (D_8010D1F4_game_guys_lucky_7 == 7 && D_8010D1F0_game_guys_lucky_7 >= 0.5f) {
                    D_8010D746_game_guys_lucky_7 = 7;
                }
                D_8010D74C_game_guys_lucky_7 -= 7.14f;
                D_8010D750_game_guys_lucky_7 += D_8010D1F0_game_guys_lucky_7 * D_8010D1F0_game_guys_lucky_7 * (D_8010D1F0_game_guys_lucky_7 >= 0.0f ? -35.0f : 35.0f);
                if (D_8010D750_game_guys_lucky_7 < D_8010D1FC_game_guys_lucky_7[D_8010D1F4_game_guys_lucky_7].x && D_8010D1F0_game_guys_lucky_7 >= 0.0f) {
                    D_8010D750_game_guys_lucky_7 = D_8010D1FC_game_guys_lucky_7[D_8010D1F4_game_guys_lucky_7].x;
                    D_8010D776_game_guys_lucky_7++;
                    if (D_8010D1F4_game_guys_lucky_7 != 7) {
                        D_8010D746_game_guys_lucky_7 = 4;
                        HuAudFXPlay((u16)D_8010D776_game_guys_lucky_7 + 0x523);
                    }
                    D_8010D1EC_game_guys_lucky_7 += 2;
                }
                D_8010D1F0_game_guys_lucky_7 += 0.22f;
                break;
            case 4:
                if (D_8010D1EE_game_guys_lucky_7++ != 0) {
                    D_8010D1EE_game_guys_lucky_7 = 0;
                    D_8010D1EC_game_guys_lucky_7++;
                }
                break;
            case 5:
                D_8010D1F0_game_guys_lucky_7 = 0.0f;
                D_8010D1EC_game_guys_lucky_7 = 0;
                D_8010D1EE_game_guys_lucky_7 = 0;
                D_8010D1F4_game_guys_lucky_7++;
                D_8010D744_game_guys_lucky_7 = 0;
                break;
        }
    }
    omSetTra(obj, D_8010D74C_game_guys_lucky_7, D_8010D750_game_guys_lucky_7, 0.0f);
    omSetRot(obj, 0.0f, D_8010D754_game_guys_lucky_7, 0.0f);
    if (D_8010D742_game_guys_lucky_7 == 1) {
        for (i = 2; i < 4; i++) {
            func_8001C6A8_main(obj->model[i], 0.0f);
        }
        D_8010D742_game_guys_lucky_7 = 0;
    }
    scale = (1340.0f - D_8010D750_game_guys_lucky_7) * 0.00074626866f;
    if (D_8010D74C_game_guys_lucky_7 >= 300.0f || D_8010D74C_game_guys_lucky_7 <= -400.0f) {
        for (i = 1; i < 4; i++) {
            Hu3DModelPosSet(obj->model[i], D_8010D74C_game_guys_lucky_7, 0.0f, 10.0f);
        }
        Hu3DModelScaleSet(obj->model[1], scale, scale, scale);
    } else {
        Hu3DModelPosSet(obj->model[1], D_8010D74C_game_guys_lucky_7, 5000.0f, 0.0f);
    }
}

void func_801092B0_game_guys_lucky_7(omObjData *obj) {
    s32 attr = 0x2A9;
    s32 files[4] = { 0xA0063, 9, 0x82, 0x83 };
    s32 motions[10] = { 0xA0065, 0xA006A, 0xA0069, 0xA0067, 0xA006B, 0xA0073, 0xA0074, 0xA006E, 0xA006D, 0xA0070 };
    u16 i;

    obj->model[0] = func_8000B108_main(files[0], attr);
    omSetTra(obj, 0.0f, 190.0f, 5100.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    for (i = 0; i < 10; i++) {
        func_8000B460_main(obj, i, motions[i]);
    }
    for (i = 1; i < 4; i++) {
        obj->model[i] = func_8000B108_main(files[i], attr);
    }
    Hu3DModelPosSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(obj->model[1], 15.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(obj->model[2], 15.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    D_8010D726_game_guys_lucky_7 = 0;
    D_8010D728_game_guys_lucky_7 = 0;
    D_8010D72C_game_guys_lucky_7 = 0.0f;
    D_8010D730_game_guys_lucky_7 = 190.0f;
    D_8010D734_game_guys_lucky_7 = 5100.0f;
    D_8010D738_game_guys_lucky_7 = 0;
    D_8010D73C_game_guys_lucky_7 = 0;
    D_8010D73E_game_guys_lucky_7 = 1;
    obj->func = func_80109570_game_guys_lucky_7;
}

extern u16 D_8010D258_game_guys_lucky_7;
extern u16 D_8010D25A_game_guys_lucky_7;
extern u16 D_8010D25C_game_guys_lucky_7;
extern f32 D_8010D260_game_guys_lucky_7;
extern u16 D_8010D264_game_guys_lucky_7;
extern Vec D_8010D26C_game_guys_lucky_7[];
extern s16 D_8010D740_game_guys_lucky_7;
extern s16 D_8010D800_game_guys_lucky_7;

void func_80109570_game_guys_lucky_7(omObjData *obj) {
    f32 scale;
    u16 i;

    if (D_8010D258_game_guys_lucky_7 != D_8010D73C_game_guys_lucky_7) {
        switch (D_8010D73C_game_guys_lucky_7) {
            case 9:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D73C_game_guys_lucky_7]].unk02, 0, 10, 0);
                break;
            case 0:
            case 3:
            case 5:
            case 8:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D73C_game_guys_lucky_7]].unk02, 0, 4, 2);
                break;
            case 1:
            case 2:
            case 4:
            case 7:
                func_8001C5B4_main(obj->model[0], obj->motion[D_8010D73C_game_guys_lucky_7]);
                break;
            case 6:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D73C_game_guys_lucky_7]].unk02, 0, 15, 0);
                break;
        }
        D_8010D258_game_guys_lucky_7 = D_8010D73C_game_guys_lucky_7;
    }
    if (D_8010D800_game_guys_lucky_7 == 3) {
        if (D_8010D73C_game_guys_lucky_7 == 6 && HmfModelData[obj->model[0]].unk40 >= 30.0f) {
            func_8001C6A8_main(obj->model[0], 15.0f);
            D_8010D73E_game_guys_lucky_7 = 0;
            func_8001C92C_main(obj->model[0], 0.0f);
            D_8010D800_game_guys_lucky_7 = 0;
        }
    }
    if (D_8010D800_game_guys_lucky_7 == 4) {
        D_8010D73E_game_guys_lucky_7 = 1;
        func_8001C92C_main(obj->model[0], 1.0f);
        if (HmfModelData[obj->model[0]].unk40 == D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
            D_8010D73C_game_guys_lucky_7 = 0;
            D_8010D800_game_guys_lucky_7 = 0;
        }
    }
    if (D_8010D728_game_guys_lucky_7 == 1) {
        switch (D_8010D25A_game_guys_lucky_7) {
            case 0:
                D_8010D260_game_guys_lucky_7 = -1.47f;
                if (D_8010D738_game_guys_lucky_7 == 270.0f) {
                    D_8010D25A_game_guys_lucky_7 += 2;
                } else {
                    D_8010D73C_game_guys_lucky_7 = 0;
                    D_8010D25A_game_guys_lucky_7++;
                }
                break;
            case 1:
                D_8010D738_game_guys_lucky_7 -= 10.0f;
                if (D_8010D738_game_guys_lucky_7 <= 270.0f) {
                    D_8010D738_game_guys_lucky_7 = 270.0f;
                    D_8010D73C_game_guys_lucky_7 = 0;
                    D_8010D25A_game_guys_lucky_7++;
                }
                break;
            case 2:
                if (D_8010D25C_game_guys_lucky_7 >= 4) {
                    D_8010D25C_game_guys_lucky_7 = 0;
                    D_8010D25A_game_guys_lucky_7++;
                    HuAudFXPlay(0x519);
                    D_8010D73C_game_guys_lucky_7 = 3;
                } else {
                    D_8010D25C_game_guys_lucky_7++;
                }
                break;
            case 3:
                if (D_8010D260_game_guys_lucky_7 >= 1.7f) {
                    D_8010D260_game_guys_lucky_7 = 1.7f;
                }
                if (D_8010D264_game_guys_lucky_7 == 7 && D_8010D260_game_guys_lucky_7 >= 0.8f) {
                    D_8010D774_game_guys_lucky_7++;
                    D_8010D25A_game_guys_lucky_7 += 2;
                    D_8010D800_game_guys_lucky_7 = 3;
                    D_8010D73C_game_guys_lucky_7 = 6;
                } else {
                    if (D_8010D264_game_guys_lucky_7 == 0) {
                        D_8010D72C_game_guys_lucky_7 -= 11.5f;
                    } else if (D_8010D264_game_guys_lucky_7 == 7) {
                        D_8010D72C_game_guys_lucky_7 -= 17.0f;
                        D_8010D738_game_guys_lucky_7 += 5.0f;
                    } else {
                        D_8010D72C_game_guys_lucky_7 -= 7.14f;
                    }
                    D_8010D730_game_guys_lucky_7 += D_8010D260_game_guys_lucky_7 * D_8010D260_game_guys_lucky_7 * (D_8010D260_game_guys_lucky_7 >= 0.0f ? -35.0f : 35.0f);
                    if (D_8010D730_game_guys_lucky_7 < D_8010D26C_game_guys_lucky_7[D_8010D264_game_guys_lucky_7].x && D_8010D260_game_guys_lucky_7 >= 0.0f) {
                        D_8010D730_game_guys_lucky_7 = D_8010D26C_game_guys_lucky_7[D_8010D264_game_guys_lucky_7].x;
                        HuAudFXPlay(0x51A);
                        if (D_8010D774_game_guys_lucky_7 != 7) {
                            D_8010D73C_game_guys_lucky_7 = 9;
                        }
                        D_8010D774_game_guys_lucky_7++;
                        D_8010D25A_game_guys_lucky_7 += 2;
                    }
                    D_8010D260_game_guys_lucky_7 += 0.22f;
                }
                break;
            case 4:
                if (D_8010D25C_game_guys_lucky_7 >= 3) {
                    D_8010D25C_game_guys_lucky_7 = 0;
                    D_8010D25A_game_guys_lucky_7++;
                    D_8010D73C_game_guys_lucky_7 = 0;
                } else {
                    D_8010D25C_game_guys_lucky_7++;
                }
                break;
            case 5:
                D_8010D260_game_guys_lucky_7 = 0.0f;
                D_8010D25A_game_guys_lucky_7 = 0;
                D_8010D25C_game_guys_lucky_7 = 0;
                D_8010D264_game_guys_lucky_7++;
                D_8010D728_game_guys_lucky_7 = 0;
                break;
        }
    }
    omSetTra(obj, D_8010D72C_game_guys_lucky_7, D_8010D730_game_guys_lucky_7, D_8010D734_game_guys_lucky_7);
    omSetRot(obj, 0.0f, D_8010D738_game_guys_lucky_7, 0.0f);
    func_8001C92C_main(obj->model[0], D_8010D73E_game_guys_lucky_7);
    if (D_8010D726_game_guys_lucky_7 == 1) {
        for (i = 2; i < 4; i++) {
            func_8001C6A8_main(obj->model[i], 0.0f);
        }
        D_8010D726_game_guys_lucky_7 = 0;
    }
    if (D_8010D726_game_guys_lucky_7 == 2) {
        func_8001C6A8_main(obj->model[2], 0.0f);
        D_8010D726_game_guys_lucky_7 = 0;
        Hu3DModelPosSet(obj->model[2], D_8010D72C_game_guys_lucky_7, D_8010D730_game_guys_lucky_7, -100.0f);
    }
    scale = (1340.0f - D_8010D730_game_guys_lucky_7) * 0.00074626866f;
    if (D_8010D72C_game_guys_lucky_7 >= 350.0f || D_8010D72C_game_guys_lucky_7 <= -400.0f) {
        for (i = 1; i < 4; i++) {
            Hu3DModelPosSet(obj->model[i], D_8010D72C_game_guys_lucky_7, 0.0f, -100.0f);
        }
        Hu3DModelScaleSet(obj->model[1], scale, scale, scale);
    } else {
        Hu3DModelPosSet(obj->model[1], D_8010D72C_game_guys_lucky_7, 5000.0f, -100.0f);
    }
    D_8010D740_game_guys_lucky_7 = (s16)HmfModelData[obj->model[0]].unk40 / 2;
    if (D_8010D800_game_guys_lucky_7 == 5) {
        if (obj->trans.z < 900.0f) {
            obj->trans.z += 100.0f;
            D_8010D734_game_guys_lucky_7 = obj->trans.z;
        } else if (obj->trans.x < 0.0f) {
            obj->rot.y = 90.0f;
            D_8010D738_game_guys_lucky_7 = 90.0f;
            obj->trans.x += 15.0f;
            D_8010D72C_game_guys_lucky_7 = obj->trans.x;
        } else if (obj->rot.y > 0.0f) {
            obj->rot.y -= 10.0f;
            D_8010D738_game_guys_lucky_7 = obj->rot.y;
            if (obj->rot.y <= 0.0f) {
                obj->rot.y = 0.0f;
                D_8010D738_game_guys_lucky_7 = 0.0f;
                D_8010D800_game_guys_lucky_7 = 0;
                D_8010D73C_game_guys_lucky_7 = 0;
            }
        }
    }
}

void func_8010A04C_game_guys_lucky_7(omObjData *);

void func_80109FA4_game_guys_lucky_7(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x83, 0x2A9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, 0x83);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    D_8010D76C_game_guys_lucky_7 = 0;
    obj->func = func_8010A04C_game_guys_lucky_7;
}

void func_8010A04C_game_guys_lucky_7(omObjData *arg0) {
    if (D_8010D76C_game_guys_lucky_7 == 1) {
        func_8001C5B4_main(*arg0->model, *arg0->motion);
        D_8010D76C_game_guys_lucky_7 = 0;
    }
    omSetTra(arg0, D_8010D75C_game_guys_lucky_7, D_8010D760_game_guys_lucky_7 - 50.0f, D_8010D764_game_guys_lucky_7 + 120.0f);
}

void func_8010A0DC_game_guys_lucky_7(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0xB002F, 0x2A9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, 0xB002F);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C8A8_main(obj->model[0], 0);
    D_8010D76E_game_guys_lucky_7 = 0;
    obj->func = func_8010A19C_game_guys_lucky_7;
}

void func_8010A19C_game_guys_lucky_7(omObjData *obj) {
    if ((u16)D_8010D76E_game_guys_lucky_7 == 1) {
        func_8001C8A8_main(obj->model[0], 1);
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
        D_8010D76E_game_guys_lucky_7 = 0;
        if (D_8010D776_game_guys_lucky_7 >= 8) {
            omSetTra(obj, D_8010D74C_game_guys_lucky_7, 125.0f, 0.0f);
        } else if (D_8010D774_game_guys_lucky_7 >= 8) {
            omSetTra(obj, D_8010D72C_game_guys_lucky_7, 125.0f, -100.0f);
        }
    }
}

void func_8010A278_game_guys_lucky_7(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0xB0006, 0x2A9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 2.0f, 2.0f, 2.0f);
    func_8000B460_main(obj, 0, 0xB0006);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    D_8010D770_game_guys_lucky_7 = 0;
    obj->func = func_8010A328_game_guys_lucky_7;
}

void func_8010A328_game_guys_lucky_7(omObjData *arg0) {
    if (D_8010D770_game_guys_lucky_7 == 1) {
        func_8001C5B4_main(*arg0->model, *arg0->motion);
        D_8010D770_game_guys_lucky_7 = 0;
    }
    omSetTra(arg0, D_8010D75C_game_guys_lucky_7, D_8010D760_game_guys_lucky_7 - 50.0f, D_8010D764_game_guys_lucky_7 + 120.0f);
}

void func_8010A3B8_game_guys_lucky_7(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x64000B, 0x2A9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    D_8010D758_game_guys_lucky_7 = 0;
    D_8010D75C_game_guys_lucky_7 = 0.0f;
    D_8010D760_game_guys_lucky_7 = 0.0f;
    D_8010D764_game_guys_lucky_7 = 0.0f;
    obj->func = func_8010A458_game_guys_lucky_7;
}

extern u16 D_8010D2C8_game_guys_lucky_7;
extern f32 D_8010D2CC_game_guys_lucky_7;
extern f32 D_8010D2D0_game_guys_lucky_7;
extern f32 D_8010D2D4_game_guys_lucky_7;
extern f32 D_8010D2D8_game_guys_lucky_7;
extern f32 D_8010D2DC_game_guys_lucky_7;
extern f32 D_8010D750_game_guys_lucky_7;

void func_8010A458_game_guys_lucky_7(omObjData *obj) {
    if (D_8010D758_game_guys_lucky_7 == 1) {
        switch (D_8010D2C8_game_guys_lucky_7) {
            case 0:
                D_8010D2CC_game_guys_lucky_7 = func_801059BC_game_guys_lucky_7(4.0f) * 90;
                D_8010D2D0_game_guys_lucky_7 = func_801059BC_game_guys_lucky_7(4.0f) * 90;
                D_8010D2D4_game_guys_lucky_7 = 0.0f;
                D_8010D2D8_game_guys_lucky_7 = 0.0f;
                if (D_8010D772_game_guys_lucky_7 == 0) {
                    D_8010D75C_game_guys_lucky_7 = D_8010D72C_game_guys_lucky_7;
                    D_8010D760_game_guys_lucky_7 = D_8010D730_game_guys_lucky_7 + 250.0f;
                    D_8010D764_game_guys_lucky_7 = -100.0f;
                } else if (D_8010D772_game_guys_lucky_7 == 1) {
                    D_8010D75C_game_guys_lucky_7 = D_8010D74C_game_guys_lucky_7;
                    D_8010D760_game_guys_lucky_7 = D_8010D750_game_guys_lucky_7 + 250.0f;
                    D_8010D764_game_guys_lucky_7 = 0.0f;
                }
                D_8010D2C8_game_guys_lucky_7++;
                break;
            case 1:
                D_8010D2D4_game_guys_lucky_7 = D_8010D2D4_game_guys_lucky_7 < 0.99f ? D_8010D2D4_game_guys_lucky_7 + 0.4f : 1.0f;
                D_8010D2D8_game_guys_lucky_7 = D_8010D2D8_game_guys_lucky_7 < 0.99f ? D_8010D2D8_game_guys_lucky_7 + 0.8f : 1.0f;
                if (D_8010D2DC_game_guys_lucky_7++ >= 10.0f) {
                    D_8010D2DC_game_guys_lucky_7 = 0.0f;
                    D_8010D2CC_game_guys_lucky_7 = 0.0f;
                    D_8010D2D0_game_guys_lucky_7 = 0.0f;
                    HuAudFXPlay(0x51B);
                    D_8010D2C8_game_guys_lucky_7++;
                }
                break;
            case 2:
                D_8010D2CC_game_guys_lucky_7 += 36.0f;
                if (D_8010D2CC_game_guys_lucky_7 >= 360.0f) {
                    D_8010D2CC_game_guys_lucky_7 -= 360.0f;
                } else if (D_8010D2CC_game_guys_lucky_7 < 0.0f) {
                    D_8010D2CC_game_guys_lucky_7 += 360.0f;
                }
                break;
        }
    } else if (D_8010D758_game_guys_lucky_7 == 2) {
        HuAudFXPlay(0x51C);
        D_8010D758_game_guys_lucky_7 = 0;
    } else if (D_8010D758_game_guys_lucky_7 == 0) {
        if (D_8010D2D4_game_guys_lucky_7 > 0.0f) {
            D_8010D2D4_game_guys_lucky_7 -= 0.2f;
        } else {
            D_8010D2D4_game_guys_lucky_7 = 0.0f;
        }
        if (D_8010D2D8_game_guys_lucky_7 > 0.0f) {
            D_8010D2D8_game_guys_lucky_7 -= 0.2f;
        } else {
            D_8010D2D8_game_guys_lucky_7 = 0.0f;
        }
        D_8010D2C8_game_guys_lucky_7 = 0;
    }
    omSetTra(obj, D_8010D75C_game_guys_lucky_7, D_8010D760_game_guys_lucky_7, D_8010D764_game_guys_lucky_7);
    omSetRot(obj, D_8010D2CC_game_guys_lucky_7, D_8010D2D0_game_guys_lucky_7, 0.0f);
    omSetSca(obj, D_8010D2D4_game_guys_lucky_7, D_8010D2D8_game_guys_lucky_7, D_8010D2D8_game_guys_lucky_7);
}

void func_8010A8A4_game_guys_lucky_7(omObjData *obj) {
    u16 i = 0;
    s32 attr = 0x2A9;
    Lucky7Files files = D_8010D580_game_guys_lucky_7;

    for (; i < 6; i++) {
        obj->model[i] = func_8000B108_main(files.v[i], attr);
    }
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    for (i = 1; i < 6; i++) {
        Hu3DModelPosSet(obj->model[i], 0.0f, 0.0f, 0.0f);
        Hu3DModelRotSet(obj->model[i], 0.0f, 0.0f, 0.0f);
        Hu3DModelScaleSet(obj->model[i], 1.0f, 1.0f, 1.0f);
    }
    for (i = 0; i < 6; i++) {
        func_8001C8A8_main(obj->model[i], 0);
    }
    D_8010D768_game_guys_lucky_7 = 0;
    D_8010D76A_game_guys_lucky_7 = 0;
    obj->func = func_8010AA8C_game_guys_lucky_7;
}

void func_8010AA8C_game_guys_lucky_7(omObjData *obj) {
    if (D_8010D768_game_guys_lucky_7 == 1) {
        switch (D_8010D2E0_game_guys_lucky_7) {
            case 0:
                D_8010D2E4_game_guys_lucky_7 = D_8010D760_game_guys_lucky_7;
                D_8010D2E8_game_guys_lucky_7 = 0.0f;
                D_8010D2EC_game_guys_lucky_7 = 0;
                func_8001C8A8_main(obj->model[D_8010D76A_game_guys_lucky_7], 1);
                D_8010D2E0_game_guys_lucky_7++;
                break;
            case 1:
                if (D_8010D2E8_game_guys_lucky_7 < 1.0f) {
                    D_8010D2E8_game_guys_lucky_7 += 0.1f;
                } else {
                    D_8010D2E8_game_guys_lucky_7 = 1.0f;
                    D_8010D2E0_game_guys_lucky_7++;
                }
                D_8010D2E4_game_guys_lucky_7 += 0.0f;
                break;
            case 2:
                if (D_8010D2EC_game_guys_lucky_7 >= 15) {
                    D_8010D2EC_game_guys_lucky_7 = 0;
                    D_8010D2E0_game_guys_lucky_7++;
                } else {
                    D_8010D2EC_game_guys_lucky_7++;
                }
                break;
            case 3:
                D_8010D2E0_game_guys_lucky_7 = 0;
                D_8010D768_game_guys_lucky_7 = 0;
                break;
        }
    } else if (D_8010D768_game_guys_lucky_7 == 0) {
        if (D_8010D2E8_game_guys_lucky_7 > 0.0f) {
            D_8010D2E8_game_guys_lucky_7 -= 0.1f;
        } else {
            D_8010D2E8_game_guys_lucky_7 = 0.0f;
            func_8001C8A8_main(obj->model[D_8010D76A_game_guys_lucky_7], 0);
        }
    }
    if (D_8010D76A_game_guys_lucky_7 == 0) {
        omSetTra(obj, D_8010D75C_game_guys_lucky_7, D_8010D2E4_game_guys_lucky_7, D_8010D764_game_guys_lucky_7);
        omSetSca(obj, D_8010D2E8_game_guys_lucky_7, D_8010D2E8_game_guys_lucky_7, D_8010D2E8_game_guys_lucky_7);
    } else {
        Hu3DModelPosSet(obj->model[D_8010D76A_game_guys_lucky_7], D_8010D75C_game_guys_lucky_7, D_8010D2E4_game_guys_lucky_7, D_8010D764_game_guys_lucky_7);
        Hu3DModelScaleSet(obj->model[D_8010D76A_game_guys_lucky_7], D_8010D2E8_game_guys_lucky_7, D_8010D2E8_game_guys_lucky_7, D_8010D2E8_game_guys_lucky_7);
    }
}

s16 func_8010AD44_game_guys_lucky_7(s16 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg0, (s32)arg1, (s32)arg2);
    func_8005B63C_main(temp_v0, 2, 2);
    func_80061100_main(temp_v0, 1);
    func_8005BDFC_main(temp_v0, 0);
    func_8005D294_main(temp_v0);
    return temp_v0;
}

void func_8010ADB8_game_guys_lucky_7(s16 arg0) {
    func_8005D294_main(arg0);
    func_80060EA8_main(arg0, 1);
    func_800610E0_main(arg0);
}

void func_8010ADF8_game_guys_lucky_7(s16 win, s16 pad, s16 mode) {
    s16 i;

    func_8005F904_main();
    while (TRUE) {
        if (func_8005E0C0_main(win) == 0) {
            break;
        }
        switch (mode) {
            case 0:
                if (D_800D5558_main[pad] & 0x8000) {
                    func_8005F744_main(-0x8000, -0x8000, -0x8000, -0x8000);
                }
                break;
            case 1:
                for (i = 0; i < 10; i++) {
                    func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_8010D188_game_guys_lucky_7[D_8010D802_game_guys_lucky_7]);
                }
                while (TRUE) {
                    if (func_8005E0C0_main(win) == 0) {
                        break;
                    }
                    HuPrcVSleep();
                }
                break;
        }
        HuPrcVSleep();
    }
    func_8005F904_main();
}

s16 func_8010AF44_game_guys_lucky_7(s16 window, s16 choice, s16 mode, s16 count) {
    Lucky7Win4 keys = D_8010D598_game_guys_lucky_7;
    Lucky7Win4 dirs = D_8010D5A0_game_guys_lucky_7;
    s16 i;

    switch (mode) {
        case 0:
            keys.v[choice] = -1;
            func_8005B63C_main(window, 2, 0);
            func_8005FE54_main(window, dirs.v[choice]);
            func_8005F744_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3]);
            break;
        case 1:
            for (i = 0; i < count; i++) {
                keys.v[choice] = 0x400;
                func_8005F698_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3], D_8010D188_game_guys_lucky_7[D_8010D802_game_guys_lucky_7]);
            }
            keys.v[choice] = -0x8000;
            func_8005F698_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3], D_8010D188_game_guys_lucky_7[D_8010D802_game_guys_lucky_7]);
            break;
    }
    return func_8005E1D8_main(window, 0, 1);
}

s16 func_8010B13C_game_guys_lucky_7(s16 window, s16 choice, s16 mode, s16 count) {
    Lucky7Win4 keys = D_8010D598_game_guys_lucky_7;
    Lucky7Win4 dirs = D_8010D5A0_game_guys_lucky_7;
    s16 i;

    switch (mode) {
        case 0:
            keys.v[choice] = -1;
            func_8005B63C_main(window, 2, 0);
            func_8005FE54_main(window, dirs.v[choice]);
            func_8005F744_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3]);
            break;
        case 1:
            for (i = 0; i < count; i++) {
                keys.v[choice] = 0x400;
                func_8005F698_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3], D_8010D188_game_guys_lucky_7[D_8010D802_game_guys_lucky_7]);
            }
            keys.v[choice] = -0x8000;
            func_8005F698_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3], D_8010D188_game_guys_lucky_7[D_8010D802_game_guys_lucky_7]);
            break;
    }
    return func_8005E1D8_main(window, 1, 1);
}

const Lucky7Files D_8010D580_game_guys_lucky_7 = { { 0x64000C, 0x64000D, 0x64000E, 0x64000F, 0x640010, 0x640011 } };

const Lucky7Win4 D_8010D598_game_guys_lucky_7 = { { 0, 0, 0, 0 } };

const Lucky7Win4 D_8010D5A0_game_guys_lucky_7 = { { 1, 2, 4, 8 } };

void func_8010B498_game_guys_lucky_7(void);
void func_8010B6E0_game_guys_lucky_7(s16 model);
extern s32 D_8010D2F0_game_guys_lucky_7[];
s16 HmfAnimRead(HmfData *, s32, char *);
void func_80013390_main(s16, s32, s32, void (*)(s16));

void func_8010B334_game_guys_lucky_7(void) {
    s16 i;
    s16 model;

    for (i = 0; i < 4; i++) {
        model = func_8000B108_main(D_8010D2F0_game_guys_lucky_7[i], 0x2A9);
        D_8010D798_game_guys_lucky_7[i] = model;
        func_8003302C_main(HmfAnimRead(HmfModelData[model].hmf, 0xB0048, "e268p01_I8"), i * 2);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        func_8001C2FC_main(model, 0x20000, 0x20000);
        func_8001C448_main(model);
        func_8001C954_main(model);
        func_8001C514_main(model);
        func_80013390_main(model, -1, 0, func_8010B6E0_game_guys_lucky_7);
    }
    omAddObj(10, 10, 10, -1, (void (*)(omObjData *))func_8010B498_game_guys_lucky_7);
}

void func_8010B498_game_guys_lucky_7(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        if (((D_8010D804_game_guys_lucky_7 + i) & 7) == 0) {
            func_8010B528_game_guys_lucky_7(D_8010D798_game_guys_lucky_7[i]);
        }
    }
    D_8010D804_game_guys_lucky_7++;
}

void func_8010B528_game_guys_lucky_7(s16 model) {
    FallParticle *p;
    HmfData *hmf;
    s16 n;
    s16 i;
    f32 x;

    hmf = HmfModelData[model].hmf;
    p = ((FallParticleOwner *)HmfModelData[model].unkBC)->list;
    n = hmf->unk1A;
    for (i = 0; i < n; i++, p++) {
        x = p->pos.y;
        if (x <= 0.0f) {
            x = (u8)(rand8() % 200) + -450.0f;
            p->pos.x = x;
            p->pos.y = 1000.0f;
            p->pos.z = (rand8() * 125 >> 5) - 500;
            x = ((s32)((u32)(rand8() * 5) >> 7) - 5);
            p->vel.x = x / 2.0f;
            p->vel.y = 0.0f;
            p->vel.z = ((s32)((u32)(rand8() * 5) >> 7) - 5) / 2.0f;
            p->life = 5.0f;
            return;
        }
    }
}

void func_8010B6E0_game_guys_lucky_7(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    FallParticleOwner *owner = (FallParticleOwner *)HmfModelData[model].unkBC;
    u16 count = hmf->unk1A;
    FallParticle *p;
    s16 i;

    if (owner->init == 0) {
        owner->flags &= ~4;
        p = owner->list;
        for (i = 0; i < (s16)count; i++, p++) {
            p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->rot.x = p->rot.y = p->rot.z = 0.0f;
            p->life = 0.0f;
            p->scale = 1.0f;
        }
        owner->init++;
    }
    p = owner->list;
    for (i = 0; i < (s16)count; i++, p++) {
        if (p->pos.y > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y = (p->vel.y - 10.0f) + p->pos.y;
            p->pos.z += p->vel.z;
        } else {
            p->life = 0.0f;
        }
    }
}
