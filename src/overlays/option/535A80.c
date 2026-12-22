#include "common.h"

typedef struct OptWinRect {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 w;
    /* 0x0C */ f32 h;
} OptWinRect; // sizeof 0x10
typedef struct OptRecPageMsgs {
    s32 v[6];
} OptRecPageMsgs;
extern s32 D_8011394C_option[8];
extern OptWinRect D_80113970_option[6];
extern const OptRecPageMsgs D_80113D90_option;
s32 func_801130E8_option(s32 arg0);
extern u8 D_800D09A8_main;
extern Vec D_801136F4_option;
extern Vec D_80113700_option;
extern Vec D_8011370C_option;
extern Vec D_80113718_option;
extern Vec D_80113724_option;
extern Vec D_80113730_option;
extern Vec D_8011373C_option;
extern Vec D_80113748_option;
extern const Vec D_80113A80_option;
extern const Vec D_80113A8C_option;
extern const Vec D_80113A98_option;
extern const Vec D_80113AA4_option;
extern const Vec D_80113AB0_option;
extern const Vec D_80113ABC_option;
extern const Vec D_80113AC8_option;
extern const Vec D_80113AD4_option;
extern const Vec D_80113AE0_option;
extern const Vec D_80113AEC_option;
extern const Vec D_80113AF8_option;
extern const Vec D_80113B04_option;
extern const Vec D_80113B10_option;
extern const Vec D_80113B1C_option;
void func_80106508_option(Vec *, Vec *, Vec *);
omObjData *func_8010737C_option(Vec *, Vec *, s32);
u32 func_80109504_option(void);
void func_8010FB40_option(s32, s32);
void func_80112084_option(void);
void func_80113338_option(s32, s32, s32, s32, u16);
typedef struct OptRecKinds {
    u8 v[10];
} OptRecKinds;
typedef struct OptRecGames {
    s8 v[10];
} OptRecGames;
typedef struct OptRecMsgs {
    s32 v[10];
} OptRecMsgs;
extern OptRecKinds D_80113A08_option;
extern OptRecGames D_80113A14_option;
extern const OptRecMsgs D_80113A20_option;
u16 GWMgRecordGet(s16);
void func_8000BE5C_main(u16, f32, f32);
typedef struct OptionObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s32 arg;
} OptionObjCtl;
extern OptionObjCtl D_801147E0_option;
void func_80108A68_option(void);
void func_80108AAC_option(void);
void func_80108AF0_option(void);
void func_8010F94C_option(void);
void func_8000BB54_main(u16);
void func_8000BB94_main(u16);
void func_8005FFA8_main(s16);
void func_8005FE90_main(s16);
void func_8000BCC8_main(u16, s32);
void func_8000BBD4_main(u16, s16, s16);
void func_8000BDDC_main(u16, s32);
void func_8000BD94_main(u16, s32, s32);
omObjData *func_80106F88_option(Vec *pos, Vec *target, s32 time);
extern s32 D_801147E8_option;
void func_8010FF88_option(omObjData *);
extern Process *D_80114770_option;
void func_80108B58_option(void);
void func_8010A66C_option(void);
void func_8010C224_option(void);
typedef struct OptionObjSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk_04[0x28];
} OptionObjSlot; // sizeof 0x2C
extern OptionObjSlot D_801147B0_option[2];
typedef struct OptionModelTurn {
    /* 0x00 */ Vec unk00;
    /* 0x0C */ Vec unk0C;
    /* 0x18 */ Vec unk18;
    /* 0x24 */ s32 model;
    /* 0x28 */ omObjData *obj; // same as D_801147B0_option[].obj
} OptionModelTurn;             // sizeof 0x2C
extern OptionModelTurn D_80114788_option[2];
typedef struct OptionPair {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 counter;
} OptionPair;
extern OptionPair D_80114778_option;
void func_8010A8DC_option(s32, s32 *, s32 *);
void func_801096E4_option(s32);
s32 func_800078F8_main(s32);
void func_8010FE84_option(omObjData *);
s32 func_8011345C_option(s32 arg0);
s32 func_80105FF8_option(Vec *, Vec *, Vec *);
void func_80105F08_option(f32 fov);
s32 func_80105FF8_option(Vec *pos, Vec *at, Vec *up);
void func_80106508_option(Vec *pos, Vec *at, Vec *up);
void func_80106B78_option(void);
omObjData *func_8010737C_option(Vec *pos, Vec *target, s32 time);
omObjData *func_80107758_option(Vec *pos, Vec *target, s32 time);
omObjData *func_80107AD4_option(Vec *pos, Vec *target, s32 time);

const OptRecMsgs D_80113A20_option = { { 17665, 17666, 17667, 17668, 17669, 17670, 17671, 17672, 17673, 17674 } };

const char D_80113A48_option[] = "%3d";
const char D_80113A4C_option[] = "%d";
const char D_80113A50_option[] = "%2d";
const char D_80113A54_option[] = "%4d";

void func_80107F50_option(s32 arg0, s16 arg1, s16 arg2) {
    s16 win[10];
    u8 buf0[32];
    u8 buf1[32];
    u8 buf2[32];
    OptRecKinds kinds = D_80113A08_option;
    OptRecGames games = D_80113A14_option;
    OptRecMsgs msgs = D_80113A20_option;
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
        rec = GWMgRecordGet(kinds.v[i]);
        if (rec < 0) {
            rec = 0;
        }
        switch (kinds.v[i]) {
            case 0:
                sprintf((char *)buf0, D_80113A48_option, rec);
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                break;
            case 1:
            case 2:
            case 5:
            case 6:
            case 7:
                sprintf((char *)buf0, D_80113A4C_option, (s16)(rec / 3600));
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                rec = rec % 3600;
                sprintf((char *)buf1, D_80113A50_option, (s16)(rec / 60));
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                sprintf((char *)buf2, D_80113A50_option, (s16)((s16)(rec % 60) / 60.0f * 100.0f));
                if (buf2[0] == ' ') {
                    buf2[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf2, 2);
                break;
            case 4:
                sprintf((char *)buf0, D_80113A48_option, (s16)(rec / 100));
                g = rec % 100;
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                sprintf((char *)buf1, D_80113A50_option, g);
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                break;
            case 3:
            case 9:
                sprintf((char *)buf0, D_80113A4C_option, (s16)(rec / 1800));
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                rec = rec % 1800;
                sprintf((char *)buf1, D_80113A50_option, (s16)(rec / 30));
                if (buf1[0] == ' ') {
                    buf1[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf1, 1);
                sprintf((char *)buf2, D_80113A50_option, (s16)((s16)(rec % 30) * 0.033333335f * 99.0f));
                if (buf2[0] == ' ') {
                    buf2[0] = '0';
                }
                func_8005B6BC_main(win[i], (u32)buf2, 2);
                break;
            case 8:
                sprintf((char *)buf0, D_80113A54_option, rec);
                func_8005B6BC_main(win[i], (u32)buf0, 0);
                break;
        }
        func_8005FFA8_main(win[i]);
        rec = games.v[i] - 1;
        if (rec == 70 && _CheckFlag(0x2B)) {
            func_8005B43C_main(win[i], msgs.v[i], -1, -1);
        } else if (rec >= 0 && GWMgUnlockCheck(rec)) {
            func_8005B43C_main(win[i], msgs.v[i], -1, -1);
        } else if (rec == -1 && _CheckFlag(0x1E)) {
            func_8005B43C_main(win[i], msgs.v[i], -1, -1);
        } else if (rec == -2 && _CheckFlag(0x1F)) {
            func_8005B43C_main(win[i], msgs.v[i], -1, -1);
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

void func_80108A68_option(void) {
    func_80108B34_option();
    func_80112060_option();
    D_80114770_option = omAddPrcObj(func_80108B58_option, 0x5000, 0x2000, 0);
}

void func_80108AAC_option(void) {
    func_80108B34_option();
    func_80112060_option();
    D_80114770_option = omAddPrcObj(func_8010A66C_option, 0x5000, 0x2000, 0);
}

void func_80108AF0_option(void) {
    func_80108B34_option();
    func_80112060_option();
    D_80114770_option = omAddPrcObj(func_8010C224_option, 0x5000, 0x2000, 0);
}

void func_80108B34_option(void) {
    func_8010F94C_option();
    func_8010FDF4_option();
}

const Vec D_80113A80_option = { 0.0f, 271.19f, 1191.11f };

const Vec D_80113A8C_option = { 0.0f, 228.72f, -550.0f };

const Vec D_80113A98_option = { 0.0f, 1.0f, 0.0f };

const Vec D_80113AA4_option = { 0.0f, 271.19f, 350.0f };

const Vec D_80113AB0_option = { -535.0f, 228.72f, -550.0f };

const Vec D_80113ABC_option = { 0.0f, 228.72f, 350.0f };

const Vec D_80113AC8_option = { -160.0f, 228.72f, 50.0f };

const Vec D_80113AD4_option = { 450.0f, 228.72f, 1191.11f };

const Vec D_80113AE0_option = { 535.0f, 228.72f, -550.0f };

const Vec D_80113AEC_option = { 160.0f, 228.72f, 50.0f };

const Vec D_80113AF8_option = { -450.0f, 228.72f, 1191.11f };

const Vec D_80113B04_option = { 0.0f, 410.0f, -550.0f };

const Vec D_80113B10_option = { 0.0f, 228.72f, 50.0f };

const Vec D_80113B1C_option = { 0.0f, 228.72f, 1191.11f };

void func_80108B58_option(void) {
    Vec pos;
    Vec target;
    Vec v38, v48, v58;
    Vec v68, v78, v88, v98, vA8, vB8, vC8;
    Vec vD8, vE8, vF8, v108, v118, v128, v138;
    Vec v148, v158, v168, v178, v188, v198, v1A8, v1B8, v1C8;
    Vec v1D8, v1E8;
    u32 sel;
    u32 ret;

    ret = 1;
    func_8001F38C_main(0, 0x40, 0x40);
    func_80112084_option();
    func_8010FB40_option(0, 9);
    func_8010FB40_option(1, 10);
    switch (omovlevtno) {
        case 0:
            func_8004A5C4_main(7);
            WipeCreateIn(11, 16);
            pos = D_80113A80_option;
            target = D_80113A8C_option;
            v38 = D_80113A98_option;
            func_80106508_option(&pos, &target, &v38);
            v48 = D_80113AA4_option;
            v58 = D_80113A8C_option;
            func_8010737C_option(&v48, &v58, 45);
            HuPrcSleep(45);
            break;
        case 1:
            func_8004A5C4_main(7);
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateIn(11, 16);
            v68 = D_80113AB0_option;
            v78 = D_80113ABC_option;
            v88 = D_80113A98_option;
            func_80106508_option(&v68, &v78, &v88);
            v98 = D_80113AC8_option;
            vA8 = D_80113AD4_option;
            func_80107AD4_option(&v98, &vA8, 46);
            HuPrcSleep(46);
            vB8 = D_80113AA4_option;
            vC8 = D_80113A8C_option;
            func_80107758_option(&vB8, &vC8, 45);
            HuPrcSleep(45);
            break;
        case 2:
            func_8004A5C4_main(7);
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateIn(11, 16);
            vD8 = D_80113AE0_option;
            vE8 = D_80113ABC_option;
            vF8 = D_80113A98_option;
            func_80106508_option(&vD8, &vE8, &vF8);
            v108 = D_80113AEC_option;
            v118 = D_80113AF8_option;
            func_80107AD4_option(&v108, &v118, 46);
            HuPrcSleep(46);
            v128 = D_80113AA4_option;
            v138 = D_80113A8C_option;
            func_80107758_option(&v128, &v138, 45);
            HuPrcSleep(45);
            break;
        case 3:
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateIn(11, 16);
            v148 = D_80113B04_option;
            v158 = D_80113ABC_option;
            v168 = D_80113A98_option;
            func_80106508_option(&v148, &v158, &v168);
            v178 = D_80113B10_option;
            v188 = D_80113ABC_option;
            func_80106F88_option(&v178, &v188, 50);
            HuPrcSleep(50);
            v198 = D_80113ABC_option;
            v1A8 = D_80113B1C_option;
            func_8010737C_option(&v198, &v1A8, 25);
            HuPrcSleep(25);
            v1B8 = D_80113ABC_option;
            v1C8 = D_80113A8C_option;
            func_80107758_option(&v1B8, &v1C8, 35);
            HuPrcSleep(35);
            break;
        default:
            func_8004A5C4_main(7);
            WipeCreateIn(11, 16);
            v1D8 = D_80113A80_option;
            v1E8 = D_80113A8C_option;
            func_80107758_option(&v1D8, &v1E8, 45);
            HuPrcSleep(16);
            break;
    }
    sel = func_80109504_option();
    func_801133A0_option(0);
    switch (sel) {
        case 0:
            HuVecCopy3F(&pos, &D_801136F4_option);
            pos.y += 20.0f;
            HuVecCopy3F(&target, &D_80113700_option);
            target.y += 20.0f;
            HuAudFXPlay(0x2EB);
            func_801132AC_option(0, 0);
            func_801132E4_option(0, 0);
            func_80113300_option(0);
            func_80106F88_option(&pos, &target, 20);
            func_8010FFDC_option();
            WipeCreateOut(11, 20);
            HuPrcSleep(20);
            break;
        case 1:
            HuVecCopy3F(&pos, &D_8011370C_option);
            pos.z += 200.0f;
            HuVecCopy3F(&target, &D_80113718_option);
            func_80113338_option(9, 12, 0, 8, 0);
            HuAudFXPlay(0x2EB);
            func_8011331C_option(0, 6, 0);
            func_80113300_option(0);
            pos.z -= 200.0f;
            target.z -= 200.0f;
            func_80106F88_option(&pos, &target, 20);
            func_8010FFDC_option();
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 2:
            HuVecCopy3F(&pos, &D_80113724_option);
            pos.z += 200.0f;
            HuVecCopy3F(&target, &D_80113730_option);
            func_80113338_option(10, 11, 0, 8, 0);
            HuAudFXPlay(0x2EB);
            func_8011331C_option(0, 7, 0);
            func_801132E4_option(0, 0);
            func_80113300_option(0);
            pos.z -= 200.0f;
            target.z -= 200.0f;
            func_80106F88_option(&pos, &target, 20);
            func_8010FFDC_option();
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 3:
        case 4:
            HuVecCopy3F(&pos, &D_8011373C_option);
            HuVecCopy3F(&target, &D_80113748_option);
            func_80106F88_option(&pos, &target, 30);
            HuPrcSleep(20);
            func_80106B78_option();
            HuAudFXPlay(0x2E1);
            func_801132AC_option(1, 0);
            func_801132E4_option(1, 0);
            func_80113300_option(1);
            func_80106F88_option(&pos, &target, 20);
            func_8010FFDC_option();
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 9:
        default:
            sel = 9;
            break;
    }
    ret = sel;
    func_8010FA28_option();
    func_8011239C_option();
    func_8005F524_main();
    omOvlKill();
    switch (ret) {
        case 0:
            omOvlHisChg(0, 0x7B, 3, 0x91);
            omOvlCallEx(0x7B, 6, 0x91);
            break;
        case 1:
            omOvlGotoEx(0x7B, 4, 0x91);
            break;
        case 2:
            omOvlGotoEx(0x7B, 5, 0x91);
            break;
        case 3:
            omOvlReturnEx(1);
            omOvlHisChg(0, 0x77, 3, 0x91);
            break;
        case 9:
        default:
            omOvlReturnEx(1);
            break;
    }
    omDelPrcObj(D_80114770_option);
    while (1) {
        HuPrcVSleep();
    }
}

s32 func_800465E8_main(void);
void func_800465F4_main(s32);
void func_8010A3E8_option(s32, s32);
s32 func_801130E8_option(s32);
s32 func_80109D04_option(s32, s32);
s32 func_80109EF4_option(s32, s32);
omObjData *func_80107758_option(Vec *, Vec *, s32);
void func_80109908_option(f32, f32, f32, s32 *, s32 *);
extern Vec D_80113514_option[];

u32 func_80109504_option(void) {
    Vec pos;
    s32 x;
    s32 y;
    s32 btn;
    s32 sel;
    s32 ret;
    Vec *p;

    sel = 0;
    if (func_800465E8_main() != 0) {
        func_800465F4_main(1);
        func_801133BC_option(0, 0x4E00);
        func_80113490_option(0);
        func_80113408_option(0, 0x4E02);
    } else {
        func_801133BC_option(0, 0x4E02);
    }
    func_80113384_option(0);
    func_8010A3E8_option(sel, 0);
    p = D_80113514_option;
    while (TRUE) {
        btn = D_800D5558_main[0];
        btn |= func_801130E8_option(0);
        if (btn & 0x8000) {
            ret = func_80109D04_option(sel, btn);
            if (ret != -1) {
                sel = ret;
                break;
            }
        } else if (btn & 0xF00) {
            sel = func_80109EF4_option(sel, btn);
        } else if (btn & 0x4000) {
            func_801133A0_option(0);
            func_80113440_option(0);
            if (sel == 2) {
                goto copy;
            }
            if (sel < 3) {
                if (sel >= 0) {
                copy:
                    HuVecCopy3F(&pos, p);
                    func_80107758_option(p - 1, &pos, 30);
                    HuPrcSleep(30);
                }
            }
            sel = 3;
            func_80109908_option(0.0f, 100.0f, 1275.0f, &x, &y);
            func_80112028_option(0, x, y);
            func_80113424_option(0);
            func_80113408_option(0, 0x4E03);
            func_80113384_option(0);
        }
        HuPrcVSleep();
    }
    func_801133EC_option(0);
    return sel;
}

void func_801096B8_option(s32 arg0, s32 arg1, s32 arg2) {
    D_80114778_option.unk00 = arg1;
    D_80114778_option.unk04 = arg2;
    func_80112028_option(arg0, 0xA0, arg2);
}

void func_801096E4_option(s32 arg0) {
    if (++D_80114778_option.counter >= 21) {
        D_80114778_option.counter = 0;
    }
    D_80114778_option.unk08 = 0;
    func_80112028_option(arg0, D_80114778_option.unk00, D_80114778_option.unk04);
}

void func_80109730_option(Vec *eye, Vec *at, Vec *up, f32 fov, Vec *p, f32 *sx, f32 *sy) {
    f32 m[4][4];
    f32 a;
    f32 b;
    f32 dz;
    f32 s;
    f32 cx;
    f32 cy;
    f32 cz;

    guLookAtF(m, eye->x, eye->y, eye->z, at->x, at->y, at->z, up->x, up->y, up->z);
    a = p->x;
    b = p->y;
    dz = p->z;
    a -= eye->x;
    b -= eye->y;
    dz -= eye->z;
    cx = a * m[0][0] + b * m[1][0] + dz * m[2][0];
    cy = a * m[0][1] + b * m[1][1] + dz * m[2][1];
    cz = a * m[0][2] + b * m[1][2] + dz * m[2][2];
    fov = fov / 2.0f;
    b = sindf(fov);
    a = b / cosdf(fov) * cz * 1.3333334f;
    s = sindf(fov);
    b = s / cosdf(fov) * cz;
    *sx = cx * (160.0f / -a) + 160.0f;
    *sy = cy * (120.0f / b) + 120.0f;
}

void func_80109730_option(Vec *, Vec *, Vec *, f32, Vec *, f32 *, f32 *);

void func_80109908_option(f32 x, f32 y, f32 z, s32 *outX, s32 *outY) {
    Vec pos;
    f32 sx;
    f32 sy;
    HuCamera *cam;

    cam = gCameraList;
    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80109730_option(&cam->pos, &cam->at, &cam->up, cam->fov[0], &pos, &sx, &sy);
    *outX = sx;
    *outY = sy;
}

void func_8010998C_option(Vec *eye, Vec *at, Vec *up, f32 x, f32 y, f32 z, s32 *outX, s32 *outY) {
    Vec pos;
    f32 sx;
    f32 sy;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    func_80109730_option(eye, at, up, gCameraList->fov[0], &pos, &sx, &sy);
    *outX = sx;
    *outY = sy;
}

void func_80112028_option(s32, s32, s32);
void func_80109A0C_option(s32 spr, Vec *from, Vec *to, s32 n) {
    s32 sx;
    s32 sy;
    f32 f[2];
    f32 g[2];
    f32 t;
    s32 i;

    for (i = 0; i <= n; i++) {
        func_80109908_option(from->x, from->y, from->z, &sx, &sy);
        f[0] = sx;
        f[1] = sy;
        func_80109908_option(to->x, to->y, to->z, &sx, &sy);
        g[0] = sx;
        g[1] = sy;
        t = (1.0f / n) * i;
        func_80112028_option(spr, t * (g[0] - f[0]) + f[0], t * (g[1] - f[1]) + f[1]);
        HuPrcVSleep();
    }
    func_80112028_option(spr, g[0], g[1]);
}

void func_80112028_option(s32, s32, s32);
void func_80109B7C_option(s32 spr, s32 x0, s32 y0, s32 x1, s32 y1, s32 n) {
    s32 i;
    f32 t;

    for (i = 0; i <= n; i++) {
        t = (1.0f / n) * i;
        func_80112028_option(spr, x0 + t * (x1 - x0), y0 + t * (y1 - y0));
        HuPrcVSleep();
    }
    func_80112028_option(spr, x1, y1);
}

void func_80109CB0_option(s32 mode, s32 *x, s32 *y) {
    s32 posX = 160;
    s32 posY = 120;

    switch (mode) {
        case 0:
            posX = 160;
            posY = 80;
            break;
        case 1:
        case 2:
            posX = 160;
            posY = 130;
            break;
        case 3:
        case 4:
            posX = 160;
            posY = 110;
            break;
        case 5:
            break;
    }
    *x = posX;
    *y = posY;
}

s32 func_80109D04_option(s32 sel, s32 btn) {
    switch (sel) {
        case 0:
            func_801133A0_option(0);
            func_80113440_option(0);
            {
                Vec pos = { 0.0f, 430.0f, -150.0f };
                Vec at = { 0.0f, 430.0f, -550.0f };

                func_8010737C_option(&pos, &at, 30);
                func_80113338_option(9, 11, 0, 8, 0);
                func_80113338_option(10, 12, 0, 8, 0);
                HuPrcSleep(30);
            }
            break;
        case 1:
            func_801133A0_option(0);
            func_80113440_option(0);
            {
                Vec pos = { -535.0f, 128.72f, -150.0f };
                Vec at = { -535.0f, 78.72f, -550.0f };

                func_8010737C_option(&pos, &at, 20);
                HuPrcSleep(20);
            }
            break;
        case 2:
            func_801133A0_option(0);
            func_80113440_option(0);
            {
                Vec pos = { 535.0f, 128.72f, -150.0f };
                Vec at = { 535.0f, 78.72f, -550.0f };

                func_8010737C_option(&pos, &at, 20);
                HuPrcSleep(20);
            }
            break;
        case 3:
            func_801133A0_option(0);
            func_80113408_option(0, 0x4E04);
            if (func_8011345C_option(0)) {
                func_80113408_option(0, 0x4E03);
                func_80113384_option(0);
                return -1;
            }
            sel = 3;
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
            break;
    }
    return sel;
}

extern Vec D_8011376C_option[];
extern Vec D_80113778_option;
extern Vec D_80113784_option;
extern Vec D_80113790_option;
extern Vec D_8011379C_option[];
extern Vec D_801137B4_option[];
extern Vec D_801137CC_option[];
extern Vec D_801137E4_option[];
void func_80109908_option(f32, f32, f32, s32 *, s32 *);
void func_8010998C_option(Vec *, Vec *, Vec *, f32, f32, f32, s32 *, s32 *);

s32 func_80109EF4_option(s32 state, s32 btn) {
    Vec base;
    s32 x;
    s32 y;
    s32 w;
    s32 h;

    base = D_80113A98_option;
    switch (state) {
        case 0:
            if (btn & 0x200) {
                state = 1;
                func_80107758_option(&D_801137CC_option[0], &D_801137CC_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_801137CC_option[0], &D_801137CC_option[1], &base, D_80113778_option.x, D_80113778_option.y, D_80113778_option.z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E01);
            } else if (btn & 0x100) {
                state = 2;
                func_80107758_option(&D_801137E4_option[0], &D_801137E4_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_801137E4_option[0], &D_801137E4_option[1], &base, D_80113784_option.x, D_80113784_option.y, D_80113784_option.z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E01);
            }
            break;
        case 1:
            if (btn & 0x200) {
                state = 3;
                func_80107758_option(&D_801137B4_option[0], &D_801137B4_option[1], 0x14);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_80109908_option(D_80113790_option.x, D_80113790_option.y, D_80113790_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113258_option(0);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E03);
            } else if (btn & 0x100) {
                state = 0;
                func_80107758_option(&D_8011379C_option[0], &D_8011379C_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_8011379C_option[0], &D_8011379C_option[1], &base, D_8011376C_option[0].x, D_8011376C_option[0].y, D_8011376C_option[0].z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E02);
            }
            break;
        case 2:
            if (btn & 0x200) {
                state = 0;
                func_80107758_option(&D_8011379C_option[0], &D_8011379C_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_8011379C_option[0], &D_8011379C_option[1], &base, D_8011376C_option[0].x, D_8011376C_option[0].y, D_8011376C_option[0].z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E02);
            } else if (btn & 0x100) {
                state = 3;
                func_80107758_option(&D_801137B4_option[0], &D_801137B4_option[1], 0x14);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_80109908_option(D_80113790_option.x, D_80113790_option.y, D_80113790_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113258_option(0);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E03);
            }
            break;
        case 3:
            if (btn & 0x200) {
                state = 2;
                func_80107758_option(&D_801137E4_option[0], &D_801137E4_option[1], 0x14);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_8011323C_option(0);
                HuPrcSleep(0x14);
                func_80109908_option(D_80113784_option.x, D_80113784_option.y, D_80113784_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E01);
            } else if (btn & 0x100) {
                state = 1;
                func_80107758_option(&D_801137CC_option[0], &D_801137CC_option[1], 0x14);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_8011323C_option(0);
                HuPrcSleep(0x14);
                func_80109908_option(D_80113778_option.x, D_80113778_option.y, D_80113778_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E01);
            }
            break;
        case 4:
            break;
    }
    return state;
}

void func_8010A3E8_option(s32 sel, s32 unused) {
    s32 x;
    s32 y;
    s32 i;

    i = 0;
    switch (sel) {
        case 0:
            i = 0;
            break;
        case 1:
            i = 1;
            break;
        case 2:
            i = 2;
            break;
        case 3:
            i = 3;
            break;
    }
    func_80109908_option(D_8011376C_option[i].x, D_8011376C_option[i].y, D_8011376C_option[i].z, &x, &y);
    func_80112028_option(0, x, y);
}

s32 func_801130E8_option(s32);
s32 func_8010AF54_option(s32, s32);
s32 func_8010A940_option(s32, s32);
void func_8010B654_option(s32, s32);
extern Vec D_801135E0_option[];
extern Vec D_801135F8_option[];

s32 func_8010A498_option(void) {
    Vec pos;
    Vec at;
    s32 btn;
    s32 sel;
    s32 ret;

    sel = 0;
    func_80105F08_option(41.539f);
    func_801133BC_option(0, 0x4E05);
    func_80113490_option(0);
    func_80113408_option(0, 0x4E06);
    func_80113384_option(0);
    func_8010B654_option(0, 0);
    while (TRUE) {
        btn = D_800D5558_main[0];
        btn |= func_801130E8_option(0);
        if (btn & 0x8000) {
            ret = func_8010AF54_option(sel, btn);
            if (ret != -1) {
                sel = ret;
                break;
            }
        } else if (btn & 0xF00) {
            sel = func_8010A940_option(sel, btn);
        } else if (btn & 0x4000) {
            func_801133A0_option(0);
            func_80113440_option(0);
            switch (sel) {
                case 0:
                case 1:
                case 2:
                    sel = 4;
                    HuVecCopy3F(&pos, &D_801135E0_option[0]);
                    HuVecCopy3F(&at, &D_801135E0_option[1]);
                    func_80107758_option(&pos, &at, 20);
                    HuPrcSleep(20);
                    break;
                case 3:
                    sel = 5;
                    HuVecCopy3F(&pos, &D_801135F8_option[0]);
                    HuVecCopy3F(&at, &D_801135F8_option[1]);
                    func_80107758_option(&pos, &at, 20);
                    HuPrcSleep(20);
                    break;
                case 4:
                case 5:
                    break;
            }
            func_80113424_option(0);
            func_80113408_option(0, 0x4E0B);
            func_80113384_option(0);
        }
        func_8010B654_option(sel, btn);
        HuPrcVSleep();
    }
    func_801133EC_option(0);
    return sel;
}

s32 func_8010A498_option(void);
void func_80112A44_option(void);
void func_8010FFDC_option(void);
extern Vec D_801137FC_option;
extern Vec D_80113808_option;
extern Vec D_80113814_option;
extern Vec D_80113820_option;

void func_8010A66C_option(void) {
    Vec pos;
    Vec at;
    s32 sel;
    s32 ret;

    func_8001F38C_main(0, 0x40, 0x40);
    func_801123D8_option();
    HuAudSeqPlay(0x4A);
    WipeCreateIn(11, 16);
    HuPrcSleep(16);
    sel = func_8010A498_option();
    func_801133A0_option(0);
    switch (sel) {
        case 4:
            HuVecCopy3F(&pos, &D_801137FC_option);
            HuVecCopy3F(&at, &D_80113808_option);
            pos.z -= 200.0f;
            func_80106F88_option(&pos, &at, 20);
            HuPrcSleep(20);
            HuAudFXPlay(0x2EB);
            func_801132AC_option(1, 0);
            func_801132E4_option(1, 0);
            func_80113300_option(1);
            pos.z += 200.0f;
            func_80106F88_option(&pos, &at, 20);
        case 0:
        case 1:
        case 2:
        case 3:
            ret = sel;
            func_8010FFDC_option();
            WipeColorSet(255, 255, 255);
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 5:
            HuVecCopy3F(&pos, &D_80113814_option);
            HuVecCopy3F(&at, &D_80113820_option);
            pos.z -= 200.0f;
            func_80106F88_option(&pos, &at, 20);
            HuPrcSleep(20);
            HuAudFXPlay(0x2EB);
            func_801132AC_option(1, 0);
            func_8011331C_option(1, 12, 0);
            func_801132E4_option(1, 0);
            func_80113300_option(1);
            pos.z += 200.0f;
            func_80106F88_option(&pos, &at, 20);
            ret = sel;
            func_8010FFDC_option();
            WipeColorSet(255, 255, 255);
            WipeCreateOut(11, 20);
            HuAudSeqFadeOut(20);
            HuPrcSleep(20);
            break;
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            sel = 9;
            break;
    }
    ret = sel;
    func_80112A44_option();
    func_8005F524_main();
    omOvlKill();
    switch (ret) {
        case 4:
            omOvlGotoEx(0x7B, 1, 0x91);
            break;
        case 5:
            omOvlGotoEx(0x7B, 2, 0x91);
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            omOvlReturnEx(1);
            break;
    }
    omDelPrcObj(D_80114770_option);
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010A8DC_option(s32 mode, s32 *x, s32 *y) {
    s32 posX = 160;
    s32 posY = 120;

    switch (mode) {
        case 0:
            if (!(D_800D09A8_main & 1)) {
                posX = 224;
                posY = 56;
            } else {
                posX = 184;
                posY = 56;
            }
            break;
        case 1:
        case 2:
            posX = 160;
            posY = 130;
            break;
        case 3:
        case 4:
            posX = 160;
            posY = 130;
            break;
        case 5:
            posX = 160;
            posY = 130;
            break;
        case 6:
            break;
    }
    *x = posX;
    *y = posY;
}

extern Vec D_80113580_option[];
void func_80109B7C_option(s32, s32, s32, s32, s32, s32);
void func_80113368_option(s32 arg0, s32 *arg1, s32 *arg2);
void func_80113408_option(s32 arg0, u32 arg1);
void func_8011323C_option(s32 arg0);
void func_80113258_option(s32 arg0);
void func_801133A0_option(s32 arg0);
void func_80113440_option(s32 arg0);
void func_80113384_option(s32 arg0);
void func_80113424_option(s32 arg0);

s32 func_8010A940_option(s32 mode, s32 btn) {
    Vec pos;
    Vec at;
    s32 x;
    s32 y;
    s32 tx;
    s32 ty;
    Vec *p;

    switch (mode) {
        case 0:
            if (btn & 0x200) {
                mode = 2;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[4]);
                HuVecCopy3F(&at, &p[5]);
                func_80107758_option(&pos, &at, 8);
                func_80113258_option(6);
                func_80113258_option(7);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(2, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E0A);
            } else if (btn & 0x100) {
                mode = 3;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[6]);
                HuVecCopy3F(&at, &p[7]);
                func_80107758_option(&pos, &at, 8);
                func_80113258_option(6);
                func_80113258_option(7);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(3, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E09);
            }
            break;
        case 2:
            if (btn & 0x200) {
                mode = 4;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[8]);
                HuVecCopy3F(&at, &p[9]);
                func_80107758_option(&pos, &at, 20);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(4, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 20);
                HuPrcSleep(12);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E0B);
            } else if (btn & 0x100) {
                mode = 0;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[0]);
                HuVecCopy3F(&at, &p[1]);
                func_80107758_option(&pos, &at, 8);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(0, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E06);
                func_8011323C_option(6);
                func_8011323C_option(7);
            }
            break;
        case 3:
            if (btn & 0x200) {
                mode = 0;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[0]);
                HuVecCopy3F(&at, &p[1]);
                func_80107758_option(&pos, &at, 8);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(0, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E06);
                func_8011323C_option(6);
                func_8011323C_option(7);
            } else if (btn & 0x100) {
                mode = 5;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[10]);
                HuVecCopy3F(&at, &p[11]);
                func_80107758_option(&pos, &at, 20);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(5, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 20);
                HuPrcSleep(12);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E0B);
            }
            break;
        case 4:
            if (btn & 0x200) {
                mode = 5;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[10]);
                HuVecCopy3F(&at, &p[11]);
                func_80107758_option(&pos, &at, 8);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(5, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E0B);
            } else if (btn & 0x100) {
                mode = 2;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[4]);
                HuVecCopy3F(&at, &p[5]);
                func_80107758_option(&pos, &at, 20);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(2, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 20);
                HuPrcSleep(12);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E0A);
            }
            break;
        case 5:
            if (btn & 0x200) {
                mode = 3;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[6]);
                HuVecCopy3F(&at, &p[7]);
                func_80107758_option(&pos, &at, 20);
                func_801133A0_option(0);
                func_80113440_option(0);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(3, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 20);
                HuPrcSleep(12);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E09);
            } else if (btn & 0x100) {
                mode = 4;
                p = D_80113580_option;
                HuVecCopy3F(&pos, &p[8]);
                HuVecCopy3F(&at, &p[9]);
                func_80107758_option(&pos, &at, 8);
                func_80113368_option(0, &x, &y);
                func_8010A8DC_option(4, &tx, &ty);
                func_80109B7C_option(0, x, y, tx, ty, 8);
                func_80113408_option(0, 0x4E0B);
            }
            break;
    }
    return mode;
}

void RepeatVibrator(s32, s32, s32, s32);
void func_80050CFC_main(void);
s16 func_80113218_option(s32);
void func_8010E8E0_option(void);
void func_8010F138_option(void);
extern Vec D_8011382C_option[2];
extern Vec D_80113844_option[2];
extern Vec D_8011385C_option[2];
extern Vec D_80113874_option[2];

s32 func_8010AF54_option(s32 arg0, s32 arg1) {
    s32 ret = -1;
    s32 sel;
    s16 model;
    u8 *flag;

    switch ((u32)arg0) {
        case 0: {
            Vec cam[2] = { { 0.0f, 264.899994f, 164.269989f }, { 0.0f, 184.599991f, -138.699997f } };
            func_80113258_option(6);
            func_80113258_option(7);
            func_801133A0_option(0);
            func_80113440_option(0);
            func_80106F88_option(&cam[0], &cam[1], 8);
            HuPrcSleep(8);
            func_801133EC_option(0);
            do {
                flag = &D_800D09A8_main;
                if (!(*flag & 1)) {
                    func_801133BC_option(0, 0x4E07);
                    func_80113408_option(0, 0x4E07);
                    sel = func_8011345C_option(0);
                    if (sel == 0) {
                        func_801133A0_option(0);
                        HuPrcVSleep();
                        *flag |= 1;
                        func_80000F30_main(1);
                        RepeatVibrator(0, 5, 0, 5);
                        func_80050CFC_main();
                        func_80113440_option(0);
                        func_801133EC_option(0);
                        func_80113338_option(8, 0xB, 0, 8, 0);
                        func_801132C8_option(0x15, 1);
                        func_801132E4_option(0x15, 0);
                        func_80113300_option(8);
                        func_80113338_option(8, 0xA, 0, 8, 2);
                        func_801132C8_option(4, 7);
                        func_80113300_option(4);
                        func_8011331C_option(4, 0x11, 0);
                        func_801132E4_option(4, 0x28);
                        func_801132AC_option(4, 4);
                        HuAudFXPlay(0x2F5);
                        func_8011331C_option(5, 0x13, 0);
                        func_801132C8_option(5, 7);
                        func_801132E4_option(5, 0);
                        func_80113300_option(5);
                        func_8011331C_option(5, 0x14, 2);
                        func_801132AC_option(5, 2);
                    }
                } else {
                    func_801133BC_option(0, 0x4E08);
                    func_80113408_option(0, 0x4E08);
                    sel = func_8011345C_option(0);
                    if (sel == 0) {
                        func_801133A0_option(0);
                        HuPrcVSleep();
                        *flag &= 0xFE;
                        func_80000F30_main(0);
                        RepeatVibrator(0, 5, 0, 5);
                        func_80050CFC_main();
                        func_801133EC_option(0);
                        func_80113338_option(8, 0xB, 0, 2, 0);
                        func_801132C8_option(0x15, 1);
                        func_801132E4_option(0x15, 0);
                        func_80113300_option(8);
                        func_80113338_option(8, 0xA, 0, 8, 2);
                        func_801132C8_option(5, 7);
                        func_80113300_option(5);
                        func_8011331C_option(5, 0x13, 0);
                        func_801132E4_option(5, 0x28);
                        func_801132AC_option(5, 4);
                        HuAudFXPlay(0x2F5);
                        func_8011331C_option(4, 0x11, 0);
                        func_801132C8_option(4, 7);
                        func_801132E4_option(4, 0);
                        func_80113300_option(4);
                        func_8011331C_option(4, 0x12, 2);
                        func_801132AC_option(4, 2);
                    }
                }
                func_8010B654_option(arg0, 0);
            } while (sel == 0);
            func_80113408_option(0, 0x4E06);
            {
                Vec cam2[2] = { { 0.0f, 264.899994f, 364.269989f }, { 0.0f, 184.599991f, 61.3000031f } };
                func_80113440_option(0);
                func_80106F88_option(&cam2[0], &cam2[1], 8);
            }
            HuPrcSleep(8);
            func_80113384_option(0);
            func_80113424_option(0);
            func_8011323C_option(6);
            func_8011323C_option(7);
        } break;
        case 2:
            func_801133A0_option(0);
            func_80106F88_option(&D_8011382C_option[0], &D_8011382C_option[1], 8);
            HuAudFXPlay(0x2EA);
            func_801132E4_option(2, 0);
            func_801132C8_option(2, 7);
            func_801132AC_option(2, 0);
            func_80113300_option(2);
            func_80113440_option(0);
            func_8004A9DC_main(0x60);
            func_8010E8E0_option();
            func_8004A9DC_main(0x7F);
            func_80106F88_option(&D_80113844_option[0], &D_80113844_option[1], 8);
            func_801132E4_option(2, 0x28);
            func_801132C8_option(2, 7);
            func_801132AC_option(2, 4);
            model = func_80113218_option(2);
            while (HmfModelData[model].unk40 != 0.0f) {
                HuPrcVSleep();
            }
            func_80113424_option(0);
            func_80113384_option(0);
            break;
        case 3:
            func_80113440_option(0);
            func_801133A0_option(0);
            func_80106F88_option(&D_8011385C_option[0], &D_8011385C_option[1], 8);
            HuAudFXPlay(0x2EA);
            func_801132E4_option(3, 0);
            func_801132C8_option(3, 7);
            func_801132AC_option(3, 0);
            func_80113300_option(3);
            func_8010F138_option();
            HuAudSeqPlay(0x4A);
            func_80106F88_option(&D_80113874_option[0], &D_80113874_option[1], 8);
            func_801132E4_option(3, 0x28);
            func_801132C8_option(3, 7);
            func_801132AC_option(3, 4);
            // The next two lines are needed to match (register allocation).
            ret++;
            ret--;
            model = func_80113218_option(3);
            while (HmfModelData[model].unk40 != 0.0f) {
                HuPrcVSleep();
            }
            func_80113424_option(0);
            func_80113384_option(0);
            break;
        case 4:
        case 5:
            func_801133A0_option(0);
            func_80113408_option(0, 0x4E0C);
            if (func_8011345C_option(0) != 0) {
                func_80113408_option(0, 0x4E0B);
                func_80113384_option(0);
                return -1;
            }
        case 9:
        default:
            ret = arg0;
        case 1:
            break;
    }
    return ret;
}

void func_8010B654_option(s32 arg0, s32 btn) {
    s32 x;
    s32 y;

    func_8010A8DC_option(arg0, &x, &y);
    func_801096B8_option(0, x, y);
    func_801096E4_option(0);
}

extern Vec D_8011367C_option[];
extern Vec D_80113694_option[];
extern Vec D_801136B8_option;
extern Vec D_8011388C_option;
extern Vec D_80113898_option;
extern Vec D_801138A4_option;

s32 func_8010B68C_option(s32 state, s32 btn) {
    Vec from;
    Vec to;
    Vec base;
    s32 x;
    s32 y;
    s32 w;
    s32 h;

    base = D_80113A98_option;
    switch (state) {
        case 0:
            if (btn & 0x200) {
                state = 1;
            } else if (btn & 0x100) {
                state = 2;
            }
            break;
        case 1:
            if (btn & 0x200) {
                state = 3;
                HuVecCopy3F(&from, &D_80113694_option[0]);
                HuVecCopy3F(&to, &D_801136B8_option);
                func_80107758_option(&from, &to, 0x1E);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x1E);
                func_80109908_option(D_801138A4_option.x, D_801138A4_option.y, D_801138A4_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E12);
            } else if (btn & 0x100) {
                state = 2;
                func_80107758_option(&D_80113694_option[0], &D_80113694_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_80113694_option[0], &D_80113694_option[1], &base, D_80113898_option.x, D_80113898_option.y, D_80113898_option.z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E0E);
            }
            break;
        case 2:
            if (btn & 0x200) {
                state = 1;
                func_80107758_option(&D_8011367C_option[0], &D_8011367C_option[1], 7);
                func_80113368_option(0, &x, &y);
                func_8010998C_option(&D_8011367C_option[0], &D_8011367C_option[1], &base, D_8011388C_option.x, D_8011388C_option.y, D_8011388C_option.z, &w, &h);
                func_80109B7C_option(0, x, y, w, h, 7);
                func_80113408_option(0, 0x4E10);
            } else if (btn & 0x100) {
                state = 3;
                HuVecCopy3F(&from, &D_80113694_option[0]);
                HuVecCopy3F(&to, &D_801136B8_option);
                func_80107758_option(&from, &to, 0x1E);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x1E);
                func_80109908_option(D_801138A4_option.x, D_801138A4_option.y, D_801138A4_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E12);
            }
            break;
        case 3:
            if (btn & 0x200) {
                state = 2;
                func_80107758_option(&D_80113694_option[0], &D_80113694_option[1], 0x1E);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x1E);
                func_80109908_option(D_80113898_option.x, D_80113898_option.y, D_80113898_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E0E);
            } else if (btn & 0x100) {
                state = 1;
                func_80107758_option(&D_8011367C_option[0], &D_8011367C_option[1], 0x1E);
                func_801133A0_option(0);
                func_80113440_option(0);
                HuPrcSleep(0x1E);
                func_80109908_option(D_8011388C_option.x, D_8011388C_option.y, D_8011388C_option.z, &x, &y);
                func_80112028_option(0, x, y);
                func_80113384_option(0);
                func_80113424_option(0);
                func_80113408_option(0, 0x4E10);
            }
            break;
        case 4:
            break;
    }
    return state;
}

void func_8010C3E4_option(s32, s16, s16);
void func_8010D5B0_option(s32, s16, s16);
s16 func_80113218_option(s32);

s32 func_8010BACC_option(s32 sel, s32 btn) {
    Vec pos;
    Vec target;
    s16 model;
    s32 ret;
    s32 res;

    ret = -1;
    switch (sel) {
        case 0:
            break;
        case 1:
            func_801133A0_option(0);
            HuAudFXPlay(0x2E6);
            func_80113338_option(8, 0xC, 0, 8, 2);
            func_801132E4_option(4, 0);
            func_801132C8_option(4, 7);
            func_80113300_option(4);
            func_80113408_option(0, 0x4E11);
            res = func_8011345C_option(0);
            if (res == 0) {
                HuVecCopyXYZ(&pos, -195.0f, 160.0f, -595.0f);
                HuVecCopyXYZ(&target, -195.0f, 160.0f, -680.0f);
                func_80106F88_option(&pos, &target, 0x14);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_8010C3E4_option(0xE002E, 0xA0, 0x78);
            } else if (res == 1) {
                HuVecCopyXYZ(&pos, -195.0f, 160.0f, -595.0f);
                HuVecCopyXYZ(&target, -195.0f, 160.0f, -680.0f);
                func_80106F88_option(&pos, &target, 0x14);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_8010D5B0_option(0xE002E, 0xA0, 0x78);
            }
            func_80113408_option(0, 0x4E10);
            func_80106F88_option(&D_8011367C_option[0], &D_8011367C_option[1], 0x1E);
            func_80113338_option(8, 0xA, 0, 8, 2);
            func_801132C8_option(4, 7);
            func_801132AC_option(4, 4);
            HuPrcSleep(0x1E);
            model = func_80113218_option(4);
            while (HmfModelData[model].unk40 != 0.0f) {
                HuPrcVSleep();
            }
            func_80113424_option(0);
            func_80113384_option(0);
            break;
        case 2:
            func_801133A0_option(0);
            HuAudFXPlay(0x2E6);
            func_80113338_option(9, 0xC, 0, 8, 2);
            func_801132E4_option(5, 0);
            func_801132C8_option(5, 7);
            func_80113300_option(5);
            func_80113408_option(0, 0x4E0F);
            if (func_8011345C_option(0) == 0) {
                HuVecCopyXYZ(&pos, 195.0f, 160.0f, -595.0f);
                HuVecCopyXYZ(&target, 195.0f, 160.0f, -665.0f);
                func_80106F88_option(&pos, &target, 0x14);
                func_80113440_option(0);
                HuPrcSleep(0x14);
                func_80107F50_option(0xE002D, 0xA0, 0x78);
            }
            func_80113408_option(0, 0x4E0E);
            func_80106F88_option(&D_80113694_option[0], &D_80113694_option[1], 0x1E);
            func_80113338_option(9, 0xB, 0, 8, 2);
            func_801132C8_option(5, 7);
            func_801132AC_option(5, 4);
            HuPrcSleep(0x1E);
            model = func_80113218_option(5);
            while (HmfModelData[model].unk40 != 0.0f) {
                HuPrcVSleep();
            }
            func_80113424_option(0);
            func_80113384_option(0);
            break;
        case 3:
            func_801133A0_option(0);
            func_80113408_option(0, 0x4E13);
            if (func_8011345C_option(0) == 0) {
                ret = 3;
            } else {
                switch (sel) {
                    case 0:
                        break;
                    case 1:
                        func_80113408_option(0, 0x4E10);
                        break;
                    case 2:
                        func_80113408_option(0, 0x4E0E);
                        break;
                    case 3:
                        func_80113408_option(0, 0x4E12);
                        break;
                }
                func_80113384_option(0);
                ret = -1;
            }
            break;
        case 9:
        default:
            ret = 4;
            break;
    }
    return ret;
}

void func_8010BFA4_option(s32 mode, s32 btn) {
    s32 x;
    s32 y;
    Vec *p;

    x = 0xA0;
    y = 0x78;
    switch (mode) {
        case 1:
            p = &D_8011388C_option;
            break;
        case 2:
            p = &D_80113898_option;
            break;
        case 3:
            p = &D_801138A4_option;
            break;
        case 0:
        default:
            goto end;
    }
    func_80109908_option(p->x, p->y, p->z, &x, &y);
end:
    func_801096B8_option(0, x, y);
    func_801096E4_option(0);
}

s32 func_801130E8_option(s32);
extern Vec D_801136AC_option[];

s32 func_8010C04C_option(void) {
    s32 x;
    s32 y;
    s32 btn;
    s32 sel;
    s32 ret;

    func_801133BC_option(0, 0x4E0D);
    func_80113490_option(0);
    func_80113408_option(0, 0x4E10);
    sel = 1;
    func_80107758_option(&D_8011367C_option[0], &D_8011367C_option[1], 20);
    HuPrcSleep(20);
    func_80109908_option(D_8011388C_option.x, D_8011388C_option.y, D_8011388C_option.z, &x, &y);
    func_80112028_option(0, x, y);
    func_80113384_option(0);
    func_8010BFA4_option(1, 0);
    while (TRUE) {
        btn = D_800D5558_main[0];
        btn |= func_801130E8_option(0);
        if (btn & 0x8000) {
            ret = func_8010BACC_option(sel, btn);
            if (ret != -1) {
                sel = ret;
                break;
            }
        } else if (btn & 0xF00) {
            sel = func_8010B68C_option(sel, btn);
        } else if (btn & 0x4000) {
            func_801133A0_option(0);
            func_80113440_option(0);
            if (sel >= 0) {
                if (sel < 3) {
                    Vec pos;
                    Vec at;

                    sel = 3;
                    HuVecCopy3F(&pos, &D_801136AC_option[0]);
                    HuVecCopy3F(&at, &D_801136AC_option[1]);
                    func_80107758_option(&pos, &at, 20);
                    HuPrcSleep(20);
                } else {
                    sel = 3;
                }
            } else {
                sel = 3;
            }
            func_80113424_option(0);
            func_80113408_option(0, 0x4E12);
            func_80113384_option(0);
        }
        func_8010BFA4_option(sel, btn);
        HuPrcVSleep();
    }
    func_801133EC_option(0);
    return sel;
}

s32 func_8010C04C_option(void);
void func_80112B08_option(void);
void func_80112E14_option(void);
void func_8010FFDC_option(void);
omObjData *func_80106F88_option(Vec *, Vec *, s32);
extern Vec D_801138B0_option;
extern Vec D_801138BC_option;

void func_8010C224_option(void) {
    Vec pos;
    Vec at;
    s32 sel;
    s32 ret;

    func_8001F38C_main(0, 0x40, 0x40);
    func_80112B08_option();
    func_8004A9DC_main(0x60);
    WipeCreateIn(11, 16);
    HuPrcSleep(16);
    sel = func_8010C04C_option();
    func_801133A0_option(0);
    switch (sel) {
        case 3:
            HuVecCopy3F(&pos, &D_801138B0_option);
            pos.z -= 200.0f;
            pos.y -= 40.0f;
            HuVecCopy3F(&at, &D_801138BC_option);
            at.y -= 40.0f;
            HuAudFXPlay(0x2EB);
            func_801132E4_option(1, 0);
            func_801132C8_option(1, 7);
            func_80113300_option(1);
            pos.z += 200.0f;
            func_80106F88_option(&pos, &at, 20);
            func_8010FFDC_option();
            WipeColorSet(255, 255, 255);
            WipeCreateOut(11, 20);
            func_8004A9DC_main(0x7F);
            HuPrcSleep(20);
            ret = sel;
            break;
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        default:
            sel = 9;
        case 0:
        case 1:
        case 2:
        case 4:
            ret = sel;
            break;
    }
    func_80112E14_option();
    func_8005F524_main();
    omOvlKill();
    switch (ret) {
        case 3:
            omOvlReturnEx(1);
            break;
        default:
            omOvlReturnEx(1);
            break;
    }
    omDelPrcObj(D_80114770_option);
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern s32 D_801138C8_option[8];
extern OptWinRect D_801138EC_option[6];
const OptRecPageMsgs D_80113D78_option = { { 20482, 20483, 20484, 20485, 20486, 20487 } };
void func_8010C3E4_option(s32 arg0, s16 arg1, s16 arg2) {
    s16 win[12];
    s16 icon[8];
    s16 digit[16];
    s16 spr;
    s16 esp;
    s16 cur;
    s16 iconSpr;
    s16 digitSpr;
    s32 sel = 0;
    OptRecPageMsgs msgs = D_80113D78_option;
    char buf[8];
    s32 page;
    s16 i;
    s16 j;
    s16 x;
    s32 tens;
    s32 ones;
    s32 n;
    s32 btn;
    f32 f;
    f32 s;
    f32 x0;
    f32 y0;

    page = 0;
    HuPrcSleep(3);
    spr = func_8000B838_main(arg0);
    esp = InitEspriteSlot(spr, 0, 1);
    func_8000BBD4_main(esp, arg1, arg2);
    func_8000BCC8_main(esp, 0x8000);
    func_8000BE5C_main(esp, 0.0f, 0.0f);
    iconSpr = func_8000B838_main(0x1F0004);
    for (i = 0; i < 8; i++) {
        icon[i] = InitEspriteSlot(iconSpr, 0, 1);
        func_8000BBD4_main(icon[i], arg1 + i * 24 - 84, arg2 + 12);
        func_8000BCC8_main(icon[i], 0x8000);
        func_8000BE5C_main(icon[i], 1.0f, 1.0f);
        func_8000BDDC_main(icon[i], 1);
        func_8000BD94_main(icon[i], (u16)D_801138C8_option[i], 0);
        func_8000BB94_main(icon[i]);
    }
    digitSpr = func_8000B838_main(0x1F0007);
    for (i = 0; i < 8; i++) {
        digit[i * 2] = InitEspriteSlot(digitSpr, 0, 1);
        digit[i * 2 + 1] = InitEspriteSlot(digitSpr, 0, 1);
        x = arg1 + (s16)(i * 24 - 96);
        func_8000BBD4_main(digit[i * 2], x + 8, arg2 + 26);
        func_8000BBD4_main(digit[i * 2 + 1], x + 16, arg2 + 26);
        func_8000BCC8_main(digit[i * 2], 0x8000);
        func_8000BCC8_main(digit[i * 2 + 1], 0x8000);
        func_8000BE5C_main(digit[i * 2], 1.0f, 1.0f);
        func_8000BE5C_main(digit[i * 2 + 1], 1.0f, 1.0f);
        func_8000BDDC_main(digit[i * 2], 1);
        func_8000BDDC_main(digit[i * 2 + 1], 1);
        tens = (u8)(GwCommon.unk1F[page].count[D_801138C8_option[i]] / 10);
        if (tens >= 10) {
            tens = 9;
        }
        ones = (u8)(GwCommon.unk1F[page].count[D_801138C8_option[i]] % 10);
        func_8000BD94_main(digit[i * 2], (u16)tens, 0);
        func_8000BD94_main(digit[i * 2 + 1], (u16)ones, 0);
        func_8000BB94_main(digit[i * 2]);
        func_8000BB94_main(digit[i * 2 + 1]);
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
    x0 = arg1 - 104;
    y0 = arg2 - 71;
    while (TRUE) {
        n = 0;
        win[n] = func_80061188_main(-1, x0 + D_801138EC_option[n].x, y0 + D_801138EC_option[n].y, D_801138EC_option[n].w, D_801138EC_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], 0x5000, -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_801138EC_option[n].x, y0 + D_801138EC_option[n].y, D_801138EC_option[n].w, D_801138EC_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], msgs.v[page], -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_801138EC_option[n].x, y0 + D_801138EC_option[n].y, D_801138EC_option[n].w, D_801138EC_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        tens = GwCommon.unk1F[page].total;
        if (tens >= 100) {
            tens = 99;
        }
        sprintf(buf, D_80113A50_option, tens);
        func_8005B6BC_main(win[n], (u32)buf, 0);
        func_8005B43C_main(win[n], 0x500E, -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_801138EC_option[n].x, y0 + D_801138EC_option[n].y, D_801138EC_option[n].w, D_801138EC_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], 0x500F, -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_801138EC_option[n].x, y0 + D_801138EC_option[n].y, D_801138EC_option[n].w, D_801138EC_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], 0x5010, -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_801138EC_option[n].x, y0 + D_801138EC_option[n].y, D_801138EC_option[n].w, D_801138EC_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], 0x5011, -1, -1);
        n++;
        for (i = 0; i < 4; i++) {
            func_8005FFA8_main(win[i]);
            func_8005BA90_main(cur, x0 + 104.0f, y0 + D_801138EC_option[i].y + 9.0f);
            func_8005FFA8_main(cur);
            HuAudFXPlay(0x2E8);
            for (j = 1; j < 4; j++) {
                func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
                HuPrcVSleep();
            }
        }
        for (i = 0; i < 8; i++) {
            func_8000BB54_main(icon[i]);
        }
        func_8005FFA8_main(cur);
        HuAudFXPlay(0x2E8);
        for (j = 1; j < 4; j++) {
            func_8005BA90_main(cur, arg1, arg2 + 10);
            func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
            HuPrcVSleep();
        }
        for (i = 0; i < 8; i++) {
            tens = (u8)(GwCommon.unk1F[page].count[D_801138C8_option[i]] / 10);
            if (tens >= 10) {
                tens = 9;
            }
            ones = (u8)(GwCommon.unk1F[page].count[D_801138C8_option[i]] % 10);
            func_8000BD94_main(digit[i * 2], (u16)tens, 0);
            func_8000BD94_main(digit[i * 2 + 1], (u16)ones, 0);
            func_8000BDDC_main(digit[i * 2], 1);
            func_8000BDDC_main(digit[i * 2 + 1], 1);
            if (tens != 0) {
                func_8000BB54_main(digit[i * 2]);
            } else {
                func_8000BB94_main(digit[i * 2]);
            }
            func_8000BB54_main(digit[i * 2 + 1]);
        }
        func_8005FFA8_main(cur);
        HuAudFXPlay(0x2E8);
        for (j = 1; j < 4; j++) {
            func_8005BA90_main(cur, arg1, arg2 + 25);
            func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
            HuPrcVSleep();
        }
        func_8005FE90_main(cur);
        for (i = 4; i < n; i++) {
            func_8005FFA8_main(win[i]);
            func_8005BA90_main(cur, x0 + 104.0f, y0 + D_801138EC_option[i].y + 9.0f);
            func_8005FFA8_main(cur);
            HuAudFXPlay(0x2E8);
            for (j = 1; j < 4; j++) {
                func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
                HuPrcVSleep();
            }
        }
        do {
            HuPrcVSleep();
            btn = D_800D5558_main[0];
            btn |= func_801130E8_option(0);
        } while (!(btn & 0x4300));
        if (btn & 0x4000) {
            break;
        }
        if (btn & 0x200) {
            sel = (sel - 1 < 0) ? 5 : sel - 1;
            if (!_CheckFlag(0x31) && sel == 5) {
                sel = 4;
            }
        }
        if (btn & 0x100) {
            sel = (sel + 1 < 6) ? sel + 1 : 0;
            if (!_CheckFlag(0x31) && sel == 5) {
                sel = 0;
            }
        }
        page = sel;
        for (i = 0; i < 8; i++) {
            func_8000BB94_main(icon[i]);
            func_8000BB94_main(digit[i * 2]);
            func_8000BB94_main(digit[i * 2 + 1]);
        }
        for (i = 0; i < n; i++) {
            func_8005FE90_main(win[i]);
        }
        for (i = 0; i < n; i++) {
            func_8005F364_main(win[i]);
        }
        HuPrcSleep(3);
    }
    HuAudFXPlay(0x2E9);
    func_8005F364_main(cur);
    for (i = 0; i < 8; i++) {
        func_8000BB94_main(icon[i]);
        func_8000BB94_main(digit[i * 2]);
        func_8000BB94_main(digit[i * 2 + 1]);
    }
    for (i = 0; i < n; i++) {
        func_8005FE90_main(win[i]);
    }
    for (i = 0; i < n; i++) {
        func_8005F364_main(win[i]);
    }
    HuPrcSleep(3);
    for (i = 1; i < 11; i++) {
        s = 1.0f - sindf(i * 9.0f);
        func_8000BE5C_main(esp, s, s);
        HuPrcVSleep();
    }
    for (i = 0; i < 8; i++) {
        func_8000C184_main(icon[i]);
        func_8000C184_main(digit[i * 2]);
        func_8000C184_main(digit[i * 2 + 1]);
    }
    HuSprKill(iconSpr);
    HuSprKill(digitSpr);
    func_8000C184_main(esp);
    HuSprKill(spr);
}

void func_8010D5B0_option(s32 arg0, s16 arg1, s16 arg2) {
    s16 win[12];
    s16 icon[8];
    s16 digit[16];
    s16 spr;
    s16 esp;
    s16 cur;
    s16 iconSpr;
    s16 digitSpr;
    s32 sel = 0;
    OptRecPageMsgs msgs = D_80113D90_option;
    char buf[8];
    s32 page = 0;
    s16 i;
    s16 j;
    s16 x;
    s32 tens;
    s32 ones;
    s32 n;
    s32 btn;
    f32 f;
    f32 s;
    f32 x0;
    f32 y0;

    HuPrcSleep(3);
    spr = func_8000B838_main(arg0);
    esp = InitEspriteSlot(spr, 0, 1);
    func_8000BBD4_main(esp, arg1, arg2);
    func_8000BCC8_main(esp, 0x8000);
    func_8000BE5C_main(esp, 0.0f, 0.0f);
    iconSpr = func_8000B838_main(0x1F0004);
    for (i = 0; i < 8; i++) {
        icon[i] = InitEspriteSlot(iconSpr, 0, 1);
        func_8000BBD4_main(icon[i], arg1 + i * 24 - 84, arg2 + 12);
        func_8000BCC8_main(icon[i], 0x8000);
        func_8000BE5C_main(icon[i], 1.0f, 1.0f);
        func_8000BDDC_main(icon[i], 1);
        func_8000BD94_main(icon[i], (u16)D_8011394C_option[i], 0);
        func_8000BB94_main(icon[i]);
    }
    digitSpr = func_8000B838_main(0x1F0007);
    for (i = 0; i < 8; i++) {
        digit[i * 2] = InitEspriteSlot(digitSpr, 0, 1);
        digit[i * 2 + 1] = InitEspriteSlot(digitSpr, 0, 1);
        x = arg1 + (s16)(i * 24 - 96);
        func_8000BBD4_main(digit[i * 2], x + 8, arg2 + 26);
        func_8000BBD4_main(digit[i * 2 + 1], x + 16, arg2 + 26);
        func_8000BCC8_main(digit[i * 2], 0x8000);
        func_8000BCC8_main(digit[i * 2 + 1], 0x8000);
        func_8000BE5C_main(digit[i * 2], 1.0f, 1.0f);
        func_8000BE5C_main(digit[i * 2 + 1], 1.0f, 1.0f);
        func_8000BDDC_main(digit[i * 2], 1);
        func_8000BDDC_main(digit[i * 2 + 1], 1);
        tens = (u8)(GwCommon.unk55[page].count[D_8011394C_option[i]] / 10);
        if (tens >= 10) {
            tens = 9;
        }
        ones = (u8)(GwCommon.unk55[page].count[D_8011394C_option[i]] % 10);
        func_8000BD94_main(digit[i * 2], (u16)tens, 0);
        func_8000BD94_main(digit[i * 2 + 1], (u16)ones, 0);
        func_8000BB94_main(digit[i * 2]);
        func_8000BB94_main(digit[i * 2 + 1]);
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
    x0 = arg1 - 104;
    y0 = arg2 - 71;
    while (TRUE) {
        n = 0;
        win[n] = func_80061188_main(-1, x0 + D_80113970_option[n].x, y0 + D_80113970_option[n].y, D_80113970_option[n].w, D_80113970_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], 0x5001, -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_80113970_option[n].x, y0 + D_80113970_option[n].y, D_80113970_option[n].w, D_80113970_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], msgs.v[page], -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_80113970_option[n].x, y0 + D_80113970_option[n].y, D_80113970_option[n].w, D_80113970_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        tens = GwCommon.unk55[page].total;
        if (tens >= 100) {
            tens = 99;
        }
        sprintf(buf, D_80113A50_option, tens);
        func_8005B6BC_main(win[n], (u32)buf, 0);
        func_8005B43C_main(win[n], 0x500E, -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_80113970_option[n].x, y0 + D_80113970_option[n].y, D_80113970_option[n].w, D_80113970_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], 0x500F, -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_80113970_option[n].x, y0 + D_80113970_option[n].y, D_80113970_option[n].w, D_80113970_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], 0x5010, -1, -1);
        n++;
        win[n] = func_80061188_main(-1, x0 + D_80113970_option[n].x, y0 + D_80113970_option[n].y, D_80113970_option[n].w, D_80113970_option[n].h, 0);
        func_8005BEE0_main(win[n], 0);
        func_8005B43C_main(win[n], 0x5011, -1, -1);
        n++;
        for (i = 0; i < 4; i++) {
            func_8005FFA8_main(win[i]);
            func_8005BA90_main(cur, x0 + 104.0f, y0 + D_80113970_option[i].y + 9.0f);
            HuAudFXPlay(0x2E8);
            func_8005FFA8_main(cur);
            for (j = 1; j < 4; j++) {
                func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
                HuPrcVSleep();
            }
        }
        for (i = 0; i < 8; i++) {
            func_8000BB54_main(icon[i]);
        }
        func_8005FFA8_main(cur);
        HuAudFXPlay(0x2E8);
        for (j = 1; j < 4; j++) {
            func_8005BA90_main(cur, arg1, arg2 + 10);
            func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
            HuPrcVSleep();
        }
        for (i = 0; i < 8; i++) {
            tens = (u8)(GwCommon.unk55[page].count[D_8011394C_option[i]] / 10);
            if (tens >= 10) {
                tens = 9;
            }
            ones = (u8)(GwCommon.unk55[page].count[D_8011394C_option[i]] % 10);
            func_8000BD94_main(digit[i * 2], (u16)tens, 0);
            func_8000BD94_main(digit[i * 2 + 1], (u16)ones, 0);
            func_8000BDDC_main(digit[i * 2], 1);
            func_8000BDDC_main(digit[i * 2 + 1], 1);
            if (tens != 0) {
                func_8000BB54_main(digit[i * 2]);
            } else {
                func_8000BB94_main(digit[i * 2]);
            }
            func_8000BB54_main(digit[i * 2 + 1]);
        }
        HuAudFXPlay(0x2E8);
        func_8005FFA8_main(cur);
        for (j = 1; j < 4; j++) {
            func_8005BA90_main(cur, arg1, arg2 + 25);
            func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
            HuPrcVSleep();
        }
        func_8005FE90_main(cur);
        for (i = 4; i < n; i++) {
            func_8005FFA8_main(win[i]);
            func_8005BA90_main(cur, x0 + 104.0f, y0 + D_80113970_option[i].y + 9.0f);
            func_8005FFA8_main(cur);
            HuAudFXPlay(0x2E8);
            for (j = 1; j < 4; j++) {
                func_8005BEE0_main(cur, (1.0f - j / 3.0f) * 256.0f);
                HuPrcVSleep();
            }
        }
        do {
            HuPrcVSleep();
            btn = D_800D5558_main[0];
            btn |= func_801130E8_option(0);
        } while (!(btn & 0x4300));
        if (btn & 0x4000) {
            break;
        }
        if (btn & 0x200) {
            sel = (sel - 1 < 0) ? 5 : sel - 1;
            if (!_CheckFlag(0x30) && sel == 5) {
                sel = 4;
            }
        }
        if (btn & 0x100) {
            sel = (sel + 1 < 6) ? sel + 1 : 0;
            if (!_CheckFlag(0x30) && sel == 5) {
                sel = 0;
            }
        }
        page = sel;
        for (i = 0; i < 8; i++) {
            func_8000BB94_main(icon[i]);
            func_8000BB94_main(digit[i * 2]);
            func_8000BB94_main(digit[i * 2 + 1]);
        }
        for (i = 0; i < n; i++) {
            func_8005FE90_main(win[i]);
        }
        for (i = 0; i < n; i++) {
            func_8005F364_main(win[i]);
        }
        HuPrcSleep(3);
    }
    HuAudFXPlay(0x2E9);
    func_8005F364_main(cur);
    for (i = 0; i < 8; i++) {
        func_8000BB94_main(icon[i]);
        func_8000BB94_main(digit[i * 2]);
        func_8000BB94_main(digit[i * 2 + 1]);
    }
    for (i = 0; i < n; i++) {
        func_8005FE90_main(win[i]);
    }
    for (i = 0; i < n; i++) {
        func_8005F364_main(win[i]);
    }
    HuPrcSleep(3);
    for (i = 1; i < 11; i++) {
        s = 1.0f - sindf(i * 9.0f);
        func_8000BE5C_main(esp, s, s);
        HuPrcVSleep();
    }
    for (i = 0; i < 8; i++) {
        func_8000C184_main(icon[i]);
        func_8000C184_main(digit[i * 2]);
        func_8000C184_main(digit[i * 2 + 1]);
    }
    HuSprKill(iconSpr);
    HuSprKill(digitSpr);
    func_8000C184_main(esp);
    HuSprKill(spr);
}

void func_8010E77C_option(s32 x, s32 arg1, s32 angle) {
    func_80112028_option(1, (s32)(x + sindf(angle * 18) * 4.0f) - 2, arg1);
}

void func_8010E7FC_option(s32 x0, s32 y0, s32 x1, s32 y1, s32 n) {
    s32 i;
    s32 dx;
    s32 dy;
    f32 t;

    i = 0;
    dx = x1 - x0;
    dy = y1 - y0;
    do {
        HuPrcVSleep();
        t = (f32)i / (f32)n;
        func_80112028_option(1, (s32)(dx * t + x0), (s32)(dy * t + y0));
        if (i == n) {
            break;
        }
        i++;
    } while (TRUE);
}

typedef struct SoundTestEntry {
    /* 0x00 */ s32 msg;
    /* 0x04 */ s16 fx;
} SoundTestEntry; // sizeof 0x8
typedef struct SoundTestPage {
    /* 0x00 */ s32 title;
    /* 0x04 */ SoundTestEntry entry[9];
} SoundTestPage; // sizeof 0x4C
typedef struct MusicTestTable {
    SoundTestPage page[12];
} MusicTestTable;
extern const MusicTestTable D_8011421C_option;
extern u16 D_800D1244_main;
void func_8010E7FC_option(s32, s32, s32, s32, s32);
s32 func_80110018_option(void);
s32 func_80113204_option(s32 arg0);
s16 func_80113218_option(s32 arg0);
typedef struct SoundTestTable {
    SoundTestPage page[15];
} SoundTestTable;
extern const SoundTestTable D_80113DA8_option;
void func_8010FE10_option(void);
s32 func_8010FE00_option(void);
omObjData *func_8010FF0C_option(s32 arg);
s32 func_800E905C_minigame(s32);

void func_8010E8E0_option(void) {
    s16 win[13];
    SoundTestTable tbl;
    s16 titleWin;
    s32 unlocked;
    s32 row;
    s32 page;
    s32 prev;
    s32 timer;
    s32 btn;
    s32 i;
    s32 fx;

    tbl = D_80113DA8_option;
    func_801132E4_option(2, 0);
    func_8011331C_option(2, 13, 0);
    func_801132C8_option(2, 7);
    row = 0;
    page = 0;
    func_80112028_option(2, 90, 116);
    func_80113384_option(2);
    func_80112028_option(1, 30, 40);
    func_80113384_option(1);
    titleWin = func_80061188_main(-1, 24, 28, 120, 20, 0);
    func_8005BEE0_main(titleWin, 0);
    func_8005C154_main(titleWin, 192, 192, 192);
    func_8005FBF8_main(titleWin, 255, 255, 255);
    func_8005C060_main(titleWin, 0, 0, 0, 0);
    func_8005C02C_main(titleWin, 0);
    func_8005B43C_main(titleWin, tbl.page[page].title, -1, -1);
    func_8005FFA8_main(titleWin);
    unlocked = 0;
    if ((s16)func_800E905C_minigame(0) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[1].msg = 0x4C37;
        tbl.page[14].entry[1].fx = 0x2C7;
    }
    if ((s16)func_800E905C_minigame(1) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[2].msg = 0x4C38;
        tbl.page[14].entry[2].fx = 0x2C8;
    }
    if ((s16)func_800E905C_minigame(2) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[3].msg = 0x4C39;
        tbl.page[14].entry[3].fx = 0x2C9;
    }
    if ((s16)func_800E905C_minigame(3) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[4].msg = 0x4C3A;
        tbl.page[14].entry[4].fx = 0x2CA;
    }
    if ((s16)func_800E905C_minigame(4) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[5].msg = 0x4C3B;
        tbl.page[14].entry[5].fx = 0x2CB;
    }
    if ((s16)func_800E905C_minigame(5) >= 0) {
        unlocked = 1;
        tbl.page[14].entry[6].msg = 0x4C3C;
        tbl.page[14].entry[6].fx = 0x2CC;
    }
    if (unlocked != 0) {
        tbl.page[14].entry[0].msg = 0x4C36;
        tbl.page[14].entry[0].fx = 0x240;
    }
    for (i = 0; i < 9; i++) {
        win[i] = func_80061188_main(-1, 36, (i + 1) * 14 + 28, 120, 20, 0);
        func_8005BEE0_main(win[i], 0);
        func_8005C154_main(win[i], 192, 192, 192);
        func_8005FBF8_main(win[i], 255, 255, 255);
        func_8005C060_main(win[i], 0, 0, 0, 0);
        func_8005C02C_main(win[i], 0);
        if (tbl.page[page].entry[i].msg != -1) {
            func_8005B43C_main(win[i], tbl.page[page].entry[i].msg, -1, -1);
        } else {
            func_8005D294_main(win[i]);
        }
        func_8005FFA8_main(win[i]);
    }
    win[10] = func_80061188_main(-1, 36, 176, 120, 44, 0);
    func_8005BEE0_main(win[10], 0);
    func_8005C154_main(win[10], 192, 192, 192);
    func_8005FBF8_main(win[10], 255, 255, 255);
    func_8005C060_main(win[10], 0, 0, 0, 0);
    func_8005C02C_main(win[10], 0);
    func_8005B43C_main(win[10], 0x5D00, -1, -1);
    timer = 0;
    func_8005FFA8_main(win[10]);
    while (TRUE) {
        HuPrcVSleep();
        btn = D_800D1244_main;
        btn |= func_80113204_option(0);
        btn = (btn & ~0xC000) | (D_800D5558_main[0] & 0xC000);
        if (btn & 0x4000) {
            func_80033910_main(HmfModelData[func_80113218_option(2)].hmf);
            break;
        }
        if (btn & 0x8000) {
            if (tbl.page[page].entry[row].fx != -1) {
                if (func_8010FE00_option() != 0) {
                    func_8010FE10_option();
                }
                fx = (s16)HuAudFXPlay(tbl.page[page].entry[row].fx);
                func_80033970_main(HmfModelData[func_80113218_option(2)].hmf);
                func_8010FF0C_option(fx);
            } else {
                func_80113218_option(2);
            }
        } else if (btn & 0x300) {
            if (btn & 0x200) {
                page--;
            } else {
                page++;
            }
            if (page >= 15) {
                page = 0;
            }
            if (page < 0) {
                page = 14;
            }
            if (page == 14) {
                if (unlocked == 0) {
                    page = (btn & 0x200) ? 13 : 0;
                }
            }
            func_8005B43C_main(titleWin, tbl.page[page].title, -1, -1);
            for (i = 0; i < 9; i++) {
                if (tbl.page[page].entry[i].msg != -1) {
                    func_8005B43C_main(win[i], tbl.page[page].entry[i].msg, -1, -1);
                } else {
                    func_8005D294_main(win[i]);
                }
            }
            while (TRUE) {
                if (tbl.page[page].entry[row].fx != -1) {
                    break;
                }
                row--;
                if (row >= 9) {
                    row = 0;
                }
                if (row < 0) {
                    row = 8;
                }
            }
        } else if (btn & 0xC00) {
            prev = row;
            do {
                if (btn & 0x800) {
                    row--;
                } else {
                    row++;
                }
                if (row >= 9) {
                    row = 0;
                }
                if (row < 0) {
                    row = 8;
                }
            } while (tbl.page[page].entry[row].fx == -1);
            func_8010E7FC_option(30, (prev + 1) * 14 + 40, 30, (row + 1) * 14 + 40, 4);
        }
        timer = (timer < 11) ? timer + 1 : 0;
        func_8010E77C_option(30, (row + 1) * 14 + 40, timer);
    }
    func_8005FE90_main(titleWin);
    func_8005F364_main(titleWin);
    for (i = 0; i < 9; i++) {
        func_8005FE90_main(win[i]);
    }
    for (i = 0; i < 9; i++) {
        func_8005F364_main(win[i]);
    }
    func_8005FE90_main(win[10]);
    func_8005F364_main(win[10]);
    HuAudFXPlay(0x2F9);
    func_8011331C_option(2, 15, 1);
    func_801132E4_option(2, 40);
    HuPrcSleep(3);
    func_801133A0_option(1);
    func_801133A0_option(2);
}

void func_8010F138_option(void) {
    s16 win[13];
    MusicTestTable tbl;
    s16 titleWin;
    s32 page;
    s32 row;
    s32 prev;
    s32 timer;
    s32 btn;
    s32 i;

    tbl = D_8011421C_option;
    func_801132E4_option(3, 0);
    func_8011331C_option(3, 14, 0);
    func_801132C8_option(3, 7);
    row = 0;
    page = 0;
    func_80112028_option(2, 230, 116);
    func_80113384_option(2);
    func_80112028_option(1, 170, 40);
    func_80113384_option(1);
    titleWin = func_80061188_main(-1, 164, 28, 120, 20, 0);
    func_8005BEE0_main(titleWin, 0);
    func_8005C154_main(titleWin, 192, 192, 192);
    func_8005FBF8_main(titleWin, 255, 255, 255);
    func_8005C060_main(titleWin, 0, 0, 0, 0);
    func_8005C02C_main(titleWin, 0);
    func_8005B43C_main(titleWin, 0x5D01, -1, -1);
    func_8005FFA8_main(titleWin);
    if (func_80110018_option() != 0) {
        tbl.page[2].entry[1].msg = 0x5D15;
        tbl.page[2].entry[1].fx = 0x4C;
    }
    if (_CheckFlag(0x1D) != 0) {
        tbl.page[2].entry[2].msg = 0x5D16;
        tbl.page[2].entry[2].fx = 0x4D;
    }
    if (_CheckFlag(0x31) != 0) {
        tbl.page[3].entry[5].msg = 0x5D1C;
        tbl.page[3].entry[5].fx = 0x1D;
    }
    if (_CheckFlag(0x30) != 0) {
        tbl.page[4].entry[2].msg = 0x5D1F;
        tbl.page[4].entry[2].fx = 0x20;
    }
    if (_CheckFlag(0x1E) != 0) {
        tbl.page[8].entry[7].msg = 0x5D3C;
        tbl.page[8].entry[7].fx = 0x41;
        tbl.page[10].entry[0].msg = 0x5D44;
        tbl.page[10].entry[0].fx = 0x28;
        tbl.page[10].entry[1].msg = 0x5D45;
        tbl.page[10].entry[1].fx = 0x29;
        tbl.page[10].entry[2].msg = 0x5D46;
        tbl.page[10].entry[2].fx = 0x2A;
        tbl.page[10].entry[3].msg = 0x5D47;
        tbl.page[10].entry[3].fx = 6;
    }
    for (i = 0; i < 9; i++) {
        win[i] = func_80061188_main(-1, 180, (i + 1) * 14 + 28, 118, 20, 0);
        func_8005BEE0_main(win[i], 0);
        func_8005C154_main(win[i], 192, 192, 192);
        func_8005FBF8_main(win[i], 255, 255, 255);
        func_8005C060_main(win[i], 0, 0, 0, 0);
        func_8005C02C_main(win[i], 0);
        if (tbl.page[page].entry[i].msg != -1) {
            func_8005B43C_main(win[i], tbl.page[page].entry[i].msg, -1, -1);
        } else {
            func_8005D294_main(win[i]);
        }
        func_8005FFA8_main(win[i]);
    }
    win[10] = func_80061188_main(-1, 176, 190, 120, 44, 0);
    func_8005BEE0_main(win[10], 0);
    func_8005C154_main(win[10], 192, 192, 192);
    func_8005FBF8_main(win[10], 255, 255, 255);
    func_8005C060_main(win[10], 0, 0, 0, 0);
    func_8005C02C_main(win[10], 0);
    func_8005B43C_main(win[10], 0x5D00, -1, -1);
    timer = 0;
    func_8005FFA8_main(win[10]);
    while (TRUE) {
        HuPrcVSleep();
        btn = D_800D1244_main;
        btn |= func_80113204_option(0);
        btn = (btn & ~0xC000) | (D_800D5558_main[0] & 0xC000);
        if (btn & 0x4000) {
            func_80033910_main(HmfModelData[func_80113218_option(3)].hmf);
            break;
        }
        if (btn & 0x8000) {
            func_8004A950_main();
            if (tbl.page[page].entry[row].fx != -1) {
                HuAudSeqPlay(tbl.page[page].entry[row].fx);
            }
            func_80033970_main(HmfModelData[func_80113218_option(3)].hmf);
        } else if (btn & 0x300) {
            if (btn & 0x200) {
                page--;
            } else {
                page++;
            }
            if (page >= 12) {
                page = 0;
            }
            if (page < 0) {
                page = 11;
            }
            if (page == 10) {
                if (_CheckFlag(0x1E) == 0) {
                    page = (btn & 0x200) ? 9 : 11;
                }
            }
            func_8005B43C_main(titleWin, tbl.page[page].title, -1, -1);
            for (i = 0; i < 9; i++) {
                if (tbl.page[page].entry[i].msg != -1) {
                    func_8005B43C_main(win[i], tbl.page[page].entry[i].msg, -1, -1);
                } else {
                    func_8005D294_main(win[i]);
                }
            }
            while (TRUE) {
                if (tbl.page[page].entry[row].fx != -1) {
                    break;
                }
                row--;
                if (row >= 9) {
                    row = 0;
                }
                if (row < 0) {
                    row = 8;
                }
            }
        } else if (btn & 0xC00) {
            prev = row;
            do {
                if (btn & 0x800) {
                    row--;
                } else {
                    row++;
                }
                if (row >= 9) {
                    row = 0;
                }
                if (row < 0) {
                    row = 8;
                }
            } while (tbl.page[page].entry[row].fx == -1);
            func_8010E7FC_option(170, (prev + 1) * 14 + 40, 170, (row + 1) * 14 + 40, 4);
        }
        timer = (timer < 11) ? timer + 1 : 0;
        func_8010E77C_option(170, (row + 1) * 14 + 40, timer);
    }
    func_8005FE90_main(titleWin);
    func_8005F364_main(titleWin);
    for (i = 0; i < 9; i++) {
        func_8005FE90_main(win[i]);
    }
    for (i = 0; i < 9; i++) {
        func_8005F364_main(win[i]);
    }
    func_8005FE90_main(win[10]);
    func_8005F364_main(win[10]);
    HuAudFXPlay(0x2F9);
    func_8011331C_option(3, 16, 1);
    func_801132E4_option(3, 40);
    HuPrcSleep(3);
    func_801133A0_option(1);
    func_801133A0_option(2);
}

f32 func_8010F914_option(f32 arg0, f32 arg1) {
    return -(atan2df(arg1, arg0) - 90.0f);
}

void func_8010F94C_option(void) {
    s32 i;

    i = 0;
    do {
        HuVecCopyXYZ(&D_80114788_option[i].unk00, 0.0f, 0.0f, 0.0f);
        HuVecCopyXYZ(&D_80114788_option[i].unk0C, 0.0f, 0.0f, 0.0f);
        HuVecCopyXYZ(&D_80114788_option[i].unk18, 0.0f, 0.0f, 0.0f);
        D_80114788_option[i].obj = NULL;
        i++;
    } while (i < 2);
}

void func_8010FA28_option(void) {
    s32 i;

    for (i = 0; i < 2; i++) {
        omDelObj(D_801147B0_option[i].obj);
    }
}

s32 func_80105FF8_option(Vec *, Vec *, Vec *);
void func_80113274_option(s32, f32 *, f32 *, f32 *);
void func_80113290_option(s32, f32, f32, f32);
f32 func_8010F914_option(f32, f32);

void func_8010FA7C_option(omObjData *obj) {
    Vec pos;
    Vec at;
    Vec up;
    Vec mdl;
    Vec d;
    s32 model;

    model = D_80114788_option[obj->work[0]].model;
    func_80105FF8_option(&pos, &at, &up);
    func_80113274_option(model, &mdl.x, &mdl.y, &mdl.z);
    HuVecCopyXYZ(&d, pos.x - mdl.x, pos.y - mdl.y, pos.z - mdl.z);
    func_80113290_option(model, 0.0f, func_8010F914_option(d.x, d.z), 0.0f);
}

void func_8010FA7C_option(omObjData *);

void func_8010FB40_option(s32 i, s32 model) {
    f32 x;
    f32 y;
    f32 z;
    omObjData *obj;

    if (D_80114788_option[i].obj != NULL) {
        omDelObj(D_80114788_option[i].obj);
    }
    func_80113274_option(model, &x, &y, &z);
    HuVecCopyXYZ(&D_80114788_option[i].unk0C, 0.0f, 0.0f, 0.0f);
    HuVecCopyXYZ(&D_80114788_option[i].unk18, x, y, z);
    D_80114788_option[i].model = model;
    obj = omAddObj(6, 0, 0, -1, func_8010FA7C_option);
    D_80114788_option[i].obj = obj;
    obj->work[0] = i;
}

const OptRecPageMsgs D_80113D90_option = { { 20488, 20489, 20490, 20491, 20492, 20493 } };

const SoundTestTable D_80113DA8_option = {
    {
        {
            19457,
            {
                { 19472, 693 },
                { 19473, 611 },
                { 19476, 629 },
                { 19474, 656 },
                { 19475, 638 },
                { 19477, 620 },
                { 19478, 647 },
                { 19479, 684 },
                { -1, -1 },
            },
        },
        {
            19458,
            {
                { 19472, 694 },
                { 19473, 612 },
                { 19476, 630 },
                { 19474, 657 },
                { 19475, 639 },
                { 19477, 621 },
                { 19478, 648 },
                { 19479, 685 },
                { -1, -1 },
            },
        },
        {
            19459,
            {
                { 19472, 695 },
                { 19473, 613 },
                { 19476, 631 },
                { 19474, 658 },
                { 19475, 640 },
                { 19477, 622 },
                { 19478, 649 },
                { 19479, 686 },
                { -1, -1 },
            },
        },
        {
            19460,
            {
                { 19472, 696 },
                { 19473, 614 },
                { 19476, 632 },
                { 19474, 659 },
                { 19475, 641 },
                { 19477, 623 },
                { 19478, 650 },
                { 19479, 687 },
                { -1, -1 },
            },
        },
        {
            19461,
            {
                { 19472, 697 },
                { 19473, 615 },
                { 19476, 633 },
                { 19474, 660 },
                { 19475, 642 },
                { 19477, 624 },
                { 19478, 651 },
                { 19479, 688 },
                { -1, -1 },
            },
        },
        {
            19462,
            {
                { 19472, 698 },
                { 19473, 616 },
                { 19476, 634 },
                { 19474, 661 },
                { 19475, 643 },
                { 19477, 625 },
                { 19478, 652 },
                { 19479, 689 },
                { -1, -1 },
            },
        },
        {
            19463,
            {
                { 19472, 700 },
                { 19473, 618 },
                { 19476, 636 },
                { 19474, 663 },
                { 19475, 645 },
                { 19477, 627 },
                { 19478, 654 },
                { 19479, 691 },
                { -1, -1 },
            },
        },
        {
            19464,
            {
                { 19472, 699 },
                { 19473, 617 },
                { 19476, 635 },
                { 19474, 662 },
                { 19475, 644 },
                { 19477, 626 },
                { 19478, 653 },
                { 19479, 690 },
                { -1, -1 },
            },
        },
        {
            19465,
            {
                { 19480, 678 },
                { 19481, 679 },
                { 19482, 680 },
                { 19483, 681 },
                { 19484, 682 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            19466,
            {
                { 19485, 667 },
                { 19486, 664 },
                { 19487, 665 },
                { 19488, 666 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            19467,
            {
                { 19489, 668 },
                { 19490, 669 },
                { 19491, 670 },
                { 19492, 671 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            19468,
            {
                { 19493, 601 },
                { 19494, 603 },
                { 19495, 598 },
                { 19496, 599 },
                { 19497, 605 },
                { 19498, 675 },
                { 19499, 676 },
                { 19500, 674 },
                { -1, -1 },
            },
        },
        {
            19469,
            {
                { 19501, 600 },
                { 19502, 677 },
                { 19503, 672 },
                { 19504, 673 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            19470,
            {
                { 19505, 593 },
                { 19506, 595 },
                { 19507, 594 },
                { 19508, 596 },
                { 19509, 597 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            19471,
            {
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
    },
};

const MusicTestTable D_8011421C_option = {
    {
        {
            23809,
            {
                { 23823, 3 },
                { 23824, 9 },
                { 23825, 11 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23810,
            {
                { 23826, 4 },
                { 23827, 7 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23811,
            {
                { 23828, 8 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23812,
            {
                { 23831, 24 },
                { 23832, 25 },
                { 23833, 26 },
                { 23834, 27 },
                { 23835, 28 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23813,
            {
                { 23837, 30 },
                { 23838, 31 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23814,
            {
                { 23840, 13 },
                { 23841, 18 },
                { 23842, 23 },
                { 23843, 36 },
                { 23844, 19 },
                { 23845, 15 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23815,
            {
                { 23846, 16 },
                { 23847, 62 },
                { 23848, 20 },
                { 23849, 21 },
                { 23850, 22 },
                { 23851, 70 },
                { 23852, 71 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23816,
            {
                { 23853, 45 },
                { 23854, 46 },
                { 23855, 47 },
                { 23856, 48 },
                { 23857, 49 },
                { 23858, 50 },
                { 23859, 51 },
                { 23860, 52 },
                { -1, -1 },
            },
        },
        {
            23817,
            {
                { 23861, 53 },
                { 23862, 54 },
                { 23863, 55 },
                { 23864, 56 },
                { 23865, 68 },
                { 23866, 67 },
                { 23867, 66 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23818,
            {
                { 23869, 10 },
                { 23870, 57 },
                { 23871, 58 },
                { 23872, 59 },
                { 23873, 38 },
                { 23874, 33 },
                { 23875, 44 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23819,
            {
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
        {
            23820,
            {
                { 23880, 60 },
                { 23881, 61 },
                { 23882, 72 },
                { 23883, 69 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
                { -1, -1 },
            },
        },
    },
};

typedef struct OptionDebugCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec at;
    /* 0x20 */ Vec up;
} OptionDebugCam;

u16 func_8010FC40_option(s32 arg0) {
    static const char fmtEnd[] = "\n%d\n";
    static const char fmtPos[] = "POS:%4.2f,%4.2f,%4.2f";
    static const char fmtAt[] = "A T:%4.2f,%4.2f,%4.2f";
    static const char fmtUp[] = "U P:%4.2f,%4.2f,%4.2f";
    char buf[256];
    OptionDebugCam *cam;

    HuPrcSleep(3);
    while (TRUE) {
        if (D_800D5558_main[0] & 0xD010) {
            sprintf(buf, fmtEnd, arg0);
            break;
        }
        if (D_800D5558_main[0] & 0x2000) {
            cam = *(OptionDebugCam **)((u8 *)HmfModelData[gCameraList->unk4].hmf + 0xBC);
            sprintf(buf, fmtPos, cam->pos.x, cam->pos.y, cam->pos.z);
            print8(16, 180, buf);
            sprintf(buf, fmtAt, cam->at.x, cam->at.y, cam->at.z);
            print8(16, 190, buf);
            sprintf(buf, fmtUp, cam->up.x, cam->up.y, cam->up.z);
            print8(16, 200, buf);
        } else {
            sprintf(buf, D_80113A4C_option, arg0);
            print8(16, 220, buf);
        }
        HuPrcVSleep();
    }
    return D_800D5558_main[0];
}

void func_8010FDF4_option(void) {
    D_801147E0_option.obj = NULL;
}

s32 func_8010FE00_option(void) {
    return D_801147E0_option.obj != NULL;
}

void func_8010FE10_option(void) {
    if (D_801147E0_option.obj != NULL) {
        func_80033910_main(HmfModelData[func_80113218_option(2)].hmf);
        HuAudFXStop((s16)D_801147E0_option.arg);
        omDelObj(D_801147E0_option.obj);
        D_801147E0_option.obj = NULL;
    }
}

void func_8010FE84_option(omObjData *obj) {
    if (func_800078F8_main(D_801147E0_option.arg) == 0) {
        func_80033910_main(HmfModelData[func_80113218_option(2)].hmf);
        HuAudFXStop((s16)D_801147E0_option.arg);
        omDelObj(obj);
        D_801147E0_option.obj = NULL;
    }
}

omObjData *func_8010FF0C_option(s32 arg) {
    if (D_801147E0_option.obj != NULL) {
        omDelObj(D_801147E0_option.obj);
    }
    D_801147E0_option.obj = omAddObj(6, 0, 0, -1, func_8010FE84_option);
    D_801147E0_option.arg = arg;
    func_800078F8_main(arg);
    return D_801147E0_option.obj;
}

void func_8010FF88_option(omObjData *obj) {
    s32 *counter;
    s32 next;

    if (D_801147E8_option == 0) {
        RepeatVibrator(0, 5, 0, 5);
    }
    counter = &D_801147E8_option;
    if (*counter < 11) {
        next = *counter + 1;
    } else {
        next = 0;
    }
    *counter = next;
}

void func_8010FFDC_option(void) {
    D_801147E8_option = 0;
    omAddObj(6, 0, 0, -1, func_8010FF88_option);
}

typedef struct OptMgEntry {
    /* 0x00 */ s32 id;
    /* 0x04 */ u8 type;
    /* 0x05 */ char unk_05[0xF];
} OptMgEntry;
extern OptMgEntry D_800A6D40_main[];

s32 func_80110018_option(void) {
    s16 cnt[9];
    s16 i;
    s32 id;
    s16 type;

    for (i = 0; i < 9; i++) {
        cnt[i] = 0;
    }
    for (i = 0; i < 0x47; i++) {
        type = D_800A6D40_main[i].type;
        id = D_800A6D40_main[i].id;
        if ((id == 0x70) | (id == -1)) {
            continue;
        }
        if ((i == 0x1B) | (i == 8)) {
            continue;
        }
        if (i == 0x10) {
            continue;
        }
        if (type < 5 && GWMgUnlockCheck(i)) {
            cnt[type]++;
            if (cnt[type] >= 3) {
                return 1;
            }
        }
    }
    return 0;
}
