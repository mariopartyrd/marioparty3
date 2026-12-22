#include "common.h"

extern u16 D_80106E80_mchar;
void func_80106E54_mchar(void);

extern Vec D_80107A50_mchar;

extern s32 D_80107A60_mchar[][2];
extern s32 D_80107AA0_mchar[][2];
void func_8010654C_mchar(s16);
void func_80105C4C_mchar(void);
extern s16 D_8010711A_mchar;
extern s16 D_80107118_mchar;
extern s16 D_80107114_mchar;

void func_80105B38_mchar(omObjData *);
void func_80106898_mchar(omObjData *);
void func_80106D7C_mchar(void);
void func_80106DF8_mchar(omObjData *);
void func_80045C2C_main(void);
extern u16 omdispinfo;
extern s16 D_800A1786_main;

void func_801059A0_mchar(void) {
    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(0x19);
    omInitObjMan(0x33, 0);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    if (omdispinfo != 0) {
        omdispinfo = 0;
        func_8004DEC8_main(D_800A1786_main);
        D_800A1786_main = -1;
    }
    omAddObj(0x2710, 0, 0, -1, func_80106DF8_mchar);
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 0x78, 0x78, 0x78);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, -100.0f, 100.0f, 100.0f);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightColorSet(3, 0, 0, 0);
    func_80106D7C_mchar();
    omAddObj(0x7D0, 10, 10, -1, func_80105B38_mchar);
    omAddObj(0x7D0, 0, 0, -1, func_80106898_mchar);
    WipeCreateIn(0, 0x10);
    D_800CD280_main = 1;
    func_8001F38C_main(0xC0, 0xE0, 0xFF);
    func_80045C2C_main();
}

void func_80105B38_mchar(omObjData *obj) {
    s16 i;
    s32(*b)[2];
    obj->model[0] = -1;
    for (i = 0, b; i < 8; i++) {
        D_80107A60_mchar[i][0] = (D_80107A60_mchar[i][1] = (D_80107AA0_mchar[i][0] = (D_80107AA0_mchar[i][1] = -1)));
    }

    D_8010711A_mchar = 0;
    func_8010654C_mchar(0);
    func_8001C258_main((s16)D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 4, 0);
    func_8001C814_main((s16)D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 2, 2);
    obj->func = func_80105C4C_mchar;
}

const char D_80107160_mchar[] = "C000_100";

const char D_8010716C_mchar[] = "C000_524";

const char D_80107178_mchar[] = "C000_523";

const char D_80107184_mchar[] = "C000_522";

const char D_80107190_mchar[] = "C000_521";

const char D_8010719C_mchar[] = "C000_520";

const char D_801071A8_mchar[] = "C000_519";

const char D_801071B4_mchar[] = "C000_518";

const char D_801071C0_mchar[] = "C000_517";

const char D_801071CC_mchar[] = "C000_516";

const char D_801071D8_mchar[] = "C000_515";

const char D_801071E4_mchar[] = "C000_514";

const char D_801071F0_mchar[] = "C000_513";

const char D_801071FC_mchar[] = "C000_512";

const char D_80107208_mchar[] = "C000_511";

const char D_80107214_mchar[] = "C000_510";

const char D_80107220_mchar[] = "C000_509";

const char D_8010722C_mchar[] = "C000_508";

const char D_80107238_mchar[] = "C000_507";

const char D_80107244_mchar[] = "C000_506";

const char D_80107250_mchar[] = "C000_505";

const char D_8010725C_mchar[] = "C000_504";

const char D_80107268_mchar[] = "C000_502";

const char D_80107274_mchar[] = "C000_501";

const char D_80107280_mchar[] = "C000_500";

const char D_8010728C_mchar[] = "C000_499";

const char D_80107298_mchar[] = "C000_498";

const char D_801072A4_mchar[] = "C000_497";

const char D_801072B0_mchar[] = "C000_496";

const char D_801072BC_mchar[] = "C000_495";

const char D_801072C8_mchar[] = "C000_494";

const char D_801072D4_mchar[] = "C000_493";

const char D_801072E0_mchar[] = "C000_492";

const char D_801072EC_mchar[] = "C000_491";

const char D_801072F8_mchar[] = "C000_490";

const char D_80107304_mchar[] = "C000_489";

const char D_80107310_mchar[] = "C000_488";

const char D_8010731C_mchar[] = "C000_487";

const char D_80107328_mchar[] = "C000_486";

const char D_80107334_mchar[] = "C000_485";

const char D_80107340_mchar[] = "C000_484";

const char D_8010734C_mchar[] = "C000_483";

const char D_80107358_mchar[] = "C000_482";

const char D_80107364_mchar[] = "C000_481";

const char D_80107370_mchar[] = "C000_480";

const char D_8010737C_mchar[] = "C000_479";

const char D_80107388_mchar[] = "C000_478";

const char D_80107394_mchar[] = "C000_477";

const char D_801073A0_mchar[] = "C000_476";

const char D_801073AC_mchar[] = "C000_474";

const char D_801073B8_mchar[] = "C000_473";

const char D_801073C4_mchar[] = "C000_472";

const char D_801073D0_mchar[] = "C000_471";

const char D_801073DC_mchar[] = "C000_470";

const char D_801073E8_mchar[] = "C000_469";

const char D_801073F4_mchar[] = "C000_468";

const char D_80107400_mchar[] = "C000_467";

const char D_8010740C_mchar[] = "C000_466";

const char D_80107418_mchar[] = "C000_465";

const char D_80107424_mchar[] = "C000_464";

const char D_80107430_mchar[] = "C000_463";

const char D_8010743C_mchar[] = "C000_462";

const char D_80107448_mchar[] = "C000_461";

const char D_80107454_mchar[] = "C000_460";

const char D_80107460_mchar[] = "C000_459";

const char D_8010746C_mchar[] = "C000_458";

const char D_80107478_mchar[] = "C000_456";

const char D_80107484_mchar[] = "C000_455";

const char D_80107490_mchar[] = "C000_453";

const char D_8010749C_mchar[] = "C000_451";

const char D_801074A8_mchar[] = "C000_450";

const char D_801074B4_mchar[] = "C000_449";

const char D_801074C0_mchar[] = "C000_448";

const char D_801074CC_mchar[] = "C000_447";

const char D_801074D8_mchar[] = "C000_446";

const char D_801074E4_mchar[] = "C000_445";

const char D_801074F0_mchar[] = "C000_442";

const char D_801074FC_mchar[] = "C000_441";

const char D_80107508_mchar[] = "C000_440";

const char D_80107514_mchar[] = "C000_439";

const char D_80107520_mchar[] = "C000_438";

const char D_8010752C_mchar[] = "C000_437";

const char D_80107538_mchar[] = "C000_432";

const char D_80107544_mchar[] = "C000_431";

const char D_80107550_mchar[] = "C000_430";

const char D_8010755C_mchar[] = "C000_429";

const char D_80107568_mchar[] = "C000_428";

const char D_80107574_mchar[] = "C000_427";

const char D_80107580_mchar[] = "C000_426";

const char D_8010758C_mchar[] = "C000_424";

const char D_80107598_mchar[] = "C000_423";

const char D_801075A4_mchar[] = "C000_422";

const char D_801075B0_mchar[] = "C000_421";

const char D_801075BC_mchar[] = "C000_420";

const char D_801075C8_mchar[] = "C000_419";

const char D_801075D4_mchar[] = "C000_418";

const char D_801075E0_mchar[] = "C000_417";

const char D_801075EC_mchar[] = "C000_416";

const char D_801075F8_mchar[] = "C000_415";

const char D_80107604_mchar[] = "C000_414";

const char D_80107610_mchar[] = "C000_413";

const char D_8010761C_mchar[] = "C000_411";

const char D_80107628_mchar[] = "C000_410";

const char D_80107634_mchar[] = "C000_409";

const char D_80107640_mchar[] = "C000_408";

const char D_8010764C_mchar[] = "C000_407";

const char D_80107658_mchar[] = "C000_406";

const char D_80107664_mchar[] = "C000_405";

const char D_80107670_mchar[] = "C000_404";

const char D_8010767C_mchar[] = "C000_403";

const char D_80107688_mchar[] = "C000_402";

const char D_80107694_mchar[] = "C000_401";

const char D_801076A0_mchar[] = "C000_400";

const char D_801076AC_mchar[] = "C000_323";

const char D_801076B8_mchar[] = "C000_322";

const char D_801076C4_mchar[] = "C000_308";

const char D_801076D0_mchar[] = "C000_288";

const char D_801076DC_mchar[] = "C000_277";

const char D_801076E8_mchar[] = "C000_243";

const char D_801076F4_mchar[] = "C000_228";

const char D_80107700_mchar[] = "C000_227";

const char D_8010770C_mchar[] = "C000_178";

const char D_80107718_mchar[] = "C000_172";

const char D_80107724_mchar[] = "C000_123";

const char D_80107730_mchar[] = "C000_122";

const char D_8010773C_mchar[] = "C000_121";

const char D_80107748_mchar[] = "C000_118";

const char D_80107754_mchar[] = "C000_117";

const char D_80107760_mchar[] = "C000_116";

const char D_8010776C_mchar[] = "C000_115";

const char D_80107778_mchar[] = "C000_114";

const char D_80107784_mchar[] = "C000_113";

const char D_80107790_mchar[] = "C000_101";

const char D_8010779C_mchar[] = "C000_078";

const char D_801077A8_mchar[] = "C000_072";

const char D_801077B4_mchar[] = "C000_068";

const char D_801077C0_mchar[] = "C000_050";

const char D_801077CC_mchar[] = "C000_049";

const char D_801077D8_mchar[] = "C000_048";

const char D_801077E4_mchar[] = "C000_047";

const char D_801077F0_mchar[] = "C000_039";

const char D_801077FC_mchar[] = "C000_036";

const char D_80107808_mchar[] = "C000_030";

const char D_80107814_mchar[] = "C000_029";

const char D_80107820_mchar[] = "C000_028";

const char D_8010782C_mchar[] = "C000_024";

const char D_80107838_mchar[] = "C000_023";

const char D_80107844_mchar[] = "C000_022";

const char D_80107850_mchar[] = "C000_020";

const char D_8010785C_mchar[] = "C000_013";

const char D_80107868_mchar[] = "C000_012";

const char D_80107874_mchar[] = "C000_011";

const char D_80107880_mchar[] = "C000_010";

const char D_8010788C_mchar[] = "C000_009";

const char D_80107898_mchar[] = "C000_006";

const char D_801078A4_mchar[] = "C000_005";

const char D_801078B0_mchar[] = "C000_004";

const char D_801078BC_mchar[] = "C000_003";

const char D_801078C8_mchar[] = "C000_001";

const char D_801078D4_mchar[] = "C000_000";

extern u8 D_80106E82_mchar;
extern s16 D_80106E84_mchar[];
extern char *D_80106E94_mchar[];
extern s16 D_80107116_mchar;
extern u8 D_8010711C_mchar;
extern u8 D_8010711D_mchar;
extern s16 D_80107AA2_mchar[][4];
extern char D_80107950_mchar[];
extern s32 fontcolor;
void func_80106764_mchar(s16);
f32 func_8002FC7C_main(D_800CCF58_main_Struct *, u8, f32, f32, f32);
void func_80045ED0_main(s32);

void func_80105C4C_mchar(void) {
    HmfModel *m;
    HmfModel *dst;

    if (D_8010711D_mchar != 0) {
        D_8010711D_mchar--;
        if (D_8010711D_mchar == 0) {
            func_8010654C_mchar(D_8010711A_mchar);
            func_8001C258_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 4, 0);
            func_8001C814_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 2, 2);
        }
    }
    if ((u16)D_800D0590_main[0] & 0x8000) {
        D_80107116_mchar++;
        if (D_80107116_mchar >= 160) {
            D_80107116_mchar = 0;
        }
        func_80106764_mchar(D_80107116_mchar);
        func_80045ED0_main((D_80106E84_mchar[D_80107114_mchar] << 16) | D_80107116_mchar);
    }
    if ((u16)D_800D0590_main[0] & 0x4000) {
        D_80107116_mchar--;
        if (D_80107116_mchar < 0) {
            D_80107116_mchar = 159;
        }
        func_80106764_mchar(D_80107116_mchar);
        func_80045ED0_main((D_80106E84_mchar[D_80107114_mchar] << 16) | D_80107116_mchar);
    }
    if (D_800D5558_main[0] & 0x1000) {
        D_8010711C_mchar++;
    }
    if (D_800D5558_main[0] & 4) {
        func_8001C258_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 4, 4);
        m = &HmfModelData[D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar]];
        D_80107118_mchar++;
        if (D_80107118_mchar >= 2) {
            D_80107118_mchar = 0;
        }
        func_8001C258_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 4, 0);
        dst = &HmfModelData[D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar]];
        dst->unk02 = m->unk02;
        dst->unk40 = m->unk40;
        dst->unk03 = m->unk03;
        dst->unk4C = m->unk4C;
        dst->unk05 = m->unk05;
        dst->unk04 = m->unk04;
    }
    if (D_800D5558_main[0] & 2) {
        func_8001C258_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 4, 4);
        D_80107114_mchar++;
        if (D_80107114_mchar >= 8) {
            D_80107114_mchar = 0;
        }
        func_8001C258_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 4, 0);
        func_8001F304_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], D_80107AA2_mchar[D_80107114_mchar][0]);
        func_8001C814_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 2, 2);
        func_80045ED0_main((D_80106E84_mchar[D_80107114_mchar] << 16) | D_80107116_mchar);
    }
    if (D_800D5558_main[0] & 1) {
        func_8001C258_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 4, 4);
        D_80107114_mchar--;
        if (D_80107114_mchar < 0) {
            D_80107114_mchar = 7;
        }
        func_8001C258_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 4, 0);
        func_8001F304_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], D_80107AA2_mchar[D_80107114_mchar][0]);
        func_8001C814_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], 2, 2);
        func_80045ED0_main((D_80106E84_mchar[D_80107114_mchar] << 16) | D_80107116_mchar);
    }
    if ((u16)D_800D0590_main[1] & 0xC000) {
        m = &HmfModelData[D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar]];
        if ((u16)D_800D0590_main[1] & 0x4000) {
            m->unk03 |= 4;
        }
        m->unk03 &= ~1;
        m->unk40 = func_8002FC7C_main(&D_800CCF58_main[m->unk02], m->unk03, m->unk40, m->unk48, 2.0f * m->unk44);
        m->unk4C = func_8002FC7C_main(&D_800CCF58_main[m->unk04], m->unk05, m->unk4C, m->unk54, 2.0f * m->unk50);
        m->unk03 = (m->unk03 & ~4) | 1;
    }
    if (((u16)D_800CDA7C_main[0] & 0x30) == 0x30) {
        D_80106E80_mchar = 1;
    }
    if (D_800D5558_main[1] & 0x1000) {
        D_80106E82_mchar = !D_80106E82_mchar;
    }
    if (D_80106E82_mchar != 0) {
        m = &HmfModelData[D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar]];
        fontcolor = 9;
        sprintf(D_80107950_mchar, "MOTIONNO.%3d <%s>", D_80107116_mchar, D_80106E94_mchar[D_80107116_mchar]);
        print8(24, 182, D_80107950_mchar);
        sprintf(D_80107950_mchar, "CENTER:%3.3f,%3.3f,%3.3f", Center.x, Center.y, Center.z);
        print8(24, 190, D_80107950_mchar);
        sprintf(D_80107950_mchar, "ROTATE:%3.3f,%3.3f,%3.3f", CRot.x, CRot.y, CRot.z);
        print8(24, 198, D_80107950_mchar);
        sprintf(D_80107950_mchar, "ZOOM:  %3.3f", CZoom);
        print8(24, 206, D_80107950_mchar);
        sprintf(D_80107950_mchar, "M_TIME:%d", (u16)(u32)m->unk40);
        print8(24, 214, D_80107950_mchar);
    }
}

extern s32 D_80107120_mchar[];
// DECLS_END
void func_8010654C_mchar(s16 page) {
    s16 i;
    void *data;
    s16 tag = 0x2AC;

    for (i = 0; i < 8; i++) {
        D_80107A60_mchar[i][0] = func_8000B108_main(D_80107120_mchar[(i + page) * 2], tag);
        func_80017790_main(D_80107A60_mchar[i][0], 0, i, func_80017BB8_main(i, 0xA3));
        func_8001C514_main(D_80107A60_mchar[i][0]);
        D_80107A60_mchar[i][1] = func_8000B108_main(D_80107120_mchar[(i + page) * 2 + 1], tag);
        func_80017790_main(D_80107A60_mchar[i][1], 1, i, func_80017BB8_main(i, 0xA4));
        func_8001C514_main(D_80107A60_mchar[i][1]);
        if (D_80107AA0_mchar[i][0] != -1) {
            func_8002D4B8_main(D_80107AA0_mchar[i][0]);
        }
        if (D_80107AA0_mchar[i][1] != -1) {
            func_8002D4B8_main(D_80107AA0_mchar[i][1]);
        }
        data = DataReadTemp(func_80017BB8_main(i, 0));
        D_80107AA0_mchar[i][0] = func_8001F1FC_main(data, 0);
        DataCloseTemp(data);
        D_80107AA0_mchar[i][1] = -1;
        func_8001F304_main(D_80107A60_mchar[i][0], D_80107AA0_mchar[i][0]);
    }
}

extern s32 D_80107A60_mchar[8][2];
extern s32 D_80107AA0_mchar[8][2];
extern s16 D_80107114_mchar;
extern s16 D_80107118_mchar;

void func_80106764_mchar(s16 arg0) {
    void *data;
    s16 i;

    for (i = 0; i < 8; i++) {
        if (D_80107AA0_mchar[i][1] != -1) {
            func_8002D4B8_main(D_80107AA0_mchar[i][1]);
        }
        D_80107AA0_mchar[i][1] = D_80107AA0_mchar[i][0];
        data = DataReadTemp(func_80017BB8_main(i, arg0));
        D_80107AA0_mchar[i][0] = func_8001F1FC_main(data, 0);
        DataCloseTemp(data);
    }
    func_8001C624_main(D_80107A60_mchar[D_80107114_mchar][D_80107118_mchar], D_80107AA0_mchar[D_80107114_mchar][0], 0, 10, 2);
}

void func_80106898_mchar(omObjData *obj) {
    f32 rx;
    f32 ry;
    f32 spd;
    f32 len;
    f32 s;

    if (D_800CDA7C_main[0] & 0x1000) {
        func_80106D7C_mchar();
    }
    if (D_800CDA7C_main[0] & 0x20) {
        CZoom = (D_800CDA7C_main[0] & 0x2000) ? CZoom + 30.0f : CZoom + 10.0f;
    }
    if ((D_800CDA7C_main[0] & 0x10) && CZoom - 10.0f != 0.0f) {
        CZoom = (D_800CDA7C_main[0] & 0x2000) ? CZoom - 30.0f : CZoom - 10.0f;
    }
    rx = D_80107A50_mchar.x;
    ry = D_80107A50_mchar.y;
    spd = (D_800CDA7C_main[0] & 0x2000) ? 5.0f : 2.0f;
    ry += (-D_800CBB6E_main[0] / 30) * spd;
    if (ry >= 360.0f) {
        ry -= 360.0f;
    } else if (ry < 0.0f) {
        ry += 360.0f;
    }
    D_80107A50_mchar.y = ry;
    rx += (s8)(D_800D20A1_main[0] / 30) * spd;
    if (rx >= 360.0f) {
        rx -= 360.0f;
    } else if (rx < 0.0f) {
        rx += 360.0f;
    }
    D_80107A50_mchar.x = rx;
    CRot.x = (s16)D_80107A50_mchar.x;
    CRot.y = (s16)D_80107A50_mchar.y;
    spd = (D_800CDA7C_main[0] & 0x2000) ? 10.0f : 2.0f;
    if (D_800CDA7C_main[0] & 0x800) {
        Center.x += sindf(ry) * sindf(rx) * -spd;
        Center.y += cosdf(rx) * -spd;
        Center.z += cosdf(ry) * sindf(rx) * -spd;
    } else if (D_800CDA7C_main[0] & 0x400) {
        Center.x += sindf(ry) * sindf(rx) * spd;
        Center.y += cosdf(rx) * spd;
        Center.z += cosdf(ry) * sindf(rx) * spd;
    } else if (D_800CDA7C_main[0] & 0x200) {
        rx = gCameraList->pos.z - Center.z;
        s = -(gCameraList->pos.x - Center.x);
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    } else if (D_800CDA7C_main[0] & 0x100) {
        rx = -(gCameraList->pos.z - Center.z);
        s = gCameraList->pos.x - Center.x;
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    }
}

void func_80106D7C_mchar(void) {
    D_80107A50_mchar.x = D_80107A50_mchar.y = D_80107A50_mchar.z = 0.0f;
    CRot.x = CRot.y = CRot.z = 0.0f;
    CZoom = 400.0f;
    Center.x = Center.z = 0.0f;
    Center.y = 64.0f;
    gCameraList->fov[0] = 45.0f;
}

void func_80106DF8_mchar(omObjData *obj) {
    if (D_80106E80_mchar != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 8);
        obj->func = (void *)func_80106E54_mchar;
        HuAudSeqFadeOut(60);
    }
}

void func_80106E54_mchar(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}
