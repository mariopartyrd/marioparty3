#include "common.h"

typedef struct MgTeamSpr {
    s32 id;
    u16 attr;
    s16 x;
    s16 y;
    s16 pad;
} MgTeamSpr;
extern s8 D_801192FC_mgmode[];
extern s8 D_80119310_mgmode[];
extern u8 D_80119320_mgmode[];
extern u8 D_8011932C_mgmode[];
extern MgTeamSpr D_8011988C_mgmode[];
extern u8 *D_8011B3E0_mgmode;
extern s8 D_8011B3E6_mgmode[];
s32 func_80116794_mgmode(MgTeamSpr *);
void func_8010A62C_mgmode(s16, s16);
void func_8010A824_mgmode(s32, s16);

extern u8 D_8011A46C_mgmode[];
extern char D_8011A708_mgmode[];
extern u8 D_8011A808_mgmode[];
extern s16 D_8011B8B4_mgmode;
void func_80108DDC_mgmode(s16);
void func_80107D0C_mgmode(s32, s16, s16);

typedef struct MgModeTblEntry {
    s32 unk_00;
    u8 type;
    u8 unk_05;
    u16 flags;
    char unk_08[0xC];
} MgModeTblEntry;
extern MgModeTblEntry D_800A6D40_main[];
extern u8 D_8011A8C8_mgmode[8][20];
extern u8 D_8011A968_mgmode[8];
extern u8 D_8011A970_mgmode[8][20];
extern u8 D_8011AA10_mgmode[8];
extern u8 D_8011B75F_mgmode;
extern u8 D_8011B760_mgmode;
extern u8 D_8011B761_mgmode;
extern u16 D_8011B77A_mgmode;
extern u16 D_8011B80A_mgmode;
extern s16 D_8011B94E_mgmode;

extern s16 D_8011B8C6_mgmode;
extern u8 D_80118EB0_mgmode;

extern char D_8011A430_mgmode[];
u16 GWMgRecordGet(s16);
void func_8000BE5C_main(u16, f32, f32);

extern s32 D_8011B3EC_mgmode;
extern s16 D_8011B3E4_mgmode;
void func_801168E0_mgmode(s32);

extern s16 D_8011B8B6_mgmode[];
extern Vec D_8011AA80_mgmode[][25];

void func_8010BD98_mgmode(omObjData *);
extern u8 D_80118EB1_mgmode;
extern s16 D_80118EB4_mgmode;

extern s16 D_8011B884_mgmode;
extern Gfx D_80119290_mgmode[];

extern s16 D_800CB890_main[];
extern u8 D_800CB8B1_main[];
extern s16 D_800CC698_main;
extern u16 D_800CE298_main[];
extern s8 D_800CE20A_main;
extern s16 D_800D0468_main;
extern s16 D_800D1FE0_main;
extern f32 D_8011B6A4_mgmode;
extern s16 D_8011B800_mgmode;
extern f32 D_8011B804_mgmode;
extern f32 D_8011B888_mgmode;
extern Vec D_8011B88C_mgmode;
extern Vec D_8011B898_mgmode;
extern f32 D_8011B938_mgmode;
void func_8010A8E4_mgmode(s32);
void HmfLightStatSet(s32, s32, s32);
void func_8010606C_mgmode(void);
extern s16 D_8011B808_mgmode;
extern u8 D_8011B8A4_mgmode;
extern u8 D_8011B778_mgmode;
extern s16 D_8011B928_mgmode[];
extern s16 D_8011B884_mgmode;
void func_8010AFEC_mgmode(void);
void func_8010BEC0_mgmode(void);
s32 func_80111B08_mgmode(void);
void func_80112200_mgmode(void);
void func_80117DD0_mgmode(void);
void func_80118CD8_mgmode(void);
void func_8010AF78_mgmode(Gfx **);
void func_8010BD28_mgmode(omObjData *);

void func_801059A0_mgmode(void) {
    s16 i;
    HmfModel *m;

    omInitObjMan(20, 10);
    Hu3DCamInit(2);
    func_8005A6B0_main();
    func_800142A0_main(20);
    func_8001F38C_main(0, 0, 0);
    D_800CD280_main = 1;
    D_800D6A58_main = 1;
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    ScissorSet(1, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    D_8011B898_mgmode.z = 90.0f;
    CZoom = 660.0f;
    Center.x = 0.0f;
    Center.y = 181.0f;
    Center.z = -395.0f;
    D_8011B6A4_mgmode = 40.0f;
    D_8011B898_mgmode = CRot;
    D_8011B938_mgmode = CZoom;
    D_8011B88C_mgmode = Center;
    D_8011B804_mgmode = 80.0f;
    D_8011B888_mgmode = 1800.0f;
    Hu3DCamSetPerspective(0, D_8011B6A4_mgmode, 80.0f, 1800.0f);
    Hu3DCamSetPerspective(1, D_8011B6A4_mgmode, D_8011B804_mgmode, D_8011B888_mgmode);
    HmfLightMaxSet(4);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 119.0f, 0.0f);
    HmfLightStatSet(0, 1, 1);
    HmfLightColorSet(2, 0x96, 0x96, 0x6E);
    HmfLightDirSet(2, 40.0f, 42.0f, 104.0f);
    HmfLightColorSet(3, 0, 0, 0);
    omAddObj(10000, 0, 0, -1, func_8010BD28_mgmode);
    omPrcSetStatBit(omAddPrcObj(func_8010AFEC_mgmode, 0x1100, 0x1000, 0), 0xA0);
    omAddPrcObj(func_80117DD0_mgmode, 0x3F00, 0x800, 0);
    func_8010A8E4_mgmode(0);
    if ((u16)omovlevtno < 2 || (u16)omovlevtno - 6U < 2) {
        omAddPrcObj(func_8010606C_mgmode, 0x3FF6, 0x2000, 0);
        HuAudSeqPlay(8);
    } else if (omovlevtno == 2 || omovlevtno == 4) {
        func_8010A8E4_mgmode(1);
        HmfLightColorSet(3, 0x82, 0x82, 0x32);
        HmfLightDirSet(3, -17.0f, -101.0f, -61.0f);
        omAddPrcObj(func_8010BEC0_mgmode, 0x3FF6, 0x2000, 0);
        if (omovlevtno == 4) {
            if (func_80111B08_mgmode() == 0) {
                HuAudSeqPlay(0x4C);
            } else {
                HuAudSeqPlay(0x16);
            }
        } else {
            HuAudSeqPlay(0x4C);
        }
    } else if (omovlevtno == 3 || omovlevtno == 5) {
        omAddPrcObj(func_80112200_mgmode, 0x3FF6, 0x2000, 0);
        if (omovlevtno == 5 && D_800D1FE0_main + D_800CB890_main[2] * GwPlayer[0].bonusCoin >= 1000) {
            HuAudSeqPlay(0x46);
        } else {
            HuAudSeqPlay(0x4D);
        }
    }
    if (omovlevtno != 0) {
        for (i = 0; i < 10; i++) {
            if (D_800CE298_main[i + 4] != GwCommon.mgRecord[i]) {
                break;
            }
        }
        if (i != 10) {
            func_80118CD8_mgmode();
        }
    }
    for (i = 0; i < 10; i++) {
        D_800CE298_main[i + 4] = GwCommon.mgRecord[i];
    }
    D_8011B808_mgmode = 0;
    D_8011B800_mgmode = 0;
    _ClearFlag(0xD);
    _SetFlag(0x1C);
    D_800CE20A_main = 0;
    m = &HmfModelData[D_800D0468_main];
    m->unk00 = (m->unk00 & 0xF9) | 3;
    func_8001C8A8_main(D_800D0468_main, 1);
    D_8011B8A4_mgmode = 0;
    D_8011B778_mgmode = 0;
    for (i = 0; i < 6; i++) {
        if (D_8011B928_mgmode[i] >= 3) {
            D_8011B778_mgmode = 1;
            break;
        }
    }
    if (_CheckFlag(0x1D) != 0) {
        D_8011B8A4_mgmode = 1;
    }
    D_8011B884_mgmode = 0;
    func_8001C8A8_main(func_8001AC8C_main(0, (void *)func_8010AF78_mgmode, 0), 2);
    for (i = 0; i < 4; i++) {
        D_800CB8B1_main[i] = 0;
    }
    D_800CC698_main = 0;
    for (i = 0; i < 4; i++) {
        GwPlayer[i].star = 0;
    }
}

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
s16 func_80107298_mgmode(void);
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

s16 func_80107298_mgmode(void) {
    s16 size[2];
    s16 count;
    s16 win;
    s16 total;
    s16 left;

    count = 0;
    if (_CheckFlag(0x1E) && !_CheckFlag(0x2A)) {
        count = 1;
        _SetFlag(0x2A);
    }
    if (D_8011B928_mgmode[0] >= 20 && D_8011B928_mgmode[1] >= 10 && D_8011B928_mgmode[2] >= 10 &&
        D_8011B928_mgmode[3] >= 8 && D_8011B928_mgmode[4] >= 10 && D_8011B928_mgmode[5] >= 6 && !_CheckFlag(0x2B)) {
        count++;
        _SetFlag(0x2B);
    }
    if (_CheckFlag(0x1F) && !_CheckFlag(0x2C)) {
        count++;
        _SetFlag(0x2C);
    }
    if (count == 0) {
        return 0;
    }
    func_8006022C_main((u32)D_8011A400_mgmode, 0);
    func_8006022C_main((u32)D_8011A400_mgmode, 1);
    func_800604A8_main(size, 0x570D, 0x5710);
    win = func_80061188_main(-1, (320 - size[0]) / 2, 224 - size[1], size[0], size[1], 0);
    func_8005FE54_main(win, 1 << D_8011B808_mgmode);
    func_8005B43C_main(win, 0x570D, -1, -1);
    func_80061388_main(win);
    while (func_8005E0C0_main(win) != 0) {
        HuPrcVSleep();
    }
    if (count == 3) {
        func_8005B43C_main(win, 0x570F, -1, -1);
    } else {
        sprintf(D_8011A708_mgmode, D_8011A430_mgmode, count);
        func_8005B6BC_main(win, (u32)D_8011A708_mgmode, 0);
        func_8005B43C_main(win, 0x570E, -1, -1);
    }
    while (func_8005E0C0_main(win) != 0) {
        HuPrcVSleep();
    }
    total = D_8011B928_mgmode[0] + D_8011B928_mgmode[1] + D_8011B928_mgmode[2] + D_8011B928_mgmode[3] +
            D_8011B928_mgmode[4] + D_8011B928_mgmode[5] + D_8011B928_mgmode[7];
    left = 67 - total;
    if (left == 0) {
        func_8005B43C_main(win, 0x5711, -1, -1);
    } else {
        sprintf(D_8011A708_mgmode, D_8011A430_mgmode, total);
        func_8005B6BC_main(win, (u32)D_8011A708_mgmode, 0);
        func_8005B43C_main(win, 0x5710, -1, -1);
    }
    while (func_8005E0C0_main(win) != 0) {
        HuPrcVSleep();
    }
    func_80061A5C_main(win, 0);
    func_8005F364_main(win);
    func_80118CD8_mgmode();
    return count;
}

void func_80107610_mgmode(void) {
    s32 t;

    t = 0;
    Hu3DModelScaleSet(D_8011B8A8_mgmode[5], 0.5f, 0.5f, 0.5f);
    while (TRUE) {
        HuPrcVSleep();
        HmfModelData[D_8011B8A8_mgmode[5]].pos.y = sindf(t) * 20.0f;
        t += 2;
        if (t >= 360 + 1) {
            t -= 360;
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

extern u8 D_800D1FF0_main;
extern s32 D_801191E4_mgmode[];
extern char *D_801192D8_mgmode[];
extern u8 D_801192F4_mgmode[];
extern u8 D_8011B6B0_mgmode[][25];

typedef struct MgBoardFace {
    u8 n;
    char pad1[3];
    s16 idx[10];
} MgBoardFace;

typedef struct MgBoardPart {
    char pad0[0x2C];
    s16 start;
    s16 count;
    char pad30[0x38];
} MgBoardPart;

void func_801076B0_mgmode(void) {
    s16 order[20];
    Vec tmp;
    HmfData *hmf;
    MgBoardFace *face;
    Vtx *vtx;
    s16 model;
    s16 i;
    s16 k;
    s16 j;
    s16 f;
    s16 part;
    s16 n;
    s16 t;
    f32 x;
    f32 y;
    f32 z;
    void *data;

    func_8002367C_main((s32)D_8011A808_mgmode, (void *)(func_8001D33C_main(D_8011B8A8_mgmode[6], D_8011A46C_mgmode) + 0x58));
    func_8002367C_main((s32)D_8011A848_mgmode, (void *)(func_8001D33C_main(D_8011B8A8_mgmode[3], D_8011A404_mgmode) + 0x58));
    func_8002367C_main((s32)D_8011A888_mgmode, (void *)(func_8001D33C_main(D_8011B8A8_mgmode[3], D_8011A40C_mgmode) + 0x58));
    model = D_8011B8A8_mgmode[2];
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    hmf = HmfModelData[model].hmf;
    for (i = 0; i < 7; i++) {
        part = func_8002C834_main(hmf, D_801192D8_mgmode[i]);
        face = (MgBoardFace *)(*(s32 *)&hmf->unkB0) + ((MgBoardPart *)hmf->unk60)[part].start;
        vtx = hmf->unk40;
        n = ((MgBoardPart *)hmf->unk60)[part].count;
        for (k = 0; k < n; k++, face++) {
            x = y = z = 0.0f;
            for (j = 0; j < face->n; j++) {
                x += vtx[face->idx[j]].v.ob[0];
                y += vtx[face->idx[j]].v.ob[1];
                z += vtx[face->idx[j]].v.ob[2];
            }
            D_8011AA80_mgmode[i][k].x = x / face->n;
            D_8011AA80_mgmode[i][k].y = y / face->n;
            D_8011AA80_mgmode[i][k].z = z / face->n;
            order[k] = k;
        }
        for (j = n - 1; j >= 0; j--) {
            for (f = 0; f < j; f++) {
                if (D_8011AA80_mgmode[i][f].x > D_8011AA80_mgmode[i][f + 1].x) {
                    tmp = D_8011AA80_mgmode[i][f];
                    D_8011AA80_mgmode[i][f] = D_8011AA80_mgmode[i][f + 1];
                    D_8011AA80_mgmode[i][f + 1] = tmp;
                    t = order[f];
                    order[f] = order[f + 1];
                    order[f + 1] = t;
                }
            }
        }
        for (k = 0; k < n; k++) {
            face = (MgBoardFace *)(*(s32 *)&hmf->unkB0) + (((MgBoardPart *)hmf->unk60)[part].start + order[k]);
            for (f = 0; f < D_800D1FF0_main; f++) {
                vtx = hmf->unk44[f];
                for (j = 0; j < face->n; j++) {
                    if (D_8011B6B0_mgmode[D_801191E4_mgmode[i]][k] != 0xFF) {
                        if (i == 6 && k == 0) {
                            vtx[face->idx[j]].v.tc[0] += 0x1000;
                        } else {
                            vtx[face->idx[j]].v.tc[0] += D_801192F4_mgmode[i] << 9;
                        }
                    } else {
                        vtx[face->idx[j]].v.tc[0] += 0xE00;
                    }
                }
            }
        }
    }
    model = D_8011B8A8_mgmode[15];
    data = DataRead(0xA002A);
    HmfAnimCreate(HmfModelData[model].hmf, data, 0, "c160n_0_DEF");
    DataClose(data);
    func_8001C448_main(model);
    func_8001C514_main(model);
}

void func_80107D0C_mgmode(s32 arg0, s16 arg1, s16 arg2) {
    s16 win[10];
    u8 buf0[32];
    u8 buf1[32];
    u8 buf2[32];
    u8 kinds[10] = { 0, 1, 2, 4, 3, 5, 6, 7, 9, 8 };
    s8 games[10] = { 13, 16, 35, 52, 44, 71, 71, 71, 0, -1 };
    s32 msgs[10] = { 0x4501, 0x4502, 0x4503, 0x4504, 0x4505, 0x4506, 0x4507, 0x4508, 0x4509, 0x450A };
    s16 spr;
    s16 esp;
    s16 cur;
    s16 rec;
    s16 g;
    s32 y;
    s16 y2;
    s16 i;
    s16 j;
    f32 f;
    f32 s;

    HuPrcSleep(3);
    spr = func_8000B838_main(arg0);
    esp = InitEspriteSlot(spr, 0, 1);
    func_8000BBD4_main(esp, arg1, arg2);
    func_8000BCC8_main(esp, 0x8000);
    func_8000BE5C_main(esp, 0.0f, 0.0f);
    for (i = 0; i < 10; i++) {
        y = i * 14 - 71;
        win[i] = func_80061188_main(-1, arg1 - 104, arg2 + y, 0xD5, 0x14, 0);
        func_8005BEE0_main(win[i], 0);
    }
    cur = func_80061188_main(-1, 0, 0, 0xD2, 0xE, 1);
    func_8005FBF8_main(cur, 0xFF, 0xFF, 0xFF);
    HuAudFXPlay(0x2E7);
    for (i = 1; i < 11; i++) {
        f = i;
        s = cosdf(f * 36.0f) * 0.5f + 0.5f;
        func_8000BE5C_main(esp, s, sindf(f * 9.0f));
        HuPrcVSleep();
    }
    for (i = 0; i < 10; i++) {
        rec = GWMgRecordGet(kinds[i]);
        if (rec < 0) {
            rec = 0;
        }
        switch (kinds[i]) {
            case 0:
                sprintf((char *)buf0, "%3d", rec);
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                break;
            case 1:
            case 2:
            case 5:
            case 6:
            case 7:
                sprintf((char *)buf0, D_8011A430_mgmode, (s16)(rec / 3600));
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                rec = rec % 3600;
                sprintf((char *)buf1, "%2d", (s16)(rec / 60));
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                sprintf((char *)buf2, "%2d", (s16)((s16)(rec % 60) / 60.0f * 100.0f));
                if (buf2[0] == ' ') {
                    buf2[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf2, 2);
                break;
            case 4:
                sprintf((char *)buf0, "%3d", (s16)(rec / 100));
                g = rec % 100;
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                sprintf((char *)buf1, "%2d", g);
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                break;
            case 3:
            case 9:
                sprintf((char *)buf0, D_8011A430_mgmode, (s16)(rec / 1800));
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                rec = rec % 1800;
                sprintf((char *)buf1, "%2d", (s16)(rec / 30));
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                sprintf((char *)buf2, "%2d", (s16)((s16)(rec % 30) * 0.033333335f * 99.0f));
                if (buf2[0] == ' ') {
                    buf2[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf2, 2);
                break;
            case 8:
                sprintf((char *)buf0, "%4d", rec);
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                break;
        }
        func_8005FFA8_main(win[i]);
        rec = games[i] - 1;
        if (rec == 70 && _CheckFlag(0x2B)) {
            func_8005B43C_main(win[i], msgs[i], -1, -1);
        } else if (rec >= 0 && GWMgUnlockCheck(rec)) {
            func_8005B43C_main(win[i], msgs[i], -1, -1);
        } else if (rec == -1 && _CheckFlag(0x1E)) {
            func_8005B43C_main(win[i], msgs[i], -1, -1);
        } else if (rec == -2 && _CheckFlag(0x1F)) {
            func_8005B43C_main(win[i], msgs[i], -1, -1);
        } else {
            func_8005B43C_main(win[i], 0x4500, -1, -1);
        }
        func_8005BA90_main(cur, arg1, arg2 + (y2 = i * 14 - 62));
        func_8005FFA8_main(cur);
        HuAudFXPlay(0x2E8);
        for (j = 1; j < 4; j++) {
            func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
            HuPrcVSleep();
        }
    }
    func_8005F364_main(cur);
    do {
        HuPrcVSleep();
    } while (!(D_800D5558_main[0] & 0xC000));
    for (i = 0; i < 10; i++) {
        func_8005FE90_main(win[i]);
    }
    HuAudFXPlay(0x2E9);
    for (i = 1; i < 11; i++) {
        s = 1.0f - sindf(i * 9.0f);
        func_8000BE5C_main(esp, s, s);
        HuPrcVSleep();
    }
    for (i = 0; i < 10; i++) {
        func_8005F364_main(win[i]);
    }
    func_8000C184_main(esp);
    HuSprKill(spr);
}

void func_80108824_mgmode(s32 arg0) {
    s16 sum;
    s16 ret;
    s16 i;
    s32 mdl;

    sum = D_8011B928_mgmode[0] + D_8011B928_mgmode[1] + D_8011B928_mgmode[2] + D_8011B928_mgmode[3] +
          D_8011B928_mgmode[4] + D_8011B928_mgmode[5] + D_8011B928_mgmode[7];
    if (sum < 0) {
        sum = 0;
    }
    sprintf(D_8011A708_mgmode, D_8011A430_mgmode, sum);
    func_8005B6BC_main(D_8011B6A0_mgmode, (u32)D_8011A708_mgmode, 0);
    if (arg0 == 0) {
        func_8005B43C_main(D_8011B6A0_mgmode, 0x570B, -1, -1);
        func_80061388_main(D_8011B6A0_mgmode);
        while (func_8005E0C0_main(D_8011B6A0_mgmode) != 0) {
            HuPrcVSleep();
        }
        func_8005B43C_main(D_8011B6A0_mgmode, 0x5712, -1, -1);
        while (func_8005E0C0_main(D_8011B6A0_mgmode) != 0) {
            HuPrcVSleep();
        }
    } else {
        func_8005B43C_main(D_8011B6A0_mgmode, 0x5712, -1, -1);
        func_80061388_main(D_8011B6A0_mgmode);
        while (func_8005E0C0_main(D_8011B6A0_mgmode) != 0) {
            HuPrcVSleep();
        }
    }
    ret = func_8005E1D8_main(D_8011B6A0_mgmode, 0, 0);
    func_80061A5C_main(D_8011B6A0_mgmode, 0);
    if (ret == -1) {
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5702, -1, -1);
        func_80061388_main(D_8011B6A8_mgmode);
        func_801182B4_mgmode(1);
        return;
    }
    if (ret == 0) {
        func_801182B4_mgmode(0);
        func_80116ED4_mgmode(2, 10, 1, -1);
        func_8005B43C_main(D_8011B6A0_mgmode, 0x5713, -1, -1);
        func_80061388_main(D_8011B6A0_mgmode);
        while (func_8005E0C0_main(D_8011B6A0_mgmode) != 0) {
            HuPrcVSleep();
        }
        func_80108DDC_mgmode(0);
    } else if (ret == 1) {
        func_801182B4_mgmode(0);
        mdl = func_8001D33C_main(D_8011B8B4_mgmode, D_8011A46C_mgmode);
        HuAudFXPlay(0x245);
        for (i = 0; i < 11; i++) {
            HuPrcVSleep();
            func_8002367C_main(mdl + 0x58, D_8011A808_mgmode);
            func_80017D24_main(mdl + 0x58, 0.0f, sindf(i * 9) * 117.0f, 0.0f);
        }
        func_80116ED4_mgmode(6, 10, 1, -1);
        func_80107D0C_mgmode(0x12000F, 160, 120);
        func_80116ED4_mgmode(1, 10, 1, -1);
        HuAudFXPlay(0x245);
        for (i = 0; i < 11; i++) {
            HuPrcVSleep();
            func_8002367C_main(mdl + 0x58, D_8011A808_mgmode);
            func_80017D24_main(mdl + 0x58, 0.0f, (1.0f - sindf(i * 9)) * 117.0f, 0.0f);
        }
    }
    func_8011822C_mgmode(D_80119158_mgmode);
    func_801181F4_mgmode(0);
    func_801182B4_mgmode(1);
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5702, -1, -1);
    func_80061388_main(D_8011B6A8_mgmode);
}

extern s32 D_800D20AC_main;

void func_80108C88_mgmode(void) {
    func_8005FFA8_main(D_8011B6A0_mgmode);
    func_80108DDC_mgmode(((u8 *)&D_800D20AC_main)[4]);
    func_8011822C_mgmode(D_80119158_mgmode);
    func_801181F4_mgmode(0);
    func_801182B4_mgmode(1);
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5702, -1, -1);
    func_80061388_main(D_8011B6A8_mgmode);
}

extern s32 D_80119190_mgmode[];
extern s32 D_801191E4_mgmode[];
extern s16 D_8011B940_mgmode[];

void func_80108CF4_mgmode(s16 sel) {
    s32 kind;
    s32 msg;

    kind = D_801191E4_mgmode[sel];
    msg = (D_8011B928_mgmode[kind] != 0) ? 7 : 0;
    if (D_8011B928_mgmode[kind] == D_8011B940_mgmode[kind]) {
        msg = 14;
    }
    sprintf(D_8011A708_mgmode, D_8011A430_mgmode, D_8011B928_mgmode[D_801191E4_mgmode[sel]]);
    func_8005B6BC_main(D_8011B6A0_mgmode, (u32)D_8011A708_mgmode, 0);
    func_8005B43C_main(D_8011B6A0_mgmode, D_80119190_mgmode[msg + sel], -1, -1);
}

extern u8 D_80119170_mgmode[];
void func_80108CF4_mgmode(s16);
void func_801090C4_mgmode(s16);
s16 func_801182DC_mgmode(s16, s8);
void func_80118D0C_mgmode(void);
extern s32 D_801191E4_mgmode[];

void func_80108DDC_mgmode(s16 sel) {
    s16 r;

    func_80108CF4_mgmode(sel);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_8011822C_mgmode(D_80119170_mgmode);
    func_801181F4_mgmode(sel);
    func_8011829C_mgmode(5);
    func_801182B4_mgmode(1);
    HuPrcSleep(5);
    while (TRUE) {
        HuPrcVSleep();
        func_80118D0C_mgmode();
        if ((D_800CBB6E_main[D_8011B808_mgmode] < 0 ? -D_800CBB6E_main[D_8011B808_mgmode] : D_800CBB6E_main[D_8011B808_mgmode]) >= 31 || (D_800D20A1_main[D_8011B808_mgmode] < 0 ? -D_800D20A1_main[D_8011B808_mgmode] : D_800D20A1_main[D_8011B808_mgmode]) >= 31) {
            r = func_801182DC_mgmode(-D_800CBB6E_main[D_8011B808_mgmode], D_800D20A1_main[D_8011B808_mgmode]);
            if (r != -1) {
                HuAudFXPlay(1);
                func_801182A8_mgmode(r);
                HuPrcSleep(5);
                func_80108CF4_mgmode(r);
                sel = r;
            }
            continue;
        }
        if ((D_800D5558_main[D_8011B808_mgmode] & 0x8000) && D_8011B928_mgmode[D_801191E4_mgmode[sel]] != 0) {
            HuAudFXPlay(2);
            func_801182B4_mgmode(0);
            func_80061A5C_main(D_8011B6A0_mgmode, 0);
            func_80116ED4_mgmode((s16)(sel + 7), 15, 1, -1);
            func_801090C4_mgmode(sel);
            func_80116ED4_mgmode(2, 15, 1, -1);
            func_8011822C_mgmode(D_80119170_mgmode);
            func_801181F4_mgmode(sel);
            func_8011829C_mgmode(5);
            func_801182B4_mgmode(1);
            func_80108CF4_mgmode(sel);
            func_80061388_main(D_8011B6A0_mgmode);
            continue;
        }
        if (D_800D5558_main[D_8011B808_mgmode] & 0x4000) {
            break;
        }
    }
    HuAudFXPlay(4);
    func_801182B4_mgmode(0);
    func_80061A5C_main(D_8011B6A0_mgmode, 0);
    func_80116ED4_mgmode(1, 10, 1, -1);
}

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

extern s16 D_8011B8C4_mgmode;

void func_80109DBC_mgmode(s16 mode, s16 slot) {
    s16 model;
    s16 i;
    f32 x;
    f32 z;
    f32 len;
    f32 rot;
    f32 px;
    f32 py;
    f32 pz;
    f32 endX;
    f32 endY;
    f32 endZ;
    f32 t;

    if (mode == 6 && slot == 0) {
        model = D_8011B8C4_mgmode;
    } else {
        model = D_8011B8B6_mgmode[mode];
    }
    Hu3DModelRotSet(model, 15.0f, CRot.y, 0.0f);
    x = sindf(CRot.y) * cosdf(CRot.x);
    z = cosdf(CRot.y) * cosdf(CRot.x);
    len = HuSqrtf(x * x + z * z);
    x = x / len * 20.0f;
    z = z / len * 20.0f;
    rot = 15.0f;
    px = x + D_8011AA80_mgmode[mode][slot].x;
    py = D_8011AA80_mgmode[mode][slot].y - 3.0f;
    pz = z + D_8011AA80_mgmode[mode][slot].z;
    endX = Center.x + sindf(CRot.y) * cosdf(CRot.x) * CZoom;
    endX -= 50.0f;
    endY = Center.y + -sindf(CRot.x) * CZoom;
    endZ = Center.z + cosdf(CRot.y) * cosdf(CRot.x) * CZoom;
    for (i = 0; i < 30; i++) {
        HuPrcVSleep();
        if (i == 20) {
            WipeCreateOut(11, 10);
        }
        t = i / 30.0f * 0.5f;
        Hu3DModelPosSet(model, px + (endX - px) * t, py + (endY - py) * t, pz + (endZ - pz) * t);
        Hu3DModelRotSet(model, rot, CRot.y - i * 3, 0.0f);
        rot -= 3.0f;
        if (rot < 0.0f) {
            rot = 0.0f;
        }
    }
}

s16 func_8010A148_mgmode(s16 arg0) {
    s8 *list;
    s16 i;
    s16 sel;
    s16 wait;
    s8 stick;
    s16 ret = 1;

    if (arg0 == 2) {
        D_8011B3E0_mgmode = D_80119320_mgmode;
    } else {
        D_8011B3E0_mgmode = D_8011932C_mgmode;
    }
    if (arg0 == 2) {
        list = D_801192FC_mgmode;
    } else {
        list = D_80119310_mgmode;
    }
    for (i = 0; i < 4; i++) {
        D_8011B3E6_mgmode[i] = i;
    }
    D_8011B3E4_mgmode = func_80061188_main(-1, 50, 100, 220, 80, 0);
    func_8005FE54_main(D_8011B3E4_mgmode, 1 << D_8011B808_mgmode);
    func_8005B43C_main(D_8011B3E4_mgmode, 0x5729, -2, -1);
    func_80061388_main(D_8011B3E4_mgmode);
    for (i = 0; i < 4; i++) {
        D_8011988C_mgmode[i].id = (GwPlayer[i].chr + 0x36) | 0x130000;
    }
    D_8011988C_mgmode[4].id = 0x120012;
    if (arg0 == 1) {
        D_8011988C_mgmode[5].id = 0x120012;
    } else {
        D_8011988C_mgmode[5].id = 0x120011;
    }
    sel = 0;
    D_8011B3EC_mgmode = func_80116794_mgmode(D_8011988C_mgmode);
    func_8010A62C_mgmode(160, 134);
    func_8010A824_mgmode(160, 134);
    wait = 0;
    while (TRUE) {
        HuPrcVSleep();
        if (wait != 0) {
            wait--;
        }
        func_80118D0C_mgmode();
        stick = D_800CBB6E_main[D_8011B808_mgmode];
        if (((stick >= 0) ? stick : -D_800CBB6E_main[D_8011B808_mgmode]) >= 31 && wait == 0) {
            HuAudFXPlay(1);
            if (D_800CBB6E_main[D_8011B808_mgmode] >= 31) {
                sel++;
                if (list[sel * 4] == -1) {
                    sel = 0;
                }
            } else {
                sel--;
                if (sel < 0) {
                    for (i = 0; list[i * 4] != -1; i++) {
                    }
                    sel = i - 1;
                }
            }
            for (i = 0; i < 4; i++) {
                D_8011B3E6_mgmode[i] = list[sel * 4 + i];
            }
            func_8010A62C_mgmode(160, 134);
            wait = 10;
            continue;
        }
        if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
            HuAudFXPlay(2);
            if (arg0 == 2) {
                for (i = 0; i < 4; i++) {
                    GwPlayer[D_8011B3E6_mgmode[i]].group = D_800CB8B1_main[D_8011B3E6_mgmode[i]] = (i != 0);
                }
            } else {
                for (i = 0; i < 4; i++) {
                    GwPlayer[D_8011B3E6_mgmode[i]].group = D_800CB8B1_main[D_8011B3E6_mgmode[i]] = (i >= 2);
                }
            }
            break;
        }
        if (D_800D5558_main[D_8011B808_mgmode] & 0x4000) {
            HuAudFXPlay(4);
            ret = 0;
            break;
        }
    }
    return ret;
}

void func_8010A5F0_mgmode(void) {
    func_801168E0_mgmode(D_8011B3EC_mgmode);
    func_80061A5C_main(D_8011B3E4_mgmode, 0);
    func_8005F364_main(D_8011B3E4_mgmode);
}

void func_80116968_mgmode(s32, s16, s32, s32);
void func_801169A0_mgmode(s32, s16);
void func_801169C8_mgmode(s32, s16);

void func_8010A62C_mgmode(s16 x, s16 y) {
    s16 i;

    for (i = 0; i < 4; i++) {
        func_80116968_mgmode(D_8011B3EC_mgmode, D_8011B3E6_mgmode[i], (s16)(x + ((s16 *)D_8011B3E0_mgmode)[i] - 84), y);
        func_80116968_mgmode(D_8011B3EC_mgmode, D_8011B3E6_mgmode[i] + 10, (s16)(x + ((s16 *)D_8011B3E0_mgmode)[i] - 84), (s16)(y + 30));
        func_80116968_mgmode(D_8011B3EC_mgmode, i + 4, (s16)(x + ((s16 *)D_8011B3E0_mgmode)[i] - 84), y);
        if (GwPlayer[D_8011B3E6_mgmode[i]].stat & 1) {
            func_801169A0_mgmode(D_8011B3EC_mgmode, i + 14);
            func_80116968_mgmode(D_8011B3EC_mgmode, i + 14, (s16)(x + ((s16 *)D_8011B3E0_mgmode)[i] - 84), (s16)(y + 14));
        } else {
            func_801169C8_mgmode(D_8011B3EC_mgmode, i + 14);
        }
    }
}

void func_8010A824_mgmode(s32 x, s16 y) {
    s32 dx;
    u16 *p;

    p = (u16 *)D_8011B3E0_mgmode;
    dx = x - 84;
    func_80116968_mgmode(D_8011B3EC_mgmode, 18, (s16)(p[4] + dx), y);
    func_80116968_mgmode(D_8011B3EC_mgmode, 8, (s16)(((u16 *)D_8011B3E0_mgmode)[0] + x - 112), y);
    func_80116968_mgmode(D_8011B3EC_mgmode, 9, (s16)(((u16 *)D_8011B3E0_mgmode)[3] + x - 56), y);
}

void func_8010A8E4_mgmode(s32 arg0) {
    s16 i;
    s16 type;
    s16 n;

    D_8011B77A_mgmode = 0;
    D_8011B80A_mgmode = 0;
    for (i = 0; i < 8; i++) {
        D_8011B940_mgmode[i] = D_8011B928_mgmode[i] = D_8011A968_mgmode[i] = D_8011AA10_mgmode[i] = 0;
    }
    for (i = 0; i < 0x47; i++) {
        type = D_800A6D44_main[i].minigameType;
        if (D_800A6D40_main[i].unk_00 == 0x70 || D_800A6D40_main[i].unk_00 == -1) {
            continue;
        }
        if (arg0 != 0 && (i == 0x1B || i == 8 || i == 0x10)) {
            continue;
        }
        if (GWMgUnlockCheck(i) != 0) {
            D_8011B928_mgmode[type]++;
            D_8011B80A_mgmode++;
            if (D_800A6D40_main[i].flags >> 15) {
                D_8011A8C8_mgmode[type][D_8011A968_mgmode[type]] = i;
                D_8011A968_mgmode[type]++;
            } else {
                D_8011A970_mgmode[type][D_8011AA10_mgmode[type]] = i;
                D_8011AA10_mgmode[type]++;
            }
            D_8011B6B0_mgmode[type][D_8011B940_mgmode[type]] = i;
        } else {
            if (D_800A6D40_main[i].flags >> 15) {
                D_8011A8C8_mgmode[type][D_8011A968_mgmode[type]] = 0xFF;
                D_8011A968_mgmode[type]++;
            } else {
                D_8011A970_mgmode[type][D_8011AA10_mgmode[type]] = 0xFF;
                D_8011AA10_mgmode[type]++;
            }
            D_8011B6B0_mgmode[type][D_8011B940_mgmode[type]] = 0xFF;
        }
        D_8011B940_mgmode[type]++;
        D_8011B77A_mgmode++;
    }
    for (type = 0; type < 7; type++) {
        n = 0;
        for (i = 0; i < D_8011A968_mgmode[type]; i++) {
            D_8011B6B0_mgmode[type][n++] = D_8011A8C8_mgmode[type][i];
        }
        for (i = 0; i < D_8011AA10_mgmode[type]; i++) {
            D_8011B6B0_mgmode[type][n++] = D_8011A970_mgmode[type][i];
        }
    }
    D_8011B94E_mgmode = 3;
    D_8011B928_mgmode[7] = 0;
    if (_CheckFlag(0x1E)) {
        D_8011B75F_mgmode = 0x41;
        D_8011B928_mgmode[7]++;
        D_8011B80A_mgmode++;
    } else {
        D_8011B75F_mgmode = 0xFF;
    }
    if (D_8011B928_mgmode[0] >= 20 && D_8011B928_mgmode[1] >= 10 && D_8011B928_mgmode[2] >= 10 &&
        D_8011B928_mgmode[3] >= 8 && D_8011B928_mgmode[4] >= 10 && D_8011B928_mgmode[5] >= 6) {
        D_8011B760_mgmode = 0x46;
        D_8011B928_mgmode[7]++;
        D_8011B80A_mgmode++;
    } else {
        D_8011B760_mgmode = 0xFF;
    }
    if (_CheckFlag(0x1F)) {
        D_8011B761_mgmode = 0x47;
        D_8011B928_mgmode[7]++;
        D_8011B80A_mgmode++;
    } else {
        D_8011B761_mgmode = 0xFF;
    }
}

void func_8010AF78_mgmode(Gfx **gfx) {
    if (D_8011B884_mgmode != 0) {
        gDPSetDepthImage((*gfx)++, 0x3D0800);
        gDPSetColorImage((*gfx)++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 320, 0x3D0800);
        gSPDisplayList((*gfx)++, D_80119290_mgmode);
    }
}

#define MG_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define MG_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define MG_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

extern f32 D_8011B6A4_mgmode;
extern f32 D_8011B804_mgmode;
extern f32 D_8011B888_mgmode;

void func_8010AFEC_mgmode(void) {
    Vec pos;
    Vec at;
    Vec up;
    f32 rx;
    f32 ry;
    f32 rz;
    f32 ux;
    f32 uy;
    f32 uz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;

    while (TRUE) {
        rx = CRot.x;
        ry = CRot.y;
        rz = CRot.z;
        pos.x = sindf(ry) * cosdf(rx) * CZoom + Center.x;
        pos.y = -sindf(rx) * CZoom + Center.y;
        pos.z = cosdf(ry) * cosdf(rx) * CZoom + Center.z;
        at.x = Center.x;
        at.y = Center.y;
        at.z = Center.z;
        ux = sindf(ry) * sindf(rx);
        uy = cosdf(rx);
        uz = cosdf(ry) * sindf(rx);
        dx = at.x - pos.x;
        dy = at.y - pos.y;
        dz = at.z - pos.z;
        len = HuSqrtf(dx * dx + dy * dy + dz * dz);
        dx /= len;
        dy /= len;
        dz /= len;
        up.x = MG_ROT_X(dx, dy, dz, rz, ux, uy, uz);
        up.y = MG_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
        up.z = MG_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
        Hu3DCamSetPerspective(0, D_8011B6A4_mgmode, D_8011B804_mgmode, D_8011B888_mgmode);
        Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
        Hu3DCamUpdateMtx(0);
        Hu3DCamSetPerspective(1, D_8011B6A4_mgmode, D_8011B804_mgmode, D_8011B888_mgmode);
        Hu3DCamSetPositionOrientation(1, &pos, &at, &up);
        Hu3DCamUpdateMtx(1);
        HuPrcVSleep();
    }
}

void func_8010B574_mgmode(void) {
    char buf[0x100];
    HmfModel *hmf;
    f32 spd;
    f32 rx;
    f32 ry;
    f32 dx;
    f32 dz;
    f32 len;
    f32 s;

    hmf = &HmfModelData[D_8011B8C6_mgmode];
    if (D_800D5558_main[1] & 0x10) {
        D_80118EB0_mgmode ^= 1;
        if (D_80118EB0_mgmode != 0) {
            osSyncPrintf("\t{\n\t{%4.1f,%4.1f,%4.1f},\n", CRot.x, CRot.y, CRot.z);
            osSyncPrintf("\t{%4.1f,%4.1f,%4.1f},\n", Center.x, Center.y, Center.z);
            osSyncPrintf("\t%4.1f,%4.1f\n\t},\n", CZoom, D_8011B6A4_mgmode);
            osSyncPrintf("HMF>%4.1f,%4.1f,%4.1f\n", hmf->rot.x, hmf->rot.y, hmf->rot.z);
        }
    }
    if (D_800CDA7C_main[1] & 0x1000) {
        func_80116E24_mgmode(D_8011B958_mgmode);
    }
    if (D_800CDA7C_main[1] & 8) {
        CZoom = (D_800CDA7C_main[1] & 0x2000) ? CZoom + 30.0f : CZoom + 10.0f;
    }
    if ((D_800CDA7C_main[1] & 4) && CZoom - 10.0f != 0.0f) {
        CZoom = (D_800CDA7C_main[1] & 0x2000) ? CZoom - 30.0f : CZoom - 10.0f;
    }
    if (D_800CDA7C_main[1] & 2) {
        D_8011B6A4_mgmode += 1.0f;
    }
    if (D_800CDA7C_main[1] & 1) {
        D_8011B6A4_mgmode -= 1.0f;
    }
    Hu3DCamSetPerspective(0, D_8011B6A4_mgmode, D_8011B804_mgmode, D_8011B888_mgmode);
    rx = D_8011B898_mgmode.x;
    ry = D_8011B898_mgmode.y;
    spd = (D_800CDA7C_main[1] & 0x2000) ? 5.0f : 2.0f;
    ry += (-D_800CBB6E_main[1] / 30) * spd;
    if (ry >= 360.0f) {
        ry -= 360.0f;
    } else if (ry < 0.0f) {
        ry += 360.0f;
    }
    D_8011B898_mgmode.y = ry;
    rx += (s8)(D_800D20A1_main[1] / 30) * spd;
    if (rx >= 360.0f) {
        rx -= 360.0f;
    } else if (rx < 0.0f) {
        rx += 360.0f;
    }
    D_8011B898_mgmode.x = rx;
    CRot.x = (s16)D_8011B898_mgmode.x;
    CRot.y = (s16)D_8011B898_mgmode.y;
    spd = (D_800CDA7C_main[1] & 0x2000) ? 10.0f : 2.0f;
    if (D_800CDA7C_main[1] & 0x800) {
        Center.x += sindf(ry) * sindf(rx) * -spd;
        Center.y += cosdf(rx) * -spd;
        Center.z += cosdf(ry) * sindf(rx) * -spd;
    } else if (D_800CDA7C_main[1] & 0x400) {
        Center.x += sindf(ry) * sindf(rx) * spd;
        Center.y += cosdf(rx) * spd;
        Center.z += cosdf(ry) * sindf(rx) * spd;
    } else if (D_800CDA7C_main[1] & 0x200) {
        rx = gCameraList->pos.z - Center.z;
        s = -(gCameraList->pos.x - Center.x);
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    } else if (D_800CDA7C_main[1] & 0x100) {
        rx = -(gCameraList->pos.z - Center.z);
        s = gCameraList->pos.x - Center.x;
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    }
    if (D_80118EB0_mgmode != 0) {
        sprintf(buf, "CROT %4.1f,%4.1f,%4.1f", CRot.x, CRot.y, CRot.z);
        print8(0x20, 0xB4, buf);
        sprintf(buf, "INT %4.1f,%4.1f,%4.1f", Center.x, Center.y, Center.z);
        print8(0x20, 0xBE, buf);
        sprintf(buf, "CZOOM %4.1f  FOVY %4.1f", CZoom, D_8011B6A4_mgmode);
        print8(0x20, 0xC8, buf);
    }
}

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
    if (WipeStatGet() != 0) {
        return;
    }
    func_8005F524_main();
    if (D_80118EB2_mgmode != 0) {
        func_80118CD8_mgmode();
    }
    func_80116D4C_mgmode();
    D_80118EB4_mgmode &= 0xF;
    _ClearFlag(0x1C);
    if (D_80118EB4_mgmode == 0) {
        omOvlReturnEx(1);
    } else if (D_80118EB4_mgmode == 2) {
        if (D_8011B95A_mgmode == 0x68) {
            _SetFlag(0x1C);
        }
        if (D_8011B95A_mgmode == 0x70) {
            _SetFlag(0x1C);
            omOvlCallEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x82);
        } else {
            omOvlCallEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x84);
        }
    } else {
        omOvlGotoEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x82);
    }
}
