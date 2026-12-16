#include "common.h"

extern s16 D_8011A948_msetup;
void func_8000BC48_main(u16, s32);
void func_80118D48_msetup(void);

f32 func_80054B1C_main(s16, s16, s16, s32, f32, f32);
extern s16 D_800D418E_main;

void func_80117910_msetup(s16 grp, s16 mem, s16 cam, s32 a3, f32 x, f32 y, f32 z) {
    HuSprite *spr;
    HuCamera *c;
    f64 d;

    spr = HuSprGrpData[grp]->members[mem];
    c = &gCameraList[cam];
    d = func_80054B1C_main(grp, mem, cam, a3, x, y);
    if (d != 0.0) {
        spr->unk_60 = c->viewports[D_800D418E_main].vp.vscale[0] * z / 4.0 / d / 1.3333333730697632;
        spr->unk_64 = c->viewports[D_800D418E_main].vp.vscale[1] * z / 4.0 / d;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/513B70", func_80117A3C_msetup);

typedef struct MsetupStoryWork {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 cmd;
    /* 0x0E */ s16 kind;
    /* 0x10 */ s16 result;
    /* 0x12 */ s16 pad;
} MsetupStoryWork;

void func_8006105C_main(s16, s32);
void func_8005C060_main(s16, s32, s32, s32, s32);
extern s16 D_8011A910_msetup;
extern s16 D_8011AA48_msetup;
extern s16 D_8011A944_msetup;
extern s16 D_8011A946_msetup;
extern s16 D_8011AA4C_msetup;
extern s16 D_80119410_msetup;
extern s8 D_800CE20A_main;
extern u8 D_8011A3B0_msetup[];
extern u8 D_8011A554_msetup[];
void func_80106260_msetup(void *);
void func_80117A3C_msetup(void);

void func_80118D48_msetup(void) {
    MsetupStoryWork w0;
    MsetupStoryWork w1;
    MsetupStoryWork w2;
    s16 a[8];
    s16 b[8];
    s32 i;
    s16 spr;
    s16 win;
    s32 state;
    s16 last;
    u16 r;

    D_800CD280_main = 1;
    func_80106260_msetup(D_8011A554_msetup);
    for (i = 0; i < 6; i++) {
        b[6] = -1;
        a[6] = -1;
    }
    memset(&w0, 0, sizeof(w0));
    omAddPrcObj(func_80117A3C_msetup, 0x3F00, 0x800, 0)->user_data = &w0;
    w0.kind = 0;
    w0.unk0 = 0;
    w0.unk4 = 0;
    w0.unk8 = 0;
    memset(&w1, 0, sizeof(w1));
    omAddPrcObj(func_80117A3C_msetup, 0x3F00, 0x800, 0)->user_data = &w1;
    w1.kind = 1;
    w1.unk0 = 0;
    w1.unk4 = 0;
    w1.unk8 = 0;
    memset(&w2, 0, sizeof(w2));
    omAddPrcObj(func_80117A3C_msetup, 0x3F00, 0x800, 0)->user_data = &w2;
    w2.kind = 2;
    w2.unk0 = 0;
    w2.unk4 = 0;
    w2.unk8 = 0;
    spr = InitEspriteSlot(func_8000B838_main(0x140067), 0, 0);
    func_8000BC48_main(spr, 0x4000);
    func_8000BBD4_main(spr, 0xA0, 0x78);
    win = func_80060880_main(0xA0, 0xCC, 0x13);
    D_8011A910_msetup = win;
    func_8005FE54_main(win, 1 << D_8011A948_msetup);
    func_8006105C_main(D_8011A910_msetup, 0xE0);
    func_8005C060_main(D_8011A910_msetup, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(D_8011A910_msetup, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(D_8011A910_msetup, 6, 0xFF, 0xFF, 0x40);
    func_80060C14_main(D_8011A910_msetup, 0);
    HuAudSeqPlay(0xA);
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateIn(D_8011AA48_msetup, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    state = 0;
    D_800CD280_main = 0;
    while (TRUE) {
        switch (state) {
            case 0:
                func_8005B43C_main(D_8011A910_msetup, 0x6000, -1, -1);
                while (func_8005E0C0_main(D_8011A910_msetup) != 0) {
                    HuPrcVSleep();
                }
                state++;
                break;
            case 1:
                HuAudFXPlay(0x213);
                w0.cmd = 2;
                do {
                    HuPrcVSleep();
                } while (w0.cmd != 0);
                func_8005B43C_main(D_8011A910_msetup, 0x6001, -1, -1);
                w0.cmd = 5;
                do {
                    HuPrcVSleep();
                } while (w0.cmd != 0);
                func_8005D294_main(D_8011A910_msetup);
                if (w0.result >= 0) {
                    w0.cmd = 3;
                    state++;
                }
                break;
            case 2:
                HuAudFXPlay(0x213);
                w1.cmd = 2;
                do {
                    HuPrcVSleep();
                } while (w1.cmd != 0);
                func_8005B43C_main(D_8011A910_msetup, 0x6002, -1, -1);
                w1.cmd = 5;
                do {
                    HuPrcVSleep();
                } while (w1.cmd != 0);
                func_8005D294_main(D_8011A910_msetup);
                if (w1.result < 0) {
                    w1.cmd = 3;
                    state--;
                } else {
                    w0.cmd = 4;
                    w1.cmd = 4;
                    state++;
                }
                break;
            case 3:
                HuAudFXPlay(0x213);
                w2.cmd = 2;
                do {
                    HuPrcVSleep();
                } while (w2.cmd != 0);
                func_8005B43C_main(D_8011A910_msetup, 0x6004, -1, -1);
                while (func_8005E0C0_main(D_8011A910_msetup) != 0) {
                    HuPrcVSleep();
                }
                last = -1;
                w2.cmd = 5;
                do {
                    if (last != w2.result) {
                        last = w2.result;
                        if (w2.result != 0) {
                            func_8005B43C_main(D_8011A910_msetup, 0x6006, -1, -1);
                        } else {
                            func_8005B43C_main(D_8011A910_msetup, 0x6005, -1, -1);
                        }
                    }
                    HuPrcVSleep();
                } while (w2.cmd != 0);
                func_8005D294_main(D_8011A910_msetup);
                if (w2.result < 0) {
                    w2.cmd = 3;
                    w0.cmd = 3;
                    state--;
                } else {
                    w2.cmd = 7;
                    state++;
                }
                break;
            case 4:
                HuAudFXPlay(0x213);
                w0.cmd = 7;
                w1.cmd = 7;
                do {
                    HuPrcVSleep();
                } while (w1.cmd != 0);
                func_8005B43C_main(D_8011A910_msetup, 0x6003, -1, -1);
                while (func_8005E0C0_main(D_8011A910_msetup) != 0) {
                    HuPrcVSleep();
                }
                if (func_8005E1D8_main(D_8011A910_msetup, 0, 0) != 0) {
                    w0.cmd = 4;
                    w1.cmd = 4;
                    state--;
                } else {
                    state = -2;
                    r = w0.result;
                    if (r < 6) {
                        GwStory.unk1 = D_8011A3B0_msetup[(s16)r];
                        GwStory.unk2 = w1.result;
                        GwStory.unk0 = 0;
                        GwStory.unkF = 0;
                        for (i = 0; i < 12; i++) {
                            GwStory.unk3[i] = 0;
                        }
                        GwSystem.playMode = 5;
                        if (w2.result == 1) {
                            _SetFlag(0x29);
                        } else {
                            _ClearFlag(0x29);
                        }
                        _ClearFlag(0x18);
                        _ClearFlag(0x28);
                        _ClearFlag(0);
                        GwStory.unk_64[1] = GwStory.unk1;
                        GwStory.unk_64[0] = 0;
                        GwStory.unk_64[15] = 0;
                        GwStory.unk_64[2] = GwStory.unk2;
                        for (i = 0; i < 12; i++) {
                            GwStory.unk_64[3 + i] = 0;
                        }
                        func_8005035C_main(1);
                    }
                    HuAudFXPlay(0x214);
                    w0.cmd = 6;
                    w1.cmd = 6;
                    w2.cmd = 6;
                }
                func_8005D294_main(D_8011A910_msetup);
                break;
        }
        HuPrcVSleep();
        if (state < 0) {
            break;
        }
    }
    if (state < -1) {
        D_8011A944_msetup = 1;
        D_8011AA4C_msetup = 0x75;
        D_8011A946_msetup = 0;
        D_800CE20A_main = 1;
    }
    D_80119410_msetup = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}
