#include "common.h"

void func_80118624_mgmode(s16, s16);
extern s16 D_8011B78C_mgmode;
extern s16 D_8011B796_mgmode[];
extern s16 D_8011B8E8_mgmode[];

extern s16 D_8011B940_mgmode[];
extern u8 D_8011B6B0_mgmode[][25];
extern s16 D_8011B928_mgmode[];
extern u16 empstrline;

#define MGS_ABS(x) ((x) < 0 ? -(x) : (x))
extern s16 D_8011943C_mgmode[][2];
extern s16 D_8011944C_mgmode[];
extern s16 omobjlast;
void func_80116968_mgmode(s32, s16, s32, s32);
void func_801169A0_mgmode(s32, s16);
void func_80116A48_mgmode(s32, s32, f32, f32);
s16 func_801182DC_mgmode(s16, s8);
void func_80118D0C_mgmode(void);

void func_80116A48_mgmode(s32, s32, f32, f32);

extern s16 D_800D1F2C_main;
extern s16 D_800D4194_main;
extern s16 D_800CE29C_main;
extern s16 D_800CB890_main[];
extern s16 omobjlast;
extern s16 D_8011B928_mgmode[];
extern struct MgModeSpr D_80119EB0_mgmode;
extern s16 D_80119340_mgmode;
extern s16 D_800D03FC[];
extern u8 D_800D1720_main[];
extern s16 D_8011B950_mgmode;
extern s16 D_8011B95A_mgmode;
extern u8 D_80118EB1_mgmode;
extern u16 D_80118EB4_mgmode;
s32 func_80116794_mgmode(struct MgModeSpr *);
void func_80116968_mgmode(s32, s16, s32, s32);
void func_801169A0_mgmode(s32, s16);
void func_801169F0_mgmode(s32, s16, s32);
void func_80116A48_mgmode(s32, s32, f32, f32);
void func_80116D4C_mgmode(void);
void func_8010D308_mgmode(void);
void func_801168E0_mgmode(s32);
void func_8010EE84_mgmode(s16);
s16 func_8010F348_mgmode(s16);
s16 func_8010A148_mgmode(s16);
void func_8010A5F0_mgmode(void);
s16 func_8010D3B0_mgmode(s32);
void func_8010D98C_mgmode(void);
s16 func_8010DAB8_mgmode(s32);
void func_8010E1F0_mgmode(void);
void func_8010E40C_mgmode(void);
void func_8010E6F0_mgmode(s16);

#define MGS_ABS(x) ((x) < 0 ? -(x) : (x))
typedef struct MgModeXY {
    s16 x;
    s16 y;
} MgModeXY;
extern MgModeXY D_80119454_mgmode[];
extern MgModeXY D_8011B468_mgmode[];
extern omOvlHisData D_800D4190_main;
void func_80116968_mgmode(s32, s16, s32, s32);
void func_801169A0_mgmode(s32, s16);
void func_80116A48_mgmode(s32, s32, f32, f32);
s16 func_801182DC_mgmode(s16, s8);
void func_80118D0C_mgmode(void);

typedef struct MgModeSpr {
    /* 0x00 */ s32 id;
    /* 0x04 */ u16 attr;
    /* 0x06 */ s16 x;
    /* 0x08 */ s16 y;
    /* 0x0A */ s16 pad;
} MgModeSpr; // sizeof 0xC

void func_801169C8_mgmode(s32, s16);
extern s32 D_8011B450_mgmode;
extern s16 D_8011B454_mgmode;
extern s16 D_8011B458_mgmode[];

typedef struct MgModeObj24 {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ char unk4[8];
    /* 0x0C */ f32 unkC;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[0xC];
} MgModeObj24; // sizeof 0x24
extern u8 D_80119344_mgmode[];
extern u8 D_80119424_mgmode[];
extern u8 D_80119434_mgmode[];
extern MgModeObj24 D_8011997C_mgmode[];
extern u8 D_8011B3F0_mgmode[];
extern s16 D_8011B436_mgmode[];
extern s16 D_8011B43E_mgmode[];
extern s16 D_8011B446_mgmode[];
extern s16 D_8011B6A8_mgmode;
extern s16 D_8011B788_mgmode;
extern s16 D_8011B78A_mgmode;
extern s16 D_8011B808_mgmode;
extern s16 D_8011B884_mgmode;
extern f32 D_8011B888_mgmode;
extern u16 D_8011B8A8_mgmode[];
extern u16 D_8011B8B0_mgmode;
extern s16 D_8011B8B6_mgmode[];
extern void *D_8011B954_mgmode;
extern u8 D_8011B958_mgmode;
extern u8 D_80118EB1_mgmode;
extern u16 D_80118EB4_mgmode;
s32 func_80017B6C_main(s16, s32, s32);
void func_80017D24_main(s32, f32, f32, f32);
s32 func_8001D33C_main(s16, void *);
void func_8002367C_main(s32, void *);
void func_8010CB20_mgmode(void);
void func_8011667C_mgmode(void *);
void func_80116E24_mgmode(s32);
void func_80116ED4_mgmode(s32, s32, s32, s32);
void func_801181F4_mgmode(s32);
void func_8011822C_mgmode(void *);
void func_8011829C_mgmode(s32);
void func_801182A8_mgmode(s32);
void func_801182B4_mgmode(s32);
s16 func_80118678_mgmode(f32, f32, s32, f32);
s32 func_8010F648_mgmode(void);

void func_8010BEC0_mgmode(void) {
    s16 size[2];
    s16 chr;
    s16 i;
    s16 mdl;
    u16 mdl2;
    s32 door;
    s16 r;
    s16 flag;
    void *data;
    HmfModel *m;
    MgModeObj24 *p;

    D_8011B954_mgmode = D_80119344_mgmode;
    D_8011B888_mgmode = 2500.0f;
    func_800604A8_main(size, 0x5600, 0x560E);
    D_8011B6A8_mgmode = func_80061188_main(-1, (320 - size[0]) / 2, 224 - size[1], size[0], size[1], 0);
    func_8005FE54_main(D_8011B6A8_mgmode, 1 << D_8011B808_mgmode);
    func_8005BE30_main(D_8011B6A8_mgmode, 5);
    for (i = 0; i < 4; i++) {
        chr = D_8011B43E_mgmode[i] = GwPlayer[i].chr;
        D_8011997C_mgmode[i + 7].unk0 = func_80017BB8_main(chr, 0xA1);
        D_8011997C_mgmode[i + 11].unk0 = func_80017BB8_main(chr, 2);
        D_8011997C_mgmode[i + 15].unk0 = func_80017BB8_main(chr, 0x33);
        D_8011997C_mgmode[i + 19].unk0 = func_80017BB8_main(chr, 0x3A);
        D_8011997C_mgmode[i + 23].unk0 = func_80017BB8_main(chr, 0x2F);
        D_8011997C_mgmode[i + 27].unk0 = func_80017BB8_main(chr, D_80119434_mgmode[chr]);
        p = &D_8011997C_mgmode[i + 7];
        D_8011B446_mgmode[i] = func_80118678_mgmode(p->unkC, 400.0f, p->unk14, 30.0f);
    }
    func_8011667C_mgmode(D_8011997C_mgmode);
    door = func_8001D33C_main(D_8011B8A8_mgmode[0], "door");
    func_8002367C_main((s32)D_8011B3F0_mgmode, (void *)(door + 0x58));
    func_8001C8A8_main(D_8011B8A8_mgmode[4], 2);
    Hu3DModelScaleSet(D_8011B8A8_mgmode[4], 0.7f, 0.7f, 0.7f);
    Hu3DModelScaleSet(D_8011B8A8_mgmode[31], 0.7f, 0.7f, 0.7f);
    for (i = 0; i < 4; i++) {
        mdl = D_8011B8B6_mgmode[i];
        func_8001C8A8_main(mdl, 2);
        func_8001C258_main(mdl, 4, 4);
        Hu3DModelScaleSet(mdl, 0.7f, 0.7f, 0.7f);
        Hu3DModelScaleSet(mdl, 0.7f, 0.7f, 0.7f);
        D_8011B436_mgmode[i] = func_80017790_main(mdl, 1, D_8011B43E_mgmode[i], func_80017B6C_main(D_8011B43E_mgmode[i], 1, 0));
        func_8001C514_main(mdl);
    }
    mdl2 = D_8011B8A8_mgmode[4];
    data = DataRead(0xA002A);
    HmfAnimCreate(HmfModelData[(s16)mdl2].hmf, data, 0, "c180n_0_DEF");
    DataClose(data);
    func_8001C448_main(mdl2);
    func_8001C514_main(mdl2);
    if (omovlevtno != 4) {
        func_8001F304_main(D_8011B8A8_mgmode[4], D_8011B78A_mgmode);
        func_8001C814_main(D_8011B8A8_mgmode[4], 2, 2);
        func_80116E24_mgmode(0);
        WipeCreateIn(0xFF, 0);
        RepeatVibrator(D_8011B808_mgmode, 5, 0, 5);
        HuAudFXPlay(0x2EB);
        for (i = 0; i < 19; i++) {
            HuPrcVSleep();
            func_8002367C_main(door + 0x58, D_8011B3F0_mgmode);
            func_80017D24_main(door + 0x58, 0.0f, -i * 5, 0.0f);
        }
        func_80116ED4_mgmode(1, 10, 1, -1);
        HuPrcSleep(5);
        func_8002367C_main(door + 0x58, D_8011B3F0_mgmode);
        func_80116ED4_mgmode(5, 20, 1, -1);
        func_8011822C_mgmode(D_80119424_mgmode);
        func_801181F4_mgmode(0);
        func_801182B4_mgmode(1);
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5600, -1, -1);
        func_80061388_main(D_8011B6A8_mgmode);
    } else {
        D_8011B884_mgmode = 1;
        if (func_8010F648_mgmode() == 0) {
            func_80116ED4_mgmode(5, 10, 1, -1);
            HuAudSeqPlay(0x4C);
            func_8011822C_mgmode(D_80119424_mgmode);
            func_801181F4_mgmode(0);
            func_801182B4_mgmode(1);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5600, -1, -1);
            func_80061388_main(D_8011B6A8_mgmode);
        } else {
            func_80061388_main(D_8011B6A8_mgmode);
            HuAudSeqPlay(0x4C);
            func_8010CB20_mgmode();
        }
    }
    while (1) {
        HuPrcVSleep();
        func_8011829C_mgmode(5);
        switch (D_8011B958_mgmode) {
            case 5:
                if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
                    HuAudFXPlay(2);
                    func_8001C624_main(D_8011B8B0_mgmode, D_8011B788_mgmode, 0, 8, 2);
                    func_801182B4_mgmode(0);
                    HuAudFXPlay(0x299);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5603, -1, -1);
                    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                        HuPrcVSleep();
                    }
                    while (1) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5604, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) != 0) {
                            r = -1;
                            break;
                        }
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5605, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        r = func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0);
                        if (r != -1) {
                            if (r == 0) {
                                func_8005B43C_main(D_8011B6A8_mgmode, 0x5606, -1, -1);
                                while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                                    HuPrcVSleep();
                                }
                            }
                            break;
                        }
                    }
                    if (r == -1) {
                        func_801182B4_mgmode(1);
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5600, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                    } else {
                        func_8010CB20_mgmode();
                    }
                } else {
                    flag = 0;
                    if ((D_800C9520_main[D_8011B808_mgmode] & 0x200) || (D_800D5558_main[D_8011B808_mgmode] & 0x4000)) {
                        HuAudFXPlay(1);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        func_8011829C_mgmode(20);
                        func_801182A8_mgmode(1);
                        func_80116ED4_mgmode(3, 20, 1, -1);
                        flag = 1;
                    }
                    if (D_800C9520_main[D_8011B808_mgmode] & 0x100) {
                        HuAudFXPlay(1);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        func_8011829C_mgmode(25);
                        func_801182A8_mgmode(1);
                        func_80116ED4_mgmode(6, 10, 0, -1);
                        func_80116ED4_mgmode(3, 15, 1, -1);
                        flag = 1;
                    }
                    if (flag) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5601, -1, -1);
                        func_80061388_main(D_8011B6A8_mgmode);
                    }
                }
                break;
            case 3:
                if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
                    HuAudFXPlay(2);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5602, -1, -1);
                    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                        HuPrcVSleep();
                    }
                    if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) != 0) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5601, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                    } else {
                        func_801182B4_mgmode(0);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        func_80116ED4_mgmode(3, 20, 1, -1);
                        door = func_8001D33C_main(D_8011B8A8_mgmode[0], "door");
                        RepeatVibrator(D_8011B808_mgmode, 5, 0, 5);
                        HuAudFXPlay(0x2EB);
                        for (i = 0; i < 19; i++) {
                            HuPrcVSleep();
                            func_8002367C_main(door + 0x58, D_8011B3F0_mgmode);
                            func_80017D24_main(door + 0x58, 0.0f, -i * 5, 0.0f);
                        }
                        func_80116ED4_mgmode(4, 20, 1, -1);
                        D_80118EB1_mgmode = 1;
                        D_80118EB4_mgmode = 0x80;
                        HuAudSeqFadeOut(60);
                        while (1) {
                            HuPrcVSleep();
                        }
                    }
                } else {
                    flag = 0;
                    if (D_800C9520_main[D_8011B808_mgmode] & 0x200) {
                        HuAudFXPlay(1);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        func_8011829C_mgmode(25);
                        func_801182A8_mgmode(0);
                        func_80116ED4_mgmode(6, 10, 0, -1);
                        func_80116ED4_mgmode(5, 15, 1, -1);
                        flag = 1;
                    }
                    if (D_800C9520_main[D_8011B808_mgmode] & 0x100) {
                        HuAudFXPlay(1);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        func_8011829C_mgmode(20);
                        func_801182A8_mgmode(0);
                        func_80116ED4_mgmode(5, 20, 1, -1);
                        flag = 1;
                    }
                    if (flag) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5600, -1, -1);
                        func_80061388_main(D_8011B6A8_mgmode);
                    }
                }
                break;
        }
        if (HmfModelData[(s16)D_8011B8B0_mgmode].unk02 != D_8011B78A_mgmode && HmfModelData[(s16)D_8011B8B0_mgmode].unk04 != D_8011B78A_mgmode) {
            func_8001C624_main(D_8011B8B0_mgmode, D_8011B78A_mgmode, 0, 8, 2);
        }
    }
}

void func_8010CB20_mgmode(void) {
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5607, -1, -1);
    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
        HuPrcVSleep();
    }
    func_80116ED4_mgmode(2, 10, 1, -1);
    func_8010CBFC_mgmode();
    func_80116ED4_mgmode(5, 10, 1, -1);
    func_8011822C_mgmode(D_80119424_mgmode);
    func_801181F4_mgmode(0);
    func_801182B4_mgmode(1);
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5600, -1, -1);
    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
        HuPrcVSleep();
    }
}

void func_8010CBFC_mgmode(void) {
    s16 i;
    s16 state;
    s32 back;
    s16 r;
    f32 t;
    f32 s;
    f32 c;

    HuPrcSleep(3);
    D_8011B450_mgmode = func_80116794_mgmode(&D_80119EB0_mgmode);
    func_80116968_mgmode(D_8011B450_mgmode, 0, 180, 110);
    for (i = 0; i < 9; i++) {
        func_801169C8_mgmode(D_8011B450_mgmode, i);
        func_801169F0_mgmode(D_8011B450_mgmode, i, 0x4000);
    }
    HuAudFXPlay(0x243);
    HuPrcSleep(5);
    func_801169A0_mgmode(D_8011B450_mgmode, 0);
    for (i = 0; i < 11; i++) {
        t = i / 10.0f;
        s = sindf(t * 90.0f);
        c = cosdf(t * 270.0f + 90.0f);
        if (c < 0.0f) {
            c = -c;
        }
        func_80116A48_mgmode(D_8011B450_mgmode, 0, s, c);
        HuPrcVSleep();
    }
    for (i = 0, D_8011B454_mgmode = 0; i < 5; i++) {
        if (D_8011B928_mgmode[i] >= 3) {
            D_8011B458_mgmode[D_8011B454_mgmode] = i;
            D_8011B454_mgmode++;
        }
    }
    D_800D1F2C_main = 0;
    state = 0;
    back = 0;
    while (state != 4) {
        switch (state) {
            case 0:
                (&omobjlast)[4] = func_8010D3B0_mgmode(back);
                if ((&omobjlast)[4] == -1) {
                    state = 4;
                    func_8010D98C_mgmode();
                } else {
                    back = 0;
                    state++;
                }
                break;
            case 1:
                r = func_8010DAB8_mgmode(back);
                if (r == -1) {
                    back = 1;
                    func_8010E40C_mgmode();
                    state--;
                } else {
                    D_800D4194_main = D_8011B458_mgmode[r];
                    if (D_800D4194_main != 1 && D_800D4194_main != 2) {
                        for (i = 0; i < 4; i++) {
                            GwPlayer[i].group = i;
                        }
                        state++;
                    }
                    state++;
                }
                break;
            case 2:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x560A, -1, -1);
                while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                    HuPrcVSleep();
                }
                r = func_8010A148_mgmode(D_800D4194_main);
                func_8010A5F0_mgmode();
                if (r == 0) {
                    back = 1;
                    state--;
                } else {
                    state++;
                }
                break;
            case 3:
                for (i = 0; i < 4; i++) {
                    D_800D1720_main[0x800 + i] = GwPlayer[i].group;
                }
                func_8010E6F0_mgmode(D_800D4194_main);
                func_8010E1F0_mgmode();
                func_8005B43C_main(D_8011B6A8_mgmode, 0x560B, -1, -1);
                while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                    HuPrcVSleep();
                }
                D_800CE29C_main = func_8010F348_mgmode(D_800D4194_main);
                HuPrcSleep(20);
                func_8005B6BC_main(D_8011B6A8_mgmode, D_800CE29C_main + 0x4700, 0);
                func_8005B43C_main(D_8011B6A8_mgmode, 0x560D, -1, -1);
                while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                    HuPrcVSleep();
                }
                func_8005B43C_main(D_8011B6A8_mgmode, 0x560E, -1, -1);
                while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                    HuPrcVSleep();
                }
                r = func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0);
                if (r == -1) {
                    func_8010EE84_mgmode(D_800D4194_main);
                    func_80116D4C_mgmode();
                    D_80119340_mgmode = -1;
                    state -= 2;
                    if (D_800D4194_main == 1 || D_800D4194_main == 2) {
                        state++;
                    }
                    break;
                }
                if (r == 0) {
                    GwSystem.show_minigame_explanations = 1;
                } else {
                    GwSystem.show_minigame_explanations = 0;
                }
                _SetFlag(0xD);
                for (i = 0; i < 4; i++) {
                    D_800D03FC[i + 1] = 0;
                }
                GwSystem.minigame_index = D_800CE29C_main + 1;
                D_800CB890_main[2] = 100;
                omOvlHisChg(0, 0x69, 4, 0x84);
                D_80118EB1_mgmode = 1;
                D_8011B95A_mgmode = 0x70;
                D_8011B950_mgmode = 0;
                D_80118EB4_mgmode = 2;
                if (D_800D4194_main == 0 || D_800D4194_main == 3) {
                    for (i = 0; i < 4; i++) {
                        GwPlayer[i].star = D_800D03FC[i + 1];
                        GwPlayer[i].coin = rand8() & 0xF;
                    }
                }
                while (TRUE) {
                    HuPrcVSleep();
                }
        }
    }
    func_8010D308_mgmode();
    func_80116D4C_mgmode();
    D_80119340_mgmode = -1;
    func_801182B4_mgmode(0);
    func_801168E0_mgmode(D_8011B450_mgmode);
}

void func_80116A48_mgmode(s32, s32, f32, f32);

void func_8010D308_mgmode(void) {
    f32 s;
    s16 i;

    HuAudFXPlay(0x244);
    for (i = 0; i < 11; i++) {
        s = cosdf(i / 10.0f * 90.0f);
        func_80116A48_mgmode(D_8011B450_mgmode, 0, s, s);
        HuPrcVSleep();
    }
}

s16 func_8010D3B0_mgmode(s32 arg0) {
    s16 i;
    s16 t;
    s16 k;
    s16 sel;
    s16 r;
    f32 dy;

    if (arg0 != 0) {
        for (t = 1; t < 6; t++) {
            func_80116A48_mgmode(D_8011B450_mgmode, (s16)((&omobjlast)[4] + 1), 1.0f, cosdf(t / 5.0f * 90.0f));
            HuPrcVSleep();
        }
        func_801169C8_mgmode(D_8011B450_mgmode, (&omobjlast)[4] + 1);
    }
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5608, -1, -1);
    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
        HuPrcVSleep();
    }
    func_80116968_mgmode(D_8011B450_mgmode, 1, 180, 91);
    func_80116968_mgmode(D_8011B450_mgmode, 2, 180, 121);
    func_80116968_mgmode(D_8011B450_mgmode, 3, 180, 151);
    for (t = 1; t < 15; t++) {
        for (i = 0; i < 3; i++) {
            k = t - i * 3;
            if (k < 0) {
                func_801169C8_mgmode(D_8011B450_mgmode, i + 1);
            } else if (k < 9) {
                func_801169A0_mgmode(D_8011B450_mgmode, i + 1);
                func_80116A48_mgmode(D_8011B450_mgmode, (s16)(i + 1), 1.0f, sindf(k / 8.0f * 90.0f));
            }
        }
        HuPrcVSleep();
    }
    sel = 0;
    func_8011822C_mgmode(D_8011943C_mgmode);
    func_801181F4_mgmode(0);
    func_8011829C_mgmode(5);
    func_801182B4_mgmode(1);
    while (TRUE) {
        HuPrcVSleep();
        func_80118D0C_mgmode();
        if (MGS_ABS(D_800CBB6E_main[D_8011B808_mgmode]) >= 31 || MGS_ABS(D_800D20A1_main[D_8011B808_mgmode]) >= 31) {
            r = func_801182DC_mgmode(-D_800CBB6E_main[D_8011B808_mgmode], D_800D20A1_main[D_8011B808_mgmode]);
            if (r != -1) {
                HuAudFXPlay(1);
                func_801182A8_mgmode(r);
                HuPrcSleep(5);
                sel = r;
            }
        } else if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
            HuAudFXPlay(2);
            dy = 47 - D_8011944C_mgmode[sel];
            for (t = 1; t < 6; t++) {
                for (i = 0; i < 3; i++) {
                    if (i == sel) {
                        func_80116968_mgmode(D_8011B450_mgmode, sel + 1, 180, (s16)(s32)(D_8011944C_mgmode[i] + dy * sindf(t / 5.0f * 90.0f)));
                    } else {
                        func_80116A48_mgmode(D_8011B450_mgmode, (s16)(i + 1), 1.0f, cosdf(t / 5.0f * 90.0f));
                    }
                }
                HuPrcVSleep();
            }
            func_801169C8_mgmode(D_8011B450_mgmode, 1);
            func_801169C8_mgmode(D_8011B450_mgmode, 2);
            func_801169C8_mgmode(D_8011B450_mgmode, 3);
            func_801169A0_mgmode(D_8011B450_mgmode, sel + 1);
            break;
        } else if (D_800D5558_main[D_8011B808_mgmode] & 0x4000) {
            HuAudFXPlay(4);
            sel = -1;
            break;
        }
    }
    func_801182B4_mgmode(0);
    HuPrcSleep(5);
    return sel;
}

void func_8010D98C_mgmode(void) {
    s16 t;
    s16 i;
    s16 k;

    for (t = 1; t < 15; t++) {
        for (i = 0; i < 3; i++) {
            k = t - (2 - i) * 3;
            if (k >= 0) {
                if (k >= 9) {
                    func_801169C8_mgmode(D_8011B450_mgmode, i + 1);
                } else {
                    func_80116A48_mgmode(D_8011B450_mgmode, (s16)(i + 1), 1.0f, cosdf(k / 8.0f * 90.0f));
                }
            }
        }
        HuPrcVSleep();
    }
}

s16 func_8010DAB8_mgmode(s32 arg0) {
    s16 i;
    s16 t;
    s16 k;
    s16 sel;
    s16 r;
    f32 dy;
    Vec2f scr;

    if (arg0 != 0) {
        for (t = 1; t < 6; t++) {
            func_80116A48_mgmode(D_8011B450_mgmode, (s16)(D_800D4190_main.event + 4), 1.0f, cosdf(t / 5.0f * 90.0f));
            HuPrcVSleep();
        }
        func_801169C8_mgmode(D_8011B450_mgmode, D_800D4190_main.event + 4);
    }
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5609, -1, -1);
    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
        HuPrcVSleep();
    }
    for (t = 1; t <= D_8011B454_mgmode * 3 + 8; t++) {
        for (i = 0; i < D_8011B454_mgmode; i++) {
            func_80116968_mgmode(D_8011B450_mgmode, D_8011B458_mgmode[i] + 4, 180, (s16)(i * 22 + 79));
            k = t - i * 3;
            if (k < 0) {
                func_801169C8_mgmode(D_8011B450_mgmode, D_8011B458_mgmode[i] + 4);
            } else if (k < 9) {
                func_801169A0_mgmode(D_8011B450_mgmode, D_8011B458_mgmode[i] + 4);
                func_80116A48_mgmode(D_8011B450_mgmode, (s16)(D_8011B458_mgmode[i] + 4), 1.0f, sindf(k / 8.0f * 90.0f));
            }
        }
        HuPrcVSleep();
    }
    for (i = 0; i < D_8011B454_mgmode; i++) {
        D_8011B468_mgmode[i] = D_80119454_mgmode[i];
    }
    D_8011B468_mgmode[i].y = -1;
    D_8011B468_mgmode[i].x = -1;
    sel = 0;
    func_8011822C_mgmode(D_8011B468_mgmode);
    func_801181F4_mgmode(0);
    func_8011829C_mgmode(5);
    func_801182B4_mgmode(1);
    while (TRUE) {
        HuPrcVSleep();
        func_80118D0C_mgmode();
        if (MGS_ABS(D_800CBB6E_main[D_8011B808_mgmode]) >= 31 || MGS_ABS(D_800D20A1_main[D_8011B808_mgmode]) >= 31) {
            r = func_801182DC_mgmode(-D_800CBB6E_main[D_8011B808_mgmode], D_800D20A1_main[D_8011B808_mgmode]);
            if (r != -1) {
                HuAudFXPlay(1);
                func_801182A8_mgmode(r);
                HuPrcSleep(5);
                sel = r;
            }
        } else if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
            HuAudFXPlay(2);
            dy = -9 - sel * 22;
            for (t = 1; t < 6; t++) {
                for (i = 0; i < D_8011B454_mgmode; i++) {
                    if (i == sel) {
                        func_80116968_mgmode(D_8011B450_mgmode, D_8011B458_mgmode[i] + 4, 180, (s16)(s32)((i * 22 + 79) + dy * sindf(t / 5.0f * 90.0f)));
                    } else {
                        func_80116A48_mgmode(D_8011B450_mgmode, (s16)(D_8011B458_mgmode[i] + 4), 1.0f, cosdf(t / 5.0f * 90.0f));
                    }
                }
                HuPrcVSleep();
            }
            for (i = 0; i < 5; i++) {
                func_801169C8_mgmode(D_8011B450_mgmode, D_8011B458_mgmode[i] + 4);
            }
            func_801169A0_mgmode(D_8011B450_mgmode, D_8011B458_mgmode[sel] + 4);
            break;
        } else if (D_800D5558_main[D_8011B808_mgmode] & 0x4000) {
            HuAudFXPlay(4);
            sel = -1;
            break;
        }
    }
    func_801182B4_mgmode(0);
    HuPrcSleep(5);
    return sel;
}

void func_8010E1F0_mgmode(void) {
    s16 list[20];
    s16 mode;
    s16 n;
    s16 i;
    s16 tmp;
    s16 k;
    s16 r;

    mode = D_800D4190_main.event;
    n = 0;
    for (i = 0; i < D_8011B940_mgmode[mode]; i++) {
        if (D_8011B6B0_mgmode[mode][i] != 0xFF) {
            list[n++] = D_8011B6B0_mgmode[mode][i];
        }
    }
    for (i = 0; i < n * 2; i++) {
        k = i % n;
        r = (rand8() * n) >> 8;
        tmp = list[k];
        list[k] = list[r];
        list[r] = tmp;
    }
    for (i = 0; i < D_8011B928_mgmode[mode]; i++) {
        (&empstrline)[4 + i] = list[i];
    }
}

void func_8010E40C_mgmode(void) {
    s16 i;

    for (i = 0; i < D_8011B454_mgmode; i++) {
        func_801169C8_mgmode(D_8011B450_mgmode, D_8011B458_mgmode[i] + 4);
    }
}

void func_8010E494_mgmode(s16 mode) {
    Vec pos[4];
    s16 grp[4];
    s16 n;
    s16 i;
    s16 k;
    s16 g;

    n = (mode != 4) ? 4 : 2;
    for (i = 0; i < n; i++) {
        grp[i] = D_800D1720_main[0x800 + i];
    }
    g = k = 0;
    for (g = k = 0; g < n || k < n; g++) {
        for (i = 0; i < n; i++) {
            if (g == grp[i]) {
                pos[i].x = k * 80 - 122;
                pos[i].y = 26.0f;
                pos[i].z = -312.0f;
                grp[i] = -1;
                k++;
            }
        }
    }
    for (i = 0; i < n; i++) {
        func_8001C258_main(D_8011B8B6_mgmode[i], 4, 0);
        Hu3DModelPosSet(D_8011B8B6_mgmode[i], pos[i].x, pos[i].y, pos[i].z);
        func_8001C258_main(D_8011B8E8_mgmode[i], 4, 0);
        Hu3DModelPosSet(D_8011B8E8_mgmode[i], pos[i].x, pos[i].y, pos[i].z);
    }
}

void func_8002FD8C_main(s16, u8, char *, s32, s32);
extern s16 D_8011B78E_mgmode[][4];
typedef struct MgModeBone {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0x20];
    /* 0x38 */ f32 unk38;
} MgModeBone;

void func_8010E6F0_mgmode(s16 arg0) {
    Vec pos[4];
    Vec d[4];
    s16 grp[4];
    f32 rot[4];
    s16 n;
    s16 i;
    s16 t;
    s16 g;
    s16 k;
    s16 model;
    f32 f;
    s16 *eff;
    s16 *mdl;
    s16 *fx;
    f32 ang;
    MgModeBone *bone;

    ang = 0.0f;
    n = (arg0 != 4) ? 4 : 2;
    for (i = 0; i < n; i++) {
        grp[i] = D_800D1720_main[0x800 + i];
    }
    g = k = 0;
    for (g = k = 0; g < n || k < n; g++) {
        for (i = 0; i < n; i++) {
            if (g == grp[i]) {
                pos[i].x = k * 80 - 122;
                pos[i].y = 26.0f;
                pos[i].z = -312.0f;
                grp[i] = -1;
                k++;
            }
        }
    }
    for (i = 0; i < n; i++) {
        d[i].x = 400.0f - pos[i].x;
        d[i].z = 900.0f - pos[i].z;
        mdl = D_8011B8B6_mgmode;
        fx = D_8011B8E8_mgmode;
        func_8001C258_main(mdl[i], 4, 0);
        func_8001F304_main(mdl[i], D_8011B796_mgmode[i]);
        func_8001C814_main(mdl[i], 2, 2);
        func_8001C258_main(fx[i], 4, 0);
        rot[i] = atan2df(d[i].x, d[i].z) + 180.0f;
        Hu3DModelRotSet(mdl[i], 0.0f, rot[i], 0.0f);
    }
    model = D_8011B8B0_mgmode;
    func_8002FD8C_main(model, HmfModelData[model].unk02, "c100_1-atama", 0x4C, 0x46);
    bone = (MgModeBone *)func_8001D33C_main(model, "c100_1-atama");
    eff = D_8011B8E8_mgmode;
    for (t = 0; t < 31; t++) {
        f = 1.0f - sindf(t * 3.0f);
        for (i = 0; i < n; i++) {
            Hu3DModelPosSet(D_8011B8B6_mgmode[i], pos[i].x + f * d[i].x, pos[i].y, pos[i].z + f * d[i].x);
            func_80118624_mgmode(eff[i], D_8011B8B6_mgmode[i]);
            if (t < 25 && (s16)(t % 5) == 0) {
                func_8004AC5C_main(GwPlayer[i].chr + 0x29, i);
            }
        }
        if (t < 10) {
            ang = (atan2df(HmfModelData[D_8011B8B6_mgmode[0]].pos.x - HmfModelData[D_8011B8B6_mgmode[-3]].pos.x,
                           HmfModelData[D_8011B8B6_mgmode[0]].pos.z - HmfModelData[D_8011B8B6_mgmode[-3]].pos.z) -
                   HmfModelData[D_8011B8B6_mgmode[-3]].rot.y) *
                  (t / 10.0f);
        } else if (t < 20) {
            ang = atan2df(HmfModelData[D_8011B8B6_mgmode[0]].pos.x - HmfModelData[D_8011B8B6_mgmode[-3]].pos.x,
                          HmfModelData[D_8011B8B6_mgmode[0]].pos.z - HmfModelData[D_8011B8B6_mgmode[-3]].pos.z) -
                  HmfModelData[D_8011B8B6_mgmode[-3]].rot.y;
        } else {
            ang -= 5.0f;
        }
        bone->unk38 = ang;
        bone->unk14 = ang;
        HuPrcVSleep();
    }
    for (i = 0; i < n; i++) {
        func_8001C624_main(D_8011B8B6_mgmode[i], D_8011B78E_mgmode[0][i], 0, 8, 2);
    }
    for (t = 0; t < 9; t++) {
        f = 1.0f - t / 8.0f;
        for (i = 0; i < n; i++) {
            Hu3DModelRotSet(D_8011B8B6_mgmode[i], 0.0f, f * rot[i], 0.0f);
        }
        ang -= 5.0f;
        if (ang < 0.0f) {
            ang = 0.0f;
        }
        bone->unk38 = ang;
        bone->unk14 = ang;
        HuPrcVSleep();
    }
}

void func_8010EE84_mgmode(s16 arg0) {
    Vec pos[4];
    Vec d[4];
    f32 rot[4];
    s16 n;
    s16 i;
    s16 t;
    f32 f;
    s16 *eff;

    n = 2;
    if (arg0 != 4) {
        n = 4;
    }
    for (i = 0; i < n; i++) {
        pos[i].x = HmfModelData[D_8011B8B6_mgmode[i]].pos.x;
        pos[i].y = HmfModelData[D_8011B8B6_mgmode[i]].pos.y;
        pos[i].z = HmfModelData[D_8011B8B6_mgmode[i]].pos.z;
        d[i].x = 400.0f - pos[i].x;
        d[i].z = 900.0f - pos[i].z;
        func_8001C258_main(D_8011B8B6_mgmode[i], 4, 0);
        func_8001C624_main(D_8011B8B6_mgmode[i], D_8011B796_mgmode[i], 0, 8, 2);
        rot[i] = atan2df(d[i].x, d[i].z);
    }
    for (t = 0; t < 9; t++) {
        f = t / 8.0f;
        for (i = 0; i < n; i++) {
            Hu3DModelRotSet(D_8011B8B6_mgmode[i], 0.0f, f * rot[i], 0.0f);
        }
        HuPrcVSleep();
    }
    eff = D_8011B8E8_mgmode;
    for (t = 0; t < 31; t++) {
        if (t == 10) {
            func_8001C624_main(D_8011B8B0_mgmode, D_8011B78C_mgmode, 0, 8, 2);
        }
        f = 1.0f - sindf(t / 30.0f * 90.0f + 90.0f);
        for (i = 0; i < n; i++) {
            Hu3DModelPosSet(D_8011B8B6_mgmode[i], pos[i].x + f * d[i].x, pos[i].y, pos[i].z + f * d[i].z);
            func_80118624_mgmode(eff[i], D_8011B8B6_mgmode[i]);
            if (t < 25 && (s16)(t % 5) == 0) {
                func_8004AC5C_main(GwPlayer[i].chr + 0x29, i);
            }
        }
        HuPrcVSleep();
    }
    for (i = 0; i < n; i++) {
        func_8001C258_main(D_8011B8B6_mgmode[i], 4, 4);
        func_8001C258_main(D_8011B8E8_mgmode[i], 4, 4);
    }
    func_8001C624_main(D_8011B8B0_mgmode, D_8011B788_mgmode, 0, 8, 2);
}

extern s16 D_800D1F2C_main;
extern u16 D_800A6D46_main[];
extern s16 D_80119340_mgmode;
u16 func_80116B20_mgmode(void);
void func_80116C18_mgmode(s32);
void func_8000BC48_main(u16, s32);
void func_8000BBFC_main(u16, s16);

s16 func_8010F348_mgmode(s16 mode) {
    u16 *tbl;
    s16 list[32];
    s16 i;
    s16 cnt;
    s16 prev;
    s16 sel;

    if (D_80119340_mgmode == -1) {
        D_80119340_mgmode = func_80116B20_mgmode();
        func_8000BC48_main(D_80119340_mgmode, 0x4008);
        func_8000BBD4_main(D_80119340_mgmode, 180, 134);
        for (i = 0; i < 10; i++) {
            func_8000BBFC_main(D_80119340_mgmode, i / 10.0f * 255.0f);
            HuPrcVSleep();
        }
    }
    cnt = 0;
    for (i = 0; i < D_8011B940_mgmode[mode]; i++) {
        if (D_8011B6B0_mgmode[mode][i] != 0xFF) {
            list[cnt++] = D_8011B6B0_mgmode[mode][i];
        }
    }
    prev = -1;
    sel = (rand8() * cnt) >> 8;
    func_80116C18_mgmode(D_800A6D46_main[list[sel] * 10] & 0x7FF);
    for (i = 0; i < 30; i++) {
        HuPrcVSleep();
        if (sel == prev) {
            do {
                sel = (rand8() * cnt) >> 8;
            } while (sel == prev);
            prev = sel;
        } else {
            prev = sel;
        }
        tbl = &D_800A6D46_main[list[sel] * 10];
        func_80116C18_mgmode(*tbl & 0x7FF);
        HuAudFXPlay(0x104);
    }
    HuPrcVSleep();
    prev = (&empstrline)[4 + D_800D1F2C_main];
    func_80116C18_mgmode(D_800A6D46_main[prev * 10] & 0x7FF);
    HuPrcVSleep();
    HuAudFXPlay(0x105);
    return prev;
}

extern s16 D_800D1F2C_main;
extern s16 D_800D4194_main;
extern u16 D_800CC438_main;
extern s16 D_800CE29C_main;
extern s16 D_8011B928_mgmode[];
extern MgModeSpr D_80119EB0_mgmode;
extern s16 D_80119340_mgmode;
extern s16 D_800CE298_main[];
extern u16 D_800A6D46_main[];
extern s16 omobjlast;
extern u8 D_8011B430_mgmode[];
extern u8 D_8011B434_mgmode;
extern s16 D_8011B8B6_mgmode[];
extern s16 D_8011B78E_mgmode[][4];
extern u8 D_8011A3CC_mgmode[];
extern s16 D_800D03FC[];
extern u8 D_800D1720_main[];
extern omOvlHisData D_800D4190_main;
extern s16 D_8011B6A8_mgmode;
extern s16 D_8011B950_mgmode;
extern s16 D_8011B95A_mgmode;
extern u8 D_80118EB1_mgmode;
extern u16 D_80118EB4_mgmode;
void func_80116E24_mgmode(s32);
void func_8010E494_mgmode(s16);
void func_8010EE84_mgmode(s16);
s16 func_8010F348_mgmode(s16);
s16 func_80110420_mgmode(s16);
void func_80110554_mgmode(void);
s32 func_80111380_mgmode(void);
void func_80111BB0_mgmode(void);
void func_80111ED8_mgmode(void);
void func_80111F9C_mgmode(void);
void func_80112060_mgmode(s32);
s32 func_80116794_mgmode(MgModeSpr *);
void func_80116968_mgmode(s32, s16, s32, s32);
void func_801169A0_mgmode(s32, s16);
void func_801169F0_mgmode(s32, s16, s32);
void func_80116A48_mgmode(s32, s32, f32, f32);
u16 func_80116B20_mgmode(void);
void func_80116C18_mgmode(s32);
void func_80116D4C_mgmode(void);
void func_8010D308_mgmode(void);
void func_801168E0_mgmode(s32);
void func_8000BC48_main(u16, s32);
void func_80037114_main(s16, f32, f32);
void func_8003714C_main(s16);

s32 func_8010F648_mgmode(void) {
    s16 n;
    s16 i;
    s16 mes;
    s16 sel;

    D_800D1F2C_main++;
    if (D_8011B928_mgmode[D_800D4194_main] <= D_800D1F2C_main) {
        D_800D1F2C_main = 0;
    }
    func_80116E24_mgmode(2);
    func_8010E494_mgmode(D_800D4194_main);
    D_8011B450_mgmode = func_80116794_mgmode(&D_80119EB0_mgmode);
    func_80116968_mgmode(D_8011B450_mgmode, 0, 180, 110);
    for (i = 0; i < 9; i++) {
        if (i != 0) {
            func_801169C8_mgmode(D_8011B450_mgmode, i);
        }
        func_801169F0_mgmode(D_8011B450_mgmode, i, 0x4000);
    }
    func_801169A0_mgmode(D_8011B450_mgmode, D_800CC438_main + 1);
    func_80116968_mgmode(D_8011B450_mgmode, D_800CC438_main + 1, 180, 42);
    func_80116A48_mgmode(D_8011B450_mgmode, (s16)(D_800CC438_main + 1), 0.7f, 0.7f);
    func_801169F0_mgmode(D_8011B450_mgmode, D_800CC438_main + 1, 8);
    func_801169A0_mgmode(D_8011B450_mgmode, D_800D4194_main + 4);
    func_80116968_mgmode(D_8011B450_mgmode, D_800D4194_main + 4, 180, 59);
    func_80116A48_mgmode(D_8011B450_mgmode, (s16)(D_800D4194_main + 4), 0.7f, 0.7f);
    func_801169F0_mgmode(D_8011B450_mgmode, D_800D4194_main + 4, 8);
    D_80119340_mgmode = func_80116B20_mgmode();
    func_8000BC48_main(D_80119340_mgmode, 0x4008);
    func_8000BBD4_main(D_80119340_mgmode, 180, 134);
    func_80116C18_mgmode(D_800A6D46_main[D_800CE29C_main * 10] & 0x7FF);
    WipeCreateIn(11, 10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_80110554_mgmode();
    n = func_80110420_mgmode(D_800CE29C_main);
    for (i = 0; i < n; i++) {
        func_8005B6BC_main(D_8011B6A8_mgmode, GwPlayer[D_8011B430_mgmode[i]].chr + 0x1C00, i);
        func_8001C624_main(D_8011B8B6_mgmode[D_8011B430_mgmode[i]], D_8011B78E_mgmode[2][D_8011B430_mgmode[i]], 0, 8, 0);
        func_80045ED0_main((D_8011A3CC_mgmode[GwPlayer[D_8011B430_mgmode[i]].chr] << 16) | 0x33);
    }
    for (i = 0; i < 4; i++) {
        if (HmfModelData[D_8011B8B6_mgmode[i]].unk04 == 0xFF) {
            func_8001C624_main(D_8011B8B6_mgmode[i], D_8011B78E_mgmode[3][i], 0, 8, 0);
        }
    }
    switch (n) {
        case 0:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5613, -1, -1);
            break;
        case 1:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x560F, -1, -1);
            break;
        case 2:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5610, -1, -1);
            break;
        case 3:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5611, -1, -1);
            break;
        case 4:
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5612, -1, -1);
            break;
    }
    func_80061388_main(D_8011B6A8_mgmode);
    if (func_80111380_mgmode() != 0) {
        for (i = 0; i < D_8011B434_mgmode; i++) {
            func_8005B6BC_main(D_8011B6A8_mgmode, GwPlayer[D_8011B430_mgmode[i]].chr + 0x1C00, i);
        }
        switch (D_8011B434_mgmode) {
            case 1:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5614, -1, -1);
                break;
            case 2:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5615, -1, -1);
                break;
            case 3:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5616, -1, -1);
                break;
            case 4:
                func_8005B43C_main(D_8011B6A8_mgmode, 0x5617, -1, -1);
                break;
        }
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        func_80061A5C_main(D_8011B6A8_mgmode, 0);
        if (D_8011B434_mgmode != 4) {
            for (i = 0; i < D_8011B434_mgmode; i++) {
                func_8001C624_main(D_8011B8B6_mgmode[D_8011B430_mgmode[i]], D_8011B78E_mgmode[4][D_8011B430_mgmode[i]], 0, 8, 0);
                func_8004AC5C_main(GwPlayer[D_8011B430_mgmode[i]].chr + 0x27E, i);
            }
            HuAudFXPlay(0x248);
            func_80112060_mgmode(1);
        }
        for (i = 0; i < 4; i++) {
            if (HmfModelData[D_8011B8B6_mgmode[i]].unk04 == 0xFF) {
                func_8001C624_main(D_8011B8B6_mgmode[i], D_8011B78E_mgmode[5][i], 0, 8, 0);
            }
        }
        sel = -1;
        switch (D_8011B434_mgmode) {
            case 1:
                sel = GMesCreate(0x16, GwPlayer[D_8011B430_mgmode[0]].chr);
                func_80037114_main(sel, 160.0f, 120.0f);
                break;
            case 2:
                sel = GMesCreate(0x1E, GwPlayer[D_8011B430_mgmode[0]].chr, GwPlayer[D_8011B430_mgmode[1]].chr);
                break;
            case 3:
                sel = GMesCreate(0x22, GwPlayer[D_8011B430_mgmode[0]].chr, GwPlayer[D_8011B430_mgmode[1]].chr,
                                 GwPlayer[D_8011B430_mgmode[2]].chr);
                break;
            case 4:
                GMesCreate(0x20);
                sel = -1;
                break;
        }
        if (sel != -1) {
            while (!(GMesStatGet() & 2)) {
                HuPrcVSleep();
            }
        }
        for (i = 0; i < 60; i++) {
            if (D_800D5558_main[0] & 0xC000) {
                break;
            }
            HuPrcVSleep();
        }
        func_80112060_mgmode(0);
        func_80061388_main(D_8011B6A8_mgmode);
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5618, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        mes = (s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) == 0;
        if (sel != -1) {
            func_8003714C_main(sel);
        }
        func_80111BB0_mgmode();
        func_80061A5C_main(D_8011B6A8_mgmode, 0);
        HuAudSeqFadeOut(60);
        func_8010EE84_mgmode(D_800D4194_main);
        func_80111ED8_mgmode();
        func_80111F9C_mgmode();
        func_80116D4C_mgmode();
        D_80119340_mgmode = -1;
        func_8010D308_mgmode();
        func_801168E0_mgmode(D_8011B450_mgmode);
        return mes;
    }
    for (i = 0; i < 90; i++) {
        if (D_800D5558_main[0] & 0xC000) {
            break;
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        func_8001C624_main(D_8011B8B6_mgmode[i], D_8011B78E_mgmode[0][i], 0, 8, 2);
    }
    func_8005B43C_main(D_8011B6A8_mgmode, 0x560C, -1, -1);
    HuPrcSleep(10);
    func_80111BB0_mgmode();
    D_800CE29C_main = func_8010F348_mgmode(D_800D4194_main);
    HuPrcSleep(20);
    func_8005B6BC_main(D_8011B6A8_mgmode, D_800CE29C_main + 0x4700, 0);
    func_8005B43C_main(D_8011B6A8_mgmode, 0x560D, -1, -1);
    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
        HuPrcVSleep();
    }
    while (1) {
        func_8005B43C_main(D_8011B6A8_mgmode, 0x560E, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        mes = func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0);
        if (mes != -1) {
            break;
        }
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5619, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) == 0) {
            func_8010EE84_mgmode(D_800D4194_main);
            func_80061A5C_main(D_8011B6A8_mgmode, 0);
            func_80111ED8_mgmode();
            func_80111F9C_mgmode();
            func_80116D4C_mgmode();
            D_80119340_mgmode = -1;
            func_8010D308_mgmode();
            func_801168E0_mgmode(D_8011B450_mgmode);
            return 0;
        }
    }
    if (mes == 0) {
        GwSystem.show_minigame_explanations = 1;
    } else {
        GwSystem.show_minigame_explanations = 0;
    }
    _SetFlag(0xD);
    for (i = 0; i < 4; i++) {
        GwPlayer[i].group = D_800D1720_main[0x800 + i];
    }
    GwSystem.minigame_index = ((s8 *)&D_800CE29C_main)[1] + 1;
    omOvlHisChg(0, 0x69, 4, 0x84);
    D_80118EB1_mgmode = 1;
    D_8011B95A_mgmode = 0x70;
    D_8011B950_mgmode = 0;
    D_80118EB4_mgmode = 2;
    if (D_800D4194_main == 0 || D_800D4194_main == 3) {
        for (i = 0; i < 4; i++) {
            GwPlayer[i].star = D_800D03FC[i + 1];
            GwPlayer[i].coin = rand8() & 0xF;
        }
    }
    while (1) {
        HuPrcVSleep();
    }
}

s16 func_80110420_mgmode(s16 mg) {
    s16 i;

    D_8011B434_mgmode = 0;
    if (D_800A6D44_main[mg].minigameType != 3) {
        for (i = 0; i < 4; i++) {
            if (GwPlayer[i].bonusCoin + GwPlayer[i].gameCoin >= 10) {
                D_8011B430_mgmode[D_8011B434_mgmode] = i;
                D_8011B434_mgmode++;
            }
        }
    } else {
        for (i = 0; i < 4; i++) {
            if (GwPlayer[i].bonusCoin == 0) {
                D_8011B430_mgmode[D_8011B434_mgmode] = i;
                D_8011B434_mgmode++;
            }
        }
    }
    return D_8011B434_mgmode;
}

extern s16 D_8011B484_mgmode;
extern s16 D_8011B488_mgmode[];
extern s16 D_8011B4C0_mgmode;
extern s32 D_8011B480_mgmode;
extern MgModeSpr D_80119F28_mgmode[];
extern s32 D_8011946C_mgmode[];
extern s32 D_80119478_mgmode[];
extern s32 D_80119484_mgmode[];
extern s16 D_80119490_mgmode[];
extern s16 omobjlast;
extern s16 D_800D03FC[];
extern u8 D_800D1720_main[];
extern omOvlHisData D_800D4190_main;
void func_8000BC48_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
s32 func_80116794_mgmode(MgModeSpr *);
void func_80116A48_mgmode(s32, s32, f32, f32);
void func_80116A78_mgmode(s32, s16, s16);
extern const f64 D_8011A5F8_mgmode;
extern const f64 D_8011A600_mgmode;
extern const f64 D_8011A608_mgmode;
extern const f64 D_8011A610_mgmode;
extern const f64 D_8011A618_mgmode;

#define MGMODE_MODE ((&omobjlast)[4])

void func_80110554_mgmode(void) {
    s16 chars[4];
    s16 counts[8];
    MgModeSpr *p;
    s16 i;
    s16 j;
    s16 n;
    s16 y;
    s16 mode;
    s16 event;
    u16 id;
    f32 scale;
    f32 sx;
    f32 sy;

    D_8011B484_mgmode = func_8000B838_main(0x12002C);
    for (i = 0; i < 0x1C; i++) {
        id = D_8011B488_mgmode[i] = InitEspriteSlot(D_8011B484_mgmode, 0, 1);
        func_8000BB94_main(id);
        func_8000BC48_main(id, 0x4008);
        func_8000BCC8_main(id, 8);
    }
    D_8011B4C0_mgmode = 0;
    p = &D_80119F28_mgmode[1];
    D_80119F28_mgmode[0].x = 0xB4;
    D_80119F28_mgmode[0].y = 0x74;
    switch (D_800D4190_main.event) {
        case 0:
        case 3:
            mode = MGMODE_MODE;
            for (i = 0; i < 4; i++, p++) {
                p->id = D_8011946C_mgmode[mode];
                p->x = 0xB4;
                p->y = i * 24 + 0x50;
                p->attr &= 0x7FFF;
            }
            for (i = 0; i < 4; i++) {
                chars[i] = GwPlayer[i].chr;
            }
            for (i = 0; i < 4; i++) {
                for (j = 0; j < D_800D03FC[i + 1]; j++) {
                    func_8000BB54_main(D_8011B488_mgmode[D_8011B4C0_mgmode]);
                    func_8000BBD4_main(D_8011B488_mgmode[D_8011B4C0_mgmode], D_80119490_mgmode[MGMODE_MODE * 7 + j] + 0xB4, i * 24 + 0x50);
                    D_8011B4C0_mgmode++;
                }
            }
            break;
        case 1:
            mode = MGMODE_MODE;
            for (i = 0; i < 2; i++, p++) {
                p->id = D_80119478_mgmode[mode];
                p->x = 0xB4;
                p->y = i * 48 + 0x5D;
                p->attr &= 0x7FFF;
            }
            j = 0;
            for (i = 0; i < 4; i++) {
                if (D_800D1720_main[0x800 + i] == 0) {
                    chars[j++] = GwPlayer[i].chr;
                    counts[0] = D_800D03FC[i + 1];
                }
            }
            for (i = 0; i < 4; i++) {
                if (D_800D1720_main[0x800 + i] == 1) {
                    chars[j++] = GwPlayer[i].chr;
                    counts[1] = D_800D03FC[i + 1];
                }
            }
            for (i = 0; i < 2; i++) {
                for (j = 0; j < counts[i]; j++) {
                    func_8000BB54_main(D_8011B488_mgmode[D_8011B4C0_mgmode]);
                    func_8000BBD4_main(D_8011B488_mgmode[D_8011B4C0_mgmode], D_80119490_mgmode[MGMODE_MODE * 7 + j] + 0xB4, i * 48 + 0x5D);
                    D_8011B4C0_mgmode++;
                }
            }
            break;
        case 2:
            mode = MGMODE_MODE;
            p->id = D_8011946C_mgmode[mode];
            p->x = 0xB4;
            p->y = 0x50;
            p->attr &= 0x7FFF;
            p++;
            p->id = D_80119484_mgmode[mode];
            p->x = 0xB4;
            p->y = 0x80;
            p->attr &= 0x7FFF;
            j = 0;
            for (i = 0; i < 4; i++) {
                if (D_800D1720_main[0x800 + i] == 0) {
                    chars[j++] = GwPlayer[i].chr;
                    counts[0] = D_800D03FC[i + 1];
                }
            }
            for (i = 0; i < 4; i++) {
                if (D_800D1720_main[0x800 + i] == 1) {
                    chars[j++] = GwPlayer[i].chr;
                    counts[1] = D_800D03FC[i + 1];
                }
            }
            for (i = 0; i < 2; i++) {
                y = 0x80;
                if (i == 0) {
                    y = 0x50;
                }
                for (j = 0; j < counts[i]; j++) {
                    func_8000BB54_main(D_8011B488_mgmode[D_8011B4C0_mgmode]);
                    func_8000BBD4_main(D_8011B488_mgmode[D_8011B4C0_mgmode], D_80119490_mgmode[MGMODE_MODE * 7 + j] + 0xB4, y);
                    D_8011B4C0_mgmode++;
                }
            }
            break;
        case 4:
            mode = MGMODE_MODE;
            for (i = 0; i < 2; i++, p++) {
                p->id = D_8011946C_mgmode[mode];
                p->x = 0xB4;
                p->y = i * 24 + 0x68;
                p->attr &= 0x7FFF;
            }
            for (i = 0; i < 2; i++) {
                chars[i] = GwPlayer[i].chr;
            }
            for (i = 2; i < 4; i++) {
                chars[i] = -1;
            }
            for (i = 0; i < 2; i++) {
                for (j = 0; j < D_800D03FC[i + 1]; j++) {
                    func_8000BB54_main(D_8011B488_mgmode[D_8011B4C0_mgmode]);
                    func_8000BBD4_main(D_8011B488_mgmode[D_8011B4C0_mgmode], D_80119490_mgmode[MGMODE_MODE * 7 + j] + 0xB4, i * 24 + 0x68);
                    D_8011B4C0_mgmode++;
                }
            }
            break;
    }
    p = &D_80119F28_mgmode[5];
    mode = MGMODE_MODE;
    event = D_800D4190_main.event;
    for (i = 0; i < 4; i++, p++) {
        if (chars[i] != -1) {
            p->id += chars[i];
            if (mode == 0) {
                p->x = 0x95;
            } else if (mode == 1) {
                p->x = 0x80;
            } else {
                p->x = 0x6B;
            }
            if (event != 4) {
                p->y = i * 24 + 0x50;
            } else {
                p->y = i * 24 + 0x68;
            }
        } else {
            p->attr |= 0x8000;
        }
    }
    D_8011B480_mgmode = func_80116794_mgmode(D_80119F28_mgmode);
    func_80116A78_mgmode(D_8011B480_mgmode, 0, 0);
    if (MGMODE_MODE == 0) {
        sx = 8.6f;
    } else if (MGMODE_MODE == 1) {
        sx = 12.8f;
    } else {
        sx = 17.0f;
    }
    if (D_800D4190_main.event == 4) {
        func_80116A48_mgmode(D_8011B480_mgmode, 0, sx, 4.9f);
    } else {
        func_80116A48_mgmode(D_8011B480_mgmode, 0, sx, 9.8f);
    }
    for (i = 0; i < 0x1C; i++) {
        func_8000BE5C_main(D_8011B488_mgmode[i], 0.0f, 0.0f);
    }
    for (i = 0; i < 4; i++) {
        func_80116A78_mgmode(D_8011B480_mgmode, i + 5, 0);
    }
    for (j = 0; j < 6; j++) {
        for (i = 0; i < 4; i++) {
            func_80116A78_mgmode(D_8011B480_mgmode, i + 1, (j / D_8011A5F8_mgmode) * D_8011A600_mgmode);
        }
        func_80116A78_mgmode(D_8011B480_mgmode, 0, (j / D_8011A5F8_mgmode) * D_8011A608_mgmode);
        HuPrcVSleep();
    }
    for (j = 0; j < 6; j++) {
        for (i = 0; i < 4; i++) {
            func_80116A78_mgmode(D_8011B480_mgmode, i + 5, (j / D_8011A610_mgmode) * D_8011A618_mgmode);
        }
        for (i = 0, scale = j / D_8011A610_mgmode; i < 0x1C; i++) {
            func_8000BE5C_main(D_8011B488_mgmode[i], scale, scale);
        }
        HuPrcVSleep();
    }
}

const f64 D_8011A5F8_mgmode = 5.0;
const f64 D_8011A600_mgmode = 255.0;
const f64 D_8011A608_mgmode = 192.0;
const f64 D_8011A610_mgmode = 5.0;
const f64 D_8011A618_mgmode = 255.0;

extern u8 D_80119430_mgmode[];

s32 func_80111380_mgmode(void) {
    s16 sprites[4];
    s16 i;
    s16 j;
    s16 count;
    s16 done;
    s16 y;
    s16 player;
    f32 alpha;
    f32 scale;

    count = 0;
    if (D_8011B434_mgmode == 0) {
        return 0;
    }
    switch (D_800D4190_main.event) {
        case 0:
        case 3:
            for (i = 0; i < D_8011B434_mgmode; i++) {
                player = D_8011B430_mgmode[i];
                sprites[i] = D_8011B488_mgmode[D_8011B4C0_mgmode];
                count++;
                func_8000BB54_main(sprites[i]);
                func_8000BBD4_main(sprites[i],
                                   D_80119490_mgmode[MGMODE_MODE * 7 + D_800D03FC[player + 1]] + 0xB4,
                                   player * 24 + 0x50);
                D_8011B4C0_mgmode += 1;
            }
            break;
        case 1:
            done = 0;
            for (i = 0; i < D_8011B434_mgmode; i++) {
                player = D_8011B430_mgmode[i];
                if (!((done >> D_800D1720_main[0x800 + player]) & 1)) {
                    done |= 1 << D_800D1720_main[0x800 + player];
                    sprites[count] = D_8011B488_mgmode[D_8011B4C0_mgmode];
                    func_8000BB54_main(sprites[count]);
                    func_8000BBD4_main(sprites[count],
                                       D_80119490_mgmode[MGMODE_MODE * 7 + D_800D03FC[player + 1]] + 0xB4,
                                       D_800D1720_main[0x800 + player] * 48 + 0x5D);
                    count++;
                    D_8011B4C0_mgmode++;
                }
            }
            break;
        case 2:
            done = 0;
            for (i = 0; i < D_8011B434_mgmode; i++) {
                player = D_8011B430_mgmode[i];
                if (!((done >> D_800D1720_main[0x800 + player]) & 1)) {
                    done |= 1 << D_800D1720_main[0x800 + player];
                    sprites[count] = D_8011B488_mgmode[D_8011B4C0_mgmode];
                    y = 0x80;
                    if (D_800D1720_main[0x800 + player] == 0) {
                        y = 0x50;
                    }
                    func_8000BB54_main(sprites[count]);
                    func_8000BBD4_main(sprites[count],
                                       D_80119490_mgmode[MGMODE_MODE * 7 + D_800D03FC[player + 1]] + 0xB4, y);
                    count++;
                    D_8011B4C0_mgmode++;
                }
            }
            break;
        case 4:
            for (i = 0; i < D_8011B434_mgmode; i++) {
                player = D_8011B430_mgmode[i];
                sprites[count] = D_8011B488_mgmode[D_8011B4C0_mgmode];
                /* No effect, but needed to match: y is not used in this case. */
                y = 0x80;
                if (i == 0) {
                    y = 0x50;
                }
                func_8000BB54_main(sprites[count]);
                func_8000BBD4_main(sprites[count],
                                   D_80119490_mgmode[MGMODE_MODE * 7 + D_800D03FC[player + 1]] + 0xB4,
                                   player * 24 + 0x68);
                count++;
                D_8011B4C0_mgmode++;
            }
            break;
    }
    for (i = 0; i < D_8011B434_mgmode; i++) {
        D_800D03FC[D_8011B430_mgmode[i] + 1]++;
    }
    for (i = 0, D_8011B434_mgmode = 0; i < 4; i++) {
        if (D_800D03FC[i + 1] >= D_80119430_mgmode[MGMODE_MODE]) {
            D_8011B430_mgmode[D_8011B434_mgmode] = i;
            D_8011B434_mgmode++;
            if (!(GwPlayer[i].stat & 1)) {
                RepeatVibrator(GwPlayer[i].pad, 10, 0, 10);
            }
        }
    }
    if (D_8011B434_mgmode != 0) {
        HuAudFXPlay(0x24B);
    } else {
        HuAudFXPlay(0x24A);
    }
    for (i = 0; i < 31; i++) {
        alpha = sindf(i * 3.0f) * 255.0f;
        scale = sindf(i * 5.0f) * 2.0f;
        for (j = 0; j < count; j++) {
            func_8000BBFC_main(sprites[j], alpha);
            func_8000BE5C_main(sprites[j], scale, scale);
        }
        HuPrcVSleep();
    }
    return D_8011B434_mgmode != 0;
}

extern u8 D_80119430_mgmode[];

s32 func_80111B08_mgmode(void) {
    s16 i;

    func_80110420_mgmode(D_800CE298_main[2]);
    for (i = 0; i < D_8011B434_mgmode; i++) {
        if (D_800D03FC[D_8011B430_mgmode[i] + 1] + 1 >= D_80119430_mgmode[(&omobjlast)[4]]) {
            return 1;
        }
    }
    return 0;
}

void func_80111BB0_mgmode(void) {
    s16 i;
    s16 j;

    for (i = 0; i < 28; i++) {
        func_8000BE5C_main(D_8011B488_mgmode[i], 0.0f, 0.0f);
    }
    for (i = 0; i < 4; i++) {
        func_80116A78_mgmode(D_8011B480_mgmode, i + 5, 0);
    }
    for (j = 0; j < 6; j++) {
        for (i = 0; i < 4; i++) {
            func_80116A78_mgmode(D_8011B480_mgmode, i + 5, (1.0 - j / 5.0) * 255.0);
        }
        for (i = 0; i < 28; i++) {
            func_8000BE5C_main(D_8011B488_mgmode[i], 1.0 - j / 5.0, 1.0 - j / 5.0);
        }
        HuPrcVSleep();
    }
    for (j = 0; j < 6; j++) {
        for (i = 0; i < 4; i++) {
            func_80116A78_mgmode(D_8011B480_mgmode, i + 1, (1.0 - j / 5.0) * 255.0);
        }
        func_80116A78_mgmode(D_8011B480_mgmode, 0, (1.0 - j / 5.0) * 192.0);
        HuPrcVSleep();
    }
    func_801168E0_mgmode(D_8011B480_mgmode);
    for (i = 0; i < 28; i++) {
        func_8000C184_main(D_8011B488_mgmode[i]);
    }
    HuSprKill(D_8011B484_mgmode);
}

void func_80111ED8_mgmode(void) {
    s16 i;

    for (i = 0; i < 6; i++) {
        func_80116A48_mgmode(D_8011B450_mgmode, (s16)(D_800D4190_main.event + 4), 0.7f, (1.0f - i / 5.0f) * 0.7f);
        HuPrcVSleep();
    }
}

void func_80111F9C_mgmode(void) {
    s16 i;

    for (i = 0; i < 6; i++) {
        func_80116A48_mgmode(D_8011B450_mgmode, (s16)(((u16 *)&omobjlast)[4] + 1), 0.7f, (1.0f - i / 5.0f) * 0.7f);
        HuPrcVSleep();
    }
}

void func_80118888_mgmode(s16);
void func_801188A4_mgmode(s16);

void func_80112060_mgmode(s32 on) {
    s16 grp[4];
    s16 i;
    s16 j;
    s16 g;
    s16 k;

    for (i = 0; i < 4; i++) {
        grp[i] = D_800D1720_main[0x800 + i];
    }
    k = 0;
    for (g = 0; g < 4; g++) {
        for (i = 0; i < 4; i++) {
            if (g == grp[i]) {
                for (j = 0; j < D_8011B434_mgmode; j++) {
                    if (D_8011B430_mgmode[j] == i) {
                        break;
                    }
                }
                if (j != D_8011B434_mgmode) {
                    if (on) {
                        func_80118888_mgmode(k);
                    } else {
                        func_801188A4_mgmode(k);
                    }
                    grp[i] = -1;
                }
                k++;
            }
        }
    }
}
