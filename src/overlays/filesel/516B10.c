#include "common.h"
#include "game/vibrator.h"

#define UNK_VALUE 0x91

typedef struct UnkFileSelect2 {
    s16 unk_00;
    u32 unk_04; // can be messageID or message pointer
    void *unk_08;
} UnkFileSelect2;

typedef struct UnkFileSelect {
    u8 unk_00;
    u8 unk_01[0xB];
    char unk_0C[0x78];
} UnkFileSelect; // sizeof 0x84

typedef struct UnkFileSelect3 {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 x;
    /* 0x08 */ s32 y;
    /* 0x0C */ f32 scaleX;
    /* 0x10 */ f32 scaleY;
    /* 0x14 */ char unk_14[8];
} UnkFileSelect3; // sizeof 0x1C

typedef struct UnkFileSelect4 {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s32 pos[3];
    /* 0x10 */ Vec scale;
    /* 0x1C */ Vec rot;
    /* 0x28 */ char unk_28[4];
} UnkFileSelect4; // sizeof 0x2C

void func_801076D0_filesel(s32, u32);
s32 func_80108834_filesel(void);
void func_8010AB1C_filesel(s32, u32);
void func_8010AB58_filesel(s32, u32);
void func_8010AB60_filesel(s32, u32);
void func_80110FB0_filesel(u32);
void func_801110F0_filesel(u32);
s32 func_80111B14_filesel(s32);
void func_80019C00_main(s32);
u32 func_80106AD8_filesel(u32);
s32 func_8010AC58_filesel(s32);
s32 func_80112494_filesel(s32, u8 *);

extern u16 D_800D1244_main;
extern UnkFileSelect D_801142DC_filesel[3];
extern UnkFileSelect2 D_80114158_filesel[];
extern s16 D_801135D0_filesel[];
extern s32 D_801129A0_filesel;
extern s32 D_801146D4_filesel;
extern Process *D_80114504_filesel;
extern s16 D_80114150_filesel;
extern u16 D_80114152_filesel;
extern UnkFileSelect3 D_80112ED0_filesel[];
extern UnkFileSelect4 D_80113650_filesel[];

void func_80105EC0_filesel(s32);
void func_80105F24_filesel(s32);
void func_80105F54_filesel(s32);

void func_80105C1C_filesel(void);
void func_801061D4_filesel(void);
void func_8010744C_filesel(void);

void func_80105D70_filesel(s32, s32);

void func_80105DD8_filesel(void);
void func_80105D18_filesel(s32);

void func_8000BB54_main(u16);

void func_8000BB94_main(u16);

void func_8000BBFC_main(u16, s16);

void func_8000BC48_main(u16, u16);

void func_8000BC88_main(u16, u16);

void func_8000BCC8_main(u16, s32);

void func_8001C814_main(s16, s16, s16);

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

void func_80106344_filesel(s32);

typedef struct FileselObjEntry {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ char unk_0C[0x18];
} FileselObjEntry; // sizeof 0x24
extern FileselObjEntry D_80114508_filesel[];

extern u8 D_80114490_filesel[0x20];

void func_8010E740_filesel(s32);
void func_8010E864_filesel(void);

extern s32 D_801146D8_filesel;
void func_80112630_filesel(omObjData *);

typedef struct FileselObjSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk_04[0x58];
} FileselObjSlot; // sizeof 0x5C

extern FileselObjSlot D_80114598_filesel[];

extern u8 (*D_801127FC_filesel[])[2];

extern u8 (*D_80112844_filesel[])[2];

extern u8 (*D_8011288C_filesel[])[2];

void func_8010A9B4_filesel(s32, u32, s32 *, s32 *);

typedef struct FileselCursor {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
} FileselCursor;
extern FileselCursor D_8011447C_filesel;
void func_8010B5D4_filesel(s32, s32, s32, s16 *, s16 *);

typedef struct FileselSlot5C {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[0x50];
} FileselSlot5C; // sizeof 0x5C
extern FileselSlot5C D_801145E8_filesel[];
void func_80110E70_filesel(s32, omObjFunc);
void func_80111004_filesel(void);

void func_8010FC58_filesel(omObjData *);

void func_80107490_filesel(s32);

s32 func_800452A0_main(void *, void *);

void func_80111144_filesel(void);

extern Process *D_80114468_filesel;
extern omObjData *D_8011446C_filesel;
void func_80111C30_filesel(void);
void func_80107CF8_filesel(void);

void func_8010F8A4_filesel(omObjData *);

void func_8010FFA0_filesel(omObjData *);

void func_801103A0_filesel(omObjData *);

void func_80106168_filesel(s32, u16, u16);
void func_801060CC_filesel(s32, u16);

void func_8010F65C_filesel(void);

typedef struct FileselColorPair {
    /* 0x00 */ u8 a;
    /* 0x01 */ u8 b;
} FileselColorPair;
extern FileselColorPair D_801129A4_filesel[];

extern Vec D_801129C0_filesel;
extern Vec D_801129CC_filesel;
extern Vec D_801129D8_filesel;
extern s8 D_800D2132_main;
void func_80030030_main(f32);

void func_801059D0_filesel(void) {
    Vec pos;
    Vec target;
    Vec up;

    omInitObjMan(0x40, 0x20);
    func_800142A0_main(0x20);
    func_8004A208_main();
    func_8000B5F0_main(1);
    pos = D_801129C0_filesel;
    target = D_801129CC_filesel;
    up = D_801129D8_filesel;
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 41.0f, 80.0f, 8000.0f);
    Hu3DCamSetPositionOrientation(0, &pos, &target, &up);
    func_80030030_main(1.0f);
    func_8004A950_main();
    pfInit();
    func_8005A6B0_main();
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 0x80, 0x80, 0x80);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(1, 0.0f, 64.0f, 192.0f);
    D_800D2132_main = 0;
}

extern s32 D_80112E90_filesel;
void func_801059D0_filesel(void);
void func_80107C84_filesel(void);

void func_80105BC0_filesel(void) {
    D_80112E90_filesel = 0;
    func_801059D0_filesel();
    func_80107C84_filesel();
}
