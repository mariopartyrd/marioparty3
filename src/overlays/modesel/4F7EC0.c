#include "common.h"

s32 func_80109A58_modesel(s32);
s32 func_8010CD00_modesel(s32, s32);
s32 func_8010D8DC_modesel(s32, s32);
void func_8010DC6C_modesel(s32);
void func_8010E6D8_modesel(s32);
omObjData *func_80109E90_modesel(s32);

typedef struct ModeselMotion {
    /* 0x00 */ char unk_00[0x1C];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk_28[0x18];
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk_4C[0xC];
    f32 mtx[4][4];
} ModeselMotion;
ModeselMotion *func_8001D33C_main(s16, char *);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
omObjData *func_80109CEC_modesel(s32);
void func_8010B75C_modesel(s32, f32, f32, f32, f32);
void func_8010B804_modesel(s32, s32);
typedef struct ModeselStar {
    /* 0x00 */ ModeselMotion *star;
    /* 0x04 */ ModeselMotion *kage;
    /* 0x08 */ f32 x;
    /* 0x0C */ f32 y;
    /* 0x10 */ f32 z;
    /* 0x14 */ f32 h;
    /* 0x18 */ f32 rot; // also D_80110B30_modesel[].unk_00
} ModeselStar;          // sizeof 0x1C
extern ModeselStar D_80110B18_modesel[3];
extern ModeselMotion *D_80110BD4_modesel;

extern s32 D_80110B88_modesel[];
extern s32 D_80110BAC_modesel[2];
extern s32 D_80110BB4_modesel[];
extern s32 D_80110BC8_modesel[2];
extern s32 D_80110BCC_modesel;

void func_80109290_modesel(omObjData *);

typedef struct ModeselCamMove {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ Vec from;
} ModeselCamMove; // sizeof 0x1C
extern ModeselCamMove D_80110C10_modesel;
extern s16 D_8010FE10_modesel[];
extern u8 D_8010F2A0_modesel[];
extern u8 D_8010F2B0_modesel[];
extern s16 D_80110990_modesel;
extern u16 D_80110992_modesel;

typedef struct UnkModeSel1 {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 x;
    /* 0x08 */ s32 y;
    /* 0x0C */ f32 scaleX;
    /* 0x10 */ f32 scaleY;
    /* 0x14 */ char unk_14[8];
} UnkModeSel1; // sizeof 0x1C

typedef struct UnkModeSel2 {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ char unk_08[4];
} UnkModeSel2; // sizeof 0xC

typedef struct UnkModeSel3 {
    /* 0x00 */ union {
        s32 i;
        f32 f;
    } unk_00; // s32 flag or f32 rotation
    /* 0x04 */ char unk_04[0x18];
} UnkModeSel3; // sizeof 0x1C

typedef struct UnkModeSel4 {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s32 pos[3];
    /* 0x10 */ Vec scale;
    /* 0x1C */ Vec rot;
    /* 0x28 */ char unk_28[4];
} UnkModeSel4; // sizeof 0x2C

extern UnkModeSel1 D_8010F710_modesel[];
extern UnkModeSel2 D_80110998_modesel[];
extern UnkModeSel3 D_80110B30_modesel[];
extern UnkModeSel4 D_8010FE90_modesel[];

void func_80105F84_modesel(s32);
void func_80105FB4_modesel(s32);

void func_80105F20_modesel(s32);

void func_801059D0_modesel(void);
void func_80107CB0_modesel(void);

void func_80013350_main(s32);

void func_80105C7C_modesel(void);
void func_80106234_modesel(void);
void func_801074AC_modesel(void);

void func_80105DD0_modesel(s32, s32);

void func_8010601C_modesel(s32, s32, s32);
void func_80106194_modesel(s32, u16);

void func_80105E38_modesel(s32);
void func_80105D78_modesel(s32);

void func_8000BB54_main(u16);

void func_8000BB94_main(u16);

void func_8000BBFC_main(u16, s16);

void func_8000BC48_main(u16, u16);

void func_8000BC88_main(u16, u16);

void func_8001C814_main(s16, s16, s16);

void func_8005FFA8_main(s16);

void func_8005FE90_main(s16);

void func_8000BCC8_main(u16, s32);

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

void func_801063A4_modesel(s32);

void func_8010E000_modesel(s32, s32 *, s32 *);

void func_8010E558_modesel(s32);

extern s32 D_80110DEC_modesel;
void func_8010ECAC_modesel(omObjData *);

extern Vec D_80110BE8_modesel[3];

void func_80109FCC_modesel(omObjData *);

void func_8010A420_modesel(omObjData *);

s32 func_800465D0_main(void);

extern f32 D_8010F2BC_modesel;
extern f32 D_8010F2C0_modesel;
extern f32 D_8010F2C4_modesel;
void func_80108A94_modesel(s32);

s32 func_80108AE0_modesel(Vec *, Vec *, Vec *);

typedef struct ModeselObj18 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk_04[0x14];
} ModeselObj18; // sizeof 0x18

extern ModeselObj18 D_80110C70_modesel[];

typedef struct ModeselObjC {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk_04[8];
} ModeselObjC; // sizeof 0xC

extern ModeselObjC D_80110CF8_modesel[];

void func_8010B790_modesel(s32, f32, f32, f32, f32);
void func_8010B824_modesel(s32);

void func_80107CEC_modesel(void);
extern Process *D_80110BDC_modesel;

typedef struct ModeselCam {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec target;
    /* 0x24 */ Vec up;
} ModeselCam;
extern ModeselCam D_80110C38_modesel;

void func_8010AC3C_modesel(omObjData *);
void func_8010ACA8_modesel(omObjData *);

void func_801074F0_modesel(s32);

s32 func_800452A0_main(void *, void *);

typedef struct ModeselEntry18 {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[0xC];
} ModeselEntry18; // sizeof 0x18
extern ModeselEntry18 D_80110C68_modesel[3];

typedef struct ModeselEntryC {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
} ModeselEntryC; // sizeof 0xC
extern ModeselEntryC D_80110CF0_modesel[21];

void func_8010A674_modesel(omObjData *);
extern Vec D_80110CB0_modesel;
extern f32 D_80110CD4_modesel;

void func_8010ADC8_modesel(omObjData *);
extern Vec D_80110CD8_modesel;
extern Vec D_80110CE4_modesel;

typedef struct ModeselModelSlot {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ char unk_04[0x28];
} ModeselModelSlot; // sizeof 0x2C

void func_8010AAC0_modesel(omObjData *);
extern Vec D_80110CBC_modesel;

void func_8010A84C_modesel(omObjData *);

extern Vec D_8010F3B0_modesel;
extern Vec D_8010F3BC_modesel;
extern Vec D_8010F3C8_modesel;
extern s8 D_800D2132_main;
void func_80030030_main(f32);

void func_801059D0_modesel(void) {
    Vec pos;
    Vec target;
    Vec up;

    omInitObjMan(0x40, 0x20);
    func_800142A0_main(0x20);
    func_8004A208_main();
    func_8000B5F0_main(1);
    pos = D_8010F3B0_modesel;
    target = D_8010F3BC_modesel;
    up = D_8010F3C8_modesel;
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 41.0f, 80.0f, 8000.0f);
    Hu3DCamSetPositionOrientation(0, &pos, &target, &up);
    func_80030030_main(1.0f);
    if (func_800465D0_main() != 0) {
        func_8004A950_main();
    }
    pfInit();
    func_8005A6B0_main();
    HmfLightMaxSet(1);
    HmfLightColorSet(0, 0x80, 0x80, 0x80);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(1, 0.0f, 64.0f, 192.0f);
    D_800D2132_main = 0;
    _ClearFlag(13);
}

void func_80105BD8_modesel(void) {
    func_801059D0_modesel();
    func_80107CB0_modesel();
}

void func_80105BFC_modesel(void) {
    func_801059D0_modesel();
    func_80107CB0_modesel();
}

void func_80105C20_modesel(void) {
    func_801059D0_modesel();
    func_80107CB0_modesel();
}
