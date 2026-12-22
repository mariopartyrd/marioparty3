#include "common.h"
#include "game/vibrator.h"

s32 func_80109904_filesel(s32);
omObjData *func_8010FBE0_filesel(s32, s32);
void func_8004FCF0_main(void);
u32 func_8010846C_filesel(void);
void func_8010F678_filesel(s32);
void func_8010F760_filesel(u32, s32);
void func_80112184_filesel(u32);

void func_8000BEAC_main(u16, s32, s32, s32);

extern s32 D_80114470_filesel;
s32 func_80112508_filesel(s32, u8 *);
void func_8010B554_filesel(u8 *src);
void func_8010B598_filesel(void *dst);
s32 func_8010C9B4_filesel(s32);

#define UNK_VALUE 0x91

typedef struct UnkFileSelect2 {
    s16 unk_00;
    u32 unk_04; // can be messageID or message pointer
    void *unk_08;
} UnkFileSelect2;

typedef struct FileSelSummary {
    /* 0x00 */ s16 unk_00[4];
    /* 0x08 */ s32 mode;
    /* 0x0C */ s32 board;
    /* 0x10 */ s32 length;
    /* 0x14 */ s32 turn;
    /* 0x18 */ s32 total;
} FileSelSummary; // sizeof 0x1C

typedef struct FileSelStory {
    /* 0x00 */ u8 chapter;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 length;
    /* 0x10 */ s32 turn;
    /* 0x14 */ s32 total;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
} FileSelStory; // sizeof 0x20

typedef struct UnkFileSelect {
    u8 unk_00;
    u8 unk_01[0xB];
    char unk_0C[0x1C];
    /* 0x28 */ FileSelStory story;
    /* 0x48 */ FileSelSummary summary[2];
    char unk_80[4];
} UnkFileSelect; // sizeof 0x84

typedef struct UnkFileSelect3 {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ char unk_02[2];
    /* 0x04 */ s32 x;
    /* 0x08 */ s32 y;
    /* 0x0C */ f32 scaleX;
    /* 0x10 */ f32 scaleY;
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ u8 unk_18;
    /* 0x19 */ char unk_19[3];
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
typedef struct FileselSprite {
    /* 0x00 */ s16 id;
} FileselSprite; // sizeof 0x02

extern FileselSprite D_801135D0_filesel[];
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

void func_80105DD8_filesel(s32);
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
    /* 0x0C */ Vec from;
    /* 0x18 */ Vec to;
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
s32 func_8010B5D4_filesel(s32, s32, s32, s16 *, s16 *);

typedef struct FileselSlot5C {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[0x50];
} FileselSlot5C; // sizeof 0x5C
extern FileselSlot5C D_801145E8_filesel[];
void func_80110E70_filesel(s32, omObjFunc);
void func_80111004_filesel(omObjData *);

void func_8010FC58_filesel(omObjData *);

void func_80107490_filesel(s32);

s32 func_800452A0_main(void *, void *);

void func_80111144_filesel(omObjData *);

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

extern u8 D_80112A68_filesel[];
extern char D_80112A64_filesel[];
extern s16 D_80114188_filesel;
extern s8 D_800D09A9_main;
extern u8 D_800CE20A_main;
extern u16 D_800D5558_main[];
void func_800465DC_main(s32);
void func_800465F4_main(s32);
void func_80050CFC_main(void);
void func_8010F12C_filesel(void);
void func_80106A48_filesel(s32 fileId);
void func_8010F168_filesel(void);
void func_801083AC_filesel(void);
void func_80110C84_filesel(void);
void func_80108C34_filesel(void);
void func_801088DC_filesel(void);
s32 func_80108EB8_filesel(void);
void func_80108440_filesel(void);
void func_8010D13C_filesel(s32);
void func_8010D660_filesel(s32);
void func_8010F874_filesel(s32);
omObjData *func_80110B7C_filesel(s32 index, f32 x, f32 y, f32 z, s32 dur);
void func_8010F844_filesel(s32);
void func_8010DDC0_filesel(s32 file);
void func_8010DFF4_filesel(s32 file);
s32 func_8010CCA8_filesel(s32 file);
void func_8010DEEC_filesel(void);
void func_8010E1B4_filesel(void);
void func_8010DD54_filesel(void);
void func_8010DF58_filesel(void);
void func_8010F10C_filesel(void);
omObjData *func_80111944_filesel(u32 dur);
void func_80112684_filesel(void);
void func_8010F5C8_filesel(void);
void func_80112758_filesel(void);

void func_80105BF0_filesel(void) {
    func_80105C1C_filesel();
    func_801061D4_filesel();
    func_8010744C_filesel();
}

void func_80105C1C_filesel(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_801135D0_filesel[i].id = -1;
        D_80112ED0_filesel[i].unk_00 = -1;
        D_80112ED0_filesel[i].x = D_80112ED0_filesel[i].y = 0;
        D_80112ED0_filesel[i].scaleX = D_80112ED0_filesel[i].scaleY = 0.0f;
        D_80112ED0_filesel[i].unk_14 = 0.0f;
        D_80112ED0_filesel[i].unk_18 = 0xFF;
    }
}

s16 func_80105CB0_filesel(s32 arg0) {
    return D_801135D0_filesel[arg0].id;
}

s16 func_80105CC4_filesel(s32 arg0) {
    return D_80112ED0_filesel[arg0].unk_00;
}

void func_80105CE0_filesel(s32 arg0, s32 arg1) {
    D_801135D0_filesel[arg0].id = func_8000B838_main(arg1);
}

void func_80105D18_filesel(s32 index) {
    if (D_801135D0_filesel[index].id != -1) {
        HuSprKill(D_801135D0_filesel[index].id);
    }
    D_801135D0_filesel[index].id = -1;
}

void func_80105D70_filesel(s32 index, s32 sprite) {
    D_80112ED0_filesel[index].unk_00 = InitEspriteSlot(D_801135D0_filesel[(s16)sprite].id, 0, 0);
    func_80105FBC_filesel(index, 160, 120);
}

void func_80105DD8_filesel(s32 index) {
    if (D_80112ED0_filesel[index].unk_00 != -1) {
        func_8000C184_main(D_80112ED0_filesel[index].unk_00);
    }
    D_80112ED0_filesel[index].unk_00 = -1;
}

void func_80105E48_filesel(s32 arg0, s32 arg1) {
    func_80105CE0_filesel(arg0, arg1);
    func_80105D70_filesel(arg0, (s16)arg0);
}

void func_80105E7C_filesel(s32 index, s32 arg1) {
    func_80105E48_filesel(index, arg1);
    func_8000BC48_main(D_80112ED0_filesel[index].unk_00, 0x4000);
}

void func_80105EC0_filesel(s32 arg0) {
    func_80105DD8_filesel(arg0);
    func_80105D18_filesel(arg0);
}

void func_80105EEC_filesel(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        func_80105EC0_filesel(i);
    }
}

void func_80105F24_filesel(s32 arg0) {
    func_8000BB54_main(D_80112ED0_filesel[arg0].unk_00);
}

void func_80105F54_filesel(s32 arg0) {
    func_8000BB94_main(D_80112ED0_filesel[arg0].unk_00);
}

void func_80105F84_filesel(s32 arg0) {
    func_80105F24_filesel(arg0);
}

void func_80105FA0_filesel(s32 arg0) {
    func_80105F54_filesel(arg0);
}

void func_80105FBC_filesel(s32 arg0, s32 x, s32 y) {
    D_80112ED0_filesel[arg0].x = x;
    D_80112ED0_filesel[arg0].y = y;
    func_8000BBD4_main(D_80112ED0_filesel[arg0].unk_00, x, y);
}

void func_80106014_filesel(s32 arg0, s32 *x, s32 *y) {
    *x = D_80112ED0_filesel[arg0].x;
    *y = D_80112ED0_filesel[arg0].y;
}

void func_80106044_filesel(s32 arg0, f32 x, f32 y) {
    D_80112ED0_filesel[arg0].scaleX = x;
    D_80112ED0_filesel[arg0].scaleY = y;
    func_8000BE5C_main(D_80112ED0_filesel[arg0].unk_00, x, y);
}

void func_80106094_filesel(s32 arg0, s16 arg1) {
    func_8000BBFC_main(D_80112ED0_filesel[arg0].unk_00, arg1);
}

void func_801060CC_filesel(s32 arg0, u16 arg1) {
    func_8000BC48_main(D_80112ED0_filesel[arg0].unk_00, arg1);
}

void func_80106100_filesel(s32 arg0, u16 arg1) {
    func_8000BC88_main(D_80112ED0_filesel[arg0].unk_00, arg1);
}

void func_80106134_filesel(s32 arg0, u16 arg1) {
    func_8000BCC8_main(D_80112ED0_filesel[arg0].unk_00, arg1);
}

void func_80106168_filesel(s32 arg0, u16 arg1, u16 arg2) {
    func_8000BDDC_main(D_80112ED0_filesel[arg0].unk_00, 1);
    func_8000BD94_main(D_80112ED0_filesel[arg0].unk_00, arg1, arg2);
}

void func_801061D4_filesel(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_80113650_filesel[i].unk_00 = -1;
        D_80113650_filesel[i].unk_02 = -1;
    }
}

void func_80106220_filesel(s32 arg0, s32 arg1, s32 arg2) {
    s16 model = func_8000B108_main(arg1, arg2);

    D_80113650_filesel[arg0].unk_00 = model;
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(model, 1.0f, 1.0f, 1.0f);
}

void func_801062BC_filesel(s32 index, s32 dataNum, s32 motion) {
    void *data;

    if (motion == -1) {
        motion = 0x6AD;
    }
    data = DataRead(dataNum);
    D_80113650_filesel[index].unk_02 = func_8001F1FC_main(data, (s16)motion);
    DataClose(data);
}

void func_80106344_filesel(s32 i) {
    if (D_80113650_filesel[i].unk_00 != -1) {
        func_8001ACDC_main(D_80113650_filesel[i].unk_00);
        D_80113650_filesel[i].unk_00 = -1;
    }
    if (D_80113650_filesel[i].unk_02 != -1) {
        func_8002D4B8_main(D_80113650_filesel[i].unk_02);
        D_80113650_filesel[i].unk_02 = -1;
    }
}

void func_801063F4_filesel(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        func_80106344_filesel(i);
    }
}

s16 func_8010642C_filesel(s32 arg0) {
    return D_80113650_filesel[arg0].unk_00;
}

s16 func_80106450_filesel(s32 arg0) {
    return D_80113650_filesel[arg0].unk_02;
}

void func_80106474_filesel(s32 arg0, f32 x, f32 y, f32 z) {
    D_80113650_filesel[arg0].rot.x = x;
    D_80113650_filesel[arg0].rot.y = y;
    D_80113650_filesel[arg0].rot.z = z;
    Hu3DModelRotSet(D_80113650_filesel[arg0].unk_00, x, y, z);
}

void func_801064DC_filesel(s32 arg0, f32 x, f32 y, f32 z) {
    D_80113650_filesel[arg0].pos[0] = x;
    D_80113650_filesel[arg0].pos[1] = y;
    D_80113650_filesel[arg0].pos[2] = z;
    Hu3DModelPosSet(D_80113650_filesel[arg0].unk_00, x, y, z);
}

void func_80106550_filesel(s32 arg0, f32 x, f32 y, f32 z) {
    D_80113650_filesel[arg0].scale.x = x;
    D_80113650_filesel[arg0].scale.y = y;
    D_80113650_filesel[arg0].scale.z = z;
    Hu3DModelScaleSet(D_80113650_filesel[arg0].unk_00, x, y, z);
}

void func_801065B8_filesel(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80113650_filesel[arg0].pos[0];
    *y = D_80113650_filesel[arg0].pos[1];
    *z = D_80113650_filesel[arg0].pos[2];
}

void func_8010660C_filesel(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80113650_filesel[arg0].rot.x;
    *y = D_80113650_filesel[arg0].rot.y;
    *z = D_80113650_filesel[arg0].rot.z;
}

void func_80106654_filesel(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_80113650_filesel[arg0].scale.x;
    *y = D_80113650_filesel[arg0].scale.y;
    *z = D_80113650_filesel[arg0].scale.z;
}

void func_8010669C_filesel(s32 arg0) {
    func_8001C258_main(D_80113650_filesel[arg0].unk_00, 4, 4);
}

void func_801066DC_filesel(s32 arg0) {
    func_8001C258_main(D_80113650_filesel[arg0].unk_00, 4, 0);
}

void func_8010671C_filesel(s32 arg0, s16 arg1) {
    func_8001C814_main(D_80113650_filesel[arg0].unk_00, -1, arg1);
}

void func_80106760_filesel(s32 arg0, s32 motion, s16 arg2, s16 arg3, s16 arg4) {
    func_8001C624_main(D_80113650_filesel[arg0].unk_00, D_80113650_filesel[motion].unk_02, arg2, arg3, arg4);
}

void func_801067D0_filesel(s32 arg0, s16 arg1) {
    func_8001C814_main(D_80113650_filesel[arg0].unk_00, arg1, 0);
}

void func_80106814_filesel(s32 arg0, f32 speed) {
    func_8001C92C_main(D_80113650_filesel[arg0].unk_00, speed);
}

void func_8010684C_filesel(s32 index, u32 frame) {
    func_8001C6A8_main(D_80113650_filesel[index].unk_00, frame);
}

void func_801068B0_filesel(s32 index) {
    while (HmfModelData[D_80113650_filesel[index].unk_00].unk40 != D_800CCF58_main[HmfModelData[D_80113650_filesel[index].unk_00].unk02].unk02) {
        HuPrcVSleep();
    }
}

s32 func_80106950_filesel(s32 index) {
    s16 model = D_80113650_filesel[index].unk_00;

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        return 1;
    }
    return 0;
}

void func_801069D8_filesel(s32 index, s32 motion, s16 attr) {
    s16 model = func_8010642C_filesel(index);
    s16 motionId = func_80106450_filesel(motion);

    func_8001F304_main(model, motionId);
    func_8001C814_main(model, -1, attr);
}

void func_80106A48_filesel(s32 fileId) {
    D_80114150_filesel = func_8000B838_main(fileId);
    D_80114152_filesel = InitEspriteSlot(D_80114150_filesel, 0, 0);
    func_8000BC48_main(D_80114152_filesel, 0x4000);
    func_8000BBD4_main(D_80114152_filesel, 160, 120);
}

void func_80106AAC_filesel(void) {
    func_8000C184_main(D_80114152_filesel);
    HuSprKill(D_80114150_filesel);
}

u32 func_80106AD8_filesel(u32 data) {
    u8 buf[0x100];
    s32 size;
    void *copy;

    if (data > 0x80000000) {
        size = func_800452A0_main(buf, (void *)data);
        copy = HuMemAlloc(size);
        bcopy(buf, copy, size);
        return (u32)copy;
    }
    return data;
}

s16 func_80106D8C_filesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_80106ED8_filesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_80107040_filesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_801071E8_filesel(s32 arg0, s16 arg1, s16 arg2);
s16 func_801072B4_filesel(s32 arg0, s16 arg1, s16 arg2);
s16 func_80107380_filesel(s32 arg0, s16 arg1, s16 arg2);
typedef s16 (*FileselDraw6)(u32, s16, s16, s16, s16, s16);
typedef s16 (*FileselDraw4)(u32, s16, s16, s16);
void func_80106B40_filesel(s32 idx, u32 data, s16 x, s16 y, s16 w, s16 h, s16 type) {
    u32 ptr;
    s16 id;

    switch (type) {
        case 1:
            ptr = func_80106AD8_filesel(data);
            id = ((FileselDraw6)func_80106ED8_filesel)(ptr, x, y, w, h, type);
            break;
        case 2:
            ptr = func_80106AD8_filesel(data);
            id = ((FileselDraw6)func_80107040_filesel)(ptr, x, y, w, h, type);
            break;
        case 3:
            ptr = func_80106AD8_filesel(data);
            id = ((FileselDraw4)func_801071E8_filesel)(ptr, x, y, type);
            break;
        case 4:
            do {
                ptr = func_80106AD8_filesel(data);
                id = ((FileselDraw4)func_801072B4_filesel)(ptr, x, y, type);
            } while (0);
            break;
        case 5:
            ptr = func_80106AD8_filesel(data);
            id = ((FileselDraw4)func_80107380_filesel)(ptr, x, y, type);
            break;
        case 0:
        default:
            ptr = func_80106AD8_filesel(data);
            id = ((FileselDraw6)func_80106D8C_filesel)(ptr, x, y, w, h, type);
            break;
    }
    if (ptr > 0x80000000) {
        D_80114158_filesel[idx].unk_04 = ptr;
    }
    D_80114158_filesel[idx].unk_00 = id;
}

s16 func_80106D8C_filesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_80106ED8_filesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_80107040_filesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_801071E8_filesel(s32 arg0, s16 arg1, s16 arg2) {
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

s16 func_801072B4_filesel(s32 arg0, s16 arg1, s16 arg2) {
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

s16 func_80107380_filesel(s32 arg0, s16 arg1, s16 arg2) {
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

void func_8010744C_filesel(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_80114158_filesel[i].unk_00 = -1;
        D_80114158_filesel[i].unk_04 = 0;
    }
}

void func_80107490_filesel(s32 i) {
    if ((s32)D_80114158_filesel[i].unk_08 == 3) {
        func_80060EA8_main(D_80114158_filesel[i].unk_00, 1);
        func_800610E0_main(D_80114158_filesel[i].unk_00);
    } else {
        func_8005FE90_main(D_80114158_filesel[i].unk_00);
        func_8005F364_main(D_80114158_filesel[i].unk_00);
        D_80114158_filesel[i].unk_00 = -1;
    }
    if (D_80114158_filesel[i].unk_04 != 0) {
        func_80019C00_main(D_80114158_filesel[i].unk_04);
        D_80114158_filesel[i].unk_04 = 0;
    }
}

void func_80107574_filesel(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (D_80114158_filesel[i].unk_00 != -1) {
            func_80107490_filesel(i);
        }
    }
}

void func_801075D8_filesel(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BB18_main(D_80114158_filesel[arg0].unk_00, arg1, arg2);
}

void func_80107608_filesel(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BA90_main(D_80114158_filesel[arg0].unk_00, (s16)(s32)arg1, (s16)(s32)arg2);
}

void func_80107670_filesel(s32 arg0) {
    func_8005FFA8_main(D_80114158_filesel[arg0].unk_00);
}

void func_801076A0_filesel(s32 arg0) {
    func_8005FE90_main(D_80114158_filesel[arg0].unk_00);
}

void func_801076D0_filesel(s32 arg0, u32 arg1) {
    u32 temp_v0;

    func_8005D294_main(D_80114158_filesel[arg0].unk_00);
    if (D_80114158_filesel[arg0].unk_04 != 0) {
        func_80019C00_main(D_80114158_filesel[arg0].unk_04);
        D_80114158_filesel[arg0].unk_04 = 0;
    }

    temp_v0 = func_80106AD8_filesel(arg1);
    // pointer check
    if (temp_v0 > 0x80000000U) {
        D_80114158_filesel[arg0].unk_04 = temp_v0;
    }
    func_8005B43C_main(D_80114158_filesel[arg0].unk_00, temp_v0, -1, -1);
}

void func_8010779C_filesel(s32 arg0, s8 arg1, s32 arg2) {
    func_800601BC_main(D_80114158_filesel[arg0].unk_00, arg2, arg1);
}

void func_801077D8_filesel(s32 arg0, s16 arg1, s32 arg2) {
    func_8005E1D8_main(D_80114158_filesel[arg0].unk_00, arg1, arg2);
}

s16 func_80107810_filesel(s32 arg0) {
    return D_80114158_filesel[arg0].unk_00;
}

void func_8010782C_filesel(s32 index) {
    while (func_8005E0C0_main(D_80114158_filesel[index].unk_00) != 0) {
        HuPrcVSleep();
    }
}

void func_80107880_filesel(s32 arg0) {
    do {
        HuPrcVSleep();
    } while (!(arg0 & *D_800D5558_main));
}

void func_801078BC_filesel(s32 arg0, s16 arg1) {
    func_8005BE30_main(D_80114158_filesel[arg0].unk_00, (s32)arg1);
}

typedef struct FileselDebugCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec at;
    /* 0x20 */ Vec up;
} FileselDebugCam;

u16 func_801078F4_filesel(s32 arg0) {
    char buf[256];
    FileselDebugCam *cam;

    HuPrcSleep(3);
    while (TRUE) {
        if (D_800D5558_main[0] & 0xD010) {
            sprintf(buf, "\n%d\n", arg0);
            break;
        }
        if (D_800D5558_main[0] & 0x2000) {
            cam = *(FileselDebugCam **)((u8 *)HmfModelData[gCameraList->unk4].hmf + 0xBC);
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

void func_80107AA8_filesel(void) {
    s16 i;
    s16 n;
    s16 c;
    s16 j;

    for (i = 0; i < 4; i++) {
        GwPlayer[i].pad = 0xFF;
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (CheckControllerRead(i) != 0) {
            GwPlayer[n].pad = i;
            n++;
        }
    }
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].pad == 0xFF) {
            for (c = 0; c < 4; c++) {
                for (j = 0; j < 4; j++) {
                    if (GwPlayer[j].pad == c) {
                        break;
                    }
                }
                if (j == 4) {
                    break;
                }
            }
            GwPlayer[i].pad = c;
        }
    }
}

void func_80107C50_filesel(void) {
    if (*D_800D5558_main & 0x4000) {
        func_8001F38C_main(0xFF, 0, 0);
    }
}

void func_80107C84_filesel(void) {
    func_80105BF0_filesel();
    func_801119F4_filesel();
    func_80111C30_filesel();
    D_80114468_filesel = omAddPrcObj(func_80107CF8_filesel, 0x5000, 0x2000, 0);
    D_8011446C_filesel = omAddObj(6, 0, 0, -1, func_80107C50_filesel);
}

void func_80107CF8_filesel(void) {
    Vec pos;
    Vec2f screen;
    f32 x;
    f32 y;
    f32 z;
    omOvlHisData *his;
    omOvlHisData *his2;
    s8 *slot;
    s32 chapter;
    f32 oldY;
    f32 cx;
    f32 cy;
    f32 ofs;
    s32 result;
    s32 sel;
    s32 file;

    func_8001F38C_main(0, 0x40, 0x40);
    func_8010F12C_filesel();
    func_80106A48_filesel(0x1F0000);
    HuPrcSleep(1);
    func_8010F168_filesel();
    HuAudSeqPlay(3);
    WipeCreateIn(0xB, 0x10);
    HuPrcSleep(0x10);
    cy = 120.0f;
    cx = 0.0f;
    ofs = 31.0f;
    while (TRUE) {
        func_8010F65C_filesel();
        func_8010F678_filesel(0);
        func_801083AC_filesel();
        func_80110C84_filesel();
        func_8010FBE0_filesel(0, 0x18);
        func_8010FBE0_filesel(1, 0x18);
        func_8010FBE0_filesel(2, 0x18);
        HuAudFXPlay(0x2F3);
        HuPrcSleep(0x18);
        func_801076D0_filesel(4, (u32)D_80112A64_filesel);
        func_80108C34_filesel();
        func_801088DC_filesel();
        func_801076D0_filesel(4, 0x2A00);
        do {
            sel = func_80108EB8_filesel();
            HuPrcVSleep();
        } while (sel < 0);
        file = sel;
        func_80108440_filesel();
        func_8010F65C_filesel();
        func_8010F678_filesel(1);
        func_8010D13C_filesel(file);
        func_8010D660_filesel(file);
        HuPrcSleep(3);
        func_801065B8_filesel(file, &x, &y, &z);
        oldY = y;
        z = cx;
        if (oldY < cy) {
            x = cx;
            y = cy;
            func_8010F874_filesel(file);
            func_80110B7C_filesel(file, x, y, z, 0x10);
            HuAudFXPlay(0x2F0);
            HuPrcSleep(0x10);
        } else {
            x = cx;
            y = cy;
            func_8010F874_filesel(file);
            func_80110B7C_filesel(file, x, y, z, 0x20);
            HuAudFXPlay(0x2F0);
            HuPrcSleep(0x20);
        }
        func_801064DC_filesel(file, x, y, z);
        func_801064DC_filesel(file + 3, x, y, z);
        func_8010F844_filesel(file);
        HuVecCopyXYZ(&pos, x, y, z);
        Hu3DCam3DToScreen(0, &pos, &screen);
        func_8005BA90_main(func_80107810_filesel(file + 1), screen.x - ofs, screen.y);
        func_80105FBC_filesel(file + 0xD, screen.x, screen.y + 9.0f);
        func_801066DC_filesel(file);
        func_801066DC_filesel(file + 3);
        func_8010F844_filesel(file);
        func_801076D0_filesel(4, (u32)D_80112A64_filesel);
        func_80108C34_filesel();
        func_801076D0_filesel(4, 0x2A0C);
        func_8010DDC0_filesel(file);
        func_8010DFF4_filesel(file);
        while (TRUE) {
            if (D_800D5558_main[0] & 0x8000) {
                break;
            }
            if (D_800D5558_main[0] & 0x4000) {
                break;
            }
            HuPrcVSleep();
        }
        func_8005D294_main(D_80114188_filesel);
        HuAudFXPlay(0x138);
        result = func_8010CCA8_filesel(sel);
        if (result != -1) {
            break;
        }
        func_8010DEEC_filesel();
        func_8010E1B4_filesel();
        func_8010F874_filesel(file);
        func_80110B7C_filesel(file, -1000.0f, 1000.0f, 0.0f, 0x1E);
        HuAudFXPlay(0x2F0);
        HuPrcSleep(0x1E);
        func_8010669C_filesel(0);
        func_8010669C_filesel(3);
        func_8010669C_filesel(1);
        func_8010669C_filesel(4);
        func_8010669C_filesel(2);
        func_8010669C_filesel(5);
        func_8010F874_filesel(0);
        func_8010F874_filesel(1);
        func_8010F874_filesel(2);
        func_8010DD54_filesel();
        func_8010DF58_filesel();
        HuPrcVSleep();
    }
    slot = &D_800D09A9_main;
    *slot = sel;
    func_800465F4_main(0);
    *slot = sel;
    func_80050CFC_main();
    HuAudFXPlay(0x155);
    func_8010F10C_filesel();
    func_8010F874_filesel(sel);
    func_80111944_filesel(0x28);
    func_80105F54_filesel(0xC);
    func_8010684C_filesel(sel, 0);
    func_801067D0_filesel(sel, 7);
    HuPrcSleep(0x14);
    WipeColorSet(0xFF, 0xFF, 0xFF);
    func_80112684_filesel();
    WipeCreateOut(0xB, 0x14);
    HuAudSeqFadeOut(0x14);
    HuPrcSleep(0x14);
    func_8010F5C8_filesel();
    func_80106AAC_filesel();
    func_80107574_filesel();
    func_8005F524_main();
    omOvlKill();
    switch (result) {
        case 0:
            func_800465DC_main(1);
            omOvlCallEx(0x77, 1, 0x91);
            func_80112758_filesel();
            break;
        case 1:
            func_800465DC_main(0);
            func_80112758_filesel();
            if (_CheckFlag(0x28) != 0) {
                omOvlCallEx(0x77, 0, 0x81);
                omOvlHisChg(1, 0x7A, 0, 0x81);
                break;
            }
            chapter = GwStory.unk0;
            if (D_80112A68_filesel[chapter] != 0xFF) {
                his = &omovlhis[++omovlhisidx];
                his->overlayID = 0x7A;
                his->event = 0;
                his->stat = 0x82;
                D_800CE20A_main = D_80112A68_filesel[chapter];
                omOvlCallEx(0x75, 0, 0x81);
                omOvlHisChg(1, 0x77, 0, 0x81);
            } else {
                omOvlCallEx(0x77, 0, 0x81);
                omOvlHisChg(1, 0x77, 0, 0x81);
            }
            break;
        case 2:
            func_80112758_filesel();
            func_800465DC_main(0);
            his2 = &omovlhis[++omovlhisidx];
            his2->overlayID = 0x7A;
            his2->event = 0;
            his2->stat = 0x82;
            omOvlCallEx(0x78, 4, 0x81);
            omOvlHisChg(1, 0x77, 0, 0x81);
            break;
        default:
            while (TRUE) {
                HuPrcVSleep();
            }
    }
    omDelPrcObj(D_80114468_filesel);
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_801083AC_filesel(void) {
    func_80105E48_filesel(1, 0x1F000D);
    func_80105F54_filesel(1);
    func_80105E48_filesel(2, 0x1F000E);
    func_80106168_filesel(2, 0, 0);
    func_801060CC_filesel(2, 0x800);
    func_80105F54_filesel(2);
    func_80105E48_filesel(3, 0x1F000F);
    func_80106168_filesel(3, 0, 0);
    func_801060CC_filesel(3, 0x800);
    func_80105F54_filesel(3);
}

void func_80108440_filesel(void) {
    func_80105EC0_filesel(1);
    func_80105EC0_filesel(2);
    func_80105EC0_filesel(3);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112A64_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112A68_filesel);

void func_80109B2C_filesel(void);
u32 func_80109570_filesel(s32);
s32 func_80109968_filesel(s32);

u32 func_8010846C_filesel(void) {
    s32 cur;
    s32 i;
    s32 file;

    cur = *(s32 *)D_801142DC_filesel[2].unk_80;
    if (cur >= 3) {
        cur = 2;
    }
    if (D_801142DC_filesel[*(s32 *)D_801142DC_filesel[2].unk_80].unk_00 != 0x91) {
        for (i = 0; i < 3; i++) {
            if (D_801142DC_filesel[i].unk_00 == 0x91) {
                cur = i;
                break;
            }
        }
    }
    func_80105F24_filesel(0x12);
    func_8010AB1C_filesel(0x12, cur);
    for (i = 0; i < 8; i++) {
        func_80106044_filesel(0x12, 1.0f, i * 0.125f);
        HuPrcVSleep();
    }
    func_80106044_filesel(0x12, 1.0f, 1.0f);
    func_801110F0_filesel(cur);
    while (TRUE) {
        while ((cur = func_80109570_filesel(cur)) == -1) {
            HuPrcVSleep();
        }
        switch (cur) {
            case 0:
            case 1:
            case 2:
                HuAudFXPlay(2);
                func_80105F54_filesel(0x12);
                return cur;
            case 3:
                HuAudFXPlay(2);
                func_80109B2C_filesel();
                break;
            case 4:
                HuAudFXPlay(2);
                func_8010A028_filesel();
                break;
            case 5:
            case 6:
            case 7:
                HuAudFXPlay(2);
                file = cur - 5;
                func_80105FA0_filesel(0x12);
                func_80108D74_filesel();
                func_80108A94_filesel();
                func_80105FA0_filesel(0xC);
                func_8010F874_filesel(0);
                func_8010F874_filesel(1);
                func_8010F874_filesel(2);
                for (i = 0; i < 3; i++) {
                    if (file != i) {
                        func_8010F874_filesel(i);
                        func_8010FF48_filesel(i, 0x10);
                    }
                }
                HuAudFXPlay(0x2F2);
                func_80110320_filesel(file, 0x20);
                HuAudFXPlay(0x2F0);
                HuPrcSleep(0x10);
                for (i = 0; i < 3; i++) {
                    if (file != i) {
                        func_8010669C_filesel(i);
                        func_8010669C_filesel(i + 3);
                    }
                }
                HuPrcSleep(0x10);
                func_80107670_filesel(0);
                func_8010F65C_filesel();
                func_8010F678_filesel(4);
                if (func_80109968_filesel(file) != 0) {
                    func_80107670_filesel(4);
                    func_80107608_filesel(4, 160.0f, 208.0f);
                    func_801076D0_filesel(4, 0x2A15);
                    HuPrcSleep(3);
                    SLCurBoxNoSet(file);
                    func_80112584_filesel(file);
                    func_80112184_filesel(file);
                    func_801076A0_filesel(4);
                    HuPrcSleep(3);
                }
                func_801076A0_filesel(0);
                func_8010F65C_filesel();
                func_8011072C_filesel(file, 0x20);
                HuAudFXPlay(0x2F1);
                HuPrcSleep(0x10);
                for (i = 0; i < 3; i++) {
                    if (file != i) {
                        func_8010FBE0_filesel(i, 0x10);
                    }
                }
                for (i = 0; i < 3; i++) {
                    if (file != i) {
                        func_801066DC_filesel(i);
                        func_801066DC_filesel(i + 3);
                    }
                }
                HuPrcSleep(0x10);
                for (i = 0; i < 3; i++) {
                    func_8010F844_filesel(i);
                }
                func_8010F678_filesel(0);
                func_801088DC_filesel();
                func_80108C34_filesel();
                func_80105F84_filesel(0x12);
                break;
        }
        func_8010AB1C_filesel(0x12, cur);
        HuPrcVSleep();
    }
}

s32 func_80108834_filesel(void) {
    s32 i;
    s32 total;

    for (i = 0, total = 0; i < ARRAY_COUNT(D_801142DC_filesel); i++) {
        if (D_801142DC_filesel[i].unk_00 == UNK_VALUE) {
            total++;
        }
    }

    return total;
}

void func_80108878_filesel(void) {
    s32 result = func_80108834_filesel();

    if (result == 1 || result == 2) {
        func_80106168_filesel(2, 1, 0);
    } else {
        func_80106168_filesel(2, 0, 0);
    }
    if (result != 0) {
        func_80106168_filesel(3, 1, 0);
    } else {
        func_80106168_filesel(3, 0, 0);
    }
}

void func_801088DC_filesel(void) {
    Vec from;
    Vec to;
    Vec pos;
    f32 t;
    s32 i;

    for (i = 0; i < 3; i++) {
    }
    func_80105F24_filesel(1);
    func_80105F24_filesel(2);
    func_80105F24_filesel(3);
    func_80108878_filesel();
    for (i = 0; i < 11; i++) {
        t = i * 0.1f;
        if (t > 1.0f) {
            t = 1.0f;
        }
        HuVecCopyXYZ(&from, 352.0f, 40.0f, 0.0f);
        HuVecCopyXYZ(&to, 224.0f, 40.0f, 0.0f);
        pos.x = (to.x - from.x) * t + from.x;
        pos.y = (to.y - from.y) * t + from.y;
        func_80105FBC_filesel(1, pos.x, pos.y);
        func_80105FBC_filesel(2, pos.x - 22.0f, pos.y);
        func_80105FBC_filesel(3, pos.x + 26.0f, pos.y);
        HuPrcVSleep();
    }
}

void func_80108A94_filesel(void) {
    Vec from;
    Vec to;
    Vec pos;
    f32 t;
    s32 i;

    for (i = 0; i < 11; i++) {
        t = 1.0f - i * 0.1f;
        if (t < 0.0f) {
            t = 0.0f;
        }
        HuVecCopyXYZ(&from, 352.0f, 40.0f, 0.0f);
        HuVecCopyXYZ(&to, 224.0f, 40.0f, 0.0f);
        pos.x = (to.x - from.x) * t + from.x;
        pos.y = (to.y - from.y) * t + from.y;
        func_80105FBC_filesel(1, pos.x, pos.y);
        func_80105FBC_filesel(2, pos.x - 22.0f, pos.y);
        func_80105FBC_filesel(3, pos.x + 26.0f, pos.y);
        HuPrcVSleep();
    }
    func_80105F54_filesel(1);
    func_80105F54_filesel(2);
    func_80105F54_filesel(3);
}

void func_80108C34_filesel(void) {
    Vec from;
    Vec to;
    Vec pos;
    f32 t;
    s32 i;

    func_80107670_filesel(4);
    for (i = 0; i < 11; i++) {
        t = i * 0.1f;
        if (t > 1.0f) {
            t = 1.0f;
        }
        HuVecCopyXYZ(&from, 160.0f, 288.0f, 0.0f);
        HuVecCopyXYZ(&to, 160.0f, 192.0f, 0.0f);
        pos.x = (to.x - from.x) * t + from.x;
        pos.y = (to.y - from.y) * t + from.y;
        func_80107608_filesel(4, 160.0f, (96.0f - t * 96.0f) + 208.0f);
        HuPrcVSleep();
    }
}

void func_80108D74_filesel(void) {
    Vec from;
    Vec to;
    Vec pos;
    f32 t;
    s32 i;

    for (i = 0; i < 11; i++) {
        t = 1.0f - i * 0.1f;
        if (t < 0.0f) {
            t = 0.0f;
        }
        HuVecCopyXYZ(&from, 160.0f, 288.0f, 0.0f);
        HuVecCopyXYZ(&to, 160.0f, 192.0f, 0.0f);
        pos.x = (to.x - from.x) * t + from.x;
        pos.y = (to.y - from.y) * t + from.y;
        func_80107608_filesel(4, 160.0f, (96.0f - t * 96.0f) + 208.0f);
        HuPrcVSleep();
    }
    func_801076A0_filesel(4);
}

s32 func_80108EB8_filesel(void) {
    Vec pos;
    Vec2f screen;
    Vec p;
    s16 spr[2];
    u32 file;
    s32 idx;
    s32 k;
    s32 sx;
    s32 i;
    u8 alpha;

    HuVecCopyXYZ(&pos, -400.0f, 0.0f, 0.0f);
    Hu3DCam3DToScreen(0, &pos, &screen);
    sx = screen.x - 31.0f;
    func_8005BA90_main(func_80107810_filesel(1), sx, 0xA8);
    func_80105FBC_filesel(0xD, sx + 31, 0xB1);
    HuVecCopyXYZ(&pos, 0.0f, 0.0f, 0.0f);
    Hu3DCam3DToScreen(0, &pos, &screen);
    sx = screen.x - 31.0f;
    func_8005BA90_main(func_80107810_filesel(2), sx, 0xA8);
    func_80105FBC_filesel(0xE, sx + 31, 0xB1);
    HuVecCopyXYZ(&pos, 400.0f, 0.0f, 0.0f);
    Hu3DCam3DToScreen(0, &pos, &screen);
    sx = screen.x - 31.0f;
    func_8005BA90_main(func_80107810_filesel(3), sx, 0xA8);
    func_80105FBC_filesel(0xF, sx + 31, 0xB1);
    func_8010F844_filesel(0);
    func_8010F844_filesel(1);
    func_8010F844_filesel(2);
    func_801075D8_filesel(1, 1.0f, 1.0f);
    func_801075D8_filesel(2, 1.0f, 1.0f);
    func_801075D8_filesel(3, 1.0f, 1.0f);
    func_80107670_filesel(4);
    file = func_8010846C_filesel();
    HuPrcVSleep();
    idx = file;
    k = file;
    if (D_801142DC_filesel[file].unk_00 != 0x91 || (D_801142DC_filesel[file].unk_01[0] | D_801142DC_filesel[file].unk_01[1]) == 0) {
        func_80108D74_filesel();
        func_80108A94_filesel();
        func_80105FA0_filesel(0xC);
        func_8010F874_filesel(0);
        func_8010F874_filesel(1);
        func_8010F874_filesel(2);
        for (i = 0; i < 3; i++) {
            if (idx != i) {
                func_8010F874_filesel(i);
                func_8010FF48_filesel(i, 0x10);
            }
        }
        HuAudFXPlay(0x2F2);
        func_80110320_filesel(idx, 0x20);
        HuAudFXPlay(0x2F0);
        HuPrcSleep(0x10);
        for (i = 0; i < 3; i++) {
            if (idx != i) {
                func_8010669C_filesel(i);
                func_8010669C_filesel(i + 3);
            }
        }
        HuPrcSleep(0x10);
        func_80107670_filesel(0);
        func_8010F65C_filesel();
        func_8010F678_filesel(4);
        if (func_80109904_filesel(idx) != 0) {
            func_801076A0_filesel(0);
            func_8010F65C_filesel();
            func_80107670_filesel(4);
            func_80107608_filesel(4, 160.0f, 208.0f);
            func_801076D0_filesel(4, 0x2A14);
            HuPrcSleep(3);
            SLCurBoxNoSet(idx);
            func_8004FCF0_main();
            func_80112584_filesel(idx);
            func_80112184_filesel(idx);
            func_801076A0_filesel(4);
            HuPrcSleep(3);
            func_801065B8_filesel(idx, &p.x, &p.y, &p.z);
            func_80106220_filesel(6, 0x1F002B, 0x6A9);
            func_80106220_filesel(7, 0x1F002C, 0x6A9);
            func_801064DC_filesel(6, p.x, p.y, p.z);
            func_80106550_filesel(6, 0.48f, 0.48f, 0.48f);
            func_801064DC_filesel(7, p.x, p.y, p.z);
            func_80106550_filesel(7, 0.48f, 0.48f, 0.48f);
            func_8010669C_filesel(idx);
            func_8010669C_filesel(idx + 3);
            func_80106344_filesel(idx);
            func_80106220_filesel(k, 0x1F002A, 0x6A9);
            func_801064DC_filesel(idx, p.x, p.y, p.z);
            func_80106550_filesel(idx, 0.48f, 0.48f, 0.48f);
            func_8010684C_filesel(idx, 0);
            func_8010671C_filesel(idx, 1);
            func_8010669C_filesel(idx);
            spr[0] = func_8010642C_filesel(6);
            spr[1] = func_8010642C_filesel(7);
            func_8001FA68_main(spr[0]);
            func_8001FA68_main(spr[1]);
            func_801066DC_filesel(6);
            func_8010669C_filesel(7);
            for (i = 0, alpha = 0xFF; i < 16; i++) {
                func_8001F9E4_main(spr[0], alpha);
                alpha -= 16;
                HuPrcVSleep();
            }
            func_8010669C_filesel(6);
            func_801066DC_filesel(7);
            for (i = 0, alpha = 0xFF; i < 16; i++) {
                func_8001F9E4_main(spr[1], 0xFF - alpha);
                alpha -= 16;
                HuPrcVSleep();
            }
            func_8001F9E4_main(spr[1], 0xFF);
            func_801066DC_filesel(idx);
            func_801066DC_filesel(idx + 3);
            func_80106344_filesel(6);
            func_80106344_filesel(7);
            func_80105EC0_filesel(idx + 13);
            func_8010F760_filesel(idx, 1);
            func_80105FA0_filesel(idx + 13);
            return file;
        } else {
            func_801076A0_filesel(0);
            func_8010F65C_filesel();
            func_8011072C_filesel(idx, 0x20);
            HuAudFXPlay(0x2F1);
            HuPrcSleep(0x10);
            for (i = 0; i < 3; i++) {
                if (idx != i) {
                    func_8010FBE0_filesel(i, 0x10);
                }
            }
            for (i = 0; i < 3; i++) {
                if (idx != i) {
                    func_801066DC_filesel(i);
                    func_801066DC_filesel(i + 3);
                }
            }
            HuPrcSleep(0x10);
            for (i = 0; i < 3; i++) {
                func_8010F844_filesel(i);
            }
            func_8010F678_filesel(0);
            func_801076D0_filesel(4, 0x2A00);
            func_801088DC_filesel();
            func_80108C34_filesel();
            return -1;
        }
    } else {
        SLCurBoxNoSet(idx);
        func_80050800_main();
        func_80112184_filesel(idx);
        func_80108D74_filesel();
        func_80108A94_filesel();
        for (i = 0; i < 3; i++) {
            if (idx != i) {
                func_8010F874_filesel(i);
                func_8010FF48_filesel(i, 0x10);
            }
        }
        HuAudFXPlay(0x2F2);
        HuPrcSleep(0x10);
        return file;
    }
}

#define CLAMP_BELOW(val, limit) ((val) < (limit) ? (val) : 0)

enum OptionsFileSelect {
    OPTION_FILE0 = 0,
    OPTION_FILE1 = 1,
    OPTION_FILE2 = 2,
    OPTION_FILES_END,
    OPTION_COPY = 3,
    OPTION_ERASE = 4,
    OPTION_FILES_NAME_BEGIN,
    OPTION_FILE0_NAME = 5,
    OPTION_FILE1_NAME = 6,
    OPTION_FILE2_NAME = 7,
    OPTION_MAX = 7,
};

// TODO: can the gotos be removed?
// main function for handling input when an option hasn't been select yet
u32 func_80109570_filesel(s32 arg0) {
    s32 temp_v0;
    u32 temp_v1;
    s32 animTimerAdjusted;
    s32 animTimer;
    u16 pressedInput;
    s32 cursorIndex;
    u32 selectedOption;
    s32 unkValue;

    animTimer = 0;

    if (arg0 < 0) {
        arg0 = 0;
    }

    selectedOption = arg0;
    cursorIndex = selectedOption;
    unkValue = UNK_VALUE;

    while (1) {
        pressedInput = D_800D1244_main;
        temp_v0 = func_80111B14_filesel(0);
        if (temp_v0 != -1) {
            pressedInput |= temp_v0;
        }
        if (D_800D5558_main[0] & A_BUTTON) {
            switch (selectedOption) {
                case OPTION_FILE0:
                    RepeatVibrator(0, 5, 0, 5);
                    func_80110FB0_filesel(selectedOption);
                    break;
                case OPTION_FILE1:
                    RepeatVibrator(0, 5, 0, 5);
                    func_80110FB0_filesel(selectedOption);
                    break;
                case OPTION_FILE2:
                    RepeatVibrator(0, 5, 0, 5);
                    func_80110FB0_filesel(selectedOption);
                    break;
                case OPTION_COPY:
                case OPTION_ERASE:
                case OPTION_FILE0_NAME:
                case OPTION_FILE1_NAME:
                case OPTION_FILE2_NAME:
                    break;
                default:
                    goto checkIfCursorIndexChanged;
            }
            return selectedOption;
        }
        if ((D_800D5558_main[0] & B_BUTTON)) {
            if (selectedOption > OPTION_MAX) {
                goto checkIfCursorIndexChanged;
            }
        }
        switch (selectedOption) {
            case OPTION_FILE0:
            case OPTION_FILE1:
            case OPTION_FILE2:
                temp_v1 = func_80108834_filesel();
                if (pressedInput & (L_JPAD | R_JPAD)) {
                    func_801076D0_filesel(4, 0x2A00);
                    func_80110FB0_filesel(selectedOption);
                    cursorIndex = selectedOption + 1;
                    if (pressedInput & L_JPAD) {
                        cursorIndex = selectedOption - 1;
                        // if less than 0, wrap index back around to file index 2
                        if (cursorIndex < 0) {
                            cursorIndex = OPTION_FILE2;
                        }
                    } else {
                        cursorIndex = CLAMP_BELOW(cursorIndex, OPTION_FILES_END);
                    }
                } else if (pressedInput & (U_JPAD | D_JPAD)) {
                    if (pressedInput & U_JPAD) {
                        cursorIndex = OPTION_COPY;
                        if ((temp_v1 - 1) < (OPTION_FILES_END - 1)) {
                            func_801076D0_filesel(4, 0x2A01);
                        } else {
                            func_801076D0_filesel(4, 0x2A03);
                        }
                        func_80110FB0_filesel(selectedOption);
                    } else {
                        if (D_801142DC_filesel[cursorIndex].unk_00 == unkValue) {
                            cursorIndex = selectedOption + OPTION_FILES_NAME_BEGIN;
                            func_80110FB0_filesel(selectedOption);
                        }
                    }
                }
                break;
            case OPTION_COPY:
                temp_v1 = func_80108834_filesel();
                if (pressedInput & (L_JPAD | R_JPAD)) {
                    if (temp_v1 == 0) {
                        func_801076D0_filesel(4, 0x2A13);
                    } else {
                        func_801076D0_filesel(4, 0x2A07);
                    }
                    cursorIndex = OPTION_ERASE;
                }
                if (pressedInput & D_JPAD) {
                    cursorIndex = OPTION_FILE1;
                    func_801076D0_filesel(4, 0x2A00);
                }
                break;
            case OPTION_ERASE:
                temp_v1 = func_80108834_filesel();
                if (pressedInput & (L_JPAD | R_JPAD)) {
                    cursorIndex = OPTION_FILES_END;
                    if ((temp_v1 - 1) < 2) {
                        func_801076D0_filesel(4, 0x2A01);
                    } else {
                        func_801076D0_filesel(4, 0x2A03);
                    }
                }
                if (pressedInput & D_JPAD) {
                    cursorIndex = 2;
                    func_801076D0_filesel(4, 0x2A00);
                }
                break;
            case OPTION_FILE0_NAME:
            case OPTION_FILE1_NAME:
            case OPTION_FILE2_NAME:
                func_801076D0_filesel(4, 0x2A11);
                if (pressedInput & L_JPAD) {
                    cursorIndex = selectedOption;
                    do {
                        cursorIndex -= 1;
                        if (cursorIndex < OPTION_FILES_NAME_BEGIN) {
                            cursorIndex = 7;
                        }
                    } while (D_801142DC_filesel[cursorIndex - OPTION_FILES_NAME_BEGIN].unk_00 != unkValue);
                } else {
                    if (pressedInput & R_JPAD) {
                        cursorIndex = selectedOption;
                        do {
                            // if cursor goes over max, wrap around back to file 0 name
                            if (++cursorIndex > OPTION_MAX) {
                                cursorIndex = OPTION_FILE0_NAME;
                            }
                        } while (D_801142DC_filesel[cursorIndex - OPTION_FILES_NAME_BEGIN].unk_00 != unkValue);
                    }
                }
                if (pressedInput & U_JPAD) {
                    cursorIndex = selectedOption - OPTION_FILES_NAME_BEGIN;
                    func_801076D0_filesel(4, 0x2A00);
                }
                break;
        }

    checkIfCursorIndexChanged:
        if (selectedOption != cursorIndex) {
            // animate cursor to new position
            func_8010AB60_filesel(18, cursorIndex);
            selectedOption = cursorIndex;

            if (selectedOption < OPTION_FILES_END) {
                func_801110F0_filesel(selectedOption);
            }
        }
        func_8010AB1C_filesel(18, selectedOption);

        animTimerAdjusted = (animTimer < 0) ? animTimer + 7 : animTimer;
        animTimerAdjusted = (animTimerAdjusted >> 3);
        func_8010AB58_filesel(18, -animTimerAdjusted);

        animTimer = (animTimer < 20) ? animTimer + 1 : 0;

        HuPrcVSleep();
    }
    return selectedOption;
}

s32 func_80109904_filesel(s32 arg0) {
    u8 buf[32]; // TODO: figure out correct type of this
    s32 temp_s0;

    bzero(&buf, sizeof(buf));
    func_80112494_filesel(arg0, buf);
    HuPrcSleep(3);
    func_801076D0_filesel(4, 0x2A11);
    temp_s0 = func_8010AC58_filesel(arg0);
    HuPrcSleep(3);
    return temp_s0;
}

s32 func_80109968_filesel(s32 arg0) {
    s32 temp_s0;

    HuPrcSleep(3);
    temp_s0 = func_8010AC58_filesel(arg0);
    HuPrcSleep(3);
    return temp_s0;
}

s32 func_801099A8_filesel(s32 cur, s32 f0, s32 f1, s32 f2) {
    s32 flags[3];
    s32 btn;
    s32 pad;
    s32 timer;

    timer = 0;
    flags[0] = f0;
    flags[1] = f1;
    flags[2] = f2;
    func_8010AB60_filesel(0x12, cur);
    while (TRUE) {
        HuPrcVSleep();
        func_8010AB1C_filesel(0x12, cur);
        func_8010AB58_filesel(0x12, -(timer / 8));
        timer = (timer < 20) ? timer + 1 : 0;
        btn = D_800D1244_main;
        pad = func_80111B14_filesel(0);
        if (pad != -1) {
            btn |= pad;
        }
        if (D_800D5558_main[0] & 0x4000) {
            return -1;
        }
        if (D_800D5558_main[0] & 0x8000) {
            HuAudFXPlay(3);
            if (flags[cur] == 1) {
                break;
            }
        } else if (btn & 0x200) {
            do {
                if (--cur < 0) {
                    cur = 2;
                }
            } while (flags[cur] != 1);
            func_8010AB60_filesel(0x12, cur);
        } else if (btn & 0x100) {
            do {
                if (++cur >= 3) {
                    cur = 0;
                }
            } while (flags[cur] != 1);
            func_8010AB60_filesel(0x12, cur);
        }
    }
    return cur;
}

void func_80050DDC_main(s16, s16);
extern char D_80112AE0_filesel[];
extern char D_80112AE4_filesel[];
extern char D_80112AE8_filesel[];

void func_80109B2C_filesel(void) {
    f32 srcPos[3];
    f32 dstPos[3];
    u8 name[32];
    s32 i;
    s32 src;
    s32 dst;
    s32 alpha;
    s16 model;
    s32 n;
    s32 err;

    err = 0;
    n = func_80108834_filesel();
    if (n <= 0) {
        func_801076D0_filesel(4, 0x2A03);
        err = 1;
    } else if (n >= 3) {
        func_801076D0_filesel(4, 0x2A04);
        err = 1;
    }
    if (err) {
        func_80108878_filesel();
        func_8010F65C_filesel();
        func_8010F678_filesel(0);
        return;
    }
    func_80106168_filesel(2, 2, 0);
    func_8010F65C_filesel();
    func_8010F678_filesel(2);
    for (i = 0; i < 3; i++) {
        if (D_801142DC_filesel[i].unk_00 == 0x91) {
            break;
        }
    }
    src = i;
    func_801076D0_filesel(4, 0x2A02);
    src = func_801099A8_filesel(src, D_801142DC_filesel[0].unk_00 == 0x91, D_801142DC_filesel[1].unk_00 == 0x91, D_801142DC_filesel[2].unk_00 == 0x91);
    if (src >= 0) {
        switch (src) {
            case 0:
                func_8010779C_filesel(4, 0, (s32)D_80112AE0_filesel);
                break;
            case 1:
                func_8010779C_filesel(4, 0, (s32)D_80112AE4_filesel);
                break;
            case 2:
                func_8010779C_filesel(4, 0, (s32)D_80112AE8_filesel);
                break;
        }
        for (i = 0; i < 3; i++) {
            if (D_801142DC_filesel[i].unk_00 != 0x91) {
                break;
            }
        }
        func_801076D0_filesel(4, 0x2A05);
        dst = func_801099A8_filesel(i, src != 0 && D_801142DC_filesel[0].unk_00 != 0x91, src != 1 && D_801142DC_filesel[1].unk_00 != 0x91, src != 2 && D_801142DC_filesel[2].unk_00 != 0x91);
        if (dst >= 0) {
            func_80107670_filesel(4);
            func_80107608_filesel(4, 160.0f, 208.0f);
            func_801076D0_filesel(4, 0x2A16);
            HuPrcSleep(3);
            func_80050DDC_main(src, dst);
            SLCurBoxNoSet(dst);
            func_80050800_main();
            func_80112184_filesel(dst);
            HuPrcSleep(3);
            func_8010F874_filesel(dst);
            HuPrcSleep(3);
            func_8010671C_filesel(src, 0);
            func_8010684C_filesel(src, 0);
            HuAudFXPlay(0x2F6);
            func_801068B0_filesel(src);
            func_801065B8_filesel(src, &srcPos[0], &srcPos[1], &srcPos[2]);
            func_801065B8_filesel(dst, &dstPos[0], &dstPos[1], &dstPos[2]);
            func_80106220_filesel(6, 0x1F002B, 0x6A9);
            func_801064DC_filesel(6, dstPos[0], dstPos[1], dstPos[2]);
            func_80106550_filesel(6, 0.8f, 0.8f, 0.8f);
            func_801066DC_filesel(6);
            func_80106344_filesel(dst);
            func_8010669C_filesel(dst + 3);
            func_80106220_filesel(dst, 0x1F002A, 0x6A9);
            func_801064DC_filesel(dst, srcPos[0], srcPos[1], srcPos[2]);
            func_80106550_filesel(dst, 0.8f, 0.8f, 0.8f);
            func_8010684C_filesel(dst, 0);
            func_8010671C_filesel(dst, 1);
            func_8010669C_filesel(dst);
            model = func_8010642C_filesel(6);
            func_8001FA68_main(model);
            for (i = 0, alpha = 0xFF; i < 16; i++) {
                func_8001F9E4_main(model, alpha);
                alpha -= 16;
                HuPrcVSleep();
            }
            func_8010669C_filesel(6);
            func_80106344_filesel(6);
            func_801066DC_filesel(dst);
            func_801066DC_filesel(dst + 3);
            func_80111660_filesel(src, dst, 16);
            HuPrcSleep(16);
            func_8010671C_filesel(src, 4);
            HuAudFXPlay(0x2F7);
            func_801068B0_filesel(src);
            HuPrcSleep(3);
            func_80112508_filesel(dst, name);
            func_80105EC0_filesel(dst + 13);
            func_8010F760_filesel(dst, 1);
            func_801076D0_filesel(dst + 1, (u32)name);
            func_8010F844_filesel(dst);
            func_80108878_filesel();
            func_801076D0_filesel(4, 0x2A06);
            func_8010F65C_filesel();
            func_8010F678_filesel(0);
            return;
        }
    }
    func_8010AB60_filesel(0x12, 3);
    func_80108878_filesel();
    func_8010F65C_filesel();
    func_8010F678_filesel(0);
    n = func_80108834_filesel();
    if (n - 1U < 3) {
        func_801076D0_filesel(4, 0x2A01);
    } else {
        func_801076D0_filesel(4, 0x2A03);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112AE0_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112AE4_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112AE8_filesel);

extern char D_80112AE0_filesel[];
extern char D_80112AE4_filesel[];
extern char D_80112AE8_filesel[];
extern char D_80112AF0_filesel[];
extern s16 D_80114188_filesel;
void func_8010A7D8_filesel(s16);

void func_8010A028_filesel(void) {
    s32 cur;
    s32 new;
    s32 btn;
    s32 timer;
    s32 i;
    s32 pad;
    s16 box;
    s16 *win;

    timer = 0;
    func_80106168_filesel(3, 2, 0);
    func_8010F65C_filesel();
    func_8010F678_filesel(3);
    for (i = 0; i < 3; i++) {
        cur = i;
        if (D_801142DC_filesel[cur].unk_00 == 0x91) {
            break;
        }
    }
    if (i == 3) {
        func_80108878_filesel();
        func_8010F65C_filesel();
        func_8010F678_filesel(0);
        func_801076D0_filesel(4, 0x2A13);
        return;
    }
    func_801076D0_filesel(4, 0x2A08);
    new = cur;
    func_8010AB60_filesel(0x12, cur);
    while (TRUE) {
        HuPrcVSleep();
        func_8010AB1C_filesel(0x12, cur);
        func_8010AB58_filesel(0x12, -(timer / 8));
        timer = (timer < 20) ? timer + 1 : 0;
        btn = D_800D1244_main;
        pad = func_80111B14_filesel(0);
        if (pad != -1) {
            btn |= pad;
        }
        if (D_800D5558_main[0] & 0x8000) {
            if (D_801142DC_filesel[cur].unk_00 == 0x91) {
                HuAudFXPlay(3);
                func_80105F54_filesel(0x12);
                HuPrcSleep(3);
                if (cur == 0) {
                    func_8010779C_filesel(4, 0, D_80112AE0_filesel);
                } else if (cur == 1) {
                    func_8010779C_filesel(4, 0, D_80112AE4_filesel);
                } else if (cur == 2) {
                    func_8010779C_filesel(4, 0, D_80112AE8_filesel);
                }
                func_8010779C_filesel(4, 1, "0");
                func_8010779C_filesel(4, 2, "0");
                func_8010779C_filesel(4, 3, "0");
                win = &D_80114188_filesel;
                func_8005B63C_main(*win, 0x11, 0);
                func_8005FE54_main(*win, 1);
                func_801076D0_filesel(4, 0x2A09);
                while (func_8005E0C0_main(D_80114188_filesel)) {
                    HuPrcVSleep();
                }
                if (((s32(*)(s32, s16, s32))func_801077D8_filesel)(4, 1, 0) == 0) {
                    func_801076D0_filesel(4, 0x2A0A);
                    while (func_8005E0C0_main(D_80114188_filesel)) {
                        HuPrcVSleep();
                    }
                    if (((s32(*)(s32, s16, s32))func_801077D8_filesel)(4, 1, 0) == 0) {
                        func_801076D0_filesel(4, 0x2A17);
                        HuPrcSleep(3);
                        SLCurBoxNoSet(cur);
                        D_801142DC_filesel[cur].unk_00 = 0;
                        GwCommon.unk_00 = 0;
                        func_80050064_main(1);
                        func_80105F54_filesel(0x12);
                        box = func_8010642C_filesel(cur);
                        func_801076A0_filesel(4);
                        func_8010F874_filesel(cur);
                        func_8010669C_filesel(cur + 3);
                        func_80106220_filesel(cur, 0x1F0029, 0x6A9);
                        switch (cur) {
                            case 0:
                                func_801064DC_filesel(0, -400.0f, 0.0f, 0.0f);
                                break;
                            case 1:
                                func_801064DC_filesel(1, 0.0f, 0.0f, 0.0f);
                                break;
                            case 2:
                                func_801064DC_filesel(2, 400.0f, 0.0f, 0.0f);
                                break;
                        }
                        func_80106550_filesel(cur, 0.6f, 0.6f, 0.6f);
                        func_80106550_filesel(cur + 3, 0.6f, 0.6f, 0.6f);
                        func_8010684C_filesel(cur, 0);
                        func_8010671C_filesel(cur, 1);
                        func_801066DC_filesel(cur);
                        func_801066DC_filesel(cur + 3);
                        RepeatVibrator(0, 30, 0, 30);
                        func_8011132C_filesel(cur);
                        HuAudFXPlay(0x2F8);
                        func_8010A7D8_filesel(box);
                        func_80105EC0_filesel(cur + 13);
                        func_8010F760_filesel(cur, 0);
                        func_80112494_filesel(cur, D_80112AF0_filesel);
                        func_801076D0_filesel(cur + 1, D_80112AF0_filesel);
                        HuPrcSleep(3);
                        func_801066DC_filesel(cur);
                        func_801066DC_filesel(cur + 3);
                        func_80106550_filesel(cur, 0.8f, 0.8f, 0.8f);
                        func_80106550_filesel(cur + 3, 0.8f, 0.8f, 0.8f);
                        HuPrcSleep(16);
                        func_8010F844_filesel(cur);
                        func_8005B63C_main(D_80114188_filesel, -1, 0x11);
                        func_801076D0_filesel(4, 0x2A0B);
                        func_80107670_filesel(4);
                        func_80105F24_filesel(0x12);
                        break;
                    }
                }
                func_8005B63C_main(D_80114188_filesel, -1, 0x11);
                func_801076D0_filesel(4, 0x2A08);
                break;
            }
        } else if (D_800D5558_main[0] & 0x4000) {
            if (func_80108834_filesel() == 0) {
                func_801076D0_filesel(4, 0x2A04);
            } else {
                func_801076D0_filesel(4, 0x2A07);
            }
            break;
        }
        if (cur < 3)
            if (cur >= 0) {
                if (btn & 0x200) {
                    new = cur;
                    do {
                        if (--new < 0) {
                            new = 2;
                        }
                    } while (D_801142DC_filesel[new].unk_00 != 0x91);
                } else if (btn & 0x100) {
                    new = cur;
                    do {
                        if (++new >= 3) {
                            new = 0;
                        }
                    } while (D_801142DC_filesel[new].unk_00 != 0x91);
                }
            }
        if (cur != new) {
            func_8010AB60_filesel(0x12, new);
            cur = new;
        }
    }
    func_80105F24_filesel(0x12);
    func_8010AB60_filesel(0x12, 4);
    func_80108878_filesel();
    func_8010F65C_filesel();
    func_8010F678_filesel(0);
}

extern s32 D_801127B0_filesel[];

void func_8010A680_filesel(s32 index, f32 x, f32 y, f32 z) {
    s32 obj = index;
    s32 name = index + 3;

    if (D_801142DC_filesel[index].unk_00 != 0x91) {
        func_80106220_filesel(obj, 0x1F0029, 0x6A9);
    } else {
        func_80106220_filesel(obj, 0x1F002A, 0x6A9);
    }
    func_801064DC_filesel(obj, x, y, z);
    func_80106550_filesel(obj, 0.8f, 0.8f, 0.8f);
    func_8010684C_filesel(obj, 0);
    func_8010671C_filesel(obj, 1);
    func_8010669C_filesel(obj);
    func_80106220_filesel(name, D_801127B0_filesel[index], 0x6A9);
    func_801064DC_filesel(name, x, y, z);
    func_80106550_filesel(name, 0.8f, 0.8f, 0.8f);
    func_8010684C_filesel(name, 0);
    func_8010671C_filesel(name, 1);
    func_8010669C_filesel(name);
}

extern f32 D_800A0A7C_main;

void func_8010A7D8_filesel(s16 model) {
    f32 t;
    f32 rot;
    f32 scale;

    func_8001C2FC_main(model, 0x22000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    HuPrcVSleep();
    t = 0.0f;
    rot = 0.0f;
    scale = 1.0f;
    while (TRUE) {
        if (t > 1.0f) {
            break;
        }
        D_800A0A7C_main = rot;
        func_8001D558_main(model, t, scale, 2);
        rot += 46.0f;
        if (rot > 360.0f) {
            rot -= 360.0f;
        }
        t += 0.1f;
        scale += ((10.0f - scale) / 67.0f) * 4.0f;
        HuPrcVSleep();
    }
    func_8001C258_main(model, 4, 4);
    func_8001ACDC_main(model);
    HuPrcSleep(3);
}

void func_8010A978_filesel(s32 index) {
    if (index >= 6) {
        index = 5;
    }
    func_80105FBC_filesel(0x13, index * 10 + 0x68, 0x3D);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112AF0_filesel);

extern s32 D_801127BC_filesel[][2];

void func_8010A9B4_filesel(s32 unused, u32 idx, s32 *outX, s32 *outY) {
    Vec pos;
    Vec2f screen;
    s32 x;
    s32 y;

    x = D_801127BC_filesel[idx][0];
    y = D_801127BC_filesel[idx][1];
    switch (idx) {
        case 0:
        case 1:
        case 2:
            func_801065B8_filesel(idx, &pos.x, &pos.y, &pos.z);
            pos.x += 30.0f;
            pos.y += 300.0f;
            Hu3DCam3DToScreen(0, &pos, &screen);
            x = screen.x;
            y = screen.y;
            break;
        case 3:
        case 4:
            x = D_801127BC_filesel[idx][0];
            y = D_801127BC_filesel[idx][1];
            break;
        case 5:
            HuVecCopyXYZ(&pos, -400.0f, 0.0f, 0.0f);
            Hu3DCam3DToScreen(0, &pos, &screen);
            x = screen.x + 31.0f;
            y = 0xA8;
            break;
        case 6:
            HuVecCopyXYZ(&pos, 0.0f, 0.0f, 0.0f);
            Hu3DCam3DToScreen(0, &pos, &screen);
            x = screen.x + 31.0f;
            y = 0xA8;
            break;
        case 7:
            HuVecCopyXYZ(&pos, 400.0f, 0.0f, 0.0f);
            Hu3DCam3DToScreen(0, &pos, &screen);
            x = screen.x + 31.0f;
            y = 0xA8;
            break;
    }
    *outX = x;
    *outY = y;
}

void func_8010AB1C_filesel(s32 arg0, u32 arg1) {
    s32 x;
    s32 y;

    func_8010A9B4_filesel(arg0, arg1, &x, &y);
    func_80105FBC_filesel(arg0, x, y);
}

void func_8010AB58_filesel(s32 arg0, u32 arg1) {
}

void func_8010AB60_filesel(s32 obj, u32 idx) {
    s32 tx;
    s32 ty;
    s32 sx;
    s32 sy;
    f32 t;
    s32 i;

    func_8010A9B4_filesel(obj, idx, &tx, &ty);
    func_80106014_filesel(obj, &sx, &sy);
    for (i = 0; i < 5; i++) {
        t = i * 0.25f;
        func_80105FBC_filesel(obj, sx + t * (tx - sx), sy + t * (ty - sy));
        HuPrcVSleep();
    }
    func_80105FBC_filesel(obj, tx, ty);
}

s32 func_8010AC58_filesel(s32 arg0) {
    Vec2f pos = { 39.0f, 95.0f };
    u8 buf[0x20];
    s16 win;
    s32 ret;

    func_80105E48_filesel(4, 0x1F0015);
    func_80106134_filesel(4, 5);
    func_80105FBC_filesel(4, 0xA0, 0x98);
    func_80105F24_filesel(4);
    func_80105E48_filesel(5, 0x1F0016);
    func_80106134_filesel(5, 5);
    func_80105FBC_filesel(5, 0xA0, 0x98);
    func_80105F54_filesel(5);
    func_80105E48_filesel(6, 0x1F0017);
    func_80106134_filesel(6, 5);
    func_80105FBC_filesel(6, 0xA0, 0x98);
    func_80105F54_filesel(6);
    func_80105E48_filesel(7, 0x1F0010);
    func_80106134_filesel(7, 4);
    func_80105FBC_filesel(7, pos.x + 14.0f + 16.0f, pos.y + 89.0f + 7.0f);
    func_80105F54_filesel(7);
    func_80105E48_filesel(8, 0x1F0011);
    func_80106134_filesel(8, 4);
    func_80105FBC_filesel(8, pos.x + 56.0f + 16.0f, pos.y + 89.0f + 7.0f);
    func_80105F54_filesel(8);
    func_80105E48_filesel(9, 0x1F0012);
    func_80106134_filesel(9, 4);
    func_80105FBC_filesel(9, pos.x + 98.0f + 25.0f, pos.y + 89.0f + 7.0f);
    func_80105F54_filesel(9);
    func_80105E48_filesel(10, 0x1F0013);
    func_80106134_filesel(10, 4);
    func_80105FBC_filesel(10, pos.x + 168.0f + 7.0f, pos.y + 89.0f + 7.0f);
    func_80105F54_filesel(10);
    func_80105E48_filesel(11, 0x1F0014);
    func_80106134_filesel(11, 4);
    func_80105FBC_filesel(11, pos.x + 202.0f + 13.0f, pos.y + 89.0f + 7.0f);
    func_80105F54_filesel(11);
    func_80105E48_filesel(0x11, 0x1F001A);
    func_80106134_filesel(0x11, 5);
    func_80105FBC_filesel(0x11, 0xA0, 0x71);
    func_80105F54_filesel(0x11);
    func_80105E48_filesel(0x13, 0x1F001B);
    func_80106134_filesel(0x13, 0);
    func_80106044_filesel(0x13, 1.0f, 1.0f);
    func_80105FBC_filesel(0x13, 0xA0, 0x71);
    func_80105F54_filesel(0x13);
    func_80105E48_filesel(0x30, 0x1F0023);
    func_80106134_filesel(0x30, 4);
    func_80105FBC_filesel(0x30, pos.x + 14.0f + 20.0f - 4.0f, pos.y + 89.0f + 10.0f - 3.0f);
    func_80105F54_filesel(0x30);
    func_80105E48_filesel(0x31, 0x1F0023);
    func_80106134_filesel(0x31, 4);
    func_80105FBC_filesel(0x31, pos.x + 56.0f + 20.0f - 4.0f, pos.y + 89.0f + 10.0f - 3.0f);
    func_80105F54_filesel(0x31);
    func_80105E48_filesel(0x32, 0x1F0024);
    func_80106134_filesel(0x32, 4);
    func_80105FBC_filesel(0x32, pos.x + 98.0f + 28.0f - 3.0f, pos.y + 89.0f + 10.0f - 3.0f);
    func_80105F54_filesel(0x32);
    func_80105E48_filesel(0x33, 0x1F0025);
    func_80106134_filesel(0x33, 4);
    func_80105FBC_filesel(0x33, pos.x + 168.0f + 10.0f - 3.0f, pos.y + 89.0f + 10.0f - 3.0f);
    func_80105F54_filesel(0x33);
    func_80105E48_filesel(0x34, 0x1F0026);
    func_80106134_filesel(0x34, 4);
    func_80105FBC_filesel(0x34, pos.x + 202.0f + 16.0f - 3.0f, pos.y + 89.0f + 10.0f - 3.0f);
    func_80105F54_filesel(0x34);
    D_80114470_filesel = 0;
    bzero(buf, 0x20);
    func_80112508_filesel(arg0, buf);
    func_80106B40_filesel(10, (u32)buf, 0x68, 0x2E, 0x3E, 0x14, 2);
    win = func_80107810_filesel(10);
    func_8005B63C_main(win, 0x80000, 0x80000);
    func_8005FBF8_main(win, 0x80, 0x80, 0x80);
    func_8005C02C_main(win, 7);
    func_80105E48_filesel(0x10, 0x1F0020);
    func_80106044_filesel(0x10, 1.0f, 1.0f);
    func_80106094_filesel(0x10, 0x100);
    func_80105FBC_filesel(0x10, 0x87, 0x38);
    func_801076D0_filesel(10, (u32)buf);
    func_801075D8_filesel(10, 1.0f, 1.0f);
    func_8010B554_filesel(buf);
    ret = func_8010C9B4_filesel(arg0);
    if (ret != 0) {
        func_8010B598_filesel(buf);
        if (buf[0] == 0 && buf[1] == 0) {
            ret = 0;
        } else {
            func_80112494_filesel(arg0, buf);
            func_801076D0_filesel(arg0 + 1, (u32)buf);
        }
    }
    func_80105FA0_filesel(0x13);
    func_801076A0_filesel(10);
    func_80105FA0_filesel(4);
    func_80105FA0_filesel(5);
    func_80105FA0_filesel(6);
    func_80105FA0_filesel(7);
    func_80105FA0_filesel(0x30);
    func_80105FA0_filesel(8);
    func_80105FA0_filesel(9);
    func_80105FA0_filesel(10);
    func_80105FA0_filesel(11);
    func_80105FA0_filesel(0x11);
    func_80105FA0_filesel(0x13);
    func_80105FA0_filesel(0x30);
    func_80105FA0_filesel(0x31);
    func_80105FA0_filesel(0x32);
    func_80105FA0_filesel(0x33);
    func_80105FA0_filesel(0x34);
    func_80107490_filesel(10);
    func_80105EC0_filesel(0x10);
    HuPrcSleep(3);
    func_80105EC0_filesel(4);
    func_80105EC0_filesel(5);
    func_80105EC0_filesel(6);
    func_80105EC0_filesel(7);
    func_80105EC0_filesel(8);
    func_80105EC0_filesel(9);
    func_80105EC0_filesel(10);
    func_80105EC0_filesel(11);
    func_80105EC0_filesel(0x11);
    func_80105EC0_filesel(0x13);
    func_80105EC0_filesel(0x30);
    func_80105EC0_filesel(0x31);
    func_80105EC0_filesel(0x32);
    func_80105EC0_filesel(0x33);
    func_80105EC0_filesel(0x34);
    return ret;
}

s32 func_8010B4D0_filesel(s32 table, s32 index) {
    s32 high = D_801127FC_filesel[table][index][0] << 8;

    return D_801127FC_filesel[table][index][1] | high;
}

s32 func_8010B4FC_filesel(s32 table, s32 index) {
    s32 high = D_80112844_filesel[table][index][0] << 8;

    return D_80112844_filesel[table][index][1] | high;
}

s32 func_8010B528_filesel(s32 index, s32 table) {
    s32 high = D_8011288C_filesel[table][index][0] << 8;

    return D_8011288C_filesel[table][index][1] | high;
}

void func_8010B554_filesel(u8 *src) {
    bzero(D_80114490_filesel, 0x20);
    bcopy(src, D_80114490_filesel, 0x20);
}

void func_8010B598_filesel(void *dst) {
    bzero(dst, 0x20);
    bcopy(D_80114490_filesel, dst, 0x20);
}

s32 func_8010B5D4_filesel(s32 kind, s32 col, s32 row, s16 *outX, s16 *outY) {
    s32 x;
    s32 y;

    x = 47;
    y = 103;
    switch (kind) {
        case 4:
        case 5:
            x += 5;
            y += 12;
            if (col >= 10) {
                x += 5;
            }
            if (col >= 11) {
                if (col < 15) {
                    x += (col - 10) * 2;
                } else {
                    x += 10;
                }
            }
            x += col * 12;
            y += row * 13;
            break;
        case 6:
            x += 42;
            y += 12;
            x += col * 12;
            y += row * 13;
            break;
        default:
            x = 0;
            y = 0;
            break;
    }
    *outX = x;
    *outY = y;
    return 0;
}

void func_8010B684_filesel(s32 selected) {
    if (selected != -1) {
        func_80105F24_filesel(selected);
    }
    if (selected != 4) {
        func_80105F54_filesel(4);
    }
    if (selected != 5) {
        func_80105F54_filesel(5);
    }
    if (selected != 6) {
        func_80105F54_filesel(6);
    }
}

extern s32 D_8011448C_filesel;

void func_8010B6F4_filesel(s32 sel) {
    if (sel != -1) {
        func_80105F24_filesel(sel);
    }
    if (sel != 7) {
        func_80105F54_filesel(7);
        func_80105F54_filesel(0x30);
    } else {
        func_80105F24_filesel(0x30);
    }
    if (sel != 8) {
        func_80105F54_filesel(8);
        func_80105F54_filesel(0x31);
    } else {
        func_80105F24_filesel(0x31);
    }
    if (sel != 9) {
        func_80105F54_filesel(9);
        func_80105F54_filesel(0x32);
    } else {
        func_80105F24_filesel(0x32);
    }
    if (sel != 10) {
        func_80105F54_filesel(10);
        func_80105F54_filesel(0x33);
    } else {
        func_80105F24_filesel(0x33);
    }
    if (sel != 11) {
        func_80105F54_filesel(11);
        func_80105F54_filesel(0x34);
    } else {
        func_80105F24_filesel(0x34);
    }
    D_8011448C_filesel = 0;
}

typedef struct FileselNameState {
    /* 0x00 */ s32 active;
    /* 0x04 */ s32 mode;
    /* 0x08 */ s32 next;
    /* 0x0C */ s32 col;
    /* 0x10 */ s32 row;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s16 name[0x20];
    /* 0x58 */ s32 len;
} FileselNameState;

extern FileselNameState D_80114478_filesel;

void func_8010B80C_filesel(s32 sel) {
    s32 count = (D_80114478_filesel.unk14 < 0) ? -D_80114478_filesel.unk14 : D_80114478_filesel.unk14;
    s32 fadeIn = D_80114478_filesel.unk14 >= 0;
    f32 rate;
    u8 alpha;

    count++;
    do {
        rate = 1.0f; // the do-while (probably a macro) stops gcc from folding the 1.0f into the code below
    } while (0);
    if (fadeIn) {
        alpha = rate * 255.0f;
    } else {
        alpha = (1.0f - rate) * 255.0f;
    }
    D_80114478_filesel.unk14 = count;
    if (fadeIn < 0) {
        D_80114478_filesel.unk14 = -count;
    }
    if (sel != -1) {
        func_80106094_filesel(sel, alpha);
    }
    if (sel != 7) {
        func_80106094_filesel(7, alpha);
    }
    if (sel != 8) {
        func_80106094_filesel(8, alpha);
    }
    if (sel != 9) {
        func_80106094_filesel(9, alpha);
    }
    if (sel != 10) {
        func_80106094_filesel(10, alpha);
    }
    if (sel != 11) {
        func_80106094_filesel(11, alpha);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B18_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B24_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B30_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B3C_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B48_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B54_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B60_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B6C_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B78_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B84_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B90_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112B9C_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112BA8_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112BB4_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112BC0_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112BCC_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112BD8_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112BE4_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112BF0_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112BFC_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C08_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C14_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C20_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C2C_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C38_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C44_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C50_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C5C_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C68_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C74_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C80_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C8C_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112C98_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112CA4_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112CB0_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112CBC_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112CC8_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112CE4_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112D00_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112D1C_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112D38_filesel);

extern s32 D_80114470_filesel;
void func_8010B6F4_filesel(s32);
s32 func_801125E8_filesel(u8 *);

s32 func_8010B998_filesel(s32 btn) {
    s32 n;

    if (btn & 0x1000) {
        D_80114478_filesel.active = 1;
        D_80114478_filesel.next = 11;
        func_8010BE14_filesel();
        func_8010B6F4_filesel(D_80114478_filesel.next);
        return 0;
    }
    if (D_800D5558_main[0] & 0x8000) {
        switch (D_80114478_filesel.next) {
            case 7:
            case 8:
                HuAudFXPlay(1);
                D_80114478_filesel.mode = 6;
                break;
            case 9:
                HuAudFXPlay(1);
                D_80114478_filesel.mode = 6;
                if (D_80114478_filesel.col >= 13) {
                    D_80114478_filesel.col = 12;
                }
                break;
            case 10:
                D_80114478_filesel.name[D_80114478_filesel.len] = 0;
                if (D_80114478_filesel.len > 0) {
                    HuAudFXPlay(0x2EF);
                    D_80114478_filesel.len--;
                } else {
                    HuAudFXPlay(5);
                }
                D_80114478_filesel.name[D_80114478_filesel.len] = 0;
                func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
                func_8010A978_filesel(D_80114478_filesel.len + 1);
                break;
            case 11:
                HuAudFXPlay(2);
                if ((((u16)D_80114478_filesel.name[0] << 8) | (u16)D_80114478_filesel.name[1]) & 0xFFFF) {
                    return 11;
                }
                bcopy(&D_80114478_filesel.name[16], D_80114478_filesel.name, 0x20);
                func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
                n = func_801125E8_filesel((u8 *)D_80114478_filesel.name);
                D_80114478_filesel.name[n] = 0;
                D_80114478_filesel.len = n;
                func_8010A978_filesel(n + 1);
                break;
        }
        func_8010B6F4_filesel(D_80114478_filesel.next);
        func_8010B684_filesel(D_80114478_filesel.mode);
        return 0;
    }
    if (D_800D5558_main[0] & 0x4000) {
        D_80114478_filesel.name[D_80114478_filesel.len] = 0;
        if (D_80114478_filesel.len > 0) {
            HuAudFXPlay(0x2EF);
            D_80114478_filesel.len--;
            D_80114478_filesel.name[D_80114478_filesel.len] = 0;
            func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
            func_8010A978_filesel(D_80114478_filesel.len + 1);
        } else {
            if (D_80114478_filesel.next == 11) {
                return -1;
            }
            HuAudFXPlay(1);
            D_80114478_filesel.next = 11;
            func_8010BE14_filesel();
            func_8010B6F4_filesel(D_80114478_filesel.next);
        }
        func_8010B684_filesel(D_80114478_filesel.mode);
        return 0;
    }
    if (btn & 0x800) {
        D_80114478_filesel.active = 0;
        func_8010B6F4_filesel(-1);
        D_80114478_filesel.row = 4;
        func_8010BDC4_filesel();
        return 0;
    }
    if (btn & 0x400) {
        D_80114478_filesel.active = 0;
        func_8010B6F4_filesel(-1);
        D_80114478_filesel.row = 0;
        func_8010BDC4_filesel();
        return 0;
    }
    if (btn & 0x200) {
        HuAudFXPlay(1);
        switch (D_80114478_filesel.next) {
            case 10:
                D_80114478_filesel.next = 11;
                break;
            case 11:
                D_80114478_filesel.next = 10;
                break;
        }
        func_8010B6F4_filesel(D_80114478_filesel.next);
        return 0;
    }
    if (btn & 0x100) {
        HuAudFXPlay(1);
        switch (D_80114478_filesel.next) {
            case 10:
                D_80114478_filesel.next = 11;
                break;
            case 11:
                D_80114478_filesel.next = 10;
                break;
        }
        func_8010B6F4_filesel(D_80114478_filesel.next);
    } else if (btn & 0x2000) {
        HuAudFXPlay(1);
        switch (D_80114478_filesel.mode) {
            case 5:
                D_80114478_filesel.mode = 6;
                break;
            case 4:
                D_80114478_filesel.mode = 6;
                break;
            case 6:
                D_80114478_filesel.mode = 6;
                break;
        }
        func_8010B684_filesel(D_80114478_filesel.mode);
    } else if (btn & 0x10) {
        HuAudFXPlay(1);
        switch (D_80114478_filesel.mode) {
            case 5:
                D_80114478_filesel.mode = 6;
                break;
            case 4:
                D_80114478_filesel.mode = 6;
                break;
            case 6:
                D_80114478_filesel.mode = 6;
                break;
        }
        func_8010B684_filesel(D_80114478_filesel.mode);
    }
    return 0;
}

void func_8010BDC4_filesel(void) {
    s16 x;
    s16 y;

    func_8010B5D4_filesel(D_8011447C_filesel.unk00, D_8011447C_filesel.unk08, D_8011447C_filesel.unk0C, &x, &y);
    func_80105FBC_filesel(0x11, x, y);
    func_80105F24_filesel(0x11);
}

void func_8010BE14_filesel(void) {
    func_80105F54_filesel(0x11);
}

/* FileselNameState moved above func_8010B998_filesel */

s32 func_8010BE30_filesel(s32 btn) {
    s32 m;

    if (btn & 0x1000) {
        D_80114478_filesel.active = 1;
        D_80114478_filesel.next = 11;
        func_8010BE14_filesel();
        func_8010B6F4_filesel(D_80114478_filesel.next);
        return 0;
    }
    if (btn & 0xF00) {
        func_8010BDC4_filesel();
        if (btn & 0x800) {
            if (--D_80114478_filesel.row < 0) {
                D_80114478_filesel.row = 0;
                D_80114478_filesel.active = 1;
                D_80114478_filesel.next = 7;
                func_8010B6F4_filesel(7);
                func_8010BE14_filesel();
                return 0;
            }
        } else if (btn & 0x400) {
            if (++D_80114478_filesel.row >= 5) {
                D_80114478_filesel.row = 4;
                D_80114478_filesel.active = 1;
                D_80114478_filesel.next = 7;
                func_8010B6F4_filesel(7);
                func_8010BE14_filesel();
                goto end;
            }
        } else if (btn & 0x200) {
            if (--D_80114478_filesel.col < 0) {
                D_80114478_filesel.col = 17;
            }
        } else if (btn & 0x100) {
            if (++D_80114478_filesel.col >= 18) {
                D_80114478_filesel.col = 0;
            }
        } else {
            return 0;
        }
        func_8010BDC4_filesel();
        return 0;
    }
    if (D_800D5558_main[0] & 0x8000) {
        if (D_80114478_filesel.len < 5) {
            HuAudFXPlay(0x2EE);
            D_80114478_filesel.name[D_80114478_filesel.len] = func_8010B4D0_filesel(D_80114478_filesel.col, D_80114478_filesel.row);
            D_80114478_filesel.len++;
            D_80114470_filesel = 1;
        }
        D_80114478_filesel.name[D_80114478_filesel.len] = 0;
        func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
        func_8010A978_filesel(D_80114478_filesel.len + 1);
        if (D_80114478_filesel.len >= 5) {
            D_80114478_filesel.active = 1;
            D_80114478_filesel.next = 11;
            func_8010B6F4_filesel(11);
            m = D_80114478_filesel.mode;
            goto done;
        }
        return 0;
    }
    if (D_800D5558_main[0] & 0x4000) {
        D_80114478_filesel.name[D_80114478_filesel.len] = 0;
        if (D_80114478_filesel.len > 0) {
            HuAudFXPlay(0x2EF);
            D_80114478_filesel.len--;
            D_80114478_filesel.name[D_80114478_filesel.len] = 0;
            func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
            func_8010A978_filesel(D_80114478_filesel.len + 1);
            D_80114470_filesel = 1;
            return 0;
        }
        HuAudFXPlay(1);
        D_80114478_filesel.active = 1;
        D_80114478_filesel.next = 11;
        func_8010B6F4_filesel(11);
        m = D_80114478_filesel.mode;
    done:
        func_8010B684_filesel(m);
        func_8010BE14_filesel();
        return 0;
    }
    if (btn & 0x2000) {
        HuAudFXPlay(1);
        switch (D_80114478_filesel.mode) {
            case 4:
                D_80114478_filesel.mode = 6;
                if (D_80114478_filesel.col >= 13) {
                    D_80114478_filesel.col = 12;
                }
                func_8010BDC4_filesel();
                break;
            case 5:
                D_80114478_filesel.mode = 4;
                break;
            case 6:
                D_80114478_filesel.mode = 5;
                break;
        }
        func_8010B684_filesel(D_80114478_filesel.mode);
    } else if (btn & 0x10) {
        HuAudFXPlay(1);
        switch (D_80114478_filesel.mode) {
            case 5:
                D_80114478_filesel.mode = 6;
                if (D_80114478_filesel.col >= 13) {
                    D_80114478_filesel.col = 12;
                }
                func_8010BDC4_filesel();
                break;
            case 4:
                D_80114478_filesel.mode = 5;
                break;
            case 6:
                D_80114478_filesel.mode = 4;
                break;
        }
        func_8010BDC4_filesel();
        func_8010B684_filesel(D_80114478_filesel.mode);
    }
end:
    return 0;
}

s32 func_8010C25C_filesel(s32 btn) {
    s32 m;

    if (btn & 0x1000) {
        D_80114478_filesel.active = 1;
        D_80114478_filesel.next = 11;
        func_8010BE14_filesel();
        func_8010B6F4_filesel(D_80114478_filesel.next);
        return 0;
    }
    if (btn & 0xF00) {
        func_8010BDC4_filesel();
        if (btn & 0x800) {
            if (--D_80114478_filesel.row < 0) {
                D_80114478_filesel.row = 0;
                D_80114478_filesel.active = 1;
                D_80114478_filesel.next = 8;
                func_8010B6F4_filesel(8);
                func_8010BE14_filesel();
                return 0;
            }
        } else if (btn & 0x400) {
            if (++D_80114478_filesel.row >= 5) {
                D_80114478_filesel.row = 4;
                D_80114478_filesel.active = 1;
                D_80114478_filesel.next = 8;
                func_8010B6F4_filesel(8);
                func_8010BE14_filesel();
                goto end2;
            }
        } else if (btn & 0x200) {
            if (--D_80114478_filesel.col < 0) {
                D_80114478_filesel.col = 17;
            }
        } else if (btn & 0x100) {
            if (++D_80114478_filesel.col >= 18) {
                D_80114478_filesel.col = 0;
            }
        } else {
            return 0;
        }
        func_8010BDC4_filesel();
        return 0;
    }
    if (D_800D5558_main[0] & 0x8000) {
        if (D_80114478_filesel.len < 5) {
            HuAudFXPlay(0x2EE);
            D_80114478_filesel.name[D_80114478_filesel.len] = func_8010B4FC_filesel(D_80114478_filesel.col, D_80114478_filesel.row);
            D_80114478_filesel.len++;
            D_80114470_filesel = 1;
        }
        D_80114478_filesel.name[D_80114478_filesel.len] = 0;
        func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
        func_8010A978_filesel(D_80114478_filesel.len + 1);
        if (D_80114478_filesel.len >= 5) {
            D_80114478_filesel.active = 1;
            D_80114478_filesel.next = 11;
            func_8010B6F4_filesel(11);
            m = D_80114478_filesel.mode;
            goto done;
        }
        return 0;
    }
    if (D_800D5558_main[0] & 0x4000) {
        D_80114478_filesel.name[D_80114478_filesel.len] = 0;
        if (D_80114478_filesel.len > 0) {
            HuAudFXPlay(0x2EF);
            D_80114478_filesel.len--;
            D_80114478_filesel.name[D_80114478_filesel.len] = 0;
            func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
            func_8010A978_filesel(D_80114478_filesel.len + 1);
            D_80114470_filesel = 1;
            return 0;
        }
        HuAudFXPlay(1);
        D_80114478_filesel.active = 1;
        D_80114478_filesel.next = 11;
        func_8010B6F4_filesel(11);
        m = D_80114478_filesel.mode;
    done:
        func_8010B684_filesel(m);
        func_8010BE14_filesel();
        return 0;
    }
    if (btn & 0x2000) {
        HuAudFXPlay(1);
        switch (D_80114478_filesel.mode) {
            case 4:
                D_80114478_filesel.mode = 6;
                if (D_80114478_filesel.col >= 13) {
                    D_80114478_filesel.col = 12;
                }
                func_8010BDC4_filesel();
                break;
            case 5:
                D_80114478_filesel.mode = 4;
                break;
            case 6:
                D_80114478_filesel.mode = 5;
                break;
        }
        func_8010B684_filesel(D_80114478_filesel.mode);
    } else if (btn & 0x10) {
        HuAudFXPlay(1);
        switch (D_80114478_filesel.mode) {
            case 5:
                D_80114478_filesel.mode = 6;
                if (D_80114478_filesel.col >= 13) {
                    D_80114478_filesel.col = 12;
                }
                func_8010BDC4_filesel();
                break;
            case 4:
                D_80114478_filesel.mode = 5;
                break;
            case 6:
                D_80114478_filesel.mode = 4;
                break;
        }
        func_8010BDC4_filesel();
        func_8010B684_filesel(D_80114478_filesel.mode);
    }
end2:
    return 0;
}

s32 func_8010C688_filesel(s32 btn) {
    s32 m;

    if (btn & 0x1000) {
        D_80114478_filesel.active = 1;
        D_80114478_filesel.next = 11;
        func_8010BE14_filesel();
        func_8010B6F4_filesel(D_80114478_filesel.next);
        return 0;
    }
    if (btn & 0xF00) {
        func_8010BDC4_filesel();
        if (btn & 0x800) {
            if (--D_80114478_filesel.row < 0) {
                D_80114478_filesel.row = 0;
                D_80114478_filesel.active = 1;
                D_80114478_filesel.next = 10;
                func_8010B6F4_filesel(10);
                func_8010BE14_filesel();
                return 0;
            }
        } else if (btn & 0x400) {
            if (++D_80114478_filesel.row >= 5) {
                D_80114478_filesel.row = 4;
                D_80114478_filesel.active = 1;
                D_80114478_filesel.next = 10;
                func_8010B6F4_filesel(10);
                func_8010BE14_filesel();
                goto end3;
            }
        } else if (btn & 0x200) {
            if (--D_80114478_filesel.col < 0) {
                D_80114478_filesel.col = 12;
            }
        } else if (btn & 0x100) {
            if (++D_80114478_filesel.col >= 13) {
                D_80114478_filesel.col = 0;
            }
        } else {
            return 0;
        }
        func_8010BDC4_filesel();
        return 0;
    }
    if (D_800D5558_main[0] & 0x8000) {
        if (D_80114478_filesel.len < 5) {
            HuAudFXPlay(0x2EE);
            D_80114478_filesel.name[D_80114478_filesel.len] = func_8010B528_filesel(D_80114478_filesel.col, D_80114478_filesel.row);
            D_80114478_filesel.len++;
            D_80114470_filesel = 1;
        }
        D_80114478_filesel.name[D_80114478_filesel.len] = 0;
        func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
        func_8010A978_filesel(D_80114478_filesel.len + 1);
        if (D_80114478_filesel.len >= 5) {
            D_80114478_filesel.active = 1;
            D_80114478_filesel.next = 11;
            func_8010B6F4_filesel(11);
            m = D_80114478_filesel.mode;
            goto done;
        }
        return 0;
    }
    if (D_800D5558_main[0] & 0x4000) {
        D_80114478_filesel.name[D_80114478_filesel.len] = 0;
        if (D_80114478_filesel.len > 0) {
            HuAudFXPlay(0x2EF);
            D_80114478_filesel.len--;
            D_80114478_filesel.name[D_80114478_filesel.len] = 0;
            func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
            func_8010A978_filesel(D_80114478_filesel.len + 1);
            D_80114470_filesel = 1;
            return 0;
        }
        HuAudFXPlay(1);
        D_80114478_filesel.active = 1;
        D_80114478_filesel.next = 11;
        func_8010B6F4_filesel(11);
        m = D_80114478_filesel.mode;
    done:
        func_8010B684_filesel(m);
        func_8010BE14_filesel();
        return 0;
    }
    if (btn & 0x2000) {
        func_8010BDC4_filesel();
        func_8010B684_filesel(D_80114478_filesel.mode);
    } else if (btn & 0x10) {
        func_8010BDC4_filesel();
        func_8010B684_filesel(D_80114478_filesel.mode);
    }
end3:
    return 0;
}

s32 func_80111A08_filesel(s32);

const u8 D_80112D6C_filesel[] = "\x82\x6C\x82\x81\x82\x92\x82\x89\x82\x8F\0\0";
const u8 D_80112D7C_filesel[] = "\x82\x6B\x82\x95\x82\x89\x82\x87\x82\x89\0\0";
const u8 D_80112D8C_filesel[] = "\x82\x6F\x82\x85\x82\x81\x82\x83\x82\x88\0\0";
const u8 D_80112D9C_filesel[] = "\x82\x78\x82\x8F\x82\x93\x82\x88\x82\x89\0\0";
const u8 D_80112DAC_filesel[] = "\x82\x76\x82\x81\x82\x92\x82\x89\x82\x8F\0\0";
const u8 D_80112DBC_filesel[] = "\x82\x63\x81\x40\x82\x6A\0\0";

s32 func_8010C9B4_filesel(s32 slot) {
    s32 rnd;
    s32 prev;
    s32 prevMode;
    s32 btn;
    s32 len;
    s32 first;

    len = func_801125E8_filesel((u8 *)D_80114478_filesel.name);
    first = D_80114478_filesel.name[0]; // never used, but the read is needed to match
    D_80114478_filesel.mode = 6;
    D_80114478_filesel.active = 1;
    D_80114478_filesel.next = 11;
    D_80114478_filesel.col = 0;
    D_80114478_filesel.row = 0;
    D_80114478_filesel.unk14 = 0;
    D_80114478_filesel.len = len;
    rnd = (rand8() << 8) | rand8();
    switch (rnd % 6) {
        case 1:
            bcopy(D_80112D7C_filesel, &D_80114478_filesel.name[16], 0x12);
            break;
        case 2:
            bcopy(D_80112D8C_filesel, &D_80114478_filesel.name[16], 0x12);
            break;
        case 3:
            bcopy(D_80112D9C_filesel, &D_80114478_filesel.name[16], 0x12);
            break;
        case 4:
            bcopy(D_80112DAC_filesel, &D_80114478_filesel.name[16], 0x12);
            break;
        case 5:
            bcopy(D_80112DBC_filesel, &D_80114478_filesel.name[16], 0x12);
            break;
        case 0:
        default:
            bcopy(D_80112D6C_filesel, &D_80114478_filesel.name[16], 0x12);
            break;
    }
    func_8010B684_filesel(D_80114478_filesel.mode);
    func_8010B6F4_filesel(D_80114478_filesel.next);
    HuPrcVSleep();
    func_80105F24_filesel(0x13);
    func_80106134_filesel(0x13, 0);
    func_8010A978_filesel(D_80114478_filesel.len + 1);
    while (TRUE) {
        prevMode = D_80114478_filesel.mode; // never used, but the read is needed to match
        prev = D_80114478_filesel.next;
        btn = D_800D1244_main;
        btn |= func_80111A08_filesel(0);
        if (D_80114478_filesel.active != 0) {
            btn = func_8010B998_filesel(btn);
            func_8010B80C_filesel(prev);
        } else {
            btn = func_8010C688_filesel(btn);
        }
        if (btn == 11) {
            if (((((u16)D_80114478_filesel.name[0] << 8) | (u16)D_80114478_filesel.name[1]) & 0xFFFF) == 0) {
                switch (slot) {
                    case 0:
                        bcopy(D_80112D6C_filesel, D_80114478_filesel.name, 0x12);
                        D_80114470_filesel = 1;
                        break;
                    case 1:
                        bcopy(D_80112D7C_filesel, D_80114478_filesel.name, 0x12);
                        D_80114470_filesel = 1;
                        break;
                    case 2:
                        bcopy(D_80112D8C_filesel, D_80114478_filesel.name, 0x12);
                        D_80114470_filesel = 1;
                        break;
                    case 3:
                        bcopy(D_80112D9C_filesel, &D_80114478_filesel.name[16], 0x12);
                        D_80114470_filesel = 1;
                        break;
                    case 4:
                        bcopy(D_80112DAC_filesel, &D_80114478_filesel.name[16], 0x12);
                        D_80114470_filesel = 1;
                        break;
                    case 5:
                        bcopy(D_80112DBC_filesel, &D_80114478_filesel.name[16], 0x12);
                        D_80114470_filesel = 1;
                        break;
                    default:
                        bcopy(D_80112D6C_filesel, &D_80114478_filesel.name[16], 0x12);
                        D_80114470_filesel = 1;
                        break;
                }
            }
            func_801076D0_filesel(10, (u32)D_80114478_filesel.name);
            HuPrcSleep(3);
            D_80114470_filesel = 1;
            return 1;
        }
        if (btn == -1) {
            return -1;
        }
        HuPrcVSleep();
    }
}

typedef struct FileSelPts {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
} FileSelPts;
extern FileSelPts D_80112DF8_filesel;
extern char D_80112A64_filesel[];

s32 func_8010CCA8_filesel(s32 file) {
    FileSelPts pts;
    s32 x;
    s32 y;
    s32 tx;
    s32 ty;
    s32 ret;
    s32 btn;
    s32 sel;
    s32 timer;
    s32 i;
    s32 pad;
    s32 res;
    f32 t;
    s16 *win;

    timer = 0;
    pts = D_80112DF8_filesel;
    sel = 1;
    func_80105FBC_filesel(0x12, pts.x1, pts.y1);
    func_80105F24_filesel(0x12);
    func_801076D0_filesel(4, 0x2A0E);
    while (TRUE) {
        HuPrcVSleep();
        btn = D_800D1244_main;
        pad = func_80111B14_filesel(0);
        if (pad != -1) {
            btn |= pad;
        }
        if (D_800D5558_main[0] & 0x4000) {
            ret = -1;
            break;
        }
        if (D_800D5558_main[0] & 0x8000) {
            func_80105FA0_filesel(0x12);
            if (sel == 0) {
                HuAudFXPlay(3);
                if (_CheckFlag(0x18)) {
                    func_801076D0_filesel(4, 0x2A0F);
                    func_8010782C_filesel(4);
                    res = ((s32(*)(s32, s16, s32))func_801077D8_filesel)(4, 0, 0);
                    if (res == 0) {
                        ret = 1;
                        break;
                    }
                    if (res == 1) {
                        func_801076D0_filesel(4, 0x2A10);
                        func_8010782C_filesel(4);
                        if (((s32(*)(s32, s16, s32))func_801077D8_filesel)(4, 0, 0) == 0) {
                            win = &D_80114188_filesel;
                            func_801076D0_filesel(4, (u32)D_80112A64_filesel);
                            HuPrcVSleep();
                            func_8005B63C_main(*win, 0x11, 0);
                            func_801076D0_filesel(4, 0x2A18);
                            func_8010782C_filesel(4);
                            func_801076D0_filesel(4, 0x2A19);
                            func_8010782C_filesel(4);
                            ret = (((s32(*)(s32, s16, s32))func_801077D8_filesel)(4, 1, 0) != 0) ? -1 : 2;
                            func_8005B63C_main(*win, -1, 0x11);
                            break;
                        }
                    }
                } else {
                    ret = 2;
                    break;
                }
                func_801076D0_filesel(4, 0x2A0D);
                func_80105F84_filesel(0x12);
            } else {
                HuAudFXPlay(3);
                ret = 0;
                break;
            }
        } else if (btn & 0x300) {
            sel = !(btn & 0x200);
            if (sel == 0) {
                func_80106014_filesel(0x12, &x, &y);
                tx = pts.x0;
                ty = pts.y0;
                for (i = 0; i < 5; i++) {
                    t = i * 0.25f;
                    func_80105FBC_filesel(0x12, x + t * (tx - x), y + t * (ty - y));
                    HuPrcVSleep();
                }
                func_80105FBC_filesel(0x12, pts.x0, pts.y0);
                func_801076D0_filesel(4, 0x2A0D);
            } else {
                func_80106014_filesel(0x12, &x, &y);
                tx = pts.x1;
                ty = pts.y1;
                for (i = 0; i < 5; i++) {
                    t = i * 0.25f;
                    func_80105FBC_filesel(0x12, x + t * (tx - x), y + t * (ty - y));
                    HuPrcVSleep();
                }
                func_80105FBC_filesel(0x12, pts.x1, pts.y1);
                func_801076D0_filesel(4, 0x2A0E);
            }
        }
        func_8010AB58_filesel(0x12, -(timer / 8));
        timer = (timer < 20) ? timer + 1 : 0;
    }
    func_80105F54_filesel(0x12);
    func_80108D74_filesel();
    func_8010DEEC_filesel();
    func_8010E1B4_filesel();
    return ret;
}

typedef struct FileselBytes6 {
    u8 v[6];
} FileselBytes6;
extern FileselBytes6 D_80112E08_filesel;
void func_801126C0_filesel(s32, u8 *, u8 *);

void func_8010D13C_filesel(s32 arg0) {
    u8 ab[2];
    FileselBytes6 tbl;
    s32 x;
    s32 y;
    s32 v;
    s16 m;

    func_801126C0_filesel(D_801142DC_filesel[arg0].story.unk_1C, &ab[0], &ab[1]);
    x = 0x50;
    y = 0x68;
    func_80105E48_filesel(0x14, 0x1F0001);
    func_80105FBC_filesel(0x14, x, y);
    func_80106134_filesel(0x14, 6);
    func_80105F54_filesel(0x14);
    func_80105E48_filesel(0x15, 0x1F0004);
    func_80106134_filesel(0x15, 5);
    func_80105FBC_filesel(0x15, x, y - 16);
    func_80106168_filesel(0x15, D_801142DC_filesel[arg0].story.chapter, 0);
    func_80105F54_filesel(0x15);
    tbl = D_80112E08_filesel;
    func_80105E48_filesel(0x16, 0x1F0003);
    func_80105FBC_filesel(0x16, x, y + 3);
    func_80106134_filesel(0x16, 6);
    func_80106168_filesel(0x16, tbl.v[D_801142DC_filesel[arg0].story.unk_18], 0);
    func_80105F54_filesel(0x16);
    func_80105E48_filesel(0x17, 0x1F000C);
    func_80106134_filesel(0x17, 5);
    func_80105FBC_filesel(0x17, x, y + 17);
    func_80106168_filesel(0x17, (ab[1] >> 1) & 1, 0);
    func_80105F54_filesel(0x17);
    m = func_80105CC4_filesel(0x17);
    if (ab[1] & 2) {
        func_8000BEAC_main(m, 0xFF, 0x40, 0x40);
    } else {
        func_8000BEAC_main(m, 0, 0xFF, 0xFF);
    }
    if (ab[1] & 2) {
        func_80105E48_filesel(0x18, 0x1F000A);
    } else {
        func_80105E48_filesel(0x18, 0x1F000B);
    }
    func_80106134_filesel(0x18, 5);
    func_80105FBC_filesel(0x18, x, y + 28);
    func_80106168_filesel(0x18, ab[0], 0);
    func_80105F54_filesel(0x18);
    if (_CheckFlag(0x18) == 0) {
        func_80105E48_filesel(0x19, 0x1F0009);
        func_80106134_filesel(0x19, 5);
        func_80105FBC_filesel(0x19, x, y - 4);
    } else if (_CheckFlag(0x28) == 0) {
        func_80105E48_filesel(0x19, 0x1F0005);
        func_80106134_filesel(0x19, 5);
        func_80105FBC_filesel(0x19, x - 2, y + 28);
        func_80105FBC_filesel(0x18, x, y + 44);
    } else {
        func_80105E48_filesel(0x19, 0x1F0006);
        func_80106134_filesel(0x19, 5);
        func_80105FBC_filesel(0x19, x - 16, y + 44);
    }
    func_80105F54_filesel(0x19);
    func_80105E48_filesel(0x1A, 0x1F0007);
    func_80106134_filesel(0x1A, 5);
    func_80105FBC_filesel(0x1A, x + 8, y + 44);
    func_80106168_filesel(0x1A, 1, 0);
    v = D_801142DC_filesel[arg0].story.turn % 10;
    func_80106168_filesel(0x1A, v, 0);
    func_80105F54_filesel(0x1A);
    func_80105D70_filesel(0x1B, 0x1A);
    func_80106134_filesel(0x1B, 5);
    func_80105FBC_filesel(0x1B, x, y + 44);
    v = D_801142DC_filesel[arg0].story.turn / 10;
    func_80106168_filesel(0x1B, v, 0);
    func_80105F54_filesel(0x1B);
    func_80105D70_filesel(0x1C, 0x1A);
    func_80106134_filesel(0x1C, 5);
    func_80105FBC_filesel(0x1C, x + 32, y + 44);
    v = D_801142DC_filesel[arg0].story.total % 10;
    func_80106168_filesel(0x1C, v, 0);
    func_80105F54_filesel(0x1C);
    func_80105D70_filesel(0x1D, 0x1A);
    func_80106134_filesel(0x1D, 5);
    func_80105FBC_filesel(0x1D, x + 24, y + 44);
    v = D_801142DC_filesel[arg0].story.total / 10;
    func_80106168_filesel(0x1D, v, 0);
    func_80105F54_filesel(0x1D);
    func_80105E48_filesel(0x1E, 0x1F0028);
    func_80105FBC_filesel(0x1E, x + 16, y + 44);
    func_8000BEAC_main(func_80105CC4_filesel(0x1E), 0, 0xFF, 0);
    func_80106134_filesel(0x1E, 5);
    func_80105F54_filesel(0x1E);
}

void func_8010D660_filesel(s32 arg0) {
    s32 x;
    s32 y;
    s32 v;

    x = 0xF0;
    y = 0x68;
    func_80105E48_filesel(0x1F, 0x1F0002);
    func_80105FBC_filesel(0x1F, x, y);
    func_80105F54_filesel(0x1F);
    func_80105E48_filesel(0x20, 0x1F000C);
    func_80106134_filesel(0x20, 5);
    func_80105FBC_filesel(0x20, x, y - 21);
    func_80106168_filesel(0x20, 0, 0);
    func_80105F54_filesel(0x20);
    func_8000BEAC_main(func_80105CC4_filesel(0x20), 0, 0xFF, 0xFF);
    func_80105D70_filesel(0x28, 0x20);
    func_80106134_filesel(0x28, 5);
    func_80105FBC_filesel(0x28, x, y + 22);
    func_80106168_filesel(0x28, 1, 0);
    func_80105F54_filesel(0x28);
    func_8000BEAC_main(func_80105CC4_filesel(0x28), 0xFF, 0x40, 0x40);
    func_80105E48_filesel(0x21, 0x1F000B);
    func_80106134_filesel(0x21, 5);
    func_80105FBC_filesel(0x21, x, y - 11);
    func_80106168_filesel(0x21, D_801142DC_filesel[arg0].summary[1].board, 0);
    func_80105F54_filesel(0x21);
    func_80105E48_filesel(0x29, 0x1F000A);
    func_80106134_filesel(0x29, 5);
    func_80105FBC_filesel(0x29, x, y + 32);
    func_80106168_filesel(0x29, D_801142DC_filesel[arg0].summary[0].board, 0);
    func_80105F54_filesel(0x29);
    if (_CheckFlag(0x16) == 0) {
        func_80105E48_filesel(0x22, 0x1F0009);
        func_80106134_filesel(0x22, 5);
        func_80105FBC_filesel(0x22, x, y - 1);
    } else {
        func_80105E48_filesel(0x22, 0x1F0006);
        func_80106134_filesel(0x22, 5);
        func_80105FBC_filesel(0x22, x - 20, y + 5);
    }
    func_80105F54_filesel(0x22);
    func_80105E48_filesel(0x23, 0x1F0007);
    func_80106134_filesel(0x23, 5);
    func_80105FBC_filesel(0x23, x + 8, y + 5);
    v = D_801142DC_filesel[arg0].summary[1].turn % 10;
    func_80106168_filesel(0x23, v, 0);
    func_80105F54_filesel(0x23);
    func_80105D70_filesel(0x24, 0x23);
    func_80106134_filesel(0x24, 5);
    func_80105FBC_filesel(0x24, x, y + 5);
    v = D_801142DC_filesel[arg0].summary[1].turn / 10;
    func_80106168_filesel(0x24, v, 0);
    func_80105F54_filesel(0x24);
    func_80105D70_filesel(0x25, 0x23);
    func_80106134_filesel(0x25, 5);
    func_80105FBC_filesel(0x25, x + 32, y + 5);
    v = D_801142DC_filesel[arg0].summary[1].total % 10;
    func_80106168_filesel(0x25, v, 0);
    func_80105F54_filesel(0x25);
    func_80105D70_filesel(0x26, 0x23);
    func_80106134_filesel(0x26, 5);
    func_80105FBC_filesel(0x26, x + 24, y + 5);
    v = D_801142DC_filesel[arg0].summary[1].total / 10;
    func_80106168_filesel(0x26, v, 0);
    func_80105F54_filesel(0x26);
    func_80105E48_filesel(0x27, 0x1F0028);
    func_80105FBC_filesel(0x27, x + 16, y + 5);
    func_8000BEAC_main(func_80105CC4_filesel(0x27), 0, 0xFF, 0);
    func_80106134_filesel(0x27, 5);
    func_80105F54_filesel(0x27);
    if (_CheckFlag(0x17) == 0) {
        func_80105E48_filesel(0x2A, 0x1F0009);
        func_80106134_filesel(0x2A, 5);
        func_80105FBC_filesel(0x2A, x, y + 42);
    } else {
        func_80105E48_filesel(0x2A, 0x1F0006);
        func_80106134_filesel(0x2A, 5);
        func_80105FBC_filesel(0x2A, x - 16, y + 48);
    }
    func_80105F54_filesel(0x2A);
    func_80105E48_filesel(0x2B, 0x1F0007);
    func_80106134_filesel(0x2B, 5);
    func_80105FBC_filesel(0x2B, x + 8, y + 48);
    v = D_801142DC_filesel[arg0].summary[0].turn % 10;
    func_80106168_filesel(0x2B, v, 0);
    func_80105F54_filesel(0x2B);
    func_80105D70_filesel(0x2C, 0x2B);
    func_80106134_filesel(0x2C, 5);
    func_80105FBC_filesel(0x2C, x, y + 48);
    v = D_801142DC_filesel[arg0].summary[0].turn / 10;
    func_80106168_filesel(0x2C, v, 0);
    func_80105F54_filesel(0x2C);
    func_80105D70_filesel(0x2D, 0x2B);
    func_80106134_filesel(0x2D, 5);
    func_80105FBC_filesel(0x2D, x + 32, y + 48);
    v = D_801142DC_filesel[arg0].summary[0].total % 10;
    func_80106168_filesel(0x2D, v, 0);
    func_80105F54_filesel(0x2D);
    func_80105D70_filesel(0x2E, 0x2B);
    func_80106134_filesel(0x2E, 5);
    func_80105FBC_filesel(0x2E, x + 24, y + 48);
    v = D_801142DC_filesel[arg0].summary[0].total / 10;
    func_80106168_filesel(0x2E, v, 0);
    func_80105F54_filesel(0x2E);
    if (D_801142DC_filesel[arg0].summary[0].total != 20) {
        func_80105E48_filesel(0x2F, 0x1F0027);
        func_80105FBC_filesel(0x2F, x, y + 44);
    } else {
        func_80105E48_filesel(0x2F, 0x1F0028);
        func_80105FBC_filesel(0x2F, x + 16, y + 48);
    }
    func_8000BEAC_main(func_80105CC4_filesel(0x2F), 0, 0xFF, 0);
    func_80106134_filesel(0x2F, 5);
    func_80105F54_filesel(0x2F);
}

void func_8010DD54_filesel(void) {
    func_80105EC0_filesel(0x14);
    func_80105EC0_filesel(0x15);
    func_80105EC0_filesel(0x16);
    func_80105EC0_filesel(0x17);
    func_80105EC0_filesel(0x18);
    func_80105EC0_filesel(0x19);
    func_80105EC0_filesel(0x1E);
    func_80105EC0_filesel(0x1D);
    func_80105EC0_filesel(0x1C);
    func_80105EC0_filesel(0x1B);
    func_80105EC0_filesel(0x1A);
}

void func_8010DDC0_filesel(s32 file) {
    func_80105F84_filesel(0x14);
    if (_CheckFlag(0x18) == 0) {
        func_80105FA0_filesel(0x15);
        func_80105FA0_filesel(0x16);
        func_80105FA0_filesel(0x17);
        func_80105FA0_filesel(0x18);
        func_80105F84_filesel(0x19);
        func_80105FA0_filesel(0x1A);
        func_80105FA0_filesel(0x1B);
        func_80105FA0_filesel(0x1C);
        func_80105FA0_filesel(0x1D);
        func_80105FA0_filesel(0x1E);
    } else {
        func_80105F84_filesel(0x15);
        func_80105F84_filesel(0x16);
        func_80105F84_filesel(0x17);
        func_80105F84_filesel(0x18);
        func_80105F84_filesel(0x19);
        if (_CheckFlag(0x28) != 0) {
            func_80105F84_filesel(0x1E);
            func_80105F84_filesel(0x1C);
            func_80105F84_filesel(0x1D);
            func_80105F84_filesel(0x1A);
            if (D_801142DC_filesel[file].story.turn / 10 != 0) {
                func_80105F84_filesel(0x1B);
            }
        }
    }
}

void func_8010DEEC_filesel(void) {
    func_80105FA0_filesel(0x14);
    func_80105FA0_filesel(0x15);
    func_80105FA0_filesel(0x16);
    func_80105FA0_filesel(0x17);
    func_80105FA0_filesel(0x18);
    func_80105FA0_filesel(0x19);
    func_80105FA0_filesel(0x1A);
    func_80105FA0_filesel(0x1B);
    func_80105FA0_filesel(0x1C);
    func_80105FA0_filesel(0x1D);
    func_80105FA0_filesel(0x1E);
}

void func_8010DF58_filesel(void) {
    func_80105EC0_filesel(31);
    func_80105EC0_filesel(40);
    func_80105EC0_filesel(32);
    func_80105EC0_filesel(33);
    func_80105EC0_filesel(34);
    func_80105EC0_filesel(39);
    func_80105EC0_filesel(38);
    func_80105EC0_filesel(37);
    func_80105EC0_filesel(36);
    func_80105EC0_filesel(35);
    func_80105EC0_filesel(41);
    func_80105EC0_filesel(42);
    func_80105EC0_filesel(47);
    func_80105EC0_filesel(46);
    func_80105EC0_filesel(45);
    func_80105EC0_filesel(44);
    func_80105EC0_filesel(43);
}

void func_8010DFF4_filesel(s32 file) {
    func_80105F84_filesel(0x1F);
    func_80105F84_filesel(0x28);
    func_80105F84_filesel(0x20);
    if (_CheckFlag(0x16) == 0) {
        func_80105FA0_filesel(0x21);
        func_80105F84_filesel(0x22);
        func_80105FA0_filesel(0x27);
        func_80105FA0_filesel(0x26);
        func_80105FA0_filesel(0x25);
        func_80105FA0_filesel(0x24);
        func_80105FA0_filesel(0x23);
    } else {
        func_80105F84_filesel(0x21);
        func_80105F84_filesel(0x22);
        func_80105F84_filesel(0x27);
        func_80105F84_filesel(0x25);
        func_80105F84_filesel(0x26);
        func_80105F84_filesel(0x23);
        if (D_801142DC_filesel[file].summary[1].turn / 10 != 0) {
            func_80105F84_filesel(0x24);
        }
    }
    if (_CheckFlag(0x17) == 0) {
        func_80105FA0_filesel(0x29);
        func_80105F84_filesel(0x2A);
        func_80105FA0_filesel(0x2C);
        func_80105FA0_filesel(0x2B);
    } else {
        func_80105F84_filesel(0x29);
        func_80105F84_filesel(0x2F);
        if (D_801142DC_filesel[file].summary[0].total == 20) {
            func_80105F84_filesel(0x2D);
            func_80105F84_filesel(0x2E);
            func_80105F84_filesel(0x2B);
            func_80105F84_filesel(0x2A);
            if (D_801142DC_filesel[file].summary[0].turn / 10 != 0) {
                func_80105F84_filesel(0x2C);
            }
        }
    }
}

void func_8010E1B4_filesel(void) {
    func_80105FA0_filesel(31);
    func_80105FA0_filesel(40);
    func_80105FA0_filesel(32);
    func_80105FA0_filesel(33);
    func_80105FA0_filesel(34);
    func_80105FA0_filesel(39);
    func_80105FA0_filesel(38);
    func_80105FA0_filesel(37);
    func_80105FA0_filesel(36);
    func_80105FA0_filesel(35);
    func_80105FA0_filesel(41);
    func_80105FA0_filesel(42);
    func_80105FA0_filesel(47);
    func_80105FA0_filesel(46);
    func_80105FA0_filesel(45);
    func_80105FA0_filesel(44);
    func_80105FA0_filesel(43);
}

#define FS_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define FS_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define FS_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

void func_8010E250_filesel(Vec *center, Vec *rot, f32 zoom, Vec *pos, Vec *at, Vec *up) {
    f32 rx;
    f32 ry;
    f32 rz;
    f32 ux;
    f32 uy;
    f32 uz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;

    rx = rot->x;
    ry = rot->y;
    rz = rot->z;
    pos->x = sindf(ry) * cosdf(rx) * zoom + center->x;
    pos->y = -sindf(rx) * zoom + center->y;
    pos->z = cosdf(ry) * cosdf(rx) * zoom + center->z;
    at->x = center->x;
    at->y = center->y;
    at->z = center->z;
    ux = sindf(ry) * sindf(rx);
    uy = cosdf(rx);
    uz = cosdf(ry) * sindf(rx);
    dx = at->x - pos->x;
    dy = at->y - pos->y;
    dz = at->z - pos->z;
    len = dx * dx + dy * dy;
    len = HuSqrtf(len + dz * dz);
    dx /= len;
    dy /= len;
    dz /= len;
    up->x = FS_ROT_X(dx, dy, dz, rz, ux, uy, uz);
    up->y = FS_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
    up->z = FS_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
}

extern s32 D_80114500_filesel;
extern Vec D_801144D4_filesel;
extern Vec D_801144E0_filesel;
extern Vec D_801144EC_filesel;
extern f32 D_801144F8_filesel;
extern f32 D_801144FC_filesel;
extern f32 D_801128A0_filesel;

void func_8010E740_filesel(s32 mode) {
    D_80114500_filesel = mode;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 200.0f;
    Center.z = 0.0f;
    CZoom = 3000.0f;
    D_801144F8_filesel = 80.0f;
    D_801144FC_filesel = 8000.0f;
    D_801128A0_filesel = 20.0f;
    HuVecCopyXYZ(&D_801144D4_filesel, 10.0f, CRot.x, CRot.x);
    HuVecCopyXYZ(&D_801144E0_filesel, 0.0f, 0.0f, 0.0f);
    HuVecCopyXYZ(&D_801144EC_filesel, 0.0f, 1.0f, 0.0f);
    Hu3DCamSetPerspective(0, D_801128A0_filesel, D_801144F8_filesel, D_801144FC_filesel);
    Hu3DCamSetPositionOrientation(0, &D_801144D4_filesel, &D_801144E0_filesel, &D_801144EC_filesel);
    Hu3DCamUpdateMtx(0);
}

#define FC_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define FC_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define FC_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

extern s32 D_80114500_filesel;
extern Vec D_80112EA0_filesel;
extern Vec D_80112EAC_filesel;
extern Vec D_80112EB8_filesel;
extern Vec D_801144D4_filesel;
extern Vec D_801144E0_filesel;
extern Vec D_801144EC_filesel;

void func_8010E864_filesel(void) {
    f32 rx;
    f32 ry;
    f32 rz;
    f32 ux;
    f32 uy;
    f32 uz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;

    while (TRUE) {
        if (D_80114500_filesel == -1 || D_80114500_filesel == 0) {
            if (D_80114500_filesel == 0) {
                if ((u16)D_800CDA7C_main[0] & 0x2000) {
                    CZoom += D_800D20A1_main[0];
                    if (CZoom < 100.0f) {
                        CZoom = 100.0f;
                    } else if (CZoom > 8000.0f) {
                        CZoom = 8000.0f;
                    }
                } else {
                    CRot.x += D_800D20A1_main[0] * 0.1f;
                    if (CRot.x < 0.0f) {
                        CRot.x += 360.0f;
                    } else if (CRot.x >= 360.0f) {
                        CRot.x -= 360.0f;
                    }
                    CRot.y += D_800CBB6E_main[0] * 0.1f;
                    if (CRot.y < 0.0f) {
                        CRot.y += 360.0f;
                    } else if (CRot.y >= 360.0f) {
                        CRot.y -= 360.0f;
                    }
                }
            }
            rx = CRot.x;
            ry = CRot.y;
            rz = CRot.z;
            D_80112EA0_filesel.x = sindf(ry) * cosdf(rx) * CZoom + Center.x;
            D_80112EA0_filesel.y = -sindf(rx) * CZoom + Center.y;
            D_80112EA0_filesel.z = cosdf(ry) * cosdf(rx) * CZoom + Center.z;
            D_80112EAC_filesel.x = Center.x;
            D_80112EAC_filesel.y = Center.y;
            D_80112EAC_filesel.z = Center.z;
            ux = sindf(ry) * sindf(rx);
            uy = cosdf(rx);
            uz = cosdf(ry) * sindf(rx);
            dx = D_80112EAC_filesel.x - D_80112EA0_filesel.x;
            dy = D_80112EAC_filesel.y - D_80112EA0_filesel.y;
            dz = D_80112EAC_filesel.z - D_80112EA0_filesel.z;
            len = dx * dx + dy * dy;
            len = HuSqrtf(len + dz * dz);
            dx /= len;
            dy /= len;
            dz /= len;
            D_80112EB8_filesel.x = FC_ROT_X(dx, dy, dz, rz, ux, uy, uz);
            D_80112EB8_filesel.y = FC_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
            D_80112EB8_filesel.z = FC_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
        } else {
            if (D_80114500_filesel != 1) {
                D_801144D4_filesel.y += D_800D20A1_main[0];
                if (D_801144D4_filesel.z < -2000.0f) {
                    D_801144D4_filesel.z = -2000.0f;
                } else if (D_801144D4_filesel.z > 2000.0f) {
                    D_801144D4_filesel.z = 2000.0f;
                }
                D_801144D4_filesel.x += D_800CBB6E_main[0];
                if (D_801144D4_filesel.x < -2000.0f) {
                    D_801144D4_filesel.x = -2000.0f;
                } else if (D_801144D4_filesel.x > 2000.0f) {
                    D_801144D4_filesel.x = 2000.0f;
                }
            }
            HuVecCopy3F(&D_80112EA0_filesel, &D_801144D4_filesel);
            HuVecCopy3F(&D_80112EAC_filesel, &D_801144E0_filesel);
            HuVecCopy3F(&D_80112EB8_filesel, &D_801144EC_filesel);
        }
        Hu3DCamSetPositionOrientation(0, &D_80112EA0_filesel, &D_80112EAC_filesel, &D_80112EB8_filesel);
        Hu3DCamUpdateMtx(0);
        HuPrcVSleep();
    }
}

void func_8010F10C_filesel(void) {
    omDelPrcObj(D_80114504_filesel);
}

void func_8010F12C_filesel(void) {
    func_8010E740_filesel(-1);
    D_80114504_filesel = omAddPrcObj(func_8010E864_filesel, 1, 0x2000, 0);
}

void func_8010F168_filesel(void) {
    Vec pos;
    Vec2f screen;
    s16 win;
    s32 w;
    f32 y;
    f32 fx;

    func_80106B40_filesel(0, 0x2A11, 0x18, 0x14, 0xC8, 0x18, 2);
    win = func_80107810_filesel(0);
    func_8005FBF8_main(win, 0x80, 0x80, 0x80);
    func_8005C02C_main(win, 7);
    func_801078BC_filesel(0, 0x78);
    func_801076A0_filesel(0);
    func_8010F678_filesel(0);
    func_80106B40_filesel(4, 0x2A00, 0xA0, 0xAF, 0, 0, 5);
    func_801076A0_filesel(4);
    func_80105E48_filesel(0x12, 0x88);
    func_80106134_filesel(0x12, 5);
    func_80105F54_filesel(0x12);
    w = 62;
    HuVecCopyXYZ(&pos, -400.0f, 0.0f, 0.0f);
    Hu3DCam3DToScreen(0, &pos, &screen);
    fx = screen.x - w / 2;
    y = 168.0f;
    func_80106B40_filesel(1, (u32)D_801142DC_filesel[0].unk_01, fx, y, w, 0x14, 2);
    win = func_80107810_filesel(1);
    func_8005B63C_main(win, 0x80000, 0x80000);
    func_8005FBF8_main(win, 0xC0, 0xC0, 0xC0);
    func_8005C02C_main(win, 7);
    if ((D_801142DC_filesel[0].unk_01[0] | D_801142DC_filesel[0].unk_01[1]) == 0) {
        func_801076D0_filesel(1, (u32)D_80112AF0_filesel);
        func_8010F760_filesel(0, 0);
    } else {
        func_8010F760_filesel(0, 1);
    }
    func_8010F874_filesel(0);
    HuVecCopyXYZ(&pos, 0.0f, 0.0f, 0.0f);
    Hu3DCam3DToScreen(0, &pos, &screen);
    fx = screen.x - w / 2;
    func_80106B40_filesel(2, (u32)D_801142DC_filesel[1].unk_01, fx, y, w, 0x14, 2);
    win = func_80107810_filesel(2);
    func_8005B63C_main(win, 0x80000, 0x80000);
    func_8005FBF8_main(win, 0xC0, 0xC0, 0xC0);
    func_8005C02C_main(win, 7);
    if ((D_801142DC_filesel[1].unk_01[0] | D_801142DC_filesel[1].unk_01[1]) == 0) {
        func_801076D0_filesel(2, (u32)D_80112AF0_filesel);
        func_8010F760_filesel(1, 0);
    } else {
        func_8010F760_filesel(1, 1);
    }
    func_8010F874_filesel(1);
    HuVecCopyXYZ(&pos, 400.0f, 0.0f, 0.0f);
    Hu3DCam3DToScreen(0, &pos, &screen);
    fx = screen.x - w / 2;
    func_80106B40_filesel(3, (u32)D_801142DC_filesel[2].unk_01, fx, y, w, 0x14, 2);
    win = func_80107810_filesel(3);
    func_8005B63C_main(win, 0x80000, 0x80000);
    func_8005FBF8_main(win, 0x80, 0x80, 0x80);
    func_8005C02C_main(win, 7);
    if ((D_801142DC_filesel[2].unk_01[0] | D_801142DC_filesel[2].unk_01[1]) == 0) {
        func_801076D0_filesel(3, (u32)D_80112AF0_filesel);
        func_8010F760_filesel(2, 0);
    } else {
        func_8010F760_filesel(2, 1);
    }
    func_8010F874_filesel(2);
    func_8010A680_filesel(0, -400.0f, 0.0f, 0.0f);
    func_8010A680_filesel(1, -400.0f, 0.0f, 0.0f);
    func_8010A680_filesel(2, -400.0f, 0.0f, 0.0f);
}

void func_8010F5C8_filesel(void) {
    func_80106344_filesel(0);
    func_80106344_filesel(1);
    func_80106344_filesel(2);
    func_80106344_filesel(3);
    func_80106344_filesel(4);
    func_80106344_filesel(5);
    func_80107490_filesel(1);
    func_80107490_filesel(2);
    func_80107490_filesel(3);
    func_80105EC0_filesel(13);
    func_80105EC0_filesel(14);
    func_80105EC0_filesel(15);
    func_80105EC0_filesel(18);
    func_80107490_filesel(0);
    func_8010F65C_filesel();
    func_80107490_filesel(4);
}

void func_8010F65C_filesel(void) {
    func_80105EC0_filesel(0xC);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112DF8_filesel);

INCLUDE_RODATA("asm/nonmatchings/overlays/filesel/516D30", D_80112E08_filesel);

void func_8010F678_filesel(s32 kind) {
    s32 file;
    s32 x;
    s32 y;

    switch (kind) {
        case 0:
            file = 0x1F001C;
            x = 0x5B;
            y = 0x21;
            break;
        case 1:
            file = 0x1F001D;
            x = 0x5E;
            y = 0x21;
            break;
        case 2:
            file = 0x1F001E;
            x = 0x36;
            y = 0x21;
            break;
        case 3:
            file = 0x1F001F;
            x = 0x3F;
            y = 0x21;
            break;
        case 4:
            file = 0x1F0022;
            x = 0x79;
            y = 0x1E;
            break;
        default:
            file = 0;
            y = 0;
            x = 0;
            break;
    }
    func_80105E7C_filesel(0xC, file);
    func_80106044_filesel(0xC, 1.0f, 1.0f);
    func_80106094_filesel(0xC, 0x100);
    func_80105FBC_filesel(0xC, x, y);
}

extern Vec D_801128A4_filesel[];

void func_8010F760_filesel(u32 idx, s32 on) {
    Vec pos;
    Vec2f screen;
    s32 file;
    s32 x;

    file = on ? 0x1F0020 : 0x1F0021;
    pos.x = D_801128A4_filesel[idx].x;
    pos.y = D_801128A4_filesel[idx].y;
    pos.z = D_801128A4_filesel[idx].z;
    Hu3DCam3DToScreen(0, &pos, &screen);
    x = screen.x;
    func_80105E48_filesel(idx + 0xD, file);
    func_80106044_filesel(idx + 0xD, 1.0f, 1.0f);
    func_80106094_filesel(idx + 0xD, 0x100);
    func_80105FBC_filesel(idx + 0xD, x, 0xB1);
}

void func_8010F844_filesel(s32 arg0) {
    func_80105F84_filesel(arg0 + 0xD);
    func_80107670_filesel(arg0 + 1);
}

void func_8010F874_filesel(s32 arg0) {
    func_80105FA0_filesel(arg0 + 0xD);
    func_801076A0_filesel(arg0 + 1);
}

extern Vec D_801128C8_filesel[][2];

void func_8010F8A4_filesel(omObjData *obj) {
    Vec pos;
    Vec rot;
    Vec *from;
    Vec *to;
    f32 max;
    f32 cur;
    f32 t;
    f32 s;
    f32 scale;
    f32 spin;
    f32 hi;
    u32 idx;
    u32 tmp;
    s32 idx2;

    tmp = obj->work[0];
    max = obj->work[1];
    cur = obj->work[2];
    idx = tmp;
    from = &D_801128C8_filesel[idx][0];
    to = &D_801128C8_filesel[idx][1];
    t = cur / max;
    if (t > 1.0f) {
        t = 1.0f;
    }
    s = t * 0.9f + 0.1f;
    hi = 0.8f;
    scale = s * hi;
    func_80106550_filesel(idx, scale, scale, scale);
    idx2 = idx + 3;
    func_80106550_filesel(idx2, scale, scale, scale);
    pos.x = (to->x - from->x) * s + from->x;
    pos.y = (to->y - from->y) * s + from->y;
    pos.z = (to->z - from->z) * s + from->z;
    func_801064DC_filesel(idx, pos.x, pos.y, pos.z);
    func_801064DC_filesel(idx2, pos.x, pos.y, pos.z);
    rot.x = rot.y = rot.z = 0.0f;
    spin = t * 3.0f;
    rot.y = (spin - (s32)spin) * 360.0f;
    func_80106474_filesel(idx, rot.x, rot.y, rot.z);
    func_80106474_filesel(idx2, rot.x, rot.y, rot.z);
    if (max <= cur) {
        func_801064DC_filesel(idx, to->x, to->y, to->z);
        func_801064DC_filesel(idx2, to->x, to->y, to->z);
        func_80106550_filesel(idx, hi, hi, hi);
        func_80106550_filesel(idx2, hi, hi, hi);
        omDelObj(obj);
        return;
    }
    cur += 1.0f;
    obj->work[2] = cur;
}

omObjData *func_8010FBE0_filesel(s32 index, s32 arg1) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_8010F8A4_filesel);

    obj->work[0] = index;
    obj->work[1] = arg1;
    obj->work[2] = 0;
    func_801066DC_filesel(index);
    func_801066DC_filesel(index + 3);
    return obj;
}

extern Vec D_80112910_filesel[][2];
void func_8010FC58_filesel(omObjData *obj) {
    Vec pos;
    Vec rot;
    Vec *from;
    Vec *to;
    f32 max;
    f32 cur;
    f32 t;
    f32 s;
    f32 scale;
    f32 spin;
    u32 idx;
    u32 tmp;
    s32 idx2;

    tmp = obj->work[0];
    idx = tmp;
    from = &D_80112910_filesel[idx][0];
    to = &D_80112910_filesel[idx][1];
    max = obj->work[1];
    cur = obj->work[2];
    t = cur / max;
    t = 1.0f - t;
    if (t < 0.0f) {
        t = 0.0f;
    }
    s = t * 0.9f + 0.1f;
    scale = s * 0.8f;
    func_80106550_filesel(idx, scale, scale, scale);
    idx2 = idx + 3;
    func_80106550_filesel(idx2, scale, scale, scale);
    s = t * 0.9f + 0.1f;
    pos.x = (to->x - from->x) * s + from->x;
    pos.y = (to->y - from->y) * s + from->y;
    pos.z = (to->z - from->z) * s + from->z;
    func_801064DC_filesel(idx, pos.x, pos.y, pos.z);
    func_801064DC_filesel(idx2, pos.x, pos.y, pos.z);
    rot.x = rot.y = rot.z = 0.0f;
    spin = t * 3.0f;
    rot.y = (spin - (s32)spin) * 360.0f;
    func_80106474_filesel(idx, rot.x, rot.y, rot.z);
    if (cur == max) {
        omDelObj(obj);
        func_8010669C_filesel(idx);
        func_8010669C_filesel(idx2);
        return;
    }
    cur += 1.0f;
    obj->work[2] = cur;
}

void func_8010FF48_filesel(s32 arg0, s32 arg1) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_8010FC58_filesel);

    obj->work[0] = arg0;
    obj->work[1] = arg1;
    obj->work[2] = 0;
}

extern Vec D_80112958_filesel[];

void func_8010FFA0_filesel(omObjData *obj) {
    Vec from;
    Vec to;
    Vec pos;
    Vec rot;
    f32 max;
    f32 cur;
    f32 t;
    f32 scale;
    f32 d;
    f32 k;
    f32 spin;
    f32 lo;
    f32 hi;
    u32 idx;
    s32 idx2;

    lo = 0.48f;
    idx = obj->work[0];
    max = D_80114508_filesel[idx].unk_08;
    cur = D_80114508_filesel[idx].unk_04;
    HuVecCopy3F(&from, &D_80112958_filesel[idx]);
    HuVecCopyXYZ(&to, -400.0f, 340.0f, 0.0f);
    t = cur / max;
    if (t > 1.0f) {
        t = 1.0f;
    }
    hi = 0.8f;
    scale = lo + (hi - lo) * (1.0f - t);
    func_80106550_filesel(idx, scale, scale, scale);
    idx2 = idx + 3;
    func_80106550_filesel(idx2, scale, scale, scale);
    d = t - hi;
    k = d * -1.6666666f * d + 1.0666666242811431;
    pos.x = (to.x - from.x) * t + from.x;
    pos.y = (to.y - from.y) * k + from.y;
    pos.z = (to.z - from.z) * t + from.z;
    func_801064DC_filesel(idx, pos.x, pos.y, pos.z);
    func_801064DC_filesel(idx2, pos.x, pos.y, pos.z);
    rot.x = rot.y = rot.z = 0.0f;
    spin = t * 3.0f;
    rot.y = (spin - (s32)spin) * 360.0f;
    func_80106474_filesel(idx, rot.x, rot.y, rot.z);
    func_80106474_filesel(idx2, rot.x, rot.y, rot.z);
    if (max <= cur) {
        func_801064DC_filesel(idx, to.x, to.y, to.z);
        func_801064DC_filesel(idx2, to.x, to.y, to.z);
        func_80106550_filesel(idx, lo, lo, lo);
        func_80106550_filesel(idx2, lo, lo, lo);
        func_80106474_filesel(idx, 0.0f, 0.0f, 0.0f);
        func_80106474_filesel(idx2, 0.0f, 0.0f, 0.0f);
        omDelObj(obj);
        return;
    }
    cur += 1.0f;
    D_80114508_filesel[idx].unk_04 = cur;
}

void func_801102F0_filesel(s32 index) {
    omDelObj(D_80114508_filesel[index].obj);
}

void func_80110320_filesel(s32 index, s32 arg1) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_8010FFA0_filesel);

    obj->work[0] = index;
    D_80114508_filesel[index].obj = obj;
    D_80114508_filesel[index].unk_08 = arg1;
    D_80114508_filesel[index].unk_04 = 0;
}

extern Vec D_8011297C_filesel[];

void func_801103A0_filesel(omObjData *obj) {
    Vec from;
    Vec to;
    Vec pos;
    Vec rot;
    f32 max;
    f32 cur;
    f32 t;
    f32 scale;
    f32 d;
    f32 k;
    f32 spin;
    f32 lo;
    f32 hi;
    u32 idx;
    s32 idx2;

    lo = 0.48f;
    idx = obj->work[0];
    max = D_80114508_filesel[idx].unk_08;
    cur = D_80114508_filesel[idx].unk_04;
    HuVecCopy3F(&from, &D_8011297C_filesel[idx]);
    HuVecCopyXYZ(&to, -400.0f, 340.0f, 0.0f);
    t = 1.0f - cur / max;
    if (t < 0.0f) {
        t = 0.0f;
    }
    hi = 0.8f;
    scale = lo + (hi - lo) * (1.0f - t);
    func_80106550_filesel(idx, scale, scale, scale);
    idx2 = idx + 3;
    func_80106550_filesel(idx2, scale, scale, scale);
    d = t - hi;
    k = d * -1.6666666f * d + 1.0666666242811431;
    pos.x = (to.x - from.x) * t + from.x;
    pos.y = (to.y - from.y) * k + from.y;
    pos.z = (to.z - from.z) * t + from.z;
    func_801064DC_filesel(idx, pos.x, pos.y, pos.z);
    func_801064DC_filesel(idx2, pos.x, pos.y, pos.z);
    rot.x = rot.y = rot.z = 0.0f;
    spin = t * 3.0f;
    rot.y = (spin - (s32)spin) * 360.0f;
    func_80106474_filesel(idx, rot.x, rot.y, rot.z);
    func_80106474_filesel(idx2, rot.x, rot.y, rot.z);
    if (max <= cur) {
        func_801064DC_filesel(idx, from.x, from.y, from.z);
        func_801064DC_filesel(idx2, from.x, from.y, from.z);
        func_80106550_filesel(idx, hi, hi, hi);
        func_80106550_filesel(idx2, hi, hi, hi);
        func_80106474_filesel(idx, 0.0f, 0.0f, 0.0f);
        func_80106474_filesel(idx2, 0.0f, 0.0f, 0.0f);
        omDelObj(obj);
        return;
    }
    cur += 1.0f;
    D_80114508_filesel[idx].unk_04 = cur;
}

void func_801106FC_filesel(s32 index) {
    omDelObj(D_80114508_filesel[index].obj);
}

void func_8011072C_filesel(s32 index, s32 arg1) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_801103A0_filesel);

    obj->work[0] = index;
    D_80114508_filesel[index].obj = obj;
    D_80114508_filesel[index].unk_04 = 0;
    D_80114508_filesel[index].unk_08 = arg1;
}

void func_801107AC_filesel(omObjData *obj) {
    Vec from;
    Vec to;
    Vec pos;
    Vec rot;
    f32 max;
    f32 cur;
    f32 t;
    f32 scale;
    f32 k;
    f32 spin;
    u32 idx;
    s32 idx2;

    idx = obj->work[0];
    max = D_80114508_filesel[idx].unk_08;
    cur = D_80114508_filesel[idx].unk_04;
    HuVecCopy3F(&from, &D_80114508_filesel[idx].from);
    HuVecCopy3F(&to, &D_80114508_filesel[idx].to);
    t = cur / max;
    if (t > 1.0f) {
        t = 1.0f;
    }
    if (to.y - from.y < 0.0f) {
        scale = t * (0.8f - 0.48) + 0.48;
        func_80106550_filesel(idx, scale, scale, scale);
        func_80106550_filesel(idx + 3, scale, scale, scale);
    }
    if (to.y - from.y < 0.0f) {
        k = -((0.2f - t) * -1.6666666f * (0.2f - t) + 1.0666666f) + 1.0f;
    } else {
        k = (t - 0.8f) * -1.6666666f * (t - 0.8f) + 1.0666666f;
    }
    pos.x = (to.x - from.x) * t + from.x;
    pos.y = (to.y - from.y) * k + from.y;
    pos.z = (to.z - from.z) * t + from.z;
    func_801064DC_filesel(idx, pos.x, pos.y, pos.z);
    idx2 = idx + 3;
    func_801064DC_filesel(idx2, pos.x, pos.y, pos.z);
    rot.x = rot.y = rot.z = 0.0f;
    spin = t * 3.0f;
    rot.y = (spin - (s32)spin) * 360.0f;
    func_80106474_filesel(idx, rot.x, rot.y, rot.z);
    func_80106474_filesel(idx2, rot.x, rot.y, rot.z);
    if (max <= cur) {
        func_801064DC_filesel(idx, to.x, to.y, to.z);
        func_801064DC_filesel(idx2, to.x, to.y, to.z);
        func_80106474_filesel(idx, 0.0f, 0.0f, 0.0f);
        func_80106474_filesel(idx2, 0.0f, 0.0f, 0.0f);
        omDelObj(obj);
        return;
    }
    cur += 1.0f;
    D_80114508_filesel[idx].unk_04 = cur;
}

void func_80110B4C_filesel(s32 index) {
    omDelObj(D_80114508_filesel[index].obj);
}

omObjData *func_80110B7C_filesel(s32 index, f32 x, f32 y, f32 z, s32 dur) {
    f32 px;
    f32 py;
    f32 pz;
    omObjData *obj = omAddObj(6, 0, 0, -1, func_801107AC_filesel);

    obj->work[0] = index;
    D_80114508_filesel[index].obj = obj;
    D_80114508_filesel[index].unk_08 = dur;
    D_80114508_filesel[index].unk_04 = 0;
    func_801065B8_filesel(index, &px, &py, &pz);
    HuVecCopyXYZ(&D_80114508_filesel[index].from, px, py, pz);
    HuVecCopyXYZ(&D_80114508_filesel[index].to, x, y, z);
    return obj;
}

void func_80110C84_filesel(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        D_80114598_filesel[i].obj = NULL;
    }
}

void func_80110CC0_filesel(s32 index) {
    omDelObj(D_80114598_filesel[index].obj);
    D_80114598_filesel[index].obj = NULL;
}

typedef struct FileselPath {
    /* 0x00 */ Vec from;
    /* 0x0C */ Vec to;
    /* 0x18 */ char unk18[0x44];
} FileselPath; // sizeof 0x5C
extern FileselPath D_8011459C_filesel[];

void func_80110D0C_filesel(omObjData *obj) {
    Vec from;
    Vec to;
    Vec pos;
    f32 rate;
    f32 t;
    s32 idx;

    idx = obj->work[0];
    obj = (omObjData *)idx;
    rate = (f32)D_801145E8_filesel[idx].unk00 / (f32)D_801145E8_filesel[idx].unk08;
    t = (rate > 1.0f) ? 1.0f : rate;
    HuVecCopy3F(&from, &D_8011459C_filesel[idx].from);
    HuVecCopy3F(&to, &D_8011459C_filesel[idx].to);
    HuVecCopyXYZ(&pos, (to.x - from.x) * t + from.x, (to.y - from.y) * t + from.y, (to.z - from.z) * t + from.z);
    func_801064DC_filesel((s32)obj, pos.x, pos.y, pos.z);
    if (t > 1.0f) {
        func_80110CC0_filesel(idx);
    }
}

void func_80110E70_filesel(s32 index, omObjFunc func) {
    omObjData *obj;

    if (D_80114598_filesel[index].obj != NULL) {
        omDelObj(D_80114598_filesel[index].obj);
    }
    obj = omAddObj(6, 0, 0, -1, func);
    obj->work[0] = index;
    D_80114598_filesel[index].obj = obj;
}

void func_80110F04_filesel(s32 index, f32 x, f32 y, f32 z) {
    Vec from;
    Vec to;

    func_80110E70_filesel(index, func_80110D0C_filesel);
    func_8010642C_filesel(index);
    func_801065B8_filesel(index, &from.x, &from.y, &from.z);
    HuVecCopy3F(&from, &D_8011459C_filesel[index].from);
    HuVecCopyXYZ(&to, x, y, z);
}

void func_80110FB0_filesel(u32 index) {
    func_80110CC0_filesel(index);
    func_80106550_filesel(index, 0.8f, 0.8f, 0.8f);
    func_80106550_filesel(index + 3, 0.8f, 0.8f, 0.8f);
}

void func_80111004_filesel(omObjData *obj) {
    f32 s;
    s32 idx;
    s32 ang;

    idx = obj->work[0];
    ang = D_801145E8_filesel[idx].unk00;
    ang += 27;
    if (ang > 360) {
        ang -= 360;
    }
    D_801145E8_filesel[idx].unk00 = ang;
    s = sindf(ang) * 0.1f;
    func_80106550_filesel(idx, s + 0.8f, 0.8f - s, s + 0.8f);
    func_80106550_filesel(idx + 3, s + 0.8f, 0.8f - s, s + 0.8f);
}

void func_801110F0_filesel(u32 index) {
    func_80110E70_filesel(index, func_80111004_filesel);
    D_801145E8_filesel[index].unk00 = 0;
    func_8010642C_filesel(index);
}

void func_80111144_filesel(omObjData *obj) {
    f32 fade;
    f32 sx;
    f32 sy;
    f32 tmp;
    u32 idx;
    s32 cnt;
    s32 ang;
    s32 dur;

    idx = obj->work[0];
    obj = (omObjData *)idx;
    ang = D_801145E8_filesel[idx].unk04;
    cnt = D_801145E8_filesel[idx].unk00;
    dur = D_801145E8_filesel[idx].unk08;
    tmp = 1.0f - cnt * 0.022222223f;
    fade = (tmp < 0.0f) ? 0.0f : tmp;
    ang += 27;
    if (ang > 360.0f) {
        ang -= 360.0f;
    }
    sx = 0.0f;
    sy = 0.0f;
    if (cnt >= dur) {
        func_80110FB0_filesel((u32)obj);
    } else {
        sx = sindf(ang) * 0.3f * fade;
        sy = 1.0f / (sx + 1.0f) - 1.0f;
    }
    D_801145E8_filesel[idx].unk04 = ang;
    D_801145E8_filesel[idx].unk00 = cnt + 1;
    func_80106550_filesel(idx, sx + 0.8f, sy + 0.8f, sx + 0.8f);
    func_80106550_filesel(idx + 3, sx + 0.8f, sy + 0.8f, sx + 0.8f);
}

void func_8011132C_filesel(u32 index) {
    func_80110E70_filesel(index, func_80111144_filesel);
    D_801145E8_filesel[index].unk08 = 45;
    D_801145E8_filesel[index].unk00 = 0;
    D_801145E8_filesel[index].unk04 = 0;
    func_8010642C_filesel(index);
}

void func_8011139C_filesel(s32 index) {
    omDelObj(D_80114598_filesel[index].obj);
    D_80114598_filesel[index].obj = NULL;
}

void func_801113E8_filesel(omObjData *obj) {
    Vec from;
    Vec to;
    Vec pos;
    f32 scale;
    f32 rate;
    f32 t;
    f32 h;
    s32 idx;
    s32 cnt;

    idx = obj->work[0];
    cnt = D_801145E8_filesel[idx].unk00;
    rate = (f32)cnt / (f32)D_801145E8_filesel[idx].unk08;
    t = rate;
    if (rate > 1.0f) {
        t = 1.0f;
    }
    h = (((t - 0.2f) * -1.6666666f * (t - 0.2f)) + 1.0666666f) - (-t + 1.0f);
    HuVecCopy3F(&from, &((FileselPath *)D_80114598_filesel[0].unk_04)[idx].from);
    HuVecCopy3F(&to, &((FileselPath *)D_80114598_filesel[0].unk_04)[idx].to);
    HuVecCopyXYZ(&pos, (to.x - from.x) * t + from.x,
                 (to.y - from.y) * t + h * 400.0f + from.y,
                 (to.z - from.z) * t + from.z);
    func_801064DC_filesel(idx, pos.x, pos.y, pos.z);
    func_801064DC_filesel(idx + 3, pos.x, pos.y, pos.z);
    scale = (t * 0.7f + 0.3f) * 0.8f;
    func_80106550_filesel(idx, scale, scale, scale);
    func_80106550_filesel(idx + 3, scale, scale, scale);
    cnt++;
    D_801145E8_filesel[idx].unk00 = cnt;
    if (rate > 1.0f) {
        func_8011139C_filesel(idx);
    }
}

void func_80111660_filesel(s32 from, s32 to, s32 dur) {
    Vec pts[3] = {
        { -400.0f, 0.0f, 0.0f },
        { 0.0f, 0.0f, 0.0f },
        { 400.0f, 0.0f, 0.0f },
    };

    func_80110E70_filesel(to, func_801113E8_filesel);
    func_8010642C_filesel(to);
    HuVecCopy3F(&D_8011459C_filesel[to].from, &pts[from]);
    D_8011459C_filesel[to].from.y += 100.0f;
    HuVecCopy3F(&D_8011459C_filesel[to].to, &pts[to]);
    D_801145E8_filesel[to].unk00 = 0;
    D_801145E8_filesel[to].unk08 = dur;
}

typedef struct FileselCamAnim {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ s32 cnt;
    /* 0x20 */ s32 dur;
} FileselCamAnim;
extern FileselCamAnim D_801146B0_filesel;

void func_80111790_filesel(omObjData *obj) {
    Vec center;
    Vec rot;
    Vec pos;
    Vec at;
    Vec up;
    f32 dur;
    f32 cnt;
    f32 t;
    f32 zoom;

    dur = D_801146B0_filesel.dur;
    cnt = D_801146B0_filesel.cnt;
    HuVecCopy3F(&center, &D_801146B0_filesel.center);
    HuVecCopy3F(&rot, &D_801146B0_filesel.rot);
    t = cnt / dur;
    if (t > 1.0f) {
        t = 1.0f;
    }
    rot.x = t * -88.0f;
    zoom = ((1.0f - t) * 0.75f + 0.25f) * 3000.0f;
    HuVecCopy3F(&D_801146B0_filesel.center, &center);
    HuVecCopy3F(&D_801146B0_filesel.rot, &rot);
    D_801146B0_filesel.zoom = zoom;
    func_8010E250_filesel(&center, &rot, zoom, &pos, &at, &up);
    Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
    Hu3DCamUpdateMtx(0);
    if (cnt == dur) {
        omDelObj(obj);
        return;
    }
    cnt += 1.0f;
    D_801146B0_filesel.cnt = cnt;
}

omObjData *func_80111944_filesel(u32 dur) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_80111790_filesel);

    obj->work[0] = 0;
    obj->work[1] = dur;
    obj->work[2] = 0;
    HuVecCopyXYZ(&D_801146B0_filesel.center, 0.0f, 200.0f, 0.0f);
    HuVecCopyXYZ(&D_801146B0_filesel.rot, 0.0f, 0.0f, 0.0f);
    D_801146B0_filesel.zoom = 3000.0f;
    D_801146B0_filesel.dur = dur;
    D_801146B0_filesel.cnt = 0;
    return obj;
}

void func_801119F4_filesel(void) {
    D_801129A0_filesel = 0;
    D_801146D4_filesel = 0;
}

s32 func_80111A08_filesel(s32 pad) {
    int sx = D_800CBB6E_main[pad];
    int sy = D_800D20A1_main[pad];
    s32 ax;
    s32 ay;
    s32 dir;

    if ((sx != 0) | (sy != 0)) {
        ax = (sx < 0) ? -sx : sx;
        ay = (sy < 0) ? -sy : sy;
        dir = (ay < ax)
                  ? ((ay * 2 < ax) ? ((sx < 0) ? 0x200 : 0x100)
                                   : ((sy > 0) ? ((sx < 0) ? 0xA00 : 0x900) : ((sx < 0) ? 0x600 : 0x500)))
                  : ((ax * 2 < ay) ? ((sy < 0) ? 0x400 : 0x800)
                                   : ((sy > 0) ? ((sx < 0) ? 0xA00 : 0x900) : ((sx < 0) ? 0x600 : 0x500)));
        if (D_801129A0_filesel != dir || ++D_801146D4_filesel >= 9) {
            D_801129A0_filesel = dir;
            D_801146D4_filesel = 0;
            return dir;
        }
    }
    return 0;
}

s32 func_80111B14_filesel(s32 pad) {
    int sx = D_800CBB6E_main[pad];
    int sy = D_800D20A1_main[pad];
    s32 ax;
    s32 ay;
    s32 dir;

    if (D_801129A0_filesel != 0) {
        if ((sx == 0) & (sy == 0)) {
            D_801129A0_filesel = 0;
        }
        return 0;
    }
    if ((sx != 0) | (sy != 0)) {
        ax = (sx < 0) ? -sx : sx;
        ay = (sy < 0) ? -sy : sy;
        D_801129A0_filesel = (ay < ax)
                                 ? ((ay * 2 < ax) ? ((sx < 0) ? 0x200 : 0x100)
                                                  : ((sy > 0) ? ((sx < 0) ? 0xA00 : 0x900) : ((sx < 0) ? 0x600 : 0x500)))
                                 : ((ax * 2 < ay) ? ((sy < 0) ? 0x400 : 0x800)
                                                  : ((sy > 0) ? ((sx < 0) ? 0xA00 : 0x900) : ((sx < 0) ? 0x600 : 0x500)));
    }
    return D_801129A0_filesel;
}

void func_801122B0_filesel(s32);
extern s8 D_800D09A9_main;

void func_80111C30_filesel(void) {
    u32 i;

    *(s32 *)D_801142DC_filesel[2].unk_80 = 0;
    for (i = 0; (s32)i < 3; i++) {
        SLCurBoxNoSet(i);
        func_80050800_main();
        if (GwCommon.unk_00 == 0x91 && (u8)D_800D09A9_main == i) {
            *(s32 *)D_801142DC_filesel[2].unk_80 = i;
        }
        func_801122B0_filesel(i);
        func_80112184_filesel(i);
    }
}

void func_80111CBC_filesel(s32 arg0) {
    u8 a;
    u8 b;
    s8 n;

    D_801142DC_filesel[arg0].story.chapter = 0;
    D_801142DC_filesel[arg0].story.unk_04 = 0;
    D_801142DC_filesel[arg0].story.unk_08 = 0;
    D_801142DC_filesel[arg0].story.length = 0;
    D_801142DC_filesel[arg0].story.turn = 99;
    D_801142DC_filesel[arg0].story.total = 99;
    D_801142DC_filesel[arg0].story.unk_18 = 0;
    D_801142DC_filesel[arg0].story.unk_1C = 0;
    if (_CheckFlag(0x18) != 0) {
        func_80112758_filesel();
        D_801142DC_filesel[arg0].story.chapter = GwStory.unk1;
        D_801142DC_filesel[arg0].story.unk_1C = GwStory.unk0;
        func_801126C0_filesel(GwStory.unk0, &a, &b);
        D_801142DC_filesel[arg0].story.unk_04 = b;
        D_801142DC_filesel[arg0].story.unk_08 = a;
        D_801142DC_filesel[arg0].story.length = (GwSystem.current_turn < 4) ? GwSystem.current_game_length : 3;
        D_801142DC_filesel[arg0].story.turn = ((n = GwSystem.current_turn) < 100) ? n : 99;
        D_801142DC_filesel[arg0].story.total = ((n = GwSystem.total_turns) < 100) ? n : 99;
        D_801142DC_filesel[arg0].story.unk_18 = GwStory.unk2;
    }
}

void func_8005086C_main(void);

void func_80111E78_filesel(s32 arg0) {
    s8 n;

    D_801142DC_filesel[arg0].summary[1].mode = 0;
    D_801142DC_filesel[arg0].summary[1].board = 0;
    D_801142DC_filesel[arg0].summary[1].length = 0;
    D_801142DC_filesel[arg0].summary[1].turn = 0;
    D_801142DC_filesel[arg0].summary[1].total = 99;
    if (_CheckFlag(0x16) != 0) {
        func_8005086C_main();
        D_801142DC_filesel[arg0].summary[1].unk_00[0] = 0;
        D_801142DC_filesel[arg0].summary[1].unk_00[1] = 1;
        D_801142DC_filesel[arg0].summary[1].unk_00[2] = 2;
        D_801142DC_filesel[arg0].summary[1].unk_00[3] = 3;
        D_801142DC_filesel[arg0].summary[1].mode = (GwSystem.playMode ^ 1) & 1;
        D_801142DC_filesel[arg0].summary[1].board = GwSystem.current_board_index;
        D_801142DC_filesel[arg0].summary[1].length = (GwSystem.current_turn < 4) ? GwSystem.current_game_length : 3;
        D_801142DC_filesel[arg0].summary[1].turn = ((n = GwSystem.current_turn) < 100) ? n : 99;
        D_801142DC_filesel[arg0].summary[1].total = ((n = GwSystem.total_turns) < 100) ? n : 99;
    }
}

void func_80111FFC_filesel(s32 arg0) {
    s8 n;

    D_801142DC_filesel[arg0].summary[0].mode = 0;
    D_801142DC_filesel[arg0].summary[0].board = 0;
    D_801142DC_filesel[arg0].summary[0].length = 0;
    D_801142DC_filesel[arg0].summary[0].turn = 0;
    D_801142DC_filesel[arg0].summary[0].total = 99;
    if (_CheckFlag(0x17) != 0) {
        func_80050974_main();
        D_801142DC_filesel[arg0].summary[0].unk_00[0] = 0;
        D_801142DC_filesel[arg0].summary[0].unk_00[1] = 1;
        D_801142DC_filesel[arg0].summary[0].unk_00[2] = 2;
        D_801142DC_filesel[arg0].summary[0].unk_00[3] = 3;
        D_801142DC_filesel[arg0].summary[0].mode = (((u8)GwSystem.playMode >> 1) ^ 1) & 1;
        D_801142DC_filesel[arg0].summary[0].board = GwSystem.current_board_index;
        D_801142DC_filesel[arg0].summary[0].length = (GwSystem.current_turn < 4) ? GwSystem.current_game_length : 3;
        D_801142DC_filesel[arg0].summary[0].turn = ((n = GwSystem.current_turn) < 100) ? n : 99;
        D_801142DC_filesel[arg0].summary[0].total = ((n = GwSystem.total_turns) < 100) ? n : 99;
    }
}

void func_80112184_filesel(u32 file) {
    s32 i;

    D_801142DC_filesel[file].unk_00 = GwCommon.unk_00;
    if (D_801142DC_filesel[file].unk_00 == 0x91) {
        for (i = 0; i < 10; i += 2) {
            D_801142DC_filesel[file].unk_01[i] = (&GwCommon.flag[9])[i];
            D_801142DC_filesel[file].unk_01[i + 1] = (&GwCommon.flag[10])[i];
        }
        if ((D_801142DC_filesel[file].unk_01[0] | D_801142DC_filesel[file].unk_01[1]) == 0) {
            D_801142DC_filesel[file].unk_00 = 0;
        }
    } else {
        D_801142DC_filesel[file].unk_01[1] = 0;
        D_801142DC_filesel[file].unk_01[0] = 0;
    }
    func_80111CBC_filesel(file);
    func_80111E78_filesel(file);
    func_80111FFC_filesel(file);
}

extern u8 D_800D20EC_main;
extern UnkFileSelect D_801142D8_filesel[];
void func_801122B0_filesel(s32 file) {
    s32 i;
    s32 mask;

    for (i = 0; i < 0x10; i++) {
        D_801142DC_filesel[file].unk_01[i] = 0;
    }
    switch (file) {
        case 0:
            mask = 1;
            break;
        case 1:
            mask = 2;
            break;
        case 2:
            mask = 4;
            break;
        default:
            mask = 7;
            break;
    }
    if ((*(s32 *)&D_801142D8_filesel[file] = (D_800D20EC_main & mask) != 0)) {
        for (i = 0; i < 10; i++) {
            D_801142DC_filesel[file].unk_01[i] = 0;
        }
    } else {
        for (i = 0; i < 10; i += 2) {
            if ((u16)((&GwCommon.flag[9])[i] << 8 | (&GwCommon.flag[10])[i]) == 0) {
                break;
            }
            D_801142DC_filesel[file].unk_01[i] = (&GwCommon.flag[9])[i];
            D_801142DC_filesel[file].unk_01[i + 1] = (&GwCommon.flag[10])[i];
        }
        D_801142DC_filesel[file].unk_01[i] = D_801142DC_filesel[file].unk_01[i + 1] = 0;
    }
    if ((u16)(D_801142DC_filesel[file].unk_01[0] << 8 | D_801142DC_filesel[file].unk_01[1]) == 0) {
        bzero(D_801142DC_filesel[file].unk_01, 0x20);
    }
}

s32 func_80112494_filesel(s32 arg0, u8 *arg1) {
    s32 i;

    for (i = 0; i < 10; i++) {
        D_801142DC_filesel[arg0].unk_01[i] = arg1[i];
    }

    // terminate string
    D_801142DC_filesel[arg0].unk_01[i] = '\0';
    D_801142DC_filesel[arg0].unk_01[i + 1] = '\0';
    return i;
}

s32 func_80112508_filesel(s32 file, u8 *out) {
    s32 i;

    for (i = 0; i < 10; i += 2) {
        if ((u16)(D_801142DC_filesel[file].unk_01[i] << 8 | D_801142DC_filesel[file].unk_01[i + 1]) == 0) {
            break;
        }
        out[i] = D_801142DC_filesel[file].unk_01[i];
        out[i + 1] = D_801142DC_filesel[file].unk_01[i + 1];
    }
    out[i] = 0;
    out[i + 1] = 0;
    return i;
}

extern s8 D_800D09A9_main;

void func_80112584_filesel(u32 file) {
    SLCurBoxNoSet(file);
    func_80050800_main();
    bcopy(D_801142DC_filesel[file].unk_01, &GwCommon.flag[9], 10);
    D_800D09A9_main = file;
    func_80050064_main(1);
}

s32 func_801125E8_filesel(u8 *name) {
    s32 i;
    s32 count;
    u8 *c;

    for (i = 0, count = 0; i < 10; i += 2, count++) {
        s32 high;

        c = name + i;
        high = c[0] << 8;
        if ((c[1] | high) == 0) {
            break;
        }
    }
    c = name + i;
    c[1] = 0;
    c[0] = 0;
    return count;
}

void func_80112630_filesel(omObjData *obj) {
    s32 *counter;
    s32 next;

    if (D_801146D8_filesel == 0) {
        RepeatVibrator(0, 5, 0, 5);
    }
    counter = &D_801146D8_filesel;
    if (*counter < 11) {
        next = *counter + 1;
    } else {
        next = 0;
    }
    *counter = next;
}

void func_80112684_filesel(void) {
    D_801146D8_filesel = 0;
    omAddObj(6, 0, 0, -1, func_80112630_filesel);
}

void func_801126C0_filesel(s32 index, u8 *outA, u8 *outB) {
    *outA = D_801129A4_filesel[0].a;
    *outB = D_801129A4_filesel[0].b;
    if (_CheckFlag(0x18)) {
        if (_CheckFlag(0x28)) {
            *outA = D_801129A4_filesel[index].a;
            *outB = D_801129A4_filesel[index].b;
        } else {
            *outA = D_801129A4_filesel[index - 1].a;
            *outB = D_801129A4_filesel[index - 1].b;
        }
    }
}

void func_80112758_filesel(void) {
    func_80050ABC_main();
    if ((GwStory.unk0 == 0) && (_CheckFlag(0x18) != 0)) {
        _SetFlag(0x28);
    }
}
