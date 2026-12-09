#include "common.h"

extern s32 D_8011B3EC_mgmode;
extern s16 D_8011B3E4_mgmode;
void func_801168E0_mgmode(s32);

extern s16 D_8011B8B6_mgmode[];
extern Vec D_8011AA80_mgmode[][25];

void func_8010BD98_mgmode(omObjData *);
extern u8 D_80118EB1_mgmode;
extern u16 D_80118EB4_mgmode;

extern s16 D_8011B884_mgmode;
extern Gfx D_80119290_mgmode[];

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_801059A0_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A400_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A404_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A40C_mgmode);

typedef struct MgModeHmfPart {
    /* 0x00 */ char unk00[0x24];
    /* 0x24 */ s16 unk24;
    /* 0x26 */ char unk26[0x42];
} MgModeHmfPart; // sizeof 0x68

extern u8 D_80118EB8_mgmode[];
extern void *D_8011B954_mgmode;
extern u8 D_801195E0_mgmode[];
extern u8 D_8011A400_mgmode[];
extern u8 D_8011A404_mgmode[];
extern u8 D_8011A40C_mgmode[];
extern u8 D_8011A848_mgmode[];
extern u8 D_8011A888_mgmode[];
extern u8 D_80119158_mgmode[];
extern s8 D_800D2120_main[];
extern s16 D_8011A700_mgmode;
extern s16 D_8011B6A0_mgmode;
extern s16 D_8011B6A8_mgmode;
extern u8 D_8011B778_mgmode;
extern s16 D_8011B7A0_mgmode[];
extern s16 D_8011B808_mgmode;
extern u8 D_8011B8A4_mgmode;
extern s16 D_8011B8A8_mgmode[];
extern s16 D_8011B928_mgmode[];
extern s16 D_8011B950_mgmode;
extern u8 D_8011B958_mgmode;
extern s16 D_8011B95A_mgmode;
extern u8 D_80118EB2_mgmode;
void func_8011667C_mgmode(void *);
void func_801076B0_mgmode(void);
void func_80107610_mgmode(void);
void func_80107298_mgmode(void);
void func_80108824_mgmode(s32);
void func_80108C88_mgmode(void);
void func_80116E24_mgmode(s32);
void func_80116ED4_mgmode(s32, s32, s32, s32);
void func_801181F4_mgmode(s32);
void func_8011822C_mgmode(void *);
void func_8011829C_mgmode(s32);
void func_801182A8_mgmode(s32);
void func_801182B4_mgmode(s32);
s32 func_8001D33C_main(s16, void *);
void func_8002367C_main(s32, void *);
void func_80017D24_main(s32, f32, f32, f32);
s16 func_8002C834_main(HmfData *, char *);

void func_8010606C_mgmode(void) {
    s16 size[2];
    HmfData *hmf;
    s32 mdl;
    s16 i;
    s32 mes;

    D_8011B954_mgmode = D_80118EB8_mgmode;
    func_8011667C_mgmode(D_801195E0_mgmode);
    func_801076B0_mgmode();
    WipeCreateIn(11, 16);
    omAddPrcObj(func_80107610_mgmode, 0x3FF6, 0x1000, 0);
    func_800604A8_main(size, 0x5700, 0x570A);
    D_8011B6A8_mgmode = func_80061188_main(-1, (320 - size[0]) / 2, 224 - size[1], size[0], size[1], 0);
    func_8005FE54_main(D_8011B6A8_mgmode, 1 << D_8011B808_mgmode);
    func_8006022C_main((u32)D_8011A400_mgmode, 0);
    func_800604A8_main(size, 0x570B, 0x5728);
    D_8011B6A0_mgmode = func_80061188_main(-1, (320 - size[0]) / 2, 224 - size[1], size[0], size[1], 0);
    func_8005FE54_main(D_8011B6A0_mgmode, 1 << D_8011B808_mgmode);
    if (omovlevtno == 0 || omovlevtno == 6 || omovlevtno == 7) {
        D_8011A700_mgmode = 0;
        for (i = 0; i < 10; i++) {
            D_800D2120_main[i + 4] = -1;
        }
        func_8001F304_main(D_8011B8A8_mgmode[15], D_8011B7A0_mgmode[0]);
        func_8001C814_main(D_8011B8A8_mgmode[15], 2, 2);
        if (omovlevtno == 0) {
            func_80116E24_mgmode(0);
            while (WipeStatGet() != 0) {
                HuPrcVSleep();
            }
            func_8001C624_main(D_8011B8A8_mgmode[15], D_8011B7A0_mgmode[1], 0, 15, 2);
            func_80116ED4_mgmode(1, 30, 1, -1);
            HuAudFXPlay(0x298);
        } else if (omovlevtno == 6) {
            func_80116E24_mgmode(0x11);
            while (WipeStatGet() != 0) {
                HuPrcVSleep();
            }
            mdl = func_8001D33C_main(D_8011B8A8_mgmode[3], D_8011A404_mgmode);
            RepeatVibrator(D_8011B808_mgmode, 5, 0, 5);
            HuAudFXPlay(0x2EB);
            for (i = 0; i < 19; i++) {
                HuPrcVSleep();
                func_8002367C_main(mdl + 0x58, D_8011A848_mgmode);
                func_80017D24_main(mdl + 0x58, 0.0f, i * 5, 0.0f);
            }
            func_80116ED4_mgmode(0x12, 20, 1, -1);
            func_8002367C_main(mdl + 0x58, D_8011A848_mgmode);
            func_80116ED4_mgmode(1, 30, 1, -1);
        } else if (omovlevtno == 7) {
            func_80116E24_mgmode(0x13);
            while (WipeStatGet() != 0) {
                HuPrcVSleep();
            }
            mdl = func_8001D33C_main(D_8011B8A8_mgmode[3], D_8011A40C_mgmode);
            RepeatVibrator(D_8011B808_mgmode, 5, 0, 5);
            HuAudFXPlay(0x2EB);
            for (i = 0; i < 19; i++) {
                HuPrcVSleep();
                func_8002367C_main(mdl + 0x58, D_8011A888_mgmode);
                func_80017D24_main(mdl + 0x58, 0.0f, -i * 5, 0.0f);
            }
            func_80116ED4_mgmode(0x14, 20, 1, -1);
            func_8002367C_main(mdl + 0x58, D_8011A888_mgmode);
            func_80116ED4_mgmode(1, 30, 1, -1);
        }
        hmf = HmfModelData[D_8011B8A8_mgmode[0]].hmf;
        ((MgModeHmfPart *)hmf->unk60)[func_8002C834_main(hmf, "fog")].unk24 = 1;
        func_8011822C_mgmode(D_80119158_mgmode);
        func_801181F4_mgmode(0);
        func_80107298_mgmode();
        if (omovlevtno == 0 && _CheckFlag(0x11) == 0) {
            _SetFlag(0x11);
            D_80118EB2_mgmode = 1;
            if (D_8011B928_mgmode[0] + D_8011B928_mgmode[1] + D_8011B928_mgmode[2] + D_8011B928_mgmode[3] +
                    D_8011B928_mgmode[4] + D_8011B928_mgmode[5] + D_8011B928_mgmode[7] <
                0x43) {
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5700, -1, -1);
            } else {
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5701, -1, -1);
            }
            func_80061388_main(D_8011B6A8_mgmode);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            func_801182B4_mgmode(1);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5702, -1, -1);
        } else {
            func_801182B4_mgmode(1);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5702, -1, -1);
            func_80061388_main(D_8011B6A8_mgmode);
        }
        HuPrcSleep(5);
    } else if (omovlevtno == 1) {
        hmf = HmfModelData[D_8011B8A8_mgmode[0]].hmf;
        ((MgModeHmfPart *)hmf->unk60)[func_8002C834_main(hmf, "fog")].unk24 = 1;
        D_8011A700_mgmode = 0;
        func_80116E24_mgmode(2);
        func_8001F304_main(D_8011B8A8_mgmode[15], D_8011B7A0_mgmode[1]);
        func_8001C814_main(D_8011B8A8_mgmode[15], 2, 2);
        func_80108C88_mgmode();
        func_8001C624_main(D_8011B8A8_mgmode[15], D_8011B7A0_mgmode[0], 0, 8, 2);
    }
    if (D_8011B8A4_mgmode != 0) {
        hmf = HmfModelData[D_8011B8A8_mgmode[3]].hmf;
        ((MgModeHmfPart *)hmf->unk60)[func_8002C834_main(hmf, "harigami_g")].unk24 = 1;
    }
    if (D_8011B778_mgmode != 0) {
        hmf = HmfModelData[D_8011B8A8_mgmode[3]].hmf;
        ((MgModeHmfPart *)hmf->unk60)[func_8002C834_main(hmf, "harigami_b")].unk24 = 1;
    }
    while (1) {
        HuPrcVSleep();
        func_8011829C_mgmode(5);
        switch (D_8011B958_mgmode) {
            case 1:
                if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
                    HuAudFXPlay(2);
                    func_801182B4_mgmode(0);
                    func_8001C624_main(D_8011B8A8_mgmode[15], D_8011B7A0_mgmode[1], 0, 8, 2);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_80108824_mgmode(0);
                    func_8001C624_main(D_8011B8A8_mgmode[15], D_8011B7A0_mgmode[0], 0, 8, 2);
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x200) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    D_8011A700_mgmode = 4;
                    func_8011829C_mgmode(20);
                    func_801182A8_mgmode(4);
                    func_80116ED4_mgmode(3, 20, 1, -1);
                    if (D_8011B8A4_mgmode != 0) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5703, -1, -1);
                    } else {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5704, -1, -1);
                    }
                    func_80061388_main(D_8011B6A8_mgmode);
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x100) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    D_8011A700_mgmode = 2;
                    func_8011829C_mgmode(20);
                    func_801182A8_mgmode(2);
                    func_80116ED4_mgmode(4, 20, 1, -1);
                    if (D_8011B778_mgmode != 0) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5706, -1, -1);
                    } else {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5707, -1, -1);
                    }
                    func_80061388_main(D_8011B6A8_mgmode);
                }
                break;
            case 3:
                if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
                    if (D_8011B8A4_mgmode == 0) {
                        HuAudFXPlay(2);
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5705, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5704, -1, -1);
                    } else {
                        func_801182B4_mgmode(0);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        mdl = func_8001D33C_main(D_8011B8A8_mgmode[3], D_8011A40C_mgmode);
                        RepeatVibrator(D_8011B808_mgmode, 5, 0, 5);
                        HuAudFXPlay(0x2EB);
                        for (i = 0; i < 19; i++) {
                            HuPrcVSleep();
                            func_8002367C_main(mdl + 0x58, D_8011A888_mgmode);
                            func_80017D24_main(mdl + 0x58, 0.0f, -i * 5, 0.0f);
                        }
                        func_80116ED4_mgmode(0xF, 20, 1, -1);
                        omOvlHisChg(0, 0x69, 7, 0x84);
                        D_80118EB1_mgmode = 1;
                        D_8011B95A_mgmode = 0x69;
                        D_8011B950_mgmode = 3;
                        D_80118EB4_mgmode = 0x82;
                        HuAudSeqFadeOut(60);
                        while (1) {
                            HuPrcVSleep();
                        }
                    }
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x100) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_8011829C_mgmode(20);
                    D_8011A700_mgmode = 0;
                    func_801182A8_mgmode(0);
                    func_80116ED4_mgmode(1, 20, 1, -1);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5702, -1, -1);
                    func_80061388_main(D_8011B6A8_mgmode);
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x200) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_8011829C_mgmode(10);
                    D_8011A700_mgmode = 3;
                    func_801182A8_mgmode(3);
                    func_80116ED4_mgmode(5, 10, 1, -1);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5709, -1, -1);
                    func_80061388_main(D_8011B6A8_mgmode);
                }
                break;
            case 4:
                if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
                    if (D_8011B778_mgmode == 0) {
                        HuAudFXPlay(2);
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5708, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5707, -1, -1);
                    } else {
                        func_801182B4_mgmode(0);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        mdl = func_8001D33C_main(D_8011B8A8_mgmode[3], D_8011A404_mgmode);
                        RepeatVibrator(D_8011B808_mgmode, 5, 0, 5);
                        HuAudFXPlay(0x2EB);
                        for (i = 0; i < 19; i++) {
                            HuPrcVSleep();
                            func_8002367C_main(mdl + 0x58, D_8011A848_mgmode);
                            func_80017D24_main(mdl + 0x58, 0.0f, i * 5, 0.0f);
                        }
                        func_80116ED4_mgmode(0xE, 20, 1, -1);
                        omOvlHisChg(0, 0x69, 6, 0x84);
                        D_80118EB1_mgmode = 1;
                        D_8011B95A_mgmode = 0x69;
                        D_8011B950_mgmode = 2;
                        D_80118EB4_mgmode = 0x82;
                        HuAudSeqFadeOut(60);
                        while (1) {
                            HuPrcVSleep();
                        }
                    }
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x200) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_8011829C_mgmode(20);
                    D_8011A700_mgmode = 0;
                    func_801182A8_mgmode(0);
                    func_80116ED4_mgmode(1, 20, 1, -1);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5702, -1, -1);
                    func_80061388_main(D_8011B6A8_mgmode);
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x100) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_8011829C_mgmode(10);
                    D_8011A700_mgmode = 3;
                    func_801182A8_mgmode(3);
                    func_80116ED4_mgmode(5, 10, 1, -1);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5709, -1, -1);
                    func_80061388_main(D_8011B6A8_mgmode);
                }
                break;
            case 5:
                if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
                    HuAudFXPlay(2);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x570A, -1, -1);
                    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                        HuPrcVSleep();
                    }
                    if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) == 0) {
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        WipeCreateOut(11, 15);
                        HuAudSeqFadeOut(60);
                        func_80116ED4_mgmode(0x10, 20, 1, -1);
                        D_80118EB4_mgmode = 0x80;
                        D_80118EB1_mgmode = 1;
                        D_80118EB2_mgmode = 1;
                        while (1) {
                            HuPrcVSleep();
                        }
                    }
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5709, -1, -1);
                } else {
                    func_8011829C_mgmode(10);
                    if (D_800C9520_main[D_8011B808_mgmode] & 0x200) {
                        HuAudFXPlay(1);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        D_8011A700_mgmode = 2;
                        func_801182A8_mgmode(2);
                        func_80116ED4_mgmode(4, 10, 1, -1);
                        if (D_8011B778_mgmode != 0) {
                            func_8005B43C_main(D_8011B6A8_mgmode, 0x5706, -1, -1);
                        } else {
                            func_8005B43C_main(D_8011B6A8_mgmode, 0x5707, -1, -1);
                        }
                        func_80061388_main(D_8011B6A8_mgmode);
                    } else if (D_800C9520_main[D_8011B808_mgmode] & 0x100) {
                        HuAudFXPlay(1);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        D_8011A700_mgmode = 4;
                        func_801182A8_mgmode(4);
                        func_80116ED4_mgmode(3, 10, 1, -1);
                        if (D_8011B8A4_mgmode != 0) {
                            func_8005B43C_main(D_8011B6A8_mgmode, 0x5703, -1, -1);
                        } else {
                            func_8005B43C_main(D_8011B6A8_mgmode, 0x5704, -1, -1);
                        }
                        func_80061388_main(D_8011B6A8_mgmode);
                    }
                }
                break;
        }
        if ((D_800D5558_main[D_8011B808_mgmode] & 0x4000) && D_8011B958_mgmode != 5) {
            HuAudFXPlay(1);
            func_80061A5C_main(D_8011B6A8_mgmode, 0);
            func_8011829C_mgmode(20);
            D_8011A700_mgmode = 3;
            func_801182A8_mgmode(3);
            func_80116ED4_mgmode(5, 20, 1, -1);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5709, -1, -1);
            func_80061388_main(D_8011B6A8_mgmode);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80107298_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80107610_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A430_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A434_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A43C_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A444_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A44C_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A454_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A45C_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A464_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A46C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_801076B0_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A484_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A490_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A49C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80107D0C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80108824_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80108C88_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80108CF4_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80108DDC_mgmode);

extern s16 D_801191E6_mgmode[][2];
extern s16 D_8011B940_mgmode[];
extern s16 D_8011AA18_mgmode[][2];
extern u8 D_8011B6B0_mgmode[][25];
extern u16 D_80119200_mgmode[];
extern u16 D_800A6D46_main[];
extern s32 D_800D1FDC_main;
extern s32 D_800D20AC_main;
void func_8000BC48_main(u16, u16);
void func_8000BE5C_main(u16, f32, f32);
void func_80109DBC_mgmode(s16, s16);
s16 func_8010A148_mgmode(s16);
s32 func_80116B20_mgmode(void);
void func_80116C18_mgmode(s32);
void func_80116D4C_mgmode(void);
void func_801182C0_mgmode(s32);
s16 func_801182DC_mgmode(s16, s8);
void func_80118D0C_mgmode(void);
void func_80109C10_mgmode(s16 mode, s16 slot);
void func_8010A5F0_mgmode(void);

#define MGS_VALID(id) ((id) != 0xFF && (id) < 0x48)
#define MGS_ABS(x) ((x) < 0 ? -(x) : (x))

void func_801090C4_mgmode(s16 mode) {
    s16 kind;
    s16 count;
    s16 i;
    s16 sel;
    s16 win;
    s16 sprId;
    u16 spr;
    u16 esp;
    s16 r;
    s16 ok;
    Vec pos;
    Vec2f scr;

    kind = D_801191E6_mgmode[mode][0];
    count = D_8011B940_mgmode[kind];
    for (i = 0; i < count; i++) {
        pos = D_8011AA80_mgmode[mode][i];
        Hu3DCam3DToScreen(0, &pos, &scr);
        D_8011AA18_mgmode[i][0] = scr.x;
        D_8011AA18_mgmode[i][1] = scr.y;
    }
    D_8011AA18_mgmode[i][0] = -1;
    D_8011AA18_mgmode[i][1] = -1;
    win = func_80061188_main(-1, 24, 16, 272, 80, 0);
    func_8005FE54_main(win, 1 << D_8011B808_mgmode);
    spr = func_80116B20_mgmode();
    func_8000BC48_main(spr, 8);
    func_8000BBD4_main(spr, 76, 56);
    func_8000BE5C_main(spr, 0.75f, 0.75f);
    sprId = func_8000B838_main(0x120013);
    esp = InitEspriteSlot(sprId, 0, 1);
    func_8000BCC8_main(esp, 1);
    func_8000BB94_main(esp);
    func_8000BBD4_main(esp, 76, 84);
    func_8011822C_mgmode(D_8011AA18_mgmode);
    sel = D_800D2120_main[mode + 4];
    for (i = 0; i < count; i++) {
        if (!MGS_VALID(D_8011B6B0_mgmode[kind][i])) {
            func_801182C0_mgmode(i);
        } else if (sel == -1) {
            sel = D_800D2120_main[mode + 4] = i;
        }
    }
    func_801181F4_mgmode(sel);
    func_801182B4_mgmode(1);
    func_8011829C_mgmode(3);
    if (MGS_VALID(D_8011B6B0_mgmode[kind][sel])) {
        func_80109C10_mgmode(mode, sel);
    }
    func_8005B6BC_main(win, D_8011B6B0_mgmode[kind][sel] + 0x4700, 0);
    func_8005B43C_main(win, D_80119200_mgmode[D_8011B6B0_mgmode[kind][sel]], -1, -1);
    func_80061388_main(win);
    if (MGS_VALID(D_8011B6B0_mgmode[kind][sel])) {
        func_8000BB54_main(spr);
        if (D_800A6D46_main[D_8011B6B0_mgmode[kind][sel] * 10] >> 15) {
            func_8000BB54_main(esp);
        } else {
            func_8000BB94_main(esp);
        }
        func_80116C18_mgmode(D_800A6D46_main[D_8011B6B0_mgmode[kind][sel] * 10] & 0x7FF);
    } else {
        func_8000BB94_main(spr);
    }
    while (TRUE) {
        HuPrcVSleep();
        func_80118D0C_mgmode();
        if (MGS_ABS(D_800CBB6E_main[D_8011B808_mgmode]) >= 31 || MGS_ABS(D_800D20A1_main[D_8011B808_mgmode]) >= 31) {
            r = func_801182DC_mgmode(-D_800CBB6E_main[D_8011B808_mgmode], D_800D20A1_main[D_8011B808_mgmode]);
            if (r != -1) {
                HuAudFXPlay(1);
                func_801182A8_mgmode(r);
                sel = r;
                D_800D2120_main[mode + 4] = sel;
                for (i = 0; i < 8; i++) {
                    func_8001C258_main(D_8011B8B6_mgmode[i], 4, 4);
                }
                if (MGS_VALID(D_8011B6B0_mgmode[kind][sel])) {
                    func_80109C10_mgmode(mode, sel);
                    func_8000BB54_main(spr);
                    if (D_800A6D46_main[D_8011B6B0_mgmode[kind][sel] * 10] >> 15) {
                        func_8000BB54_main(esp);
                    } else {
                        func_8000BB94_main(esp);
                    }
                    func_80116C18_mgmode(D_800A6D46_main[D_8011B6B0_mgmode[kind][sel] * 10] & 0x7FF);
                    func_8005B6BC_main(win, D_8011B6B0_mgmode[kind][sel] + 0x4700, 0);
                    func_8005B43C_main(win, D_80119200_mgmode[D_8011B6B0_mgmode[kind][sel]], -1, -1);
                } else {
                    func_8000BB94_main(spr);
                    func_8005B43C_main(win, 0x4401, -1, -1);
                }
                HuPrcSleep(3);
            }
        } else if ((D_800D5558_main[D_8011B808_mgmode] & 0x8000) && D_8011B6B0_mgmode[kind][sel] != 0xFF) {
            HuAudFXPlay(2);
            for (i = 0; i < 4; i++) {
                GwPlayer[i].group = i;
            }
            ok = 1;
            if (kind == 1 || kind == 2) {
                func_801182B4_mgmode(0);
                ok = func_8010A148_mgmode(kind);
                if (ok == 0) {
                    func_8010A5F0_mgmode();
                    func_801182B4_mgmode(1);
                    HuPrcSleep(5);
                }
            }
            if (ok != 0) {
                func_8005B43C_main(win, 0x4400, -1, -1);
                while (func_8005E0C0_main(win) != 0) {
                    HuPrcVSleep();
                }
                i = func_8005E1D8_main(win, 0, 0);
                if (kind == 1 || kind == 2) {
                    func_8010A5F0_mgmode();
                }
                if (i == -1) {
                    func_801182B4_mgmode(1);
                    HuPrcSleep(2);
                    func_8005B43C_main(win, D_80119200_mgmode[D_8011B6B0_mgmode[kind][sel]], -1, -1);
                    continue;
                }
                func_801182B4_mgmode(0);
                _SetFlag(0xD);
                func_80109DBC_mgmode(mode, sel);
                if (i == 1) {
                    GwSystem.show_minigame_explanations = 1;
                } else {
                    GwSystem.show_minigame_explanations = 0;
                }
                GwSystem.minigame_index = D_8011B6B0_mgmode[kind][sel] + 1;
                ((u8 *)&D_800D20AC_main)[4] = mode;
                omOvlHisChg(0, 0x69, 1, 0x84);
                D_80118EB1_mgmode = 1;
                D_8011B95A_mgmode = 0x68;
                if (GwSystem.minigame_index == 0x47 || GwSystem.minigame_index == 0x1F) {
                    D_8011B950_mgmode = 0;
                } else {
                    HuAudSeqFadeOut(60);
                    D_8011B950_mgmode = 1;
                }
                D_80118EB4_mgmode = 0x82;
                ((s16 *)&D_800D1FDC_main)[2] = 0;
                while (TRUE) {
                    HuPrcVSleep();
                }
            }
        } else if (D_800D5558_main[D_8011B808_mgmode] & 0x4000) {
            break;
        }
    }
    HuAudFXPlay(4);
    func_801182B4_mgmode(0);
    func_80116D4C_mgmode();
    func_8000C184_main(esp);
    HuSprKill(sprId);
    func_80061A5C_main(win, 0);
    for (i = 0; i < 8; i++) {
        func_8001C258_main(D_8011B8B6_mgmode[i], 4, 4);
    }
    func_8005F364_main(win);
}

void func_80109C10_mgmode(s16 mode, s16 slot) {
    s16 model;
    f32 x;
    f32 z;
    f32 len;

    if (mode == 6 && slot == 0) {
        model = D_8011B8B6_mgmode[7];
    } else {
        model = D_8011B8B6_mgmode[mode];
    }
    func_8001C258_main(model, 4, 0);
    Hu3DModelRotSet(model, 15.0f, CRot.y, 0.0f);
    x = sindf(CRot.y) * cosdf(CRot.x);
    z = cosdf(CRot.y) * cosdf(CRot.x);
    len = HuSqrtf(x * x + z * z);
    x = x / len * 20.0f;
    z = z / len * 20.0f;
    Hu3DModelPosSet(model, x + D_8011AA80_mgmode[mode][slot].x, D_8011AA80_mgmode[mode][slot].y - 3.0f,
                    z + D_8011AA80_mgmode[mode][slot].z);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80109DBC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010A148_mgmode);

void func_8010A5F0_mgmode(void) {
    func_801168E0_mgmode(D_8011B3EC_mgmode);
    func_80061A5C_main(D_8011B3E4_mgmode, 0);
    func_8005F364_main(D_8011B3E4_mgmode);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010A62C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010A824_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010A8E4_mgmode);

void func_8010AF78_mgmode(Gfx **gfx) {
    if (D_8011B884_mgmode != 0) {
        gDPSetDepthImage((*gfx)++, 0x3D0800);
        gDPSetColorImage((*gfx)++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 320, 0x3D0800);
        gSPDisplayList((*gfx)++, D_80119290_mgmode);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010AFEC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010B574_mgmode);

void func_8010BD28_mgmode(omObjData *obj) {
    if (D_80118EB1_mgmode != 0 || D_800D530C_main != 0) {
        if (!(D_80118EB4_mgmode & 0x80)) {
            WipeCreateOut(11, 8);
            HuAudSeqFadeOut(60);
        }
        obj->func = func_8010BD98_mgmode;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010BD98_mgmode);
