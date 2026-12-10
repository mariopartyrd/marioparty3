#include "common.h"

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
void func_8010737C_option(Vec *, Vec *, s32);
u32 func_80109504_option(void);
void func_8010FB40_option(s32, s32);
void func_80112084_option(void);
void func_80113338_option(s32, s32, s32, s32, s32);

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
extern s16 D_80114EF0_option[];
extern s16 D_80115A70_option;
extern u16 D_80115A72_option;
extern omObjData *D_80114728_option;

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
    /* 0x14 */ char unk_14[8];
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

void func_80110358_option(void);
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

void func_801110C0_option(s32, s32, s32, s32, s32, s32, s32);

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

void func_800078F8_main(s32);
void func_8010FE84_option(omObjData *);

extern OvlEntrypoint D_801134B0_option[];

void func_801059A0_option(void) {
    ovlEventCall(D_801134B0_option, omovlevtno);
}
