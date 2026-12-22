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
typedef struct ModeselSprite {
    /* 0x00 */ s16 id;
} ModeselSprite; // sizeof 0x02

extern ModeselSprite D_8010FE10_modesel[];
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
    /* 0x14 */ f32 unk_14;
    /* 0x18 */ u8 unk_18;
    /* 0x19 */ char unk_19[3];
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
void func_8010AC3C_modesel(void);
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
extern Vec D_80110CD8_modesel[2];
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

void func_80105C50_modesel(void) {
    func_80105C7C_modesel();
    func_80106234_modesel();
    func_801074AC_modesel();
}

void func_80105C7C_modesel(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_8010FE10_modesel[i].id = -1;
        D_8010F710_modesel[i].unk_00 = -1;
        D_8010F710_modesel[i].x = D_8010F710_modesel[i].y = 0;
        D_8010F710_modesel[i].scaleX = D_8010F710_modesel[i].scaleY = 0.0f;
        D_8010F710_modesel[i].unk_14 = 0.0f;
        D_8010F710_modesel[i].unk_18 = 0xFF;
    }
}

s16 func_80105D10_modesel(s32 arg0) {
    return D_8010FE10_modesel[arg0].id;
}

s16 func_80105D24_modesel(s32 arg0) {
    return D_8010F710_modesel[arg0].unk_00;
}

void func_80105D40_modesel(s32 arg0, s32 arg1) {
    D_8010FE10_modesel[arg0].id = func_8000B838_main(arg1);
}

void func_80105D78_modesel(s32 index) {
    if (D_8010FE10_modesel[index].id != -1) {
        HuSprKill(D_8010FE10_modesel[index].id);
    }
    D_8010FE10_modesel[index].id = -1;
}

void func_80105DD0_modesel(s32 index, s32 sprite) {
    D_8010F710_modesel[index].unk_00 = InitEspriteSlot(D_8010FE10_modesel[(s16)sprite].id, 0, 0);
    func_8010601C_modesel(index, 160, 120);
}

void func_80105E38_modesel(s32 index) {
    if (D_8010F710_modesel[index].unk_00 != -1) {
        func_8000C184_main(D_8010F710_modesel[index].unk_00);
    }
    D_8010F710_modesel[index].unk_00 = -1;
}

void func_80105EA8_modesel(s32 arg0, s32 arg1) {
    func_80105D40_modesel(arg0, arg1);
    func_80105DD0_modesel(arg0, (s16)arg0);
}

void func_80105EDC_modesel(s32 index, s32 arg1) {
    func_80105EA8_modesel(index, arg1);
    func_8000BC48_main(D_8010F710_modesel[index].unk_00, 0x4000);
}

void func_80105F20_modesel(s32 arg0) {
    func_80105E38_modesel(arg0);
    func_80105D78_modesel(arg0);
}

void func_80105F4C_modesel(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        func_80105F20_modesel(i);
    }
}

void func_80105F84_modesel(s32 arg0) {
    func_8000BB54_main(D_8010F710_modesel[arg0].unk_00);
}

void func_80105FB4_modesel(s32 arg0) {
    func_8000BB94_main(D_8010F710_modesel[arg0].unk_00);
}

void func_80105FE4_modesel(s32 arg0) {
    func_80105F84_modesel(arg0);
}

void func_80106000_modesel(s32 arg0) {
    func_80105FB4_modesel(arg0);
}

void func_8010601C_modesel(s32 arg0, s32 x, s32 y) {
    D_8010F710_modesel[arg0].x = x;
    D_8010F710_modesel[arg0].y = y;
    func_8000BBD4_main(D_8010F710_modesel[arg0].unk_00, x, y);
}

void func_80106074_modesel(s32 arg0, s32 *x, s32 *y) {
    *x = D_8010F710_modesel[arg0].x;
    *y = D_8010F710_modesel[arg0].y;
}

void func_801060A4_modesel(s32 arg0, f32 x, f32 y) {
    D_8010F710_modesel[arg0].scaleX = x;
    D_8010F710_modesel[arg0].scaleY = y;
    func_8000BE5C_main(D_8010F710_modesel[arg0].unk_00, x, y);
}

void func_801060F4_modesel(s32 arg0, u16 arg1) {
    func_8000BBFC_main(D_8010F710_modesel[arg0].unk_00, arg1);
}

void func_8010612C_modesel(s32 arg0, u16 arg1) {
    func_8000BC48_main(D_8010F710_modesel[arg0].unk_00, arg1);
}

void func_80106160_modesel(s32 arg0, u16 arg1) {
    func_8000BC88_main(D_8010F710_modesel[arg0].unk_00, arg1);
}

void func_80106194_modesel(s32 arg0, u16 arg1) {
    func_8000BCC8_main(D_8010F710_modesel[arg0].unk_00, arg1);
}

void func_801061C8_modesel(s32 arg0, u16 arg1, u16 arg2) {
    func_8000BDDC_main(D_8010F710_modesel[arg0].unk_00, 1);
    func_8000BD94_main(D_8010F710_modesel[arg0].unk_00, arg1, arg2);
}

void func_80106234_modesel(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        D_8010FE90_modesel[i].unk_00 = -1;
        D_8010FE90_modesel[i].unk_02 = -1;
    }
}

void func_80106280_modesel(s32 arg0, s32 arg1, s32 arg2) {
    s16 model = func_8000B108_main(arg1, arg2);

    D_8010FE90_modesel[arg0].unk_00 = model;
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(model, 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(model, 1.0f, 1.0f, 1.0f);
}

void func_8010631C_modesel(s32 index, s32 dataNum, s32 motion) {
    void *data;

    if (motion == -1) {
        motion = 0x6AD;
    }
    data = DataRead(dataNum);
    D_8010FE90_modesel[index].unk_02 = func_8001F1FC_main(data, (s16)motion);
    DataClose(data);
}

void func_801063A4_modesel(s32 i) {
    if (D_8010FE90_modesel[i].unk_00 != -1) {
        func_8001ACDC_main(D_8010FE90_modesel[i].unk_00);
        D_8010FE90_modesel[i].unk_00 = -1;
    }
    if (D_8010FE90_modesel[i].unk_02 != -1) {
        func_8002D4B8_main(D_8010FE90_modesel[i].unk_02);
        D_8010FE90_modesel[i].unk_02 = -1;
    }
}

void func_80106454_modesel(void) {
    s32 i;

    for (i = 0; i < 64; i++) {
        func_801063A4_modesel(i);
    }
}

s16 func_8010648C_modesel(s32 arg0) {
    return D_8010FE90_modesel[arg0].unk_00;
}

s16 func_801064B0_modesel(s32 arg0) {
    return D_8010FE90_modesel[arg0].unk_02;
}

void func_801064D4_modesel(s32 arg0, f32 x, f32 y, f32 z) {
    D_8010FE90_modesel[arg0].rot.x = x;
    D_8010FE90_modesel[arg0].rot.y = y;
    D_8010FE90_modesel[arg0].rot.z = z;
    Hu3DModelRotSet(D_8010FE90_modesel[arg0].unk_00, x, y, z);
}

void func_8010653C_modesel(s32 arg0, f32 x, f32 y, f32 z) {
    D_8010FE90_modesel[arg0].pos[0] = x;
    D_8010FE90_modesel[arg0].pos[1] = y;
    D_8010FE90_modesel[arg0].pos[2] = z;
    Hu3DModelPosSet(D_8010FE90_modesel[arg0].unk_00, x, y, z);
}

void func_801065B0_modesel(s32 arg0, f32 x, f32 y, f32 z) {
    D_8010FE90_modesel[arg0].scale.x = x;
    D_8010FE90_modesel[arg0].scale.y = y;
    D_8010FE90_modesel[arg0].scale.z = z;
    Hu3DModelScaleSet(D_8010FE90_modesel[arg0].unk_00, x, y, z);
}

void func_80106618_modesel(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_8010FE90_modesel[arg0].pos[0];
    *y = D_8010FE90_modesel[arg0].pos[1];
    *z = D_8010FE90_modesel[arg0].pos[2];
}

void func_8010666C_modesel(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_8010FE90_modesel[arg0].rot.x;
    *y = D_8010FE90_modesel[arg0].rot.y;
    *z = D_8010FE90_modesel[arg0].rot.z;
}

void func_801066B4_modesel(s32 arg0, f32 *x, f32 *y, f32 *z) {
    *x = D_8010FE90_modesel[arg0].scale.x;
    *y = D_8010FE90_modesel[arg0].scale.y;
    *z = D_8010FE90_modesel[arg0].scale.z;
}

void func_801066FC_modesel(s32 arg0) {
    func_8001C258_main(D_8010FE90_modesel[arg0].unk_00, 4, 4);
}

void func_8010673C_modesel(s32 arg0) {
    func_8001C258_main(D_8010FE90_modesel[arg0].unk_00, 4, 0);
}

void func_8010677C_modesel(s32 arg0, s16 arg1) {
    func_8001C814_main(D_8010FE90_modesel[arg0].unk_00, -1, arg1);
}

void func_801067C0_modesel(s32 arg0, s32 motion, s16 arg2, s16 arg3, s16 arg4) {
    func_8001C624_main(D_8010FE90_modesel[arg0].unk_00, D_8010FE90_modesel[motion].unk_02, arg2, arg3, arg4);
}

void func_80106830_modesel(s32 arg0, s16 arg1) {
    func_8001C814_main(D_8010FE90_modesel[arg0].unk_00, arg1, 0);
}

void func_80106874_modesel(s32 arg0, f32 speed) {
    func_8001C92C_main(D_8010FE90_modesel[arg0].unk_00, speed);
}

void func_801068AC_modesel(s32 index, u32 frame) {
    func_8001C6A8_main(D_8010FE90_modesel[index].unk_00, frame);
}

void func_80106910_modesel(s32 index) {
    while (HmfModelData[D_8010FE90_modesel[index].unk_00].unk40 != D_800CCF58_main[HmfModelData[D_8010FE90_modesel[index].unk_00].unk02].unk02) {
        HuPrcVSleep();
    }
}

s32 func_801069B0_modesel(s32 index) {
    s16 model = D_8010FE90_modesel[index].unk_00;

    if (HmfModelData[model].unk40 == D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        return 1;
    }
    return 0;
}

void func_80106A38_modesel(s32 index, s32 motion, s16 attr) {
    s16 model = func_8010648C_modesel(index);
    s16 motionId = func_801064B0_modesel(motion);

    func_8001F304_main(model, motionId);
    func_8001C814_main(model, -1, attr);
}

void func_80106AA8_modesel(s32 fileId) {
    D_80110990_modesel = func_8000B838_main(fileId);
    D_80110992_modesel = InitEspriteSlot(D_80110990_modesel, 0, 0);
    func_8000BC48_main(D_80110992_modesel, 0x4000);
    func_8000BBD4_main(D_80110992_modesel, 160, 120);
}

void func_80106B0C_modesel(void) {
    func_8000C184_main(D_80110992_modesel);
    HuSprKill(D_80110990_modesel);
}

void *func_80106B38_modesel(void *data) {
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

s16 func_80106DEC_modesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_80106F38_modesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_801070A0_modesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4);
s16 func_80107248_modesel(s32 arg0, s16 arg1, s16 arg2);
s16 func_80107314_modesel(s32 arg0, s16 arg1, s16 arg2);
s16 func_801073E0_modesel(s32 arg0, s16 arg1, s16 arg2);
typedef s16 (*ModeselDraw6)(u32, s16, s16, s16, s16, s16);
typedef s16 (*ModeselDraw4)(u32, s16, s16, s16);
void func_80106BA0_modesel(s32 idx, u32 data, s16 x, s16 y, s16 w, s16 h, s16 type) {
    u32 ptr;
    s16 id;

    switch (type) {
        case 1:
            ptr = func_80106B38_modesel(data);
            id = ((ModeselDraw6)func_80106F38_modesel)(ptr, x, y, w, h, type);
            break;
        case 2:
            ptr = func_80106B38_modesel(data);
            id = ((ModeselDraw6)func_801070A0_modesel)(ptr, x, y, w, h, type);
            break;
        case 3:
            ptr = func_80106B38_modesel(data);
            id = ((ModeselDraw4)func_80107248_modesel)(ptr, x, y, type);
            break;
        case 4:
            do {
                ptr = func_80106B38_modesel(data);
                id = ((ModeselDraw4)func_80107314_modesel)(ptr, x, y, type);
            } while (0);
            break;
        case 5:
            ptr = func_80106B38_modesel(data);
            id = ((ModeselDraw4)func_801073E0_modesel)(ptr, x, y, type);
            break;
        case 0:
        default:
            ptr = func_80106B38_modesel(data);
            id = ((ModeselDraw6)func_80106DEC_modesel)(ptr, x, y, w, h, type);
            break;
    }
    if (ptr > 0x80000000) {
        D_80110998_modesel[idx].unk_04 = ptr;
    }
    D_80110998_modesel[idx].unk_00 = id;
}

s16 func_80106DEC_modesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_80106F38_modesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_801070A0_modesel(s32 arg0, s16 arg1, s16 arg2, s16 arg3, s16 arg4) {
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

s16 func_80107248_modesel(s32 arg0, s16 arg1, s16 arg2) {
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

s16 func_80107314_modesel(s32 arg0, s16 arg1, s16 arg2) {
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

s16 func_801073E0_modesel(s32 arg0, s16 arg1, s16 arg2) {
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

void func_801074AC_modesel(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        D_80110998_modesel[i].unk_00 = -1;
        D_80110998_modesel[i].unk_04 = 0;
    }
}

void func_801074F0_modesel(s32 i) {
    if (*(s32 *)D_80110998_modesel[i].unk_08 == 3) {
        func_80060EA8_main(D_80110998_modesel[i].unk_00, 1);
        func_800610E0_main(D_80110998_modesel[i].unk_00);
    } else {
        func_8005FE90_main(D_80110998_modesel[i].unk_00);
        func_8005F364_main(D_80110998_modesel[i].unk_00);
        D_80110998_modesel[i].unk_00 = -1;
    }
    if (D_80110998_modesel[i].unk_04 != 0) {
        func_80019C00_main(D_80110998_modesel[i].unk_04);
        D_80110998_modesel[i].unk_04 = 0;
    }
}

void func_801075D4_modesel(void) {
    s32 i;

    for (i = 0; i < 32; i++) {
        if (D_80110998_modesel[i].unk_00 != -1) {
            func_801074F0_modesel(i);
        }
    }
}

void func_80107638_modesel(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BB18_main(D_80110998_modesel[arg0].unk_00, arg1, arg2);
}

void func_80107668_modesel(s32 arg0, f32 arg1, f32 arg2) {
    func_8005BA90_main(D_80110998_modesel[arg0].unk_00, (s16)(s32)arg1, (s16)(s32)arg2);
}

void func_801076D0_modesel(s32 arg0) {
    func_8005FFA8_main(D_80110998_modesel[arg0].unk_00);
}

void func_80107700_modesel(s32 arg0) {
    func_8005FE90_main(D_80110998_modesel[arg0].unk_00);
}

void func_80107730_modesel(s32 arg0, u32 arg1) {
    u32 temp_v0;

    func_8005D294_main(D_80110998_modesel[arg0].unk_00);
    if (D_80110998_modesel[arg0].unk_04 != 0) {
        func_80019C00_main(D_80110998_modesel[arg0].unk_04);
        D_80110998_modesel[arg0].unk_04 = 0;
    }

    temp_v0 = func_80106B38_modesel(arg1);
    // pointer check
    if (temp_v0 > 0x80000000U) {
        D_80110998_modesel[arg0].unk_04 = temp_v0;
    }
    func_8005B43C_main(D_80110998_modesel[arg0].unk_00, temp_v0, -1, -1);
}

void func_801077FC_modesel(s32 arg0, s8 arg1, s32 arg2) {
    func_800601BC_main(D_80110998_modesel[arg0].unk_00, arg2, arg1);
}

s32 func_80107838_modesel(s32 arg0, s16 arg1, s32 arg2) {
    return func_8005E1D8_main(D_80110998_modesel[arg0].unk_00, arg1, arg2);
}

s16 func_80107870_modesel(s32 arg0) {
    return D_80110998_modesel[arg0].unk_00;
}

void func_8010788C_modesel(s32 index) {
    while (func_8005E0C0_main(D_80110998_modesel[index].unk_00) != 0) {
        HuPrcVSleep();
    }
}

void func_801078E0_modesel(s32 arg0) {
    do {
        HuPrcVSleep();
    } while (!(arg0 & *D_800D5558_main));
}

void func_8010791C_modesel(s32 arg0, s16 arg1) {
    func_8005BE30_main(D_80110998_modesel[arg0].unk_00, arg1);
}

typedef struct ModeselDebugCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec at;
    /* 0x20 */ Vec up;
} ModeselDebugCam;

u16 func_80107954_modesel(s32 arg0) {
    char buf[256];
    ModeselDebugCam *cam;

    HuPrcSleep(3);
    while (TRUE) {
        if (D_800D5558_main[0] & 0xD010) {
            sprintf(buf, "\n%d\n", arg0);
            break;
        }
        if (D_800D5558_main[0] & 0x2000) {
            cam = *(ModeselDebugCam **)((u8 *)HmfModelData[gCameraList->unk4].hmf + 0xBC);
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

void func_80107B08_modesel(void) {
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

void func_80107CB0_modesel(void) {
    func_80105C50_modesel();
    D_80110BDC_modesel = omAddPrcObj(func_80107CEC_modesel, 0x5000, 0x2000, 0);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/modesel/4F8140", D_8010F454_modesel);

s16 func_800E905C_minigame(s16);
void func_800E989C_minigame(void);
s32 func_800465E8_main(void);
void func_800465F4_main(s32);
void func_8005086C_main(void);
void func_80013320_main(s16, s32);
void func_80109B74_modesel(void);
void func_8010E7B4_modesel(void);
void func_8010AF90_modesel(void);
void func_8010E50C_modesel(void);
void func_80108FC4_modesel(void);
void func_8010E984_modesel(void);
void func_8010EBF8_modesel(void);
Process *func_8010B9C4_modesel(void);
void func_8010EC40_modesel(void);
omObjData *func_8010AA48_modesel(s32);
omObjData *func_8010A9B8_modesel(s32);
void func_80106BA0_modesel(s32, u32, s16, s16, s16, s16, s16);
void func_8010788C_modesel(s32);
void func_801077FC_modesel(s32, s8, s32);
void func_80107730_modesel(s32, u32);
s32 func_8010F204_modesel(s32);
u32 func_8010BA70_modesel(void);
void func_8010E790_modesel(Process *);
void func_8010EBC4_modesel(void);
void func_8010E5B8_modesel(void);
void func_8010B6B0_modesel(void);
void func_80107B08_modesel(void);
void func_80109154_modesel(void);
Process *func_8010899C_modesel(void);
void func_80106910_modesel(s32);
extern u16 D_8010F296_modesel;
extern u8 D_8010F454_modesel[];
extern omObjData *D_80110BD0_modesel;
extern s32 D_80110BD8_modesel;
extern s16 D_80110BDA_modesel;
extern Process *D_80110BE0_modesel;

void func_80107CEC_modesel(void) {
    s32 i;
    s32 ok;
    s32 sel;
    s32 j;
    s32 flag;
    s16 seq;
    s16 model;
    u32 mode;
    u8 *p;
    s32 n;
    omOvlHisData *his;

    D_80110BD8_modesel = 0;
    for (i = 0; i < 6; i++) {
        if (func_800E905C_minigame(i) >= 0) {
            D_80110BD8_modesel = i;
            break;
        }
    }
    if (_CheckFlag(0x21) != 0) {
        D_80110BD8_modesel = 0;
    } else if (_CheckFlag(0x22) != 0) {
        D_80110BD8_modesel = 1;
    } else if (_CheckFlag(0x23) != 0) {
        D_80110BD8_modesel = 2;
    } else if (_CheckFlag(0x24) != 0) {
        D_80110BD8_modesel = 3;
    } else if (_CheckFlag(0x25) != 0) {
        D_80110BD8_modesel = 4;
    } else if (_CheckFlag(0x26) != 0) {
        D_80110BD8_modesel = 5;
    }
    func_8001F38C_main(0, 0x40, 0x40);
    D_800CD280_main = 0;
    func_80109B74_modesel();
    func_8010E7B4_modesel();
    func_8010AF90_modesel();
    func_8010E50C_modesel();
    func_80108FC4_modesel();
    func_8010E984_modesel();
    func_8010EBF8_modesel();
    if (GwStory.unk0 == 12 && func_800465D0_main() == 0) {
        HuAudSeqPlay(0x29);
    } else {
        HuAudSeqPlay(4);
    }
    D_80110BE0_modesel = func_8010B9C4_modesel();
    if (omovlevtno != 1) {
        if (omovlevtno == 2) {
            WipeColorSet(0xFF, 0xFF, 0xFF);
        }
        WipeCreateIn(11, 16);
        model = func_8010648C_modesel(11);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        func_80013320_main(model, 0);
        HuPrcSleep(16);
    } else {
        WipeColorSet(0xFF, 0xFF, 0xFF);
        WipeCreateIn(11, 16);
        func_8010EC40_modesel();
        HuPrcSleep(1);
        func_801068AC_modesel(13, 0);
        func_80106830_modesel(13, 1);
        HuPrcSleep(15);
        func_80106910_modesel(13);
        model = func_8010648C_modesel(11);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        func_80013320_main(model, 0);
        func_8010EBF8_modesel();
    }
    if (func_800465D0_main() == 1) {
        if (_CheckFlag(0x16) != 0) {
            goto show;
        }
        flag = 0x17;
    } else {
        flag = 0x28;
    }
    if (_CheckFlag(flag) != 0) {
    show:
        func_801068AC_modesel(5, 0);
        func_80106830_modesel(5, 1);
        func_80106910_modesel(5);
    }
    if (GwStory.unk0 == 12 && func_800465D0_main() == 0) {
        omDelPrcObj(D_80110BE0_modesel);
        D_80110BE0_modesel = func_8010899C_modesel();
        D_80110BD0_modesel = func_8010AA48_modesel(10);
    } else {
        D_80110BD0_modesel = func_8010A9B8_modesel(10);
    }
    func_8010673C_modesel(10);
    HuPrcSleep(40);
    func_801067C0_modesel(10, 0x13, 8, 8, 2);
    HuAudFXPlay(0x159);
    if (func_800465D0_main() == 1) {
        if (func_800465E8_main() == 0) {
            func_80106BA0_modesel(0, 0x3100, 0xA0, D_8010F296_modesel + 4, 0, 0, 3);
            HuPrcSleep(30);
            func_8010788C_modesel(0);
            sel = -1;
            if (_CheckFlag(0x21) != 0) {
                sel = 0;
            } else if (_CheckFlag(0x22) != 0) {
                sel = 1;
            } else if (_CheckFlag(0x23) != 0) {
                sel = 2;
            } else if (_CheckFlag(0x24) != 0) {
                sel = 3;
            } else if (_CheckFlag(0x25) != 0) {
                sel = 4;
            } else if (_CheckFlag(0x26) != 0) {
                sel = 5;
            }
            _ClearFlag(0x21);
            _ClearFlag(0x22);
            _ClearFlag(0x23);
            _ClearFlag(0x24);
            _ClearFlag(0x25);
            _ClearFlag(0x26);
            if (sel != -1) {
                func_80107730_modesel(0, 0x311A);
                func_801077FC_modesel(0, 0, sel + 0x1C00);
                func_8010788C_modesel(0);
                ok = 1;
                for (j = 0; j < 12; j++) {
                    ok &= -(GwStory.unk10[sel][j] >= 4);
                }
                ok &= -(GwStory.unk58[sel] >= 4);
                if (ok) {
                    func_80107730_modesel(0, 0x313B);
                    func_8010788C_modesel(0);
                    func_801074F0_modesel(0);
                    func_80106BA0_modesel(0, (s32)D_8010F454_modesel, 0xA0, D_8010F296_modesel + 4, 0, 0, 3);
                }
            }
            func_800465F4_main(1);
            func_80107730_modesel(0, 0x3101);
        } else {
            func_80106BA0_modesel(0, 0x3101, 0xA0, D_8010F296_modesel + 4, 0, 0, 3);
        }
        func_8010788C_modesel(0);
        HuPrcVSleep();
    } else {
        sel = -1;
        if (GwStory.unk0 == 12) {
            func_80106BA0_modesel(0, 0x3136, 0xA0, D_8010F296_modesel + 4, 0, 0, 3);
            func_8010788C_modesel(0);
            func_80107730_modesel(0, 0x3119);
        } else {
            if (_CheckFlag(0x21) != 0) {
                sel = 0;
            } else if (_CheckFlag(0x22) != 0) {
                sel = 1;
            } else if (_CheckFlag(0x23) != 0) {
                sel = 2;
            } else if (_CheckFlag(0x24) != 0) {
                sel = 3;
            } else if (_CheckFlag(0x25) != 0) {
                sel = 4;
            } else if (_CheckFlag(0x26) != 0) {
                sel = 5;
            }
            _ClearFlag(0x21);
            _ClearFlag(0x22);
            _ClearFlag(0x23);
            _ClearFlag(0x24);
            _ClearFlag(0x25);
            _ClearFlag(0x26);
            if (sel != -1) {
                func_80106BA0_modesel(0, (s32)D_8010F454_modesel, 0xA0, D_8010F296_modesel + 4, 0, 0, 3);
                func_80107730_modesel(0, 0x311A);
                func_801077FC_modesel(0, 0, sel + 0x1C00);
                func_8010788C_modesel(0);
                ok = 1;
                for (j = 0; j < 12; j++) {
                    ok &= -(GwStory.unk10[sel][j] >= 4);
                }
                ok &= -(GwStory.unk58[sel] >= 4);
                if (ok) {
                    func_80107730_modesel(0, 0x313B);
                    func_8010788C_modesel(0);
                }
                func_801074F0_modesel(0);
            }
            n = func_8010F204_modesel(GwStory.unk0);
            func_80106BA0_modesel(0, (s32)D_8010F454_modesel, 0xA0, D_8010F296_modesel + 4, 0, 0, 3);
            func_801077FC_modesel(0, 0, n + 0x3127);
            func_80107730_modesel(0, 0x3134);
        }
        func_8010788C_modesel(0);
    }
    func_801067C0_modesel(10, 0x14, 8, 8, 2);
    mode = func_8010BA70_modesel();
    D_800CD280_main = 1;
    if (mode == 16) {
        WipeColorSet(0xFF, 0xFF, 0xFF);
    }
    WipeCreateOut(11, 20);
    HuAudSeqFadeOut(20);
    HuPrcSleep(20);
    func_801074F0_modesel(0);
    func_80109154_modesel();
    func_8010E790_modesel(D_80110BE0_modesel);
    func_8010EBC4_modesel();
    func_8010E5B8_modesel();
    func_8010B6B0_modesel();
    omDelPrcObj(D_80110BDC_modesel);
    func_8005F524_main();
    omOvlKill();
    switch (mode) {
        case 0:
            omOvlCallEx(0x7C, D_80110BDA_modesel, 0x4000);
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 1:
            omOvlCallEx(0x7B, 0, 0x91);
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 2:
            while (1) {
                HuPrcVSleep();
            }
        case 4:
            GwSystem.playMode = (GwSystem.playMode & 4) | 2;
            omOvlCallEx(0x78, 1, 0x4090);
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 5:
            func_80050974_main();
            _SetFlag(0);
            GwSystem.playMode = 2;
            omOvlCallEx(0x5A, 0, 0x4090);
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 6:
            GwSystem.playMode = 2;
            omOvlCallEx(0x78, 8, 0x91);
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 7:
            GwSystem.playMode = 1;
            omOvlCallEx(0x78, 0, 0x91);
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 8:
            func_8005086C_main();
            GwSystem.playMode = 1;
            _SetFlag(0);
            omOvlCallEx(0x47, 0, 0x92);
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 9:
            GwSystem.playMode = (GwSystem.playMode & 4) | 1;
            omOvlCallEx(0x78, 7, 0x91);
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 10:
            if (GwStory.unk0 == 12) {
                omOvlCallEx(0x41, 0, 0x94);
                omOvlHisChg(1, 0x77, 0, 0x91);
                func_800E989C_minigame();
                func_80107B08_modesel();
            } else {
                if (GwSystem.playMode & 1) {
                    omOvlCallEx(0x78, 2, 0x91);
                } else {
                    omOvlCallEx(0x78, 3, 0x91);
                }
                omOvlHisChg(1, 0x77, 0, 0x91);
            }
            break;
        case 11:
            func_80050ABC_main();
            _SetFlag(0);
            if (GwStory.unk0 == 12) {
                while (1) {
                    HuPrcVSleep();
                }
            }
            if (GwSystem.playMode & 1) {
                omOvlCallEx(0x47, 0, 0x92);
            } else {
                omOvlCallEx(0x5A, 0, 0x4090);
            }
            omOvlHisChg(1, 0x77, 0, 0x91);
            his = &omovlhis[omovlhisidx];
            his->overlayID = 0x7D;
            his->event = 0;
            his->stat = 0x4090;
            omovlhisidx++;
            break;
        case 13:
            if (func_800465D0_main() == 1) {
                omOvlCallEx(0x78, 5, 0x91);
            } else {
                omOvlCallEx(0x78, 6, 0x91);
            }
            omOvlHisChg(1, 0x77, 0, 0x91);
            break;
        case 14:
            omOvlCallEx(0x41, 0, 0x94);
            omOvlHisChg(1, 0x77, 0, 0x91);
            func_800E989C_minigame();
            func_80107B08_modesel();
            break;
        case 12:
            break;
        case 15:
        case 16:
        default:
            omOvlHisChg(1, 0x7A, 0, 0x92);
            if (!(omOvlReturnEx(1) & 0xFFFF)) {
                osSyncPrintf("\n%d:omMapReturn ERROR!\n", 944);
            }
            break;
    }
    while (1) {
        HuPrcVSleep();
    }
}

void func_801088AC_modesel(void) {
    Hu3DCamSetPerspective(0, D_8010F2BC_modesel, D_8010F2C0_modesel, D_8010F2C4_modesel);
    while (TRUE) {
        func_80108A94_modesel(0);
        HuPrcVSleep();
    }
}

void func_801088F8_modesel(void) {
    while (TRUE) {
        func_80108F8C_modesel(&D_80110BE8_modesel[0], &D_80110BE8_modesel[1], &D_80110BE8_modesel[2]);
        HuPrcVSleep();
    }
}

void func_8010893C_modesel(Process *process) {
    Vec pos;
    Vec target;
    Vec up;

    func_80108AE0_modesel(&pos, &target, &up);
    func_80108F8C_modesel(&pos, &target, &up);
    omDelPrcObj(process);
}

Process *func_8010899C_modesel(void) {
    func_80108AE0_modesel(&D_80110BE8_modesel[0], &D_80110BE8_modesel[1], &D_80110BE8_modesel[2]);
    return omAddPrcObj(func_801088F8_modesel, 0x5000, 0x1800, 0);
}

void func_801089DC_modesel(Vec *pos, Vec *target, Vec *up) {
    HuVecCopy3F(pos, &D_80110BE8_modesel[0]);
    HuVecCopy3F(target, &D_80110BE8_modesel[1]);
    HuVecCopy3F(up, &D_80110BE8_modesel[2]);
}

void func_80108A34_modesel(Vec *pos, Vec *target, Vec *up) {
    HuVecCopy3F(&D_80110BE8_modesel[0], pos);
    HuVecCopy3F(&D_80110BE8_modesel[1], target);
    HuVecCopy3F(&D_80110BE8_modesel[2], up);
}

void func_80108A94_modesel(s32 arg0) {
    Vec pos;
    Vec target;
    Vec up;

    func_80108AE0_modesel(&pos, &target, &up);
    func_80108F8C_modesel(&pos, &target, &up);
}

typedef struct ModeselUpCam {
    char unk00[8];
    Vec pos;
    Vec at;
} ModeselUpCam;

#define MS_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define MS_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define MS_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

s32 func_80108AE0_modesel(Vec *pos, Vec *at, Vec *up) {
    ModeselUpCam *cam;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 cx;
    f32 cy;
    f32 cz;
    f32 a;

    cam = *(ModeselUpCam **)((u8 *)HmfModelData[gCameraList->unk4].hmf + 0xBC);
    pos->x = cam->pos.x;
    pos->y = cam->pos.y;
    pos->z = cam->pos.z;
    at->x = cam->at.x;
    at->y = cam->at.y;
    at->z = cam->at.z;
    a = -90.0f;
    dx = at->x - pos->x;
    dy = at->y - pos->y;
    dz = at->z - pos->z;
    len = dx * dx + dy * dy;
    len = HuSqrtf(len + dz * dz);
    dx /= len;
    dy /= len;
    dz /= len;
    cx = dy * dz - dz * (dy + 1.0f);
    cy = dz * dx - dx * dz;
    cz = dx * (dy + 1.0f) - dy * dx;
    up->x = MS_ROT_X(dx, dy, dz, a, cx, cy, cz);
    up->y = MS_ROT_Y(dx, dy, dz, a, cx, cy, cz);
    up->z = MS_ROT_Z(dx, dy, dz, a, cx, cy, cz);
    return 1;
}

void func_80108F8C_modesel(Vec *arg0, Vec *arg1, Vec *arg2) {
    Hu3DCamSetPositionOrientation(0, arg0, arg1, arg2);
    Hu3DCamUpdateMtx(0);
}

void func_80108FC4_modesel(void) {
    D_80110C10_modesel.obj = NULL;
}

extern Vec D_80110C2C_modesel;
void func_80108FD0_modesel(omObjData *obj) {
    Vec pos;
    Vec target;
    Vec up;
    Vec from;
    Vec to;
    Vec cur;
    f32 t;
    f32 s;

    HuVecCopy3F(&from, &D_80110C10_modesel.from);
    HuVecCopy3F(&to, &D_80110C2C_modesel);
    t = (f32)D_80110C10_modesel.unk4 / (f32)D_80110C10_modesel.unk8;
    if (t < 0.0f) {
        t = 0.0f;
    }
    if (t > 1.0f) {
        s = 1.0f;
    } else {
        s = sindf(t * 90.0f);
    }
    HuVecCopyXYZ(&cur, (to.x - from.x) * s + from.x, (to.y - from.y) * s + from.y, (to.z - from.z) * s + from.z);
    func_801089DC_modesel(&pos, &target, &up);
    if (D_80110C10_modesel.unk4 > D_80110C10_modesel.unk8) {
        omDelObj(obj);
        func_80108A34_modesel(&pos, &to, &up);
        D_80110C10_modesel.obj = NULL;
    } else {
        D_80110C10_modesel.unk4++;
        func_80108A34_modesel(&pos, &cur, &up);
    }
}

void func_80109154_modesel(void) {
    if (D_80110C10_modesel.obj != NULL) {
        omDelObj(D_80110C10_modesel.obj);
    }
    D_80110C10_modesel.obj = NULL;
}

extern Vec D_80110C2C_modesel;
void func_80108FD0_modesel(omObjData *);
void func_8010E138_modesel(s32, f32 *, f32 *, f32 *);

omObjData *func_80109188_modesel(s32 arg0, s32 arg1) {
    Vec pos;
    Vec target;
    Vec up;
    Vec dest;
    omObjData *obj;

    if (D_80110C10_modesel.obj != NULL) {
        omDelObj(D_80110C10_modesel.obj);
    }
    obj = omAddObj(6, 0, 0, -1, func_80108FD0_modesel);
    obj->work[0] = 0;
    obj->work[1] = 0;
    D_80110C10_modesel.obj = obj;
    D_80110C10_modesel.unk4 = 0;
    D_80110C10_modesel.unk8 = arg1;
    D_80110C10_modesel.unkC = arg0;
    func_801089DC_modesel(&pos, &target, &up);
    HuVecCopyXYZ(&D_80110C10_modesel.from, target.x, target.y, target.z);
    if (arg0 < 0) {
        dest.x = 0.0f;
    } else {
        func_8010E138_modesel(arg0, &dest.x, &dest.y, &dest.z);
    }
    dest.y = target.y;
    dest.z = target.z;
    HuVecCopyXYZ(&D_80110C2C_modesel, dest.x, dest.y, dest.z);
    return obj;
}

void func_80109290_modesel(omObjData *obj) {
    Vec pos;
    Vec target;
    s32 cnt;
    f32 r;
    f32 d;

    cnt = D_80110C38_modesel.unk4;
    HuVecCopy3F(&pos, &D_80110C38_modesel.pos);
    HuVecCopy3F(&target, &D_80110C38_modesel.target);
    if (cnt > 32) {
        omDelObj(obj);
        D_80110C38_modesel.obj = NULL;
        cnt = 0;
    } else {
        D_80110C38_modesel.unk8 = ~D_80110C38_modesel.unk8;
        if (D_80110C38_modesel.unk8 != 0) {
            r = rand8() & 0xFF;
        } else {
            r = -(f32)(rand8() & 0xFF);
        }
        r = r * (1.0f / 255.0f) * ((1.0f - cnt * (1.0f / 32.0f)) * 0.8f + 0.2f);
        d = r * 40.0f;
        pos.y += d;
        target.y += d;
    }
    func_80108A34_modesel(&pos, &target, &D_80110C38_modesel.up);
    D_80110C38_modesel.unk4 = cnt + 1;
}

void func_80109408_modesel(void) {
    omObjData **slot = &D_80110C38_modesel.obj;

    if (*slot != NULL) {
        omDelObj(*slot);
        *slot = NULL;
    }
}

void func_80109444_modesel(void) {
    D_80110C38_modesel.obj = omAddObj(6, 0, 0, -1, func_80109290_modesel);
    D_80110C38_modesel.unk4 = 0;
    func_801089DC_modesel(&D_80110C38_modesel.pos, &D_80110C38_modesel.target, &D_80110C38_modesel.up);
    D_80110C38_modesel.unk8 = 1;
}

f32 func_801094A8_modesel(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    return -(atan2df(arg3 - arg1, arg2 - arg0) - 90.0f);
}

void func_801094F0_modesel(Vec *from, Vec *to, f32 t, Vec *out) {
    f32 a0;
    f32 a1;
    f32 b;
    f32 a;

    a0 = func_801094A8_modesel(0.0f, 0.0f, from->x, from->z);
    if (a0 < 0.0f) {
        a0 += 360.0f;
    }
    a1 = func_801094A8_modesel(0.0f, 0.0f, to->x, to->z);
    if (a1 < 0.0f) {
        a1 += 360.0f;
    }
    if (-from->z * to->x + from->x * to->z > 0.0f) {
        if (a1 - a0 < 0.0f) {
            b = a1;
        } else {
            b = a1 - 360.0f;
        }
        a = (b - a0) * t + a0;
        if (a < 0.0f) {
            a += 360.0f;
        }
    } else {
        if (a1 - a0 > 0.0f) {
            b = a1;
        } else {
            b = a1 + 360.0f;
        }
        a = (b - a0) * t + a0;
        if (a > 360.0f) {
            a -= 360.0f;
        }
        // a1 is not used after this, but gcc needs the check to pick the right float registers
        if (a1 > 360.0f) {
            a1 -= 360.0f;
        }
    }
    out->x = sindf(a);
    out->y = 0.0f;
    out->z = cosdf(a);
}

extern Vec D_80110C2C_modesel;
void func_801094F0_modesel(Vec *, Vec *, f32, Vec *);

void func_801096D4_modesel(omObjData *obj) {
    Vec pos;
    Vec target;
    Vec up;
    Vec dir;
    Vec from;
    Vec to;
    Vec va;
    Vec vb;
    f32 t;
    f32 r;
    f32 s;
    f32 len;
    f32 la;

    t = (f32)D_80110C10_modesel.unk4 / (f32)D_80110C10_modesel.unk8;
    if (t < 0.0f) {
        t = 0.0f;
    }
    r = (t > 1.0f) ? 1.0f : t;
    func_801089DC_modesel(&pos, &target, &up);
    HuVecCopy3F(&from, &D_80110C10_modesel.from);
    HuVecCopy3F(&to, &D_80110C2C_modesel);
    HuVecCopyXYZ(&target, (to.x - from.x) * r + from.x, (to.y - from.y) * r + from.y, (to.z - from.z) * r + from.z);
    HuVecCopyXYZ(&va, from.x - pos.x, 0.0f, from.z - pos.z);
    HuVecCopyXYZ(&vb, to.x - pos.x, 0.0f, to.z - pos.z);
    s = sindf(r * 90.0f);
    func_801094F0_modesel(&va, &vb, s, &dir);
    la = HuVecGetLength3F(&va);
    t = (HuVecGetLength3F(&vb) - la) * s + la;
    HuVecCopyXYZ(&target, t * dir.x + pos.x, (to.y - from.y) + from.y, t * dir.z + pos.z);
    if (D_80110C10_modesel.unk4 > D_80110C10_modesel.unk8) {
        omDelObj(obj);
        func_80108A34_modesel(&pos, (Vec *)(&D_80110C10_modesel + 1), &up);
        D_80110C10_modesel.obj = NULL;
    } else {
        D_80110C10_modesel.unk4++;
        func_80108A34_modesel(&pos, &target, &up);
    }
}

extern Vec D_80110C2C_modesel;
void func_801096D4_modesel(omObjData *);
void func_8010E138_modesel(s32, f32 *, f32 *, f32 *);

omObjData *func_80109968_modesel(s32 arg0, s32 arg1) {
    Vec pos;
    Vec target;
    Vec up;
    omObjData *obj;

    if (D_80110C10_modesel.obj != NULL) {
        omDelObj(D_80110C10_modesel.obj);
    }
    obj = omAddObj(6, 0, 0, -1, func_801096D4_modesel);
    obj->work[0] = 0;
    obj->work[1] = 0;
    D_80110C10_modesel.obj = obj;
    D_80110C10_modesel.unk4 = 0;
    D_80110C10_modesel.unk8 = arg1;
    D_80110C10_modesel.unkC = arg0;
    func_801089DC_modesel(&pos, &target, &up);
    HuVecCopy3F(&D_80110C10_modesel.from, &target);
    if (arg0 < 0) {
        target.x = 0.0f;
    } else {
        func_8010E138_modesel(arg0, &target.x, &target.y, &target.z);
    }
    HuVecCopyXYZ(&D_80110C2C_modesel, target.x, target.y, target.z);
    return obj;
}

extern s32 D_8010F2C8_modesel;

s32 func_80109A58_modesel(s32 pad) {
    int sx = D_800CBB6E_main[pad];
    int sy = D_800D20A1_main[pad];
    s32 ax;
    s32 ay;
    s32 dir;

    if (D_8010F2C8_modesel != 0) {
        if ((sx == 0) & (sy == 0)) {
            D_8010F2C8_modesel = 0;
        }
        return 0;
    }
    if ((sx != 0) | (sy != 0)) {
        ax = (sx < 0) ? -sx : sx;
        ay = (sy < 0) ? -sy : sy;
        D_8010F2C8_modesel = (ay < ax)
                                 ? ((ay * 2 < ax) ? ((sx < 0) ? 0x200 : 0x100)
                                                  : ((sy > 0) ? ((sx < 0) ? 0xA00 : 0x900) : ((sx < 0) ? 0x600 : 0x500)))
                                 : ((ax * 2 < ay) ? ((sy < 0) ? 0x400 : 0x800)
                                                  : ((sy > 0) ? ((sx < 0) ? 0xA00 : 0x900) : ((sx < 0) ? 0x600 : 0x500)));
    }
    return D_8010F2C8_modesel;
}

void func_80109B74_modesel(void) {
    s32 i;

    for (i = 0; i < 3; i++) {
        D_80110C68_modesel[i].unk08 = 0;
        D_80110C68_modesel[i].unk04 = 0;
        D_80110C68_modesel[i].unk00 = 0;
    }
}

void func_80109BC0_modesel(omObjData *obj) {
    s32 idx;
    s32 cnt;
    f32 s;
    f32 a;

    idx = obj->work[0];
    cnt = obj->work[1];
    a = cnt * 1.4117647f;
    s = sindf(a);
    func_8010648C_modesel(idx);
    func_8010B75C_modesel(idx, 0.0f, s * 8.0f + 8.0f + 8.0f, 0.0f, s * 16.0f + 20.0f);
    obj->work[1] = cnt + 4;
}

void func_80109C8C_modesel(s32 index) {
    ModeselObj18 *slot;

    index -= 7;
    if (D_80110C70_modesel[index].obj != NULL) {
        omDelObj(D_80110C70_modesel[index].obj);
    }
    D_80110C70_modesel[index].obj = NULL;
}

void func_80109BC0_modesel(omObjData *);

omObjData *func_80109CEC_modesel(s32 idx) {
    omObjData *obj;
    s32 i;

    i = idx - 7;
    if (D_80110C70_modesel[i].obj != NULL) {
        func_80109C8C_modesel(idx);
    }
    obj = omAddObj(6, 0, 0, -1, func_80109BC0_modesel);
    D_80110C70_modesel[i].obj = obj;
    obj->work[0] = idx;
    obj->work[1] = rand8() & 0xFF;
    D_80110C68_modesel[i].unk00 = 0;
    D_80110C68_modesel[i].unk04 = 0;
    return obj;
}

void func_80109DB8_modesel(omObjData *obj) {
    s32 idx;
    s32 cnt;
    s32 i;
    f32 s;
    f32 t;

    idx = obj->work[0];
    i = idx - 7;
    cnt = obj->work[1];
    t = cnt * 0.1f;
    t = 1.0f - t;
    s = (t < 0.0f) ? 0.0f : t;
    func_8010B75C_modesel(idx, 0.0f, (((Vec *)D_80110C70_modesel[i].unk_04)->y - 10.0f) * s + 10.0f, 0.0f, 0.0f);
    if (cnt < 10) {
        cnt++;
    }
    obj->work[1] = cnt;
}

void func_80109DB8_modesel(omObjData *);

omObjData *func_80109E90_modesel(s32 idx) {
    omObjData *obj;
    s32 i;
    f32 s;

    i = idx - 7;
    obj = D_80110C70_modesel[i].obj;
    if (obj != NULL) {
        s = (s32)obj->work[1] * 1.4117647f;
        s = sindf(s);
        HuVecCopyXYZ((Vec *)D_80110C70_modesel[i].unk_04, 0.0f, s * 8.0f + 8.0f + 8.0f, 0.0f);
        omDelObj(D_80110C70_modesel[i].obj);
    } else {
        HuVecCopyXYZ((Vec *)D_80110C70_modesel[i].unk_04, 0.0f, 0.0f, 0.0f);
    }
    D_80110C70_modesel[i].obj = omAddObj(6, 0, 0, -1, func_80109DB8_modesel);
    ((s32 *)&D_80110C70_modesel[i])[-1] = 0;
    obj->work[0] = idx;
    return obj;
}

void func_80109FCC_modesel(omObjData *obj) {
    s32 index = obj->work[0];
    s32 time = obj->work[1];

    if (time == 200) {
        func_8010677C_modesel(index, 0);
    } else if (time == 0) {
        func_8010677C_modesel(index, 1);
    }
    time += 4;
    obj->work[1] = time;
}

void func_8010A020_modesel(s32 arg0) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_80109FCC_modesel);

    obj->work[0] = arg0;
    obj->work[1] = 0;
}

extern Vec D_8010F2CC_modesel[];

void func_8010A068_modesel(omObjData *obj) {
    Vec pos;
    s32 idx;
    s32 cnt;
    f32 h;
    f32 b;

    idx = obj->work[0];
    cnt = obj->work[1];
    h = cnt * (1.0f / 255.0f);
    pos.x = D_8010F2CC_modesel[idx - 7].x;
    pos.y = D_8010F2CC_modesel[idx - 7].y;
    pos.z = D_8010F2CC_modesel[idx - 7].z;
    h *= 400.0f;
    pos.y -= h;
    func_8010653C_modesel(idx, 0.0f, 0.0f, 0.0f);
    b = (pos.y + 20.0f) - 12.0f;
    if (b < 0.0f) {
        b = 0.0f;
    }
    func_8010B790_modesel(idx, pos.x, pos.y, pos.z, b);
    func_8010B804_modesel(idx, 0);
    func_8010B824_modesel(idx);
    cnt += 20;
    if (cnt != 100) {
        if (cnt >= 256) {
            omDelObj(obj);
            func_801066FC_modesel(idx);
        }
    }
    obj->work[1] = cnt;
}

void func_8010A1C4_modesel(omObjData *obj) {
    Vec pos;
    s32 idx;
    s32 cnt;
    f32 h;

    idx = obj->work[0];
    cnt = obj->work[1];
    pos.x = D_8010F2CC_modesel[idx - 7].x;
    pos.y = D_8010F2CC_modesel[idx - 7].y;
    pos.z = D_8010F2CC_modesel[idx - 7].z;
    func_8010653C_modesel(idx, 0.0f, 0.0f, 0.0f);
    h = (pos.y + 20.0f) - 12.0f;
    if (h < 0.0f) {
        h = 0.0f;
    }
    func_8010B790_modesel(idx, pos.x, pos.y, pos.z, h);
    func_8010B804_modesel(idx, 0);
    func_8010B824_modesel(idx);
    cnt++;
    if (cnt > 20) {
        HuAudFXPlay(0x2E2);
        obj->func = func_8010A068_modesel;
        obj->work[1] = 0;
    }
    obj->work[1] = cnt;
}

void func_8010B940_modesel(s32, f32);
void func_8010A1C4_modesel(omObjData *);

void func_8010A2E8_modesel(omObjData *obj) {
    Vec pos;
    s32 idx;
    s32 cnt;

    idx = obj->work[0];
    cnt = obj->work[1];
    pos.x = D_8010F2CC_modesel[idx - 7].x;
    pos.y = D_8010F2CC_modesel[idx - 7].y;
    pos.z = D_8010F2CC_modesel[idx - 7].z;
    func_8010653C_modesel(idx, 0.0f, 0.0f, 0.0f);
    func_8010B790_modesel(idx, pos.x, pos.y, pos.z, (pos.y + 20.0f) - 12.0f);
    func_8010B940_modesel(idx, 35.5f);
    func_8010B824_modesel(idx);
    cnt += 20;
    if (cnt >= 256) {
        cnt = 0;
        D_8010F2CC_modesel[idx - 7].x = pos.x;
        D_8010F2CC_modesel[idx - 7].y = pos.y;
        D_8010F2CC_modesel[idx - 7].z = pos.z;
        obj->func = func_8010A1C4_modesel;
    }
    obj->work[1] = cnt;
}

void func_8010A420_modesel(omObjData *obj) {
    Vec pos;
    Vec dst;
    Vec cur;
    s32 idx;
    s32 cnt;
    f32 t;
    f32 c;
    f32 k;

    idx = obj->work[0];
    cnt = obj->work[1];
    t = cnt * (1.0f / 255.0f);
    c = (t < 1.0) ? t : 1.0f;
    k = c * -5.0f * (c - 1.2f);
    pos.x = D_8010F2CC_modesel[idx - 7].x;
    pos.y = D_8010F2CC_modesel[idx - 7].y;
    pos.z = D_8010F2CC_modesel[idx - 7].z;
    HuVecCopyXYZ(&dst, 0.0f, 200.0f, 300.0f);
    cur.x = (dst.x - pos.x) * t + pos.x;
    cur.y = (dst.y - pos.y) * k + pos.y;
    cur.z = (dst.z - pos.z) * t + pos.z;
    func_8010653C_modesel(idx, 0.0f, 0.0f, 0.0f);
    func_8010B790_modesel(idx, cur.x, cur.y, cur.z, (cur.y + 20.0f) - 12.0f);
    func_8010B940_modesel(idx, 35.5f);
    func_8010B824_modesel(idx);
    cnt += 12;
    if (cnt >= 256) {
        obj->work[1] = 0;
        D_8010F2CC_modesel[idx - 7].x = cur.x;
        D_8010F2CC_modesel[idx - 7].y = cur.y;
        D_8010F2CC_modesel[idx - 7].z = cur.z;
        obj->func = func_8010A2E8_modesel;
    } else {
        obj->work[1] = cnt;
    }
}

void func_8010A62C_modesel(s32 arg0) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_8010A420_modesel);

    obj->work[0] = arg0;
    obj->work[1] = 0;
}

f32 func_8010EC74_modesel(f32, f32);

void func_8010A674_modesel(omObjData *obj) {
    Vec cur;
    Vec base;
    Vec pos;
    Vec target;
    Vec up;
    f32 px;
    f32 py;
    f32 pz;
    s32 idx;
    s32 t;
    f32 s;
    f32 d;
    f32 rot;

    idx = obj->work[0];
    t = obj->work[1];
    d = t;
    s = sindf(d * 1.4117647f);
    HuVecCopy3F(&base, &D_80110CB0_modesel);
    HuVecCopyXYZ(&cur, base.x, s * 5.0f * 5.0f + base.y, base.z);
    func_8010653C_modesel(idx, cur.x, cur.y, cur.z);
    t++;
    func_801089DC_modesel(&pos, &target, &up);
    func_80106618_modesel(10, &px, &py, &pz);
    rot = D_80110CD4_modesel;
    d = func_8010EC74_modesel(pos.x - px, pos.z - pz);
    d -= rot;
    if (d < -2.0f) {
        rot -= 2.0f;
    }
    rot = (rot < 0.0f) ? rot + 360.0f : rot;
    if (d > 2.0f) {
        rot += 2.0f;
    }
    rot = (rot > 360.0f) ? rot - 360.0f : rot;
    D_80110CD4_modesel = rot;
    func_801064D4_modesel(10, 0.0f, rot, 0.0f);
    obj->work[1] = t;
}

void func_8010A84C_modesel(omObjData *obj) {
    Vec cur;
    Vec from;
    Vec to;
    s32 idx;
    s32 cnt;
    f32 t;
    f32 s;

    idx = obj->work[0];
    cnt = obj->work[1];
    t = cnt * 0.05f;
    s = (t > 1.0f) ? 1.0f : t * t;
    t = -3.0f;
    t = s * t * (s - 4.0f / 3.0f);
    HuVecCopy3F(&from, &D_80110CB0_modesel);
    HuVecCopy3F(&to, &D_80110CBC_modesel);
    HuVecCopyXYZ(&cur, (to.x - from.x) * s + from.x, (to.y - from.y) * t + from.y, (to.z - from.z) * s + from.z);
    func_8010653C_modesel(idx, cur.x, cur.y, cur.z);
    if (cnt > 20) {
        obj->func = func_8010A674_modesel;
        HuVecCopy3F(&D_80110CB0_modesel, &cur);
        cnt = 0;
    } else {
        cnt++;
    }
    obj->work[1] = cnt;
}

omObjData *func_8010A9B8_modesel(s32 index) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_8010A84C_modesel);

    obj->work[0] = index;
    obj->work[1] = 0;
    func_80106618_modesel(index, &D_80110CB0_modesel.x, &D_80110CB0_modesel.y, &D_80110CB0_modesel.z);
    HuVecCopyXYZ(&D_80110CBC_modesel, 0.0f, 25.0f, 300.0f);
    D_80110CD4_modesel = 0;
    return obj;
}

omObjData *func_8010AA48_modesel(s32 index) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_8010A674_modesel);

    obj->work[0] = index;
    obj->work[1] = 0;
    func_80106618_modesel(index, &D_80110CB0_modesel.x, &D_80110CB0_modesel.y, &D_80110CB0_modesel.z);
    D_80110CD4_modesel = 0;
    return obj;
}

void func_8010AAC0_modesel(omObjData *obj) {
    Vec from;
    Vec to;
    Vec pos;
    s32 idx;
    s32 t;
    f32 f;

    idx = obj->work[0];
    t = obj->work[1];
    f = t * 0.05f;
    HuVecCopy3F(&from, &D_80110CB0_modesel);
    HuVecCopy3F(&to, &D_80110CBC_modesel);
    HuVecCopyXYZ(&pos, (to.x - from.x) * f + from.x, (to.y - from.y) * f + from.y, (to.z - from.z) * f + from.z);
    func_8010653C_modesel(idx, pos.x, pos.y, pos.z);
    if (t < 21) {
        t++;
    }
    obj->work[1] = t;
}

omObjData *func_8010ABB4_modesel(s32 index) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_8010AAC0_modesel);

    obj->work[0] = index;
    obj->work[1] = 0;
    func_80106618_modesel(index, &D_80110CB0_modesel.x, &D_80110CB0_modesel.y, &D_80110CB0_modesel.z);
    HuVecCopyXYZ(&D_80110CBC_modesel, 0.0f, -400.0f, 300.0f);
    return obj;
}

f32 func_8010EC74_modesel(f32, f32);

void func_8010AC3C_modesel(void) {
    Vec p;
    Vec pos;
    Vec target;
    Vec up;

    func_80106618_modesel(10, &p.x, &p.y, &p.z);
    func_801089DC_modesel(&pos, &target, &up);
    func_801064D4_modesel(10, 0.0f, func_8010EC74_modesel(pos.x - p.x, pos.z - p.z), 0.0f);
}

void func_8010ACA8_modesel(omObjData *obj) {
    Vec pos;
    s32 idx = 10;
    s32 cnt = obj->work[0];
    f32 h = cnt * (1.0f / 255.0f);
    f32 ty;

    // ty is never used here (func_8010ADC8 has the same clamp), but the check is needed to match
    if (h < 1.0) {
        ty = h;
    } else {
        ty = 1.0f;
    }
    pos.x = D_80110CE4_modesel.x;
    pos.y = D_80110CE4_modesel.y - (h * 400.0f);
    pos.z = D_80110CE4_modesel.z;
    func_8010653C_modesel(idx, pos.x, pos.y, pos.z);
    cnt += 20;
    func_8010AC3C_modesel();
    if (cnt >= 256) {
        omDelObj(obj);
        func_801066FC_modesel(idx);
    }
    obj->work[0] = cnt;
}

void func_8010AD74_modesel(omObjData *obj) {
    s32 frame = obj->work[0];

    func_8010AC3C_modesel();
    frame++;
    if (frame >= 31) {
        obj->func = func_8010ACA8_modesel;
        frame = 0;
    }
    obj->work[0] = frame;
}

void func_8010ADC8_modesel(omObjData *obj) {
    s32 frame = obj->work[0];
    Vec pos;
    f32 t;
    f32 ty;

    t = frame * (1.0f / 255.0f);
    if (t < 1.0) {
        ty = t;
    } else {
        ty = 1.0f;
    }
    pos.x = (D_80110CD8_modesel[1].x - D_80110CD8_modesel[0].x) * t + D_80110CD8_modesel[0].x;
    pos.y = (D_80110CD8_modesel[1].y - D_80110CD8_modesel[0].y) * ty + (1.0f - (ty - 0.5f) * 4.0f * (ty - 0.5f)) * 80.0f + D_80110CD8_modesel[0].y;
    pos.z = (D_80110CD8_modesel[1].z - D_80110CD8_modesel[0].z) * t + D_80110CD8_modesel[0].z;
    func_8010653C_modesel(10, pos.x, pos.y, pos.z);
    func_8010AC3C_modesel();
    frame += 12;
    if (frame >= 256) {
        obj->func = func_8010AD74_modesel;
        frame = 0;
    }
    obj->work[0] = frame;
}

omObjData *func_8010AF18_modesel(void) {
    omObjData *obj = omAddObj(6, 0, 0, -1, func_8010ADC8_modesel);

    func_80106618_modesel(10, &D_80110CD8_modesel[0].x, &D_80110CD8_modesel[0].y, &D_80110CD8_modesel[0].z);
    HuVecCopyXYZ(&D_80110CE4_modesel, 0.0f, 200.0f, 300.0f);
    obj->work[0] = 0;
    return obj;
}

void func_8010AF90_modesel(void) {
    s16 model;
    s32 i;

    func_80106280_modesel(0, 0xD0000, 0x2002A9);
    func_8010653C_modesel(0, 0.0f, 0.0f, 0.0f);
    func_801065B0_modesel(0, 1.0f, 1.0f, 1.0f);
    func_801068AC_modesel(0, 0);
    func_8010677C_modesel(0, 1);
    func_80106280_modesel(1, 0xD0001, 0x229);
    func_8010653C_modesel(1, 0.0f, 0.0f, 0.0f);
    func_801065B0_modesel(1, 1.0f, 1.0f, 1.0f);
    func_801068AC_modesel(1, 0);
    func_8010677C_modesel(1, 1);
    func_80106280_modesel(2, 0xD0002, 0x6A9);
    func_8010653C_modesel(2, 0.0f, 0.0f, -585.0f);
    func_801065B0_modesel(2, 1.0f, 1.0f, 1.0f);
    func_801068AC_modesel(2, 0);
    func_8010677C_modesel(2, 1);
    {
        char *names[] = { "mario", "luigi", "peach", "yoshi", "wario", "donkey" };

        model = func_8010648C_modesel(2);
        for (i = 0; i < 6; i++) {
            if (func_800E905C_minigame(i) < 0) {
                func_80088800_main(func_8001D33C_main(model, names[i])->mtx, 0.0f, -4000.0f, 0.0f);
            }
        }
    }
    {
        Vec pos;

        HuVecCopyXYZ(&pos, 0.0f, 0.0f, -200.0f);
        pos.z = pos.z - 8.0f - 2.5f;
        func_80106280_modesel(3, 0xD0003, 0x7A9);
        func_8010653C_modesel(3, pos.x, pos.y, pos.z);
    }
    func_801065B0_modesel(3, 1.0f, 1.0f, 1.0f);
    func_801068AC_modesel(3, 0);
    func_8010677C_modesel(3, 1);
    func_80106280_modesel(4, 0xD0004, 0xAA9);
    func_8010653C_modesel(4, 0.0f, 0.0f, 0.0f);
    func_801065B0_modesel(4, 1.0f, 1.0f, 1.0f);
    func_801068AC_modesel(4, 0);
    func_8010677C_modesel(4, 1);
    func_80106280_modesel(5, 0xD0005, 0x6A9);
    func_8010653C_modesel(5, 325.0f, 9.5f, 45.0f);
    func_801065B0_modesel(5, 1.0f, 1.0f, 1.0f);
    func_801068AC_modesel(5, 0);
    func_8010677C_modesel(5, 1);
    D_80110BD4_modesel = func_8001D33C_main(func_8010648C_modesel(5), "taiho");
    func_8010631C_modesel(0x11, 0xD000B, -1);
    func_80106280_modesel(0x12, 0xD000C, 0xAA9);
    func_8010653C_modesel(0x12, 275.0f, 97.0f, 122.5f);
    func_801065B0_modesel(0x12, 1.0f, 1.0f, 1.0f);
    func_801068AC_modesel(0x12, 0);
    func_8010677C_modesel(0x12, 2);
    func_801066FC_modesel(0x12);
    func_80106280_modesel(7, 0xD0007, 0xAA9);
    func_8010653C_modesel(7, 250.0f, 25.0f, 355.0f);
    func_801065B0_modesel(7, 1.0f, 1.0f, 1.0f);
    func_8010677C_modesel(7, 1);
    func_80109CEC_modesel(7);
    model = func_8010648C_modesel(7);
    D_80110B18_modesel[0].star = func_8001D33C_main(model, "star_red");
    D_80110B18_modesel[0].kage = func_8001D33C_main(model, "red_kage");
    func_8010B804_modesel(7, 0);
    func_8010B75C_modesel(7, 0.0f, 16.0f, 0.0f, 20.0f);
    func_80106280_modesel(8, 0xD0008, 0xAA9);
    func_8010653C_modesel(8, -250.0f, 25.0f, 355.0f);
    func_801065B0_modesel(8, 1.0f, 1.0f, 1.0f);
    func_8010677C_modesel(8, 1);
    func_80109CEC_modesel(8);
    model = func_8010648C_modesel(8);
    D_80110B18_modesel[1].star = func_8001D33C_main(model, "star_blue");
    D_80110B18_modesel[1].kage = func_8001D33C_main(model, "blue_kage");
    func_8010B804_modesel(8, 0);
    func_8010B75C_modesel(8, 0.0f, 0.0f, 16.0f, 20.0f);
    func_80106280_modesel(9, 0xD0009, 0x6A9);
    func_8010653C_modesel(9, 0.0f, 25.0f, 70.0f);
    func_801065B0_modesel(9, 1.0f, 1.0f, 1.0f);
    func_8010677C_modesel(9, 1);
    func_80109CEC_modesel(9);
    model = func_8010648C_modesel(9);
    D_80110B18_modesel[2].star = func_8001D33C_main(model, "star_yellow");
    D_80110B18_modesel[2].kage = func_8001D33C_main(model, "yellow_kage");
    func_8010B75C_modesel(9, 0.0f, 0.0f, 16.0f, 20.0f);
    func_80106280_modesel(0xA, 0xA0122, 0xAA9);
    if (GwStory.unk0 == 0xC && func_800465D0_main() == 0) {
        func_8010653C_modesel(0xA, -300.0f, 225.0f, 300.0f);
        func_8010673C_modesel(0xA);
    } else {
        func_8010653C_modesel(0xA, 0.0f, -75.0f, 300.0f);
        func_801066FC_modesel(0xA);
    }
    func_801065B0_modesel(0xA, 1.0f, 1.0f, 1.0f);
    func_801068AC_modesel(0xA, 0);
    func_800461B4_main(func_8010648C_modesel(0xA));
    func_8010631C_modesel(0x13, 0xA0125, 0);
    func_8010631C_modesel(0x14, 0xA0123, 0);
    func_80106280_modesel(0xB, 0xD000D, 0x200009);
    func_801068AC_modesel(0xB, 0);
    func_8010677C_modesel(0xB, 1);
    func_80106280_modesel(0xC, 0xD000E, 0x2002B9);
    func_801068AC_modesel(0xC, 0);
    func_8010677C_modesel(0xC, 1);
    func_80106280_modesel(0xD, 0xD000F, 0x2002B9);
    func_801068AC_modesel(0xD, 0);
    func_8010677C_modesel(0xD, 1);
}

void func_8010B6B0_modesel(void) {
    func_801063A4_modesel(0);
    func_801063A4_modesel(1);
    func_801063A4_modesel(2);
    func_801063A4_modesel(3);
    func_801063A4_modesel(4);
    func_801063A4_modesel(17);
    func_801063A4_modesel(18);
    func_801063A4_modesel(5);
    func_801063A4_modesel(7);
    func_801063A4_modesel(8);
    func_801063A4_modesel(9);
    func_80046558_main(func_8010648C_modesel(10));
    func_801063A4_modesel(10);
    omDelObj(D_80110BD0_modesel);
    func_80109154_modesel();
    func_801063A4_modesel(11);
    func_801063A4_modesel(12);
}

void func_8010B75C_modesel(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    func_8010B790_modesel(arg0, arg1, arg2, arg3, arg4);
    func_8010B824_modesel(arg0);
}

void func_8010B790_modesel(s32 idx, f32 x, f32 y, f32 z, f32 h) {
    s32 i = idx - 7;

    D_80110B18_modesel[i].x = x;
    D_80110B18_modesel[i].y = y;
    D_80110B18_modesel[i].z = z;
    D_80110B18_modesel[i].h = (h < 0.0f) ? 0.0f : h;
}

void func_8010B804_modesel(s32 arg0, s32 arg1) {
    D_80110B30_modesel[arg0 - 7].unk_00.i = arg1;
}

void func_8010B824_modesel(s32 idx) {
    s32 i;
    f32 y;

    i = idx - 7;
    func_80088800_main(D_80110B18_modesel[i].star->mtx, D_80110B18_modesel[i].x, D_80110B18_modesel[i].y, D_80110B18_modesel[i].z);
    func_800185A4_main((Mtx *)D_80110B18_modesel[i].star->mtx, D_80110B30_modesel[i].unk_00.f);
    y = (D_80110B18_modesel[i].y > 8.0f) ? 4.0f : -200.0f;
    func_80088800_main(D_80110B18_modesel[i].kage->mtx, D_80110B18_modesel[i].x, y, D_80110B18_modesel[i].z);
    func_800185A4_main((Mtx *)D_80110B18_modesel[i].kage->mtx, D_80110B30_modesel[i].unk_00.f);
}

void func_8010B940_modesel(s32 idx, f32 speed) {
    s32 i;
    f32 rot;

    i = idx - 7;
    if (speed > 360.0f) {
        speed = 360.0f;
    }
    rot = speed + D_80110B30_modesel[i].unk_00.f;
    D_80110B30_modesel[i].unk_00.f = rot;
    if (rot > 360.0f) {
        D_80110B30_modesel[i].unk_00.f = rot - 360.0f;
    }
}

Process *func_8010B9C4_modesel(void) {
    s16 model;

    model = func_8010648C_modesel((omovlevtno != 1) ? 0xB : 0xD);
    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_80013320_main(model, 0);
    func_8001C6A8_main(model, 0.0f);
    func_8001C814_main(model, 1, 1);
    func_80108AE0_modesel(&D_80110BE8_modesel[0], &D_80110BE8_modesel[1], &D_80110BE8_modesel[2]);
    return omAddPrcObj(func_801088AC_modesel, 0x5000, 0x2000, 0);
}

u32 func_8010BA70_modesel(void) {
    s32 sel;
    s32 ret;
    s32 btn;
    s16 mdl;
    u32 mes;

    sel = 10;
    if (func_800465D0_main() == 1) {
        if (_CheckFlag(0x16) == 0 && _CheckFlag(0x17) == 0) {
            func_80107730_modesel(0, 0x3124);
        } else {
            sel = 5;
            func_80107730_modesel(0, 0x3106);
        }
    } else if (_CheckFlag(0x28) != 0) {
        sel = 5;
        func_80107730_modesel(0, 0x3106);
    } else if (GwStory.unk0 != 12) {
        sel = 7;
        func_801077FC_modesel(0, 0, func_8010F204_modesel(GwStory.unk0) + 0x3127);
        func_80107730_modesel(0, 0x3135);
        if (GwSystem.playMode & 1) {
            sel = 8;
        }
    }
    func_8010DF70_modesel();
    func_8010DFD0_modesel(sel);
    omDelPrcObj(D_80110BE0_modesel);
    D_80110BE0_modesel = func_8010899C_modesel();
    func_80013350_main(0);
    func_80109188_modesel(sel, 7);
    while (TRUE) {
        btn = D_800D5558_main[0];
        btn |= func_80109A58_modesel(0);
        if (btn & 0x8000) {
            ret = func_8010CD00_modesel(sel, btn);
            if (ret >= 0) {
                break;
            }
        } else if (btn & 0xF00) {
            ret = func_8010D8DC_modesel(sel, btn);
            if (ret >= 0) {
                sel = ret;
            }
        } else if (btn & 0x4000) {
            func_80105FB4_modesel(1);
            func_80109188_modesel(10, 8);
            HuPrcSleep(8);
            func_801074F0_modesel(0);
            func_801067C0_modesel(10, 19, 8, 8, 2);
            func_80106BA0_modesel(0, 0x3115, 160, D_8010F296_modesel + 4, 0, 0, 3);
            func_8010788C_modesel(0);
            btn = func_80107838_modesel(0, 1, 0);
            func_801067C0_modesel(10, 20, 8, 8, 2);
            if (btn == 0) {
                ret = 16;
                HuPrcVSleep();
                func_80107730_modesel(0, 0x3116);
                func_8010788C_modesel(0);
                break;
            }
            if (func_800465D0_main() == 1) {
                func_8005F698_main(-0x8000, 0, 0, 0, 1);
                func_80107730_modesel(0, 0x3101);
            } else if (GwStory.unk0 == 12) {
                func_80107730_modesel(0, 0x3136);
            } else {
                func_801077FC_modesel(0, 0, func_8010F204_modesel(GwStory.unk0) + 0x3127);
                func_80107730_modesel(0, 0x3134);
            }
            func_8010788C_modesel(0);
            func_8010DC6C_modesel(sel);
            func_80109188_modesel(sel, 8);
            HuPrcSleep(8);
            func_80105F84_modesel(1);
        }
        func_8010DFD0_modesel(sel);
        func_8010E6D8_modesel(sel);
        HuPrcVSleep();
    }
    switch (ret) {
        case 0:
            func_80105FB4_modesel(1);
        case 16:
            break;
        case 1:
            func_80105FB4_modesel(1);
            func_80107700_modesel(0);
            func_8010EC40_modesel();
            func_80109188_modesel(-1, 20);
            func_80109E90_modesel(9);
            if (GwStory.unk0 != 12 || func_800465D0_main() != 0) {
                func_8010ABB4_modesel(10);
            }
            HuPrcSleep(20);
            mdl = func_8010648C_modesel(12);
            func_80013320_main(mdl, 0);
            func_8001C6A8_main(mdl, 2.0f);
            func_8001C92C_main(mdl, 0.7f);
            func_8001C814_main(mdl, 3, 0);
            HuPrcSleep(20);
            HuAudFXPlay(0x2E1);
            func_80106830_modesel(3, 3);
            HuPrcSleep(30);
            break;
        case 4:
        case 6:
        case 7:
        case 9:
        case 10:
        case 13:
            func_80105FB4_modesel(1);
            func_80107700_modesel(0);
            func_8010EC40_modesel();
            func_8010E558_modesel(sel);
            HuAudFXPlay(0x2E0);
            func_8010A62C_modesel(sel);
            func_80109188_modesel(-1, 20);
            omDelObj(D_80110BD0_modesel);
            if (GwStory.unk0 != 12 || func_800465D0_main() != 0) {
                D_80110BD0_modesel = func_8010ABB4_modesel(10);
            }
            HuPrcSleep(20);
            mdl = func_8010648C_modesel(11);
            func_80013320_main(mdl, 0);
            func_8001C6A8_main(mdl, 0.0f);
            func_8001C92C_main(mdl, 0.7f);
            func_8001C814_main(mdl, 3, 0);
            HuPrcSleep(50);
            func_8010ED00_modesel();
            break;
        case 5:
        case 8:
        case 11:
            func_8010E558_modesel(5);
            D_80110BD4_modesel->unk48 = D_80110BD4_modesel->unk24 = 1.0f;
            D_80110BD4_modesel->unk44 = D_80110BD4_modesel->unk20 = 1.0f;
            D_80110BD4_modesel->unk40 = D_80110BD4_modesel->unk1C = 1.0f;
            HuPrcSleep(8);
            func_80106A38_modesel(5, 17, 0);
            func_801068AC_modesel(18, 0);
            func_8010677C_modesel(18, 0);
            func_8010673C_modesel(18);
            func_80109154_modesel();
            HuPrcSleep(4);
            HuAudFXPlay(0x2FA);
            func_80109444_modesel();
            func_80106910_modesel(18);
            HuPrcSleep(24);
            func_80109408_modesel();
            break;
        case 14:
            func_80105FB4_modesel(1);
            func_80107700_modesel(0);
            func_8010EC40_modesel();
            func_8010E558_modesel(sel);
            omDelObj(D_80110BD0_modesel);
            func_8010AF18_modesel();
            func_80109188_modesel(-1, 20);
            HuPrcSleep(20);
            mdl = func_8010648C_modesel(11);
            func_80013320_main(mdl, 0);
            func_8001C6A8_main(mdl, 0.0f);
            func_8001C92C_main(mdl, 0.7f);
            func_8001C814_main(mdl, 3, 0);
            HuPrcSleep(50);
            func_8010ED00_modesel();
            break;
        default:
            while (TRUE) {
                HuPrcVSleep();
            }
    }
    func_8010DFB4_modesel();
    return ret;
}

s32 func_8010C094_modesel(void) {
    s32 i;
    s32 x;
    s32 y;
    s32 v;
    s32 d;

    func_8005086C_main();
    x = 0x50;
    y = 0x68;
    func_80105EA8_modesel(10, 0x1F0019);
    func_8010601C_modesel(10, x, y);
    func_80105FB4_modesel(10);
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            func_80105EA8_modesel(i + 11, 0x1F0004);
        } else {
            func_80105DD0_modesel(i + 11, 11);
        }
        func_80106194_modesel(i + 11, 5);
        func_8010601C_modesel(i + 11, x + (i - 2) * 16 + 8, y - 21);
        func_801061C8_modesel(i + 11, D_80110B88_modesel[i], 0);
        func_80105FB4_modesel(i + 11);
        if (i == 0) {
            func_80105EA8_modesel(i + 15, 0x1F0008);
        } else {
            func_80105DD0_modesel(i + 15, 15);
        }
        func_80106194_modesel(i + 15, 5);
        func_8010601C_modesel(i + 15, x + (i - 2) * 16 + 8, y - 9);
        func_80105FB4_modesel(i + 15);
    }
    func_80105EA8_modesel(0x13, 0x1F000C);
    func_80106194_modesel(0x13, 5);
    func_8010601C_modesel(0x13, x, y - 36);
    func_801061C8_modesel(0x13, 0, 0);
    func_80105FB4_modesel(0x13);
    func_80105EA8_modesel(0x14, 0x1F000B);
    func_80106194_modesel(0x14, 5);
    func_8010601C_modesel(0x14, x, y + 6);
    func_801061C8_modesel(0x14, (s8)GwSystem.current_board_index, 0);
    func_80105FB4_modesel(0x14);
    func_80105EA8_modesel(0x15, 0x1F0006);
    func_80106194_modesel(0x15, 5);
    func_8010601C_modesel(0x15, x - 24, y + 30);
    func_80105FB4_modesel(0x15);
    func_80105EA8_modesel(0x16, 0x1F0007);
    func_80106194_modesel(0x16, 5);
    func_8010601C_modesel(0x16, x + 8, y + 30);
    d = D_80110BAC_modesel[0] % 10;
    func_801061C8_modesel(0x16, d, 0);
    func_80105FB4_modesel(0x16);
    func_80105DD0_modesel(0x17, 0x16);
    func_80106194_modesel(0x17, 5);
    func_8010601C_modesel(0x17, x, y + 30);
    d = D_80110BAC_modesel[0] / 10;
    func_801061C8_modesel(0x17, d, 0);
    func_80105FB4_modesel(0x17);
    func_80105EA8_modesel(0x18, 0x1F0028);
    func_8010601C_modesel(0x18, x + 16, y + 30);
    func_80106194_modesel(0x18, 5);
    func_80105FB4_modesel(0x18);
    func_80105DD0_modesel(0x19, 0x16);
    func_80106194_modesel(0x19, 5);
    func_8010601C_modesel(0x19, x + 32, y + 30);
    d = D_80110BAC_modesel[1] % 10;
    func_801061C8_modesel(0x19, d, 0);
    func_80105FB4_modesel(0x19);
    func_80105DD0_modesel(0x1A, 0x16);
    func_80106194_modesel(0x1A, 5);
    func_8010601C_modesel(0x1A, x + 24, y + 30);
    d = D_80110BAC_modesel[1] / 10;
    func_801061C8_modesel(0x1A, d, 0);
    func_80105FB4_modesel(0x1A);
    func_80050974_main();
    x = 0xF0;
    y = 0x68;
    func_80105DD0_modesel(0x1B, 10);
    func_8010601C_modesel(0x1B, x, y);
    func_80105FB4_modesel(0x1B);
    for (i = 0; i < 2; i++) {
        if (i == 0) {
            func_80105EA8_modesel(i + 0x1C, 0x1F0004);
        } else {
            func_80105DD0_modesel(i + 0x1C, 0x1C);
        }
        v = D_80110BB4_modesel[i];
        func_80106194_modesel(i + 0x1C, 5);
        func_8010601C_modesel(i + 0x1C, x + i * 32 - 16, y - 21);
        func_801061C8_modesel(i + 0x1C, v, 0);
        func_80105FB4_modesel(i + 0x1C);
        if (i == 0) {
            func_80105EA8_modesel(i + 0x1E, 0x1F0008);
        } else {
            func_80105DD0_modesel(i + 0x1E, 0x1E);
        }
        func_80106194_modesel(i + 0x1E, 5);
        func_8010601C_modesel(i + 0x1E, x + i * 32 - 16, y - 9);
        func_80105FB4_modesel(i + 0x1E);
    }
    x = 0xF0;
    y = 0x68;
    func_80105DD0_modesel(0x20, 0x13);
    func_80106194_modesel(0x20, 5);
    func_8010601C_modesel(0x20, x, y - 36);
    func_801061C8_modesel(0x20, 1, 0);
    func_80105FB4_modesel(0x20);
    func_80105EA8_modesel(0x21, 0x1F000A);
    func_80106194_modesel(0x21, 5);
    func_8010601C_modesel(0x21, x, y + 6);
    func_801061C8_modesel(0x21, (s8)GwSystem.current_board_index, 0);
    func_80105FB4_modesel(0x21);
    func_80105DD0_modesel(0x22, 0x15);
    func_80106194_modesel(0x22, 5);
    func_8010601C_modesel(0x22, x - 24, y + 30);
    func_80105FB4_modesel(0x22);
    func_80105DD0_modesel(0x23, 0x16);
    func_80106194_modesel(0x23, 5);
    func_8010601C_modesel(0x23, x + 8, y + 30);
    d = D_80110BC8_modesel[0] % 10;
    func_801061C8_modesel(0x23, d, 0);
    func_80105FB4_modesel(0x23);
    func_80105DD0_modesel(0x24, 0x16);
    func_80106194_modesel(0x24, 5);
    func_8010601C_modesel(0x24, x, y + 30);
    d = D_80110BC8_modesel[0] / 10;
    func_801061C8_modesel(0x24, d, 0);
    func_80105FB4_modesel(0x24);
    if (D_80110BC8_modesel[1] != 20) {
        func_80105EA8_modesel(0x25, 0x1F0027);
        func_8010601C_modesel(0x25, x, y + 30);
    } else {
        func_80105EA8_modesel(0x25, 0x1F0028);
        func_8010601C_modesel(0x25, x + 16, y + 30);
    }
    v = y + 30;
    func_80106194_modesel(0x25, 5);
    func_80105FB4_modesel(0x25);
    func_80105DD0_modesel(0x26, 0x16);
    func_80106194_modesel(0x26, 5);
    func_8010601C_modesel(0x26, x + 32, v);
    d = D_80110BC8_modesel[1] % 10;
    func_801061C8_modesel(0x26, d, 0);
    func_80105FB4_modesel(0x26);
    func_80105DD0_modesel(0x27, 0x16);
    func_80106194_modesel(0x27, 5);
    func_8010601C_modesel(0x27, x + 24, v);
    d = D_80110BC8_modesel[1] / 10;
    func_801061C8_modesel(0x27, d, 0);
    func_80105FB4_modesel(0x27);
    return 0;
}

extern s32 D_80110B98_modesel[4];
extern s32 D_80110BBC_modesel[2];

void func_8010C874_modesel(void) {
    s32 i;

    func_80105FE4_modesel(0xA);
    func_80105FE4_modesel(0xB);
    func_80105FE4_modesel(0xC);
    func_80105FE4_modesel(0xD);
    func_80105FE4_modesel(0xE);
    for (i = 0; i < 4; i++) {
        if (D_80110B98_modesel[i] != 0) {
            func_80105FE4_modesel(i + 0xF);
        }
    }
    func_80105FE4_modesel(0x13);
    func_80105FE4_modesel(0x14);
    func_80105FE4_modesel(0x15);
    func_80105FE4_modesel(0x18);
    if (D_80110BAC_modesel[0] / 10 != 0) {
        func_80105FE4_modesel(0x17);
    }
    func_80105FE4_modesel(0x16);
    func_80105FE4_modesel(0x1A);
    func_80105FE4_modesel(0x19);
    func_80105FE4_modesel(0x1B);
    func_80105FE4_modesel(0x1C);
    func_80105FE4_modesel(0x1D);
    for (i = 0; i < 2; i++) {
        if (D_80110BBC_modesel[i] != 0) {
            func_80105FE4_modesel(i + 0x1E);
        }
    }
    func_80105FE4_modesel(0x20);
    func_80105FE4_modesel(0x21);
    func_80105FE4_modesel(0x22);
    func_80105FE4_modesel(0x25);
    if (D_80110BC8_modesel[1] == 20) {
        if (D_80110BC8_modesel[0] / 10 != 0) {
            func_80105FE4_modesel(0x24);
        }
        func_80105FE4_modesel(0x23);
        func_80105FE4_modesel(0x27);
        func_80105FE4_modesel(0x26);
    }
}

void func_8010CA30_modesel(void) {
    func_80106000_modesel(10);
    func_80106000_modesel(11);
    func_80106000_modesel(12);
    func_80106000_modesel(13);
    func_80106000_modesel(14);
    func_80106000_modesel(15);
    func_80106000_modesel(16);
    func_80106000_modesel(17);
    func_80106000_modesel(18);
    func_80106000_modesel(19);
    func_80106000_modesel(20);
    func_80106000_modesel(21);
    func_80106000_modesel(22);
    func_80106000_modesel(23);
    func_80106000_modesel(24);
    func_80106000_modesel(25);
    func_80106000_modesel(26);
    func_80106000_modesel(27);
    func_80106000_modesel(28);
    func_80106000_modesel(29);
    func_80106000_modesel(30);
    func_80106000_modesel(31);
    func_80106000_modesel(32);
    func_80106000_modesel(33);
    func_80106000_modesel(34);
    func_80106000_modesel(35);
    func_80106000_modesel(36);
    func_80106000_modesel(37);
    func_80106000_modesel(38);
    func_80106000_modesel(39);
}

void func_8010CB34_modesel(void) {
    func_80105F20_modesel(39);
    func_80105F20_modesel(38);
    func_80105F20_modesel(36);
    func_80105F20_modesel(35);
    func_80105F20_modesel(26);
    func_80105F20_modesel(25);
    func_80105F20_modesel(23);
    func_80105F20_modesel(22);
    func_80105F20_modesel(37);
    func_80105F20_modesel(24);
    func_80105F20_modesel(34);
    func_80105F20_modesel(21);
    func_80105F20_modesel(33);
    func_80105F20_modesel(20);
    func_80105F20_modesel(32);
    func_80105F20_modesel(19);
    func_80105F20_modesel(31);
    func_80105F20_modesel(30);
    func_80105F20_modesel(18);
    func_80105F20_modesel(17);
    func_80105F20_modesel(16);
    func_80105F20_modesel(15);
    func_80105F20_modesel(29);
    func_80105F20_modesel(28);
    func_80105F20_modesel(14);
    func_80105F20_modesel(13);
    func_80105F20_modesel(12);
    func_80105F20_modesel(11);
    func_80105F20_modesel(27);
    func_80105F20_modesel(10);
}

s32 func_8010CC38_modesel(void) {
    s32 x;
    s32 y;
    s32 sel;
    s32 btn;

    func_8010C094_modesel();
    sel = 0xE;
    func_8010C874_modesel();
    func_8010E000_modesel(0xE, &x, &y);
    while (TRUE) {
        func_8010601C_modesel(1, x, y);
        HuPrcVSleep();
        btn = D_800D5558_main[0];
        btn |= func_80109A58_modesel(0);
        if (btn & 0x8000) {
            break;
        }
        if (btn & 0x4000) {
            sel = -1;
            break;
        }
        if (btn & 0xF00) {
            sel = (sel == 0xE) ? 0xF : 0xE;
            func_8010E280_modesel(1, sel);
        }
        func_8010E000_modesel(sel, &x, &y);
    }
    func_8010CA30_modesel();
    func_8010CB34_modesel();
    return sel;
}

void func_800E9170_minigame(void);
extern s16 D_800EBAF0_minigame;
s32 func_8010F214_modesel(s32);
s32 func_8010F234_modesel(s32);
void func_8010ED3C_modesel(void);
void RepeatVibrator(s16 contId, s16 onTime, s16 offTime, s16 duration);

s32 func_8010CD00_modesel(s32 sel, s32 btn) {
    s16 mg;
    s32 ret;
    s32 r;
    s32 i;
    s32 j;
    s32 k;
    s32 n;
    s32 b;
    s32 max;
    s32 best;
    s32 msg;
    s32 res;

    ret = -1;
    switch (sel) {
        case 2:
            func_80107700_modesel(0);
            func_80106000_modesel(1);
            func_8010EC40_modesel();
            D_800EBAF0_minigame = 0;
            mg = D_80110BDA_modesel;
            HuPrcVSleep();
            if (func_800E905C_minigame(mg) < 0) {
                while (TRUE) {
                    HuPrcVSleep();
                }
            }
            omAddPrcObj(func_800E9170_minigame, 0x4000, 0x800, 0)->user_data = &mg;
            while (TRUE) {
                if (mg == -3) {
                    break;
                }
                if (mg == -2) {
                    break;
                }
                if (mg == -1) {
                    ret = 0;
                    break;
                }
                HuPrcVSleep();
            }
            func_801076D0_modesel(0);
            func_80105FE4_modesel(1);
            func_8010EBF8_modesel();
            return ret;
        case 3:
            HuAudFXPlay(3);
            ret = 1;
            break;
        case 5:
            HuAudFXPlay(3);
            func_801067C0_modesel(10, 0x13, 8, 8, 2);
            if (func_800465D0_main() == 1) {
                if (_CheckFlag(0x16) != 0 && _CheckFlag(0x17) != 0) {
                    func_80107730_modesel(0, 0x3112);
                    res = func_8010CC38_modesel();
                    if (res != -1) {
                        ret = 5;
                        if (res == 0xE) {
                            ret = 8;
                        }
                        func_80107700_modesel(0);
                        func_80106000_modesel(1);
                    } else {
                        func_80107730_modesel(0, 0x3102);
                    }
                } else if (_CheckFlag(0x16) != 0 && _CheckFlag(0x17) == 0) {
                    ret = 8;
                    func_80107700_modesel(0);
                    func_80106000_modesel(1);
                } else if (_CheckFlag(0x16) == 0 && _CheckFlag(0x17) != 0) {
                    ret = 5;
                    func_80107700_modesel(0);
                    func_80106000_modesel(1);
                }
            } else {
                func_80107700_modesel(0);
                func_80106000_modesel(1);
                ret = 11;
            }
            if (ret != -1) {
                RepeatVibrator(0, 30, 0, 30);
            }
            func_801067C0_modesel(10, 0x14, 8, 8, 2);
            break;
        case 7:
            HuAudFXPlay(3);
            func_801067C0_modesel(10, 0x13, 8, 8, 2);
            func_80105FB4_modesel(1);
            if ((func_800465D0_main() == 0 && GwStory.unk0 == 12) || (func_800465D0_main() == 0 && !(GwSystem.playMode & 2))) {
                func_80107730_modesel(0, 0x3118);
                func_8010788C_modesel(0);
                func_80107730_modesel(0, 0x3104);
            } else {
                func_80107730_modesel(0, 0x310A);
                func_8010788C_modesel(0);
                switch (func_80107838_modesel(0, 1, 0)) {
                    case 0:
                        ret = 6;
                        break;
                    case 1:
                        if (func_800465D0_main() == 1) {
                            if (_CheckFlag(0x17) != 0) {
                                func_80107730_modesel(0, 0x310B);
                                func_8010788C_modesel(0);
                                HuPrcVSleep();
                                func_80107730_modesel(0, 0x310D);
                                func_8010788C_modesel(0);
                                if (func_80107838_modesel(0, 1, 1) == 0) {
                                    func_80107730_modesel(0, 0x310E);
                                    func_8010788C_modesel(0);
                                    ret = 4;
                                } else {
                                    func_80107730_modesel(0, 0x3110);
                                    func_8010788C_modesel(0);
                                    func_80107730_modesel(0, 0x3104);
                                }
                            } else {
                                ret = 4;
                            }
                        } else if (GwSystem.playMode & 2) {
                            if (_CheckFlag(0x28) == 0 || (func_80107730_modesel(0, 0x310B), HuPrcSleep(8), func_801078E0_modesel(0xC000), func_80107730_modesel(0, 0x310C), func_8010788C_modesel(0), func_80107838_modesel(0, 1, 1) == 0 && (func_80107730_modesel(0, 0x310F), func_8010788C_modesel(0), func_80107838_modesel(0, 1, 1) == 0))) {
                                ret = 10;
                            } else {
                                func_80107730_modesel(0, 0x3110);
                                func_8010788C_modesel(0);
                                func_8010DC6C_modesel(sel);
                            }
                        } else {
                            func_80107730_modesel(0, 0x3118);
                            func_8010788C_modesel(0);
                            func_80107730_modesel(0, 0x3104);
                        }
                        break;
                    default:
                        func_8010DC6C_modesel(sel);
                        break;
                }
            }
            if (ret == -1) {
                func_80105FE4_modesel(1);
            } else {
                func_80107730_modesel(0, 0x3117);
                func_8010788C_modesel(0);
                func_80107730_modesel(0, (s32)D_8010F454_modesel);
            }
            func_801067C0_modesel(10, 0x14, 8, 8, 2);
            break;
        case 8:
            HuAudFXPlay(3);
            func_801067C0_modesel(10, 0x13, 8, 8, 2);
            func_80105FB4_modesel(1);
            if ((func_800465D0_main() == 0 && GwStory.unk0 == 12) || (func_800465D0_main() == 0 && (GwSystem.playMode & 2))) {
                func_80107730_modesel(0, 0x3118);
                func_8010788C_modesel(0);
                func_80107730_modesel(0, 0x3103);
            } else {
                func_80107730_modesel(0, 0x3109);
                func_8010788C_modesel(0);
                switch (func_80107838_modesel(0, 1, 0)) {
                    case 0:
                        ret = 9;
                        break;
                    case 1:
                        if (func_800465D0_main() == 1) {
                            if (_CheckFlag(0x16) != 0) {
                                func_80107730_modesel(0, 0x310B);
                                func_8010788C_modesel(0);
                                HuPrcVSleep();
                                func_80107730_modesel(0, 0x310D);
                                func_8010788C_modesel(0);
                                if (func_80107838_modesel(0, 1, 1) == 0) {
                                    func_80107730_modesel(0, 0x310E);
                                    func_8010788C_modesel(0);
                                    ret = 7;
                                } else {
                                    func_80107730_modesel(0, 0x3110);
                                    func_8010788C_modesel(0);
                                    func_80107730_modesel(0, 0x3103);
                                }
                            } else {
                                ret = 7;
                            }
                        } else if (GwSystem.playMode & 2) {
                            func_80107730_modesel(0, 0x3118);
                            func_8010788C_modesel(0);
                            func_80107730_modesel(0, 0x3103);
                        } else {
                            if (_CheckFlag(0x28) == 0 || (func_80107730_modesel(0, 0x310B), func_8010788C_modesel(0), HuPrcVSleep(), func_80107730_modesel(0, 0x310C), func_8010788C_modesel(0), func_80107838_modesel(0, 1, 1) == 0 && (func_80107730_modesel(0, 0x310F), func_8010788C_modesel(0), func_80107838_modesel(0, 1, 1) == 0))) {
                                ret = 10;
                            } else {
                                func_80107730_modesel(0, 0x3110);
                                func_8010788C_modesel(0);
                                func_8010DC6C_modesel(sel);
                            }
                        }
                        break;
                    default:
                        func_8010DC6C_modesel(sel);
                        break;
                }
            }
            if (ret != -1) {
                func_80107730_modesel(0, 0x3117);
                func_8010788C_modesel(0);
                func_80107730_modesel(0, (s32)D_8010F454_modesel);
            } else {
                func_80105FE4_modesel(1);
            }
            func_801067C0_modesel(10, 0x14, 8, 8, 2);
            break;
        case 9:
            HuAudFXPlay(3);
            func_801067C0_modesel(10, 0x13, 8, 8, 2);
            func_80105FB4_modesel(1);
            for (i = 0; i < 0x48; i++) {
                if (GWMgUnlockCheck(i) != 0) {
                    break;
                }
            }
            if (func_800465D0_main() == 0) {
                func_80107730_modesel(0, 0x3118);
                func_8010788C_modesel(0);
                func_80107730_modesel(0, 0x313E);
            } else if (i == 0x48) {
                func_80107730_modesel(0, 0x3111);
                func_8010788C_modesel(0);
                func_80107730_modesel(0, 0x3105);
            } else {
                func_80107730_modesel(0, 0x3133);
                func_8010788C_modesel(0);
                if (func_80107838_modesel(0, 1, 0) == 0) {
                    ret = 13;
                    func_80107730_modesel(0, 0x3117);
                    func_8010788C_modesel(0);
                    func_80107730_modesel(0, (s32)D_8010F454_modesel);
                    func_801067C0_modesel(10, 0x14, 8, 8, 2);
                    break;
                }
                if (func_800465D0_main() == 0) {
                    func_80107730_modesel(0, 0x313E);
                } else {
                    func_80107730_modesel(0, 0x3105);
                }
            }
            func_80105F84_modesel(1);
            func_801067C0_modesel(10, 0x14, 8, 8, 2);
            break;
        case 10:
            HuAudFXPlay(3);
            func_801067C0_modesel(10, 0x13, 8, 8, 2);
            if (func_800465D0_main() == 0 && GwStory.unk0 == 12) {
                func_80106000_modesel(1);
                func_80107730_modesel(0, 0x313C);
                func_8010788C_modesel(0);
                if (func_80107838_modesel(0, 1, 1) == 0) {
                    func_80107730_modesel(0, 0x313D);
                    func_8010788C_modesel(0);
                    func_80107730_modesel(0, (s32)D_8010F454_modesel);
                    ret = 14;
                } else {
                    func_80107730_modesel(0, 0x3119);
                    func_80105FE4_modesel(1);
                }
            } else {
                func_80106000_modesel(1);
                if (func_800465D0_main() == 0) {
                    func_80107730_modesel(0, 0x3137);
                    func_8010788C_modesel(0);
                    r = func_80107838_modesel(0, 1, 0);
                    if (r == 0) {
                        func_80107730_modesel(0, 0x3138);
                        func_8010788C_modesel(0);
                        func_801074F0_modesel(0);
                        func_80106BA0_modesel(0, (s32)D_8010F454_modesel, 0xA0, D_8010F296_modesel + 4, 0, 0, 3);
                    }
                    if (r == 1) {
                        func_80107730_modesel(0, 0x3139);
                        func_8010788C_modesel(0);
                        r = func_80107838_modesel(0, 1, 0);
                        if (r == 0) {
                            func_8010ED3C_modesel();
                        }
                        if (r == 1) {
                            func_80107730_modesel(0, 0x313A);
                            func_8010788C_modesel(0);
                        }
                    }
                    func_80107730_modesel(0, 0x3122);
                } else {
                    best = -1;
                    k = rand8() * (10.0f / 255.0f);
                    n = func_8010F204_modesel(k);
                    b = func_8010F214_modesel(k);
                    max = 0;
                    if (func_8010F234_modesel(k) == 2) {
                        for (j = 0; j < 8; j++) {
                            if (max < GwCommon.unk55[b].count[j]) {
                                max = GwCommon.unk55[b].count[j];
                                best = j;
                            }
                        }
                        for (j = 0; j < 8; j++) {
                            if (GwCommon.unk55[b].count[j] == max) {
                                if (best != j) {
                                    best = -1;
                                    break;
                                }
                            }
                        }
                    } else {
                        for (j = 0; j < 8; j++) {
                            if (max < GwCommon.unk1F[b].count[j]) {
                                max = GwCommon.unk1F[b].count[j];
                                best = j;
                            }
                        }
                        for (j = 0; j < 8; j++) {
                            if (GwCommon.unk1F[b].count[j] == max) {
                                if (best != j) {
                                    best = -1;
                                    break;
                                }
                            }
                        }
                    }
                    msg = n + 0x3127;
                    func_801077FC_modesel(0, 0, msg);
                    func_80107730_modesel(0, 0x3125);
                    func_8010788C_modesel(0);
                    if (best != -1) {
                        func_801077FC_modesel(0, 0, msg);
                        func_801077FC_modesel(0, 1, best + 0x1C00);
                        func_80107730_modesel(0, 0x3126);
                        func_8010788C_modesel(0);
                    }
                    func_80107730_modesel(0, 0x3124);
                    HuPrcSleep(3);
                }
                func_80105FE4_modesel(1);
            }
            func_801067C0_modesel(10, 0x14, 8, 8, 2);
            break;
        case 0:
        default:
            break;
    }
    return ret;
}

void func_8010DE88_modesel(s32);

s32 func_8010D8DC_modesel(s32 cur, s32 btn) {
    s32 next;
    s32 story;
    s32 i;
    s32 mode;

    next = cur;
    mode = func_800465D0_main();
    story = 0;
    if (mode == 1) {
        if (_CheckFlag(0x16) || _CheckFlag(0x17)) {
            story = 1;
        }
    } else {
        story = _CheckFlag(0x28);
    }
    switch (cur) {
        case 0:
        case 1:
        case 2:
            if (btn & 0x200) {
                do {
                    D_80110BD8_modesel = (D_80110BD8_modesel - 1 < 0) ? 5 : D_80110BD8_modesel - 1;
                } while (func_800E905C_minigame(D_80110BDA_modesel) < 0);
            } else if (btn & 0x100) {
                do {
                    D_80110BD8_modesel = (D_80110BD8_modesel + 1 < 6) ? D_80110BD8_modesel + 1 : 0;
                } while (func_800E905C_minigame(D_80110BDA_modesel) < 0);
            } else if (btn & 0x400) {
                next = 3;
            }
            break;
        case 3:
            if (btn & 0x800) {
                for (i = 0; i < 6; i++) {
                    if (func_800E905C_minigame(i) >= 0) {
                        next = 2;
                    }
                }
            } else if (btn & 0x200) {
                next = 8;
                if (func_800465D0_main() == 0) {
                    next = (GwStory.unk0 == 12) ? 10 : 8;
                }
            } else if (btn & 0x100) {
                next = story ? 5 : 7;
            } else if (btn & 0x400) {
                next = 9;
            }
            break;
        case 4:
        case 5:
            if (btn & 0x800) {
                next = 3;
            } else if (btn & 0x200) {
                next = 9;
            } else if (btn & 0x400) {
                next = 7;
            }
            break;
        case 6:
        case 7:
            if (btn & 0x800) {
                if (story) {
                    next = 5;
                } else {
                    next = 9;
                }
            } else if (btn & 0x200) {
                next = 10;
                if (func_800465D0_main() == 0) {
                    next = (GwStory.unk0 != 12) ? 10 : 8;
                }
            }
            break;
        case 8:
            if (btn & 0x800) {
                next = 9;
                if (func_800465D0_main() == 0 && GwStory.unk0 == 12) {
                    next = 10;
                }
            } else if (btn & 0x100) {
                next = 10;
                if (func_800465D0_main() == 0 && GwStory.unk0 == 12) {
                    next = 7;
                }
            }
            break;
        case 9:
            if (btn & 0x800) {
                next = 3;
            } else if (btn & 0x200) {
                next = 8;
                if (func_800465D0_main() == 0) {
                    next = (GwStory.unk0 == 12) ? 10 : 8;
                }
            } else if (btn & 0x400) {
                next = 10;
                if (func_800465D0_main() == 0) {
                    next = (GwStory.unk0 != 12) ? 10 : 8;
                }
            } else if (btn & 0x100) {
                next = story ? 5 : 7;
            }
            break;
        case 10:
            if (func_800465D0_main() == 0 && GwStory.unk0 == 12) {
                if (btn & 0x800) {
                    next = 9;
                } else if (btn & 0x200) {
                } else if (btn & 0x400) {
                    next = 8;
                } else if (btn & 0x100) {
                    next = 9;
                }
            } else {
                if (btn & 0x800) {
                    next = 9;
                } else if (btn & 0x200) {
                    next = 8;
                } else if (btn & 0x400) {
                } else if (btn & 0x100) {
                    next = 7;
                }
            }
            break;
    }
    func_8010DE88_modesel(next);
    func_8010DC6C_modesel(next);
    return next;
}

extern s32 D_8010F2F0_modesel[];

void func_8010DC6C_modesel(s32 mode) {
    s32 n;
    s32 rank;

    switch (mode) {
        case 0:
        case 1:
        case 2:
            n = func_800E905C_minigame(D_80110BDA_modesel);
            if (n >= 0) {
                rank = 4;
                if (n < 5) {
                    rank = n;
                }
            } else {
                rank = 0;
            }
            n = rank;
            func_80107730_modesel(0, 0x3114);
            func_801077FC_modesel(0, 0, D_8010F2F0_modesel[n]);
            func_801077FC_modesel(0, 1, D_80110BD8_modesel + 0x1C00);
            break;
        case 3:
            func_80107730_modesel(0, 0x3107);
            break;
        case 4:
        case 5:
            func_80107730_modesel(0, 0x3106);
            break;
        case 7:
            if (func_800465D0_main() == 1) {
                func_80107730_modesel(0, 0x3104);
            } else if ((GwSystem.playMode & 2) && GwStory.unk0 != 0xC) {
                func_801077FC_modesel(0, 0, func_8010F204_modesel(GwStory.unk0) + 0x3127);
                func_80107730_modesel(0, 0x3135);
            } else {
                func_80107730_modesel(0, 0x3104);
            }
            break;
        case 8:
            if (func_800465D0_main() == 1) {
                func_80107730_modesel(0, 0x3103);
            } else if ((GwSystem.playMode & 1) && GwStory.unk0 != 0xC) {
                func_801077FC_modesel(0, 0, func_8010F204_modesel(GwStory.unk0) + 0x3127);
                func_80107730_modesel(0, 0x3135);
            } else {
                func_80107730_modesel(0, 0x3103);
            }
            break;
        case 9:
            if (func_800465D0_main() == 0) {
                func_80107730_modesel(0, 0x313E);
            } else {
                func_80107730_modesel(0, 0x3105);
            }
            break;
        case 10:
            if (func_800465D0_main() == 0 && GwStory.unk0 == 0xC) {
                func_80107730_modesel(0, 0x3119);
            } else if (func_800465D0_main() == 0) {
                func_80107730_modesel(0, 0x3122);
            } else {
                func_80107730_modesel(0, 0x3124);
            }
            break;
    }
}

void func_8010E280_modesel(s32, s32);

void func_8010DE88_modesel(s32 sel) {
    switch (sel) {
        case 0:
        case 1:
        case 2:
            func_800E905C_minigame(D_80110BDA_modesel);
            func_8010E280_modesel(1, 2);
            break;
        case 3:
            func_80109188_modesel(3, 8);
            func_8010E280_modesel(1, 3);
            break;
        case 4:
        case 5:
            func_80109188_modesel(5, 8);
            func_8010E280_modesel(1, 5);
            break;
        case 7:
            func_80109188_modesel(7, 8);
            func_8010E280_modesel(1, 7);
            break;
        case 8:
            func_80109188_modesel(8, 8);
            func_8010E280_modesel(1, 8);
            break;
        case 9:
            func_80109188_modesel(9, 8);
            func_8010E280_modesel(1, 9);
            break;
        case 10:
            func_800465D0_main();
            func_80109188_modesel(10, 8);
            func_8010E280_modesel(1, 10);
            break;
    }
}

void func_8010DF70_modesel(void) {
    func_80105EA8_modesel(1, 0x88);
    func_80106194_modesel(1, 5);
    func_8010601C_modesel(1, 0xA0, 0x71);
    func_80105F84_modesel(1);
}

void func_8010DFB4_modesel(void) {
    func_80105F20_modesel(1);
}

void func_8010DFD0_modesel(s32 arg0) {
    s32 x;
    s32 y;

    func_8010E000_modesel(arg0, &x, &y);
    func_8010601C_modesel(1, x, y);
}

extern Vec D_8010F304_modesel[];

void func_8010E000_modesel(s32 sel, s32 *outX, s32 *outY) {
    Vec pos;
    Vec2f screen;
    s32 idx;

    idx = 0;
    switch (sel) {
        case 0:
        case 1:
        case 2:
            idx = D_80110BD8_modesel + 8;
            break;
        case 3:
            idx = 3;
            break;
        case 4:
        case 5:
        case 6:
            idx = 4;
            break;
        case 7:
            idx = 0;
            break;
        case 8:
            idx = 1;
            break;
        case 9:
            idx = 2;
            break;
        case 10:
            if (func_800465D0_main() == 0) {
                idx = (GwStory.unk0 == 0xC) ? 7 : 6;
            } else {
                idx = 6;
            }
            break;
        case 14:
            *outX = 0x70;
            *outY = 0x3C;
            return;
        case 15:
            *outX = 0x110;
            *outY = 0x3C;
            return;
    }
    pos.x = D_8010F304_modesel[idx].x;
    pos.y = D_8010F304_modesel[idx].y;
    pos.z = D_8010F304_modesel[idx].z;
    Hu3DCam3DToScreen(0, &pos, &screen);
    *outX = screen.x;
    *outY = screen.y;
}

void func_8010E138_modesel(s32 sel, f32 *x, f32 *y, f32 *z) {
    s32 idx;
    s32 ret;

    idx = 0;
    switch (sel) {
        case 0:
        case 1:
        case 2:
            idx = 5;
            break;
        case 3:
            idx = 3;
            break;
        case 4:
        case 5:
        case 6:
            idx = 4;
            break;
        case 7:
            idx = 0;
            break;
        case 8:
            idx = 1;
            break;
        case 9:
            idx = 2;
            break;
        case 10:
            ret = func_800465D0_main();
            idx = 2;
            if (ret == 0) {
                idx = (GwStory.unk0 == 0xC) ? 7 : 2;
            }
            break;
        default:
            break;
        case 15:
            break;
    }
    *x = D_8010F304_modesel[idx].x;
    *y = D_8010F304_modesel[idx].y;
    *z = D_8010F304_modesel[idx].z;
}

void func_8010E22C_modesel(s32 index, s32 offsetY) {
    s32 x;
    s32 y;

    func_80106074_modesel(index, &x, &y);
    y += offsetY;
    func_8010601C_modesel(index, x, y);
}

void func_8010E280_modesel(s32 spr, s32 sel) {
    s32 tx;
    s32 ty;
    s32 sx;
    s32 sy;
    s32 i;
    f32 t;

    func_8010E000_modesel(sel, &tx, &ty);
    func_80106074_modesel(spr, &sx, &sy);
    i = 0;
    do {
        t = i * (1.0f / 7.0f);
        func_8010E000_modesel(sel, &tx, &ty);
        func_8010601C_modesel(spr, sx + t * (tx - sx), sy + t * (ty - sy));
        i++;
        HuPrcVSleep();
    } while (i < 8);
    func_8010601C_modesel(spr, tx, ty);
}

void func_8010B940_modesel(s32, f32);

void func_8010E3A4_modesel(s32 idx, f32 t) {
    f32 ang;
    f32 s;
    f32 sc;
    s32 n;

    n = idx;

    if (t > 1.0f) {
        t = 1.0f;
    }
    if (t < 0.0f) {
        return;
    }
    ang = t * 360.0f;
    s = sindf(ang);
    cosdf(ang);
    sc = s * 0.1f + 1.0f;
    sc = s * 0.1f + 1.0f;
    switch (n) {
        case 2:
            func_801065B0_modesel(idx, 1.0f, 1.0f, 1.0f);
            break;
        case 3:
            func_801065B0_modesel(idx, sc, sc, 1.0f);
            break;
        case 5:
            sc = s * 0.3f + 1.0f;
            D_80110BD4_modesel->unk24 = sc;
            D_80110BD4_modesel->unk48 = sc;
            D_80110BD4_modesel->unk20 = sc;
            D_80110BD4_modesel->unk44 = sc;
            D_80110BD4_modesel->unk1C = sc;
            D_80110BD4_modesel->unk40 = sc;
            break;
        case 7:
        case 8:
        case 9:
            func_8010B940_modesel(idx, 180.0f / 23.0f);
            func_8010B824_modesel(idx);
            break;
    }
}

void func_8010E50C_modesel(void) {
    s32 i;

    for (i = 0; i < 21; i++) {
        D_80110CF0_modesel[i].unk08 = 0;
        D_80110CF0_modesel[i].unk00 = 0;
        D_80110CF0_modesel[i].unk04 = 0;
    }
}

void func_8010E558_modesel(s32 index) {
    if (D_80110CF8_modesel[index].obj != NULL) {
        omDelObj(D_80110CF8_modesel[index].obj);
    }
    D_80110CF8_modesel[index].obj = NULL;
}

void func_8010E5B8_modesel(void) {
    s32 i;

    for (i = 0; i < 21; i++) {
        func_8010E558_modesel(i);
    }
}

void func_8010E5F0_modesel(omObjData *obj) {
    s32 idx;
    s32 i;
    f32 t;

    idx = obj->work[0];
    i = idx;
    t = (f32)D_80110CF0_modesel[idx].unk00 / D_80110CF0_modesel[idx].unk04;
    if (D_80110CF0_modesel[idx].unk00 <= D_80110CF0_modesel[idx].unk04 - 1) {
        func_8010E3A4_modesel(idx, t);
        D_80110CF0_modesel[idx].unk00++;
    } else {
        func_8010E3A4_modesel(idx, t);
        func_8010E558_modesel(i);
        D_80110CF0_modesel[idx].unk00 = 0;
    }
}

void func_8010E5F0_modesel(omObjData *);

void func_8010E6D8_modesel(s32 idx) {
    omObjData *obj;

    if (D_80110CF8_modesel[idx].obj == NULL) {
        obj = omAddObj(6, 0, 0, -1, func_8010E5F0_modesel);
        obj->work[0] = idx;
        D_80110CF8_modesel[idx].obj = obj;
        if (idx < 10) {
            if (idx >= 7) {
                ((s32 *)&D_80110CF8_modesel[idx])[-1] = 45;
                return;
            }
        }
        ((s32 *)&D_80110CF8_modesel[idx])[-1] = 20;
    }
}

void func_8010E790_modesel(Process *arg0) {
    omDelPrcObj(arg0);
    func_80013350_main(0);
}

extern s32 D_80110B70_modesel[6];
extern s32 D_80110B98_modesel[4];
extern s32 D_80110BA8_modesel;
extern s32 D_80110BBC_modesel[2];
extern s32 D_80110BC4_modesel;

void func_8010E7B4_modesel(void) {
    s32 i;
    s8 n;

    D_80110B70_modesel[0] = D_80110B70_modesel[1] = D_80110B70_modesel[2] = D_80110B70_modesel[3] = D_80110B70_modesel[4] = D_80110B70_modesel[5] = 0;
    if (func_800465D0_main() == 1) {
        func_8005086C_main();
        for (i = 0; i < 4; i++) {
            D_80110B88_modesel[i] = GwPlayer[i].chr;
            D_80110B98_modesel[i] = GwPlayer[i].stat & 1;
        }
        D_80110BA8_modesel = ((n = GwSystem.current_game_length) < 3) ? n : 3;
        D_80110BAC_modesel[0] = ((n = GwSystem.current_turn) < 99) ? n : 99;
        D_80110BAC_modesel[1] = ((n = GwSystem.total_turns) < 99) ? n : 99;
        func_80050974_main();
        for (i = 0; i < 2; i++) {
            D_80110BB4_modesel[i] = GwPlayer[i].chr;
            D_80110BBC_modesel[i] = GwPlayer[i].stat & 1;
        }
        D_80110BC4_modesel = ((n = GwSystem.current_game_length) < 3) ? n : 3;
        D_80110BC8_modesel[0] = ((n = GwSystem.current_turn) < 99) ? n : 99;
        D_80110BCC_modesel = ((n = GwSystem.total_turns) < 99) ? n : 99;
    }
}

void func_8010E984_modesel(void) {
    s32 x;
    u16 y;
    s32 s;

    s = func_800465D0_main();
    x = 0x40;
    if (s == 1) {
        func_80105EA8_modesel(6, 0xD0011);
        func_8010601C_modesel(6, x, 0x1C);
        func_80105FB4_modesel(6);
        func_80055420_main(func_80105D24_modesel(6), 0, 0xFF, 0xFF, 0);
        func_80105EA8_modesel(7, 0xD0013);
        func_8010601C_modesel(7, x, 0x1C);
        func_80105FB4_modesel(7);
        func_80105EA8_modesel(8, 0xD0014);
        func_8010601C_modesel(8, x, 0x1C);
        func_80105FB4_modesel(8);
        func_80105EA8_modesel(9, 0x1F0004);
        func_8010601C_modesel(9, x - 0x1A, 0x24);
    } else {
        func_80105EA8_modesel(6, 0xD0010);
        func_8010601C_modesel(6, 0x40, 0x26);
        func_80105FB4_modesel(6);
        func_80055420_main(func_80105D24_modesel(6), 0, 0xFF, 0xFF, 0);
        func_80105EA8_modesel(7, 0xD0012);
        func_8010601C_modesel(7, 0x40, 0x1C);
        func_80105FB4_modesel(7);
        y = 0x2E;
        switch (GwStory.unk2) {
            case 0:
                func_80105EA8_modesel(8, 0xD0014);
                break;
            case 1:
                func_80105EA8_modesel(8, 0xD0015);
                break;
            case 2:
                func_80105EA8_modesel(8, 0xD0016);
                break;
            case 3:
                func_80105EA8_modesel(8, 0xD0017);
                break;
            default:
                func_80105EA8_modesel(8, 0xD0015);
                break;
        }
        func_8010601C_modesel(8, x + 10, y);
        func_80105FB4_modesel(8);
        func_80105EA8_modesel(9, 0x1F0004);
        func_8010601C_modesel(9, x - 0x1A, y);
        func_801061C8_modesel(9, GwStory.unk1, 0);
    }
    func_80105FB4_modesel(9);
}

void func_8010EBC4_modesel(void) {
    func_80105F20_modesel(6);
    func_80105F20_modesel(7);
    func_80105F20_modesel(8);
    func_80105F20_modesel(9);
}

void func_8010EBF8_modesel(void) {
    func_80105FE4_modesel(6);
    func_80105FE4_modesel(7);
    if (func_800465D0_main() != 1) {
        func_80105FE4_modesel(8);
        func_80105FE4_modesel(9);
    }
}

void func_8010EC40_modesel(void) {
    func_80106000_modesel(6);
    func_80106000_modesel(7);
    func_80106000_modesel(8);
    func_80106000_modesel(9);
}

f32 func_8010EC74_modesel(f32 arg0, f32 arg1) {
    return -(atan2df(arg1, arg0) - 90.0f);
}

void func_8010ECAC_modesel(omObjData *obj) {
    s32 *counter;
    s32 next;

    if (D_80110DEC_modesel == 0) {
        RepeatVibrator(0, 5, 0, 5);
    }
    counter = &D_80110DEC_modesel;
    if (*counter < 11) {
        next = *counter + 1;
    } else {
        next = 0;
    }
    *counter = next;
}

void func_8010ED00_modesel(void) {
    D_80110DEC_modesel = 0;
    omAddObj(6, 0, 0, -1, func_8010ECAC_modesel);
}

extern s16 D_801109A4_modesel[];

void func_8010ED3C_modesel(void) {
    u16 spr;
    s32 i;

    func_80105EA8_modesel(3, 0x140064);
    func_8010601C_modesel(3, 0xA0, 0x78);
    func_801060A4_modesel(3, 10.0f, 8.0f);
    func_801060F4_modesel(3, 0);
    func_80105FB4_modesel(3);
    spr = func_80105D24_modesel(3);
    func_8000BEAC_main(spr, 0, 0, 0);
    func_8000BCC8_main(spr, 0x4BA);
    func_80105EA8_modesel(2, 0xD0018);
    func_8010601C_modesel(2, 0xA0, 0x78);
    func_801060A4_modesel(2, 1.0f, 1.0f);
    func_80105FB4_modesel(2);
    spr = func_80105D24_modesel(2);
    func_8000BEAC_main(spr, 0, 0, 0);
    func_8000BCC8_main(spr, 0xB);
    func_80105EA8_modesel(4, 0x150003);
    func_8010601C_modesel(4, 0x1C, 0x78);
    func_80105FB4_modesel(4);
    func_80105EA8_modesel(5, 0x150003);
    func_8010601C_modesel(5, 0x124, 0x78);
    func_80105FB4_modesel(5);
    func_8000BC48_main(func_80105D24_modesel(5), 1);
    func_80106000_modesel(1);
    func_80107700_modesel(0);
    i = 0;
    func_8010EC40_modesel();
    func_80105F84_modesel(3);
    func_80105F84_modesel(2);
    func_80105FB4_modesel(4);
    func_80105F84_modesel(5);
    do {
        func_801060F4_modesel(2, (u16)(i * 36.57143f));
        if (i * 36.57143f < 128.0f) {
            func_801060F4_modesel(3, i * 36.57143f);
        } else {
            func_801060F4_modesel(3, 128);
        }
        i++;
        HuPrcVSleep();
    } while (i < 8);
    func_801060F4_modesel(2, 0x100);
    func_801060F4_modesel(3, 0x80);
    func_80106BA0_modesel(1, 0x5F01, 0, 0x10, 0x130, 0xD0, 0);
    func_8005C154_main(D_801109A4_modesel[0], 0x40, 0x40, 0x40);
    func_8005C060_main(D_801109A4_modesel[0], 4, 0, 0xFF, 0);
    func_8005C060_main(D_801109A4_modesel[0], 6, 0xFF, 0xFF, 0x80);
    while (TRUE) {
        if (D_800D5558_main[0] & 0x4000) {
            break;
        }
        if (D_800C9520_main[0] & 0x200) {
            func_80105FB4_modesel(4);
            func_80105F84_modesel(5);
            func_80107730_modesel(1, 0x5F01);
        } else if (D_800D5546_main[0] & 0x100) {
            func_80105F84_modesel(4);
            func_80105FB4_modesel(5);
            func_80107730_modesel(1, 0x5F02);
        }
        HuPrcVSleep();
    }
    func_801074F0_modesel(1);
    for (i = 0; i < 7; i++) {
        func_801060F4_modesel(2, (u16)((7 - i) * 36.428574f));
        HuPrcVSleep();
    }
    func_80105FB4_modesel(2);
    func_80105FB4_modesel(3);
    func_80105FB4_modesel(4);
    func_80105FB4_modesel(5);
    func_80105F20_modesel(3);
    func_80105F20_modesel(2);
    func_80105F20_modesel(4);
    func_80105F20_modesel(5);
    func_80105FE4_modesel(1);
    func_801076D0_modesel(0);
    func_8010EBF8_modesel();
}

void func_8010F1F4_modesel(void) {
}

s32 func_8010F1FC_modesel(void) {
    return 1;
}

s32 func_8010F204_modesel(s32 arg0) {
    return D_8010F2A0_modesel[arg0];
}

s32 func_8010F214_modesel(s32 arg0) {
    s32 var_v1 = D_8010F2A0_modesel[arg0];

    if (var_v1 >= 6) {
        var_v1 -= 6;
    }
    return var_v1;
}

s32 func_8010F234_modesel(s32 arg0) {
    s32 var_v1 = D_8010F2A0_modesel[arg0];
    s32 ret;

    if (var_v1 < 6) {
        ret = 1;
    } else {
        ret = 2;
    }
    return ret;
}

u8 func_8010F258_modesel(s32 arg0) {
    return D_8010F2B0_modesel[arg0];
}
