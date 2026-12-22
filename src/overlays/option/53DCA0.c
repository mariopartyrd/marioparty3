#include "common.h"
extern u8 D_800D09A8_main;
extern Vec D_801136F4_option;
extern Vec D_80113700_option;
extern Vec D_8011370C_option;
extern Vec D_80113718_option;
extern Vec D_80113724_option;
extern Vec D_80113730_option;
extern Vec D_8011373C_option;
extern Vec D_80113748_option;
extern Vec D_80113A80_option;
extern Vec D_80113A8C_option;
extern Vec D_80113A98_option;
extern Vec D_80113AA4_option;
extern Vec D_80113AB0_option;
extern Vec D_80113ABC_option;
extern Vec D_80113AC8_option;
extern Vec D_80113AD4_option;
extern Vec D_80113AE0_option;
extern Vec D_80113AEC_option;
extern Vec D_80113AF8_option;
extern Vec D_80113B04_option;
extern Vec D_80113B10_option;
extern Vec D_80113B1C_option;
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
extern OptRecMsgs D_80113A20_option;
u16 GWMgRecordGet(s16);
void func_8000BE5C_main(u16, f32, f32);
extern Vec D_80114718_option;
typedef struct OptionObjCtl {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s32 arg;
} OptionObjCtl;
extern OptionObjCtl D_801147E0_option;
typedef struct OptionSprite {
    /* 0x00 */ s16 id;
} OptionSprite; // sizeof 0x02

extern OptionSprite D_80114EF0_option[];
extern s16 D_80115A70_option;
extern u16 D_80115A72_option;
typedef struct OptionCamMove {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ Vec pos;
    /* 0x10 */ Vec target;
    /* 0x1C */ Vec pos2;
    /* 0x28 */ Vec target2;
    /* 0x34 */ s32 time;
    /* 0x38 */ s32 duration;
} OptionCamMove;
extern OptionCamMove D_80114728_option;
typedef struct UnkOption0C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ char unk_08[4];
} UnkOption0C; // sizeof 0xC
typedef struct UnkOption1C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 x;
    /* 0x08 */ s32 y;
    /* 0x0C */ f32 scaleX;
    /* 0x10 */ f32 scaleY;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ u8 unk_18;
    /* 0x19 */ char unk_19[3];
} UnkOption1C; // sizeof 0x1C
extern UnkOption0C D_80115A78_option[];
extern UnkOption1C D_801147F0_option[];
typedef struct UnkOption2C {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s32 pos[3];
    /* 0x10 */ Vec scale;
    /* 0x1C */ Vec rot;
    /* 0x28 */ char unk_28[4];
} UnkOption2C; // sizeof 0x2C
extern UnkOption2C D_80114F70_option[];
s16 func_801109AC_option(s32);
s16 func_801109D0_option(s32);
void func_801104A4_option(s32);
void func_801104D4_option(s32);
void func_8011053C_option(s32, s32, s32);
void func_80110614_option(s32, u16);
void func_8011083C_option(s32, s32, s32);
void func_80110440_option(s32);
void func_80110C5C_option(s32);
void func_80110C1C_option(s32);
void func_80110B38_option(s32, f32 *, f32 *, f32 *);
void func_801109F4_option(s32, f32, f32, f32);
void func_80110C9C_option(s32, s32);
void func_80110D50_option(s32, s32);
void func_80110DCC_option(s32, s32);
void func_80110E30_option(s32);
void func_80110F58_option(s32, s32, u16);
void func_80110594_option(s32, s32 *, s32 *);
void func_80111A10_option(s32);
void func_80111C50_option(s32, u32);
void func_80111BF0_option(s32);
void func_80111C20_option(s32);
void func_80111DAC_option(s32);
void func_801059D0_option(void);
void func_80108A68_option(void);
void func_801059D0_option(void);
void func_80108AAC_option(void);
void func_801059D0_option(void);
void func_80108AF0_option(void);
void func_8010F94C_option(void);
void func_80105D10_option(void);
void func_80110170_option(void);
void func_8011019C_option(void);
void func_80110754_option(void);
void func_801119CC_option(void);
void func_801102F0_option(s32, s32);
void func_80111D58_option(s32, s32, s32);
void func_80105E40_option(void);
void func_8011046C_option(void);
void func_80110974_option(void);
void func_80111AF4_option(void);
void func_801106B4_option(s32, u16);
void func_80110358_option(s32);
void func_80110298_option(s32);
void func_8000BB54_main(u16);
void func_8000BB94_main(u16);
void func_8000BC48_main(u16, u16);
void func_8000BC88_main(u16, u16);
void func_8005FFA8_main(s16);
void func_8005FE90_main(s16);
void func_8000BCC8_main(u16, s32);
void func_8000BBFC_main(u16, s16);
void func_8000BBD4_main(u16, s16, s16);
void func_8000BE5C_main(u16, f32, f32);
u16 func_8000B108_main(s32, s32);
void Hu3DModelPosSet(s16, f32, f32, f32);
void Hu3DModelRotSet(s16, f32, f32, f32);
void Hu3DModelScaleSet(s16, f32, f32, f32);
void func_8001C258_main(s16, s32, s32);
void func_8001C624_main(s16, s16, s16, s16, s16);
void func_8001C92C_main(s16, f32);
void func_8000BDDC_main(u16, s32);
void func_8000BD94_main(u16, s32, s32);
void func_801108C4_option(s32);
omObjData *func_80106F88_option(Vec *pos, Vec *target, s32 time);
void func_8010744C_option(omObjData *);
extern s32 D_80114764_option;
void func_801077BC_option(omObjData *);
void func_801110C0_option(s32, u32, s16, s16, s16, s16, s16);
extern s32 D_801147E8_option;
void func_8010FF88_option(omObjData *);
extern Process *D_80114770_option;
void func_80108B58_option(void);
extern Process *D_80114770_option;
void func_8010A66C_option(void);
extern Process *D_80114770_option;
void func_8010C224_option(void);
extern Vec D_801146F4_option[3];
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
void func_80012E54_main(s32);
typedef struct OptionPair {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 counter;
} OptionPair;
extern OptionPair D_80114778_option;
void func_8010A8DC_option(s32, s32 *, s32 *);
void func_801096E4_option(s32);
typedef struct OptionCameraState {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ char unk04[0x24];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ char unk36[2];
    /* 0x38 */ s32 unk38;
} OptionCameraState;
extern OptionCameraState D_801146F0_option;
s32 func_800452A0_main(void *, void *);
s32 func_800078F8_main(s32);
void func_8010FE84_option(omObjData *);
extern Vec D_801139E0_option;
extern Vec D_801139EC_option;
extern Vec D_801139F8_option;
extern s8 D_800D2132_main;
void func_80030030_main(f32);
void func_80105D74_option(void);
s32 func_80105FF8_option(Vec *, Vec *, Vec *);
typedef struct OptionUpCam {
    char unk00[8];
    Vec pos;
    Vec at;
} OptionUpCam;
extern s16 D_80114724_option;
void func_80106998_option(omObjData *);
#define OPT_MOVE (&D_80114728_option)
void func_80106C7C_option(omObjData *);
void func_80107058_option(omObjData *);
void func_80107B80_option(Vec *, Vec *, f32, Vec *);
void func_80107D64_option(Vec *, Vec *, f32, Vec *);
s32 func_800465E8_main(void);
void func_800465F4_main(s32);
void func_8010A3E8_option(s32, s32);
s32 func_801130E8_option(s32);
s32 func_80109D04_option(s32, s32);
s32 func_80109EF4_option(s32, s32);
omObjData *func_80107758_option(Vec *, Vec *, s32);
void func_80109908_option(f32, f32, f32, s32 *, s32 *);
extern Vec D_80113514_option[];
void func_80109730_option(Vec *, Vec *, Vec *, f32, Vec *, f32 *, f32 *);
void func_80112028_option(s32, s32, s32);
void func_80112028_option(s32, s32, s32);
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
s32 func_801130E8_option(s32);
s32 func_8010AF54_option(s32, s32);
s32 func_8010A940_option(s32, s32);
void func_8010B654_option(s32, s32);
extern Vec D_801135E0_option[];
extern Vec D_801135F8_option[];
s32 func_8010A498_option(void);
void func_80112A44_option(void);
void func_8010FFDC_option(void);
extern Vec D_801137FC_option;
extern Vec D_80113808_option;
extern Vec D_80113814_option;
extern Vec D_80113820_option;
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
extern Vec D_8011367C_option[];
extern Vec D_80113694_option[];
extern Vec D_801136B8_option;
extern Vec D_8011388C_option;
extern Vec D_80113898_option;
extern Vec D_801138A4_option;
void func_8010C3E4_option(s32, s16, s16);
void func_8010D5B0_option(s32, s16, s16);
s16 func_80113218_option(s32);
s32 func_801130E8_option(s32);
extern Vec D_801136AC_option[];
s32 func_8010C04C_option(void);
void func_80112B08_option(void);
void func_80112E14_option(void);
void func_8010FFDC_option(void);
omObjData *func_80106F88_option(Vec *, Vec *, s32);
extern Vec D_801138B0_option;
extern Vec D_801138BC_option;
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
s32 func_80105FF8_option(Vec *, Vec *, Vec *);
void func_80113274_option(s32, f32 *, f32 *, f32 *);
void func_80113290_option(s32, f32, f32, f32);
f32 func_8010F914_option(f32, f32);
void func_8010FA7C_option(omObjData *);
typedef struct OptionDebugCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec at;
    /* 0x20 */ Vec up;
} OptionDebugCam;

void func_80110170_option(void) {
    func_8011019C_option();
    func_80110754_option();
    func_801119CC_option();
}

void func_8011019C_option(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_80114EF0_option[i].id = -1;
        D_801147F0_option[i].unk_00 = -1;
        D_801147F0_option[i].x = D_801147F0_option[i].y = 0;
        D_801147F0_option[i].scaleX = D_801147F0_option[i].scaleY = 0.0f;
        D_801147F0_option[i].unk_14 = 0.0f;
        D_801147F0_option[i].unk_18 = 0xFF;
    }
}

s16 func_80110230_option(s32 arg0) {
    return D_80114EF0_option[arg0].id;
}

s16 func_80110244_option(s32 arg0) {
    return D_801147F0_option[arg0].unk_00;
}

void func_80110260_option(s32 arg0, s32 arg1) {
    D_80114EF0_option[arg0].id = func_8000B838_main(arg1);
}

void func_80110298_option(s32 index) {
    if (D_80114EF0_option[index].id != -1) {
        HuSprKill(D_80114EF0_option[index].id);
    }
    D_80114EF0_option[index].id = -1;
}

void func_801102F0_option(s32 index, s32 sprite) {
    D_801147F0_option[index].unk_00 = InitEspriteSlot(D_80114EF0_option[(s16)sprite].id, 0, 0);
    func_8011053C_option(index, 160, 120);
}

void func_80110358_option(s32 index) {
    if (D_801147F0_option[index].unk_00 != -1) {
        func_8000C184_main(D_801147F0_option[index].unk_00);
    }
    D_801147F0_option[index].unk_00 = -1;
}

void func_801103C8_option(s32 arg0, s32 arg1) {
    func_80110260_option(arg0, arg1);
    func_801102F0_option(arg0, (s16)arg0);
}

void func_801103FC_option(s32 index, s32 arg1) {
    func_801103C8_option(index, arg1);
    func_8000BC48_main(D_801147F0_option[index].unk_00, 0x4000);
}

void func_80110440_option(s32 arg0) {
    func_80110358_option(arg0);
    func_80110298_option(arg0);
}

void func_8011046C_option(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        func_80110440_option(i);
    }
}

void func_801104A4_option(s32 arg0) {
    func_8000BB54_main(D_801147F0_option[arg0].unk_00);
}

void func_801104D4_option(s32 arg0) {
    func_8000BB94_main(D_801147F0_option[arg0].unk_00);
}

void func_80110504_option(s32 arg0) {
    func_801104A4_option(arg0);
}

void func_80110520_option(s32 arg0) {
    func_801104D4_option(arg0);
}

void func_8011053C_option(s32 arg0, s32 x, s32 y) {
    D_801147F0_option[arg0].x = x;
    D_801147F0_option[arg0].y = y;
    func_8000BBD4_main(D_801147F0_option[arg0].unk_00, x, y);
}

void func_80110594_option(s32 arg0, s32 *x, s32 *y) {
    *x = D_801147F0_option[arg0].x;
    *y = D_801147F0_option[arg0].y;
}

void func_801105C4_option(s32 arg0, f32 x, f32 y) {
    D_801147F0_option[arg0].scaleX = x;
    D_801147F0_option[arg0].scaleY = y;
    func_8000BE5C_main(D_801147F0_option[arg0].unk_00, x, y);
}

void func_80110614_option(s32 arg0, u16 arg1) {
    func_8000BBFC_main(D_801147F0_option[arg0].unk_00, (s16)arg1);
}

void func_8011064C_option(s32 arg0, u16 arg1) {
    func_8000BC48_main(D_801147F0_option[arg0].unk_00, arg1);
}

void func_80110680_option(s32 arg0, u16 arg1) {
    func_8000BC88_main(D_801147F0_option[arg0].unk_00, arg1);
}

void func_801106B4_option(s32 arg0, u16 arg1) {
    func_8000BCC8_main(D_801147F0_option[arg0].unk_00, arg1);
}

void func_801106E8_option(s32 arg0, u16 arg1, u16 arg2) {
    func_8000BDDC_main(D_801147F0_option[arg0].unk_00, 1);
    func_8000BD94_main(D_801147F0_option[arg0].unk_00, arg1, arg2);
}

void func_80110754_option(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_80114F70_option[i].unk_00 = -1;
        D_80114F70_option[i].unk_02 = -1;
    }
}

void func_801107A0_option(s32 arg0, s32 arg1, s32 arg2) {
    s16 model = func_8000B108_main(arg1, arg2);

    D_80114F70_option[arg0].unk_00 = model;
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(model, 1.0f, 1.0f, 1.0f);
}

void func_8011083C_option(s32 index, s32 dataNum, s32 motion) {
    void *data;

    if (motion == -1) {
        motion = 0x6AD;
    }
    data = DataRead(dataNum);
    D_80114F70_option[index].unk_02 = func_8001F1FC_main(data, (s16)motion);
    DataClose(data);
}

void func_801108C4_option(s32 i) {
    if (D_80114F70_option[i].unk_00 != -1) {
        func_8001ACDC_main(D_80114F70_option[i].unk_00);
        D_80114F70_option[i].unk_00 = -1;
    }
    if (D_80114F70_option[i].unk_02 != -1) {
        func_8002D4B8_main(D_80114F70_option[i].unk_02);
        D_80114F70_option[i].unk_02 = -1;
    }
}

void func_80110974_option(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        func_801108C4_option(i);
    }
}

s16 func_801109AC_option(s32 arg0) {
    return D_80114F70_option[arg0].unk_00;
}

s16 func_801109D0_option(s32 arg0) {
    return D_80114F70_option[arg0].unk_02;
}

void func_801109F4_option(s32 arg0, f32 x, f32 y, f32 z) {
    D_80114F70_option[arg0].rot.x = x;
    D_80114F70_option[arg0].rot.y = y;
    D_80114F70_option[arg0].rot.z = z;
    Hu3DModelRotSet(D_80114F70_option[arg0].unk_00, x, y, z);
}

void func_80110A5C_option(s32 arg0, f32 x, f32 y, f32 z) {
    D_80114F70_option[arg0].pos[0] = x;
    D_80114F70_option[arg0].pos[1] = y;
    D_80114F70_option[arg0].pos[2] = z;
    Hu3DModelPosSet(D_80114F70_option[arg0].unk_00, x, y, z);
}

void func_80110AD0_option(s32 arg0, f32 x, f32 y, f32 z) {
    D_80114F70_option[arg0].scale.x = x;
    D_80114F70_option[arg0].scale.y = y;
    D_80114F70_option[arg0].scale.z = z;
    Hu3DModelScaleSet(D_80114F70_option[arg0].unk_00, x, y, z);
}

void func_80110B38_option(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80114F70_option[arg0].pos[0];
    *y = D_80114F70_option[arg0].pos[1];
    *z = D_80114F70_option[arg0].pos[2];
}

void func_80110B8C_option(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80114F70_option[arg0].rot.x;
    *y = D_80114F70_option[arg0].rot.y;
    *z = D_80114F70_option[arg0].rot.z;
}

void func_80110BD4_option(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80114F70_option[arg0].scale.x;
    *y = D_80114F70_option[arg0].scale.y;
    *z = D_80114F70_option[arg0].scale.z;
}

void func_80110C1C_option(s32 arg0) {
    func_8001C258_main(D_80114F70_option[arg0].unk_00, 4, 4);
}

void func_80110C5C_option(s32 arg0) {
    func_8001C258_main(D_80114F70_option[arg0].unk_00, 4, 0);
}

void func_80110C9C_option(s32 arg0, s32 arg1) {
    func_8001C814_main(D_80114F70_option[arg0].unk_00, -1, arg1);
}

void func_80110CE0_option(s32 arg0, s32 motion, s16 arg2, s16 arg3, s16 arg4) {
    func_8001C624_main(D_80114F70_option[arg0].unk_00, D_80114F70_option[motion].unk_02, arg2, arg3, arg4);
}

void func_80110D50_option(s32 arg0, s32 arg1) {
    func_8001C814_main(D_80114F70_option[arg0].unk_00, arg1, 0);
}

void func_80110D94_option(s32 arg0, f32 speed) {
    func_8001C92C_main(D_80114F70_option[arg0].unk_00, speed);
}

void func_80110DCC_option(s32 index, s32 frame) {
    func_8001C6A8_main(D_80114F70_option[index].unk_00, (u32)frame);
}

void func_80110E30_option(s32 index) {
    while (HmfModelData[D_80114F70_option[index].unk_00].unk40 != D_800CCF58_main[HmfModelData[D_80114F70_option[index].unk_00].unk02].unk02) {
        HuPrcVSleep();
    }
}

s32 func_80110ED0_option(s32 index) {
    s16 model = D_80114F70_option[index].unk_00;

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        return 1;
    }
    return 0;
}

void func_80110F58_option(s32 index, s32 motion, u16 attr) {
    s16 model = func_801109AC_option(index);
    s16 motionId = func_801109D0_option(motion);

    func_8001F304_main(model, motionId);
    func_8001C814_main(model, -1, attr);
}

void func_80110FC8_option(s32 fileId) {
    D_80115A70_option = func_8000B838_main(fileId);
    D_80115A72_option = InitEspriteSlot(D_80115A70_option, 0, 0);
    func_8000BC48_main(D_80115A72_option, 0x4000);
    func_8000BBD4_main(D_80115A72_option, 160, 120);
}

void func_8011102C_option(void) {
    func_8000C184_main(D_80115A72_option);
    HuSprKill(D_80115A70_option);
}

void *func_80111058_option(void *data) {
    u8 buf[0x100];
    s32 size;
    void *copy;

    if ((u32)data > 0x80000000) {
        size = func_800452A0_main(buf, data);
        copy = HuMemAlloc(size);
        bcopy(buf, copy, size);
        return copy;
    }
    return data;
}

s16 func_8011130C_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_80111458_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_801115C0_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_80111768_option(s32 arg0, s16 arg1, s16 arg2);
s16 func_80111834_option(s32 arg0, s16 arg1, s16 arg2);
s16 func_80111900_option(s32 arg0, s16 arg1, s16 arg2);
typedef s16 (*OptionDraw6)(u32, s16, s16, s16, s16, s16);
typedef s16 (*OptionDraw4)(u32, s16, s16, s16);
void func_801110C0_option(s32 idx, u32 data, s16 x, s16 y, s16 w, s16 h, s16 type) {
    u32 ptr;
    s16 id;

    switch (type) {
        case 1:
            ptr = func_80111058_option(data);
            id = ((OptionDraw6)func_80111458_option)(ptr, x, y, w, h, type);
            break;
        case 2:
            ptr = func_80111058_option(data);
            id = ((OptionDraw6)func_801115C0_option)(ptr, x, y, w, h, type);
            break;
        case 3:
            ptr = func_80111058_option(data);
            id = ((OptionDraw4)func_80111768_option)(ptr, x, y, type);
            break;
        case 4:
            do {
                ptr = func_80111058_option(data);
                id = ((OptionDraw4)func_80111834_option)(ptr, x, y, type);
            } while (0);
            break;
        case 5:
            ptr = func_80111058_option(data);
            id = ((OptionDraw4)func_80111900_option)(ptr, x, y, type);
            break;
        case 0:
        default:
            ptr = func_80111058_option(data);
            id = ((OptionDraw6)func_8011130C_option)(ptr, x, y, w, h, type);
            break;
    }
    if (ptr > 0x80000000) {
        D_80115A78_option[idx].unk_04 = ptr;
    }
    D_80115A78_option[idx].unk_00 = id;
}

s16 func_8011130C_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s16 temp_v0;

    temp_v0 = func_8005A968_main(arg1, arg2, arg3, arg4, 0, (s16)8);
    func_8005B63C_main(temp_v0, -1, 0x11);
    func_8005BDFC_main(temp_v0, 0);
    func_8005BEE0_main(temp_v0, 0xFF);
    func_80060144_main(temp_v0);
    func_8005BE30_main(temp_v0, 1);
    func_8005FE54_main(temp_v0, 1);
    func_8005C154_main(temp_v0, 0xC0, 0xC0, 0xC0);
    func_8005FBF8_main(temp_v0, 0, 0x40, 0x40);
    func_8005C02C_main(temp_v0, 7);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_8005D294_main(temp_v0);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_80111458_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s16 temp_v0;

    temp_v0 = func_8005A968_main(arg1, arg2, arg3, arg4, 0, (s16)4);
    func_8005B63C_main(temp_v0, -1, 0x11);
    func_8005BDFC_main(temp_v0, 0);
    func_8005BEE0_main(temp_v0, 0xFF);
    func_80060144_main(temp_v0);
    func_8005BE30_main(temp_v0, 1);
    func_8005FE54_main(temp_v0, 1);
    func_8005C060_main(temp_v0, 5, 0, 0xB0, 0xC0);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_8005C154_main(temp_v0, 0xC0, 0xC0, 0xC0);
    func_8005FBF8_main(temp_v0, 0xFF, 0xFF, 0xFF);
    func_8005C02C_main(temp_v0, 1);
    func_8005D294_main(temp_v0);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_801115C0_option(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
    s16 temp_v0;

    temp_v0 = func_8005A968_main(arg1, arg2, arg3, arg4, 0, (s16)8);
    func_8005B63C_main(temp_v0, -1, 0x11);
    func_8005BDFC_main(temp_v0, 0);
    func_80060144_main(temp_v0);
    func_8005BE30_main(temp_v0, 1);
    func_8005FE54_main(temp_v0, 1);
    func_8005C060_main(temp_v0, 5, 0, 0xB0, 0xC0);
    func_8005C060_main(temp_v0, 7, 0xFF, 0xFF, 0xFF);
    func_8005C060_main(temp_v0, 0, 0, 0, 0);
    func_8005C060_main(temp_v0, 3, 0, 0, 0);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_8005C154_main(temp_v0, 0xC0, 0xC0, 0);
    func_8005FBF8_main(temp_v0, 0xFF, 0xFF, 0xFF);
    func_8005C02C_main(temp_v0, 6);
    func_8005D294_main(temp_v0);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_80111768_option(s32 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg1, (s32)arg2, 0x13);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_80060C14_main(temp_v0, 1);
    func_8005FE54_main(temp_v0, 1);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_80111834_option(s32 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg1, (s32)arg2, 0x14);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_80060C14_main(temp_v0, 0);
    func_8005FE54_main(temp_v0, 1);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

s16 func_80111900_option(s32 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg1, (s32)arg2, 0x13);
    func_8005C060_main(temp_v0, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(temp_v0, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(temp_v0, 6, 0xFF, 0xFF, 0x40);
    func_8005FE54_main(temp_v0, 1);
    func_80060C14_main(temp_v0, 0);
    func_8005B43C_main(temp_v0, arg0, -1, -1);
    return temp_v0;
}

void func_801119CC_option(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_80115A78_option[i].unk_00 = -1;
        D_80115A78_option[i].unk_04 = 0;
    }
}

void func_80111A10_option(s32 i) {
    if (*(s32 *)D_80115A78_option[i].unk_08 == 3) {
        func_80060EA8_main(D_80115A78_option[i].unk_00, 1);
        func_800610E0_main(D_80115A78_option[i].unk_00);
    } else {
        func_8005FE90_main(D_80115A78_option[i].unk_00);
        func_8005F364_main(D_80115A78_option[i].unk_00);
        D_80115A78_option[i].unk_00 = -1;
    }
    if (D_80115A78_option[i].unk_04 != 0) {
        func_80019C00_main(D_80115A78_option[i].unk_04);
        D_80115A78_option[i].unk_04 = 0;
    }
}

void func_80111AF4_option(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (D_80115A78_option[i].unk_00 != -1) {
            func_80111A10_option(i);
        }
    }
}

void func_80111B58_option(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BB18_main(D_80115A78_option[arg0].unk_00, arg1, arg2);
}

void func_80111B88_option(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BA90_main(D_80115A78_option[arg0].unk_00, (s16)(s32)arg1, (s16)(s32)arg2);
}

void func_80111BF0_option(s32 arg0) {
    func_8005FFA8_main(D_80115A78_option[arg0].unk_00);
}

void func_80111C20_option(s32 arg0) {
    func_8005FE90_main(D_80115A78_option[arg0].unk_00);
}

void func_80111C50_option(s32 arg0, u32 arg1) {
    u32 temp_v0;

    func_8005D294_main(D_80115A78_option[arg0].unk_00);
    if (D_80115A78_option[arg0].unk_04 != 0) {
        func_80019C00_main(D_80115A78_option[arg0].unk_04);
        D_80115A78_option[arg0].unk_04 = 0;
    }

    temp_v0 = (u32)func_80111058_option((void *)arg1);
    // pointer check
    if (temp_v0 > 0x80000000U) {
        D_80115A78_option[arg0].unk_04 = temp_v0;
    }
    func_8005B43C_main(D_80115A78_option[arg0].unk_00, temp_v0, -1, -1);
}

void func_80111D1C_option(s32 arg0, s8 arg1, s32 arg2) {
    func_800601BC_main(D_80115A78_option[arg0].unk_00, arg2, arg1);
}

void func_80111D58_option(s32 index, s32 arg1, s32 arg2) {
    func_8005E1D8_main(D_80115A78_option[index].unk_00, arg1, arg2);
}

s16 func_80111D90_option(s32 arg0) {
    return D_80115A78_option[arg0].unk_00;
}

void func_80111DAC_option(s32 index) {
    while (func_8005E0C0_main(D_80115A78_option[index].unk_00) != 0) {
        HuPrcVSleep();
    }
}

void func_80111E00_option(s32 arg0) {
    do {
        HuPrcVSleep();
    } while (!(arg0 & *D_800D5558_main));
}

void func_80111E3C_option(s32 arg0, s16 arg1) {
    func_8005BE30_main(D_80115A78_option[arg0].unk_00, arg1);
}

typedef struct Option2DebugCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec at;
    /* 0x20 */ Vec up;
} Option2DebugCam;

u16 func_80111E74_option(s32 arg0) {
    char buf[256];
    Option2DebugCam *cam;

    HuPrcSleep(3);
    while (TRUE) {
        if (D_800D5558_main[0] & 0xD010) {
            sprintf(buf, "\n%d\n", arg0);
            break;
        }
        if (D_800D5558_main[0] & 0x2000) {
            cam = *(Option2DebugCam **)((u8 *)HmfModelData[gCameraList->unk4].hmf + 0xBC);
            sprintf(buf, "POS:%4.2f,%4.2f,%4.2f", cam->pos.x, cam->pos.y, cam->pos.z);
            print8(16, 180, buf);
            sprintf(buf, "A T:%4.2f,%4.2f,%4.2f", cam->at.x, cam->at.y, cam->at.z);
            print8(16, 190, buf);
            sprintf(buf, "U P:%4.2f,%4.2f,%4.2f", cam->up.x, cam->up.y, cam->up.z);
            print8(16, 200, buf);
        } else {
            sprintf(buf, "%d", arg0);
            print8(16, 220, buf);
        }
        HuPrcVSleep();
    }
    return D_800D5558_main[0];
}

void func_80112028_option(s32 arg0, s32 arg1, s32 arg2) {
    func_8011053C_option(arg0, arg1, arg2);
}

void func_80112044_option(s32 arg0, s32 arg1) {
    func_80110614_option(arg0, arg1);
}

void func_80112060_option(void) {
    func_80110170_option();
    func_80105D10_option();
}

void func_80017A84_main(s16, s32, s32, s32, f32);
void func_80105DA0_option(s16, f32);
void func_80105D5C_option(f32, f32, f32);
void func_80105F08_option(f32);
void func_80112EB8_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80112FD8_option(s32 arg0, s32 arg1, s32 arg2);
void func_80112FF4_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80113088_option(void);
extern const Vec D_80114674_option;
extern const Vec D_80114680_option;

void func_80112084_option(void) {
    Vec pos;
    Vec at;
    Vec v0;
    Vec v1;
    Vec up;
    s16 model;

    func_80112FF4_option(0, 0xE0004, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(1, 0xE0007, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(3, 0xE0009, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(4, 0xE000A, 0.0f, 0.0f, 0.0f);
    func_80110C9C_option(4, 2);
    func_80112FD8_option(6, 0xE0005, 1);
    func_80112FD8_option(7, 0xE0006, 1);
    func_80112EB8_option(9, 0xA0000, -385.0f, -6.25f, -500.0f);
    func_80110AD0_option(9, 0.75f, 0.75f, 0.75f);
    func_80110C9C_option(9, 2);
    func_80112EB8_option(10, 0xA0000, 385.0f, -6.25f, -500.0f);
    func_80110AD0_option(10, 0.75f, 0.75f, 0.75f);
    func_80110C9C_option(10, 2);
    func_80017790_main(func_80113218_option(9), 0, 10, 0xA002A);
    model = func_80113218_option(10);
    func_80017790_main(model, 0, 10, 0xA002A);
    func_80017A84_main(model, 0, 10, 1, 0.0f);
    func_80112FD8_option(0xB, 0xA001D, 1);
    func_80112FD8_option(0xC, 0xA001E, 1);
    func_80112FD8_option(0xD, 0xA001D, 1);
    func_80112FD8_option(0xE, 0xA001E, 1);
    func_80112FD8_option(0xF, 0xA0001, 1);
    func_80112EB8_option(0x14, 9, -385.0f, 0.049999997f, -500.0f);
    func_80112EB8_option(0x15, 9, 385.0f, 0.049999997f, -500.0f);
    func_80105DA0_option(func_80113218_option(0), 68.0f);
    func_80105D5C_option(68.0f, 45.0f, 3200.0f);
    func_80105F08_option(68.0f);
    pos = D_80114674_option;
    at = D_80114680_option;
    func_80105FF8_option(&v0, &v1, &up);
    func_80106508_option(&pos, &at, &up);
    func_80113088_option();
}

void func_8011239C_option(void) {
    func_801130CC_option();
    func_80105E40_option();
    func_80110974_option();
    func_8011046C_option();
    func_80111AF4_option();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/option/53DCA0", D_80114674_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/53DCA0", D_80114680_option);

void func_80105DA0_option(s16, f32);
void func_80105F08_option(f32);
void func_80032FC0_main(s16, s32, s32);
void func_80112EB8_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80112F48_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80112FD8_option(s32 arg0, s32 arg1, s32 arg2);
void func_80112FF4_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z);
void func_80113088_option(void);
void func_801132AC_option(s32 arg0, s32 arg1);
void func_801132C8_option(s32 arg0, s32 arg1);
void func_801132E4_option(s32 arg0, s32 arg1);
void func_8011331C_option(s32 arg0, s32 arg1, s32 arg2);
extern const Vec D_801146BC_option;
extern const Vec D_801146C8_option;

void func_801123D8_option(void) {
    Vec pos;
    Vec at;
    Vec v0;
    Vec v1;
    Vec up;
    s16 model;
    void *data;

    func_80112FF4_option(0, 0xE000D, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(1, 0xE000E, 0.0f, 0.0f, 0.0f);
    func_80112F48_option(2, 0xE0010, -250.0f, 0.0f, -401.15002f);
    func_801109F4_option(2, 0.0f, 10.0f, 0.0f);
    model = func_80113218_option(2);
    data = DataRead(0xE0020);
    func_80032FC0_main(HmfAnimCreate(HmfModelData[model].hmf, data, 0, "oumu0_1_DEF"), 1, 0);
    DataClose(data);
    func_8001C448_main(model);
    func_80033910_main(HmfModelData[model].hmf);
    func_80112F48_option(3, 0xE0013, 250.0f, 0.0f, -401.15002f);
    func_801109F4_option(3, 0.0f, -11.0f, 0.0f);
    model = func_80113218_option(3);
    data = DataRead(0xE0021);
    func_80032FC0_main(HmfAnimCreate(HmfModelData[model].hmf, data, 0, "tranpet_DEF"), 1, 0);
    DataClose(data);
    data = DataRead(0xE0022);
    func_80032FC0_main(HmfAnimCreate(HmfModelData[model].hmf, data, 0, "doramu2_DEF"), 1, 0);
    DataClose(data);
    data = DataRead(0xE0023);
    func_80032FC0_main(HmfAnimCreate(HmfModelData[model].hmf, data, 0, "sinbaru_DEF"), 1, 0);
    DataClose(data);
    func_8001C448_main(model);
    func_80033910_main(HmfModelData[model].hmf);
    func_80112F48_option(4, 0xE0016, 0.0f, 0.0f, 0.0f);
    func_80112F48_option(5, 0xE0019, 0.0f, 0.0f, 0.0f);
    func_80112FD8_option(0x11, 0xE0017, 0);
    func_80112FD8_option(0x12, 0xE0018, 0);
    func_80112FD8_option(0x13, 0xE001A, 0);
    func_80112FD8_option(0x14, 0xE001B, 0);
    if (!(D_800D09A8_main & 1)) {
        func_8011331C_option(4, 0x12, 0);
        func_801132C8_option(4, 7);
        func_801132AC_option(4, 2);
        func_801132E4_option(5, 1);
        func_801132C8_option(5, 7);
        func_801132AC_option(5, 4);
    } else {
        func_8011331C_option(5, 0x14, 0);
        func_801132C8_option(5, 7);
        func_801132AC_option(5, 2);
        func_801132E4_option(4, 1);
        func_801132C8_option(4, 7);
        func_801132AC_option(4, 4);
    }
    func_80112F48_option(6, 0xE001C, 90.0f, 108.2f, -300.0f);
    func_80112F48_option(7, 0xE001C, -90.0f, 108.2f, -300.0f);
    func_80112EB8_option(8, 0xA00B0, 0.0f, 20.0f, -401.15002f);
    func_80110C9C_option(8, 2);
    func_80017790_main(func_80113218_option(8), 0, 0xD, 0xA00B7);
    func_80112EB8_option(9, 0xE001E, 0.0f, 0.0f, 0.0f);
    func_80110C9C_option(9, 2);
    func_80112EB8_option(0x15, 0xE001F, 0.0f, 22.25f, -310.7f);
    func_80110C9C_option(0x15, 1);
    func_80112FD8_option(0xA, 0xA00B1, 0);
    func_80110F58_option(8, 0xA, 2);
    func_80112FD8_option(0xB, 0xA00B2, 2);
    func_80112FD8_option(0xC, 0xE000F, 0);
    func_80112FD8_option(0xD, 0xE0011, 0);
    func_80112FD8_option(0xE, 0xE0014, 0);
    func_80112FD8_option(0xF, 0xE0012, 0);
    func_80112FD8_option(0x10, 0xE0015, 0);
    func_801103C8_option(1, 0x30);
    func_801106B4_option(1, 5);
    func_8011053C_option(1, 0xA0, 0x71);
    func_801104D4_option(1);
    func_801103C8_option(2, 0xE0024);
    func_801106B4_option(2, 0x2718);
    func_8011053C_option(2, 0xA0, 0x71);
    func_801104D4_option(2);
    func_80105DA0_option(func_80113218_option(0), 41.539f);
    func_80105F08_option(41.539f);
    pos = D_801146BC_option;
    at = D_801146C8_option;
    func_80105FF8_option(&v0, &v1, &up);
    func_80106508_option(&pos, &at, &up);
    func_80113088_option();
}

void func_80112A44_option(void) {
    func_801130CC_option();
    func_80105E40_option();
    func_801108C4_option(0);
    func_801108C4_option(1);
    func_801108C4_option(2);
    func_801108C4_option(3);
    func_801108C4_option(4);
    func_801108C4_option(5);
    func_801108C4_option(6);
    func_801108C4_option(7);
    func_801108C4_option(8);
    func_801108C4_option(9);
    func_801108C4_option(10);
    func_801108C4_option(11);
    func_801108C4_option(12);
    func_801108C4_option(13);
    func_801108C4_option(14);
    func_801108C4_option(15);
    func_801108C4_option(16);
    func_80110974_option();
    func_8011046C_option();
    func_80111AF4_option();
}

void func_80017A84_main(s16, s32, s32, s32, f32);
extern const Vec D_801146D4_option;
extern const Vec D_801146E0_option;

void func_80112B08_option(void) {
    Vec pos;
    Vec at;
    Vec v0;
    Vec v1;
    Vec up;
    s16 model;

    func_80112EB8_option(0, 0xE0025, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(1, 0xE0026, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(2, 0xE0027, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(3, 0xE0028, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(4, 0xE0029, 0.0f, 0.0f, 0.0f);
    func_80112EB8_option(5, 0xE002A, 0.0f, 0.0f, 0.0f);
    func_80112FF4_option(6, 0xE002B, 0.0f, 0.0f, 0.0f);
    func_80110C1C_option(6);
    func_80112FF4_option(7, 0xE002C, 0.0f, 0.0f, 0.0f);
    func_80110C1C_option(7);
    func_80112EB8_option(8, 0xA008E, -74.9735f, 56.406998f, -735.0f);
    func_80110C9C_option(8, 2);
    func_80017790_main(func_80113218_option(8), 0, 9, 0xA00A3);
    func_80112EB8_option(9, 0xA00A2, 64.9735f, 60.8265f, -720.0f);
    func_80110C9C_option(9, 2);
    model = func_80113218_option(9);
    func_80017790_main(model, 0, 8, 0xA00A3);
    func_80017A84_main(model, 0, 8, 1, 0.0f);
    func_80112FD8_option(0xA, 0xA009E, 1);
    func_80110F58_option(8, 0xA, 2);
    func_80112FD8_option(0xB, 0xA009F, 1);
    func_80110F58_option(9, 0xB, 2);
    func_80112FD8_option(0xC, 0xA008F, 1);
    func_80105DA0_option(func_80113218_option(6), 55.0f);
    func_80105D5C_option(50.0f, 12.0f, 4800.0f);
    func_80105F08_option(50.0f);
    pos = D_801146D4_option;
    at = D_801146E0_option;
    func_80105FF8_option(&v0, &v1, &up);
    func_80106508_option(&pos, &at, &up);
    func_80113088_option();
}

void func_801130CC_option(void);

void func_80112E14_option(void) {
    func_801130CC_option();
    func_80105E40_option();
    func_801108C4_option(0);
    func_801108C4_option(1);
    func_801108C4_option(2);
    func_801108C4_option(3);
    func_801108C4_option(4);
    func_801108C4_option(5);
    func_801108C4_option(6);
    func_801108C4_option(7);
    func_801108C4_option(8);
    func_801108C4_option(9);
    func_801108C4_option(10);
    func_801108C4_option(11);
    func_801108C4_option(12);
    func_80110974_option();
    func_8011046C_option();
    func_80111AF4_option();
}

void func_80112EB8_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z) {
    func_801107A0_option(index, dataNum, 0x2A9);
    func_80110A5C_option(index, x, y, z);
    func_80110AD0_option(index, 1.0f, 1.0f, 1.0f);
    func_80110DCC_option(index, 0);
    func_80110C9C_option(index, 1);
}

void func_80112F48_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z) {
    func_801107A0_option(index, dataNum, 0x6A9);
    func_80110A5C_option(index, x, y, z);
    func_80110AD0_option(index, 1.0f, 1.0f, 1.0f);
    func_80110DCC_option(index, 0);
    func_80110C9C_option(index, 1);
}

void func_80112FD8_option(s32 arg0, s32 arg1, s32 arg2) {
    func_8011083C_option(arg0, arg1, arg2);
}

void func_80112FF4_option(s32 index, s32 dataNum, f32 x, f32 y, f32 z) {
    func_801107A0_option(index, dataNum, 0x2002A9);
    func_80110A5C_option(index, x, y, z);
    func_80110AD0_option(index, 1.0f, 1.0f, 1.0f);
    func_80110DCC_option(index, 0);
    func_80110C9C_option(index, 1);
}

void func_80113088_option(void) {
    func_801103C8_option(0, 0x88);
    func_801106B4_option(0, 5);
    func_8011053C_option(0, 0xA0, 0x71);
    func_801104D4_option(0);
}

void func_801130CC_option(void) {
    func_80110440_option(0);
}

extern s32 D_801139D0_option;

s32 func_801130E8_option(s32 pad) {
    int sx = D_800CBB6E_main[pad];
    int sy = D_800D20A1_main[pad];
    s32 ax;
    s32 ay;
    s32 dir;

    if (D_801139D0_option != 0) {
        if ((sx == 0) & (sy == 0)) {
            D_801139D0_option = 0;
        }
        return 0;
    }
    if ((sx != 0) | (sy != 0)) {
        ax = (sx < 0) ? -sx : sx;
        ay = (sy < 0) ? -sy : sy;
        D_801139D0_option = (ay < ax)
                                ? ((ay * 2 < ax) ? ((sx < 0) ? 0x200 : 0x100)
                                                 : ((sy > 0) ? ((sx < 0) ? 0xA00 : 0x900) : ((sx < 0) ? 0x600 : 0x500)))
                                : ((ax * 2 < ay) ? ((sy < 0) ? 0x400 : 0x800)
                                                 : ((sy > 0) ? ((sx < 0) ? 0xA00 : 0x900) : ((sx < 0) ? 0x600 : 0x500)));
    }
    return D_801139D0_option;
}

s32 func_80113204_option(s32 arg0) {
    return (u16)D_800D0590_main[arg0];
}

s16 func_80113218_option(s32 arg0) {
    return func_801109AC_option(arg0);
}

void func_8011323C_option(s32 arg0) {
    func_80110C5C_option(arg0);
}

void func_80113258_option(s32 arg0) {
    func_80110C1C_option(arg0);
}

void func_80113274_option(s32 arg0, f32 *arg1, f32 *arg2, f32 *arg3) {
    func_80110B38_option(arg0, arg1, arg2, arg3);
}

void func_80113290_option(s32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    func_801109F4_option(arg0, arg1, arg2, arg3);
}

void func_801132AC_option(s32 arg0, s32 arg1) {
    func_80110C9C_option(arg0, arg1);
}

void func_801132C8_option(s32 arg0, s32 arg1) {
    func_80110D50_option(arg0, arg1);
}

void func_801132E4_option(s32 arg0, s32 arg1) {
    func_80110DCC_option(arg0, arg1);
}

void func_80113300_option(s32 arg0) {
    func_80110E30_option(arg0);
}

void func_8011331C_option(s32 arg0, s32 arg1, s32 arg2) {
    func_80110F58_option(arg0, arg1, arg2);
}

void func_80113338_option(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4) {
    ((void (*)(s32, s32, s16, s16, s32))func_80110CE0_option)(arg0, arg1, arg2, arg3, arg4);
}

void func_80113368_option(s32 arg0, s32 *arg1, s32 *arg2) {
    func_80110594_option(arg0, arg1, arg2);
}

void func_80113384_option(s32 arg0) {
    func_80110504_option(arg0);
}

void func_801133A0_option(s32 arg0) {
    func_80110520_option(arg0);
}

void func_801133BC_option(s32 arg0, s32 arg1) {
    func_801110C0_option(arg0, arg1, 0xA0, 0xC2, 0, 0, 4);
}

void func_801133EC_option(s32 arg0) {
    func_80111A10_option(arg0);
}

void func_80113408_option(s32 arg0, u32 arg1) {
    func_80111C50_option(arg0, arg1);
}

void func_80113424_option(s32 arg0) {
    func_80111BF0_option(arg0);
}

void func_80113440_option(s32 arg0) {
    func_80111C20_option(arg0);
}

void func_8011345C_option(s32 arg0) {
    func_80111DAC_option(arg0);
    func_80111D58_option(arg0, 0, 0);
}

void func_80113490_option(s32 arg0) {
    func_80111DAC_option(arg0);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/option/53DCA0", D_801146BC_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/53DCA0", D_801146C8_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/53DCA0", D_801146D4_option);

INCLUDE_RODATA("asm/nonmatchings/overlays/option/53DCA0", D_801146E0_option);
