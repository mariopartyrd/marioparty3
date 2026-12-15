#include "common.h"
#include "overlays/minigame.h"

extern s32 D_800A178C_main[][6];
extern s8 D_8010A028_picture_imperfect;
extern s16 D_8010A018_picture_imperfect[][2];
extern s16 D_8010A15C_picture_imperfect[];
extern s16 D_8010A168_picture_imperfect[][5];
extern s16 D_8010A190_picture_imperfect[][5];
extern s16 D_8010A1B8_picture_imperfect[][5];
extern s16 D_8010A1E0_picture_imperfect[][5];
extern s16 D_8010A208_picture_imperfect[][5];
extern s16 D_8010A230_picture_imperfect;
extern s16 D_8010A232_picture_imperfect[];
extern s16 D_8010A23C_picture_imperfect[];
extern s16 D_8010A246_picture_imperfect[];
extern s16 D_8010A250_picture_imperfect[];
extern s16 D_8010A25A_picture_imperfect[];
extern s16 D_8010A264_picture_imperfect;
extern s16 D_8010A266_picture_imperfect;
extern s16 D_8010A268_picture_imperfect;
extern s16 D_8010A26A_picture_imperfect;
extern s16 D_8010A26C_picture_imperfect;
extern s16 D_8010A26E_picture_imperfect[];
extern s16 D_8010A276_picture_imperfect[];
extern s16 D_8010A27E_picture_imperfect[];
extern s16 D_8010A286_picture_imperfect[];
extern s16 D_8010A28E_picture_imperfect[];
extern s16 D_8010A296_picture_imperfect[];
extern s16 D_8010A29E_picture_imperfect[];
void func_80107820_picture_imperfect(omObjData *obj);
void func_8000BC48_main(u16, s32);

#define PIM_GRP()                                                                                         \
    func_80055024_main(D_8010A15C_picture_imperfect[D_8010A028_picture_imperfect] = HuSprGrpCreate(1, 0), \
                       0, D_8010A230_picture_imperfect, 0);                                               \
    HuSprAttrReset(D_8010A15C_picture_imperfect[D_8010A028_picture_imperfect], 0, 0xFFFF);                \
    HuSprAttrSet(D_8010A15C_picture_imperfect[D_8010A028_picture_imperfect], 0, 0x5000);                  \
    func_80054904_main(D_8010A15C_picture_imperfect[D_8010A028_picture_imperfect], 0,                     \
                       D_8010A018_picture_imperfect[D_8010A028_picture_imperfect][0],                     \
                       D_8010A018_picture_imperfect[D_8010A028_picture_imperfect][1]);                    \
    HuSprPriSet(D_8010A15C_picture_imperfect[D_8010A028_picture_imperfect], 0, 0xFFFF)

#define PIM_ESPR(tbl, src)                                                             \
    tbl[D_8010A028_picture_imperfect][i] = InitEspriteSlot(src[i], 0, 1);              \
    func_8000BBD4_main(tbl[D_8010A028_picture_imperfect][i],                           \
                       D_8010A018_picture_imperfect[D_8010A028_picture_imperfect][0],  \
                       D_8010A018_picture_imperfect[D_8010A028_picture_imperfect][1]); \
    func_8000BC48_main(tbl[D_8010A028_picture_imperfect][i], 0x5000);                  \
    func_8000BCC8_main(tbl[D_8010A028_picture_imperfect][i], 0xFFF0);                  \
    func_8000BB94_main(tbl[D_8010A028_picture_imperfect][i])

#define PIM_ONE(tbl, src)                                                              \
    tbl[D_8010A028_picture_imperfect] = InitEspriteSlot(src, 0, 1);                    \
    func_8000BBD4_main(tbl[D_8010A028_picture_imperfect],                              \
                       D_8010A018_picture_imperfect[D_8010A028_picture_imperfect][0],  \
                       D_8010A018_picture_imperfect[D_8010A028_picture_imperfect][1]); \
    func_8000BC48_main(tbl[D_8010A028_picture_imperfect], 0x1000);                     \
    func_8000BCC8_main(tbl[D_8010A028_picture_imperfect], 0xF);                        \
    func_8000BB94_main(tbl[D_8010A028_picture_imperfect])

typedef struct PictureImperfectWork {
    /* 0x00 */ s8 unk0;
    /* 0x01 */ s8 unk1;
    /* 0x02 */ s8 unk2;
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ s8 unk6;
    /* 0x07 */ s8 unk7;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ s16 unk18;
} PictureImperfectWork; // Size 0x1C

extern u8 D_800D6A90_main;
extern f32 D_800EB748_minigame;
extern s16 D_80109FE0_picture_imperfect;
extern s16 D_80109FE2_picture_imperfect;
extern u8 D_80109FE4_picture_imperfect;
extern s8 D_80109FF8_picture_imperfect[4];
extern s32 D_8010A02C_picture_imperfect;
extern s8 D_8010A110_picture_imperfect;
extern s8 D_8010A12E_picture_imperfect;
extern u8 D_8010A140_picture_imperfect[4];
extern u8 D_8010A150_picture_imperfect;
void func_8004AE00_main(s16, s32);
void func_800DDD94_minigame(omObjData *);
void func_800E4C88_minigame(omObjData *, s32, f32, f32, f32, f32, s32);
u16 func_800E6E9C_minigame(void);
void func_800E6F0C_minigame(s8);
void func_801081E4_picture_imperfect(omObjData *);
void func_801083C0_picture_imperfect(s8);
void func_80108688_picture_imperfect(omObjData *);
void func_80108A64_picture_imperfect(PictureImperfectWork *, s8);
void func_80108C20_picture_imperfect(PictureImperfectWork *, s8);
void func_80109284_picture_imperfect(PictureImperfectWork *, s8);

typedef struct MinigameSetupInfo {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ char unk_07;
    /* 0x08 */ s32 unk_08[4];
    /* 0x18 */ u8 unk_18[4];
    /* 0x1C */ s16 unk_1C;
    /* 0x1E */ s16 unk_1E;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
} MinigameSetupInfo;
extern s16 D_800EB932_minigame;

void func_8000B710_main(u8);

extern u8 D_8010A150_picture_imperfect;
extern s16 D_8010A230_picture_imperfect;
extern s16 D_8010A232_picture_imperfect[5];
extern s16 D_8010A23C_picture_imperfect[5];
extern s16 D_8010A246_picture_imperfect[5];
extern s16 D_8010A250_picture_imperfect[5];
extern s16 D_8010A25A_picture_imperfect[5];
extern s16 D_8010A264_picture_imperfect;
extern s16 D_8010A266_picture_imperfect;
extern s16 D_8010A268_picture_imperfect;
extern s16 D_8010A26A_picture_imperfect;
extern s16 D_8010A26C_picture_imperfect;

extern u8 D_800CE20A_main;
extern u8 D_800EBEB0_minigame[];
extern MinigameSetupInfo D_8010A128_picture_imperfect;
extern s8 D_8010A151_picture_imperfect;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern omObjData *D_800EC598_minigame[];
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_80105BA8_picture_imperfect(void);
void func_80105E68_picture_imperfect(MinigameSetupInfo *);
void func_80105EF4_picture_imperfect(void);
void func_80106154_picture_imperfect(void);
void func_8010629C_picture_imperfect(omObjData *);
void func_80109608_picture_imperfect(omObjData *);
void omOutViewMulti(omObjData *);

void func_801059A0_picture_imperfect(void) {
    omObjData *obj;
    s32 i;

    Hu3DAnimInit(32);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    omInitObjMan(32, 0);
    func_8004A208_main();
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E1804_minigame();
    func_80105EF4_picture_imperfect();
    D_8010A150_picture_imperfect = 2 - D_800CE20A_main;
    func_80105BA8_picture_imperfect();
    func_80105E68_picture_imperfect(&D_8010A128_picture_imperfect);
    func_800E5EA0_minigame((D_80111B50_vine_with_me_Struct *)&D_8010A128_picture_imperfect);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    D_8010A151_picture_imperfect = (rand8() & 0xFF) >> 6;
    omSetStatBit(omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_80106154_picture_imperfect), 0xA0);
    func_800E1490_minigame(D_800EBE28_minigame);
    obj = omAddObj(0, 1, 0, -1, func_80109608_picture_imperfect);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    for (i = 0; i < 4; i++) {
        omSetStatBit(D_800EC598_minigame[i] = omAddObj(1, 4, 60, -1, func_8010629C_picture_imperfect), 0xA0);
    }
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    omSetStatBit(obj, 0xA0);
    obj->work[0] = 4;
    WipeCreateIn(0xFF, 16);
}

void func_80105BA8_picture_imperfect(void) {
    s32 i;

    switch (D_8010A150_picture_imperfect) {
        case 0:
            D_8010A230_picture_imperfect = func_8000B838_main(0x3F0005);
            for (i = 0; i < 5; i++) {
                D_8010A232_picture_imperfect[i] = func_8000B838_main((i + 0xE) | 0x3F0000);
                D_8010A23C_picture_imperfect[i] = func_8000B838_main((i + 0x13) | 0x3F0000);
                D_8010A246_picture_imperfect[i] = func_8000B838_main((i + 0x18) | 0x3F0000);
                D_8010A250_picture_imperfect[i] = func_8000B838_main((i + 0x1D) | 0x3F0000);
                D_8010A25A_picture_imperfect[i] = func_8000B838_main((i + 0x22) | 0x3F0000);
            }
            break;
        case 1:
            D_8010A230_picture_imperfect = func_8000B838_main(0x3F0006);
            for (i = 0; i < 5; i++) {
                D_8010A232_picture_imperfect[i] = func_8000B838_main((i + 0x27) | 0x3F0000);
                D_8010A23C_picture_imperfect[i] = func_8000B838_main((i + 0x2C) | 0x3F0000);
                D_8010A246_picture_imperfect[i] = func_8000B838_main((i + 0x31) | 0x3F0000);
                D_8010A250_picture_imperfect[i] = func_8000B838_main((i + 0x36) | 0x3F0000);
            }
            break;
        case 2:
        default:
            D_8010A230_picture_imperfect = func_8000B838_main(0x3F0007);
            for (i = 0; i < 5; i++) {
                D_8010A232_picture_imperfect[i] = func_8000B838_main((i + 0x3B) | 0x3F0000);
                D_8010A23C_picture_imperfect[i] = func_8000B838_main((i + 0x40) | 0x3F0000);
                D_8010A246_picture_imperfect[i] = func_8000B838_main((i + 0x45) | 0x3F0000);
            }
            break;
    }
    D_8010A264_picture_imperfect = func_8000B838_main(0x40001C);
    D_8010A266_picture_imperfect = func_8000B838_main(0x40001B);
    D_8010A268_picture_imperfect = func_8000B838_main(0x40001D);
    D_8010A26A_picture_imperfect = func_8000B838_main(0x2E);
    D_8010A26C_picture_imperfect = func_8000B838_main(0x3E0019);
}

void func_80105E68_picture_imperfect(MinigameSetupInfo *info) {
    s32 i;

    D_800EB932_minigame = 10;
    info->unk_00 = 0;
    info->unk_01 = 0;
    info->unk_02 = 1;
    info->unk_03 = 2;
    info->unk_04 = 0;
    info->unk_05 = 0;
    info->unk_06 = 9;
    info->unk_1C = -1;
    info->unk_1E = 1800;
    info->unk_20 = -1;
    info->unk_22 = 360;
    info->unk_24 = 162;
    for (i = 0; i < 4; i++) {
        info->unk_08[i] = 0;
        info->unk_18[i] = 0xFF;
    }
}

void func_80105EF4_picture_imperfect(void) {
    s32 i;

    func_8000B710_main(4);
    func_8000B5F0_main(4);
    for (i = 0; i < 4; i++) {
        CenterM[i].x = -200.0f;
        CenterM[i].y = 100.0f;
        CenterM[i].z = 0.0f;
        CRotM[i].x = CRotM[i].y = CRotM[i].z = 0.0f;
        CZoomM[i] = 2100.0f;
        Hu3DCamSetPerspective(i, 30.0f, 80.0f, 8000.0f);
    }
    ScissorSet(0, 0.0f, 0.0f, 160.0f, 120.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, 240.0f, 511.0f);
    ScissorSet(1, 160.0f, 0.0f, 320.0f, 120.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, 240.0f, 511.0f);
    ScissorSet(2, 0.0f, 120.0f, 160.0f, 240.0f);
    ViewportSet(2, 640.0f, 480.0f, 511.0f, 320.0f, 720.0f, 511.0f);
    ScissorSet(3, 160.0f, 120.0f, 320.0f, 240.0f);
    ViewportSet(3, 640.0f, 480.0f, 511.0f, 960.0f, 720.0f, 511.0f);
}

extern s32 D_8010A010_picture_imperfect;
extern s8 D_8010A014_picture_imperfect;
extern s16 D_800EB930_minigame;
extern u8 D_800D6A90_main;
extern u16 D_800A1906_main;
void func_8004AD70_main(void);
void func_800E1840_minigame(void);
u8 func_800E6F40_minigame(void);

void func_80106154_picture_imperfect(void) {
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        if (D_8010A014_picture_imperfect == 0 && D_800D530C_main == 1) {
            func_8004AD70_main();
            if (!(D_800A1906_main & 4)) {
                HuAudSeqFadeOut(30);
            } else {
                func_8004A950_main();
            }
            func_800E6F0C_minigame(5);
            D_8010A014_picture_imperfect = 1;
        }
        func_800E1840_minigame();
        switch (func_800E6F40_minigame()) {
            case 0:
                D_800EB930_minigame = 0x31;
                break;
            case 5:
                if (D_8010A010_picture_imperfect == 0) {
                    WipeCreateOut(0, 20);
                } else if (WipeStatGet() == 0 && !(D_800A1906_main & 4)) {
                    func_80037258_main();
                    omOvlReturnEx(1);
                }
                D_8010A010_picture_imperfect++;
                break;
            case 1:
                break;
            case 2:
                break;
            case 3:
                break;
            case 4:
                break;
        }
    }
}

void func_8010629C_picture_imperfect(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *data;
    PictureImperfectWork *w;
    s8 chr;
    s32 a;
    s32 b;
    s16 v;
    s32 i;

    chr = GwPlayer[D_8010A028_picture_imperfect].chr;
    a = D_800A178C_main[chr][0];
    b = D_800A178C_main[chr][1];
    func_800E19F0_minigame(1);
    func_800E1BA8_minigame(obj, a, b, D_8010A028_picture_imperfect, 0x2A9, 0x2B9);
    data = obj->data;
    data->unk158 = (s32)HuMemAllocTag(0x1C, 0x7918);
    memset((void *)data->unk158, 0, 0x1C);
    w = (PictureImperfectWork *)data->unk158;
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    obj->trans.x = 0.0f;
    obj->trans.y = -8.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    w->unk10 = 272.0f;
    obj->model[2] = func_8000B108_main(0x3F0000, 0x2B9);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, w->unk10, obj->trans.z);
    Hu3DModelScaleSet(obj->model[2], 1.2f, 1.2f, 1.2f);
    obj->model[3] = func_8000B108_main(8, 0x88D);
    switch (D_8010A028_picture_imperfect) {
        case 0:
        default:
            v = 1;
            break;
        case 1:
            v = 2;
            break;
        case 2:
            v = 4;
            break;
        case 3:
            v = 8;
            break;
    }
    func_8001C8A8_main(obj->model[0], v);
    func_8001C8A8_main(obj->model[1], v);
    func_8001C8A8_main(obj->model[2], v);
    func_8001C8A8_main(obj->model[3], v);
    func_800E149C_minigame(obj, 0, 2);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 19);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 120);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 1, 120);
    func_800E5690_minigame(obj, 0);
    obj->func = func_80107820_picture_imperfect;
    w->unk0 = 0;
    w->unk1 = 0;
    w->unk2 = 0;
    w->unk8 = 0;
    w->unk3 = 0;
    w->unk4 = 0;
    w->unkA = 0xFF;
    w->unkC = 1.0f;
    w->unk14 = 0.0f;
    w->unk5 = 0;
    w->unk6 = 0;
    w->unk7 = 0;
    w->unk18 = ((rand8() * 15) >> 7) + 30;
    switch (D_8010A150_picture_imperfect) {
        case 0:
            PIM_GRP();
            for (i = 0; i < 5; i++) {
                PIM_ESPR(D_8010A168_picture_imperfect, D_8010A232_picture_imperfect);
                PIM_ESPR(D_8010A190_picture_imperfect, D_8010A23C_picture_imperfect);
                PIM_ESPR(D_8010A1B8_picture_imperfect, D_8010A246_picture_imperfect);
                PIM_ESPR(D_8010A1E0_picture_imperfect, D_8010A250_picture_imperfect);
                PIM_ESPR(D_8010A208_picture_imperfect, D_8010A25A_picture_imperfect);
            }
            break;
        case 1:
            PIM_GRP();
            for (i = 0; i < 5; i++) {
                PIM_ESPR(D_8010A168_picture_imperfect, D_8010A232_picture_imperfect);
                PIM_ESPR(D_8010A190_picture_imperfect, D_8010A23C_picture_imperfect);
                PIM_ESPR(D_8010A1B8_picture_imperfect, D_8010A246_picture_imperfect);
                PIM_ESPR(D_8010A1E0_picture_imperfect, D_8010A250_picture_imperfect);
            }
            break;
        case 2:
        default:
            PIM_GRP();
            for (i = 0; i < 5; i++) {
                PIM_ESPR(D_8010A168_picture_imperfect, D_8010A232_picture_imperfect);
                PIM_ESPR(D_8010A190_picture_imperfect, D_8010A23C_picture_imperfect);
                PIM_ESPR(D_8010A1B8_picture_imperfect, D_8010A246_picture_imperfect);
            }
            break;
    }
    PIM_ONE(D_8010A26E_picture_imperfect, D_8010A264_picture_imperfect);
    PIM_ONE(D_8010A276_picture_imperfect, D_8010A266_picture_imperfect);
    PIM_ONE(D_8010A27E_picture_imperfect, D_8010A266_picture_imperfect);
    PIM_ONE(D_8010A286_picture_imperfect, D_8010A268_picture_imperfect);
    PIM_ONE(D_8010A28E_picture_imperfect, D_8010A26A_picture_imperfect);
    PIM_ONE(D_8010A296_picture_imperfect, D_8010A26A_picture_imperfect);
    PIM_ONE(D_8010A29E_picture_imperfect, D_8010A26C_picture_imperfect);
    D_8010A028_picture_imperfect++;
}

void func_80107820_picture_imperfect(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *p = obj->data;
    PictureImperfectWork *w = (PictureImperfectWork *)p->unk158;
    s32 n;
    s32 m;
    s16 id;
    PictureImperfectWork *w2;
    s8 i;
    s8 k;

    switch (func_800E6E8C_minigame()) {
        case 0:
            func_800DDD94_minigame(obj);
            break;
        case 2:
            i = p->unk57;
            D_800D20A1_main[i] = 0;
            D_800CBB6E_main[i] = 0;
            if (func_80049F98_main() + D_800D6A90_main != 0) {
                func_80108688_picture_imperfect(obj);
                break;
            }
            if (GwPlayer[p->unk59].stat & 1) {
                func_801081E4_picture_imperfect(obj);
            }
            if (w->unk5 == 0 && w->unk6 == 0 && p->unk38 != 1000.0f && 200.0f - p->unk34 <= obj->trans.y) {
                id = func_8004AC98_main(0x3F3, p->unk59);
                if (p->unk59 & 1) {
                    func_8004AE00_main(id, 0x5C);
                } else {
                    func_8004AE00_main(id, 0x20);
                }
                omVibrate(p->unk59, 2, 3, 10);
                func_800E4C88_minigame(obj, 3, obj->trans.x, w->unk10 - 25.0f, obj->trans.z, 180.0f, 0);
                w->unk14 = 0.0f;
                w->unk5 = 1;
                D_8010A02C_picture_imperfect++;
                switch (D_8010A150_picture_imperfect) {
                    case 0:
                    default:
                        n = 5;
                        break;
                    case 1:
                        n = 4;
                        break;
                    case 2:
                        n = 3;
                        break;
                }
                if (n * 4 == D_8010A02C_picture_imperfect && D_80109FE0_picture_imperfect != -1) {
                    HuAudFXStop(D_80109FE0_picture_imperfect);
                    D_80109FE0_picture_imperfect = -1;
                    D_80109FE2_picture_imperfect = 0;
                }
            }
            if (w->unk5 == 1) {
                if (w->unk14 == 180.0f) {
                    w->unk10 = 272.0f;
                    w->unk14 = 0.0f;
                    w->unk5 = 0;
                } else {
                    w->unk14 += 20.0f;
                    w->unk10 = sindf(w->unk14) * 100.0f + 272.0f;
                }
                Hu3DModelPosSet(obj->model[2], obj->trans.x, w->unk10, obj->trans.z);
            }
            if (w->unk6 == 1 || w->unk3 != 0) {
                D_800CDA7C_main[p->unk57] &= 0x7FFF;
                D_800D5558_main[p->unk57] &= 0x7FFF;
            }
            func_801083C0_picture_imperfect(p->unk59);
            func_80108688_picture_imperfect(obj);
            func_80108C20_picture_imperfect(w, p->unk59);
            D_800EB748_minigame = 0.7f;
            func_800DDD94_minigame(obj);
            break;
        case 3:
            if (D_80109FE0_picture_imperfect != -1) {
                HuAudFXStop(D_80109FE0_picture_imperfect);
                D_80109FE0_picture_imperfect = -1;
                D_80109FE2_picture_imperfect = 0;
            }
            if (func_80049F98_main() + D_800D6A90_main == 0) {
                if (w->unk3 == 0) {
                    func_80108A64_picture_imperfect(w, p->unk59);
                }
                switch (D_80109FE4_picture_imperfect) {
                    case 1:
                        func_80109284_picture_imperfect(w, p->unk59);
                        break;
                    case 2:
                        for (i = 0; i < 4; i++) {
                            if (obj != D_800EC598_minigame[i]) {
                                w2 = (PictureImperfectWork *)((func_800E1BA8_minigame_ObjData *)D_800EC598_minigame[i]->data)->unk158;
                                if (w->unk4 < w2->unk4) {
                                    w->unk7++;
                                }
                            }
                        }
                        k = 0;
                        if (p->unk59 == 3) {
                            D_8010A110_picture_imperfect = 0;
                            for (i = 0; i < 4; i++) {
                                w2 = (PictureImperfectWork *)((func_800E1BA8_minigame_ObjData *)D_800EC598_minigame[i]->data)->unk158;
                                if (w2->unk7 == 0) {
                                    D_8010A110_picture_imperfect++;
                                    D_80109FF8_picture_imperfect[k] = i;
                                    k++;
                                }
                            }
                            D_80109FE4_picture_imperfect = 8;
                        }
                        break;
                    case 8:
                        if (p->unk59 == 3) {
                            if (D_8010A110_picture_imperfect == 1) {
                                D_8010A140_picture_imperfect[0] = D_80109FF8_picture_imperfect[0];
                            } else if (D_8010A110_picture_imperfect == 2) {
                                D_8010A140_picture_imperfect[0] = D_80109FF8_picture_imperfect[0];
                                D_8010A140_picture_imperfect[1] = D_80109FF8_picture_imperfect[1];
                            } else if (D_8010A110_picture_imperfect == 3) {
                                D_8010A140_picture_imperfect[0] = D_80109FF8_picture_imperfect[0];
                                D_8010A140_picture_imperfect[1] = D_80109FF8_picture_imperfect[1];
                                D_8010A140_picture_imperfect[2] = D_80109FF8_picture_imperfect[2];
                            } else if (w->unk4 != 0) {
                                D_8010A140_picture_imperfect[0] = D_80109FF8_picture_imperfect[0];
                                D_8010A140_picture_imperfect[1] = D_80109FF8_picture_imperfect[1];
                                D_8010A140_picture_imperfect[2] = D_80109FF8_picture_imperfect[2];
                                D_8010A140_picture_imperfect[3] = D_80109FF8_picture_imperfect[3];
                            } else {
                                D_80109FF8_picture_imperfect[0] = D_80109FF8_picture_imperfect[1] =
                                    D_80109FF8_picture_imperfect[2] = D_80109FF8_picture_imperfect[3] = -1;
                            }
                            D_80109FE4_picture_imperfect = 16;
                            if (p->unk59 == 3) {
                                func_800E6F0C_minigame(4);
                            }
                        }
                        break;
                }
                func_800DDD94_minigame(obj);
            }
            break;
        case 4:
            if (func_800E6E9C_minigame() == 12) {
                if (D_80109FE4_picture_imperfect == 16) {
                    if (p->unk59 == D_80109FF8_picture_imperfect[0] || p->unk59 == D_80109FF8_picture_imperfect[1] || p->unk59 == D_80109FF8_picture_imperfect[2] || p->unk59 == D_80109FF8_picture_imperfect[3]) {
                        func_800E5690_minigame(obj, 13);
                        switch (GwPlayer[p->unk59].chr) {
                            case 0:
                            default:
                                m = 2;
                                break;
                            case 1:
                                m = 3;
                                break;
                            case 2:
                                m = 7;
                                break;
                            case 3:
                                m = 4;
                                break;
                            case 4:
                                m = 5;
                                break;
                            case 5:
                                m = 6;
                                break;
                            case 6:
                                m = 8;
                                break;
                            case 7:
                                m = 9;
                                break;
                        }
                        func_80045ED0_main((m << 16) | 0x2F);
                        GwPlayer[p->unk59].bonusCoin += 10;
                    } else {
                        func_800E5690_minigame(obj, 14);
                    }
                    func_800DDD94_minigame(obj);
                }
                if (p->unk59 == 3) {
                    if (D_8010A110_picture_imperfect == 1) {
                        GMesCreate(0x16, GwPlayer[D_8010A140_picture_imperfect[0]].chr);
                        HuAudSeqPlay(0x65);
                    } else if (D_8010A110_picture_imperfect == 2) {
                        GMesCreate(0x1E, GwPlayer[D_8010A140_picture_imperfect[0]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[1]].chr);
                        HuAudSeqPlay(0x66);
                    } else if (D_8010A110_picture_imperfect == 3) {
                        GMesCreate(0x22, GwPlayer[D_8010A140_picture_imperfect[0]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[1]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[2]].chr);
                        HuAudSeqPlay(0x66);
                    } else if (w->unk4 != 0) {
                        GMesCreate(0x23, GwPlayer[D_8010A140_picture_imperfect[0]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[1]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[2]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[3]].chr);
                        HuAudSeqPlay(0x66);
                    } else {
                        GMesCreate(0x20);
                        HuAudSeqPlay(0x6C);
                    }
                    D_8010A12E_picture_imperfect = 9;
                }
            } else {
                D_8010A12E_picture_imperfect = 9;
            }
            break;
    }
    func_8001C258_main(obj->model[1], 4, 4);
}

void func_801081E4_picture_imperfect(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *p = obj->data;
    PictureImperfectWork *w = (PictureImperfectWork *)p->unk158;
    s32 a;
    s32 b;
    s32 c;
    u8 r;

    if (w->unk18 != 0) {
        w->unk18--;
        return;
    }
    switch (GwPlayer[p->unk59].cpu_difficulty) {
        case 3:
            a = 9;
            b = 7;
            c = 5;
            break;
        case 2:
            a = 30;
            b = 10;
            c = 5;
            break;
        case 1:
            a = 75;
            b = 40;
            c = 20;
            break;
        default:
            a = 75;
            b = 40;
            c = 20;
            break;
        case 0:
            a = 90;
            b = 70;
            c = 40;
            break;
    }
    r = (rand8() * 25) >> 6;
    if (r < c) {
        if (w->unk1 == 4) {
            D_800D5558_main[p->unk57] |= 0x8000;
            w->unk18 = ((rand8() * 15) >> 6) + 30;
        }
    } else if (r < b) {
        if (w->unk1 == 3) {
            D_800D5558_main[p->unk57] |= 0x8000;
            w->unk18 = ((rand8() * 15) >> 6) + 30;
        }
    } else if (r < a) {
        if (w->unk1 == 2) {
            D_800D5558_main[p->unk57] |= 0x8000;
            w->unk18 = ((rand8() * 15) >> 6) + 30;
        }
    } else if (r < b) {
        if (w->unk1 == 1) {
            D_800D5558_main[p->unk57] |= 0x8000;
            w->unk18 = ((rand8() * 15) >> 6) + 30;
        }
    } else if (w->unk1 == 0) {
        D_800D5558_main[p->unk57] |= 0x8000;
        w->unk18 = ((rand8() * 15) >> 6) + 30;
    }
}

extern u32 D_8010A044_picture_imperfect;
extern s8 D_8010A2AC_picture_imperfect[5];

void func_801083C0_picture_imperfect(s8 mode) {
    if (mode == 0) {
        if (D_8010A044_picture_imperfect % 10 == 9) {
            if (++D_8010A2AC_picture_imperfect[0] >= 5) {
                D_8010A2AC_picture_imperfect[0] = 0;
            }
            if (D_80109FE0_picture_imperfect == -1 && D_80109FE2_picture_imperfect == 1) {
                D_80109FE0_picture_imperfect = HuAudFXPlay(0x3F4);
            }
        }
        if (D_8010A044_picture_imperfect % 8 == 7) {
            if (++D_8010A2AC_picture_imperfect[2] >= 5) {
                D_8010A2AC_picture_imperfect[2] = 0;
            }
            if (D_80109FE0_picture_imperfect == -1 && D_80109FE2_picture_imperfect == 1) {
                D_80109FE0_picture_imperfect = HuAudFXPlay(0x3F4);
            }
        }
        if (D_8010A044_picture_imperfect % 6 == 5) {
            if (++D_8010A2AC_picture_imperfect[3] >= 5) {
                D_8010A2AC_picture_imperfect[3] = 0;
            }
            if (D_80109FE0_picture_imperfect == -1 && D_80109FE2_picture_imperfect == 1) {
                D_80109FE0_picture_imperfect = HuAudFXPlay(0x3F4);
            }
        }
        if (D_8010A044_picture_imperfect % 4 == 3) {
            if (++D_8010A2AC_picture_imperfect[4] >= 5) {
                D_8010A2AC_picture_imperfect[4] = 0;
            }
            if (D_80109FE0_picture_imperfect == -1 && D_80109FE2_picture_imperfect == 1) {
                D_80109FE0_picture_imperfect = HuAudFXPlay(0x3F4);
            }
        }
        if (D_8010A044_picture_imperfect % 2 == 1) {
            if (++D_8010A2AC_picture_imperfect[1] >= 5) {
                D_8010A2AC_picture_imperfect[1] = 0;
            }
            if (D_80109FE0_picture_imperfect == -1 && D_80109FE2_picture_imperfect == 1) {
                D_80109FE0_picture_imperfect = HuAudFXPlay(0x3F4);
            }
        }
    } else if (mode == 3) {
        D_8010A044_picture_imperfect++;
    }
}

extern u8 D_8010A030_picture_imperfect[][5];
extern s8 D_80109FFC_picture_imperfect[][5];

void func_80108688_picture_imperfect(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *p = obj->data;
    PictureImperfectWork *w = (PictureImperfectWork *)p->unk158;
    s8 player = p->unk59;
    s16 speed;
    s16(*tbl)[5];
    s8 i;
    s32 ok;

    switch (w->unk0) {
        case 0:
            tbl = D_8010A168_picture_imperfect;
            switch (D_8010A150_picture_imperfect) {
                case 0:
                default:
                    speed = 10;
                    break;
                case 1:
                    speed = 8;
                    break;
                case 2:
                    speed = 6;
                    break;
            }
            break;
        case 1:
            tbl = D_8010A190_picture_imperfect;
            speed = 2;
            break;
        case 2:
            tbl = D_8010A1B8_picture_imperfect;
            switch (D_8010A150_picture_imperfect) {
                case 0:
                default:
                    speed = 8;
                    break;
                case 1:
                    speed = 6;
                    break;
                case 2:
                    speed = 4;
                    break;
            }
            break;
        case 3:
            tbl = D_8010A1E0_picture_imperfect;
            speed = (D_8010A150_picture_imperfect == 0) ? 6 : 4;
            break;
        case 4:
            tbl = D_8010A208_picture_imperfect;
            speed = 4;
            break;
        default:
            if (p->unk38 == 1000.0f) {
                w->unk6 = 1;
            }
            return;
    }
    if (func_80049F98_main() + D_800D6A90_main != 0) {
        for (i = 0; i < 5; i++) {
            func_8000BB94_main(tbl[player][i]);
        }
        return;
    }
    w->unk1 = D_8010A030_picture_imperfect[(u8)D_8010A151_picture_imperfect][D_8010A2AC_picture_imperfect[w->unk0]];
    if (w->unk8 == 0) {
        w->unk8 = speed;
    } else {
        w->unk8--;
    }
    for (i = 0; i < 5; i++) {
        if (w->unk1 == i) {
            func_8000BB54_main(tbl[player][w->unk1]);
        } else {
            func_8000BB94_main(tbl[player][i]);
        }
    }
    if (D_800D5558_main[p->unk57] & 0x8000) {
        w->unk8 = speed - 2;
        switch (w->unk1) {
            case 0:
                w->unk3 = 10;
                break;
            case 1:
                w->unk3 = 7;
                break;
            case 2:
                w->unk3 = 5;
                break;
            case 3:
                w->unk3 = 3;
                break;
            case 4:
                w->unk3 = 1;
                break;
        }
        w->unk4 += w->unk3;
        D_80109FFC_picture_imperfect[player][w->unk0] = w->unk1;
        w->unk1 = (rand8() * 5) >> 8;
        if (w->unk0 == 0) {
            w->unk0 = 2;
        } else if (w->unk0 == 1) {
            w->unk0 = 10;
        } else {
            w->unk0++;
            switch (D_8010A150_picture_imperfect) {
                case 0:
                    ok = w->unk0 < 5;
                    break;
                case 1:
                    ok = w->unk0 < 4;
                    break;
                case 2:
                default:
                    ok = w->unk0 < 3;
                    break;
            }
            if (!ok) {
                w->unk0 = 1;
            }
        }
    }
}

void func_80108A64_picture_imperfect(PictureImperfectWork *w, s8 player) {
    s32 i;

    switch (w->unk0) {
        case 0:
            for (i = 0; i < 5; i++) {
                func_8000BB94_main(D_8010A168_picture_imperfect[player][i]);
            }
            break;
        case 1:
            for (i = 0; i < 5; i++) {
                func_8000BB94_main(D_8010A190_picture_imperfect[player][i]);
            }
            break;
        case 2:
            for (i = 0; i < 5; i++) {
                func_8000BB94_main(D_8010A1B8_picture_imperfect[player][i]);
            }
            break;
        case 3:
            for (i = 0; i < 5; i++) {
                func_8000BB94_main(D_8010A1E0_picture_imperfect[player][i]);
            }
            break;
        case 4:
            for (i = 0; i < 5; i++) {
                func_8000BB94_main(D_8010A208_picture_imperfect[player][i]);
            }
            break;
    }
}

typedef struct PimSprPos {
    s16 x;
    s16 y;
} PimSprPos;
extern PimSprPos D_80109FE8_picture_imperfect[];
extern s8 D_8010A048_picture_imperfect[];
extern s8 D_8010A111_picture_imperfect;
extern s8 D_8010A112_picture_imperfect[4];
extern s8 D_8010A116_picture_imperfect[4];
void func_8000BEAC_main(u16, u8, u8, u8);
void func_8000BD50_main(u16, s16);
void func_8000BBFC_main(u16, s16);
void func_8000BE5C_main(u16, f32, f32);

void func_80108C20_picture_imperfect(PictureImperfectWork *w, s8 player) {
    u8 color[3];
    s32 idx;
    s32 y;
    s32 n;

    if (w->unk3 != 0) {
        switch (w->unk3) {
            case 1:
                if (D_8010A116_picture_imperfect[player] != 0) {
                    color[0] = 0;
                    color[1] = 0;
                    color[2] = 0x80;
                } else {
                    color[0] = 0;
                    color[1] = 0;
                    color[2] = 0xFF;
                }
                break;
            case 3:
                if (D_8010A116_picture_imperfect[player] != 0) {
                    color[0] = 0;
                    color[1] = 0x80;
                    color[2] = 0x80;
                } else {
                    color[0] = 0;
                    color[1] = 0xFF;
                    color[2] = 0xFF;
                }
                break;
            case 5:
                if (D_8010A116_picture_imperfect[player] != 0) {
                    color[0] = 0;
                    color[1] = 0x80;
                    color[2] = 0;
                } else {
                    color[0] = 0;
                    color[1] = 0xFF;
                    color[2] = 0;
                }
                break;
            case 7:
                if (D_8010A116_picture_imperfect[player] != 0) {
                    color[0] = 0x80;
                    color[1] = 0x40;
                    color[2] = 0;
                } else {
                    color[0] = 0xFF;
                    color[1] = 0x80;
                    color[2] = 0;
                }
                break;
            case 10:
                if (D_8010A116_picture_imperfect[player] != 0) {
                    color[0] = 0x80;
                    color[1] = 0;
                    color[2] = 0;
                } else {
                    color[0] = 0xFF;
                    color[1] = 0;
                    color[2] = 0;
                }
                break;
        }
        switch (D_8010A150_picture_imperfect) {
            case 0:
                idx = w->unk0 - 1;
                break;
            case 1:
                if (w->unk0 == 1) {
                    idx = 0;
                } else if (w->unk0 == 2) {
                    idx = 1;
                } else if (w->unk0 == 3) {
                    idx = 2;
                } else {
                    idx = 4;
                }
                break;
            case 2:
            default:
                if (w->unk0 == 1) {
                    idx = 1;
                } else if (w->unk0 == 2) {
                    idx = 3;
                } else {
                    idx = 4;
                }
                break;
        }
        y = D_80109FE8_picture_imperfect[player].y + D_8010A048_picture_imperfect[idx];
        func_8000BEAC_main(D_8010A26E_picture_imperfect[player], color[0], color[1], color[2]);
        func_8000BE5C_main(D_8010A26E_picture_imperfect[player], w->unkC, w->unkC);
        func_8000BBFC_main(D_8010A26E_picture_imperfect[player], w->unkA);
        func_8000BBD4_main(D_8010A26E_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x - 25, y);
        func_8000BB54_main(D_8010A26E_picture_imperfect[player]);
        if (w->unk3 == 10) {
            func_8000BEAC_main(D_8010A276_picture_imperfect[player], color[0], color[1], color[2]);
            func_8000BE5C_main(D_8010A276_picture_imperfect[player], w->unkC, w->unkC);
            func_8000BBFC_main(D_8010A276_picture_imperfect[player], w->unkA);
            func_8000BD50_main(D_8010A276_picture_imperfect[player], (s8)(w->unk3 / 10));
            func_8000BBD4_main(D_8010A276_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x - 14, y);
            func_8000BB54_main(D_8010A276_picture_imperfect[player]);
        } else {
            func_8000BB94_main(D_8010A276_picture_imperfect[player]);
        }
        func_8000BEAC_main(D_8010A27E_picture_imperfect[player], color[0], color[1], color[2]);
        func_8000BE5C_main(D_8010A27E_picture_imperfect[player], w->unkC, w->unkC);
        func_8000BBFC_main(D_8010A27E_picture_imperfect[player], w->unkA);
        func_8000BD50_main(D_8010A27E_picture_imperfect[player], (s8)(w->unk3 % 10));
        func_8000BBD4_main(D_8010A27E_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x + 2, y);
        func_8000BB54_main(D_8010A27E_picture_imperfect[player]);
        func_8000BEAC_main(D_8010A286_picture_imperfect[player], color[0], color[1], color[2]);
        func_8000BE5C_main(D_8010A286_picture_imperfect[player], w->unkC, w->unkC);
        func_8000BBFC_main(D_8010A286_picture_imperfect[player], w->unkA);
        func_8000BBD4_main(D_8010A286_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x + 30, y);
        func_8000BB54_main(D_8010A286_picture_imperfect[player]);
        if (D_8010A112_picture_imperfect[player] > 10) {
            w->unkC += 0.05f;
            w->unkA -= 10;
            D_8010A116_picture_imperfect[player] = 0;
        } else {
            D_8010A112_picture_imperfect[player]++;
            D_8010A116_picture_imperfect[player] ^= 1;
        }
        if (w->unkA <= 0) {
            w->unkC = 1.0f;
            w->unkA = 0xFF;
            w->unk3 = 0;
            D_8010A112_picture_imperfect[player] = 0;
            D_8010A116_picture_imperfect[player] = 0;
            switch (D_8010A150_picture_imperfect) {
                case 0:
                default:
                    n = 5;
                    break;
                case 1:
                    n = 4;
                    break;
                case 2:
                    n = 3;
                    break;
            }
            D_8010A111_picture_imperfect++;
            if (n * 4 == D_8010A111_picture_imperfect) {
                func_800E6F0C_minigame(3);
            }
        }
    } else {
        func_8000BB94_main(D_8010A26E_picture_imperfect[player]);
        func_8000BB94_main(D_8010A276_picture_imperfect[player]);
        func_8000BB94_main(D_8010A27E_picture_imperfect[player]);
        func_8000BB94_main(D_8010A286_picture_imperfect[player]);
    }
}

extern s16 D_8010A11A_picture_imperfect[];
void func_8000BD50_main(u16, s16);

void func_80109284_picture_imperfect(PictureImperfectWork *w, s8 player) {
    if (D_8010A11A_picture_imperfect[player] < 30) {
        if (D_8010A11A_picture_imperfect[player] == 0) {
            HuAudFXPlay(0x3EC);
        }
        func_8000BD50_main(D_8010A28E_picture_imperfect[player], (u32)(rand8() * 5) >> 7);
        func_8000BBD4_main(D_8010A28E_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x - 32, D_80109FE8_picture_imperfect[player].y);
        func_8000BB54_main(D_8010A28E_picture_imperfect[player]);
        func_8000BD50_main(D_8010A296_picture_imperfect[player], (u32)(rand8() * 5) >> 7);
        func_8000BBD4_main(D_8010A296_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x - 12, D_80109FE8_picture_imperfect[player].y);
        func_8000BB54_main(D_8010A296_picture_imperfect[player]);
        func_8000BBD4_main(D_8010A29E_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x + 20, D_80109FE8_picture_imperfect[player].y + 4);
        func_8000BB54_main(D_8010A29E_picture_imperfect[player]);
    } else if (D_8010A11A_picture_imperfect[player] == 30) {
        HuAudFXPlay(0x3ED);
        if (w->unk4 >= 10) {
            func_8000BD50_main(D_8010A28E_picture_imperfect[player], (s8)(w->unk4 / 10));
            func_8000BBD4_main(D_8010A28E_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x - 32, D_80109FE8_picture_imperfect[player].y);
        } else {
            func_8000BB94_main(D_8010A28E_picture_imperfect[player]);
        }
        func_8000BD50_main(D_8010A296_picture_imperfect[player], (s8)(w->unk4 % 10));
        func_8000BBD4_main(D_8010A296_picture_imperfect[player], D_80109FE8_picture_imperfect[player].x - 12, D_80109FE8_picture_imperfect[player].y);
    } else if (D_8010A11A_picture_imperfect[player] == 90) {
        func_8000BB94_main(D_8010A296_picture_imperfect[player]);
        func_8000BB94_main(D_8010A28E_picture_imperfect[player]);
        func_8000BB94_main(D_8010A29E_picture_imperfect[player]);
        if (player == 3) {
            D_80109FE4_picture_imperfect = 2;
        }
    }
    D_8010A11A_picture_imperfect[player]++;
}

typedef struct PimCursorWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unk0C[0xA8];
} PimCursorWork;

extern s16 D_8010A122_picture_imperfect;
extern s16 D_8010A152_picture_imperfect;
extern s16 D_8010A154_picture_imperfect;
extern s16 D_8010A156_picture_imperfect;
extern s16 D_8010A158_picture_imperfect;
extern s16 D_8010A15A_picture_imperfect;
extern s16 D_8010A2A6_picture_imperfect;
extern s16 D_8010A2A8_picture_imperfect;
extern s16 D_8010A2AA_picture_imperfect;
void func_80109AC4_picture_imperfect(omObjData *);
void func_800E1370_minigame(omObjData *, s32, f32);

void func_80109608_picture_imperfect(omObjData *obj) {
    PimCursorWork *work;
    s32 i;
    s32 x;
    s32 y;

    obj->func = func_80109AC4_picture_imperfect;
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            D_8010A122_picture_imperfect = func_8000B838_main(0x3F0002);
        }
        func_80055024_main(D_8010A152_picture_imperfect = HuSprGrpCreate(1, 0), 0, D_8010A122_picture_imperfect, 0);
        HuSprAttrReset(D_8010A152_picture_imperfect, 0, 0xFFFF);
        HuSprAttrSet(D_8010A152_picture_imperfect, 0, 0x5000);
        func_80054904_main(D_8010A152_picture_imperfect, 0, D_80109FE8_picture_imperfect[i].x, D_80109FE8_picture_imperfect[i].y);
        HuSprPriSet(D_8010A152_picture_imperfect, 0, 0xFF);
    }
    D_8010A122_picture_imperfect = func_8000B838_main(0x3F0003);
    func_80055024_main(D_8010A154_picture_imperfect = HuSprGrpCreate(1, 0), 0, D_8010A122_picture_imperfect, 0);
    HuSprAttrReset(D_8010A154_picture_imperfect, 0, 0xFFFF);
    HuSprAttrSet(D_8010A154_picture_imperfect, 0, 0x1000);
    func_80054904_main(D_8010A154_picture_imperfect, 0, 160, 120);
    HuSprPriSet(D_8010A154_picture_imperfect, 0, 0xF0);
    D_8010A122_picture_imperfect = func_8000B838_main(0x3F0001);
    D_8010A156_picture_imperfect = InitEspriteSlot(D_8010A122_picture_imperfect, 0, 1);
    func_8000BBD4_main(D_8010A156_picture_imperfect, 160, 120);
    func_8000BC48_main(D_8010A156_picture_imperfect, 0x1000);
    func_8000BCC8_main(D_8010A156_picture_imperfect, 0xF);
    func_8000BB54_main(D_8010A156_picture_imperfect);
    x = 128;
    y = 108;
    switch (D_8010A150_picture_imperfect) {
        case 0:
        default:
            D_8010A122_picture_imperfect = func_8000B838_main(0x3F0008);
            break;
        case 1:
            D_8010A122_picture_imperfect = func_8000B838_main(0x3F000A);
            break;
        case 2:
            D_8010A122_picture_imperfect = func_8000B838_main(0x3F000C);
            break;
    }
    D_8010A158_picture_imperfect = InitEspriteSlot(D_8010A122_picture_imperfect, 0, 1);
    func_8000BBD4_main(D_8010A158_picture_imperfect, x, y);
    func_8000BC48_main(D_8010A158_picture_imperfect, 0x1000);
    func_8000BCC8_main(D_8010A158_picture_imperfect, 0xF);
    func_8000BB54_main(D_8010A158_picture_imperfect);
    switch (D_8010A150_picture_imperfect) {
        case 0:
        default:
            D_8010A122_picture_imperfect = func_8000B838_main(0x3F0009);
            break;
        case 1:
            D_8010A122_picture_imperfect = func_8000B838_main(0x3F000B);
            break;
        case 2:
            D_8010A122_picture_imperfect = func_8000B838_main(0x3F000D);
            break;
    }
    D_8010A15A_picture_imperfect = InitEspriteSlot(D_8010A122_picture_imperfect, 0, 1);
    func_8000BBD4_main(D_8010A15A_picture_imperfect, x, y);
    func_8000BC48_main(D_8010A15A_picture_imperfect, 0x1000);
    func_8000BCC8_main(D_8010A15A_picture_imperfect, 0xF);
    func_8000BB54_main(D_8010A15A_picture_imperfect);
    D_8010A2A6_picture_imperfect = InitEspriteSlot(D_8010A26A_picture_imperfect, 0, 1);
    func_8000BBD4_main(D_8010A2A6_picture_imperfect, 225, 100);
    func_8000BC48_main(D_8010A2A6_picture_imperfect, 0x1000);
    func_8000BCC8_main(D_8010A2A6_picture_imperfect, 0xF);
    func_8000BB94_main(D_8010A2A6_picture_imperfect);
    D_8010A2A8_picture_imperfect = InitEspriteSlot(D_8010A26A_picture_imperfect, 0, 1);
    func_8000BBD4_main(D_8010A2A8_picture_imperfect, 245, 100);
    func_8000BC48_main(D_8010A2A8_picture_imperfect, 0x1000);
    func_8000BCC8_main(D_8010A2A8_picture_imperfect, 0xF);
    func_8000BB94_main(D_8010A2A8_picture_imperfect);
    D_8010A2AA_picture_imperfect = InitEspriteSlot(D_8010A26C_picture_imperfect, 0, 1);
    func_8000BBD4_main(D_8010A2AA_picture_imperfect, 277, 104);
    func_8000BC48_main(D_8010A2AA_picture_imperfect, 0x1000);
    func_8000BCC8_main(D_8010A2AA_picture_imperfect, 0xF);
    func_8000BB94_main(D_8010A2AA_picture_imperfect);
    obj->data = work = HuMemAllocTag(sizeof(PimCursorWork), 0x7918);
    memset(work, 0, sizeof(PimCursorWork));
    work->unk3 = 1;
    work->unk4 = 0;
    work->unk8 = 0.5f;
    func_800E1370_minigame(obj, 2, -8.0f);
}

extern f32 D_8010A050_picture_imperfect;
extern u8 D_8010A054_picture_imperfect;
extern u8 D_8010A055_picture_imperfect;
extern u8 D_8010A056_picture_imperfect;
extern s16 D_8010A124_picture_imperfect;
void func_8000BE5C_main(u16, f32, f32);

void func_80109AC4_picture_imperfect(omObjData *obj) {
    f32 t;
    f32 u;
    s16 x;
    s16 y;

    if (func_800E6E8C_minigame() == 0) {
        switch (D_8010A150_picture_imperfect) {
            case 0:
            default:
                func_8000BD50_main(D_8010A2A6_picture_imperfect, 5);
                break;
            case 1:
                func_8000BD50_main(D_8010A2A6_picture_imperfect, 4);
                break;
            case 2:
                func_8000BD50_main(D_8010A2A6_picture_imperfect, 3);
                break;
        }
        func_8000BD50_main(D_8010A2A8_picture_imperfect, 0);
        if (func_800E6E9C_minigame() == 1) {
            func_8000BB54_main(D_8010A2A6_picture_imperfect);
            func_8000BB54_main(D_8010A2A8_picture_imperfect);
            func_8000BB54_main(D_8010A2AA_picture_imperfect);
        } else if (func_800E6E9C_minigame() >= 27) {
            switch (D_8010A054_picture_imperfect) {
                case 0:
                    if (D_8010A055_picture_imperfect == 0xFF) {
                        HuAudFXPlay(0x3F6);
                    }
                    func_8000BBFC_main(D_8010A15A_picture_imperfect, D_8010A055_picture_imperfect);
                    D_8010A055_picture_imperfect -= 5;
                    if (D_8010A055_picture_imperfect == 0) {
                        func_8000BB94_main(D_8010A2A6_picture_imperfect);
                        func_8000BB94_main(D_8010A2A8_picture_imperfect);
                        func_8000BB94_main(D_8010A2AA_picture_imperfect);
                        D_8010A054_picture_imperfect++;
                    }
                    break;
                case 1:
                    D_8010A050_picture_imperfect -= 0.04f;
                    t = D_8010A056_picture_imperfect / 50.0f;
                    u = 1.0f - t;
                    x = u * 128.0f + t * 160.0f;
                    y = u * 108.0f + t * 120.0f;
                    if (D_8010A056_picture_imperfect == 0) {
                        D_8010A124_picture_imperfect = HuAudFXPlay(0x3F5);
                    }
                    D_8010A056_picture_imperfect++;
                    if (D_8010A050_picture_imperfect > 0.02f) {
                        func_8000BE5C_main(D_8010A156_picture_imperfect, D_8010A050_picture_imperfect, D_8010A050_picture_imperfect);
                        func_8000BE5C_main(D_8010A158_picture_imperfect, D_8010A050_picture_imperfect, D_8010A050_picture_imperfect);
                        func_8000BBD4_main(D_8010A158_picture_imperfect, x, y);
                    } else {
                        D_8010A050_picture_imperfect = 0.0f;
                        D_8010A056_picture_imperfect = 0;
                        D_8010A054_picture_imperfect++;
                    }
                    break;
                case 2:
                    func_8000BB94_main(D_8010A156_picture_imperfect);
                    func_8000BB94_main(D_8010A158_picture_imperfect);
                    func_8000BB94_main(D_8010A15A_picture_imperfect);
                    if (D_8010A056_picture_imperfect >= 11) {
                        D_8010A054_picture_imperfect++;
                    } else {
                        D_8010A056_picture_imperfect++;
                    }
                    break;
                case 3:
                    D_8010A056_picture_imperfect = 0;
                    func_800E6F0C_minigame(1);
                    HuAudFXStop(D_8010A124_picture_imperfect);
                    break;
            }
        }
    } else if (func_800E6E8C_minigame() == 3) {
        if (GMesStatGet() == 0 && func_800E6E9C_minigame() >= 11) {
            D_8010A050_picture_imperfect += 0.04f;
            if (D_8010A050_picture_imperfect > 0.5f) {
                D_8010A050_picture_imperfect = 0.5f;
                if (D_80109FE4_picture_imperfect == 0) {
                    D_80109FE4_picture_imperfect = 1;
                }
            }
        }
        switch (D_80109FE4_picture_imperfect) {
            case 4:
            case 8:
            case 16:
                HuSprAttrSet(D_8010A154_picture_imperfect, 0, 0x5000);
                break;
            default:
                func_8000BE5C_main(D_8010A158_picture_imperfect, D_8010A050_picture_imperfect, D_8010A050_picture_imperfect);
                func_8000BBD4_main(D_8010A158_picture_imperfect, 160, 120);
                func_8000BB54_main(D_8010A158_picture_imperfect);
                func_8000BE5C_main(D_8010A15A_picture_imperfect, D_8010A050_picture_imperfect, D_8010A050_picture_imperfect);
                func_8000BBFC_main(D_8010A15A_picture_imperfect, 0xFF);
                func_8000BBD4_main(D_8010A15A_picture_imperfect, 160, 120);
                func_8000BB54_main(D_8010A15A_picture_imperfect);
                break;
        }
    }
}
