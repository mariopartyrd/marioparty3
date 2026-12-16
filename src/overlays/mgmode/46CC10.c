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

extern s16 D_8011B8B2_mgmode;

extern s16 *D_8011B3E0_mgmode;
void func_80116968_mgmode(s32, s32, s16, s16);

extern u8 D_80118EB2_mgmode;
extern s16 D_8011B950_mgmode;
extern s16 D_8011B95A_mgmode;
void func_80116D4C_mgmode(void);
void func_80118CD8_mgmode(void);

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

void func_80107610_mgmode(void) {
    s32 angle = 0;

    Hu3DModelScaleSet(D_8011B8B2_mgmode, 0.5f, 0.5f, 0.5f);
    while (TRUE) {
        HuPrcVSleep();
        HmfModelData[D_8011B8B2_mgmode].pos.y = sindf(angle) * 20.0f;
        angle += 2;
        if (angle > 360) {
            angle -= 360;
        }
    }
}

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

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_801090C4_mgmode);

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

void func_8010A824_mgmode(s32 x, s16 y) {
    int new_var;
    new_var = 0x54;
    func_80116968_mgmode(D_8011B3EC_mgmode, 18, D_8011B3E0_mgmode[4] + (x - new_var), y);
    func_80116968_mgmode(D_8011B3EC_mgmode, 8, (D_8011B3E0_mgmode[0] + x) - 0x70, y);
    func_80116968_mgmode(D_8011B3EC_mgmode, 9, (D_8011B3E0_mgmode[3] + x) - 0x38, y);
}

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

void func_8010BD98_mgmode(omObjData *obj) {
    if (WipeStatGet() == 0) {
        func_8005F524_main();
        if (D_80118EB2_mgmode != 0) {
            func_80118CD8_mgmode();
        }
        func_80116D4C_mgmode();
        D_80118EB4_mgmode &= 0xF;
        _ClearFlag(0x1C);
        if (*(s16 *)&D_80118EB4_mgmode == 0) {
            omOvlReturnEx(1);
            return;
        }
        if ((s16)D_80118EB4_mgmode == 2) {
            if (D_8011B95A_mgmode == 0x68) {
                _SetFlag(0x1C);
            }
            if (D_8011B95A_mgmode == 0x70) {
                _SetFlag(0x1C);
                omOvlCallEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x82);
                return;
            }
            omOvlCallEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x84);
            return;
        }
        omOvlGotoEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x82);
    }
}
