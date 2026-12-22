#include "common.h"

void func_801059BC_swing_n_swipe(void);

extern u16 D_800D530C_main;

void func_801066BC_swing_n_swipe(omObjData *obj);

s32 func_8000B13C_main(s32);

void func_80106704_swing_n_swipe(void);

void func_80105CDC_swing_n_swipe(void);
s16 func_8010B840_swing_n_swipe(s32 file, u16 attr, u16 pri, s16 x, s16 y);
void func_80106764_swing_n_swipe(omObjData *obj);
void func_80107CEC_swing_n_swipe(omObjData *obj);
void func_8010A0E4_swing_n_swipe(omObjData *);
void func_8010B100_swing_n_swipe(omObjData *obj);
void func_80105EE0_swing_n_swipe(omObjData *);
extern omObjData *D_8010C140_swing_n_swipe;

void func_800E4E30_minigame(omObjData *);
extern s16 D_8010C144_swing_n_swipe;
extern s16 D_8010C168_swing_n_swipe;

void func_80106AD0_swing_n_swipe(void);
void func_80108158_swing_n_swipe(void);
void func_8010A3FC_swing_n_swipe(void);
extern s16 D_8010BD40_swing_n_swipe;
extern s16 D_8010BD42_swing_n_swipe;
extern s16 D_8010C13C_swing_n_swipe;
extern u16 D_8010C15E_swing_n_swipe;
extern u16 D_800A11D0_main[];
void func_800370D0_main(s16, s32);
void func_80106154_swing_n_swipe(omObjData *obj);
void func_80106290_swing_n_swipe(omObjData *obj);
void func_801064A4_swing_n_swipe(omObjData *obj);
void func_801092B4_swing_n_swipe(void);
void func_801099E8_swing_n_swipe(void);
void func_8010A994_swing_n_swipe(void);
void func_8010AA3C_swing_n_swipe(void);
extern s16 D_8010BD44_swing_n_swipe;
extern s16 D_8010BD46_swing_n_swipe;
extern s16 D_8010C146_swing_n_swipe;
extern s16 D_8010C148_swing_n_swipe;
extern s16 D_8010C154_swing_n_swipe;

void func_8010B23C_swing_n_swipe(omObjData *);
s16 func_8010B8EC_swing_n_swipe(s32 id);
extern u16 D_8010C1C0_swing_n_swipe[];
extern u16 D_8010C1CC_swing_n_swipe[];
extern s16 D_8010C1D0_swing_n_swipe[];

typedef struct SwingBallSlot {
    /* 0x00 */ s16 model;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 shadow;
    /* 0x06 */ s16 unk06;
} SwingBallSlot;
typedef struct SwingPost {
    /* 0x00 */ s16 model;
    /* 0x02 */ s16 unk02;
} SwingPost;
extern SwingPost D_8010C170_swing_n_swipe[];
extern SwingBallSlot D_8010C190_swing_n_swipe[];
s32 func_800E5690_minigame(omObjData *, u16);

typedef struct SwingSpr24 {
    /* 0x00 */ u16 model;
    /* 0x02 */ char unk02[0x22];
} SwingSpr24; // sizeof 0x24
extern SwingSpr24 *D_800CBB60_main;
extern u16 D_800A11D0_main[];
extern Vec D_8010BE58_swing_n_swipe[];
extern s32 D_8010BE94_swing_n_swipe[];
extern SwingPost D_8010C1B8_swing_n_swipe;
s16 SprModelRead(s32 arg0, s32 arg1, s32 arg2);
void func_800138EC_main(s16, s32, s32);
void func_8010B01C_swing_n_swipe(omObjData *obj);

extern s16 D_8010BDBC_swing_n_swipe[];

void func_801059A0_swing_n_swipe(void) {
    func_801059BC_swing_n_swipe();
}

typedef struct SwingIdTbl {
    s16 v[4];
} SwingIdTbl;
extern SwingIdTbl D_8010BEF0_swing_n_swipe;
s32 func_8000B638_main(void);
void func_80105C08_swing_n_swipe(omObjData *obj);
void func_8010673C_swing_n_swipe(omObjData *arg0);

void func_801059BC_swing_n_swipe(void) {
    SwingIdTbl tbl = D_8010BEF0_swing_n_swipe;
    s32 cam;
    s16 i;

    Hu3DAnimInit(0x40);
    func_800142A0_main(0x40);
    omInitObjMan(0x40, 0x40);
    func_8004A208_main();
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(cam, 30.0f, 80.0f, 8000.0f);
    CZoom = 1800.0f;
    CRot.x = -15.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 174.5f;
    Center.z = 150.0f;
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            break;
        }
    }
    D_8010C144_swing_n_swipe = (i < 4) ? tbl.v[i] : tbl.v[0];
    omAddObj(1000, 0, 0, -1, func_80105C08_swing_n_swipe);
    omAddObj(2000, 0, 0, -1, func_8010673C_swing_n_swipe);
}

void func_80105C08_swing_n_swipe(omObjData *obj) {
    func_80105CDC_swing_n_swipe();
    func_8010B840_swing_n_swipe(0x610000, 0x4000, 10, 160, 120);
    D_8010C140_swing_n_swipe = omAddObj(10, 20, 20, -1, func_80106764_swing_n_swipe);
    omAddObj(20, 20, 20, -1, func_80107CEC_swing_n_swipe);
    omAddObj(30, 20, 20, -1, func_8010A0E4_swing_n_swipe);
    omAddObj(40, 20, 20, -1, func_8010B100_swing_n_swipe);
    obj->func = func_80105EE0_swing_n_swipe;
}

typedef struct SwingCpuSpeed {
    s16 v[4];
} SwingCpuSpeed;
typedef struct SwingCpuAim {
    f32 v[4];
} SwingCpuAim;
extern u16 D_800A11DC_main[5];
extern SwingCpuSpeed D_8010BEF8_swing_n_swipe;
extern SwingCpuAim D_8010BF00_swing_n_swipe;
extern s16 D_8010C13C_swing_n_swipe;
extern s16 D_8010C160_swing_n_swipe;
extern s16 D_8010C162_swing_n_swipe;
extern s16 D_8010C164_swing_n_swipe;

void func_80105CDC_swing_n_swipe(void) {
    s16 odds[5];
    SwingCpuSpeed speed = D_8010BEF8_swing_n_swipe;
    SwingCpuAim aim = D_8010BF00_swing_n_swipe;
    s16 i;
    s16 roll;

    D_8010C13C_swing_n_swipe = 1;
    GwPlayer[D_8010C144_swing_n_swipe].bonusCoin = -1;
    if (!(GwPlayer[D_8010C144_swing_n_swipe].stat & 1)) {
        return;
    }
    odds[0] = D_800A11DC_main[0];
    for (i = 1; i < 5; i++) {
        odds[i] = odds[i - 1] + D_800A11DC_main[i];
    }
    roll = (u8)(rand8() % 100);
    for (i = 0; i < 5; i++) {
        if (roll < odds[i]) {
            break;
        }
    }
    if (i <= 0) {
        i = 0;
    }
    if (i >= 4) {
        i = 4;
    }
    D_8010C160_swing_n_swipe = i;
    D_8010C162_swing_n_swipe = speed.v[GwPlayer[D_8010C144_swing_n_swipe].cpu_difficulty];
    D_8010C164_swing_n_swipe = aim.v[GwPlayer[D_8010C144_swing_n_swipe].cpu_difficulty];
}

void func_80105EE0_swing_n_swipe(omObjData *obj) {
    switch (D_8010BD40_swing_n_swipe) {
        case 0:
            WipeCreateIn(0xFF, 16);
            D_8010BD40_swing_n_swipe++;
            break;
        case 1:
            obj->func = func_80106154_swing_n_swipe;
            D_8010BD40_swing_n_swipe++;
            break;
        case 2:
            if (++D_8010BD42_swing_n_swipe == 1) {
                GMesCreate(8);
            } else if (GMesStatGet() == 0) {
                D_8010BD42_swing_n_swipe = 0;
                D_8010BD40_swing_n_swipe++;
            }
            break;
        case 3:
            obj->func = func_80106290_swing_n_swipe;
            D_8010BD40_swing_n_swipe++;
            break;
        case 4:
            if (++D_8010BD42_swing_n_swipe == 1) {
                GMesCreate(0x13);
                HuAudSeqFadeOut(120);
            } else if (GMesStatGet() == 0) {
                D_8010BD42_swing_n_swipe = 0;
                D_8010BD40_swing_n_swipe++;
            }
            break;
        case 5:
            obj->func = func_801064A4_swing_n_swipe;
            D_8010BD40_swing_n_swipe++;
            break;
        case 6:
            if (++D_8010BD42_swing_n_swipe == 1) {
                switch (D_8010C13C_swing_n_swipe) {
                    case 0:
                        HuAudSeqPlay(0x68);
                        func_800370D0_main(GMesCreate(0x24), 120);
                        GwPlayer[D_8010C144_swing_n_swipe].bonusCoin = D_800A11D0_main[(s16)D_8010C15E_swing_n_swipe];
                        break;
                    case 1:
                        HuAudSeqPlay(0x6B);
                        func_800370D0_main(GMesCreate(0x1D), 120);
                        GwPlayer[D_8010C144_swing_n_swipe].bonusCoin = -1;
                        break;
                }
            } else if (D_8010BD42_swing_n_swipe >= 135) {
                D_8010BD42_swing_n_swipe = 0;
                D_8010BD40_swing_n_swipe++;
            }
            break;
        case 7:
            obj->func = func_801066BC_swing_n_swipe;
            break;
    }
    func_801092B4_swing_n_swipe();
    func_801099E8_swing_n_swipe();
    func_8010A994_swing_n_swipe();
    func_8010AA3C_swing_n_swipe();
}

void func_80106154_swing_n_swipe(omObjData *obj) {
    switch (D_8010BD44_swing_n_swipe) {
        case 0:
            if (WipeStatGet() == 1) {
                return;
            }
            HuAudSeqPlay(0x44);
            D_8010BD44_swing_n_swipe++;
            break;
        case 1:
            D_8010C154_swing_n_swipe = 1;
            if (D_8010BD46_swing_n_swipe++ >= 30) {
                D_8010BD46_swing_n_swipe = 0;
                D_8010BD44_swing_n_swipe++;
            }
            break;
        case 2:
            D_8010C148_swing_n_swipe = 1;
            D_8010BD44_swing_n_swipe++;
            break;
        case 3:
            if (D_8010BD46_swing_n_swipe++ >= 60) {
                D_8010BD46_swing_n_swipe = 0;
                D_8010BD44_swing_n_swipe++;
            }
            break;
        case 4:
            D_8010C146_swing_n_swipe = 1;
            D_8010BD44_swing_n_swipe++;
            break;
        case 5:
            if (D_8010C146_swing_n_swipe == 0) {
                obj->func = func_80105EE0_swing_n_swipe;
            }
            break;
    }
    func_80106AD0_swing_n_swipe();
    func_80108158_swing_n_swipe();
    func_8010A3FC_swing_n_swipe();
}

extern s16 D_8010BD48_swing_n_swipe;
extern s16 D_8010C14A_swing_n_swipe[5];
extern s16 D_8010C156_swing_n_swipe;
extern s16 D_8010C15A_swing_n_swipe;
void func_801072D0_swing_n_swipe(void);
void func_8010897C_swing_n_swipe(void);
void func_801092B4_swing_n_swipe(void);
void func_801099E8_swing_n_swipe(void);
void func_8010A780_swing_n_swipe(void);

void func_80106290_swing_n_swipe(omObjData *obj) {
    s16 i;

    D_8010BD48_swing_n_swipe--;
    if (D_8010BD48_swing_n_swipe == 300) {
        D_8010C148_swing_n_swipe = 2;
        GMesCreate(0x1A, 10, 160, 56);
    } else if (D_8010BD48_swing_n_swipe >= 0) {
        func_8003F578_main((D_8010BD48_swing_n_swipe + 29) / 30);
        func_801072D0_swing_n_swipe();
        func_8010897C_swing_n_swipe();
    } else {
        D_8010C13C_swing_n_swipe = 1;
        func_8003F5C0_main();
        D_8010C156_swing_n_swipe = 1;
        D_8010C15A_swing_n_swipe = 1;
        D_8010C146_swing_n_swipe = 0;
        D_8010C148_swing_n_swipe = 0;
        HmfModelData[D_8010C140_swing_n_swipe->model[0]].unk06 = 0xFF;
        func_800E5690_minigame(D_8010C140_swing_n_swipe, 0);
        for (i = 0; i < 5; i++) {
            D_8010C14A_swing_n_swipe[i] = 0;
        }
        obj->func = func_80105EE0_swing_n_swipe;
    }
    if (D_8010C13C_swing_n_swipe == 0) {
        D_8010C13C_swing_n_swipe = 0;
        func_8003F5C0_main();
        D_8010C156_swing_n_swipe = 1;
        D_8010C146_swing_n_swipe = 0;
        D_8010C148_swing_n_swipe = 4;
        for (i = 0; i < 5; i++) {
            D_8010C14A_swing_n_swipe[i] = 0;
        }
        obj->func = func_80105EE0_swing_n_swipe;
    }
    func_801092B4_swing_n_swipe();
    func_801099E8_swing_n_swipe();
    func_8010A780_swing_n_swipe();
}

extern s32 D_800A178C_main[][6];
extern s16 D_8010BD4A_swing_n_swipe;
extern s16 D_8010BD4C_swing_n_swipe;
void func_8010AA3C_swing_n_swipe(void);

void func_801064A4_swing_n_swipe(omObjData *obj) {
    s16 i;

    switch (D_8010BD4A_swing_n_swipe) {
        case 0:
            if (D_8010C13C_swing_n_swipe == 0) {
                D_8010C154_swing_n_swipe = 4;
            } else if (D_8010C13C_swing_n_swipe == 1) {
                D_8010C146_swing_n_swipe = 3;
                D_8010C148_swing_n_swipe = 3;
            }
            D_8010BD4A_swing_n_swipe++;
            break;
        case 1:
            if (D_8010BD4C_swing_n_swipe++ >= 90) {
                D_8010BD4A_swing_n_swipe++;
            }
            break;
        case 2:
            if (D_8010C13C_swing_n_swipe == 0) {
                func_800E5690_minigame(D_8010C140_swing_n_swipe, 6);
                func_80045ED0_main(D_800A178C_main[GwPlayer[D_8010C144_swing_n_swipe].chr][0] | 0x35);
            } else if (D_8010C13C_swing_n_swipe == 1) {
                HuAudFXPlay(0x4F6);
                func_800E5690_minigame(D_8010C140_swing_n_swipe, 7);
                func_80045ED0_main(D_800A178C_main[GwPlayer[D_8010C144_swing_n_swipe].chr][0] | 0x38);
                for (i = 0; i < 5; i++) {
                    D_8010C14A_swing_n_swipe[i] = 4;
                }
            }
            obj->func = func_80105EE0_swing_n_swipe;
            break;
    }
    func_80106AD0_swing_n_swipe();
    func_801092B4_swing_n_swipe();
    func_801099E8_swing_n_swipe();
    func_8010AA3C_swing_n_swipe();
}

void func_801066BC_swing_n_swipe(omObjData *obj) {
    WipeCreateOut(0, 16);
    HuAudSeqFadeOut(30);
    func_8004AB0C_main(30);
    obj->func = (void *)func_80106704_swing_n_swipe;
}

void func_80106704_swing_n_swipe(void) {
    if (WipeStatGet() != 1) {
        osViBlack(0U);
        omOvlReturnEx(1);
    }
}

void func_8010673C_swing_n_swipe(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        arg0->func = func_801066BC_swing_n_swipe;
    }
}

extern u16 D_8010C166_swing_n_swipe;
void func_8001EF6C_main(s16, s16, char *);
void func_801069CC_swing_n_swipe(omObjData *obj);

void func_80106764_swing_n_swipe(omObjData *obj) {
    s32 chr;
    u16 m;
    s32 m0;
    s32 m1;

    func_800E18D8_minigame();
    chr = GwPlayer[D_8010C144_swing_n_swipe].chr;
    m0 = D_800A178C_main[chr][0];
    m1 = D_800A178C_main[chr][1];
    func_800E1BA8_minigame(obj, m0, m1, (u16)D_8010C144_swing_n_swipe, 0x2B9, 0x2B9);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 0x18), 1, 0);
    func_800E5A00_minigame(obj, 3, func_80017BB8_main(chr, 4), 0, 0);
    func_800E5A00_minigame(obj, 5, func_80017BB8_main(chr, 0x91), 0, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 0x35), 0, 0);
    func_800E5A00_minigame(obj, 7, func_80017BB8_main(chr, 0x38), 0, 0);
    func_800E5690_minigame(obj, 4);
    omSetTra(obj, 0.0f, 0.0f, 1500.0f);
    obj->model[1] = func_8000B108_main(9, 0x2B9);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], 1.5f, 1.0f, 1.5f);
    D_8010C166_swing_n_swipe = m = func_8000B108_main(0x610002, 0x2B9);
    func_8001C258_main(m, 0x4000, 0x4000);
    func_8001EF6C_main(D_8010C166_swing_n_swipe, obj->model[0], "item_hook");
    obj->func = func_801069CC_swing_n_swipe;
}

void func_801069CC_swing_n_swipe(omObjData *obj) {
    f32 scale = 1.5f - obj->trans.y * 0.003f;

    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], scale, 1.0f, scale);
    if (D_8010C168_swing_n_swipe == 1 && HmfModelData[obj->model[0]].unk40 == 0.0f) {
        CharFXPlay(0x1F, GwPlayer[D_8010C144_swing_n_swipe].chr);
    }
    func_800E4E30_minigame(obj);
}

void func_8001EED8_main(s16, s16, s32);

s16 func_8010B920_swing_n_swipe(void);
extern s16 D_8010BD4E_swing_n_swipe;
extern s16 D_8010BD50_swing_n_swipe;
extern s16 D_8010BD52_swing_n_swipe;
extern s16 D_8010BD54_swing_n_swipe;
extern f32 D_8010BD58_swing_n_swipe;
extern f32 D_8010C090_swing_n_swipe;
extern f32 D_8010C094_swing_n_swipe;
extern Vec D_8010C098_swing_n_swipe;
f32 atan2df(f32, f32);

void func_80106AD0_swing_n_swipe(void) {
    omObjData *obj = D_8010C140_swing_n_swipe;

    if (D_8010C146_swing_n_swipe == 0) {
        D_8010BD52_swing_n_swipe = 0;
        D_8010BD50_swing_n_swipe = 0;
        D_8010BD4E_swing_n_swipe = 0;
    }
    if (D_8010C146_swing_n_swipe == 1) {
        switch (D_8010BD4E_swing_n_swipe) {
            case 0:
                obj->trans.z = 1500.0f;
                obj->rot.y = 180.0f;
                func_8001EED8_main(obj->model[0], obj->motion[4], 0);
                func_800E5690_minigame(obj, 1);
                D_8010BD4E_swing_n_swipe++;
                break;
            case 1:
                D_8010C168_swing_n_swipe = 1;
                obj->trans.z -= 13.5f;
                if (obj->trans.z <= 550.0f) {
                    obj->trans.z = 550.0f;
                    D_8010BD4E_swing_n_swipe++;
                }
                break;
            case 2:
                obj->rot.y -= 13.5f;
                if (obj->rot.y <= 0.0f) {
                    obj->rot.y = 0.0f;
                    D_8010BD4E_swing_n_swipe++;
                }
                break;
            case 3:
                D_8010C168_swing_n_swipe = 0;
                func_8001EED8_main(obj->model[0], obj->motion[4], 0);
                func_800E5690_minigame(obj, 0);
                D_8010BD4E_swing_n_swipe++;
                break;
            case 4:
                if (D_8010BD50_swing_n_swipe++ >= 10) {
                    D_8010BD50_swing_n_swipe = 0;
                    D_8010BD4E_swing_n_swipe++;
                }
                break;
            case 5:
            case 8:
                HuAudFXPlay(0x4F8);
                func_8001EED8_main(obj->model[0], obj->motion[5], 0);
                func_800E5690_minigame(obj, 5);
                D_8010BD4E_swing_n_swipe++;
                break;
            case 6:
            case 9:
                if (D_8010BD50_swing_n_swipe++ >= 10) {
                    D_8010BD50_swing_n_swipe = 0;
                    D_8010BD4E_swing_n_swipe++;
                }
                break;
            case 7:
            case 10:
                if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 == HmfModelData[obj->model[0]].unk40) {
                    D_8010BD4E_swing_n_swipe++;
                }
                break;
            case 11:
                func_8001EED8_main(obj->model[0], obj->motion[4], 0);
                func_800E5690_minigame(obj, 0);
                D_8010BD50_swing_n_swipe = 0;
                D_8010BD4E_swing_n_swipe = 0;
                D_8010C146_swing_n_swipe = 0;
                break;
        }
    }
    if (D_8010C146_swing_n_swipe == 3) {
        switch (D_8010BD4E_swing_n_swipe) {
            case 0:
                D_8010C098_swing_n_swipe.x = obj->trans.x;
                D_8010C098_swing_n_swipe.z = obj->trans.z;
                D_8010BD52_swing_n_swipe = 1;
                D_8010BD58_swing_n_swipe = -1.47f;
                HmfModelData[obj->model[0]].unk06 = 0xFF;
                func_800E5690_minigame(obj, 1);
                D_8010BD4E_swing_n_swipe++;
                break;
            case 1:
                if (D_8010BD54_swing_n_swipe == 0) {
                    D_8010C168_swing_n_swipe = 1;
                    if (func_8010B920_swing_n_swipe() == 1) {
                        D_8010BD54_swing_n_swipe = 1;
                        func_800E5690_minigame(obj, 3);
                        CharFXPlay(0x3A, GwPlayer[D_8010C144_swing_n_swipe].chr);
                        D_8010C168_swing_n_swipe = 0;
                        return;
                    }
                }
                if (D_8010BD54_swing_n_swipe == 1) {
                    obj->trans.y += D_8010BD58_swing_n_swipe * D_8010BD58_swing_n_swipe * ((D_8010BD58_swing_n_swipe >= 0.0f) ? -17.0f : 17.0f);
                    if (D_8010BD58_swing_n_swipe >= 1.7f) {
                        D_8010BD58_swing_n_swipe = 1.7f;
                    } else {
                        D_8010BD58_swing_n_swipe += 0.11f;
                    }
                    if (D_8010BD58_swing_n_swipe >= 0.0f && obj->trans.y < 0.0f) {
                        obj->trans.y = 0.0f;
                        D_8010BD58_swing_n_swipe = -1.47f;
                        D_8010C168_swing_n_swipe = 1;
                        D_8010BD54_swing_n_swipe = 0;
                        CharFXPlay(0x31, GwPlayer[D_8010C144_swing_n_swipe].chr);
                        func_800E5690_minigame(obj, 1);
                    }
                }
                D_8010C090_swing_n_swipe = obj->trans.x;
                D_8010C094_swing_n_swipe = obj->trans.z;
                obj->trans.x = D_8010C098_swing_n_swipe.x - sindf(D_8010BD52_swing_n_swipe * 1.5f) * D_8010C098_swing_n_swipe.x;
                obj->trans.z = D_8010C098_swing_n_swipe.z - sindf(D_8010BD52_swing_n_swipe * 1.5f) * (D_8010C098_swing_n_swipe.z - 400.0f);
                obj->rot.y = -atan2df(D_8010C094_swing_n_swipe - obj->trans.z, D_8010C090_swing_n_swipe - obj->trans.x) + 270.0f;
                if (sindf(D_8010BD52_swing_n_swipe++ * 1.5f) == 1.0f || (obj->trans.x == 0.0f && obj->trans.z == 350.0f)) {
                    D_8010BD4E_swing_n_swipe++;
                }
                break;
            case 2:
                if (obj->rot.y >= 360.0f) {
                    obj->rot.y -= 360.0f;
                }
                if (obj->rot.y < 0.0f) {
                    obj->rot.y += 360.0f;
                }
                if (obj->rot.y >= 180.0f) {
                    obj->rot.y += 15.0f;
                    if (obj->rot.y >= 360.0f) {
                        obj->rot.y = 0.0f;
                        D_8010BD4E_swing_n_swipe++;
                    }
                } else if (obj->rot.y > 0.0f) {
                    obj->rot.y -= 15.0f;
                    if (obj->rot.y <= 0.0f) {
                        obj->rot.y = 0.0f;
                        D_8010BD4E_swing_n_swipe++;
                    }
                } else if (obj->rot.y == 0.0f) {
                    D_8010BD4E_swing_n_swipe++;
                }
                break;
            case 3:
                D_8010C168_swing_n_swipe = 0;
                func_800E5690_minigame(obj, 0);
                D_8010BD4E_swing_n_swipe++;
                break;
        }
    }
}

typedef struct SnsVec2 {
    f32 x;
    f32 y;
} SnsVec2;
extern f32 D_8010BD30_swing_n_swipe;
extern f32 D_8010BD34_swing_n_swipe;
extern f32 D_8010BD38_swing_n_swipe;
extern f32 D_8010BD3C_swing_n_swipe;
extern u16 D_8010C15E_swing_n_swipe;
extern s16 D_8010BD5C_swing_n_swipe;
extern f32 D_8010BD60_swing_n_swipe;
extern s16 D_8010BD64_swing_n_swipe;
extern SnsVec2 D_8010BD68_swing_n_swipe[];
extern s16 D_8010BDB8_swing_n_swipe;
extern s16 D_8010BDBA_swing_n_swipe;
extern f32 D_8010C0A4_swing_n_swipe;
extern f32 D_8010C0A8_swing_n_swipe;
extern f32 D_8010C0AC_swing_n_swipe;
extern f32 D_8010C0B0_swing_n_swipe;
extern f32 D_8010C0B4_swing_n_swipe;
extern f32 D_8010C0B8_swing_n_swipe;
extern f32 D_8010C0BC_swing_n_swipe;
extern s16 D_8010C15C_swing_n_swipe;
extern u16 D_800D5558_main[];

void func_801072D0_swing_n_swipe(void) {
    omObjData *obj;
    f32 dx;
    f32 dy;
    s16 i;
    s16 pad;
    s16 idx;

    obj = D_8010C140_swing_n_swipe;
    dy = 0.0f;
    dx = 0.0f;
    i = 0;
    if (!(GwPlayer[D_8010C144_swing_n_swipe].stat & 1)) {
        pad = GwPlayer[D_8010C144_swing_n_swipe].pad;
        if (D_800D5558_main[pad] & 0x8000) {
            if (D_8010BD5C_swing_n_swipe == 0) {
                D_8010BD5C_swing_n_swipe = 1;
                for (i = 0; i < 10; i++) {
                    D_8010BD68_swing_n_swipe[i].x = D_8010BD68_swing_n_swipe[i].y = 0.0f;
                }
                func_8001EED8_main(obj->model[0], obj->motion[5], 0);
                func_800E5690_minigame(obj, 5);
            }
        }
        if (D_8010BD5C_swing_n_swipe == 0) {
            D_8010BD68_swing_n_swipe[D_8010BDB8_swing_n_swipe].x = D_800CBB6E_main[pad];
            D_8010BD68_swing_n_swipe[D_8010BDB8_swing_n_swipe++].y = D_800D20A1_main[pad];
            for (i = 0; i < 10; i++) {
                dx += D_8010BD68_swing_n_swipe[i].x;
                dy += D_8010BD68_swing_n_swipe[i].y;
            }
            dx /= 100.0f;
            dy /= 100.0f;
        }
    } else {
        if (D_8010BD5C_swing_n_swipe == 0) {
            D_8010C0A4_swing_n_swipe = cosdf(obj->rot.y - 90.0f) * 100.0f + obj->trans.x;
            D_8010C0A8_swing_n_swipe = obj->trans.z - sindf(obj->rot.y - 90.0f) * 100.0f;
            idx = D_8010C170_swing_n_swipe[D_8010C160_swing_n_swipe].model;
            D_8010C0AC_swing_n_swipe = D_8010C0A4_swing_n_swipe - HmfModelData[idx].pos.x;
            D_8010C0B0_swing_n_swipe = D_8010C0A8_swing_n_swipe - HmfModelData[idx].pos.z;
            if (HuSqrtf(D_8010C0AC_swing_n_swipe * D_8010C0AC_swing_n_swipe + D_8010C0B0_swing_n_swipe * D_8010C0B0_swing_n_swipe) <= 100.0f) {
                D_8010BD5C_swing_n_swipe = 1;
                for (i = 0; i < 10; i++) {
                    D_8010BD68_swing_n_swipe[i].x = D_8010BD68_swing_n_swipe[i].y = 0.0f;
                }
                func_8001EED8_main(obj->model[0], obj->motion[5], 0);
                func_800E5690_minigame(obj, 5);
            }
        }
        if (D_8010C162_swing_n_swipe <= D_8010BD60_swing_n_swipe++ && D_8010BD5C_swing_n_swipe == 0) {
            D_8010BD60_swing_n_swipe = 0.0f;
            D_8010C0B4_swing_n_swipe = obj->trans.x - HmfModelData[D_8010C170_swing_n_swipe[D_8010C160_swing_n_swipe].model].pos.x;
            D_8010C0B8_swing_n_swipe = obj->trans.z - HmfModelData[D_8010C170_swing_n_swipe[D_8010C160_swing_n_swipe].model].pos.z;
            D_8010C0BC_swing_n_swipe = -atan2df(D_8010C0B4_swing_n_swipe, -D_8010C0B8_swing_n_swipe) + 270.0f;
        }
        i = 0;
        D_8010BD68_swing_n_swipe[D_8010BDB8_swing_n_swipe].x = (s16)D_8010C164_swing_n_swipe / 2 * cosdf(D_8010C0BC_swing_n_swipe);
        D_8010BD68_swing_n_swipe[D_8010BDB8_swing_n_swipe++].y = (s16)D_8010C164_swing_n_swipe / 2 * sindf(D_8010C0BC_swing_n_swipe);
        for (; i < 10; i++) {
            dx += D_8010BD68_swing_n_swipe[i].x;
            dy += D_8010BD68_swing_n_swipe[i].y;
        }
        dx /= 10.0f;
        dy /= 10.0f;
    }
    if (D_8010BDB8_swing_n_swipe >= 10) {
        D_8010BDB8_swing_n_swipe = 0;
    }
    if (D_8010BD5C_swing_n_swipe == 1) {
        if (D_8010BDBA_swing_n_swipe == 0) {
            HuAudFXPlay(0x4F8);
            D_8010BDBA_swing_n_swipe = 1;
        }
        if (D_8010BD64_swing_n_swipe >= 7 && HmfModelData[obj->model[0]].unk40 == 16.0f) {
            D_8010BD64_swing_n_swipe = 0;
            D_8010C0A4_swing_n_swipe = cosdf(obj->rot.y - 90.0f) * 100.0f + obj->trans.x;
            D_8010C0A8_swing_n_swipe = obj->trans.z - sindf(obj->rot.y - 90.0f) * 100.0f;
            for (i = 0; i < 5; i++) {
                idx = D_8010C170_swing_n_swipe[i].model;
                D_8010C0AC_swing_n_swipe = D_8010C0A4_swing_n_swipe - HmfModelData[idx].pos.x;
                D_8010C0B0_swing_n_swipe = D_8010C0A8_swing_n_swipe - HmfModelData[idx].pos.z;
                if (HuSqrtf(D_8010C0AC_swing_n_swipe * D_8010C0AC_swing_n_swipe + D_8010C0B0_swing_n_swipe * D_8010C0B0_swing_n_swipe) <= 125.0f) {
                    D_8010C15E_swing_n_swipe = i;
                    D_8010C148_swing_n_swipe = 5;
                    D_8010C154_swing_n_swipe = 3;
                    D_8010C15C_swing_n_swipe = 1;
                    D_8010C13C_swing_n_swipe = 0;
                    omVibrate(D_8010C144_swing_n_swipe, 2, 2, 20);
                    HuAudFXPlay(0x4F4);
                    HuAudFXPlay(0x4F5);
                    break;
                }
            }
        } else {
            D_8010BD64_swing_n_swipe++;
        }
        if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 == HmfModelData[obj->model[0]].unk40 && D_8010BD64_swing_n_swipe >= 7) {
            D_8010BD5C_swing_n_swipe = 0;
            D_8010BD64_swing_n_swipe = 0;
            D_8010BDBA_swing_n_swipe = 0;
        }
    } else if (D_8010BD5C_swing_n_swipe == 0) {
        obj->trans.x = dx + obj->trans.x;
        obj->trans.z = obj->trans.z - dy;
        if (func_8010B920_swing_n_swipe() == 1) {
            obj->trans.x = obj->trans.x - dx;
            obj->trans.z = dy + obj->trans.z;
        }
        if (obj->trans.z > D_8010BD3C_swing_n_swipe) {
            obj->trans.z = D_8010BD3C_swing_n_swipe;
        } else if (obj->trans.z < D_8010BD34_swing_n_swipe) {
            obj->trans.z = D_8010BD34_swing_n_swipe;
        }
        if (obj->trans.x > D_8010BD38_swing_n_swipe) {
            obj->trans.x = D_8010BD38_swing_n_swipe;
        } else if (obj->trans.x < D_8010BD30_swing_n_swipe) {
            obj->trans.x = D_8010BD30_swing_n_swipe;
        }
    }
    if ((dx != 0.0f) | (dy != 0.0f)) {
        if (D_8010BD5C_swing_n_swipe == 0) {
            if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
                CharFXPlay(0x1F, GwPlayer[D_8010C144_swing_n_swipe].chr);
            }
            func_8001EED8_main(obj->model[0], obj->motion[4], 0);
            func_800E5690_minigame(obj, 1);
            obj->rot.y = -atan2df(-dx, -dy);
        }
    } else if (D_8010BD5C_swing_n_swipe == 0) {
        func_8001EED8_main(obj->model[0], obj->motion[4], 0);
        func_800E5690_minigame(obj, 0);
    }
}

extern s16 D_8010C184_swing_n_swipe[5];
void func_80107F00_swing_n_swipe(omObjData *);

void func_80107CEC_swing_n_swipe(omObjData *obj) {
    s16 i;

    D_8010C170_swing_n_swipe[0].model = func_8000B108_main(0xA0109, 0x2B9);
    D_8010C170_swing_n_swipe[0].unk02 = func_8000B108_main(9, 0x2B9);
    for (i = 1; i < 5; i++) {
        D_8010C170_swing_n_swipe[i].model = Hu3DModelLink(D_8010C170_swing_n_swipe[0].model);
        D_8010C170_swing_n_swipe[i].unk02 = Hu3DModelLink(D_8010C170_swing_n_swipe[0].unk02);
    }
    for (i = 0; i < 5; i++) {
        func_8001C8A8_main(D_8010C170_swing_n_swipe[i].model, 0);
        Hu3DModelScaleSet(D_8010C170_swing_n_swipe[i].unk02, 1.5f, 1.0f, 1.5f);
        func_8001C8A8_main(D_8010C170_swing_n_swipe[i].unk02, 0);
    }
    D_8010C184_swing_n_swipe[0] = func_8010B8EC_swing_n_swipe(0xA0102);
    D_8010C184_swing_n_swipe[1] = func_8010B8EC_swing_n_swipe(0xA0103);
    D_8010C184_swing_n_swipe[2] = func_8010B8EC_swing_n_swipe(0xA010A);
    D_8010C184_swing_n_swipe[3] = func_8010B8EC_swing_n_swipe(0xA010B);
    D_8010C184_swing_n_swipe[4] = func_8010B8EC_swing_n_swipe(0xA010C);
    for (i = 0; i < 5; i++) {
        func_8001C624_main(D_8010C170_swing_n_swipe[i].model, HmfModelData[D_8010C184_swing_n_swipe[0]].unk02, 0, 30, 2);
    }
    D_8010C148_swing_n_swipe = 0;
    obj->func = func_80107F00_swing_n_swipe;
}

void func_80107F00_swing_n_swipe(omObjData *obj) {
    s16 i;
    f32 scale;

    for (i = 0; i < 5; i++) {
        if (D_8010BDBC_swing_n_swipe[i] != D_8010C14A_swing_n_swipe[i]) {
            switch (D_8010BDBC_swing_n_swipe[i] = D_8010C14A_swing_n_swipe[i]) {
                case 0:
                case 1:
                case 3:
                case 4:
                    func_8001C624_main(D_8010C170_swing_n_swipe[i].model, HmfModelData[D_8010C184_swing_n_swipe[D_8010BDBC_swing_n_swipe[i]]].unk02, 0, 30, 2);
                    break;
                case 2:
                    func_8001C5B4_main(D_8010C170_swing_n_swipe[i].model, D_8010C184_swing_n_swipe[D_8010BDBC_swing_n_swipe[i]]);
                    break;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        scale = 1.5f - HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.y * 0.00375f;
        if (scale <= 0.0f) {
            scale = 0.0f;
        }
        Hu3DModelPosSet(D_8010C170_swing_n_swipe[i].unk02, HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.x, 0.0f, HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.z);
        Hu3DModelScaleSet(D_8010C170_swing_n_swipe[i].unk02, scale, 1.0f, scale);
    }
}

typedef struct SnsVec5 {
    Vec v[5];
} SnsVec5;
extern s16 D_8010BDC8_swing_n_swipe[];
extern s16 D_8010BDD4_swing_n_swipe[];

void func_80108158_swing_n_swipe(void) {
    SnsVec5 start = {
        {
            { -575.0f, 0.0f, 600.0f },
            { -625.0f, 0.0f, 800.0f },
            { -675.0f, 0.0f, 1000.0f },
            { 625.0f, 0.0f, 800.0f },
            { 675.0f, 0.0f, 1000.0f },
        },
    };
    SnsVec5 end = {
        {
            { 0.0f, 0.0f, -250.0f },
            { -190.0f, 0.0f, -50.0f },
            { -370.0f, 0.0f, 200.0f },
            { 190.0f, 0.0f, -50.0f },
            { 370.0f, 0.0f, 200.0f },
        },
    };
    f32 x;
    f32 z;
    s16 i;
    s16 model;
    s16 model2;
    s16 model3;

    if (D_8010C148_swing_n_swipe == 1) {
        for (i = 0; i < 5; i++) {
            model = (u16)D_8010C170_swing_n_swipe[i].model;
            model2 = (u16)D_8010C170_swing_n_swipe[i].unk02;
            model3 = (u16)D_8010C190_swing_n_swipe[i].model;
            switch (D_8010BDC8_swing_n_swipe[i]) {
                case 0:
                    Hu3DModelPosSet(model, start.v[i].x, 0.0f, start.v[i].z);
                    Hu3DModelPosSet(model2, HmfModelData[model].pos.x, 0.0f, HmfModelData[model].pos.z);
                    D_8010C14A_swing_n_swipe[i] = 1;
                    func_8001C8A8_main(model, 1);
                    func_8001C8A8_main(model2, 1);
                    D_8010BDC8_swing_n_swipe[i]++;
                    break;
                case 1:
                    x = HmfModelData[model].pos.x;
                    z = HmfModelData[model].pos.z;
                    if (i < 3) {
                        HmfModelData[model].pos.x += 2.5f;
                    } else {
                        HmfModelData[model].pos.x -= 2.5f;
                    }
                    HmfModelData[model].pos.z -= 10.0f;
                    HmfModelData[model].rot.y = -atan2df(z - HmfModelData[model].pos.z, x - HmfModelData[model].pos.x) + 270.0f;
                    if (end.v[i].z >= HmfModelData[model].pos.z) {
                        HmfModelData[model].pos.z = end.v[i].z;
                        D_8010BDC8_swing_n_swipe[i]++;
                    }
                    break;
                case 2:
                    if (i < 3) {
                        HmfModelData[model].rot.y -= 6.75f;
                        if (HmfModelData[model].rot.y <= 90.0f) {
                            HmfModelData[model].rot.y = 90.0f;
                            D_8010BDC8_swing_n_swipe[i]++;
                        }
                    } else {
                        HmfModelData[model].rot.y += 6.75f;
                        if (HmfModelData[model].rot.y >= 270.0f) {
                            HmfModelData[model].rot.y = 270.0f;
                            D_8010BDC8_swing_n_swipe[i]++;
                        }
                    }
                    break;
                case 3:
                    x = HmfModelData[model].pos.x;
                    z = HmfModelData[model].pos.z;
                    if (i < 3) {
                        HmfModelData[model].pos.x += 10.0f;
                    } else {
                        HmfModelData[model].pos.x -= 10.0f;
                    }
                    HmfModelData[model].rot.y = -atan2df(z - HmfModelData[model].pos.z, x - HmfModelData[model].pos.x) + 270.0f;
                    if (i < 3) {
                        if (end.v[i].x <= HmfModelData[model].pos.x) {
                            HmfModelData[model].pos.x = end.v[i].x;
                            D_8010BDC8_swing_n_swipe[i]++;
                        }
                    } else {
                        if (end.v[i].x >= HmfModelData[model].pos.x) {
                            HmfModelData[model].pos.x = end.v[i].x;
                            D_8010BDC8_swing_n_swipe[i]++;
                        }
                    }
                    break;
                case 4:
                    if (i < 3) {
                        HmfModelData[model].rot.y -= 6.75f;
                        if (HmfModelData[model].rot.y <= 0.0f) {
                            HmfModelData[model].rot.y = 0.0f;
                            D_8010C14A_swing_n_swipe[i] = 2;
                            D_8010BDC8_swing_n_swipe[i]++;
                        }
                    } else {
                        HmfModelData[model].rot.y += 6.75f;
                        if (HmfModelData[model].rot.y >= 360.0f) {
                            HmfModelData[model].rot.y = 0.0f;
                            D_8010C14A_swing_n_swipe[i] = 2;
                            D_8010BDC8_swing_n_swipe[i]++;
                        }
                    }
                    break;
                case 5:
                    HmfModelData[model3].pos.y = (1.0f - cosdf(D_8010BDD4_swing_n_swipe[i] * 4.5f)) * 140.0f;
                    if (D_8010BDD4_swing_n_swipe[i] > 10.0f) {
                        HmfModelData[model3].pos.z = end.v[i].z + 100.0f - sindf((D_8010BDD4_swing_n_swipe[i] - 10.0f) * 9.0f) * 50.0f;
                    }
                    if (sindf(D_8010BDD4_swing_n_swipe[i]++ * 4.5f) == 1.0f) {
                        D_8010BDD4_swing_n_swipe[i] = 0;
                        D_8010BDC8_swing_n_swipe[i]++;
                    }
                    break;
                case 6:
                    if (i == 0) {
                        D_8010C148_swing_n_swipe = 0;
                        D_8010C154_swing_n_swipe = 2;
                    }
                    break;
            }
        }
    }
}

typedef struct SnsSwing {
    /* 0x0 */ u16 angle;
    /* 0x2 */ s16 dir;
    /* 0x4 */ s16 unk4[3];
} SnsSwing;
extern s16 D_8010BDE0_swing_n_swipe[];
s16 func_8010BA40_swing_n_swipe(s16 index);
s16 func_8010BB88_swing_n_swipe(s16 index);
extern SnsVec2 D_8010BDEC_swing_n_swipe[];

void func_8010897C_swing_n_swipe(void) {
    SnsSwing work[5];
    SnsSwing *p;
    f32 x;
    f32 z;
    f32 dx;
    f32 dz;
    s16 i;
    s16 model;

    if (D_8010C148_swing_n_swipe == 2) {
        for (i = 0; i < 5; i++) {
            model = (u16)D_8010C170_swing_n_swipe[i].model;
            switch (D_8010BDE0_swing_n_swipe[i]) {
                case 0:
                    D_8010C14A_swing_n_swipe[i] = 3;
                    work[i].angle = (s16)((u8)(rand8() % 180) + 90.0f) % 360;
                    work[i].dir = rand8() & 1;
                    D_8010BDE0_swing_n_swipe[i]++;
                    break;
                case 1:
                    if (work[i].dir == 0) {
                        HmfModelData[model].rot.y += 10.0f;
                        if ((u8)(rand8() % 10) == 0) {
                            if (HmfModelData[model].rot.y <= 360.0f) {
                                HmfModelData[model].rot.y -= 360.0f;
                            }
                            D_8010BDE0_swing_n_swipe[i]++;
                        }
                    } else {
                        HmfModelData[model].rot.y -= 10.0f;
                        if ((u8)(rand8() % 10) == 0) {
                            if (HmfModelData[model].rot.y < 0.0f) {
                                do {
                                    HmfModelData[model].rot.y += 360.0f;
                                } while (0);
                            }
                            D_8010BDE0_swing_n_swipe[i]++;
                        }
                    }
                    D_8010BDEC_swing_n_swipe[i].x = D_8010BDEC_swing_n_swipe[i].y = 0.0f;
                    break;
                case 2:
                    x = HmfModelData[model].pos.x;
                    z = HmfModelData[model].pos.z;
                    dx = cosdf(HmfModelData[model].rot.y + 270.0f) * 10.0f;
                    dz = sindf(HmfModelData[model].rot.y + 270.0f) * 10.0f;
                    HmfModelData[model].pos.x = dx + HmfModelData[model].pos.x;
                    HmfModelData[model].pos.z -= dz;
                    HmfModelData[model].rot.y = -atan2df(z - HmfModelData[model].pos.z, x - HmfModelData[model].pos.x) + 270.0f;
                    if (func_8010BA40_swing_n_swipe(i) == 1 || func_8010BB88_swing_n_swipe(i) == 1) {
                        HmfModelData[model].pos.x -= dx;
                        HmfModelData[model].pos.z = dz + HmfModelData[model].pos.z;
                        D_8010BDE0_swing_n_swipe[i]++;
                        work[i].angle = (s16)((u8)(rand8() % 180) + 90.0f);
                    } else if (HmfModelData[model].pos.x > D_8010BD38_swing_n_swipe) {
                        HmfModelData[model].pos.x = D_8010BD38_swing_n_swipe;
                        D_8010BDE0_swing_n_swipe[i]++;
                        work[i].angle = 270;
                    } else if (HmfModelData[model].pos.x < D_8010BD30_swing_n_swipe) {
                        HmfModelData[model].pos.x = D_8010BD30_swing_n_swipe;
                        D_8010BDE0_swing_n_swipe[i]++;
                        work[i].angle = 90;
                    } else if (HmfModelData[model].pos.z > D_8010BD3C_swing_n_swipe) {
                        HmfModelData[model].pos.z = D_8010BD3C_swing_n_swipe;
                        D_8010BDE0_swing_n_swipe[i]++;
                        work[i].angle = 0;
                    } else if (HmfModelData[model].pos.z < D_8010BD34_swing_n_swipe) {
                        HmfModelData[model].pos.z = D_8010BD34_swing_n_swipe;
                        D_8010BDE0_swing_n_swipe[i]++;
                        work[i].angle = 180;
                    }
                    break;
                case 3:
                    p = &work[i];
                    p->angle = (s16)p->angle % 360;
                    p->dir = rand8() & 1;
                    D_8010BDE0_swing_n_swipe[i] = 1;
                    break;
            }
        }
    }
    for (i = 0; i < 5; i++) {
        model = (u16)D_8010C170_swing_n_swipe[i].model;
        if (D_8010BDE0_swing_n_swipe[i] == 2) {
            if (D_8010BDEC_swing_n_swipe[i].y < 0.0f) {
                HmfModelData[model].rot.y += 3.0f;
                D_8010BDEC_swing_n_swipe[i].y += 1.0f;
            } else if (D_8010BDEC_swing_n_swipe[i].y > 0.0f) {
                HmfModelData[model].rot.y -= 3.0f;
                D_8010BDEC_swing_n_swipe[i].y -= 1.0f;
            } else {
                D_8010BDEC_swing_n_swipe[i].y = (u8)(rand8() % 80) - 40;
            }
        }
    }
}

extern s16 D_8010BE14_swing_n_swipe[];
extern s16 D_8010BE20_swing_n_swipe[];
extern f32 D_8010BE2C_swing_n_swipe;
extern f32 D_8010BE30_swing_n_swipe;
extern Vec D_8010C0C0_swing_n_swipe[];
void func_8001C92C_main(s16, f32);

void func_801092B4_swing_n_swipe(void) {
    omObjData *obj = D_8010C140_swing_n_swipe;
    f32 x;
    f32 z;
    s16 i;
    s16 model;
    s16 model2;

    if (D_8010C148_swing_n_swipe == 4) {
        for (i = 0; i < 5; i++) {
            if (i != (s16)D_8010C15E_swing_n_swipe) {
                model = (u16)D_8010C170_swing_n_swipe[i].model;
                model2 = (u16)D_8010C170_swing_n_swipe[i].unk02;
                switch (D_8010BE14_swing_n_swipe[i]) {
                    case 0:
                        D_8010C0C0_swing_n_swipe[i].x = HmfModelData[model].pos.x;
                        D_8010C0C0_swing_n_swipe[i].y = HmfModelData[model].pos.y;
                        D_8010C14A_swing_n_swipe[i] = 1;
                        func_8001C92C_main(model, 2.0f);
                        D_8010BE20_swing_n_swipe[i] = 1;
                        D_8010BE14_swing_n_swipe[i]++;
                        break;
                    case 1:
                        x = HmfModelData[model].pos.x;
                        z = HmfModelData[model].pos.z;
                        if (obj->trans.x <= HmfModelData[model].pos.x) {
                            HmfModelData[model].pos.x += 10.0f;
                        } else {
                            HmfModelData[model].pos.x -= 10.0f;
                        }
                        HmfModelData[model].pos.z += 27.0f;
                        HmfModelData[model].rot.y = -atan2df(z - HmfModelData[model].pos.z, x - HmfModelData[model].pos.x) + 270.0f;
                        if (HmfModelData[model].pos.x <= -1200.0f) {
                            D_8010BE14_swing_n_swipe[i]++;
                        }
                        break;
                    case 2:
                        func_8001C8A8_main(model, 0);
                        func_8001C8A8_main(model2, 0);
                        D_8010BE14_swing_n_swipe[i]++;
                        break;
                }
            }
        }
    }
    if (D_8010C148_swing_n_swipe == 4 || D_8010C148_swing_n_swipe == 5) {
        for (i = 0; i < 5; i++) {
            if (i == (s16)D_8010C15E_swing_n_swipe) {
                model = (u16)D_8010C170_swing_n_swipe[i].model;
                model2 = (u16)D_8010C170_swing_n_swipe[i].unk02;
                switch (D_8010BE14_swing_n_swipe[i]) {
                    case 0:
                        D_8010BE30_swing_n_swipe = D_8010C140_swing_n_swipe->rot.y + 270.0f;
                        D_8010BE2C_swing_n_swipe = -2.0f;
                        HmfModelData[model].rot.y = D_8010BE30_swing_n_swipe;
                        D_8010C14A_swing_n_swipe[i] = 3;
                        D_8010BE14_swing_n_swipe[i]++;
                        break;
                    case 1:
                        HmfModelData[model].pos.x -= cosdf(D_8010BE30_swing_n_swipe + 270.0f) * 100.0f;
                        HmfModelData[model].pos.z += sindf(D_8010BE30_swing_n_swipe + 270.0f) * 100.0f;
                        HmfModelData[model].pos.y += D_8010BE2C_swing_n_swipe * D_8010BE2C_swing_n_swipe * ((D_8010BE2C_swing_n_swipe <= 0.0f) ? 17.5f : -17.5f);
                        if (HmfModelData[model].pos.z <= -4000.0f && HmfModelData[model].scale.x > 0.0f) {
                            HmfModelData[model].scale.x = HmfModelData[model].scale.y = HmfModelData[model].scale.z -= 0.025f;
                        }
                        if (D_8010BE2C_swing_n_swipe <= 0.0f) {
                            D_8010BE2C_swing_n_swipe += 0.11f;
                        } else {
                            D_8010BE2C_swing_n_swipe = 0.0f;
                        }
                        if (sindf(D_8010BE20_swing_n_swipe[i] * 3.0f) != 1.0f) {
                            HmfModelData[model].rot.x = 0.0f - sindf(D_8010BE20_swing_n_swipe[i]++ * 3.0f) * 90.0f;
                        } else {
                            HmfModelData[model].rot.x = -90.0f;
                        }
                        if (HmfModelData[model].pos.x >= 5000.0f || HmfModelData[model].pos.x <= -5000.0f || HmfModelData[model].pos.z >= 5000.0f || HmfModelData[model].pos.z <= -6000.0f) {
                            D_8010BE14_swing_n_swipe[i]++;
                        }
                        break;
                    case 2:
                        func_8001C8A8_main(model, 0);
                        func_8001C8A8_main(model2, 0);
                        D_8010BE14_swing_n_swipe[i]++;
                        break;
                }
                break;
            }
        }
    }
}

extern const SnsVec5 D_8010C034_swing_n_swipe;
extern s16 D_8010BE34_swing_n_swipe[];
extern s16 D_8010BE40_swing_n_swipe[];
extern s16 D_8010BE4C_swing_n_swipe[];
extern Vec D_8010C100_swing_n_swipe[];

void func_801099E8_swing_n_swipe(void) {
    SnsVec5 end = D_8010C034_swing_n_swipe;
    f32 x;
    f32 z;
    s16 i;
    s16 j;
    s16 rank;
    s16 model;

    rank = 0;
    if (D_8010BE34_swing_n_swipe[0] == 0) {
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 5; j++) {
                if (i != j) {
                    if (HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.x > HmfModelData[D_8010C170_swing_n_swipe[j].model].pos.x) {
                        rank++;
                    }
                }
            }
            D_8010BE4C_swing_n_swipe[i] = rank;
            rank = 0;
        }
        for (i = 0; i < 5; i++) {
            for (j = 0; j < 5; j++) {
                if (i != j && D_8010BE4C_swing_n_swipe[i] == D_8010BE4C_swing_n_swipe[j]) {
                    D_8010BE4C_swing_n_swipe[j]++;
                    i = 0;
                    break;
                }
            }
        }
    }
    if (D_8010C148_swing_n_swipe == 3) {
        for (i = 0; i < 5; i++) {
            model = (u16)D_8010C170_swing_n_swipe[i].model;
            switch (D_8010BE34_swing_n_swipe[i]) {
                case 0:
                    D_8010C100_swing_n_swipe[i].x = HmfModelData[model].pos.x;
                    D_8010C100_swing_n_swipe[i].z = HmfModelData[model].pos.z;
                    D_8010C14A_swing_n_swipe[i] = 1;
                    D_8010BE34_swing_n_swipe[i]++;
                    break;
                case 1:
                    x = HmfModelData[model].pos.x;
                    z = HmfModelData[model].pos.z;
                    HmfModelData[model].pos.x = D_8010C100_swing_n_swipe[i].x - sindf(D_8010BE40_swing_n_swipe[i] * 1.5f) * (D_8010C100_swing_n_swipe[i].x - end.v[D_8010BE4C_swing_n_swipe[i]].x);
                    HmfModelData[model].pos.z = D_8010C100_swing_n_swipe[i].z - sindf(D_8010BE40_swing_n_swipe[i] * 1.5f) * (D_8010C100_swing_n_swipe[i].z - end.v[D_8010BE4C_swing_n_swipe[i]].z);
                    HmfModelData[model].rot.y = -atan2df(z - HmfModelData[model].pos.z, x - HmfModelData[model].pos.x) + 270.0f;
                    if (sindf(D_8010BE40_swing_n_swipe[i]++ * 1.5f) == 1.0f) {
                        HmfModelData[model].pos.x = end.v[D_8010BE4C_swing_n_swipe[i]].x;
                        HmfModelData[model].pos.z = end.v[D_8010BE4C_swing_n_swipe[i]].z;
                        D_8010BE40_swing_n_swipe[i] = 0;
                        D_8010BE34_swing_n_swipe[i]++;
                    }
                    break;
                case 2:
                    if (HmfModelData[model].rot.y >= 360.0f) {
                        HmfModelData[model].rot.y -= 360.0f;
                    }
                    if (HmfModelData[model].rot.y < 0.0f) {
                        HmfModelData[model].rot.y += 360.0f;
                    }
                    if (HmfModelData[model].rot.y >= 180.0f) {
                        HmfModelData[model].rot.y += 6.75f;
                        if (HmfModelData[model].rot.y >= 360.0f) {
                            HmfModelData[model].rot.y = 0.0f;
                            D_8010BE34_swing_n_swipe[i]++;
                        }
                    } else if (HmfModelData[model].rot.y > 0.0f) {
                        HmfModelData[model].rot.y -= 6.75f;
                        if (HmfModelData[model].rot.y <= 0.0f) {
                            HmfModelData[model].rot.y = 0.0f;
                            D_8010BE34_swing_n_swipe[i]++;
                        }
                    } else if (HmfModelData[model].rot.y == 0.0f) {
                        HmfModelData[model].pos.y = 0.0f;
                        D_8010BE34_swing_n_swipe[i]++;
                    }
                    break;
                case 3:
                    D_8010C14A_swing_n_swipe[i] = 0;
                    D_8010BE34_swing_n_swipe[i]++;
                    break;
            }
        }
    }
}

void func_8010A0E4_swing_n_swipe(omObjData *obj) {
    s16 i;

    D_8010C190_swing_n_swipe[0].model = func_8000B108_main(0x610001, 0x2B9);
    D_8010C190_swing_n_swipe[0].shadow = func_8000B108_main(9, 0x2B9);
    for (i = 1; i < 5; i++) {
        D_8010C190_swing_n_swipe[i].model = Hu3DModelLink(D_8010C190_swing_n_swipe[0].model);
        D_8010C190_swing_n_swipe[i].shadow = Hu3DModelLink(D_8010C190_swing_n_swipe[0].shadow);
    }
    for (i = 0; i < 5; i++) {
        Hu3DModelPosSet(D_8010C190_swing_n_swipe[i].model, D_8010BE58_swing_n_swipe[i].x, D_8010BE58_swing_n_swipe[i].y, D_8010BE58_swing_n_swipe[i].z);
        Hu3DModelScaleSet(D_8010C190_swing_n_swipe[i].model, 1.5f, 1.5f, 1.5f);
        func_8001C92C_main(D_8010C190_swing_n_swipe[i].model, 0.0f);
        D_8010C190_swing_n_swipe[i].unk02 = D_800CBB60_main[SprModelRead(D_8010BE94_swing_n_swipe[D_800A11D0_main[i]], 0xA0, 0x10)].model;
        Hu3DModelPosSet(D_8010C190_swing_n_swipe[i].unk02, HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.x, 1000.0f, HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.z);
        Hu3DModelScaleSet(D_8010C190_swing_n_swipe[i].unk02, 3.0f, 3.0f, 3.0f);
        func_8001C8A8_main(D_8010C190_swing_n_swipe[i].unk02, 0);
        Hu3DModelPosSet(D_8010C190_swing_n_swipe[i].shadow, HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.x, 0.0f, HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.z);
        Hu3DModelScaleSet(D_8010C190_swing_n_swipe[i].shadow, 1.5f, 1.0f, 1.5f);
    }
    D_8010C1B8_swing_n_swipe.model = func_8000CED8_main(0xB0004, 0x2A9);
    func_800138EC_main(D_8010C1B8_swing_n_swipe.model, 1, 0);
    D_8010C1B8_swing_n_swipe.unk02 = func_8000B108_main(9, 0x2B9);
    Hu3DModelScaleSet(D_8010C1B8_swing_n_swipe.unk02, 1.0f, 1.0f, 1.0f);
    func_8001C8A8_main(D_8010C1B8_swing_n_swipe.unk02, 0);
    D_8010C154_swing_n_swipe = 0;
    obj->func = func_8010B01C_swing_n_swipe;
}

extern s16 D_8010BEE4_swing_n_swipe;
extern s16 D_8010BEE6_swing_n_swipe;
void func_8001C6A8_main(s16, f32);
void func_8001C92C_main(s16, f32);

void func_8010A3FC_swing_n_swipe(void) {
    s16 i;

    if (D_8010C154_swing_n_swipe == 1) {
        switch (D_8010BEE4_swing_n_swipe) {
            case 0:
                for (i = 0; i < 5; i++) {
                    func_8001C92C_main(D_8010C190_swing_n_swipe[i].model, 1.0f);
                    func_8001C8A8_main(D_8010C190_swing_n_swipe[i].unk02, 1);
                }
                HuAudFXPlay(0x4F1);
                D_8010BEE4_swing_n_swipe++;
                break;
            case 1:
                for (i = 0; i < 5; i++) {
                    HmfModelData[D_8010C190_swing_n_swipe[i].unk02].pos.y = 1000.0f - sindf(D_8010BEE6_swing_n_swipe * 0.75f) * 960.0f;
                    if (D_8010BEE6_swing_n_swipe >= 100) {
                        if (HmfModelData[D_8010C190_swing_n_swipe[i].unk02].scale.x > 2.0f) {
                            HmfModelData[D_8010C190_swing_n_swipe[i].unk02].scale.x = HmfModelData[D_8010C190_swing_n_swipe[i].unk02].scale.y = HmfModelData[D_8010C190_swing_n_swipe[i].unk02].scale.z -= 0.1f;
                        }
                    }
                }
                if (sindf(D_8010BEE6_swing_n_swipe++ * 0.75f) == 1.0f) {
                    D_8010BEE4_swing_n_swipe++;
                    HuAudFXPlay(0x4F0);
                }
                break;
            case 2:
                for (i = 0; i < 5; i++) {
                    func_8001C92C_main(D_8010C190_swing_n_swipe[i].model, -1.0f);
                }
                if (HmfModelData[D_8010C190_swing_n_swipe[0].model].unk40 <= 0.0f) {
                    for (i = 0; i < 5; i++) {
                        func_8001C92C_main(D_8010C190_swing_n_swipe[i].model, 0.0f);
                        func_8001C6A8_main(D_8010C190_swing_n_swipe[i].model, 0.0f);
                        func_8001C8A8_main(D_8010C190_swing_n_swipe[i].unk02, 0);
                    }
                    D_8010BEE4_swing_n_swipe++;
                }
                break;
            case 3:
                D_8010BEE4_swing_n_swipe = D_8010BEE6_swing_n_swipe = 0;
                D_8010C154_swing_n_swipe = 0;
                break;
        }
    }
}

void func_8010A780_swing_n_swipe(void) {
    s16 i;

    if (D_8010C154_swing_n_swipe == 2) {
        for (i = 0; i < 5; i++) {
            HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.x = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.x + cosdf(HmfModelData[D_8010C170_swing_n_swipe[i].model].rot.y + 270.0f) * 50.0f;
            HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.y = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.y + 140.0f;
            HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.z = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.z - sindf(HmfModelData[D_8010C170_swing_n_swipe[i].model].rot.y + 270.0f) * 50.0f;
            HmfModelData[D_8010C190_swing_n_swipe[i].model].rot.y = HmfModelData[D_8010C170_swing_n_swipe[i].model].rot.y;
        }
    }
}

void func_8010A994_swing_n_swipe(void) {
    s16 ball = D_8010C15E_swing_n_swipe;

    if (D_8010C154_swing_n_swipe == 3) {
        HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.y -= 10.0f;
        if (HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.y <= 0.0f) {
            HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.y = 0.0f;
            D_8010C154_swing_n_swipe = 0;
        }
    }
}

const SnsVec5 D_8010C034_swing_n_swipe = {
    {
        { -370.0f, 0.0f, 325.0f },
        { -190.0f, 0.0f, 100.0f },
        { 0.0f, 0.0f, -150.0f },
        { 190.0f, 0.0f, 100.0f },
        { 370.0f, 0.0f, 325.0f },
    },
};

extern s16 D_8010BEE8_swing_n_swipe;
extern s16 D_8010BEEA_swing_n_swipe;
extern s16 D_8010C158_swing_n_swipe;
void func_8000CD00_main(s16, f32, f32, f32);
void func_8000D018_main(s16, f32);
void func_8000CFA4_main(s16, f32, f32, f32);

void func_8010AA3C_swing_n_swipe(void) {
    s16 ball;

    if (D_8010C154_swing_n_swipe == 4) {
        ball = D_8010C15E_swing_n_swipe;
        switch (D_8010BEE8_swing_n_swipe) {
            case 0:
                Hu3DModelPosSet(D_8010C190_swing_n_swipe[ball].unk02, HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.x, 40.0f, HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.z);
                func_8001C8A8_main(D_8010C190_swing_n_swipe[ball].unk02, 1);
                func_8001C92C_main(D_8010C190_swing_n_swipe[ball].model, 1.0f);
                HuAudFXPlay(0x4F7);
                D_8010BEE8_swing_n_swipe++;
                break;
            case 1:
                if (D_800CCF58_main[HmfModelData[D_8010C190_swing_n_swipe[ball].model].unk02].unk02 == HmfModelData[D_8010C190_swing_n_swipe[ball].model].unk40) {
                    HuAudFXPlay(0x4F3);
                    func_800138EC_main(D_8010C1B8_swing_n_swipe.model, 1, 1);
                    func_8000CD00_main(D_8010C1B8_swing_n_swipe.model, 5.0f, 20.0f, 10.0f);
                    func_8000D018_main(D_8010C1B8_swing_n_swipe.model, 100.0f);
                    func_8000CFA4_main(D_8010C1B8_swing_n_swipe.model, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.x, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.y, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.z);
                    func_8001C8A8_main(D_8010C1B8_swing_n_swipe.unk02, 1);
                    Hu3DModelPosSet(D_8010C1B8_swing_n_swipe.unk02, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.x, 0.0f, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.z);
                    D_8010C158_swing_n_swipe = 1;
                    D_8010BEE8_swing_n_swipe++;
                }
                break;
            case 2:
                HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.y = 40.0f - sindf(D_8010BEEA_swing_n_swipe * 3.0f) * -310.0f;
                if (D_8010BEEA_swing_n_swipe >= 10) {
                    if (HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].scale.x < 3.0f) {
                        HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].scale.x = HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].scale.y = HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].scale.z += 0.1f;
                    }
                }
                if (sindf(D_8010BEEA_swing_n_swipe++ * 3.0f) == 1.0f) {
                    D_8010BEEA_swing_n_swipe = 0;
                    D_8010BEE8_swing_n_swipe++;
                }
                break;
            case 3:
                HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.x = HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.x - sindf(D_8010BEEA_swing_n_swipe * 3.0f) * HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.x;
                HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.z = HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.z - sindf(D_8010BEEA_swing_n_swipe * 3.0f) * (HmfModelData[D_8010C190_swing_n_swipe[ball].model].pos.z - 400.0f);
                if (sindf(D_8010BEEA_swing_n_swipe++ * 3.0f) == 1.0f) {
                    D_8010BEEA_swing_n_swipe = 0;
                    D_8010BEE8_swing_n_swipe++;
                }
                break;
            case 4:
                HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.y = sindf(D_8010BEEA_swing_n_swipe * 6.0f) * 10.0f + 350.0f;
                if (D_8010BEEA_swing_n_swipe++ >= 60) {
                    D_8010BEEA_swing_n_swipe = 0;
                }
                break;
        }
        func_8000CFA4_main(D_8010C1B8_swing_n_swipe.model, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.x, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.y, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.z);
        Hu3DModelPosSet(D_8010C1B8_swing_n_swipe.unk02, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.x, 0.0f, HmfModelData[D_8010C190_swing_n_swipe[ball].unk02].pos.z);
    }
}

void func_8010B01C_swing_n_swipe(omObjData *obj) {
    HmfModel *model;
    f32 scale;
    f32 x;
    s16 i;

    for (i = 0; i < 5; i++) {
        x = HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.x;
        model = &HmfModelData[D_8010C190_swing_n_swipe[i].model];
        scale = 1.5f - model->pos.y * 0.010714286f;
        Hu3DModelPosSet(D_8010C190_swing_n_swipe[i].shadow, x, 0.0f, model->pos.z);
        Hu3DModelScaleSet(D_8010C190_swing_n_swipe[i].shadow, scale, 1.0f, scale);
    }
}

void func_8010B100_swing_n_swipe(omObjData *obj) {
    s16 i;

    for (i = 0; i < 5; i++) {
        D_8010C1C0_swing_n_swipe[i] = func_8000B108_main(0x610005, 0x2B9);
        Hu3DModelScaleSet(D_8010C1C0_swing_n_swipe[i], 1.5f, 1.5f, 1.0f);
        func_8001C8A8_main(D_8010C1C0_swing_n_swipe[i], 0);
    }
    D_8010C1D0_swing_n_swipe[0] = func_8010B8EC_swing_n_swipe(0x610005);
    D_8010C1CC_swing_n_swipe[0] = func_8000B108_main(0xB0006, 0x2B9);
    D_8010C1D0_swing_n_swipe[1] = func_8010B8EC_swing_n_swipe(0xB0006);
    func_8001C8A8_main(D_8010C1CC_swing_n_swipe[0], 0);
    D_8010C1CC_swing_n_swipe[1] = func_8000B108_main(0x610004, 0x2B9);
    D_8010C1D0_swing_n_swipe[2] = func_8010B8EC_swing_n_swipe(0x610004);
    func_8001C8A8_main(D_8010C1CC_swing_n_swipe[1], 0);
    obj->func = func_8010B23C_swing_n_swipe;
}

extern s16 D_8010C158_swing_n_swipe;
extern s16 D_8010C15C_swing_n_swipe;
extern u16 D_8010C166_swing_n_swipe;

void func_8010B23C_swing_n_swipe(omObjData *obj) {
    s16 i;
    s16 skip;
    f32 x;
    f32 y;
    f32 z;

    if (D_8010C156_swing_n_swipe == 1) {
        skip = -1;
        if (D_8010C13C_swing_n_swipe == 0) {
            skip = D_8010C15E_swing_n_swipe;
        }
        for (i = 0; i < 5; i++) {
            if (i != skip) {
                x = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.x;
                y = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.y + 125.0f;
                z = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.z + 50.0f;
                Hu3DModelPosSet(D_8010C1C0_swing_n_swipe[i], x, y, z);
                func_8001C8A8_main(D_8010C1C0_swing_n_swipe[i], 1);
                func_8001C5B4_main(D_8010C1C0_swing_n_swipe[i], D_8010C1D0_swing_n_swipe[0]);
                func_8001C8A8_main(D_8010C190_swing_n_swipe[i].model, 0);
                func_8001C8A8_main(D_8010C190_swing_n_swipe[i].unk02, 0);
                func_8001C8A8_main(D_8010C190_swing_n_swipe[i].shadow, 0);
            }
        }
        HuAudFXPlay(0x4F2);
        D_8010C156_swing_n_swipe = 2;
    }
    if (D_8010C156_swing_n_swipe == 2) {
        if (D_800CCF58_main[HmfModelData[(s16)D_8010C1C0_swing_n_swipe[0]].unk02].unk02 == HmfModelData[(s16)D_8010C1C0_swing_n_swipe[0]].unk40) {
            for (i = 0; i < 5; i++) {
                if (i != (s16)D_8010C15E_swing_n_swipe) {
                    func_8001C8A8_main(D_8010C1C0_swing_n_swipe[i], 0);
                }
            }
        }
    }
    if (D_8010C158_swing_n_swipe == 1) {
        i = D_8010C15E_swing_n_swipe;
        x = HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.x;
        y = 10.0f;
        z = HmfModelData[D_8010C190_swing_n_swipe[i].model].pos.z + 50.0f;
        Hu3DModelPosSet(D_8010C1C0_swing_n_swipe[i], x, y, z);
        func_8001C8A8_main(D_8010C1C0_swing_n_swipe[i], 1);
        func_8001C5B4_main(D_8010C1C0_swing_n_swipe[i], D_8010C1D0_swing_n_swipe[0]);
        func_8001C8A8_main(D_8010C190_swing_n_swipe[i].model, 0);
        func_8001C8A8_main(D_8010C190_swing_n_swipe[i].shadow, 0);
        D_8010C146_swing_n_swipe = 3;
        D_8010C15A_swing_n_swipe = 1;
        D_8010C158_swing_n_swipe = 2;
    } else if (D_8010C158_swing_n_swipe == 2) {
        i = D_8010C15E_swing_n_swipe;
        if (D_800CCF58_main[HmfModelData[(s16)D_8010C1C0_swing_n_swipe[i]].unk02].unk02 == HmfModelData[(s16)D_8010C1C0_swing_n_swipe[i]].unk40) {
            func_8001C8A8_main(D_8010C1C0_swing_n_swipe[i], 0);
        }
    }
    if (D_8010C15A_swing_n_swipe == 1) {
        Hu3DModelPosSet(D_8010C1CC_swing_n_swipe[0], D_8010C140_swing_n_swipe->trans.x, 100.0f, D_8010C140_swing_n_swipe->trans.z + 150.0f);
        func_8001C8A8_main(D_8010C1CC_swing_n_swipe[0], 1);
        func_8001C5B4_main(D_8010C1CC_swing_n_swipe[0], D_8010C1D0_swing_n_swipe[1]);
        func_8001C8A8_main(D_8010C166_swing_n_swipe, 0);
        D_8010C15A_swing_n_swipe = 2;
    }
    if (D_8010C15A_swing_n_swipe == 2) {
        if (D_800CCF58_main[HmfModelData[(s16)D_8010C1CC_swing_n_swipe[0]].unk02].unk02 == HmfModelData[(s16)D_8010C1CC_swing_n_swipe[0]].unk40) {
            func_8001C8A8_main(D_8010C1CC_swing_n_swipe[0], 0);
        }
    }
    if (D_8010C15C_swing_n_swipe == 1) {
        x = D_8010C140_swing_n_swipe->trans.x + cosdf(D_8010C140_swing_n_swipe->rot.y - 90.0f) * 100.0f;
        Hu3DModelPosSet(D_8010C1CC_swing_n_swipe[1], x, 50.0f, D_8010C140_swing_n_swipe->trans.z + sindf(D_8010C140_swing_n_swipe->rot.y - 90.0f) * 100.0f);
        func_8001C8A8_main(D_8010C1CC_swing_n_swipe[1], 1);
        func_8001C5B4_main(D_8010C1CC_swing_n_swipe[1], D_8010C1D0_swing_n_swipe[2]);
        D_8010C15C_swing_n_swipe = 2;
    }
    if (D_8010C15C_swing_n_swipe == 2) {
        if (D_800CCF58_main[HmfModelData[(s16)D_8010C1CC_swing_n_swipe[1]].unk02].unk02 == HmfModelData[(s16)D_8010C1CC_swing_n_swipe[1]].unk40) {
            func_8001C8A8_main(D_8010C1CC_swing_n_swipe[1], 0);
        }
    }
}

s16 func_8010B840_swing_n_swipe(s32 file, u16 attr, u16 pri, s16 x, s16 y) {
    u16 slot = InitEspriteSlot(func_8000B838_main(file), 0, 0);

    func_8000BC48_main(slot, attr);
    func_8000BCC8_main(slot, pri);
    func_8000BBD4_main(slot, x, y);
    return slot;
}

s16 func_8010B8EC_swing_n_swipe(s32 id) {
    s32 ret = func_8000B13C_main(id);

    if ((s16)ret < 0) {
        ret = -1;
    }
    return ret;
}

s16 func_8010B920_swing_n_swipe(void) {
    omObjData *obj = D_8010C140_swing_n_swipe;
    f32 x;
    f32 z;
    f32 postX;
    f32 postZ;
    f32 dx;
    f32 dz;
    s16 i;

    x = obj->trans.x + cosdf(obj->rot.y - 90.0f) * 50.0f;
    z = obj->trans.z - sindf(obj->rot.y - 90.0f) * 50.0f;
    for (i = 0; i < 5; i++) {
        postX = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.x;
        postZ = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.z;
        dx = x - postX;
        dz = z - postZ;
        // Both arms are the same: the target loads an unused 3 before the loop, left over from a test like this one.
        if (D_8010C170_swing_n_swipe[i].model == 3) {
            if (HuSqrtf(dx * dx + dz * dz) < 100.0f) {
                return 1;
            }
        } else {
            if (HuSqrtf(dx * dx + dz * dz) < 100.0f) {
                return 1;
            }
        }
    }
    return 0;
}

s16 func_8010BA40_swing_n_swipe(s16 index) {
    omObjData *obj = D_8010C140_swing_n_swipe;
    f32 x;
    f32 z;
    f32 dx;
    f32 dz;

    x = HmfModelData[D_8010C170_swing_n_swipe[index].model].pos.x + cosdf(HmfModelData[D_8010C170_swing_n_swipe[index].model].rot.y - 90.0f) * 50.0f;
    z = HmfModelData[D_8010C170_swing_n_swipe[index].model].pos.z - sindf(HmfModelData[D_8010C170_swing_n_swipe[index].model].rot.y - 90.0f) * 50.0f;
    dx = obj->trans.x;
    dz = obj->trans.z;
    dx -= x;
    dz -= z;
    if (HuSqrtf(dx * dx + dz * dz) < 150.0f) {
        return 1;
    }
    return 0;
}

s16 func_8010BB88_swing_n_swipe(s16 index) {
    f32 x;
    f32 z;
    f32 dx;
    f32 dz;
    s16 i;

    x = HmfModelData[D_8010C170_swing_n_swipe[index].model].pos.x + cosdf(HmfModelData[D_8010C170_swing_n_swipe[index].model].rot.y - 90.0f) * 50.0f;
    z = HmfModelData[D_8010C170_swing_n_swipe[index].model].pos.z - sindf(HmfModelData[D_8010C170_swing_n_swipe[index].model].rot.y - 90.0f) * 50.0f;
    for (i = 0; i < 5; i++) {
        if (index == i) {
            continue;
        }
        dx = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.x;
        dz = HmfModelData[D_8010C170_swing_n_swipe[i].model].pos.z;
        dx -= x;
        dz -= z;
        if (HuSqrtf(dx * dx + dz * dz) < 150.0f) {
            return 1;
        }
    }
    return 0;
}
