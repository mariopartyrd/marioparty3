#include "common.h"
#include "game/window.h"

typedef struct MgModeGMes {
    /* 0x00 */ u8 mesNo;
    /* 0x01 */ u8 stat;
    /* 0x02 */ s8 unk02;
    /* 0x03 */ u8 unk03;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 len;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s16 strGId[16];
    /* 0x40 */ s16 strSprId[16];
} MgModeGMes; // GAMEMES from gamemes.c
extern MgModeGMes D_8011B810_mgmode;
void GMesSprKill(MgModeGMes *);

typedef struct MgModeMdlSlot {
    s32 mdl;
    u8 pad[0x20];
} MgModeMdlSlot; // sizeof 0x24
extern s16 D_8011B8A8_mgmode[];
extern MgModeMdlSlot D_8011A0C0_mgmode[];
extern u8 D_801194D0_mgmode[];
extern u8 D_801195B0_mgmode[];
extern u8 D_8011B4D0_mgmode[];
extern void *D_8011B954_mgmode;
extern f32 D_8011B888_mgmode;
extern s16 D_8011B620_mgmode;
extern s16 D_8011B622_mgmode;
extern s16 D_8011B624_mgmode;
extern s16 D_8011B788_mgmode;
extern s16 D_8011B78A_mgmode;
extern s16 D_8011B884_mgmode;
extern u8 D_8011B958_mgmode;
extern s8 D_80118EB1_mgmode;
extern s16 D_80118EB4_mgmode;
extern s32 D_801194CC_mgmode;
extern s16 D_8011B6A8_mgmode;
extern s16 D_8011B800_mgmode;
extern s16 D_8011B808_mgmode;
extern u16 D_800D5558_main[4];
s32 func_80017B6C_main(s16, s32, s32);
s32 func_8001D33C_main(s16, char *);
void func_8002367C_main(void *, void *);
void func_80017D24_main(void *, f32, f32, f32);
void func_80112CF4_mgmode(void);
void func_80112F98_mgmode(void);
void func_80113204_mgmode(void);
s32 func_801136EC_mgmode(void);
void func_80115848_mgmode(void);
void func_80115E4C_mgmode(void);
void func_8011611C_mgmode(void);
void func_8011667C_mgmode(void *);
void func_80116E24_mgmode(s32);
void func_80116ED4_mgmode(s32, s32, s32, s32);
void func_801181F4_mgmode(s32);
void func_8011822C_mgmode(void *);
void func_8011829C_mgmode(s32);
void func_801182A8_mgmode(s32);
void func_801182B4_mgmode(s32);
s16 func_80118678_mgmode(f32, f32, f32, f32);
s16 func_8005E0C0_main(s16);
s32 func_8005E1D8_main(s16, s16, s32);
void func_80061388_main(s16);
void func_80061A5C_main(s16, s16);

extern s32 D_801195D0_mgmode;

void func_801168E0_mgmode(s32);

extern s32 D_801194C0_mgmode;
void func_80115CDC_mgmode(s32, s16, s16, s16);

s32 func_80116794_mgmode(void *);
extern u8 D_8011A270_mgmode[];
void func_80115CAC_mgmode(s16);

extern void *D_8011B610_mgmode[3];

void func_801169C8_mgmode(s32, s16);

void func_80112200_mgmode(void) {
    s16 size[2];
    s32 mdl;
    s16 i;
    s16 choice;
    s16 flag;

    func_800604A8_main(size, 0x5800, 0x5813);
    D_8011B6A8_mgmode = func_80061188_main(-1, (320 - size[0]) / 2, 224 - size[1], size[0], size[1], 0);
    func_8005FE54_main(D_8011B6A8_mgmode, 1 << D_8011B808_mgmode);
    func_8005BE30_main(D_8011B6A8_mgmode, 10);
    func_80115E4C_mgmode();
    func_8011611C_mgmode();
    D_8011B954_mgmode = D_801194D0_mgmode;
    D_8011B888_mgmode = 2500.0f;
    D_8011B622_mgmode = GwPlayer[D_8011B800_mgmode].chr;
    D_8011A0C0_mgmode[0].mdl = func_80017BB8_main(D_8011B622_mgmode, 0xA1);
    D_8011A0C0_mgmode[1].mdl = func_80017BB8_main(D_8011B622_mgmode, 2);
    D_8011A0C0_mgmode[2].mdl = func_80017BB8_main(D_8011B622_mgmode, 0x33);
    D_8011A0C0_mgmode[3].mdl = func_80017BB8_main(D_8011B622_mgmode, 0x3A);
    D_8011A0C0_mgmode[4].mdl = func_80017BB8_main(D_8011B622_mgmode, 0x2F);
    D_8011A0C0_mgmode[5].mdl = func_80017BB8_main(D_8011B622_mgmode, 0x37);
    D_8011A0C0_mgmode[6].mdl = func_80017BB8_main(D_8011B622_mgmode, 0x9B);
    func_8011667C_mgmode(D_8011A0C0_mgmode - 8);
    func_8001C8A8_main(D_8011B8A8_mgmode[4], 2);
    func_8001C8A8_main(D_8011B8A8_mgmode[8], 2);
    D_8011B620_mgmode = func_80017790_main(D_8011B8A8_mgmode[8], 1, D_8011B622_mgmode, func_80017B6C_main(D_8011B622_mgmode, 1, 0));
    func_8001C514_main(D_8011B8A8_mgmode[8]);
    func_8001C258_main(D_8011B8A8_mgmode[18], 0x180, 0);
    func_8001C448_main(D_8011B8A8_mgmode[18]);
    func_8001C514_main(D_8011B8A8_mgmode[18]);
    Hu3DModelPosSet(D_8011B8A8_mgmode[18], -208.0f, 0.0f, -332.0f);
    func_8001C8A8_main(D_8011B8A8_mgmode[15], 2);
    D_8011B624_mgmode = func_80118678_mgmode(2.0f, 400.0f, -332.0f, 50.0f);
    mdl = func_8001D33C_main(D_8011B8A8_mgmode[0], "door");
    func_8002367C_main(D_8011B4D0_mgmode, (void *)(mdl + 0x58));
    if (omovlevtno == 3) {
        func_8001F304_main(D_8011B8A8_mgmode[4], D_8011B78A_mgmode);
        func_8001C814_main(D_8011B8A8_mgmode[4], 2, 2);
        func_80116E24_mgmode(0);
        WipeCreateIn(0xFF, 0);
        mdl = func_8001D33C_main(D_8011B8A8_mgmode[0], "door");
        RepeatVibrator(D_8011B808_mgmode, 5, 0, 5);
        HuAudFXPlay(0x2EB);
        for (i = 0; i < 19; i++) {
            HuPrcVSleep();
            func_8002367C_main((void *)(mdl + 0x58), D_8011B4D0_mgmode);
            func_80017D24_main((void *)(mdl + 0x58), 0.0f, i * 5, 0.0f);
        }
        func_80116ED4_mgmode(1, 10, 1, -1);
        HuPrcSleep(5);
        func_8002367C_main((void *)(mdl + 0x58), D_8011B4D0_mgmode);
        func_80116ED4_mgmode(2, 20, 1, -1);
        HuAudFXPlay(0x2A1);
    } else {
        D_8011B884_mgmode = 1;
        if (func_801136EC_mgmode() != 0) {
            func_80112F98_mgmode();
            func_80115848_mgmode();
        }
        func_80113204_mgmode();
        if (D_801194CC_mgmode != 0) {
            HuAudSeqPlay(0x4D);
        }
        func_8001F304_main(D_8011B8A8_mgmode[4], D_8011B78A_mgmode);
        func_8001C814_main(D_8011B8A8_mgmode[4], 2, 2);
        D_8011B884_mgmode = 0;
    }
    func_8011822C_mgmode(D_801195B0_mgmode);
    func_801181F4_mgmode(0);
    func_801182B4_mgmode(1);
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5800, -1, -1);
    func_80061388_main(D_8011B6A8_mgmode);
    while (1) {
        HuPrcVSleep();
        func_8011829C_mgmode(5);
        switch (D_8011B958_mgmode) {
            case 2:
                flag = 0;
                if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
                    HuAudFXPlay(2);
                    func_8001C624_main(D_8011B8A8_mgmode[4], D_8011B788_mgmode, 0, 8, 2);
                    func_801182B4_mgmode(0);
                    while (1) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5803, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5804, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) != 0) {
                            choice = -1;
                            break;
                        }
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5805, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        choice = func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0);
                        if (choice != -1) {
                            if (choice == 0) {
                                func_8005B43C_main(D_8011B6A8_mgmode, 0x5806, -1, -1);
                                while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                                    HuPrcVSleep();
                                }
                            }
                            break;
                        }
                    }
                    if (choice != -1) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5807, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        func_80112CF4_mgmode();
                    }
                    func_801182B4_mgmode(1);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5800, -1, -1);
                    func_80061388_main(D_8011B6A8_mgmode);
                } else if ((D_800C9520_main[D_8011B808_mgmode] & 0x200) || (D_800D5558_main[D_8011B808_mgmode] & 0x4000)) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_8011829C_mgmode(20);
                    func_801182A8_mgmode(1);
                    func_80116ED4_mgmode(3, 20, 1, -1);
                    flag = 1;
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x100) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_8011829C_mgmode(30);
                    func_801182A8_mgmode(1);
                    func_80116ED4_mgmode(5, 15, 0, -1);
                    func_80116ED4_mgmode(3, 15, 1, -1);
                    flag = 1;
                }
                if (flag) {
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5801, -1, -1);
                    func_80061388_main(D_8011B6A8_mgmode);
                }
                break;
            case 3:
                flag = 0;
                if (D_800D5558_main[D_8011B808_mgmode] & 0x8000) {
                    HuAudFXPlay(2);
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5802, -1, -1);
                    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                        HuPrcVSleep();
                    }
                    if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) != 0) {
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x5801, -1, -1);
                        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                            HuPrcVSleep();
                        }
                        break;
                    } else {
                        func_801182B4_mgmode(0);
                        func_80061A5C_main(D_8011B6A8_mgmode, 0);
                        HuPrcSleep(10);
                        mdl = func_8001D33C_main(D_8011B8A8_mgmode[0], "door");
                        RepeatVibrator(D_8011B808_mgmode, 5, 0, 5);
                        HuAudFXPlay(0x2EB);
                        for (i = 0; i < 19; i++) {
                            HuPrcVSleep();
                            func_8002367C_main((void *)(mdl + 0x58), D_8011B4D0_mgmode);
                            func_80017D24_main((void *)(mdl + 0x58), 0.0f, i * 5, 0.0f);
                        }
                        func_80116ED4_mgmode(4, 20, 1, -1);
                        D_80118EB1_mgmode = 1;
                        D_80118EB4_mgmode = 0x80;
                        HuAudSeqFadeOut(60);
                        while (1) {
                            HuPrcVSleep();
                        }
                    }
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x100) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_8011829C_mgmode(20);
                    func_801182A8_mgmode(0);
                    func_80116ED4_mgmode(2, 20, 1, -1);
                    flag = 1;
                } else if (D_800C9520_main[D_8011B808_mgmode] & 0x200) {
                    HuAudFXPlay(1);
                    func_80061A5C_main(D_8011B6A8_mgmode, 0);
                    func_8011829C_mgmode(30);
                    func_801182A8_mgmode(0);
                    func_80116ED4_mgmode(5, 15, 0, -1);
                    func_80116ED4_mgmode(2, 15, 1, -1);
                    flag = 1;
                }
                if (flag) {
                    func_8005B43C_main(D_8011B6A8_mgmode, 0x5800, -1, -1);
                    func_80061388_main(D_8011B6A8_mgmode);
                }
                break;
        }
        if (HmfModelData[D_8011B8A8_mgmode[4]].unk02 != D_8011B78A_mgmode && HmfModelData[D_8011B8A8_mgmode[4]].unk04 != D_8011B78A_mgmode) {
            func_8001C624_main(D_8011B8A8_mgmode[4], D_8011B78A_mgmode, 0, 8, 2);
        }
    }
}

extern s16 D_8011B8B0_mgmode[];
extern s16 D_8011B78C_mgmode;
void func_80115590_mgmode(void);

void func_80112CF4_mgmode(void) {
    s16 i;
    f32 t;
    f32 r;

    func_80061A5C_main(D_8011B6A8_mgmode, 0);
    func_8001C258_main(D_8011B8B0_mgmode[14], 4, 0);
    Hu3DModelScaleSet(D_8011B8B0_mgmode[14], 1.0f, 0.0f, 1.0f);
    func_80116ED4_mgmode(6, 20, 1, -1);
    r = 144.0f;
    Hu3DModelPosSet(D_8011B8B0_mgmode[0], -352.0f, 637.5f, -332.0f);
    func_8001C624_main(D_8011B8B0_mgmode[0], D_8011B78C_mgmode, 0, 10, 0);
    for (i = 0; i < 11; i++) {
        if (i < 6) {
            Hu3DModelScaleSet(D_8011B8B0_mgmode[14], 1.0f, sindf(i / 5.0f * 90.0f), 1.0f);
        }
        t = i / 10.0f * 90.0f;
        HmfModelData[D_8011B8B0_mgmode[0]].pos.x = sindf(t) * r + -352.0;
        HmfModelData[D_8011B8B0_mgmode[0]].pos.y = cosdf(t) * 200.0f + 63.75f;
        HmfModelData[D_8011B8B0_mgmode[0]].rot.y = cosdf(t) * 75.0f + 15.0f;
        HuPrcVSleep();
    }
    func_8001C624_main(D_8011B8B0_mgmode[0], D_8011B788_mgmode, 0, 8, 2);
    HuAudFXPlay(0x51A);
    func_80115590_mgmode();
    func_80112F98_mgmode();
    func_80115848_mgmode();
    func_80113204_mgmode();
}

extern s16 D_800D1F2C_main;
extern s32 D_800CE298_main;
extern s16 D_800CE29C_main;
extern s16 D_800D1FE0_main;
extern s16 D_800CB894_main;
void func_801134C0_mgmode(void);
void func_80115C5C_mgmode(s32);
extern s16 D_8011B95A_mgmode;
extern s16 D_8011B950_mgmode;
s16 func_801149F4_mgmode(void);
s16 func_80114C80_mgmode(void);

void func_80112F98_mgmode(void) {
    s16 i;

    D_800D1FE0_main = 10;
    D_800D1F2C_main = 0;
    func_801134C0_mgmode();
    func_80115C5C_mgmode(D_800D1FE0_main);
    HuPrcVSleep();
    func_801141EC_mgmode(1);
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5808, -1, -1);
    func_80061388_main(D_8011B6A8_mgmode);
    D_800CE29C_main = func_801149F4_mgmode();
    func_8005B6BC_main(D_8011B6A8_mgmode, D_800CE29C_main + 0x4700, 0);
    func_8005B43C_main(D_8011B6A8_mgmode, 0x580A, -1, -1);
    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
        HuPrcVSleep();
    }
    func_8005B43C_main(D_8011B6A8_mgmode, 0x580B, -1, -1);
    D_800CB894_main = -1;
    do {
        D_800CB894_main = func_80114C80_mgmode();
        if (D_800CB894_main < 0) {
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5813, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) == 0) {
                return;
            }
            func_8005B43C_main(D_8011B6A8_mgmode, 0x580B, -1, -1);
        }
    } while (D_800CB894_main < 0);
    D_800D1FE0_main -= D_800CB894_main;
    GwPlayer[0].gameCoin = D_800CB894_main;
    GwPlayer[0].group = 0;
    for (i = 1; i < 4; i++) {
        GwPlayer[i].group = 1;
    }
    _SetFlag(0xD);
    GwSystem.minigame_index = ((u8 *)&D_800CE298_main)[5] + 1;
    omOvlHisChg(0, 0x69, 5, 0x84);
    D_80118EB1_mgmode = 1;
    D_8011B95A_mgmode = 0x70;
    D_8011B950_mgmode = 0;
    D_80118EB4_mgmode = 2;
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern s16 D_8011B8B0_mgmode[];
extern s16 D_801194C4_mgmode;
extern s16 D_8011B78E_mgmode;
void func_80116024_mgmode(void);
void func_80115BE8_mgmode(void);
void func_80116D4C_mgmode(void);
void func_80114344_mgmode(void);
void func_80115E20_mgmode(void);

void func_80113204_mgmode(void) {
    s16 i;
    f32 t;
    f32 r;

    func_80061A5C_main(D_8011B6A8_mgmode, 0);
    func_80116024_mgmode();
    func_80115BE8_mgmode();
    func_80116D4C_mgmode();
    D_801194C4_mgmode = -1;
    func_80114344_mgmode();
    func_80115E20_mgmode();
    HuAudFXPlay(0x519);
    func_8001C624_main(D_8011B8B0_mgmode[0], D_8011B78E_mgmode, 0, 8, 0);
    r = 144.0f;
    for (i = 0; i < 9; i++) {
        if (i < 6) {
            Hu3DModelScaleSet(D_8011B8B0_mgmode[14], 1.0f, cosdf(i / 5.0f * 90.0f), 1.0f);
        }
        t = i / 8.0f * 90.0f;
        HmfModelData[D_8011B8B0_mgmode[0]].pos.x = cosdf(t) * r + -352.0;
        HmfModelData[D_8011B8B0_mgmode[0]].pos.y = sindf(t) * 100.0f + 63.75f;
        HmfModelData[D_8011B8B0_mgmode[0]].rot.y = -sindf(t) * 100.0f + 15.0f;
        HuPrcVSleep();
    }
    Hu3DModelPosSet(D_8011B8B0_mgmode[0], -436.0f, 0.0f, 92.0f);
    HmfModelData[D_8011B8B0_mgmode[0]].rot.y = 100.0f;
    func_8001C624_main(D_8011B8B0_mgmode[0], D_8011B788_mgmode, 0, 8, 0);
    func_80116ED4_mgmode(2, 20, 1, -1);
    func_8001C258_main(D_8011B8B0_mgmode[14], 4, 4);
}

extern u16 empstrline;
extern s16 D_801195BC_mgmode[];
extern u8 D_801195C4_mgmode[];
extern u8 D_801195C8_mgmode[];
#define MGQ_LIST ((s16 *)&empstrline + 4)

void func_801134C0_mgmode(void) {
    u8 cnt[4] = { 0, 0, 0, 0 };
    s16 i;
    s16 tries;
    s16 r;

    tries = 0;
    do {
        for (i = 0; i < 4; i++) {
            cnt[i] = 0;
        }
        r = (u8)(rand8() & 3);
        MGQ_LIST[0] = r;
        cnt[r]++;
        for (i = 1; i < 8; i++) {
            do {
                r = (u8)(rand8() & 3);
            } while (MGQ_LIST[i - 1] == r);
            cnt[r]++;
            if (D_801195C4_mgmode[r] < cnt[r]) {
                break;
            }
            MGQ_LIST[i] = r;
        }
        if (i == 8 && MGQ_LIST[0] != MGQ_LIST[7]) {
            break;
        }
        tries++;
    } while (tries < 100);
    if (tries == 100) {
        for (i = 0; i < 8; i++) {
            MGQ_LIST[i] = D_801195C8_mgmode[i];
        }
    }
    for (i = 0; i < 8; i++) {
        MGQ_LIST[i] = D_801195BC_mgmode[MGQ_LIST[i]];
    }
}

extern s16 D_800D1F2C_main;
extern s32 D_800CE298_main;
extern s32 D_800D1FDC_main;
extern s16 D_800CE29C_main;
#define MGQ_MG D_800CE29C_main
extern s16 D_800D1FE0_main;
extern s16 D_800CB894_main;
#define MGQ_COIN D_800D1FE0_main
extern u16 D_800A6D46_main[];
extern s16 D_8011B8B0_mgmode[];
extern s8 D_80118EB1_mgmode;
extern s16 D_80118EB4_mgmode;
extern s16 D_801194C4_mgmode;
extern s32 D_801194C8_mgmode;
extern s32 D_801194CC_mgmode;
extern s16 D_8011B6A8_mgmode;
extern s16 D_8011B790_mgmode;
extern s16 D_8011B79A_mgmode;
extern s16 D_8011B800_mgmode;
extern s16 D_8011B808_mgmode;
extern s16 D_8011B950_mgmode;
extern s16 D_8011B95A_mgmode;
extern u16 D_800D5558_main[4];
void func_8000BC48_main(u16, s32);
void func_8000BBD4_main(u16 spriteId, s16 x, s16 y);
void func_8000BCC8_main(u16, s32);
s32 func_80114048_mgmode(void);
void func_801141EC_mgmode(s32);
void func_80114404_mgmode(void);
void func_80114614_mgmode(s16);
void func_801146D8_mgmode(void);
s16 func_801149F4_mgmode(void);
s16 func_80114C80_mgmode(void);
void func_80114EBC_mgmode(void);
void func_80114FA0_mgmode(void);
void func_801152C0_mgmode(void);
void func_80115848_mgmode(void);
void func_80115C5C_mgmode(s32);
void func_80115E20_mgmode(void);
void func_80115E9C_mgmode(s32, s32, s32);
u16 func_80116B20_mgmode(void);
void func_80116C18_mgmode(s32);
void func_80116E24_mgmode(s32);
void func_80118CD8_mgmode(void);
void func_8001C258_main(s16 arg0, s32 arg1, s32 arg2);
void func_8001C624_main(s16, s16, s16, s16, s16);
s32 func_8004AC5C_main(s16 arg0, s16 arg1);
s32 func_8005B68C_main(s16);
void func_8005B6BC_main(s16 win_id, u32 arg1, s8 arg2);
s16 func_8005E0C0_main(s16);
s32 func_8005E1D8_main(s16, s16, s32);
void func_80061388_main(s16);
void func_80061A5C_main(s16, s16);

s32 func_801136EC_mgmode(void) {
    s16 first = 0;
    s16 i;
    s16 ret;

    D_800D1F2C_main++;
    D_800D1F2C_main %= 8;
    func_80116E24_mgmode(6);
    func_801141EC_mgmode(0);
    D_801194C4_mgmode = func_80116B20_mgmode();
    func_8000BCC8_main(D_801194C4_mgmode, 15);
    func_8000BC48_main(D_801194C4_mgmode, 0x5008);
    func_8000BBD4_main(D_801194C4_mgmode, 0xB8, 0x84);
    func_80116C18_mgmode(D_800A6D46_main[MGQ_MG * 10] & 0x7FF);
    func_80115E9C_mgmode(MGQ_MG + 0x4700, 0xB8, 0x3E);
    func_80115C5C_mgmode(MGQ_COIN);
    Hu3DModelPosSet(D_8011B8B0_mgmode[0], -208.0f, 63.75f, -332.0f);
    HmfModelData[D_8011B8B0_mgmode[0]].rot.y = 15.0f;
    func_8001C258_main(D_8011B8B0_mgmode[4], 4, 0);
    Hu3DModelPosSet(D_8011B8B0_mgmode[4], 2.0f, 0.0f, -332.0f);
    func_8001C258_main(D_8011B8B0_mgmode[13], 4, 0);
    Hu3DModelPosSet(D_8011B8B0_mgmode[13], 2.0f, 63.75f, -332.0f);
    WipeCreateIn(0xFF, 10);
    func_8001C258_main(D_8011B8B0_mgmode[14], 4, 0);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80114EBC_mgmode();
    func_8005B43C_main(D_8011B6A8_mgmode, 0x580C, -1, -1);
    func_80061388_main(D_8011B6A8_mgmode);
    func_80114404_mgmode();
    while (!(D_800D5558_main[D_8011B808_mgmode] & 0xC000)) {
        HuPrcVSleep();
    }
    if (MGQ_COIN <= 0) {
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5811, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B79A_mgmode, 0, 4, 0);
        func_8004AC5C_main(GwPlayer[0].chr + 0x26C, 0);
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5812, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        ret = func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0);
        func_80114614_mgmode(8);
        func_801146D8_mgmode();
        func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B790_mgmode, 0, 8, 2);
        if (ret == 0) {
            func_80115E20_mgmode();
            func_80061A5C_main(D_8011B6A8_mgmode, 0);
            return 1;
        }
    } else if (MGQ_COIN >= 1000) {
        omAddPrcObj(func_801152C0_mgmode, 0x3F00, 0x800, 0);
        func_8005B43C_main(D_8011B6A8_mgmode, 0x580D, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        while (D_801194C8_mgmode == 0) {
            HuPrcVSleep();
        }
        D_801194C8_mgmode = 0;
        if (_CheckFlag(0x1F) != 0) {
            func_8005B6BC_main(D_8011B6A8_mgmode, GwPlayer[D_8011B800_mgmode].chr + 0x1C00, 0);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5810, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
        } else {
            _SetFlag(0x1F);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x580E, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            func_80114FA0_mgmode();
            func_8005B43C_main(D_8011B6A8_mgmode, 0x580F, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            func_8005B6BC_main(D_8011B6A8_mgmode, GwPlayer[D_8011B800_mgmode].chr + 0x1C00, 0);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5810, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            func_80114614_mgmode(8);
            first = 1;
        }
        func_801146D8_mgmode();
        func_80115848_mgmode();
        HuAudSeqFadeOut(60);
        D_801194CC_mgmode = 1;
        if (first != 0) {
            func_80118CD8_mgmode();
            return 0;
        }
        return 0;
    } else {
        if (!(D_800D5558_main[D_8011B808_mgmode] & 0x4000) || (HuAudFXPlay(4), func_80114048_mgmode() == 0)) {
            func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B790_mgmode, 0, 10, 2);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5809, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            if (func_8005B68C_main(D_8011B6A8_mgmode) & 8) {
                func_80061388_main(D_8011B6A8_mgmode);
            }
            func_801146D8_mgmode();
            MGQ_MG = func_801149F4_mgmode();
            func_8005B6BC_main(D_8011B6A8_mgmode, MGQ_MG + 0x4700, 0);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x580A, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            if (func_8005B68C_main(D_8011B6A8_mgmode) & 8) {
                func_80061388_main(D_8011B6A8_mgmode);
            }
            if (!(D_800CC69C_main[D_8011B6A8_mgmode].unkA8 & 0x4000) || (HuAudFXPlay(4), func_80114048_mgmode() == 0)) {
                func_8005B43C_main(D_8011B6A8_mgmode, 0x580B, -1, -1);
                if (func_8005B68C_main(D_8011B6A8_mgmode) & 8) {
                    func_80061388_main(D_8011B6A8_mgmode);
                }
                D_800CB894_main = -1;
                do {
                    D_800CB894_main = func_80114C80_mgmode();
                    if (D_800CB894_main < 0) {
                        if (func_80114048_mgmode() != 0) {
                            goto cancel;
                        }
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x580B, -1, -1);
                        if (func_8005B68C_main(D_8011B6A8_mgmode) & 8) {
                            func_80061388_main(D_8011B6A8_mgmode);
                        }
                    }
                } while (D_800CB894_main < 0);
                MGQ_COIN -= D_800CB894_main;
                GwPlayer[0].gameCoin = D_800CB894_main;
                GwPlayer[0].group = 0;
                for (i = 1; i < 4; i++) {
                    GwPlayer[i].group = 1;
                }
                _SetFlag(0xD);
                GwSystem.minigame_index = ((u8 *)&D_800CE298_main)[5] + 1;
                omOvlHisChg(0, 0x69, 5, 0x84);
                D_80118EB1_mgmode = 1;
                D_8011B95A_mgmode = 0x70;
                D_8011B950_mgmode = 0;
                D_80118EB4_mgmode = 2;
                while (TRUE) {
                    HuPrcVSleep();
                }
            }
        }
    cancel:
        func_801146D8_mgmode();
        func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B790_mgmode, 0, 8, 2);
    }
    func_80115848_mgmode();
    return 0;
}

void func_8005F364_main(s16);
s32 func_80061188_main(s16 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u16 arg5);
void func_8005FE54_main(s16, s16);

s32 func_80114048_mgmode(void) {
    s16 size[2];
    s16 win;
    s16 ret;
    s32 res;

    res = 0;
    func_8005B43C_main(D_8011B6A8_mgmode, 0x5813, -1, -1);
    while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
        HuPrcVSleep();
    }
    if ((s16)func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0) == 0) {
        if (((s16 *)&D_800D1FDC_main)[2] < 11) {
            res = 1;
        } else {
            func_80061A5C_main(D_8011B6A8_mgmode, 0);
            func_80060394_main(1, size, 0x5814);
            win = func_80061188_main(-1, (320 - size[0]) / 2, 224 - size[1], size[0], size[1], 0);
            func_8005FE54_main(win, 1 << D_8011B808_mgmode);
            func_80061388_main(win);
            func_8005B43C_main(win, 0x5814, -1, -1);
            while (func_8005E0C0_main(win) != 0) {
                HuPrcVSleep();
            }
            ret = func_8005E1D8_main(win, 0, 0);
            func_80061A5C_main(win, 0);
            func_8005F364_main(win);
            if (ret == 0) {
                res = 1;
            }
        }
    }
    return res;
}

extern u8 D_8011A2C4_mgmode[];
void func_80116AEC_mgmode(s32, s16, u16);
void func_80116A48_mgmode(s32, s32, f32, f32);

void func_801141EC_mgmode(s32 anim) {
    s16 i;
    f32 t;
    f32 sy;
    f32 sx;

    if (D_801194C0_mgmode == -1) {
        D_801194C0_mgmode = func_80116794_mgmode(D_8011A2C4_mgmode);
        if (anim) {
            HuAudFXPlay(0x243);
            func_80116A48_mgmode(D_801194C0_mgmode, 0, 0.0f, 0.0f);
            HuPrcSleep(5);
            for (i = 0; i < 11; i++) {
                t = i / 10.0f;
                sx = sindf(t * 90.0f);
                sy = cosdf(t * 270.0f + 90.0f);
                if (sy < 0.0f) {
                    sy = -sy;
                }
                func_80116A48_mgmode(D_801194C0_mgmode, 0, sx, sy);
                HuPrcVSleep();
            }
        }
        func_80116AEC_mgmode(D_801194C0_mgmode, 0, 20);
    }
}

void func_80116A48_mgmode(s32, s32, f32, f32);

void func_80114344_mgmode(void) {
    f32 s;
    s16 i;

    HuAudFXPlay(0x244);
    for (i = 0; i < 11; i++) {
        s = cosdf(i / 10.0f * 90.0f);
        func_80116A48_mgmode(D_801194C0_mgmode, 0, s, s);
        HuPrcVSleep();
    }
    func_801168E0_mgmode(D_801194C0_mgmode);
    D_801194C0_mgmode = -1;
}

extern s16 D_8011B796_mgmode;
extern s16 D_8011B794_mgmode;
extern s16 D_8011B8B8_mgmode[];
void func_80114804_mgmode(s16, s16, s16);
void func_80115BB8_mgmode(s16);
void func_80115A9C_mgmode(s16, s16, s16);
void func_80116968_mgmode(s32, s32, s32, s32);
void func_801169A0_mgmode(s32, s32);

void func_80114404_mgmode(void) {
    s16 bet;
    s16 mult;
    s16 i;

    bet = D_800CB894_main;
    mult = GwPlayer[0].bonusCoin;
    func_801169A0_mgmode(D_801194C0_mgmode, 1);
    func_80116968_mgmode(D_801194C0_mgmode, 1, 0xB8, 0x2E);
    func_801169A0_mgmode(D_801194C0_mgmode, 2);
    func_80116968_mgmode(D_801194C0_mgmode, 2, 0xB8, 0x62);
    func_80115A9C_mgmode(0xB8, 0x7A, MGQ_COIN);
    func_80114804_mgmode(bet, 0, 0);
    func_80115BB8_mgmode(MGQ_COIN);
    func_80115CAC_mgmode(MGQ_COIN);
    HuPrcSleep(10);
    for (i = 0; i <= mult; i++) {
        func_80114804_mgmode(bet, i, bet * i);
        func_80115BB8_mgmode(MGQ_COIN + bet * i);
        func_80115CAC_mgmode(MGQ_COIN + bet * i);
        HuAudFXPlay(9);
        HuPrcSleep(2);
    }
    MGQ_COIN += mult * bet;
    if (mult == 0) {
        func_8001C624_main(D_8011B8B8_mgmode[0], D_8011B796_mgmode, 0, 8, 0);
        func_8004AC5C_main(GwPlayer[0].chr + 0x287, 0);
    } else {
        func_8001C624_main(D_8011B8B8_mgmode[0], D_8011B794_mgmode, 0, 8, 0);
        func_8004AC5C_main(GwPlayer[0].chr + 0x275, 0);
    }
    func_80114614_mgmode(8);
}

void func_80114614_mgmode(s16 i) {
    while (func_8001C7D0_main(D_8011B8A8_mgmode[i]) != -1.0f || HmfModelData[D_8011B8A8_mgmode[i]].unk40 < D_800CCF58_main[HmfModelData[D_8011B8A8_mgmode[i]].unk02].unk02) {
        HuPrcVSleep();
    }
}

void func_801146D8_mgmode(void) {
    s16 i;
    s16 j;
    f32 s;

    for (i = 0; i < 10; i++) {
        s = 1.0f - i / 10.0f;
        for (j = 1; j < 21; j++) {
            func_80116A48_mgmode(D_801194C0_mgmode, j, s, s);
        }
        HuPrcVSleep();
    }
    for (j = 1; j < 21; j++) {
        func_801169C8_mgmode(D_801194C0_mgmode, j);
        func_80116A48_mgmode(D_801194C0_mgmode, j, 1.0f, 1.0f);
    }
}

void func_80116AA8_mgmode(s32, s16, s16);

void func_80114804_mgmode(s16 a, s16 b, s16 c) {
    s16 i;

    if (c >= 10000) {
        c = 9999;
    }
    func_80115CDC_mgmode(D_801194C0_mgmode, 3, a, 3);
    for (i = 0; i < 3; i++) {
        func_80116968_mgmode(D_801194C0_mgmode, (s16)(i + 3), (s16)(i * 16 + 104), 70);
    }
    func_80115CDC_mgmode(D_801194C0_mgmode, 8, b, 2);
    for (i = 0; i < 2; i++) {
        func_80116968_mgmode(D_801194C0_mgmode, (s16)(i + 8), (s16)(i * 16 + 168), 70);
    }
    func_80115CDC_mgmode(D_801194C0_mgmode, 11, c, 4);
    for (i = 0; i < 4; i++) {
        func_80116968_mgmode(D_801194C0_mgmode, (s16)(i + 11), (s16)(i * 16 + 216), 70);
    }
    func_801169A0_mgmode(D_801194C0_mgmode, 7);
    func_80116968_mgmode(D_801194C0_mgmode, 7, 152, 70);
    func_801169A0_mgmode(D_801194C0_mgmode, 10);
    func_80116AA8_mgmode(D_801194C0_mgmode, 10, 3);
    func_80116968_mgmode(D_801194C0_mgmode, 10, 200, 70);
}

typedef struct MgModeTblEntry {
    s32 unk_00;
    u8 type;
    u8 unk_05;
    u16 flags;
    char unk_08[0xC];
} MgModeTblEntry;
extern MgModeTblEntry D_800A6D40_main[];
void func_8000BBFC_main(u16, s16);

s16 func_801149F4_mgmode(void) {
    s16 i;
    s16 r;
    s16 prev;
    s16 mg;

    if (D_801194C4_mgmode == -1) {
        D_801194C4_mgmode = func_80116B20_mgmode();
        func_8000BCC8_main(D_801194C4_mgmode, 15);
        func_8000BC48_main(D_801194C4_mgmode, 0x5008);
        func_8000BBD4_main(D_801194C4_mgmode, 0xB8, 0x84);
        for (i = 0; i < 10; i++) {
            func_8000BBFC_main(D_801194C4_mgmode, i / 10.0f * 255.0f);
            HuPrcVSleep();
        }
    }
    prev = -1;
    r = (u8)(rand8() & 3);
    func_80116C18_mgmode(D_800A6D40_main[D_801195BC_mgmode[r]].flags & 0x7FF);
    func_80115E9C_mgmode(D_801195BC_mgmode[r] + 0x4700, 0xB8, 0x3E);
    for (i = 0; i < 30; i++) {
        HuPrcVSleep();
        if (r == prev) {
            do {
                r = (u8)(rand8() & 3);
            } while (r == prev);
        }
        prev = r;
        func_80116024_mgmode();
        func_80116C18_mgmode(D_800A6D40_main[D_801195BC_mgmode[r]].flags & 0x7FF);
        func_80115E9C_mgmode(D_801195BC_mgmode[r] + 0x4700, 0xB8, 0x3E);
        HuAudFXPlay(0x104);
    }
    HuPrcVSleep();
    mg = (&empstrline)[4 + D_800D1F2C_main];
    func_80116024_mgmode();
    func_80116C18_mgmode(D_800A6D40_main[mg].flags & 0x7FF);
    func_80115E9C_mgmode(mg + 0x4700, 0xB8, 0x3E);
    HuPrcVSleep();
    HuAudFXPlay(0x105);
    return mg;
}

void func_80115BB8_mgmode(s16);
void func_80115A9C_mgmode(s16, s16, s16);

s16 func_80114C80_mgmode(void) {
    s16 n;
    s16 d;

    n = 0;
    func_80115A9C_mgmode(0xB8, 0x7E, 0);
    while (TRUE) {
        HuPrcVSleep();
        if ((D_800D5558_main[D_8011B808_mgmode] & 0x8000) && n != 0) {
            HuAudFXPlay(0x247);
            break;
        }
        if (D_800D5558_main[D_8011B808_mgmode] & 0x4000) {
            HuAudFXPlay(4);
            n = -1;
            break;
        }
        if (D_800D0590_main[D_8011B808_mgmode] & 0x200) {
            d = 10;
        } else if (D_800D0590_main[D_8011B808_mgmode] & 0x100) {
            d = -10;
        } else if (D_800D0590_main[D_8011B808_mgmode] & 0x800) {
            d = 1;
        } else if (D_800D0590_main[D_8011B808_mgmode] & 0x400) {
            d = -1;
        } else {
            d = 0;
        }
        if (d != 0) {
            HuAudFXPlay(0x246);
        }
        if ((n == MGQ_COIN || n == 100) && d > 0) {
            n = 0;
        } else if (n + d >= 100 || MGQ_COIN < n + d) {
            n = MGQ_COIN;
            if (n > 100) {
                n = 100;
            }
        } else if (n + d < 0) {
            n = MGQ_COIN;
            if (n > 100) {
                n = 100;
            }
        } else {
            n += d;
        }
        func_80115BB8_mgmode(n);
        func_80115CAC_mgmode(MGQ_COIN - n);
    }
    return n;
}

void func_80114EBC_mgmode(void) {
    s16 i;
    s16 a;

    for (i = 0; i < 10; i++) {
        a = (1.0f - i / 10.0f) * 255.0f;
        func_8000BBFC_main(D_801194C4_mgmode, a);
        func_801160A0_mgmode(a);
        HuPrcVSleep();
    }
    func_80116024_mgmode();
    func_80116D4C_mgmode();
    D_801194C4_mgmode = -1;
}

extern s16 D_8011B8B8_mgmode[];
extern s16 D_8011B794_mgmode;
extern s16 D_8011B79C_mgmode;
void func_80088800_main(f32 (*)[4], f32, f32, f32);

void func_80114FA0_mgmode(void) {
    s16 model;
    s16 eff;
    s16 i;
    f32 y;
    f32 scale;

    model = D_8011B8B8_mgmode[7];
    eff = func_8000CED8_main(0xB0004, 0x2A9);
    func_8001C8A8_main(eff, 2);
    func_8000D018_main(eff, 50.0f);
    func_8000CD00_main(eff, 2.0f, 20.0f, 0.0f);
    func_8001C624_main(D_8011B8B8_mgmode[0], D_8011B790_mgmode, 0, 8, 0);
    func_8001C258_main(model, 4, 0);
    Hu3DModelPosSet(model, 2.0f, 500.0f, -382.0f);
    func_8000CFA4_main(eff, 2.0f, 500.0f, -332.0f);
    Hu3DModelRotSet(model, 30.0f, 80.0f, 3.0f);
    func_80088800_main(HmfModelData[model].mtx, 0.0f, 0.0f, 20.0f);
    scale = 1.0f;
    HuAudFXPlay(0x249);
    for (i = 0; i < 51; i++) {
        y = (1.0f - sindf(i / 50.0f * 90.0f)) * 400.0f + 100.0f;
        HmfModelData[model].pos.y = y;
        func_8000CFA4_main(eff, 2.0f, y + 30.0f, -332.0f);
        if (i == 10) {
            func_8001C624_main(D_8011B8B8_mgmode[0], D_8011B79C_mgmode, 0, 8, 0);
        }
        if (i == 40) {
            func_8001C624_main(D_8011B8B8_mgmode[0], D_8011B794_mgmode, 0, 8, 0);
            RepeatVibrator(D_8011B808_mgmode, 20, 0, 20);
        }
        if (i >= 31) {
            scale -= 0.1f;
            if (scale < 0.0f) {
                scale = 0.0f;
            }
            Hu3DModelScaleSet(model, scale, scale, scale);
        }
        HuPrcVSleep();
    }
    func_8001C258_main(model, 4, 4);
    func_8000D044_main(eff);
}

extern s16 D_8011B61E_mgmode;
extern s16 D_8011B798_mgmode;
void func_80116260_mgmode(void);
void func_801162B4_mgmode(f32, f32);
void func_80118888_mgmode(s16);
void func_801188A4_mgmode(s16);

void func_801152C0_mgmode(void) {
    s16 i;

    D_801194C8_mgmode = 0;
    HuAudFXPlay(0x248);
    func_80116260_mgmode();
    HuSprAttrReset(D_8011B61E_mgmode, 0, 0x8000);
    for (i = 0; i < 31; i++) {
        if (i == 15) {
            func_80118888_mgmode(D_8011B624_mgmode);
        }
        if (i == 25) {
            func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B798_mgmode, 0, 8, 0);
            func_8004AC5C_main(GwPlayer[0].chr + 0x263, 0);
        }
        func_80055458_main(D_8011B61E_mgmode, 0, i / 30.0f * 220.0f);
        func_801162B4_mgmode(186.0f, sindf(i / 30.0f * 90.0f) * 10.0f);
        HuPrcVSleep();
    }
    func_80114614_mgmode(8);
    D_801194C8_mgmode = 1;
    while (D_801194C8_mgmode != 0) {
        HuPrcVSleep();
    }
    for (i = 0; i < 11; i++) {
        func_80055458_main(D_8011B61E_mgmode, 0, (1.0f - i / 30.0f) * 220.0f);
        HuPrcVSleep();
    }
    HuSprAttrSet(D_8011B61E_mgmode, 0, 0x8000);
    func_801188A4_mgmode(D_8011B624_mgmode);
    omDelPrcObj(NULL);
}

extern s16 D_8011B792_mgmode;
void func_80118624_mgmode(s16, s16);

void func_80115590_mgmode(void) {
    u16 shadow;
    s16 model;
    s16 i;
    f32 dx;
    f32 dz;
    f32 rot;
    f32 t;
    f32 ex;

    model = D_8011B8B8_mgmode[0];
    shadow = D_8011B8B8_mgmode[9];
    dx = 198.0f;
    dz = 210.0f;
    func_8001C258_main(model, 4, 0);
    func_8001C258_main(shadow, 4, 0);
    func_8001F304_main(model, D_8011B792_mgmode);
    func_8001C814_main(model, 2, 2);
    rot = atan2df(dx, dz) + 180.0f;
    Hu3DModelPosSet(model, 200.0f, 0.0f, -122.0f);
    Hu3DModelRotSet(model, 0.0f, rot, 0.0f);
    for (i = 0; i < 16; i++) {
        t = 1.0f - i / 15.0f;
        ex = 2.0f;
        Hu3DModelPosSet(model, dx * t + ex, 0.0f, dz * t + -332.0f);
        func_80118624_mgmode(shadow, model);
        if (i < 12 && i % 5 == 0) {
            func_8004AC5C_main(GwPlayer[0].chr + 0x29, 0);
        }
        HuPrcVSleep();
    }
    func_8001C624_main(model, D_8011B790_mgmode, 0, 8, 2);
    for (i = 0; i < 9; i++) {
        t = 1.0f - i / 8.0f;
        HmfModelData[model].rot.y = t * rot;
        HuPrcVSleep();
    }
}

extern s16 D_8011B792_mgmode;
void func_80118624_mgmode(s16, s16);

void func_80115848_mgmode(void) {
    u16 shadow;
    s16 model;
    s16 i;
    f32 dx;
    f32 dz;
    f32 rot;
    f32 t;
    f32 ex;

    model = D_8011B8B8_mgmode[0];
    shadow = D_8011B8B8_mgmode[9];
    dx = -198.0f;
    dz = -210.0f;
    func_8001C624_main(D_8011B8B8_mgmode[0], D_8011B792_mgmode, 0, 8, 2);
    rot = atan2df(dx, dz) + 180.0f;
    for (i = 0; i < 9; i++) {
        t = i / 8.0f;
        HmfModelData[model].rot.y = t * rot;
        HuPrcVSleep();
    }
    for (i = 0; i < 16; i++) {
        t = 1.0f - i / 15.0f;
        ex = 200.0f;
        Hu3DModelPosSet(model, dx * t + ex, 0.0f, dz * t + -122.0f);
        func_80118624_mgmode(shadow, model);
        if (i < 12 && i % 5 == 0) {
            func_8004AC5C_main(GwPlayer[0].chr + 0x29, 0);
        }
        HuPrcVSleep();
    }
    func_8001C258_main(model, 4, 4);
    func_8001C258_main(shadow, 4, 4);
}

void func_80115A9C_mgmode(s16 x, s16 y, s16 val) {
    s16 i;
    s16 x0;

    x0 = x - 40;
    func_80116968_mgmode(D_801194C0_mgmode, 15, x0, y);
    func_801169A0_mgmode(D_801194C0_mgmode, 15);
    func_80116968_mgmode(D_801194C0_mgmode, 16, (s16)(x - 24), y);
    func_801169A0_mgmode(D_801194C0_mgmode, 16);
    for (i = 0; i < 4; i++) {
        func_80116968_mgmode(D_801194C0_mgmode, (s16)(i + 17), (s16)(x0 + (s16)(i * 16 + 32)), y);
    }
    func_80115BB8_mgmode(val);
}

void func_80115BB8_mgmode(s16 arg0) {
    func_80115CDC_mgmode(D_801194C0_mgmode, 0x11, arg0, 4);
}

void func_80115BE8_mgmode(void) {
    s16 i;

    func_801169C8_mgmode(D_801194C0_mgmode, 15);
    func_801169C8_mgmode(D_801194C0_mgmode, 16);
    for (i = 0; i < 4; i++) {
        func_801169C8_mgmode(D_801194C0_mgmode, i + 17);
    }
}

void func_80115C5C_mgmode(s32 arg0) {
    if (D_801195D0_mgmode == -1) {
        D_801195D0_mgmode = func_80116794_mgmode(D_8011A270_mgmode);
        func_80115CAC_mgmode(arg0);
    }
}

void func_80115CAC_mgmode(s16 arg0) {
    func_80115CDC_mgmode(D_801195D0_mgmode, 2, arg0, 4);
}


void func_80115CDC_mgmode(s32 grp, s16 base, s16 val, s16 n) {
    char buf[8];
    s16 off;
    s16 i;
    s16 idx;

    if (val >= 10000) {
        val = 9999;
    }
    sprintf(buf, "%4d", val);
    off = 4 - n;
    for (i = 0; i < n; i++) {
        if ((u8)buf[off + i] < '0') {
            func_801169C8_mgmode(grp, base + i);
        } else {
            idx = base + i;
            func_801169A0_mgmode(grp, idx);
            func_80116AA8_mgmode(grp, idx, (u8)(buf[off + i] & 0xF));
        }
    }
}

void func_80115E20_mgmode(void) {
    func_801168E0_mgmode(D_801195D0_mgmode);
    D_801195D0_mgmode = -1;
}

void func_80115E4C_mgmode(void) {
    s16 i;

    for (i = 0; i < 16; i++) {
        D_8011B810_mgmode.strSprId[i] = D_8011B810_mgmode.strGId[i] = -1;
    }
}

extern u8 D_8011B510_mgmode[];
void func_8003A37C_main(MgModeGMes *, u8 *, s32, s32, s32);

void func_80115E9C_mgmode(s32 mes, s32 x, s32 y) {
    u8 *str;
    s16 len;
    s16 i;
    s16 n;

    str = func_800364DC_main((void *)mes);
    len = strlen(str);
    n = 0;
    for (i = 0; i <= len; i++) {
        if (str[i] >= '0') {
            D_8011B510_mgmode[n++] = str[i];
        }
    }
    D_8011B510_mgmode[n] = 0;
    func_800365E8_main(str);
    D_8011B810_mgmode.len = n;
    func_8003A37C_main(&D_8011B810_mgmode, D_8011B510_mgmode, 0, -1, -1);
    for (i = 0; i < D_8011B810_mgmode.len; i++) {
        HuSprPriSet(D_8011B810_mgmode.strGId[0], i + 1, 10);
        HuSprScaleSet(D_8011B810_mgmode.strGId[0], i + 1, 0.7f, 1.0f);
    }
    func_80054904_main(D_8011B810_mgmode.strGId[0], 0, x, y);
}

void func_80116024_mgmode(void) {
    s16 i;

    if (D_8011B810_mgmode.strGId[0] != -1) {
        GMesSprKill(&D_8011B810_mgmode);
        for (i = 0; i < 16; i++) {
            D_8011B810_mgmode.strSprId[i] = D_8011B810_mgmode.strGId[i] = -1;
        }
    }
}

void func_801160A0_mgmode(u16 attr) {
    s16 i;

    for (i = 0; i < D_8011B810_mgmode.len; i++) {
        func_80055458_main(D_8011B810_mgmode.strGId[0], i + 1, attr);
    }
}

extern s16 D_8011B61C_mgmode;
extern s16 D_8011B61E_mgmode;
void func_80116260_mgmode(void);
void *HuMemAllocTag(s32 size, s16 tag);
void HuMemFree(void *data);

void func_8011611C_mgmode(void) {
    HuSprite *spr;

    D_8011B61C_mgmode = func_8000B838_main(0x12003D);
    D_8011B61E_mgmode = HuSprGrpCreate(5, 0);
    func_80055024_main(D_8011B61E_mgmode, 0, D_8011B61C_mgmode, 0);
    HuSprAttrReset(D_8011B61E_mgmode, 0, 0xFFFF);
    HuSprAttrSet(D_8011B61E_mgmode, 0, 0x9008);
    func_80054904_main(D_8011B61E_mgmode, 0, 160, 120);
    HuSprPriSet(D_8011B61E_mgmode, 0, 15);
    HuSprScaleSet(D_8011B61E_mgmode, 0, 1.0f, 2.0f);
    spr = HuSprGet(D_8011B61E_mgmode, 0);
    HuMemFree(spr->unk_84->unk00->unk00);
    D_8011B610_mgmode[0] = HuMemAllocTag(0x4B00, 0x7918);
    D_8011B610_mgmode[1] = HuMemAllocTag(0x4B00, 0x7918);
    D_8011B610_mgmode[2] = HuMemAllocTag(0x4B00, 0x7918);
    spr->unk_84->unk00->unk00 = D_8011B610_mgmode[0];
    func_80116260_mgmode();
}

void func_80116260_mgmode(void) {
    memset(D_8011B610_mgmode[0], 0xFF, 0x4B00);
    memset(D_8011B610_mgmode[1], 0xFF, 0x4B00);
    memset(D_8011B610_mgmode[2], 0xFF, 0x4B00);
}

extern u8 D_800D2008_main;
#define PIX_SET(buf, row, x, v)                           \
    {                                                     \
        u8 *pp = &(buf)[((row) + (x)) / 2];               \
        u8 cc = *pp;                                      \
        *pp = ((x) & 1) ? (cc & 0xF0) : (cc & 0xF);       \
        cc = *pp;                                         \
        *pp = ((x) & 1) ? (cc | (v)) : (cc | ((v) << 4)); \
    }
#define PIXB(buf, i, x, v)                                \
    {                                                     \
        u8 *pp = &(buf)[(i) / 2];                         \
        u8 cc;                                            \
        *pp &= ((x) & 1) ? 0xF0 : 0xF;                    \
        cc = *pp;                                         \
        *pp = ((x) & 1) ? (cc | (v)) : (cc | ((v) << 4)); \
    }

void func_801162B4_mgmode(f32 cx, f32 ang) {
    u8 *p;
    u8 c;
    s16 y;
    s16 x;
    s16 l;
    s16 r;
    f32 s;
    f32 w;

    p = ((u8 *)D_8011B610_mgmode[D_800D2008_main]);
    s = sindf(ang);
    for (y = 0; y < 120; y++) {
        w = s * (y + 100);
        l = cx - w;
        r = cx + w;
        for (x = 0; x < 320; x++) {
            if (l < x && x < r) {
                c = *p;
                *p = (x & 1) ? (c & 0xF0) : (c & 0xF);
            } else {
                c = *p;
                *p = (x & 1) ? (c | 0xF) : (c | 0xF0);
            }
            p += x & 1;
        }
        PIXB(((u8 *)D_8011B610_mgmode[D_800D2008_main]), y * 320 + l - 1, l - 1, 0xA);
        PIXB(((u8 *)D_8011B610_mgmode[D_800D2008_main]), y * 320 + r + 1, r + 1, 0xA);
        PIX_SET(((u8 *)D_8011B610_mgmode[D_800D2008_main]), y * 320, l, 4);
        PIX_SET(((u8 *)D_8011B610_mgmode[D_800D2008_main]), y * 320, r, 4);
    }
    HuSprGet(D_8011B61E_mgmode, 0)->unk_84->unk00->unk00 = D_8011B610_mgmode[D_800D2008_main];
}
