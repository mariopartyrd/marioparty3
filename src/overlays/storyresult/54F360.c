#include "common.h"
#include "../ovl_81_name/ovl_81.h"

typedef struct StoryResultPos {
    s16 x;
    s16 y;
} StoryResultPos;

typedef struct StoryResultEnt {
    /* 0x00 */ StoryResultPos pos;
    /* 0x04 */ s16 spr;
    /* 0x06 */ s16 maxAlpha;
    /* 0x08 */ s16 state;
    /* 0x0A */ s16 unkA;
} StoryResultEnt; /* size = 0xC */

typedef struct StoryResultArg {
    /* 0x00 */ s16 mode;
    /* 0x02 */ s16 player;
    /* 0x04 */ s16 state;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 x;
    /* 0x0A */ s16 y;
} StoryResultArg;

typedef struct StoryResultWork {
    /* 0x000 */ StoryResultArg *arg;
    /* 0x004 */ StoryResultEnt ent[0x18];
    /* 0x124 */ s16 player;
    /* 0x126 */ s16 win[6];
    /* 0x132 */ s16 winFlag[6];
    /* 0x13E */ s16 grp;
    /* 0x140 */ s16 spr[4];
    /* 0x148 */ s16 grp2;
    /* 0x14A */ s16 spr2;
    /* 0x14C */ s16 fade2;
} StoryResultWork;

typedef struct StoryResultSprDef {
    s32 id;
    StoryResultPos pos;
} StoryResultSprDef;

typedef struct StoryResultWinDef {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} StoryResultWinDef;

extern u8 D_8010A924_storyresult[];
extern StoryResultSprDef D_8010A9E4_storyresult[15];
extern s32 D_8010AA5C_storyresult[];
extern s32 D_8010AA78_storyresult[];
extern s32 D_8010AA90_storyresult[];
extern s32 D_8010AAA8_storyresult[];
extern s32 D_8010AAB8_storyresult[];
extern u8 D_8010AAD4_storyresult[];
extern u8 D_8010AAE0_storyresult[];
extern u8 D_8010AAEC_storyresult[][3];
extern StoryResultWinDef D_8010AB04_storyresult[];
extern s16 D_800D6B62_main;

void func_801085E8_storyresult(s16, s16, s16, s16, s16, s16);
s16 func_80108D34_storyresult(s16, StoryResultWork *);
s16 func_8010A370_storyresult(s16);
void func_8005BF70_main(s16, s16);

void func_801060D0_storyresult(Vec *);
Process *func_8010818C_storyresult(s16 *, s16);
extern u16 D_8010A910_storyresult;
extern s16 D_8010A912_storyresult;
extern s16 D_8010A914_storyresult;
extern Vec D_8010AB9C_storyresult[];
extern s16 D_8010AC28_storyresult;
extern s16 D_8010AC2A_storyresult;
extern s32 D_8010A920_storyresult;

static void func_80106190_storyresult(void);

extern u8 D_8010AB90_storyresult[];

s16 func_80108AC0_storyresult(s32, u8, u8 *);

typedef struct StoryResultPrcData {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 state;
} StoryResultPrcData;

s16 func_800E905C_minigame(s16);
void func_800E9170_minigame(void);
extern s16 D_800EBAF0_minigame;

void func_80106754_storyresult(void);
void func_8010822C_storyresult(void);
extern Vec D_8010AC0C_storyresult;
extern f32 D_8010A918_storyresult;
extern s16 D_8010ABE2_storyresult;
extern f32 D_8010AC24_storyresult;
extern f32 D_8010AC2C_storyresult;
extern u16 omovlstat;
void func_800E989C_minigame(void);
void func_80105C30_storyresult(omObjData *);
void func_80106C84_storyresult(void);
s16 func_80106E48_storyresult(void);
void func_80107204_storyresult(void);
void func_801083A4_storyresult(void);

void func_80105CF8_storyresult(omObjData *);

extern s16 D_8010AC30_storyresult;
extern s16 D_8010AC32_storyresult;

typedef struct StoryMdlDef {
    /* 0x00 */ s32 file;
    /* 0x04 */ s32 attr;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 motAttr;
    /* 0x0C */ u32 mode;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec rot;
} StoryMdlDef; /* size = 0x28 */

typedef struct StoryMdl {
    /* 0x00 */ s16 mdl;
    /* 0x02 */ s16 mot;
} StoryMdl;

typedef struct StoryCamDef {
    /* 0x00 */ Vec rot;
    /* 0x0C */ Vec center;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 fov;
} StoryCamDef;

extern s8 D_8010A91C_storyresult;
extern Vec D_8010AC00_storyresult;
extern Vec D_8010AC18_storyresult;
extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
#define SR_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define SR_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define SR_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

typedef struct StoryResultCamKey {
    /* 0x00 */ Vec rot;
    /* 0x0C */ Vec center;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 fov;
    /* 0x20 */ f32 t;
} StoryResultCamKey; // sizeof 0x24
f32 func_80018ACC_main(f32 *, f32 *, f32);
extern Vec D_8010AC0C_storyresult;
extern f32 D_8010A918_storyresult;

typedef struct StoryMgSetup {
    /* 0x00 */ u8 order[4];
    /* 0x04 */ s8 slot[4];
    /* 0x08 */ u8 team[4];
    /* 0x0C */ u8 flag[4];
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 humans;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
} StoryMgSetup;

extern StoryMgSetup D_8010ABE8_storyresult;
extern u16 D_8010ABE0_storyresult;

s16 func_80106FF0_storyresult(void) {
    s16 count = (u8)GwStory.unk_64[0xF] != 0;
    s32 i;

    for (i = 0; i < 12; i++) {
        if ((u8)GwStory.unk_64[i + 3] != 0) {
            count++;
        }
    }
    return count;
}

void func_80050614_main(s32);

void func_80107030_storyresult(void) {
    s32 i;

    GwStory.unk_64[0] = GwStory.unk0;
    GwStory.unk_64[1] = GwStory.unk1;
    GwStory.unk_64[2] = GwStory.unk2;
    GwStory.unk_64[15] = GwStory.unkF;
    for (i = 0; i < 12; i++) {
        GwStory.unk_64[i + 3] = GwStory.unk3[i];
    }
    _ClearFlag(0x28);
    _SetFlag(0x18);
    if (_CheckFlag(0x20) != 0) {
        _SetFlag(0x29);
    } else {
        _ClearFlag(0x29);
    }
    func_80050614_main(1);
}

s16 func_801070D8_storyresult(void) {
    s16 c;
    s16 n;
    s32 i;

    c = GwStory.unk1;
    n = GwStory.unk58[c] != 0;
    for (i = 0; i < 12; i++) {
        if (GwStory.unk10[c][i] != 0) {
            n++;
        }
    }
    return n;
}

void func_80107140_storyresult(void) {
    s16 c;
    s32 i;

    c = GwStory.unk1;
    GwStory.unk58[c] = GwStory.unkF;
    for (i = 0; i < 12; i++) {
        GwStory.unk10[c][i] = GwStory.unk3[i];
    }
    GwStory.unk5E[c] = GwStory.unk2;
    _ClearFlag(0x28);
    if (_CheckFlag(0x20) != 0) {
        _SetFlag(0x29);
    } else {
        _ClearFlag(0x29);
    }
    func_80050614_main(1);
}

extern u8 D_128CC60[];
extern s8 D_800CE20A_main;
extern s32 D_8010A940_storyresult[];
extern s32 D_8010A974_storyresult[];
extern s32 D_8010A9A8_storyresult[];
extern u8 D_8010A9C8_storyresult[];
s16 func_8010A7EC_storyresult(void);
Process *func_8010A4A4_storyresult(s16, s16);
void func_8000BC48_main(u16, s32);
void func_8000BCC8_main(u16, s32);
void func_8000BBD4_main(u16, s16, s16);
void func_8000BE5C_main(u16, f32, f32);
void func_8000BEAC_main(u16, s32, s32, s32);
void func_8000BBFC_main(u16, s32);

void func_80107204_storyresult(void) {
    StoryResultArg *arg;
    s16 grade;
    u16 bg;
    u16 spr;
    u16 fade;
    s16 win;
    s32 x;
    s32 y;
    s16 a;
    s32 ok;

    grade = func_8010A7EC_storyresult();
    if (GwStory.unk0 < 12) {
        GwStory.unk3[GwStory.unk0] = grade;
    } else {
        GwStory.unkF = grade;
    }
    x = 0xA0;
    y = 0x78;
    arg = func_8010A4A4_storyresult(2, GwStory.unk1)->user_data;
    HuPrcVSleep();
    D_8010A912_storyresult = 1;
    func_800E4F50_name_81(D_128CC60);
    MBDBackLoad(D_8010A940_storyresult[GwStory.unk0]);
    func_800E8180_name_81(1000.0f, 10000.0f);
    if (GwStory.unk0 == 12) {
        bg = InitEspriteSlot(func_8000B838_main(0x1D0012), 0, 0);
        func_8000BC48_main(bg, 0x4000);
        func_8000BCC8_main(bg, 0xF001);
        func_8000BBD4_main(bg, 0xA0, 0x78);
    }
    spr = InitEspriteSlot(func_8000B838_main(0x140064), 0, 1);
    func_8000BC48_main(spr, 0x4000);
    func_8000BCC8_main(spr, 0xF000);
    func_8000BE5C_main(spr, 10.0f, 8.0f);
    func_8000BBD4_main(spr, x, y);
    func_8000BEAC_main(spr, 0, 0, 0);
    func_8000BBFC_main(spr, 0x40);
    D_800CD280_main = 1;
    fade = InitEspriteSlot(func_8000B838_main(0x150001), 0, 1);
    func_8000BCC8_main(fade, 0x258);
    func_8000BBD4_main(fade, x, y + 0x54);
    func_8000BBFC_main(fade, 0);
    func_8000BB94_main(fade);
    win = func_8005A968_main(x - 0x70, y + 0x43, 0xE0, 0x2A, 0, 12);
    func_8005BDFC_main(win, 0);
    func_8005BEE0_main(win, 0);
    func_8005BE30_main(win, 1);
    func_8005C060_main(win, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(win, 5, 0, 0xB0, 0xC0);
    func_8005C060_main(win, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(win, 6, 0xFF, 0xFF, 0x40);
    func_8005C154_main(win, 0x40, 0x40, 0x40);
    func_8005FBF8_main(win, 0, 0, 0);
    func_8005C02C_main(win, 7);
    func_8005BF70_main(win, 0xFF);
    if (GwStory.unk0 >= 12) {
        HuAudSeqPlay(0x26);
        D_8010A914_storyresult = 0;
    }
    WipeCreateIn(D_8010AC2A_storyresult, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    arg->state = 1;
    func_8000BB54_main(fade);
    for (a = 0; a < 0x101; a += 0x24) {
        func_8000BBFC_main(fade, a);
        HuPrcVSleep();
    }
    while (arg->state != 0) {
        HuPrcVSleep();
    }
    func_8005B6BC_main(win, D_8010A974_storyresult[GwStory.unk0], 0);
    func_8005B6BC_main(win, D_8010A9A8_storyresult[grade], 1);
    func_8005B43C_main(win, 0x6126, -1, -1);
    while (func_8005E0C0_main(win) != 0) {
        HuPrcVSleep();
    }
    if (GwStory.unk0 >= 12) {
        omOvlHisChg(0, 0x7D, 1, 0x4090);
        omovlhisidx++;
        D_8010ABE2_storyresult = 1;
        D_8010AC32_storyresult = 0x75;
        D_8010AC30_storyresult = 0;
        D_800CE20A_main = 0xE;
    } else {
        if (GwStory.unk0 == 11) {
            _SetFlag(0x2F);
            _SetFlag(0x31);
        } else if (GwStory.unk0 == 10) {
            _SetFlag(0x2E);
            _SetFlag(0x30);
        }
        GwStory.unk0++;
        if (GwStory.unk0 >= 13) {
            GwStory.unk0 = 12;
        }
        if (D_8010A924_storyresult[GwStory.unk0] == 1) {
            GwSystem.playMode = 6;
        } else {
            GwSystem.playMode = 5;
        }
        D_8010ABE2_storyresult = 1;
        D_8010AC32_storyresult = 0x75;
        D_8010AC30_storyresult = 0;
        D_800CE20A_main = D_8010A9C8_storyresult[GwStory.unk0];
        while (TRUE) {
            arg->state = 10;
            do {
                HuPrcVSleep();
            } while (arg->state != 0);
            func_8005B43C_main(win, 0x6127, -1, -1);
            while (func_8005E0C0_main(win) != 0) {
                HuPrcVSleep();
            }
            if (func_8005E1D8_main(win, 0, 0) == 0) {
                ok = 1;
                if (func_80106FF0_storyresult() != 0) {
                    arg->state = 11;
                    do {
                        HuPrcVSleep();
                    } while (arg->state != 0);
                    func_8005B43C_main(win, 0x6129, -1, -1);
                    while (func_8005E0C0_main(win) != 0) {
                        HuPrcVSleep();
                    }
                    if (func_8005E1D8_main(win, 0, 0) != 0) {
                        ok = 0;
                    }
                }
                func_8005D294_main(win);
                if (ok) {
                    func_8005B43C_main(win, 0x612C, -1, -1);
                    HuPrcVSleep();
                    func_80107030_storyresult();
                    arg->state = 10;
                    func_8005B43C_main(win, 0x612A, -1, -1);
                    while (func_8005E0C0_main(win) != 0) {
                        HuPrcVSleep();
                    }
                    break;
                }
                continue;
            }
            func_8005D294_main(win);
            break;
        }
    }
    D_8010A910_storyresult = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern u16 D_8010A9D8_storyresult[];
void func_8000BC48_main(u16, s32);
void func_8000BCC8_main(u16, s32);
void func_8000BBD4_main(u16, s16, s16);
void func_8000BBFC_main(u16, s32);
Process *func_8010A4A4_storyresult(s16, s16);
s32 func_8010A558_storyresult(Process *);

void func_80107920_storyresult(void) {
    s16 arrows[2];
    StoryResultPos pos[2];
    s16 *out;
    s16 fadeSpr;
    s16 arrowSpr;
    StoryResultArg *arg;
    Process *prc;
    s16 fade;
    s16 win;
    s16 i;
    s16 side;
    s16 t;
    s16 dt;
    s16 n;
    s32 ok;
    f32 f;

    out = HuPrcCurrentGet()->user_data;
    fadeSpr = func_8000B838_main(0x150001);
    fade = InitEspriteSlot(fadeSpr, 0, 1);
    func_8000BCC8_main(fade, 0x258);
    func_8000BBD4_main(fade, 0xA0, 0xCC);
    func_8000BBFC_main(fade, 0);
    func_8000BB94_main(fade);
    win = func_8005A968_main(0x30, 0xBB, 0xE0, 0x2A, 0, 12);
    func_8005BDFC_main(win, 0);
    func_8005BEE0_main(win, 0);
    func_8005BE30_main(win, 1);
    func_8005C060_main(win, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(win, 5, 0, 0xB0, 0xC0);
    func_8005C060_main(win, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(win, 6, 0xFF, 0xFF, 0x40);
    func_8005C154_main(win, 0x40, 0x40, 0x40);
    func_8005FBF8_main(win, 0, 0, 0);
    func_8005C02C_main(win, 7);
    func_8005BF70_main(win, 0xFF);
    pos[0].x = 0x19;
    pos[1].x = 0x127;
    pos[1].y = 0x82;
    pos[0].y = 0x82;
    arrowSpr = func_8000B838_main(0x150003);
    for (i = 0; i < 2; i++) {
        arrows[i] = InitEspriteSlot(arrowSpr, 0, 1);
        func_8000BCC8_main(arrows[i], 0x64);
        func_8000BBD4_main(arrows[i], pos[i].x, pos[i].y);
        func_8000BBFC_main(arrows[i], 0);
        func_8000BB94_main(arrows[i]);
    }
    func_8000BC48_main(arrows[1], 1);
    prc = func_8010A4A4_storyresult(1, -1);
    if (prc == NULL) {
        *out = -3;
        while (TRUE) {
            HuPrcVSleep();
        }
    }
    arg = prc->user_data;
    HuPrcVSleep();
    arg->state = 1;
    func_8000BB54_main(fade);
    func_8000BB54_main(arrows[0]);
    func_8000BB54_main(arrows[1]);
    for (i = 0; i < 0x101; i += 0x24) {
        func_8000BBFC_main(fade, i);
        func_8000BBFC_main(arrows[0], i);
        func_8000BBFC_main(arrows[1], i);
        HuPrcVSleep();
    }
    func_8005B43C_main(win, 0x6128, -1, -1);
    side = 0;
    HuPrcVSleep();
    t = 0;
    dt = 0;
    while (TRUE) {
        if (D_800D5558_main[*(s16 *)&D_8010ABE0_storyresult] & 0x8000) {
            HuAudFXPlay(2);
            break;
        }
        if (arg->state == 0) {
            if ((D_800D5558_main[*(s16 *)&D_8010ABE0_storyresult] & 0x100) || D_800CBB6E_main[*(s16 *)&D_8010ABE0_storyresult] >= 31) {
                HuAudFXPlay(1);
                arg->state = 3;
                t = 180;
                dt = -22;
                side = 1;
            } else if ((D_800D5558_main[*(s16 *)&D_8010ABE0_storyresult] & 0x200) || D_800CBB6E_main[*(s16 *)&D_8010ABE0_storyresult] < -30) {
                HuAudFXPlay(1);
                arg->state = 4;
                t = 180;
                dt = 22;
                side = 0;
            }
        }
        if (dt != 0) {
            t += dt;
            if (t < 0 || t > 360) {
                dt = 0;
                func_8000BBD4_main(arrows[0], pos[0].x, pos[0].y);
                func_8000BBD4_main(arrows[1], pos[1].x, pos[1].y);
            } else {
                f = sindf(t) * 8.0f;
                func_8000BBD4_main(arrows[side], pos[side].x + f, pos[side].y);
            }
        }
        HuPrcVSleep();
    }
    func_8005D294_main(win);
    for (i = 0x100; i >= 0; i -= 0x24) {
        func_8000BBFC_main(arrows[0], i);
        func_8000BBFC_main(arrows[1], i);
        HuPrcVSleep();
    }
    func_8000BB94_main(arrows[0]);
    func_8000BB94_main(arrows[1]);
    if (GwStory.unk2 >= 2) {
        _SetFlag(0x2D);
    }
    _ClearFlag(0x28);
    _ClearFlag(0x18);
    while (TRUE) {
        arg->state = 10;
        do {
            HuPrcVSleep();
        } while (arg->state != 0);
        func_8005B43C_main(win, 0x6127, -1, -1);
        while (func_8005E0C0_main(win) != 0) {
            HuPrcVSleep();
        }
        if (func_8005E1D8_main(win, 0, 0) == 0) {
            ok = 1;
            n = func_801070D8_storyresult();
            if (n != 0) {
                if (n >= 13) {
                    func_8005B43C_main(win, 0x612D, -1, -1);
                    while (func_8005E0C0_main(win) != 0) {
                        HuPrcVSleep();
                    }
                    arg->state = 9;
                    do {
                        HuPrcVSleep();
                    } while (arg->state != 0);
                    func_8005B43C_main(win, 0x612E, -1, -1);
                } else {
                    arg->state = 9;
                    do {
                        HuPrcVSleep();
                    } while (arg->state != 0);
                    func_8005B43C_main(win, 0x6129, -1, -1);
                }
                while (func_8005E0C0_main(win) != 0) {
                    HuPrcVSleep();
                }
                if (func_8005E1D8_main(win, 0, 0) != 0) {
                    ok = 0;
                }
            }
            func_8005D294_main(win);
            if (ok) {
                func_8005B43C_main(win, 0x612C, -1, -1);
                HuPrcVSleep();
                if (GwStory.unk1 < 6) {
                    _SetFlag(D_8010A9D8_storyresult[GwStory.unk1]);
                }
                func_80107140_storyresult();
                arg->state = 10;
                func_8005B43C_main(win, 0x612A, -1, -1);
                while (func_8005E0C0_main(win) != 0) {
                    HuPrcVSleep();
                }
                func_8005D294_main(win);
                break;
            }
            continue;
        }
        func_8005D294_main(win);
        break;
    }
    D_8010ABE2_storyresult = 3;
    D_8010AC32_storyresult = 0x7C;
    D_8010AC30_storyresult = 6;
    *out = -1;
    arg->state = 2;
    for (i = 0x100; i >= 0; i -= 0x24) {
        func_8000BBFC_main(fade, i);
        HuPrcVSleep();
    }
    func_8000BB94_main(fade);
    while (arg->state != 0) {
        HuPrcVSleep();
    }
    func_8010A558_storyresult(prc);
    func_8000C184_main(fade);
    func_8000C184_main(arrows[0]);
    func_8000C184_main(arrows[1]);
    HuSprKill(fadeSpr);
    HuSprKill(arrowSpr);
    func_8005F364_main(win);
    *out = -3;
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern u16 D_8010ABE0_storyresult;
void func_80107920_storyresult(void);

Process *func_8010818C_storyresult(s16 *out, s16 player) {
    s32 c;
    Process *prc;

    c = func_8010A370_storyresult(player);
    if (c < 0) {
        *out = -1;
        return NULL;
    }
    if (c >= 4) {
        _SetFlag(0x1D);
    }
    _SetFlag(0x1E);
    *out = player;
    D_800EBAF0_minigame = D_8010ABE0_storyresult;
    prc = omAddPrcObj(func_80107920_storyresult, 0x4000, 0x800, 0);
    prc->user_data = out;
    return prc;
}

void func_8010822C_storyresult(void) {
    s16 sp10;

    D_800CD280_main = 0;
    func_801060D0_storyresult(&D_8010AB9C_storyresult[0]);
    D_8010A912_storyresult = 1;
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(0x20);
    func_800E8180_name_81(1000.0f, 10000.0f);
    D_8010AC2A_storyresult = 0xB;
    WipeCreateIn(0xB, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_8010818C_storyresult(&sp10, -1);
    while (sp10 >= -1) {
        HuPrcVSleep();
    }
    D_8010AC2A_storyresult = 0xB;
    D_8010AC28_storyresult = 0x36;
    D_8010A914_storyresult = 2;
    D_8010A910_storyresult = 1;

    while (1) {
        HuPrcVSleep();
    }
}

Process *func_8010832C_storyresult(s16 *handle, s16 id) {
    Process *process;

    if (func_800E905C_minigame(id) < 0) {
        *handle = -1;
        return NULL;
    }
    *handle = id;
    D_800EBAF0_minigame = 0;
    process = omAddPrcObj(func_800E9170_minigame, 0x4000, 0x800, 0);
    process->user_data = handle;
    return process;
}

void func_801083A4_storyresult(void) {
    s16 status;
    u16 spr;
    s32 i;
    s32 j;
    s16 v;
    D_800CD280_main = 0;
    func_801060D0_storyresult(D_8010AB9C_storyresult);
    spr = InitEspriteSlot(func_8000B838_main(0x140067), 0, 0);
    func_8000BC48_main(spr, 0x4000);
    func_8000BBD4_main(spr, 160, 120);
    WipeCreateIn(D_8010AC2A_storyresult, 16);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    for (i = 0, v = 4; i < 12; i++) {
        GwStory.unk3[i] = 4;
        v++;
        if (v >= 5) {
            v = 1;
        }
    }
    GwStory.unkF = 4;
    GwStory.unk2 = 3;
    GwStory.unk_64[2] = 1;
    GwStory.unk_64[15] = 0;
    GwStory.unk_64[1] = 4;
    GwStory.unk_64[0] = 4;
    for (i = 0, v = 4; i < 12; i++) {
        if (i >= (u8)GwStory.unk_64[0]) {
            v = 0;
        }
        GwStory.unk_64[i + 3] = v;
        v++;
        if (v >= 5) {
            v = 1;
        }
    }
    for (j = 0; j < 6; j++) {
        GwStory.unk5E[j] = j & 3;
        GwStory.unk58[j] = 4;
        for (i = 0; i < 12; i++) {
            GwStory.unk10[j][i] = 4;
        }
    }
    i = 0;
    if (D_800CDA7C_main[0] & 4) {
        i |= 1;
    }
    if (D_800CDA7C_main[0] & 1) {
        i |= 2;
    }
    if (D_800CDA7C_main[0] & 8) {
        i |= 4;
    }
    func_8010832C_storyresult(&status, i);
    while (status >= 0) {
        HuPrcVSleep();
    }
    D_8010A910_storyresult = 1;
    while (1) {
        HuPrcVSleep();
    }
}

void func_801085E8_storyresult(s16 group, s16 index, s16 spr, s16 prio, s16 x, s16 y) {
    func_80055458_main(group, index, 0x100);
    HuSprAttrReset(group, index, 0xFFFF);
    HuSprAttrSet(group, index, 0x9000);
    HuSprScaleSet(group, index, 1.0f, 1.0f);
    func_800550F4_main(group, index, 0);
    func_80055024_main(group, index, spr, 0);
    HuSprPriSet(group, index, prio);
    func_80054904_main(group, index, x, y);
}

extern StoryResultPos D_8010AB34_storyresult[];
extern u8 D_8010AB6C_storyresult[];
extern u8 D_8010AB74_storyresult[];

s16 func_801086E4_storyresult(u8 *marks, s16 second, s16 start, s16 end, StoryResultEnt *a, StoryResultEnt *b, StoryResultWork *w) {
    u8 *order;
    u16 grp;
    u16 *spr;
    u16 s;
    s16 x;
    s16 y;
    u16 x0;
    u16 y0;
    s32 i;
    s16 ret;
    s16 m;

    order = (second) ? D_8010AB74_storyresult : D_8010AB6C_storyresult;
    grp = w->grp;
    spr = (u16 *)w->spr;
    x0 = w->arg->x;
    y0 = w->arg->y;
    ret = -1;
    for (i = start; i < end; i++, order++, b++, a++) {
        m = marks[*order] - 1;
        if (m < 0) {
            ret = i;
            break;
        }
        a->state = 1;
        a->unkA = 1;
        s = spr[(s16)m];
        b->pos = D_8010AB34_storyresult[i];
        x = x0 + b->pos.x;
        y = y0 + b->pos.y;
        func_801085E8_storyresult(grp, i + 0x10, s, 0x4B0, x, y);
        b->state = 1;
        b->unkA = 1;
    }
    return ret;
}

s16 func_80108884_storyresult(StoryResultWork *w) {
    u8 cnt[4];
    u8 *marks;
    u8 rank;
    s32 i;
    s16 k;
    s16 n;
    s16 y;
    s16 grp;
    u16 x;
    u16 x0;
    s16 c;

    for (i = 0; i < 4; i++) {
        cnt[i] = 0;
    }
    if (w->player < 0) {
        rank = GwStory.unkF;
        marks = GwStory.unk3;
    } else {
        rank = GwStory.unk58[w->player];
        marks = GwStory.unk10[w->player];
    }
    if (rank != 0) {
        cnt[rank - 1]++;
    }
    for (i = 0; i < 12; i++, marks++) {
        if (*marks != 0) {
            cnt[*marks - 1]++;
        }
    }
    y = w->arg->y - 8;
    x0 = w->arg->x - 54;
    n = 0;
    grp = w->grp2;
    for (k = 3; k >= 0; k--, y += 14) {
        x = x0;
        c = cnt[k];
        for (i = 0; i < c; i++, x += 12) {
            func_80054904_main(grp, n, x, y);
            func_80055458_main(grp, n, 0);
            HuSprAttrReset(grp, n, 0x8000);
            n++;
        }
    }
    for (k = n; k < 13; k++) {
        HuSprAttrSet(grp, k, 0x8000);
    }
    w->winFlag[5] = 1;
    w->fade2 = 1;
    return 0;
}

s16 func_80108AC0_storyresult(s32 arg0, u8 rank, u8 *marks) {
    StoryResultWork *w;
    u8 cnt[4];
    s32 i;
    s16 k;
    s16 n;
    s16 y;
    s16 grp;
    u16 x;
    u16 x0;
    s16 c;

    w = (StoryResultWork *)arg0;
    for (i = 0; i < 4; i++) {
        cnt[i] = 0;
    }
    if (rank != 0) {
        cnt[rank - 1]++;
    }
    for (i = 0; i < 12; i++, marks++) {
        if (*marks != 0) {
            cnt[*marks - 1]++;
        }
    }
    y = w->arg->y - 8;
    x0 = w->arg->x - 54;
    n = 0;
    grp = w->grp2;
    for (k = 3; k >= 0; k--, y += 14) {
        x = x0;
        c = cnt[k];
        for (i = 0; i < c; i++, x += 12) {
            func_80054904_main(grp, n, x, y);
            func_80055458_main(grp, n, 0);
            HuSprAttrReset(grp, n, 0x8000);
            n++;
        }
    }
    for (k = n; k < 13; k++) {
        HuSprAttrSet(grp, k, 0x8000);
    }
    w->winFlag[5] = 1;
    w->fade2 = 1;
    return 0;
}

s16 func_80108CB8_storyresult(s32 arg0) {
    return func_80108AC0_storyresult(arg0, GwStory.unk58[GwStory.unk1], GwStory.unk10[GwStory.unk1]);
}

s16 func_80108D04_storyresult(s32 arg0) {
    return func_80108AC0_storyresult(arg0, (u8)GwStory.unk_64[0xF], (u8 *)&GwStory.unk_64[3]);
}

extern s32 D_8010AB50_storyresult[];

s16 func_80108D34_storyresult(s16 page, StoryResultWork *w) {
    StoryResultEnt *next;
    s16 ret = -1;
    s16 second;
    StoryResultEnt *ent;
    u8 *marks;

    func_8005D294_main(w->win[4]);
    func_8005B43C_main(w->win[4], D_8010AB50_storyresult[page], -2, -1);
    w->winFlag[4] = 1;
    second = 0;
    if (page < 2) {
        ent = &w->ent[2];
        if (page == 1) {
            second = 1;
            ent = &w->ent[8];
        }
        if (w->player < 0) {
            marks = GwStory.unk3;
        } else {
            marks = GwStory.unk10[w->player];
        }
        next = &w->ent[0x10];
        ret = func_801086E4_storyresult(marks, second, 0, 6, ent, next, w);
    } else if (page == 2) {
        if (w->player < 0) {
            marks = &GwStory.unkF;
        } else {
            marks = &GwStory.unk58[w->player];
        }
        ent = &w->ent[0xE];
        next = &w->ent[0x16];
        ret = func_801086E4_storyresult(marks, 0, 6, 7, ent, next, w);
    } else if (page == 3) {
        ret = func_80108884_storyresult(w);
    } else if (page == 4) {
        ret = func_80108CB8_storyresult((s32)w);
    } else if (page == 5) {
        ret = func_80108884_storyresult(w);
    } else if (page == 6) {
        ret = func_80108D04_storyresult((s32)w);
    }
    return ret;
}

void func_80108F0C_storyresult(void) {
    s16 cur[3];
    s16 delta[3];
    s32 ids[4];
    StoryResultArg *arg;
    s16 *colWin;
    u8 *cycBase;
    s16 grp;
    s16 state;
    s16 toggle;
    s16 fadeWait;
    s16 alphaStep;
    s16 alpha2;
    s16 alphaStep2;
    s16 showColor;
    s16 period;
    s16 timer;
    s16 cycling;
    s16 page;
    s16 prevPage;
    s16 changing;
    s16 colorIdx;
    s16 c;
    s16 hasPartner;
    s16 flag6;
    StoryResultWork *work;
    StoryResultEnt *e;
    StoryResultSprDef *def;
    s16 *p;
    s16 *q;
    u8 *cyc;
    s32 i;
    s16 j;
    s16 spr;
    s16 x;
    s16 y;
    s16 alpha;
    s32 id;
    s16 val;
    s16 px;
    s16 py;

    arg = HuPrcCurrentGet()->user_data;
    work = HuMemAllocTag(0x150, 0x7918);
    memset(work, 0, 0x150);
    work->arg = arg;
    page = 0;
    prevPage = 0;
    e = work->ent;
    hasPartner = 0;
    for (i = 0; i < 0x18; i++, e++) {
        e->spr = -1;
        e->maxAlpha = 0x100;
        e->state = 0;
        e->unkA = 0;
    }
    work->grp2 = work->spr2 = -1;
    colorIdx = -1;
    ids[3] = 0;
    switch (arg->mode) {
        case 0:
        default:
            showColor = 1;
            colorIdx = func_8010A370_storyresult(arg->player);
            ids[0] = 0x6101;
            ids[2] = D_8010AAA8_storyresult[GwStory.unk5E[arg->player]];
            ids[3] = D_8010AAB8_storyresult[colorIdx];
            work->player = arg->player;
            break;
        case 1:
            arg->player = GwStory.unk1;
            showColor = 1;
            colorIdx = func_8010A370_storyresult(-1);
            ids[0] = 0x6101;
            ids[2] = D_8010AAA8_storyresult[GwStory.unk2];
            ids[3] = D_8010AAB8_storyresult[colorIdx];
            work->player = -1;
            break;
        case 2:
            if (func_80106FF0_storyresult() != 0) {
                hasPartner = 1;
            }
            arg->player = GwStory.unk1;
            ids[0] = 0x6100;
            ids[2] = D_8010AAA8_storyresult[GwStory.unk2];
            work->player = -1;
            showColor = 1;
            if (GwStory.unk0 == 0xC) {
                colorIdx = func_8010A370_storyresult(-1);
                page = 2;
                prevPage = 2;
            } else {
                page = D_8010A924_storyresult[GwStory.unk0];
                prevPage = page;
            }
            break;
    }
    ids[1] = D_8010AA90_storyresult[arg->player];
    grp = HuSprGrpCreate(0x18, 0);
    j = 0;
    def = D_8010A9E4_storyresult;
    e = work->ent;
    for (i = 0; i < 15U; i++, j++, def++, e++) {
        val = 0x4B0;
        e->spr = spr = func_8000B838_main(def->id);
        e->pos = def->pos;
        x = e->pos.x + arg->x;
        y = e->pos.y + arg->y;
        if (i >= 2) {
            val = 0x4AF;
        }
        func_801085E8_storyresult(grp, j, spr, val, x, y);
    }
    HuSprScaleSet(grp, 1, 1.0f, 1.02f);
    if (arg->mode == 2) {
        func_80055420_main(grp, 1, 0, 0, 0);
        func_80055458_main(grp, 1, 0xFF);
    } else {
        func_80055420_main(grp, 1, 0, 0, 0);
        func_80055458_main(grp, 1, 0xFF);
    }
    work->ent[1].maxAlpha = 0xFF;
    work->grp = grp;
    spr = func_8000B838_main(D_8010AA78_storyresult[arg->player]);
    work->ent[15].spr = spr;
    work->ent[15].pos.x = -0x60;
    work->ent[15].pos.y = -0x4A;
    px = work->ent[15].pos.x + arg->x;
    py = arg->y - 0x4A;
    func_801085E8_storyresult(grp, 15, spr, 0x4B0, px, py);
    if (hasPartner != 0) {
        spr = func_8000B838_main(D_8010AA78_storyresult[((u8 *)GwStory.unk_64)[1]]);
        work->ent[23].spr = spr;
        work->ent[23].pos.x = -0x60;
        work->ent[23].pos.y = -0x4A;
        px = work->ent[23].pos.x + arg->x;
        py = arg->y - 0x4A;
        func_801085E8_storyresult(grp, 23, spr, 0x4B0, px, py);
    }
    p = work->spr;
    for (i = 0; i < 4; i++, p++) {
        *p = func_8000B838_main(D_8010AA5C_storyresult[i]);
    }
    work->grp2 = HuSprGrpCreate(0xD, 0);
    work->spr2 = func_8000B838_main(0x15001D);
    y = arg->y - 0x1C;
    for (i = 0; i < 0xD; i++) {
        px = arg->x + (s16)(i * 12 - 24);
        func_801085E8_storyresult(work->grp2, i, work->spr2, 0x4B0, px, y);
    }
    D_800D6B62_main = 0x190;
    p = work->win;
    q = work->winFlag;
    x = arg->x;
    y = arg->y;
    for (i = 0; i < 6U; i++, p++, q++) {
        *p = func_8005A968_main(x + D_8010AB04_storyresult[i].x, y + D_8010AB04_storyresult[i].y,
                                D_8010AB04_storyresult[i].w, D_8010AB04_storyresult[i].h, 0, 0xC);
        func_8005BDFC_main(*p, 0);
        func_8005BEE0_main(*p, 0);
        func_8005C060_main(*p, 2, 0xFF, 0x40, 0x40);
        func_8005C060_main(*p, 5, 0, 0xB0, 0xC0);
        func_8005C060_main(*p, 4, 0x60, 0xFF, 0x40);
        func_8005C060_main(*p, 6, 0xFF, 0xFF, 0x40);
        func_8005C154_main(*p, 0x40, 0x40, 0x40);
        func_8005FBF8_main(*p, 0, 0, 0);
        func_8005C02C_main(*p, 7);
        func_8005BF70_main(*p, 0);
        *q = 0;
    }
    p = work->win;
    q = work->winFlag;
    func_8005B43C_main(work->win[0], ids[0], -1, -1);
    func_8005B43C_main(work->win[1], ids[1], -1, -1);
    func_8005B43C_main(work->win[2], ids[2], -1, -1);
    work->winFlag[0] = work->winFlag[1] = work->winFlag[2] = 1;
    if (showColor != 0) {
        if (ids[3] != 0) {
            func_8005B43C_main(work->win[3], ids[3], -1, -1);
        }
        q[3] = 1;
        func_8005C060_main(p[3], 7, D_8010AAEC_storyresult[colorIdx][0], D_8010AAEC_storyresult[colorIdx][1],
                           D_8010AAEC_storyresult[colorIdx][2]);
    }
    func_8005B43C_main(p[5], 0x6111, -1, -1);
    func_80108D34_storyresult(page, work);
    state = 0;
    work->fade2 = 0;
    toggle = 0;
    fadeWait = 0;
    changing = 0;
    alphaStep = 0;
    alpha = 0;
    alphaStep2 = 0;
    alpha2 = 0;
    cycling = 0;
    timer = 0;
    period = 0;
    colWin = &work->win[3];
    flag6 = 0;
    do {
        if ((state == 1 || state == 2) && work->winFlag[0] == 0) {
            arg->state = 0;
        }
        if (fadeWait != 0 && ((alphaStep == 0) & (alphaStep2 == 0))) {
            fadeWait = 0;
            arg->state = 0;
        }
        if (changing != 0) {
            if (alphaStep == 0 && alphaStep2 == 0) {
                changing = 0;
                func_80108D34_storyresult(page, work);
                alpha = 0;
                alphaStep = 0x33;
                alpha2 = 0;
                alphaStep2 = 0x33;
                fadeWait = 1;
                if (page >= 4) {
                    if (flag6 != 0) {
                        flag6 = 0;
                        if (page == 6) {
                            e = &work->ent[23];
                        } else {
                            e = &work->ent[15];
                        }
                        e->state = 1;
                    }
                    id = 0;
                    if (page == 5) {
                        func_8005B43C_main(work->win[0], ids[0], -1, -1);
                        func_8005B43C_main(work->win[1], ids[1], -1, -1);
                        func_8005B43C_main(work->win[2], ids[2], -1, -1);
                        id = ids[3];
                        c = colorIdx;
                    } else if (page == 4) {
                        c = func_8010A370_storyresult(GwStory.unk1);
                        func_8005B43C_main(work->win[2], D_8010AAA8_storyresult[GwStory.unk5E[GwStory.unk1]], -1, -1);
                        id = 0;
                        if (c < 0) {
                            func_8005B43C_main(work->win[0], 0x6100, -1, -1);
                        } else {
                            func_8005B43C_main(work->win[0], 0x6101, -1, -1);
                            id = D_8010AAB8_storyresult[c];
                        }
                    } else if (page == 6) {
                        c = func_8010A370_storyresult(-2);
                        func_8005B43C_main(work->win[1], D_8010AA90_storyresult[((u8 *)GwStory.unk_64)[1]], -1, -1);
                        func_8005B43C_main(work->win[2], D_8010AAA8_storyresult[((u8 *)GwStory.unk_64)[2]], -1, -1);
                        id = 0;
                        if (c < 0) {
                            func_8005B43C_main(work->win[0], 0x6100, -1, -1);
                        } else {
                            func_8005B43C_main(work->win[0], 0x6101, -1, -1);
                            id = D_8010AAB8_storyresult[c];
                        }
                    }
                    if (id != 0) {
                        func_8005B43C_main(work->win[3], id, -1, -1);
                        func_8005C060_main(work->win[3], 7, D_8010AAEC_storyresult[c][0], D_8010AAEC_storyresult[c][1],
                                           D_8010AAEC_storyresult[c][2]);
                        if (c == 4) {
                            cycling = 1;
                            cyc = cycBase = D_8010AAD4_storyresult;
                            period = 6;
                        } else if (c == 3) {
                            cycling = 1;
                            cyc = cycBase = D_8010AAE0_storyresult;
                            period = 8;
                        }
                    } else {
                        func_8005D294_main(work->win[3]);
                    }
                    for (i = 0; i < 4; i++) {
                        work->winFlag[i] = 1;
                    }
                }
            }
        } else if (prevPage != page) {
            alpha = 0xFF;
            alphaStep = -0x33;
            alpha2 = 0xFF;
            alphaStep2 = -0x33;
            work->winFlag[4] = 1;
            if (prevPage >= 3) {
                work->winFlag[5] = 1;
                work->fade2 = 1;
            }
            for (e = work->ent, i = 0; i < 0x18; i++, e++) {
                if (e->unkA > 0) {
                    e->unkA = 0;
                    e->state = 1;
                }
            }
            if (page >= 4) {
                cycling = 0;
                for (i = 0; i < 4; i++) {
                    work->winFlag[i] = 1;
                }
            }
            if (page == 6 || prevPage == 6) {
                flag6 = 1;
                if (page == 6) {
                    e = &work->ent[15];
                } else {
                    e = &work->ent[23];
                }
                e->state = 2;
            }
            prevPage = page;
            changing = 1;
        }
        if (state != arg->state) {
            e = work->ent;
            switch (arg->state) {
                case 0:
                    break;
                case 0xFF:
                    break;
                case 1:
                    if (toggle == 0) {
                        toggle = 1;
                        alphaStep = 0x24;
                        alpha2 = 0;
                        alphaStep2 = 0x24;
                        e[0].state = toggle;
                        e[1].state = toggle;
                        e[15].state = toggle;
                        alpha = 0;
                        if (colorIdx == 4) {
                            cycling = 1;
                            cyc = cycBase = D_8010AAD4_storyresult;
                            period = 6;
                        } else if (colorIdx == 3) {
                            cycling = 1;
                            cyc = cycBase = D_8010AAE0_storyresult;
                            period = 8;
                        }
                    }
                    break;
                case 2:
                    if (toggle != 0) {
                        toggle = 0;
                        alpha = 0xFF;
                        alphaStep = -0x24;
                        alpha2 = 0xFF;
                        alphaStep2 = -0x24;
                        e[0].state = 1;
                        e[1].state = 1;
                        e[15].state = 1;
                        for (q = work->winFlag, i = 0; i < 5; i++, q++) {
                            *q = 1;
                        }
                        e = work->ent;
                        if (prevPage >= 3) {
                            work->winFlag[5] = 1;
                            work->fade2 = 1;
                        }
                        for (i = 0; i < 0x18; i++, e++) {
                            if (e->unkA > 0) {
                                e->unkA = 0;
                                e->state = 1;
                            }
                        }
                    }
                    break;
                case 3:
                    page++;
                    if (page >= 4) {
                        page = 0;
                    }
                    break;
                case 4:
                    page--;
                    if (page < 0) {
                        page = 3;
                    }
                    break;
                case 5:
                    i = 0;
                    goto setpage;
                case 6:
                    i = 1;
                    goto setpage;
                case 7:
                    i = 2;
                    goto setpage;
                case 8:
                    i = 3;
                    goto setpage;
                case 9:
                    i = 4;
                    goto setpage;
                case 10:
                    i = 5;
                    if (page != 4 && page != 6) {
                        arg->state = 8;
                        i = 3;
                    }
                    goto setpage;
                case 11:
                    i = 6;
                setpage:
                    if (page == i) {
                        arg->state = 0;
                    }
                    page = i;
                    break;
            }
            state = arg->state;
        }
        if (cycling != 0) {
            if (timer != 0) {
                timer--;
                cur[0] -= delta[0];
                cur[1] -= delta[1];
                cur[2] -= delta[2];
                func_8005C060_main(*colWin, 7, (u8)cur[0], (u8)cur[1], (u8)cur[2]);
            } else {
                cur[0] = cyc[0];
                cur[1] = cyc[1];
                cur[2] = cyc[2];
                func_8005C060_main(*colWin, 7, (u8)cur[0], (u8)cur[1], (u8)cur[2]);
                cyc += 3;
                if (cyc[0] == 0 && cyc[1] == 0 && cyc[2] == 0) {
                    cyc = cycBase;
                }
                delta[0] = (cur[0] - cyc[0]) / period;
                delta[1] = (cur[1] - cyc[1]) / period;
                delta[2] = (cur[2] - cyc[2]) / period;
                timer = period - 1;
            }
        }
        if (alphaStep != 0) {
            alpha += alphaStep;
            val = 0;
            if (alpha >= 0xFF) {
                alphaStep = 0;
                alpha = 0xFF;
                val = 1;
            } else if (alpha <= 0) {
                alphaStep = 0;
                alpha = 0;
                val = 1;
            }
            for (e = work->ent, i = 0; i < 0x18; i++, e++) {
                if (e->state > 0) {
                    if (e->state == 1) {
                        e->state = 2;
                        HuSprAttrReset(grp, i, 0x8000);
                    }
                    if (val) {
                        e->state = 0;
                    }
                    if (alpha == 0) {
                        HuSprAttrSet(grp, i, 0x8000);
                    }
                    if (alpha >= e->maxAlpha) {
                        func_80055458_main(grp, i, e->maxAlpha);
                    } else {
                        func_80055458_main(grp, i, alpha);
                    }
                }
            }
            if (work->fade2 != 0) {
                if (val) {
                    work->fade2 = 0;
                }
                x = work->grp2;
                for (i = 0; i < 0xD; i++) {
                    if (alpha == 0) {
                        HuSprAttrSet(x, i, 0x8000);
                    }
                    func_80055458_main(x, i, alpha);
                }
            }
        }
        if (alphaStep2 != 0) {
            alpha2 += alphaStep2;
            val = 0;
            if (alpha2 >= 0xFF) {
                alphaStep2 = 0;
                alpha2 = 0xFF;
                val = 1;
            } else if (alpha2 <= 0) {
                alphaStep2 = 0;
                alpha2 = 0;
                val = 1;
            }
            for (p = work->win, q = work->winFlag, i = 0; i < 6; i++, p++, q++) {
                if (*q > 0) {
                    if (val) {
                        *q = 0;
                    }
                    func_8005BF70_main(*p, alpha2);
                }
            }
        }
        HuPrcVSleep();
    } while (state != 0xFF);
    HuSprGrpKill(grp);
    for (e = work->ent, i = 0; i < 0x17U; i++, e++) {
        if (e->spr >= 0) {
            HuSprKill(e->spr);
        }
    }
    p = work->spr;
    HuSprGrpKill(work->grp2);
    HuSprKill(work->spr2);
    for (i = 0; i < 4; i++, p++) {
        if (*p >= 0) {
            HuSprKill(*p);
        }
    }
    for (p = work->win, i = 0; i < 6U; i++, p++) {
        func_8005F364_main(*p);
    }
    HuMemFree(work);
    arg->state = 0;
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern u8 D_8010AB7C_storyresult[];
extern u8 D_8010AB84_storyresult[];
extern u8 D_8010AB8C_storyresult[];

s16 func_8010A370_storyresult(s16 player) {
    u8 *rank;
    u8 *marks;
    s16 sum;
    s32 i;
    s16 j;

    if (player >= 6) {
        return -1;
    }
    if (player < 0) {
        if (player == -2) {
            rank = (u8 *)&GwStory.unk_64[15];
            marks = (u8 *)&GwStory.unk_64[3];
        } else {
            rank = &GwStory.unkF;
            marks = GwStory.unk3;
        }
    } else {
        rank = &GwStory.unk58[player];
        marks = GwStory.unk10[player];
    }
    if (*rank == 0) {
        return -1;
    }
    if (*rank > 4) {
        *rank = 4;
    }
    sum = D_8010AB84_storyresult[*rank];
    for (i = 0; i < 12; i++, marks++) {
        if (*marks == 0) {
            return -1;
        }
        if (*marks > 4) {
            *marks = 4;
        }
        sum += D_8010AB7C_storyresult[*marks];
    }
    for (j = 0; j < 4; j++) {
        if (sum < D_8010AB8C_storyresult[j]) {
            break;
        }
    }
    return j;
}

Process *func_8010A4A4_storyresult(s16 mode, s16 player) {
    StoryResultArg *arg;
    Process *prc;

    if ((mode == 0 || mode == 1) && func_8010A370_storyresult(player) < 0) {
        return NULL;
    }
    arg = HuMemAllocTag(0xC, 0x7918);
    memset(arg, 0, 0xC);
    arg->x = 0xA0;
    arg->y = 0x78;
    arg->mode = mode;
    arg->player = player;
    prc = omAddPrcObj(func_80108F0C_storyresult, 0x4000, 0x1000, 0);
    prc->user_data = arg;
    return prc;
}

s32 func_8010A558_storyresult(Process *process) {
    StoryResultPrcData *data;
    s32 result;

    if (process == NULL) {
        return 0;
    }
    data = process->user_data;
    data->state = 0xFF;
    while (data->state != 0) {
        HuPrcVSleep();
    }
    result = omDelPrcObj(process);
    HuMemFree(data);
    return result;
}

s32 func_8010A5C4_storyresult(s16 p) {
    s16 my;
    s16 max;
    s32 i;

    s32 ret;
    s16 myCoin;
    u32 better;

    my = GwPlayer[p].star;
    max = 0;
    for (i = 0; i < 4; i++) {
        if (i != p && max < GwPlayer[i].star) {
            max = GwPlayer[i].star;
        }
    }
    i = my - max;
    if (i >= 2) {
        ret = 4;
    } else if (i == 1) {
        ret = 3;
    } else {
        myCoin = GwPlayer[p].coin;
        max = 0;
        for (i = 0; i < 4; i++) {
            if (i != p && GwPlayer[i].star >= my && max < GwPlayer[i].coin) {
                max = GwPlayer[i].coin;
            }
        }
        better = myCoin > max;
        ret = 1;
        if (better) {
            ret = 2;
        }
    }
    return ret;
}

s16 func_8010A738_storyresult(s16 p) {
    s32 d;
    s16 r;
    s8 mine;
    s8 other;
    s32 o;

    mine = GwPlayer[p].star;
    o = p == 0;
    other = GwPlayer[o].star;
    d = mine - other;
    if (d >= 3) {
        r = 4;
    } else if (d == 2) {
        r = 3;
    } else if (d == 1) {
        r = 2;
    } else {
        r = 1;
    }
    return r;
}

s32 func_8010A7B0_storyresult(s16 player) {
    s16 index = GwPlayer[player].bonusCoin;
    s32 ret = 0;

    if (index >= 0) {
        ret = D_8010AB90_storyresult[index];
    }
    return ret;
}

s32 func_8010A5C4_storyresult(s16 p);

s16 func_8010A7EC_storyresult(void) {
    s16 mode;
    s16 n;
    s16 chr;
    s16 i;
    s16 ret;

    mode = D_8010A924_storyresult[GwStory.unk0];
    n = 4;
    if (mode != 0) {
        n = 2;
    }
    chr = GwStory.unk1;
    for (i = 0; i < n; i++) {
        if (GwPlayer[i].chr == chr) {
            break;
        }
    }
    if (i >= n) {
        return 0;
    }
    ret = 0;
    switch (mode) {
        case 0:
            ret = func_8010A5C4_storyresult(i);
            break;
        case 1:
            ret = func_8010A738_storyresult(i);
            break;
        case 2:
            ret = func_8010A7B0_storyresult(i);
            break;
    }
    return ret;
}
