#include "common.h"
#include "overlays/minigame.h"

extern s16 D_8010C846_etch_n_catch;
extern s32 D_8010C84C_etch_n_catch;

// Heap-allocated (0x20 bytes) work block; unk_0C is the head of a linked list
// of nodes (func_80108B64 inserts, func_80108BCC removes, func_80108C08 walks).
typedef struct EtchNCatchWork {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ struct EtchNCatchNode *unk_0C;
    /* 0x10 */ char unk_10[0x10];
} EtchNCatchWork; // sizeof 0x20

typedef struct EtchNode {
    /* 0x00 */ u8 active;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ struct EtchNode *prev;
    /* 0x08 */ struct EtchNode *next;
    /* 0x0c */ struct EtchNode *link;
    /* 0x10 */ struct EtchNode *parent;
    /* 0x14 */ u8 mask;
    /* 0x15 */ u8 color;
    /* 0x16 */ s16 timer;
    /* 0x18 */ s16 x;
    /* 0x1a */ s16 y;
    /* 0x1c */ s8 player;
    /* 0x1d */ char unk1D[0x1];
    /* 0x1e */ s16 model;
    /* 0x20 */ Vec pos;
    /* 0x2c */ s8 unk2C;
    /* 0x2d */ char unk2D[0x3];
    /* 0x30 */ f32 scale;
    /* 0x34 */ u8 slot;
    /* 0x35 */ char unk35[0x3];
} EtchNode;
extern EtchNode *D_801113D8_etch_n_catch[];

typedef struct EtchList {
    /* 0x00 */ EtchNode *head;
} EtchList;

f32 func_8010C4F8_etch_n_catch(f32 angle);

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

extern void *D_8010C878_etch_n_catch;
extern void *D_8010C87C_etch_n_catch[];

typedef struct EtchWorkB4 {
    u8 unk00[3];
    u8 unk03;
    u8 unk04;
    u8 unk05[3];
    f32 unk08;
    u8 unk0C[0xA8];
} EtchWorkB4;
void func_800E139C_minigame(omObjData *, s32, f32, f32, f32, f32);
void func_800E1468_minigame(omObjData *);

typedef struct EtchPenWork {
    /* 0x00 */ u8 side;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ u8 unk02;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
} EtchPenWork; // sizeof 0xC
extern Vec D_8010C6B0_etch_n_catch[];
extern u8 D_8010C840_etch_n_catch;
void func_8010B3B4_etch_n_catch(omObjData *obj);

extern omObjData *D_8010C858_etch_n_catch[];
extern omObjData *D_8010C860_etch_n_catch[];
extern f32 D_800EB740_minigame;
extern u8 D_800EBEB0_minigame[];
extern MinigameSetupInfo D_801113B0_etch_n_catch;
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_80105D5C_etch_n_catch(void);
void func_80105ED4_etch_n_catch(omObjData *);
void func_80106334_etch_n_catch(omObjData *obj);
void func_80109A54_etch_n_catch(omObjData *);
void func_8010B24C_etch_n_catch(omObjData *obj);
void func_8010BBE4_etch_n_catch(omObjData *);
void func_8010BD98_etch_n_catch(void);
extern s16 D_8010C6A4_etch_n_catch[2][2];
extern u16 D_801113A8_etch_n_catch[2];
void func_8010BE84_etch_n_catch(omObjData *);
void func_8010C390_etch_n_catch(omObjData *obj);
void func_8010C444_etch_n_catch(omObjData *obj);

extern u8 D_8010C6E8_etch_n_catch[][3];
extern u8 D_8010C6F4_etch_n_catch[];

void func_801059A0_etch_n_catch(void) {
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
    func_80105CD0_etch_n_catch(&D_801113B0_etch_n_catch);
    func_800E5EA0_minigame((D_80111B50_vine_with_me_Struct *)&D_801113B0_etch_n_catch);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    omSetStatBit(omAddObj(0, 0, 0, -1, func_80105ED4_etch_n_catch), 0xA0);
    func_80105D5C_etch_n_catch();
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(2, 1, 0, -1, func_8010C390_etch_n_catch);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(2, 1, 0, -1, func_8010C444_etch_n_catch);
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 0, 0, -1, func_8010BE84_etch_n_catch);
    func_800E18D8_minigame();
    D_800EB740_minigame = 0.5f;
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 5, 60, -1, func_80106334_etch_n_catch);
        omSetStatBit(D_800EC598_minigame[i], 0xA0);
        D_801113D8_etch_n_catch[i] = HuMemAllocTag(0x3800, 0x7918);
        memset(D_801113D8_etch_n_catch[i], 0, 0x3800);
    }
    for (i = 0; i < 2; i++) {
        D_8010C860_etch_n_catch[i] = omAddObj(2, 3, 0, -1, func_8010B24C_etch_n_catch);
        D_8010C858_etch_n_catch[i] = omAddObj(2, 7, 2, -1, func_80109A54_etch_n_catch);
    }
    omAddObj(3, 0, 0, -1, func_8010BBE4_etch_n_catch);
    WipeCreateIn(0xFF, 16);
}

void func_80105CD0_etch_n_catch(MinigameSetupInfo *info) {
    s32 i;

    D_800EB932_minigame = 60;
    info->unk_00 = 0;
    info->unk_01 = 1;
    info->unk_02 = 1;
    info->unk_03 = 2;
    info->unk_04 = 0;
    info->unk_05 = 0;
    info->unk_06 = 0;
    info->unk_1C = 90;
    info->unk_1E = 900;
    info->unk_20 = -1;
    info->unk_22 = 75;
    info->unk_24 = 150;
    for (i = 0; i < 4; i++) {
        info->unk_08[i] = 0;
        info->unk_18[i] = 0xFF;
    }
}

void func_80105D5C_etch_n_catch(void) {
    s32 cam;
    HuCamera *camera;

    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(cam, 27.211f, 80.0f, 8000.0f);
    camera = &gCameraList[cam];
    camera->pos.x = -1.965f;
    camera->pos.y = 1392.72f;
    camera->pos.z = 1374.455f;
    camera->at.x = -1.965f;
    camera->at.y = 60.495f;
    camera->at.z = 20.66f;
    camera->up.x = 0.0f;
    camera->up.y = 0.5f;
    camera->up.z = -0.8660254f;
}

extern u8 D_800D6A90_main;
extern u16 D_800A1906_main;
extern s16 D_800EB930_minigame;
extern s16 D_800EB934_minigame;
extern s8 D_8010C6AC_etch_n_catch;
extern u8 D_8010C6AD_etch_n_catch;
extern s32 D_8010C6D4_etch_n_catch;
extern s8 D_8010C6D8_etch_n_catch;
void func_8004AD70_main(void);
void func_800E1840_minigame(void);
u16 func_800E6E9C_minigame(void);
void func_800E6F0C_minigame(s32);
void func_8010C2F4_etch_n_catch(void);

void func_80105ED4_etch_n_catch(omObjData *obj) {
    s8 i;
    s32 voice;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    if (D_8010C6D8_etch_n_catch == 0 && D_800D530C_main == 1) {
        func_8004AD70_main();
        if (!(D_800A1906_main & 4)) {
            HuAudSeqFadeOut(30);
        } else {
            func_8004A950_main();
        }
        func_800E6F0C_minigame(5);
        D_8010C6D8_etch_n_catch = 1;
    }
    func_800E1840_minigame();
    switch (func_800E6F40_minigame()) {
        case 0:
            D_800EB930_minigame = 0x38;
            break;
        case 1:
            break;
        case 2:
            if (D_8010C6AC_etch_n_catch >= 5 || (s8)D_8010C6AD_etch_n_catch >= 5) {
                func_800E6F0C_minigame(3);
            }
            break;
        case 3:
            if (func_800E6E9C_minigame() == 74.0) {
                if (D_8010C6AC_etch_n_catch == (s8)D_8010C6AD_etch_n_catch) {
                    D_801113B0_etch_n_catch.unk_06 = 4;
                } else {
                    D_801113B0_etch_n_catch.unk_06 = 1;
                    for (i = 0; i < 4; i++) {
                        if (D_8010C6AC_etch_n_catch > (s8)D_8010C6AD_etch_n_catch && GwPlayer[i].group == 0) {
                            if (D_801113B0_etch_n_catch.unk_18[0] == 0xFF) {
                                D_801113B0_etch_n_catch.unk_18[0] = i;
                            } else {
                                D_801113B0_etch_n_catch.unk_18[1] = i;
                            }
                            GwPlayer[i].gameCoin += 10;
                        } else if (D_8010C6AC_etch_n_catch < (s8)D_8010C6AD_etch_n_catch && GwPlayer[i].group == 1) {
                            if (D_801113B0_etch_n_catch.unk_18[0] == 0xFF) {
                                D_801113B0_etch_n_catch.unk_18[0] = i;
                            } else {
                                D_801113B0_etch_n_catch.unk_18[1] = i;
                            }
                            GwPlayer[i].gameCoin += 10;
                        }
                    }
                }
            }
            break;
        case 4:
            if (D_800EB934_minigame != 0) {
                for (i = 0; i < 4; i++) {
                    if (D_801113B0_etch_n_catch.unk_06 == 1) {
                        if (i == D_801113B0_etch_n_catch.unk_18[0] || i == D_801113B0_etch_n_catch.unk_18[1]) {
                            func_800E5690_minigame(D_800EC598_minigame[i], 13);
                            switch (GwPlayer[i].chr) {
                                case 0:
                                default:
                                    voice = 2;
                                    break;
                                case 1:
                                    voice = 3;
                                    break;
                                case 2:
                                    voice = 7;
                                    break;
                                case 3:
                                    voice = 4;
                                    break;
                                case 4:
                                    voice = 5;
                                    break;
                                case 5:
                                    voice = 6;
                                    break;
                                case 6:
                                    voice = 8;
                                    break;
                                case 7:
                                    voice = 9;
                                    break;
                            }
                            func_8004AD70_main();
                            func_80045ED0_main((voice << 16) | 0x2F);
                        } else {
                            func_800E5690_minigame(D_800EC598_minigame[i], 14);
                        }
                    } else {
                        func_800E5690_minigame(D_800EC598_minigame[i], 14);
                    }
                }
            }
            break;
        case 5:
            if (D_8010C6D4_etch_n_catch == 0) {
                WipeCreateOut(0, 20);
                func_8010C2F4_etch_n_catch();
            } else if (WipeStatGet() == 0 && !(D_800A1906_main & 4)) {
                omOvlReturnEx(1);
            }
            D_8010C6D4_etch_n_catch++;
            break;
    }
    Hu3DCamSetPositionOrientation(0, &gCameraList->pos, &gCameraList->at, &gCameraList->up);
    Hu3DCamUpdateMtx(0);
}

typedef struct EtchPad {
    /* 0x00 */ u8 mask;
    /* 0x01 */ u8 kind;
    /* 0x02 */ u8 color;
    /* 0x03 */ char unk03;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ s16 px;
    /* 0x0A */ s16 py;
    /* 0x0C */ struct EtchNode *head;
    /* 0x10 */ s16 sfx;
    /* 0x12 */ u8 sfxOn;
} EtchPad;
extern EtchPad *D_8010C868_etch_n_catch[];
typedef struct EtchMgWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rot;
    /* 0x40 */ f32 speed;
    /* 0x44 */ char unk44[0x13];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58;
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[2];
    /* 0x5C */ s32 flags;
} EtchMgWork;
void func_800E1328_minigame(omObjData *, f32);
typedef struct EtchStartTbl {
    Vec v[2];
} EtchStartTbl;
typedef struct EtchSetupPad {
    /* 0x00 */ u8 mask;
    /* 0x01 */ u8 kind;
    /* 0x02 */ u8 color;
    /* 0x03 */ char unk03;
    /* 0x04 */ s16 x;
    /* 0x06 */ s16 y;
    /* 0x08 */ s16 px;
    /* 0x0A */ s16 py;
    /* 0x0C */ void *head;
    /* 0x10 */ s16 sfx;
    /* 0x12 */ u8 sfxOn;
    /* 0x13 */ char unk13;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ char unk16;
    /* 0x17 */ u8 unk17;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s16 unk1C;
} EtchSetupPad;
typedef struct EtchCursorSlot {
    /* 0x00 */ s16 a;
    /* 0x02 */ s16 b;
    /* 0x04 */ char unk04[0x18];
} EtchCursorSlot;
extern s32 D_800A178C_main[][6];
extern EtchCursorSlot D_800EB784_minigame[];
extern s8 D_8010C6D9_etch_n_catch;
extern s8 D_8010C6DA_etch_n_catch;
extern s8 D_8010C6DB_etch_n_catch;
extern const EtchStartTbl D_8010C740_etch_n_catch;
extern const EtchStartTbl D_8010C758_etch_n_catch;
extern const EtchStartTbl D_8010C770_etch_n_catch;
extern const EtchStartTbl D_8010C788_etch_n_catch;
extern u8 D_8010C830_etch_n_catch;
extern s16 D_80111390_etch_n_catch[][3];
void func_80106A64_etch_n_catch(omObjData *obj);
void func_80108B20_etch_n_catch(EtchNCatchWork *arg0);
s16 func_8000B0D4_main(s32, s32);
void func_800E149C_minigame(omObjData *, s32, s32);

void func_80106334_etch_n_catch(omObjData *obj) {
    EtchStartTbl t0 = D_8010C740_etch_n_catch;
    EtchStartTbl t1 = D_8010C758_etch_n_catch;
    EtchStartTbl t2 = D_8010C770_etch_n_catch;
    EtchStartTbl t3 = D_8010C788_etch_n_catch;
    EtchMgWork *data;
    EtchSetupPad *pad;
    s8 chr;
    s32 m0;
    s32 m1;
    s32 i;
    f32 s;
    f32 c;
    u8 mask;

    chr = GwPlayer[D_8010C6D9_etch_n_catch].chr;
    m0 = D_800A178C_main[chr][0];
    m1 = D_800A178C_main[chr][1];
    func_800E19F0_minigame(1);
    func_800E1BA8_minigame(obj, m0, m1, (u16)D_8010C6D9_etch_n_catch, 0xAA9, 0xAB9);
    data = obj->data;
    D_800EB784_minigame[data->player].a = -1;
    D_800EB784_minigame[data->player].b = -1;
    data->rot = 0.0f;
    D_8010C868_etch_n_catch[D_8010C6D9_etch_n_catch] = (pad = HuMemAllocTag(0x20, 0x7918));
    memset(pad, 0, 0x20);
    func_80108B20_etch_n_catch((EtchNCatchWork *)pad);
    obj->rot.y = 0.0f;
    obj->rot.x = obj->rot.z = obj->rot.y;
    obj->scale.x = obj->scale.y = obj->scale.z = 0.75f;
    if (D_8010C6D9_etch_n_catch == 0) {
        D_8010C830_etch_n_catch = (rand8() & 0xFF) * 5U >> 7;
    }
    switch (GwPlayer[data->player].group) {
        case 0:
            if (!(D_8010C830_etch_n_catch & 1)) {
                obj->trans.x = t0.v[D_8010C6DA_etch_n_catch].x;
                obj->trans.y = t0.v[D_8010C6DA_etch_n_catch].y;
                obj->trans.z = t0.v[D_8010C6DA_etch_n_catch].z;
            } else {
                obj->trans.x = t1.v[D_8010C6DA_etch_n_catch].x;
                obj->trans.y = t1.v[D_8010C6DA_etch_n_catch].y;
                obj->trans.z = t1.v[D_8010C6DA_etch_n_catch].z;
            }
            pad->color = 8;
            pad->kind = 3;
            if (D_8010C6DA_etch_n_catch == 0) {
                pad->mask = 1;
            } else {
                pad->mask = 2;
            }
            func_800E149C_minigame(obj, 0, 2);
            func_800E149C_minigame(obj, 1, 1);
            D_8010C6DA_etch_n_catch++;
            pad->py = 0;
            break;
        case 1:
            if (!(D_8010C830_etch_n_catch & 1)) {
                obj->trans.x = t2.v[D_8010C6DB_etch_n_catch].x;
                obj->trans.y = t2.v[D_8010C6DB_etch_n_catch].y;
                obj->trans.z = t2.v[D_8010C6DB_etch_n_catch].z;
            } else {
                obj->trans.x = t3.v[D_8010C6DB_etch_n_catch].x;
                obj->trans.y = t3.v[D_8010C6DB_etch_n_catch].y;
                obj->trans.z = t3.v[D_8010C6DB_etch_n_catch].z;
            }
            pad->color = 1;
            pad->kind = 0xC;
            if (D_8010C6DB_etch_n_catch == 0) {
                pad->mask = 4;
            } else {
                pad->mask = 8;
            }
            func_800E149C_minigame(obj, 0, 1);
            func_800E149C_minigame(obj, 1, 2);
            D_8010C6DB_etch_n_catch++;
            pad->py = 0;
            break;
        default:
            pad->py = 0;
            break;
    }
    pad->px = 0;
    pad->unk14 = 0;
    pad->unk18 = 0;
    pad->unk17 = 0;
    pad->unk1C = 0;
    pad->sfxOn = 0;
    pad->sfx = 0;
    obj->func = func_80106A64_etch_n_catch;
    s = sindf(data->rot) * 65.0f * 0.75f;
    c = cosdf(data->rot) * 65.0f * 0.75f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x - s, 0.0f, obj->trans.z - c);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    if (pad->color == 8) {
        obj->model[2] = func_8000B108_main(0x330000, 0xAB9);
    } else {
        obj->model[2] = func_8000B108_main(0x330001, 0xAB9);
    }
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C814_main(obj->model[2], 2, 1);
    obj->model[3] = func_8000B108_main(3, 0x89D);
    obj->model[4] = func_8000B108_main(4, 0x89D);
    for (i = 0; i < 3; i++) {
        if (i == 0 && data->player == 0) {
            D_80111390_etch_n_catch[0][0] = func_8000B0D4_main(0x330006, 0x28D);
        } else {
            D_80111390_etch_n_catch[data->player][i] = Hu3DModelLink(D_80111390_etch_n_catch[0][0]);
        }
        func_8001C814_main(D_80111390_etch_n_catch[data->player][i], 2, 2);
        func_8001FA68_main(D_80111390_etch_n_catch[data->player][i]);
    }
    func_800E1328_minigame(obj, 46.875f);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0x47), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 0x48), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x2F), 1, 0x78);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x36), 1, 0x78);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5690_minigame(obj, 0);
    D_8010C6D9_etch_n_catch++;
}

typedef struct EtchScreenPos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} EtchScreenPos;
EtchNode *func_80108B28_etch_n_catch(s8 pool);
extern EtchScreenPos D_8010C850_etch_n_catch[];
extern u8 D_800D6A90_main;
extern f32 D_800EB770_minigame;
extern f32 D_8010C6DC_etch_n_catch;
extern u8 D_8010C6E0_etch_n_catch;
extern u8 D_8010C6E1_etch_n_catch;
extern u8 D_8010C6E2_etch_n_catch;
extern f32 D_8010C834_etch_n_catch;
extern EtchPad *D_8010C838_etch_n_catch;
extern u8 D_8010C890_etch_n_catch[][0xA0];
void func_800DDD94_minigame(omObjData *);
s32 func_800E4A90_minigame(omObjData *);
u16 func_800E6E9C_minigame(void);
void func_80108B64_etch_n_catch(EtchList *list, EtchNode *node);
void func_80108BCC_etch_n_catch(EtchNode **head, EtchNode *node);
void func_80107EA4_etch_n_catch(omObjData *obj);
void func_8010880C_etch_n_catch(EtchMgWork *);
s32 func_80108C08_etch_n_catch(EtchPad *);
s32 func_80108DD0_etch_n_catch(s16, s16);
u8 func_80109114_etch_n_catch(s16 arg0, s16 arg1);
void func_8010914C_etch_n_catch(s16, s16, u8);
void func_80109370_etch_n_catch(struct EtchNode *, u8);
void func_801097B4_etch_n_catch(struct EtchNode *);
s32 func_8010B154_etch_n_catch(s16, s16);
Vec2f *func_8010C574_etch_n_catch(Vec2f *out, s32 x0, s32 y0, s32 x1, s32 y1);
void func_8010C628_etch_n_catch(omObjData *obj, f32 scale);
#define ETCH_ABS_LT2(a, b) (((a) - (b) >= 0 ? (a) - (b) : (b) - (a)) < 2)
void func_80012B14_main(s32, Vec *, f32 *);
void func_8004AE00_main(s16, s16);

void func_80106A64_etch_n_catch(omObjData *obj) {
    EtchNode *nodes[32];
    Vec pos;
    f32 screen[2];
    f32 delta[2];
    f32 dx[4];
    f32 dz[4];
    f32 ox[4];
    f32 oz[4];
    s32 btn;
    EtchMgWork *w;
    EtchMgWork *w2;
    EtchNode *node;
    EtchNode *nn;
    s32 side;
    s32 i;
    s32 j;
    s32 count;
    s32 found;
    s16 sx;
    s16 sy;
    f32 fs;
    f32 fc;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    if (func_800E6E8C_minigame() == 5) {
        return;
    }
    w = obj->data;
    D_8010C838_etch_n_catch = D_8010C868_etch_n_catch[w->player];
    if (func_800E6E8C_minigame() == 0) {
        if (D_8010C860_etch_n_catch[0]->work[0] != 3) {
            Hu3DModelScaleSet(obj->model[1], 0.0f, 0.0f, 0.0f);
        } else {
            obj->trans.y -= D_8010C834_etch_n_catch + 5.0f;
            if (obj->trans.y < 0.0f) {
                obj->trans.y = 0.0f;
            } else if (w->player == 0) {
                D_8010C834_etch_n_catch += 5.0f;
                D_8010C6DC_etch_n_catch += 0.05f;
                if (D_8010C6DC_etch_n_catch > 0.75f) {
                    D_8010C6DC_etch_n_catch = 0.75f;
                }
            }
            func_800DDD94_minigame(obj);
            Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
            func_8010C628_etch_n_catch(obj, 0.75f);
            fs = sindf(w->rot) * 65.0f * 0.75f;
            fc = cosdf(w->rot) * 65.0f * 0.75f;
            Hu3DModelPosSet(obj->model[1], obj->trans.x - fs, 0.0f, obj->trans.z - fc);
            Hu3DModelScaleSet(obj->model[1], D_8010C6DC_etch_n_catch, obj->scale.y, D_8010C6DC_etch_n_catch);
        }
        return;
    }
    btn = D_800D5558_main[w->pad];
    D_800D5558_main[w->pad] = 0;
    side = 1;
    if (obj->trans.x < 0.0f) {
        side = 0;
    }
    if (D_8010C858_etch_n_catch[side]->work[0] >= 6 || D_8010C860_etch_n_catch[side]->work[0] != 3) {
        D_800CBB6E_main[w->pad] = 0;
        D_800D20A1_main[w->pad] = 0;
    }
    if (GwPlayer[w->player].stat & 1) {
        func_80107EA4_etch_n_catch(obj);
    }
    w->speed *= 0.9f;
    func_8010880C_etch_n_catch(w);
    for (i = 0; i < 4; i++) {
        ox[i] = D_800EC598_minigame[i]->trans.x;
        oz[i] = D_800EC598_minigame[i]->trans.z;
        w2 = D_800EC598_minigame[i]->data;
        dx[i] = sindf(w2->rot) * 46.875f;
        dz[i] = cosdf(w2->rot) * 46.875f;
        D_800EC598_minigame[i]->trans.x -= dx[i];
        D_800EC598_minigame[i]->trans.z -= dz[i];
    }
    func_800DDD94_minigame(obj);
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[i]->trans.x += dx[i];
        D_800EC598_minigame[i]->trans.z += dz[i];
    }
    fs = sindf(w->rot) * 65.0f * 0.75f;
    fc = cosdf(w->rot) * 65.0f * 0.75f;
    switch (func_800E6E8C_minigame()) {
        case 3:
            if (func_800E6E9C_minigame() == 0) {
                func_800E1328_minigame(obj, 60.0f);
                obj->trans.x -= fs;
                obj->trans.z -= fc;
            }
            if (w->rot == 0.0f) {
                Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
            } else {
                Hu3DModelPosSet(obj->model[1], obj->trans.x - fs, 0.0f, obj->trans.z - fc);
            }
            break;
        case 4:
        case 5:
            Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
            break;
        default:
            Hu3DModelPosSet(obj->model[1], obj->trans.x - fs, 0.0f, obj->trans.z - fc);
            break;
    }
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[2], obj->rot.x, w->rot, obj->rot.z);
    if (func_800E4A90_minigame(obj) == 2) {
        func_8001C814_main(obj->model[2], 2, 1);
    } else {
        func_8001C814_main(obj->model[2], 2, 2);
    }
    switch (func_800E6E8C_minigame()) {
        case 0:
        case 1:
        case 5:
            func_8010C628_etch_n_catch(obj, 0.75f);
            return;
        case 3:
            if (func_800E6E9C_minigame() == 0) {
                func_8001C258_main(obj->model[2], 4, 4);
                func_800E5690_minigame(obj, 0x26);
            }
            w->rot = func_8010C4F8_etch_n_catch(w->rot);
            if (w->rot < 0.0f) {
                w->rot += 360.0f;
            } else if (w->rot > 360.0f) {
                w->rot -= 360.0f;
            }
            if (w->rot > 10.0f && w->rot < 180.0f) {
                w->rot -= 10.0f;
            } else if (w->rot >= 180.0f && w->rot < 350.0f) {
                w->rot += 10.0f;
            } else {
                w->rot = 0.0f;
            }
            func_8010C628_etch_n_catch(obj, 0.75f);
            break;
    }
    pos.x = obj->trans.x;
    pos.y = obj->trans.y;
    pos.z = obj->trans.z;
    func_80012B14_main(0, &pos, screen);
    if (D_8010C838_etch_n_catch->px != D_8010C838_etch_n_catch->x || D_8010C838_etch_n_catch->py != D_8010C838_etch_n_catch->y) {
        D_8010C838_etch_n_catch->px = D_8010C838_etch_n_catch->x;
        D_8010C838_etch_n_catch->py = D_8010C838_etch_n_catch->y;
    }
    D_8010C838_etch_n_catch->x = screen[0];
    D_8010C838_etch_n_catch->y = screen[1];
    if (func_800E6E8C_minigame() == 2) {
        if (D_8010C838_etch_n_catch->sfxOn == 0 && (w->flags & 4) && HmfModelData[obj->model[0]].unk40 == 0.0f) {
            D_8010C838_etch_n_catch->sfx = func_8004ACE0_main(0x37F, w->player);
            if (D_8010C838_etch_n_catch->color == 8) {
                func_8004AE00_main(D_8010C838_etch_n_catch->sfx, 0x20);
            } else {
                func_8004AE00_main(D_8010C838_etch_n_catch->sfx, 0x5F);
            }
            D_8010C838_etch_n_catch->sfxOn = 1;
        } else if (D_8010C838_etch_n_catch->sfxOn == 1 && w->speed == D_800EB770_minigame) {
            HuAudFXStop(D_8010C838_etch_n_catch->sfx);
            D_8010C838_etch_n_catch->sfxOn = 0;
        }
    } else if (func_800E6E8C_minigame() == 3) {
        HuAudFXStop(D_8010C838_etch_n_catch->sfx);
        D_8010C838_etch_n_catch->sfxOn = 0;
    }
    if (func_800E6E8C_minigame() == 2 && D_8010C838_etch_n_catch->px != 0 && D_8010C838_etch_n_catch->py != 0 && (D_8010C838_etch_n_catch->px != D_8010C838_etch_n_catch->x || D_8010C838_etch_n_catch->py != D_8010C838_etch_n_catch->y)) {
        do {
            nn = func_80108B28_etch_n_catch(w->player);
            memset(nn, 0, sizeof(EtchNode));
            nn->active = 1;
            nn->timer = 0x6A;
            nn->x = D_8010C838_etch_n_catch->px;
            nn->y = D_8010C838_etch_n_catch->py;
            nn->player = w->player;
            nn->parent = NULL;
            nn->link = NULL;
            nn->next = NULL;
            nn->prev = NULL;
            func_80108B64_etch_n_catch((EtchList *)&D_8010C838_etch_n_catch->head, nn);
            nn->unk2C = 0;
            nn->scale = 1.0f;
            switch (rand8() >> 6) {
                case 0:
                    nn->pos.x = obj->trans.x + 10.0f;
                    nn->pos.z = obj->trans.z + 10.0f;
                    break;
                case 1:
                    nn->pos.x = obj->trans.x - 10.0f;
                    nn->pos.z = obj->trans.z - 10.0f;
                    break;
                case 2:
                    nn->pos.x = obj->trans.x + 10.0f;
                    nn->pos.z = obj->trans.z - 10.0f;
                    break;
                default:
                    nn->pos.x = obj->trans.x - 10.0f;
                    nn->pos.z = obj->trans.z + 10.0f;
                    break;
            }
            nn->pos.y = obj->trans.y;
            if (func_80109114_etch_n_catch(D_8010C838_etch_n_catch->px, D_8010C838_etch_n_catch->py) == D_8010C838_etch_n_catch->color) {
                found = 0;
                for (i = 0; i < 4; i++) {
                    if (found == 1) {
                        break;
                    }
                    for (node = D_8010C868_etch_n_catch[i]->head; node != NULL; node = node->next) {
                        if (nn != node && node->x == nn->x && node->y == nn->y) {
                            while (node->link != NULL) {
                                node = node->link;
                            }
                            found = 1;
                            node->link = nn;
                            nn->parent = node;
                            break;
                        }
                    }
                }
            }
            nn->mask |= D_8010C838_etch_n_catch->mask;
            func_8010914C_etch_n_catch(D_8010C838_etch_n_catch->px, D_8010C838_etch_n_catch->py,
                                       D_8010C838_etch_n_catch->color);
            nn->color = D_8010C838_etch_n_catch->color;
            D_8010C890_etch_n_catch[D_8010C838_etch_n_catch->y / 2][D_8010C838_etch_n_catch->x / 2] |= D_8010C838_etch_n_catch->mask;
            if ((D_800CBB6E_main[w->pad] != 0 || D_800D20A1_main[w->pad] != 0) && func_80108C08_etch_n_catch(D_8010C838_etch_n_catch) != 0) {
                if (obj->trans.x < 0.0f) {
                    D_8010C6E0_etch_n_catch = 1;
                } else {
                    D_8010C6E1_etch_n_catch = 1;
                }
            }
            func_8010C574_etch_n_catch(delta, D_8010C838_etch_n_catch->px, D_8010C838_etch_n_catch->py,
                                       D_8010C838_etch_n_catch->x, D_8010C838_etch_n_catch->y);
            if (delta[0] <= -0.5f) {
                D_8010C838_etch_n_catch->px--;
            } else if (delta[0] >= 0.5f) {
                D_8010C838_etch_n_catch->px++;
            }
            if (delta[1] <= -0.5f) {
                D_8010C838_etch_n_catch->py--;
            } else if (delta[1] >= 0.5f) {
                D_8010C838_etch_n_catch->py++;
            }
        } while (D_8010C838_etch_n_catch->px != D_8010C838_etch_n_catch->x || D_8010C838_etch_n_catch->py != D_8010C838_etch_n_catch->y);
    }
    if (w->player == 3) {
        if (D_8010C6E2_etch_n_catch == 0 && D_8010C6E0_etch_n_catch != 0 && D_8010C860_etch_n_catch[0]->work[0] == 3 && D_8010C858_etch_n_catch[0]->work[0] < 5) {
            D_8010C858_etch_n_catch[0]->work[1] = func_80108DD0_etch_n_catch(D_8010C850_etch_n_catch[0].x, D_8010C850_etch_n_catch[0].y);
            if (D_8010C858_etch_n_catch[0]->work[1] != 0) {
                D_8010C858_etch_n_catch[0]->work[0] = 5;
                for (i = 0; i < 4; i++) {
                    if (D_8010C868_etch_n_catch[i]->kind == 3) {
                        w2 = D_800EC598_minigame[i]->data;
                        omVibrate(w2->player, 2, 3, 10);
                    }
                }
            }
            D_8010C6E0_etch_n_catch = 0;
        } else if (D_8010C6E2_etch_n_catch != 0 && D_8010C6E1_etch_n_catch != 0 && D_8010C860_etch_n_catch[1]->work[0] == 3 && D_8010C858_etch_n_catch[1]->work[0] < 5) {
            D_8010C858_etch_n_catch[1]->work[1] = func_80108DD0_etch_n_catch(D_8010C850_etch_n_catch[1].x, D_8010C850_etch_n_catch[1].y);
            if (D_8010C858_etch_n_catch[1]->work[1] != 0) {
                D_8010C858_etch_n_catch[1]->work[0] = 5;
                for (i = 0; i < 4; i++) {
                    if (D_8010C868_etch_n_catch[i]->kind == 12) {
                        w2 = D_800EC598_minigame[i]->data;
                        omVibrate(w2->player, 2, 3, 10);
                    }
                }
            }
            D_8010C6E1_etch_n_catch = 0;
        }
        D_8010C6E2_etch_n_catch ^= 1;
    }
    func_8010C628_etch_n_catch(obj, 0.75f);
    sx = D_8010C850_etch_n_catch[side].x * 2;
    sy = D_8010C850_etch_n_catch[side].y * 2;
    if (func_8010B154_etch_n_catch(sx, sy) != 0) {
        for (i = 0; i < 32; i++) {
            nodes[i] = NULL;
        }
        count = 0;
        for (node = D_8010C838_etch_n_catch->head; node != NULL; node = node->next) {
            if (ETCH_ABS_LT2(sx, node->x) && ETCH_ABS_LT2(sy, node->y)) {
                nodes[count++] = node;
            }
        }
        for (i = 0; i < count; i++) {
            for (node = nodes[i]; node != NULL; node = node->prev) {
                node->timer = 0x11;
            }
        }
    }
    if (w->player == 3) {
        for (j = 0; j < 4; j++) {
            D_8010C838_etch_n_catch = D_8010C868_etch_n_catch[j];
            if (D_8010C838_etch_n_catch == NULL) {
                continue;
            }
            for (node = D_8010C838_etch_n_catch->head; node != NULL; node = node->next) {
                if (--node->timer < 0x11) {
                    if (node->timer == 0x10) {
                        for (i = 0; i < 4; i++) {
                            if (node->link != NULL) {
                                if (node->link->color != D_8010C868_etch_n_catch[i]->color) {
                                    D_8010C890_etch_n_catch[node->y / 2][node->x / 2] &= ~D_8010C868_etch_n_catch[i]->mask;
                                }
                            } else {
                                D_8010C890_etch_n_catch[node->y / 2][node->x / 2] &= ~D_8010C868_etch_n_catch[i]->mask;
                            }
                        }
                        func_80109370_etch_n_catch(node, D_8010C838_etch_n_catch->color);
                    } else if (node->timer > 0) {
                        if (node->model != -1) {
                            func_801097B4_etch_n_catch(node);
                        }
                    } else {
                        func_8001C258_main(node->model, 4, 4);
                        func_80108BCC_etch_n_catch(&D_8010C838_etch_n_catch->head, node);
                    }
                }
            }
        }
        D_800D5558_main[w->pad] = btn;
    }
}

s32 func_80107D38_etch_n_catch(f32 x, f32 z, u8 *work) {
    if (work[1] == 3) {
        if (((x < -80.0f) & (x > -450.0f)) && ((z < 300.0f) & (z > -400.0f))) {
            return 0;
        }
        return 1;
    }
    if (((x > 80.0f) & (x < 450.0f)) && ((z < 300.0f) & (z > -400.0f))) {
        return 0;
    }
    return 1;
}
Vec2f *func_8010C574_etch_n_catch(Vec2f *out, s32 x0, s32 y0, s32 x1, s32 y1);
extern u8 D_8010C6E4_etch_n_catch[];
extern omObjData *D_8010C85C_etch_n_catch;
#define ENC_FABS(x) ((x) > 0.0f ? (x) : 0.0f - (x))

void func_80107EA4_etch_n_catch(omObjData *obj) {
    EtchMgWork *w = obj->data;
    EtchPad *pad = D_8010C868_etch_n_catch[w->player];
    omObjData *target;
    f32 range;
    s32 speed;
    s32 side;
    f32 dx;
    f32 dz;
    f32 vec[2];
    f32 tx;
    f32 tz;
    f32 r;

    if ((u8)func_800E6E8C_minigame() != 2) {
        return;
    }
    switch (GwPlayer[w->player].cpu_difficulty) {
        case 3:
            range = 200.0f;
            speed = 60;
            break;
        case 2:
            range = 250.0f;
            speed = 60;
            break;
        default:
        case 1:
            range = 300.0f;
            speed = 57;
            break;
        case 0:
            range = 350.0f;
            speed = 54;
            break;
    }
    side = obj->trans.x < 0.0f ? 0 : 1;
    if (D_8010C858_etch_n_catch[side]->work[0] >= 6 || D_8010C860_etch_n_catch[side]->work[0] != 3) {
        D_800CBB6E_main[w->pad] = 0;
        D_800D20A1_main[w->pad] = 0;
        return;
    }
    if (obj->trans.x < 0.0f) {
        target = D_8010C858_etch_n_catch[0];
    } else {
        target = D_8010C85C_etch_n_catch;
    }
    dx = ENC_FABS(target->trans.x - obj->trans.x);
    dz = ENC_FABS(target->trans.z - obj->trans.z);
    if (HuSqrtf(dx * dx + dz * dz) > 375.0f) {
        D_8010C6E4_etch_n_catch[w->player] = 0;
    }
    switch (D_8010C6E4_etch_n_catch[w->player]) {
        case 0:
            if (pad->mask == 1 || pad->mask == 4) {
                func_8010C574_etch_n_catch(vec, obj->trans.x, obj->trans.z, target->trans.x, target->trans.z - 75.0f);
            } else {
                func_8010C574_etch_n_catch(vec, obj->trans.x, obj->trans.z, target->trans.x, target->trans.z + 75.0f);
            }
            D_800CBB6E_main[w->pad] = speed * vec[0];
            D_800D20A1_main[w->pad] = -(speed * vec[1]);
            dx = ENC_FABS(target->trans.x - obj->trans.x);
            if (pad->mask == 1 || pad->mask == 4) {
                dz = ENC_FABS(target->trans.z - 75.0f - obj->trans.z);
            } else {
                dz = ENC_FABS(target->trans.z + 75.0f - obj->trans.z);
            }
            if (HuSqrtf(dx * dx + dz * dz) < 50.0f) {
                D_8010C6E4_etch_n_catch[w->player] = 1;
            }
            break;
        case 1:
            if (pad->mask == 1 || pad->mask == 4) {
                w->rot = func_8010C4F8_etch_n_catch(w->rot);
                if (ENC_FABS(w->rot - 90.0f) < 5.0f) {
                    w->rot = 90.0f;
                    D_8010C6E4_etch_n_catch[w->player] = 2;
                } else {
                    D_800CBB6E_main[w->pad] = speed / 2;
                    D_800D20A1_main[w->pad] = 0;
                }
            }
            if (pad->mask == 2 || pad->mask == 8) {
                w->rot = func_8010C4F8_etch_n_catch(w->rot);
                if (ENC_FABS(w->rot - 270.0f) < 5.0f) {
                    w->rot = 270.0f;
                    D_8010C6E4_etch_n_catch[w->player] = 2;
                } else {
                    D_800CBB6E_main[w->pad] = -speed / 2;
                    D_800D20A1_main[w->pad] = 0;
                }
            }
            break;
        case 2:
            w->rot += 5.0f;
            if (w->rot > 360.0f) {
                w->rot -= 360.0f;
            }
            tx = sindf(w->rot) * (range + 75.0f) + target->trans.x;
            tz = cosdf(w->rot) * (range + 75.0f) + target->trans.z;
            func_8010C574_etch_n_catch(vec, obj->trans.x, obj->trans.z, tx, tz);
            D_800CBB6E_main[w->pad] = speed * vec[0];
            D_800D20A1_main[w->pad] = -(speed * vec[1]);
            break;
    }
    tx = sindf(w->rot) * 65.0f * 0.75f + obj->trans.x;
    tz = cosdf(w->rot) * 65.0f * 0.75f + obj->trans.z;
    if (func_80107D38_etch_n_catch(tx, tz, pad) != 0) {
        w->rot += 20.0f;
        if (w->rot > 360.0f) {
            w->rot -= 360.0f;
        }
        tx = sindf(w->rot) * 10.0f + obj->trans.x;
        tz = cosdf(w->rot) * 10.0f + obj->trans.z;
        func_8010C574_etch_n_catch(vec, obj->trans.x, obj->trans.z, tx, tz);
        D_800CBB6E_main[w->pad] = speed * vec[0];
        D_800D20A1_main[w->pad] = -(speed * vec[1]);
    }
}

void func_8010880C_etch_n_catch(EtchMgWork *w) {
    f32 x;
    f32 y;
    f32 angle;
    f32 diff;
    f32 speed;

    x = D_800CBB6E_main[w->pad];
    y = -D_800D20A1_main[w->pad];
    if ((x < 0.0f ? -x : x) < 8.0f && (y < 0.0f ? -y : y) < 8.0f) {
        angle = w->rot;
    } else {
        angle = atan2df(x, y);
    }
    angle = func_8010C4F8_etch_n_catch(angle);
    w->rot = func_8010C4F8_etch_n_catch(w->rot);
    diff = angle - w->rot;
    if (ENC_FABS(diff) > 30.0f) {
        if (((diff > 0.0f) & (diff < 180.0f)) || ((diff < -180.0f) & (diff > -360.0f))) {
            angle = w->rot + 30.0f;
        } else {
            angle = w->rot - 30.0f;
        }
    } else {
        angle = diff + w->rot;
    }
    angle = func_8010C4F8_etch_n_catch(angle);
    speed = HuSqrtf(x * x + y * y);
    D_800CBB6E_main[w->pad] = sindf(angle) * speed;
    D_800D20A1_main[w->pad] = -cosdf(angle) * speed;
}

void func_80108B20_etch_n_catch(EtchNCatchWork *arg0) {
    arg0->unk_0C = NULL;
}

EtchNode *func_80108B28_etch_n_catch(s8 pool) {
    s32 i;
    EtchNode *node = D_801113D8_etch_n_catch[pool];

    for (i = 0; i < 256; i++, node++) {
        if (node->active == 0) {
            break;
        }
    }
    return node;
}

void func_80108B64_etch_n_catch(EtchList *list, EtchNode *node) {
    EtchNode *tail = list->head;

    if (tail != NULL) {
        while (tail->next != NULL) {
            tail = tail->next;
        }
        node->next = tail->next;
        node->prev = tail;
        tail->next = node;
        if (node->next != NULL) {
            node->next->prev = node;
        }
    } else {
        node->next = list->head;
        node->prev = NULL;
        list->head = node;
        if (tail != NULL) {
            tail->prev = node;
        }
    }
}

void func_80108BCC_etch_n_catch(EtchNode **head, EtchNode *node) {
    if (node->next != NULL) {
        node->next->prev = node->prev;
    }
    if (node->prev != NULL) {
        node->prev->next = node->next;
    } else {
        *head = node->next;
    }
    node->active = 0;
}

s32 func_80108C08_etch_n_catch(EtchPad *pad) {
    EtchNode *node;
    s32 count;
    s32 i;

    count = 0;
    if (D_8010C868_etch_n_catch[0]->head == NULL && D_8010C868_etch_n_catch[1]->head == NULL && D_8010C868_etch_n_catch[2]->head == NULL && D_8010C868_etch_n_catch[3]->head == NULL) {
        return 0;
    }
    for (i = 0; i < 4; i++) {
        for (node = D_8010C868_etch_n_catch[i]->head; node != NULL; node = node->next) {
            if (node->x == pad->x - 1) {
                count += node->y == pad->y - 1;
                count += node->y == pad->y;
                count += node->y == pad->y + 1;
            }
            if (node->x == pad->x) {
                count += node->y == pad->y - 1;
                count += node->y == pad->y + 1;
            }
            if (node->x == pad->x + 1) {
                count += node->y == pad->y - 1;
                count += node->y == pad->y;
                count += node->y == pad->y + 1;
            }
            if (count >= 3) {
                return 1;
            }
        }
    }
    return 0;
}

void func_80108D84_etch_n_catch(u8 **end, u8 *cell, u8 **cur, s32 count) {
    u8 **list = D_8010C878_etch_n_catch;
    s32 n = end - list;
    s32 i;
    u8 *s;

    for (i = 0; i < n; i++) {
        s = *list++;
        if (*s == '!') {
            *s = 0;
        }
    }
}

s32 func_80108DD0_etch_n_catch(s16 x, s16 y) {
    u8 *cell;
    u8 **end;
    u8 **src;
    u8 **dst;
    u8 **cur;
    u8 **next;
    s32 count;
    s32 i;
    s32 off;
    s32 col;
    s32 row;
    s32 sides = 0;
    s32 c;

    cell = (u8 *)(x * 2 + D_8010C84C_etch_n_catch + y * (D_8010C846_etch_n_catch << 1));
    end = D_8010C878_etch_n_catch;
    *cell = 0x21;
    src = D_8010C87C_etch_n_catch[0];
    *end = cell;
    *src = cell;
    end++;
    count = 1;
    next = D_8010C87C_etch_n_catch[1];
    dst = next;
    cur = D_8010C87C_etch_n_catch[0];
    src = cur;
    do {
        for (i = 0; i < count; i++) {
            cell = *src++;
            *cell = 0x21;
            off = (s32)cell - D_8010C84C_etch_n_catch;
            row = off / 320;
            col = (off % 320) >> 1;
            row >>= 1;
            cell++;
            c = *cell;
            if (c == 0) {
                *cell = 0x21;
                *end = cell;
                *dst = cell;
                end++;
                dst++;
            } else if (c == 0x22) {
                func_80108D84_etch_n_catch(end, cell, cur, count);
                return 0;
            } else if (!(*cell & 9)) {
                *end = cell;
                end++;
            } else {
                sides |= D_8010C890_etch_n_catch[row][col + 1];
            }
            cell -= 2;
            c = *cell;
            if (c == 0) {
                *cell = 0x21;
                *end = cell;
                *dst = cell;
                end++;
                dst++;
            } else if (c == 0x22) {
                func_80108D84_etch_n_catch(end, cell, cur, count);
                return 0;
            } else if (!(*cell & 9)) {
                *end = cell;
                end++;
            } else {
                sides |= D_8010C890_etch_n_catch[row][col - 1];
            }
            cell += D_8010C846_etch_n_catch + 1;
            c = *cell;
            if (c == 0) {
                *cell = 0x21;
                *end = cell;
                *dst = cell;
                end++;
                dst++;
            } else if (c == 0x22) {
                func_80108D84_etch_n_catch(end, cell, cur, count);
                return 0;
            } else if (!(*cell & 9)) {
                *end = cell;
                end++;
            } else {
                sides |= D_8010C890_etch_n_catch[row + 1][col];
            }
            cell -= D_8010C846_etch_n_catch * 2;
            c = *cell;
            if (c == 0) {
                *cell = 0x21;
                *end = cell;
                *dst = cell;
                end++;
                dst++;
            } else if (c == 0x22) {
                func_80108D84_etch_n_catch(end, cell, cur, count);
                return 0;
            } else if (!(*cell & 9)) {
                *end = cell;
                end++;
            } else {
                sides |= D_8010C890_etch_n_catch[row - 1][col];
            }
        }
        count = dst - next;
        dst = cur;
        cur = next;
        next = dst;
        src = cur;
    } while (count != 0);
    func_80108D84_etch_n_catch(end, cell, cur, count);
    return (sides == 3) | (sides == 0xC);
}

u8 *func_801090E0_etch_n_catch(s16 arg0, s16 arg1) {
    return (D_8010C846_etch_n_catch * arg1) + D_8010C84C_etch_n_catch + arg0;
}

u8 func_80109114_etch_n_catch(s16 arg0, s16 arg1) {
    u8 *new_var;
    new_var = (u8 *)((D_8010C846_etch_n_catch * arg1) + D_8010C84C_etch_n_catch);
    return new_var[arg0];
}

void func_8010914C_etch_n_catch(s16 x, s16 y, u8 val) {
    u8 *cell;

    *func_801090E0_etch_n_catch(x, y) = val;
    cell = func_801090E0_etch_n_catch(x - 1, y);
    if (*cell != val) {
        *cell = val << 1;
    }
    cell = func_801090E0_etch_n_catch(x + 1, y);
    if (*cell != val) {
        *cell = val << 1;
    }
    cell = func_801090E0_etch_n_catch(x, y - 1);
    if (*cell != val) {
        *cell = val << 1;
    }
    cell = func_801090E0_etch_n_catch(x, y + 1);
    if (*cell != val) {
        *cell = val << 1;
    }
    cell = func_801090E0_etch_n_catch(x - 1, y - 1);
    if (*cell != val && *cell != val * 2) {
        *cell = val << 2;
    }
    cell = func_801090E0_etch_n_catch(x - 1, y + 1);
    if (*cell != val && *cell != val * 2) {
        *cell = val << 2;
    }
    cell = func_801090E0_etch_n_catch(x + 1, y + 1);
    if (*cell != val && *cell != val * 2) {
        *cell = val << 2;
    }
    cell = func_801090E0_etch_n_catch(x + 1, y - 1);
    if (*cell != val && *cell != val * 2) {
        *cell = val << 2;
    }
}

const EtchStartTbl D_8010C740_etch_n_catch = { { { -350.0f, 1000.0f, -200.0f }, { -150.0f, 1000.0f, 250.0f } } };

const EtchStartTbl D_8010C758_etch_n_catch = { { { -150.0f, 1000.0f, 250.0f }, { -350.0f, 1000.0f, -200.0f } } };

const EtchStartTbl D_8010C770_etch_n_catch = { { { 150.0f, 1000.0f, -200.0f }, { 350.0f, 1000.0f, 250.0f } } };

const EtchStartTbl D_8010C788_etch_n_catch = { { { 350.0f, 1000.0f, 250.0f }, { 150.0f, 1000.0f, -200.0f } } };

void func_80109370_etch_n_catch(struct EtchNode *node, u8 color) {
    u8 *near[8];
    u8 *cell;
    s32 i;
    s32 x;
    s32 y;

    cell = func_801090E0_etch_n_catch(node->x, node->y);
    if (node->link == NULL && node->parent == NULL) {
        *cell = 0;
    }
    if (node->parent != NULL && node->link != NULL) {
        node->parent->link = node->link;
        node->link->parent = node->parent;
    } else if (node->parent != NULL && node->link == NULL) {
        node->parent->link = NULL;
    } else if (node->parent == NULL && node->link != NULL) {
        node->link->parent = NULL;
    }
    for (i = 0; i < 8; i++) {
        switch (i) {
            case 0:
                x = node->x;
                y = node->y - 1;
                break;
            case 1:
                x = node->x;
                y = node->y + 1;
                break;
            case 2:
                x = node->x - 1;
                y = node->y;
                break;
            case 3:
                x = node->x + 1;
                y = node->y;
                break;
            case 4:
                x = node->x - 1;
                y = node->y - 1;
                break;
            case 5:
                x = node->x + 1;
                y = node->y + 1;
                break;
            case 6:
                x = node->x - 1;
                y = node->y + 1;
                break;
            default:
                x = node->x + 1;
                y = node->y - 1;
                break;
        }
        cell = func_801090E0_etch_n_catch(x, y);
        if (node->parent != NULL || node->link != NULL) {
            switch (i) {
                case 0:
                case 1:
                case 2:
                case 3:
                    if (*cell != color) {
                        *cell = color << 1;
                    }
                    break;
                case 4:
                case 5:
                case 6:
                case 7:
                    if (*cell != color && *cell != color * 2) {
                        *cell = color << 2;
                    }
                    break;
            }
        }
        near[0] = func_801090E0_etch_n_catch(x, y + 1);
        near[1] = func_801090E0_etch_n_catch(x, y - 1);
        near[2] = func_801090E0_etch_n_catch(x - 1, y);
        near[3] = func_801090E0_etch_n_catch(x + 1, y);
        near[4] = func_801090E0_etch_n_catch(x - 1, y - 1);
        near[5] = func_801090E0_etch_n_catch(x + 1, y + 1);
        near[6] = func_801090E0_etch_n_catch(x - 1, y + 1);
        near[7] = func_801090E0_etch_n_catch(x + 1, y - 1);
        if (*near[0] != color && *near[1] != color && *near[2] != color && *near[3] != color && *near[4] != color && *near[5] != color && *near[6] != color && *near[7] != color) {
            *cell = 0;
        } else if (*near[0] == color || *near[1] == color || *near[2] == color || *near[3] == color) {
            if (*cell != color) {
                *cell = color << 1;
            }
        } else if (*near[4] == color || *near[5] == color || *near[6] == color || *near[7] == color) {
            if (*cell != color && *cell != color * 2) {
                *cell = color << 2;
            }
        }
    }
}

void func_801097B4_etch_n_catch(EtchNode *node) {
    if (node->unk2C == 0) {
        if (D_8010C6F4_etch_n_catch[(u8)node->player] == 0) {
            if (D_8010C6E8_etch_n_catch[(u8)node->player][0] == 0) {
                node->model = D_80111390_etch_n_catch[(u8)node->player][0];
                node->slot = 0;
                D_8010C6E8_etch_n_catch[(u8)node->player][0] = 1;
            } else if (D_8010C6E8_etch_n_catch[(u8)node->player][1] == 0) {
                node->model = D_80111390_etch_n_catch[(u8)node->player][1];
                node->slot = 1;
                D_8010C6E8_etch_n_catch[(u8)node->player][1] = 1;
            } else if (D_8010C6E8_etch_n_catch[(u8)node->player][2] == 0) {
                node->model = D_80111390_etch_n_catch[(u8)node->player][2];
                node->slot = 2;
                D_8010C6E8_etch_n_catch[(u8)node->player][2] = 1;
            } else {
                node->model = -1;
                node->slot = -1;
            }
        } else {
            node->model = -1;
            node->slot = -1;
        }
        D_8010C6F4_etch_n_catch[(u8)node->player]++;
        if (D_8010C6F4_etch_n_catch[(u8)node->player] >= 9) {
            D_8010C6F4_etch_n_catch[(u8)node->player] = 0;
        }
    }
    if (node->model != -1) {
        node->unk2C++;
        node->scale += 0.05f;
        if (node->scale > 1.5f) {
            node->scale = 1.5f;
        }
        Hu3DModelScaleSet(node->model, node->scale, node->scale, node->scale);
        Hu3DModelPosSet(node->model, node->pos.x, node->pos.y, node->pos.z);
        node->pos.y += 5.0f;
        if (node->unk2C >= 15) {
            func_8001C258_main(node->model, 4, 4);
            D_8010C6E8_etch_n_catch[(u8)node->player][node->slot] = 0;
        } else {
            func_8001F9E4_main(node->model, ~(node->unk2C * 16));
            func_8001C258_main(node->model, 4, 0);
        }
    }
}

typedef struct EtchFishWork {
    /* 0x00 */ char unk000[0x5A];
    /* 0x5a */ u8 unk5A;
    /* 0x5b */ u8 unk5B;
    /* 0x5c */ char unk5C[0x8C];
    /* 0xe8 */ void *unkE8;
    /* 0xec */ char unkEC[0x70];
    /* 0x15c */ s32 timer;
    /* 0x160 */ u8 sprite;
    /* 0x161 */ u8 swingDir;
    /* 0x162 */ char unk162[2];
    /* 0x164 */ f32 scale;
    /* 0x168 */ f32 unk168;
    /* 0x16c */ f32 targetAngle;
    /* 0x170 */ f32 angle;
    /* 0x174 */ f32 baseAngle;
    /* 0x178 */ Vec splash[5];
    /* 0x1b4 */ f32 splashDist;
} EtchFishWork;
void func_80109EB8_etch_n_catch(omObjData *);
void func_8000BBFC_main(u16, s32);
void func_8000BC48_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
extern s8 D_8010C6A0_etch_n_catch;
extern s16 D_8010C83C_etch_n_catch;
extern s16 D_8010C83E_etch_n_catch;
extern u16 D_801113E8_etch_n_catch[];

void func_80109A54_etch_n_catch(omObjData *obj) {
    EtchFishWork *work;
    s32 file = 0xA0000;
    s32 i;

    if (D_8010C6A0_etch_n_catch == 0) {
        D_8010C83C_etch_n_catch = obj->model[0] = func_8000B108_main(file, 0x8BD);
    } else {
        obj->model[0] = Hu3DModelLink(D_8010C83C_etch_n_catch);
    }
    func_8001C258_main(obj->model[0], 4, 0);
    obj->data = HuMemAllocTag(sizeof(EtchFishWork), 0x7918);
    memset(obj->data, 0, sizeof(EtchFishWork));
    work = obj->data;
    work->unkE8 = HuMemAllocTag(obj->mtncnt * 12, 0x7918);
    work->unk5A = obj->model[0];
    work->unk5B = 0;
    work->sprite = D_8010C6A0_etch_n_catch % 2;
    work->unk168 = 0.0f;
    func_8000B460_main(obj, 2, file | 8);
    func_8000B460_main(obj, 3, file);
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
    switch (work->sprite) {
        case 0:
            obj->trans.x = D_8010C6B0_etch_n_catch[0].x;
            break;
        case 1:
            obj->trans.x = -D_8010C6B0_etch_n_catch[0].x;
            break;
    }
    obj->trans.y = D_8010C6B0_etch_n_catch[0].y;
    obj->trans.z = D_8010C6B0_etch_n_catch[0].z;
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    obj->work[0] = 10;
    obj->work[1] = 0;
    work->timer = 0;
    work->scale = 0.5f;
    work->angle = work->baseAngle = 0.0f;
    work->swingDir = 0;
    if (D_8010C6A0_etch_n_catch == 0) {
        D_8010C83E_etch_n_catch = obj->model[6] = func_8000B108_main(9, 0x8BD);
    } else {
        obj->model[6] = Hu3DModelLink(D_8010C83E_etch_n_catch);
    }
    Hu3DModelPosSet(obj->model[6], obj->trans.x, 0.0f, obj->trans.z);
    for (i = 0; i < 5; i++) {
        if (i == 0) {
            obj->model[1] = func_8000B108_main(0x330006, 0x8AD);
        } else {
            obj->model[i + 1] = Hu3DModelLink(obj->model[1]);
        }
        func_8001C814_main(obj->model[i + 1], 2, 2);
        func_8001FA68_main(obj->model[i + 1]);
        work->splashDist = 0.0f;
        work->splash[i].y = 1.0f;
    }
    work->splash[0].x = 0.8660254f;
    work->splash[0].z = -0.5f;
    work->splash[1].x = 0.8660254f;
    work->splash[1].z = 0.5f;
    work->splash[2].x = 0.0f;
    work->splash[2].z = 1.0f;
    work->splash[3].x = -0.8660254f;
    work->splash[3].z = 0.5f;
    work->splash[4].x = -0.8660254f;
    work->splash[4].z = -0.5f;
    D_801113E8_etch_n_catch[work->sprite] = InitEspriteSlot(func_8000B838_main(0x330005), 0, 1);
    func_8000BC48_main(D_801113E8_etch_n_catch[work->sprite], 0x5000);
    func_8000BBD4_main(D_801113E8_etch_n_catch[work->sprite], 0, 0);
    func_8000BE5C_main(D_801113E8_etch_n_catch[work->sprite], 0.5f, 0.5f);
    func_8000BBFC_main(D_801113E8_etch_n_catch[work->sprite], 0xCC);
    func_8000BB94_main(D_801113E8_etch_n_catch[work->sprite]);
    obj->func = func_80109EB8_etch_n_catch;
    D_8010C6A0_etch_n_catch++;
}

typedef struct EtchPlayerWork {
    /* 0x000 */ char unk000[0x15C];
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ u8 unk160;
    /* 0x161 */ char unk161[3];
    /* 0x164 */ f32 unk164;
    /* 0x168 */ f32 unk168;
    /* 0x16C */ f32 unk16C;
    /* 0x170 */ f32 unk170;
    /* 0x174 */ f32 unk174;
    /* 0x178 */ char unk178[0x3C];
    /* 0x1B4 */ s32 unk1B4;
} EtchPlayerWork;
extern u16 D_801113E8_etch_n_catch[];
extern s8 D_8010C6AC_etch_n_catch;
extern u8 D_8010C6AD_etch_n_catch;
extern u8 D_8010C6F8_etch_n_catch[];
extern D_800CCF58_main_Struct *D_800CCF58_main;
void func_80012B14_main(s32, Vec *, f32 *);
void func_8004AE00_main(s16, s16);
void func_8000BE5C_main(u16, f32, f32);
void func_8000BF00_main(u16, f32);
void func_8010AB7C_etch_n_catch(omObjData *obj);
void func_8010AD6C_etch_n_catch(EtchFishWork *work);
void func_8010AEE4_etch_n_catch(EtchFishWork *work);
void func_8010AFB8_etch_n_catch(EtchFishWork *work);

void func_80109EB8_etch_n_catch(omObjData *obj) {
    f32 screen[2];
    Vec pos;
    f32 angles[8] = { 1.0f, 46.0f, 91.0f, 136.0f, 181.0f, 226.0f, 271.0f, 316.0f };
    EtchFishWork *w;
    f32 x;
    f32 z;
    s32 i;

    w = obj->data;
    pos.x = obj->trans.x;
    pos.y = 0.0f;
    pos.z = obj->trans.z;
    func_80012B14_main(0, &pos, screen);
    D_8010C850_etch_n_catch[w->sprite].x = screen[0] / 2.0f;
    D_8010C850_etch_n_catch[w->sprite].y = screen[1] / 2.0f;
    switch (obj->work[0]) {
        case 0:
            obj->trans.x = D_8010C860_etch_n_catch[w->sprite]->trans.x;
            obj->trans.y = 0.0f;
            obj->trans.z = D_8010C860_etch_n_catch[w->sprite]->trans.z;
            pos.x = obj->trans.x;
            pos.y = 0.0f;
            pos.z = obj->trans.z;
            func_80012B14_main(0, &pos, screen);
            func_8000BBD4_main(D_801113E8_etch_n_catch[w->sprite], screen[0], screen[1]);
            w->scale = 0.5f;
            func_8000BE5C_main(D_801113E8_etch_n_catch[w->sprite], 0.5f, 0.5f);
            w->angle = w->baseAngle = 0.0f;
            func_8000BF00_main(D_801113E8_etch_n_catch[w->sprite], 0.0f);
            func_8000BB54_main(D_801113E8_etch_n_catch[w->sprite]);
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[6], 4, 4);
            for (i = 0; i < 5; i++) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
            w->timer = 0;
            obj->work[0] = 1;
            break;
        case 5:
            w->unk168 += 2.0f;
            obj->trans.y += w->unk168 + 5.0f;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, 0.0f, obj->trans.z);
            Hu3DModelPosSet(obj->model[6], obj->trans.x, 0.0f, obj->trans.z);
            if (D_8010C6F8_etch_n_catch[w->sprite] == 0) {
                if (w->sprite == 0) {
                    func_8004AE00_main(HuAudFXPlay(0x37D), 0x20);
                } else {
                    func_8004AE00_main(HuAudFXPlay(0x37E), 0x5F);
                }
                w->scale = 1.0f;
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
                func_8001C6A8_main(obj->model[0], 0.0f);
                w->timer = 0;
                w->splashDist = 0;
                D_8010C6F8_etch_n_catch[w->sprite] = 1;
            } else {
                func_8000BB94_main(D_801113E8_etch_n_catch[w->sprite]);
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C258_main(obj->model[6], 4, 0);
                for (i = 0; i < 5; i++) {
                    func_8001C6A8_main(obj->model[i + 1], 0.0f);
                }
                func_8010AB7C_etch_n_catch(obj);
                if (w->sprite == 0) {
                    D_8010C6AC_etch_n_catch++;
                } else {
                    D_8010C6AD_etch_n_catch++;
                }
                D_8010C6F8_etch_n_catch[w->sprite] = 0;
                w->timer = 0;
                obj->work[0] = 6;
            }
            break;
        case 6:
            if (w->timer < 10) {
                func_8010AB7C_etch_n_catch(obj);
            } else {
                for (i = 0; i < 5; i++) {
                    func_8001C258_main(obj->model[i + 1], 4, 4);
                }
            }
            if (w->timer >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 / 2.0f - 2.0f) {
                func_8001C814_main(obj->model[0], 2, 1);
                obj->work[0] = 8;
                w->timer = 0;
            } else {
                w->unk168 += 2.0f;
                obj->trans.y += w->unk168 + 5.0f;
                w->timer++;
            }
            break;
        case 8:
            w->unk168 += 2.0f;
            obj->trans.y += w->unk168 + 5.0f;
            for (i = 0; i < 5; i++) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
            obj->work[0] = 9;
            D_8010C860_etch_n_catch[w->sprite]->work[0] = 0;
            break;
        case 9:
            for (i = 0; i < 5; i++) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
            w->timer++;
            obj->trans.y += w->unk168 + 5.0f;
            if (obj->trans.y > 800.0f && w->scale == 0.0f) {
                w->unk168 = 0.0f;
                w->timer = 0;
                obj->work[0] = 10;
            } else {
                w->unk168 += 2.0f;
                w->scale -= 0.05f;
                if (w->scale < 0.0f) {
                    w->scale = 0.0f;
                }
            }
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            Hu3DModelScaleSet(obj->model[6], w->scale, w->scale, w->scale);
            break;
        case 10:
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[6], 4, 4);
            w->scale = 1.0f;
            Hu3DModelScaleSet(obj->model[6], 1.0f, 1.0f, 1.0f);
            break;
        default:
            if (func_800E6E8C_minigame() == 0) {
                break;
            }
            switch (obj->work[0]) {
                case 1:
                    if (w->timer > 120) {
                        w->timer = 0;
                        obj->work[0] = 2;
                        break;
                    }
                    if (w->timer == 0) {
                        w->baseAngle = w->angle;
                    }
                    func_8010AD6C_etch_n_catch(w);
                    w->timer++;
                    break;
                case 2:
                    if (w->timer > 16) {
                        w->timer = 0;
                        w->scale = 0.5f;
                        func_8000BE5C_main(D_801113E8_etch_n_catch[w->sprite], 0.5f, 0.5f);
                        obj->work[0] = 3;
                    } else {
                        w->timer++;
                        func_8010AEE4_etch_n_catch(w);
                    }
                    break;
                case 3:
                    if (w->timer == 0) {
                        while (1) {
                            w->targetAngle = angles[(rand8() >> 5) & 7];
                            x = obj->trans.x - sindf(w->targetAngle) * 100.0f;
                            z = obj->trans.z - cosdf(w->targetAngle) * 100.0f;
                            if ((z > -300.0f) & (z < 200.0f)) {
                                if (w->sprite == 0) {
                                    if ((x < -180.0f) & (x > -350.0f)) {
                                        break;
                                    }
                                } else {
                                    if ((x > 180.0f) & (x < 350.0f)) {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    w->timer++;
                    if (w->targetAngle == w->angle) {
                        w->timer = 0;
                        obj->work[0] = 4;
                    } else {
                        func_8010AFB8_etch_n_catch(w);
                    }
                    break;
                case 4:
                    obj->trans.x -= sindf(w->angle) * 3.0f;
                    obj->trans.z -= cosdf(w->angle) * 3.0f;
                    pos.x = obj->trans.x;
                    pos.y = 0.0f;
                    pos.z = obj->trans.z;
                    func_80012B14_main(0, &pos, screen);
                    func_8000BBD4_main(D_801113E8_etch_n_catch[w->sprite], screen[0], screen[1]);
                    D_8010C850_etch_n_catch[w->sprite].x = screen[0] / 2.0f;
                    D_8010C850_etch_n_catch[w->sprite].y = screen[1] / 2.0f;
                    if (w->timer % 10 == 0) {
                        sindf(w->angle);
                        cosdf(w->angle);
                    }
                    if (obj->trans.z < -300.0f || obj->trans.z > 200.0f) {
                        w->timer = 0;
                        obj->work[0] = 1;
                    } else if (w->sprite == 0) {
                        if (obj->trans.x > -180.0f || obj->trans.x < -350.0f) {
                            w->timer = 0;
                            obj->work[0] = 1;
                        }
                    } else if (obj->trans.x < 180.0f || obj->trans.x > 350.0f) {
                        w->timer = 0;
                        obj->work[0] = 1;
                    }
                    if (w->timer > 60) {
                        w->timer = 0;
                        obj->work[0] = 1;
                        break;
                    }
                    if (w->timer == 0) {
                        w->baseAngle = w->angle;
                    }
                    func_8010AD6C_etch_n_catch(w);
                    w->timer++;
                    break;
            }
            break;
    }
}

void func_8000BF00_main(u16, f32);

void func_8001F9E4_main(s16, u8);

void func_8010AB7C_etch_n_catch(omObjData *obj) {
    EtchFishWork *work = obj->data;
    s32 i;

    work->splashDist += 7.0f;
    for (i = 0; i < 5; i++) {
        Hu3DModelPosSet(obj->model[i + 1], work->splash[i].x * work->splashDist * 1.5f + obj->trans.x, work->splash[i].y * work->splashDist + obj->trans.y, work->splash[i].z * work->splashDist * 1.5f + obj->trans.z);
        func_8001F9E4_main(obj->model[i + 1], 255.0f - work->splashDist * 8.0f);
        Hu3DModelScaleSet(obj->model[i + 1], 3.0f, 3.0f, 3.0f);
        Hu3DModelRotSet(obj->model[i + 1], 0.0f, 90.0f, 0.0f);
        func_8001C258_main(obj->model[i + 1], 4, 0);
    }
}

void func_8010AD6C_etch_n_catch(EtchFishWork *work) {
    f32 diff;

    if (work->swingDir == 0) {
        work->angle += 2.0f;
        diff = work->angle - work->baseAngle;
        if ((diff > 0.0f ? diff : 0.0f - (work->angle - work->baseAngle)) >= 30.0f) {
            work->swingDir = 1;
        }
    } else {
        work->angle -= 2.0f;
        diff = work->angle - work->baseAngle;
        if ((diff > 0.0f ? diff : 0.0f - (work->angle - work->baseAngle)) >= 30.0f) {
            work->swingDir = 0;
        }
    }
    func_8000BF00_main(D_801113E8_etch_n_catch[work->sprite], work->angle);
}

void func_8000BE5C_main(u16, f32, f32);

void func_8010AEE4_etch_n_catch(EtchFishWork *work) {
    if (work->timer < 16) {
        work->scale -= 0.01f;
    } else if (work->timer < 8) {
        work->scale += 0.01f;
    } else if (work->timer < 10) {
        work->scale -= 0.01;
    } else {
        work->scale += 0.01;
    }
    func_8000BE5C_main(D_801113E8_etch_n_catch[work->sprite], work->scale, work->scale);
}

void func_8010AFB8_etch_n_catch(EtchFishWork *work) {
    f32 diff;

    work->angle = func_8010C4F8_etch_n_catch(work->angle);
    diff = work->targetAngle - work->angle;
    if ((diff > 0.0f ? diff : 0.0f - diff) > 5.0f) {
        if ((diff > 0.0f && diff < 180.0f) || (diff < -180.0f && diff > -360.0f)) {
            work->angle += 5.0f;
        } else {
            work->angle -= 5.0f;
        }
    } else {
        work->angle += diff;
    }
    work->angle = func_8010C4F8_etch_n_catch(work->angle);
    func_8000BF00_main(D_801113E8_etch_n_catch[work->sprite], work->angle);
}

s32 func_8010B154_etch_n_catch(s16 x, s16 y) {
    s32 count = 0;

    if (func_80109114_etch_n_catch(x, y)) {
        return 1;
    }
    if (func_80109114_etch_n_catch(x - 1, y)) {
        count++;
    }
    if (func_80109114_etch_n_catch(x + 1, y)) {
        count++;
    }
    if (func_80109114_etch_n_catch(x, y - 1)) {
        count++;
    }
    if (func_80109114_etch_n_catch(x, y + 1)) {
        count++;
    }
    if (count >= 3) {
        return 1;
    }
    return 0;
}

void func_8010B24C_etch_n_catch(omObjData *obj) {
    EtchPenWork *work;

    obj->data = HuMemAllocTag(sizeof(EtchPenWork), 0x7918);
    memset(obj->data, 0, sizeof(EtchPenWork));
    work = obj->data;
    work->unk01 = 0;
    work->side = D_8010C840_etch_n_catch;
    work->unk04 = 0;
    work->unk08 = 0;
    work->unk02 = 0;
    obj->work[0] = 0;
    switch (work->side) {
        case 0:
            obj->trans.x = D_8010C6B0_etch_n_catch[0].x;
            break;
        case 1:
            obj->trans.x = -D_8010C6B0_etch_n_catch[0].x;
            break;
    }
    obj->trans.y = 800.0f;
    obj->trans.z = D_8010C6B0_etch_n_catch[0].z;
    obj->model[0] = func_8000B108_main(0x330002, 0x8B9);
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->model[1] = func_8000B108_main(0x330008, 0x89D);
    obj->model[2] = func_8000B108_main(9, 0x8B9);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    obj->func = func_8010B3B4_etch_n_catch;
    D_8010C840_etch_n_catch++;
}

typedef struct EtchBallWork {
    /* 0x00 */ u8 side;
    /* 0x01 */ u8 started;
    /* 0x02 */ u8 count;
    /* 0x03 */ char unk03;
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 speed;
} EtchBallWork;
void func_800E4C88_minigame(omObjData *, s32, f32, f32, f32, f32, f32);

void func_8010B3B4_etch_n_catch(omObjData *obj) {
    omObjData *a = NULL;
    omObjData *b = NULL;
    EtchBallWork *data = obj->data;
    s32 i;
    u8 r;
    s16 id;

    switch (obj->work[0]) {
        case 0:
            if (data->started != 0 && data->speed == 0.0f) {
                for (i = 0; i < 4; i++) {
                    if (data->side == 0 && D_8010C868_etch_n_catch[i]->kind == 3) {
                        if (a == NULL) {
                            a = D_800EC598_minigame[i];
                        } else {
                            b = D_800EC598_minigame[i];
                        }
                    } else if (data->side == 1 && D_8010C868_etch_n_catch[i]->kind == 12) {
                        if (a == NULL) {
                            a = D_800EC598_minigame[i];
                        } else {
                            b = D_800EC598_minigame[i];
                        }
                    }
                }
                r = (rand8() * 3) >> 8;
                switch (data->side) {
                    case 0:
                        obj->trans.x = D_8010C6B0_etch_n_catch[r].x;
                        break;
                    case 1:
                        obj->trans.x = -D_8010C6B0_etch_n_catch[r].x;
                        break;
                }
                obj->trans.z = D_8010C6B0_etch_n_catch[r].z;
                if (ENC_FABS(a->trans.x - obj->trans.x) < 75.0f && ENC_FABS(a->trans.z - obj->trans.z) < 75.0f) {
                    return;
                }
                if (ENC_FABS(b->trans.x - obj->trans.x) < 75.0f && ENC_FABS(b->trans.z - obj->trans.z) < 75.0f) {
                    return;
                }
            } else if (data->started == 0) {
                data->started = 1;
            }
            obj->trans.y -= data->speed + 5.0f;
            if (obj->trans.y < 0.0f) {
                obj->trans.y = 0.0f;
                data->speed = 0.0f;
                obj->work[0] = 1;
            } else {
                data->speed += 5.0f;
                data->scale += 0.1f;
                if (data->scale > 1.5f) {
                    data->scale = 1.5f;
                }
                if (data->speed == 45.0f) {
                    Hu3DModelScaleSet(obj->model[1], 3.6f, 3.6f, 3.6f);
                    func_800E4C88_minigame(obj, 1, obj->trans.x, 0.0f, obj->trans.z, 0.0f, 0.0f);
                } else if (data->speed == 50.0f) {
                    if (data->side == 0) {
                        id = HuAudFXPlay(0x37B);
                        func_8004AE00_main(id, 0x20);
                        if (D_8010C6AC_etch_n_catch == 0) {
                            func_8004AAD0_main(id, 0x66);
                        } else {
                            func_8004AAD0_main(id, 0x7F);
                        }
                    } else {
                        func_8004AE00_main(HuAudFXPlay(0x37C), 0x5F);
                    }
                }
            }
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z);
            Hu3DModelScaleSet(obj->model[2], data->scale, data->scale, data->scale);
            func_8001C258_main(obj->model[2], 4, 0);
            break;
        case 1:
            if (D_8010C858_etch_n_catch[data->side]->work[0] == 10) {
                if (data->count >= 5) {
                    data->count = 0;
                    D_8010C858_etch_n_catch[data->side]->work[0] = 0;
                    obj->work[0] = 2;
                } else {
                    if (data->count == 0) {
                        if (data->side == 0) {
                            for (i = 0; i < 4; i++) {
                                if (D_8010C868_etch_n_catch[i]->kind == 3) {
                                    id = ((EtchMgWork *)D_800EC598_minigame[i]->data)->player;
                                    omVibrate(id, 10, 0, 10);
                                }
                            }
                        } else {
                            for (i = 0; i < 4; i++) {
                                if (D_8010C868_etch_n_catch[i]->kind == 12) {
                                    id = ((EtchMgWork *)D_800EC598_minigame[i]->data)->player;
                                    omVibrate(id, 10, 0, 10);
                                }
                            }
                        }
                    }
                    data->count++;
                }
            }
            break;
        case 2:
            obj->trans.y += data->speed + 5.0f;
            if (obj->trans.y > 800.0f && data->scale == 0.0f) {
                obj->trans.y = 800.0f;
                data->speed = 0.0f;
                obj->work[0] = 3;
            } else {
                data->speed += 5.0f;
                data->scale -= 0.1f;
                if (data->scale < 0.0f) {
                    data->scale = 0.0f;
                }
            }
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            Hu3DModelScaleSet(obj->model[2], data->scale, data->scale, data->scale);
            break;
        case 3:
            data->scale = 1.0f;
            func_8001C258_main(obj->model[2], 4, 4);
            break;
    }
}

void func_8010BBE4_etch_n_catch(omObjData *obj) {
    s16 pos[2][2] = { { 0x23, 0x26 }, { 0xFC, 0x26 } };
    s16 file;
    s16 i;

    file = func_8000B838_main(0x21002A);
    for (i = 0; i < 2; i++) {
        func_8000BBD4_main(InitEspriteSlot(file, 0, 1), pos[i][0], pos[i][1]);
    }
    file = func_8000B838_main(0x21001B);
    for (i = 0; i < 2; i++) {
        func_8000BBD4_main(InitEspriteSlot(file, 0, 1), pos[i][0] + 16, pos[i][1]);
    }
    file = func_8000B838_main(0x31);
    for (i = 0; i < 2; i++) {
        D_801113A8_etch_n_catch[i] = InitEspriteSlot(file, 0, 1);
        func_8000BBD4_main(D_801113A8_etch_n_catch[i], D_8010C6A4_etch_n_catch[i][0], D_8010C6A4_etch_n_catch[i][1]);
    }
    obj->func = (void *)func_8010BD98_etch_n_catch;
}

extern u16 D_801113A8_etch_n_catch[2];
void func_8000BD50_main(u16, s8);

void func_8010BD98_etch_n_catch(void) {
    func_8000BD50_main(D_801113A8_etch_n_catch[0], (s8)D_8010C6AC_etch_n_catch % 10);
    func_8000BBD4_main(D_801113A8_etch_n_catch[0], D_8010C6A4_etch_n_catch[0][0], D_8010C6A4_etch_n_catch[0][1]);
    func_8000BD50_main(D_801113A8_etch_n_catch[1], (s8)D_8010C6AD_etch_n_catch % 10);
    func_8000BBD4_main(D_801113A8_etch_n_catch[1], D_8010C6A4_etch_n_catch[1][0], D_8010C6A4_etch_n_catch[1][1]);
}

void func_800E1370_minigame(omObjData *, s32, f32);
extern s16 D_8010C842_etch_n_catch;
extern s16 D_8010C844_etch_n_catch;
extern s16 D_8010C848_etch_n_catch;

void func_8010BE84_etch_n_catch(omObjData *obj) {
    HuSprite *sprite;
    EtchWorkB4 *work;
    u16 *palette;
    u8 *pixel;
    s16 anim;
    s16 anim2;
    s32 i;

    anim = func_8000B838_main(0x330003);
    D_8010C842_etch_n_catch = HuSprGrpCreate(1, 0);
    func_80055024_main(D_8010C842_etch_n_catch, 0, anim, 0);
    HuSprAttrReset(D_8010C842_etch_n_catch, 0, 0xFFFF);
    HuSprAttrSet(D_8010C842_etch_n_catch, 0, 0x5000);
    func_80054904_main(D_8010C842_etch_n_catch, 0, 160, 120);
    anim2 = func_8000B838_main(0x330004);
    D_8010C844_etch_n_catch = HuSprGrpCreate(1, 0);
    func_80055024_main(D_8010C844_etch_n_catch, 0, anim2, 0);
    HuSprAttrReset(D_8010C844_etch_n_catch, 0, 0xFFFF);
    HuSprAttrSet(D_8010C844_etch_n_catch, 0, 0x5000);
    func_80054904_main(D_8010C844_etch_n_catch, 0, 160, 120);
    D_8010C878_etch_n_catch = HuMemAlloc(0xE100);
    D_8010C87C_etch_n_catch[0] = HuMemAlloc(4000);
    D_8010C87C_etch_n_catch[1] = HuMemAlloc(4000);
    sprite = HuSprGet(D_8010C844_etch_n_catch, 0);
    pixel = *(u8 **)sprite->unk_84->unk00;
    D_8010C84C_etch_n_catch = (s32)pixel;
    palette = (u16 *)sprite->unk_84->unk0C;
    D_8010C846_etch_n_catch = sprite->unk_84->unk14;
    D_8010C848_etch_n_catch = sprite->unk_84->unk16;
    palette[0] = 0;
    palette[1] = 0xF801;
    palette[2] = 0xFC21;
    palette[4] = 0xFE31;
    palette[8] = 0x3F;
    palette[16] = 0x843F;
    palette[32] = 0xC63F;
    palette[33] = 0x400;
    palette[34] = 0xFFFE;
    for (i = 0; i < D_8010C846_etch_n_catch * D_8010C848_etch_n_catch; i++) {
        if (i > D_8010C846_etch_n_catch * 50 && i < D_8010C846_etch_n_catch * 51) {
            *pixel++ = 0x22;
        } else if (i > D_8010C846_etch_n_catch * 200 && i < D_8010C846_etch_n_catch * 201) {
            *pixel++ = 0x22;
        } else {
            *pixel++ = 0;
        }
    }
    pixel = (u8 *)D_8010C84C_etch_n_catch;
    for (i = 30; i < D_8010C846_etch_n_catch * D_8010C848_etch_n_catch; i += D_8010C846_etch_n_catch) {
        pixel[i] = 0x22;
    }
    for (i = 160; i < D_8010C846_etch_n_catch * D_8010C848_etch_n_catch; i += D_8010C846_etch_n_catch) {
        pixel[i] = 0x22;
    }
    for (i = 290; i < D_8010C846_etch_n_catch * D_8010C848_etch_n_catch; i += D_8010C846_etch_n_catch) {
        pixel[i] = 0x22;
    }
    obj->func = NULL;
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    work = obj->data = HuMemAllocTag(sizeof(EtchWorkB4), 0x7918);
    memset(work, 0, sizeof(EtchWorkB4));
    work->unk03 = 1;
    work->unk08 = 0.5f;
    func_800E1370_minigame(obj, 2, 0.0f);
}

void func_8010C2F4_etch_n_catch(void) {
    s32 i;
    void *buf;

    HuMemFree(D_8010C878_etch_n_catch);
    HuMemFree(D_8010C87C_etch_n_catch[0]);
    HuMemFree(D_8010C87C_etch_n_catch[1]);
    for (i = 0; i < 4; i++) {
        buf = D_8010C868_etch_n_catch[i];
        HuMemFree(D_801113D8_etch_n_catch[i]);
        HuMemFree(buf);
    }
}

void func_8010C390_etch_n_catch(omObjData *obj) {
    EtchWorkB4 *work;

    obj->model[0] = -1;
    obj->func = NULL;
    obj->data = work = HuMemAllocTag(0xB4, 0x7918);
    memset(work, 0, 0xB4);
    work->unk03 = 1;
    work->unk04 = 0;
    work->unk08 = 0.5f;
    func_800E139C_minigame(obj, 0, -450.0f, -400.0f, -80.0f, 300.0f);
    func_800E1468_minigame(obj);
}

void func_8010C444_etch_n_catch(omObjData *obj) {
    EtchWorkB4 *work;

    obj->model[0] = -1;
    obj->func = NULL;
    obj->data = work = HuMemAllocTag(0xB4, 0x7918);
    memset(work, 0, 0xB4);
    work->unk03 = 1;
    work->unk04 = 1;
    work->unk08 = 0.5f;
    func_800E139C_minigame(obj, 0, 80.0f, -400.0f, 450.0f, 300.0f);
    func_800E1468_minigame(obj);
}

f32 func_8010C4F8_etch_n_catch(f32 angle) {
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

Vec2f *func_8010C574_etch_n_catch(Vec2f *out, s32 x0, s32 y0, s32 x1, s32 y1) {
    Vec2f dir;
    f32 len;

    dir.x = x1 - x0;
    dir.y = y1 - y0;
    len = HuSqrtf(dir.x * dir.x + dir.y * dir.y);
    if (len == 0.0f) {
        dir.x = dir.y = 0.0f;
    } else {
        dir.x /= len;
        dir.y /= len;
    }
    *out = dir;
    return out;
}

void func_8010C628_etch_n_catch(omObjData *obj, f32 scale) {
    obj->scale.x = obj->scale.y = obj->scale.z = scale;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[2], obj->scale.x, obj->scale.y, obj->scale.z);
}
