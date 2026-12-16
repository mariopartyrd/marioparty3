#include "common.h"

extern s32 D_80110C10_modesel;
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
    /* 0x00 */ s32 unk_00;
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

void func_80105E38_modesel(void);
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

void func_80108AE0_modesel(Vec *, Vec *, Vec *);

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

void func_8010B790_modesel(s32, s32, s32, s32, f32);
void func_8010B824_modesel(s32);

void func_80107CEC_modesel(void);
extern Process *D_80110BDC_modesel;

extern omObjData *D_80110C38_modesel;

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
extern s32 D_80110CD4_modesel;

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

INCLUDE_ASM("asm/nonmatchings/overlays/modesel/4F7E90", func_801059A0_modesel);

INCLUDE_ASM("asm/nonmatchings/overlays/modesel/4F7E90", func_801059D0_modesel);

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
