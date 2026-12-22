#include "common.h"

void func_8010648C_fridged_bridges(omObjData *, s16);

typedef struct MinigameVtx16 {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 z;
} MinigameVtx16; // sizeof 0x6

s32 func_80109D6C_fridged_bridges(Vec *pos, s16 *indices, MinigameVtx16 *verts);

extern s32 D_8010D360_fridged_bridges;
extern s32 D_8010D35C_fridged_bridges;
extern s16 D_8010DA68_fridged_bridges;
extern s16 D_8010DA60_fridged_bridges;
void func_80105F34_fridged_bridges(omObjData *);

typedef struct FridgedPlayerData {
    /* 0x00 */ u16 state;
    /* 0x02 */ s16 player;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ f32 unk08;
    /* 0x0c */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0x4];
    /* 0x1c */ s16 unk1C;
    /* 0x1e */ s16 unk1E;
    /* 0x20 */ u16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ u16 unk24;
    /* 0x26 */ u16 unk26;
    /* 0x28 */ u16 unk28;
    /* 0x2a */ char unk2A[2];
    /* 0x2c */ omObjData *unk2C;
    /* 0x30 */ omObjData *unk30;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3c */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ u16 unk48;
    /* 0x4a */ u16 unk4A;
    /* 0x4c */ f32 unk4C;
    /* 0x50 */ f32 unk50;
    /* 0x54 */ u16 unk54;
    /* 0x56 */ u16 bumped;
    /* 0x58 */ u16 bumpTimer;
    /* 0x5a */ char unk5A[2];
    /* 0x5c */ f32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ u16 unk68;
    /* 0x6a */ u16 unk6A;
} FridgedPlayerData;

typedef struct FridgedIceWork {
    /* 0x00 */ u16 state;
    /* 0x02 */ u16 timer;
    /* 0x04 */ omObjData *player;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ s16 se;
} FridgedIceWork;
extern f32 D_8010D1D4_fridged_bridges[][2];
void func_80012B14_main(s16, Vec *, f32 *);
void func_801068F4_fridged_bridges(omObjData *obj);
void func_801075A4_fridged_bridges(void);
extern omObjData *D_8010DA78_fridged_bridges[];

extern omObjData *D_8010DA70_fridged_bridges;
typedef struct FridgedChildWork {
    /* 0x00 */ omObjData *parent;
    /* 0x04 */ s32 timer;
    /* 0x08 */ f32 speed;
} FridgedChildWork;
void func_80108648_fridged_bridges(omObjData *obj);
void func_80108C60_fridged_bridges(omObjData *);

typedef struct FridgedBridgesStateWork {
    /* 0x00 */ u16 state;
} FridgedBridgesStateWork;
extern omObjData **D_8010DA64_fridged_bridges;

s32 *func_80047DBC_main(s32);
void func_80108FBC_fridged_bridges(omObjData *);

typedef struct FridgedCamPos {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 z;
} FridgedCamPos;
extern u16 D_8010DA20_fridged_bridges;
extern FridgedCamPos D_8010D820_fridged_bridges[4][12];

typedef struct FridgedBobWork {
    /* 0x00 */ char unk00[0x40];
    /* 0x40 */ f32 angle;
} FridgedBobWork;

extern f32 D_8010DA00_fridged_bridges[][2];

typedef struct FridgeData {
    s16 unk0;
    s16 player;
    u16 state;
} FridgeData;

void func_8010BFD0_fridged_bridges(s32, u16, f32, f32, f32);
extern s16 D_8010D19C_fridged_bridges;

typedef struct FbIce {
    char pad0[2];
    s16 player;
    char pad4[0x24];
    u16 state;
    char pad2A[0x1A];
    f32 scale;
} FbIce;
typedef struct FbNode {
    char pad0[0x40];
    Vec scale;
} FbNode;
FbNode *func_8001D33C_main(s16, char *);
extern char D_8010D2D8_fridged_bridges[];

typedef struct FbScroll {
    f32 u;
    f32 v;
} FbScroll;
typedef struct FbScrollStep {
    u16 a;
    u16 b;
} FbScrollStep;
void func_8001E888_main(s16, f32, f32, u16, s32, s32, s32);
extern u8 D_800D6A90_main;
extern s32 D_8010CF94_fridged_bridges[];
extern FbScrollStep D_8010D368_fridged_bridges[];
extern FbScroll D_8010D378_fridged_bridges[];

void func_800335BC_main(void *, void *);
void func_8010B164_fridged_bridges(void);
void func_801062F8_fridged_bridges(omObjData *obj);
extern s16 D_8010CF48_fridged_bridges[];
extern s32 D_8010CF54_fridged_bridges[];
extern s32 D_8010CF64_fridged_bridges[];

extern FridgedCamPos D_8010CFFC_fridged_bridges[3][12];
extern FridgedCamPos D_8010D3A0_fridged_bridges[4][3][12];
extern FridgedCamPos D_8010D11C_fridged_bridges[12];

void func_80105F00_fridged_bridges(omObjData *obj);
typedef struct FBCamBuf {
    u8 unk[0xC18];
} FBCamBuf;
extern f32 D_800CCF98_main[];
extern f32 D_800D4198_main[];
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern u8 D_800EBEB0_minigame[];
extern u8 D_8010CF20_fridged_bridges[];
extern omObjData *D_8010DA6C_fridged_bridges;
extern FBCamBuf D_8010DA90_fridged_bridges[];
void HmfLightStatSet(s32, s32, s32);
void func_8000B710_main(s32);
void func_80020E94_main(void *, struct HmfModel *);
void func_80021BE0_main(void *, s32);
void func_80045C2C_main(void);
void func_80047C0C_main(s32, s32);
void func_800E5EA0_minigame(void *);
void func_801061C4_fridged_bridges(omObjData *obj);
void func_80107870_fridged_bridges(void);
void func_80108720_fridged_bridges(omObjData *);
void func_8010BEE8_fridged_bridges(void);
void func_8010C1D8_fridged_bridges(omObjData *);
void omSetStat(omObjData *, s32);
void func_8010641C_fridged_bridges(omObjData *obj);
void func_80106438_fridged_bridges(omObjData *obj);
void func_80106454_fridged_bridges(omObjData *obj);
void func_80106470_fridged_bridges(omObjData *obj);

void func_80107510_fridged_bridges(omObjData *);

void func_8010733C_fridged_bridges(omObjData *);
void func_80109F84_fridged_bridges(omObjData *);
void func_8010A1A4_fridged_bridges(omObjData *);
void func_8010B7CC_fridged_bridges(omObjData *);
void func_8010B8CC_fridged_bridges(omObjData *);

extern FridgedCamPos D_8010D9A0_fridged_bridges[][3];

void func_801091F8_fridged_bridges(omObjData *);
void func_80109390_fridged_bridges(omObjData *);
s32 func_8010ADC0_fridged_bridges(void);
extern u8 D_8010CF38_fridged_bridges;
extern u16 D_8010CF50_fridged_bridges;
extern s16 D_8010D364_fridged_bridges;
extern s16 D_8010D366_fridged_bridges;

void func_8010B3EC_fridged_bridges(omObjData *);
typedef struct FridgedFishPath {
    /* 0x00 */ FridgedCamPos pos[2];
} FridgedFishPath;
typedef struct FridgedFishWork {
    /* 0x00 */ u16 state;
    /* 0x02 */ u16 index;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ f32 dist;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
} FridgedFishWork;
extern FridgedFishPath D_8010D1FC_fridged_bridges[];

extern Vec D_8010CFA4_fridged_bridges[];
extern FridgedCamPos D_8010D9A0_fridged_bridges[][3];
void func_8010BB18_fridged_bridges(FridgedPlayerData *, FridgedCamPos *, FridgedCamPos *);

extern u16 D_8010D1F4_fridged_bridges[];

void *HuMemAllocTag(s32, s16);
void func_8010A360_fridged_bridges(omObjData *);

f32 func_800204F4_main(f32, f32, f32, MinigameVtx16 *, u16 *);
void func_80021C14_main(s16, u8 *, void *, Vec *);
u16 *func_80022198_main(u8 *);
void func_80109D4C_fridged_bridges(s32, s32, s32, s32);

extern FridgedCamPos D_8010D17C_fridged_bridges[3];
extern FridgedCamPos D_8010D194_fridged_bridges;
void func_80108B08_fridged_bridges(omObjData *);
void func_80108BEC_fridged_bridges(omObjData *);

s16 func_80108050_fridged_bridges(omObjData *);
extern s32 D_800A178C_main[][6];
extern f32 D_8010CFD4_fridged_bridges[];
s16 func_80017AD8_main(s32);
void func_8010BE0C_fridged_bridges(omObjData *);

extern s32 D_800A178C_main[][6];
extern Vec D_8010D1A4_fridged_bridges[];
extern f32 D_8010D340_fridged_bridges;
extern Vec D_8010D344_fridged_bridges;
extern u16 D_8010D350_fridged_bridges;
void func_801075AC_fridged_bridges(omObjData *);
void func_8010775C_fridged_bridges(omObjData *);

void func_801059A0_fridged_bridges(void) {
    omObjData *obj;
    s32 i;

    omInitObjMan(60, 0);
    func_8004A208_main();
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_80045C2C_main();
    func_8000B690_main(4);
    func_8000B710_main(4);
    for (i = 0; i < 4; i++) {
        CZoomM[i] = 1340.0f;
        CRotM[i].x = -60.0f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = -320.0f;
        CenterM[i].y = 100.0f;
        CenterM[i].z = -420.0f;
        D_800CCF98_main[i] = 5000.0f;
        D_800D4198_main[i] = 1000.0f;
        func_80012888_main(i, func_80020E94_main, &D_8010DA90_fridged_bridges[i]);
    }
    obj = omAddObj(0x7FDA, 0, 0, -1, func_8010C1D8_fridged_bridges);
    obj->work[0] = 4;
    omSetStatBit(obj, 0xA0);
    ScissorSet(0, 1.0f, 1.0f, 159.0f, 119.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, 240.0f, 511.0f);
    ScissorSet(1, 161.0f, 1.0f, 319.0f, 119.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, 240.0f, 511.0f);
    ScissorSet(2, 1.0f, 121.0f, 159.0f, 239.0f);
    ViewportSet(2, 640.0f, 480.0f, 511.0f, 320.0f, 720.0f, 511.0f);
    ScissorSet(3, 161.0f, 121.0f, 319.0f, 239.0f);
    ViewportSet(3, 640.0f, 480.0f, 511.0f, 960.0f, 720.0f, 511.0f);
    Hu3DCamSetPerspective(0, 45.0f, 80.0f, 3000.0f);
    Hu3DCamSetPerspective(1, 45.0f, 80.0f, 3000.0f);
    Hu3DCamSetPerspective(2, 45.0f, 80.0f, 3000.0f);
    Hu3DCamSetPerspective(3, 45.0f, 80.0f, 3000.0f);
    func_8001F38C_main(0, 0, 0);
    HmfLightMaxSet(3);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, 3.0f, 89.0f, 80.0f);
    HmfLightStatSet(1, 1, 1);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(3, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    omAddObj(0, 0, 0, -1, func_80105F00_fridged_bridges);
    {
        omObjData *o = omAddObj(10, 8, 0, -1, func_801061C4_fridged_bridges);

        D_8010DA6C_fridged_bridges = o;
        omSetStatBit(o, 0xA0);
    }
    func_800E5EA0_minigame(D_8010CF20_fridged_bridges);
    D_800EB930_minigame = 46;
    D_800EB932_minigame = 30;
    func_80047C0C_main(0, 4);
    D_8010DA64_fridged_bridges = func_80047DBC_main(0);
    omAddObj(20, 6, 9, 0, (void (*)(omObjData *))func_8010641C_fridged_bridges);
    omAddObj(20, 6, 9, 0, (void (*)(omObjData *))func_80106438_fridged_bridges);
    omAddObj(20, 6, 9, 0, (void (*)(omObjData *))func_80106454_fridged_bridges);
    omAddObj(20, 6, 9, 0, (void (*)(omObjData *))func_80106470_fridged_bridges);
    {
        omObjData *o = omAddObj(30, 20, 0, -1, func_80108720_fridged_bridges);

        D_8010DA70_fridged_bridges = o;
        omSetStat(o, 0x100);
    }
    func_80107870_fridged_bridges();
    func_8010BEE8_fridged_bridges();
}

void func_80105F00_fridged_bridges(omObjData *obj) {
    D_8010D360_fridged_bridges = 0;
    D_8010D35C_fridged_bridges = 0;
    D_8010DA68_fridged_bridges = 0;
    D_8010DA60_fridged_bridges = -1;
    obj->func = func_80105F34_fridged_bridges;
}

void func_80105F34_fridged_bridges(omObjData *obj) {
    u16 players[4];
    u16 count;
    s32 i;

    if (D_8010CF50_fridged_bridges == 0) {
        switch ((u8)func_800E6F40_minigame()) {
            case 0:
                if (D_8010D35C_fridged_bridges == NULL) {
                    D_8010D364_fridged_bridges = 0;
                    D_8010D35C_fridged_bridges = omAddObj(4, 0, 0, -1, func_801091F8_fridged_bridges);
                }
                break;
            case 1:
            case 4:
                break;
            case 2:
                if (D_8010DA68_fridged_bridges == 1) {
                    if (D_8010DA60_fridged_bridges == -1) {
                        count = 0;
                        for (i = 0; i < 4; i++) {
                            if (((FridgedPlayerData *)D_8010DA64_fridged_bridges[i]->data)->unk06 == 1) {
                                players[count++] = i;
                            }
                        }
                        if (count == 1) {
                            D_8010DA60_fridged_bridges = players[0];
                        } else {
                            D_8010DA60_fridged_bridges = players[rand8() % count];
                        }
                        D_8010CF38_fridged_bridges = D_8010DA60_fridged_bridges;
                    } else if ((u16)func_8010ADC0_fridged_bridges() == 1) {
                        func_800E6F0C_minigame(3);
                    }
                } else if ((u16)func_800E6E9C_minigame() == 0x1518) {
                    D_8010DA68_fridged_bridges = 1;
                    D_8010CF20_fridged_bridges[6] = 4;
                    func_800E6F0C_minigame(3);
                }
                break;
            case 3:
                if (D_8010D360_fridged_bridges == NULL) {
                    D_8010D360_fridged_bridges = omAddObj(4, 0, 0, -1, func_80109390_fridged_bridges);
                    if (D_8010DA60_fridged_bridges != -1) {
                        D_8010D366_fridged_bridges = 0;
                    } else {
                        D_8010D366_fridged_bridges = 6;
                    }
                }
                break;
            case 5:
                WipeCreateOut(0, 20);
                HuAudSeqFadeOut(30);
                func_8004AB0C_main(30);
                D_8010CF50_fridged_bridges = 1;
                break;
        }
    } else if (WipeStatGet() == 0) {
        func_8010BDF0_fridged_bridges();
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D268_fridged_bridges);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D27C_fridged_bridges);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D290_fridged_bridges);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D2A4_fridged_bridges);

void func_801061C4_fridged_bridges(omObjData *obj) {
    s32 i;

    for (i = 0; i < 4; i++) {
        obj->model[i] = func_8000B108_main(D_8010CF54_fridged_bridges[i], 0x699);
        obj->model[i + 4] = func_8000B108_main(D_8010CF64_fridged_bridges[i], 0x689);
        func_8001C8A8_main(obj->model[i], D_8010CF48_fridged_bridges[i]);
        func_8001C8A8_main(obj->model[i + 4], D_8010CF48_fridged_bridges[i]);
        D_8010D378_fridged_bridges[i].u = 0.0f;
        D_8010D378_fridged_bridges[i].v = 0.0f;
        func_800335BC_main("sea_01_DEF", &D_8010D368_fridged_bridges[i]);
        func_8001C954_main(obj->model[i + 4]);
    }
    func_8010B164_fridged_bridges();
    obj->func = func_801062F8_fridged_bridges;
}

void func_801062F8_fridged_bridges(omObjData *obj) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
            D_8010D378_fridged_bridges[i].u += 0.1f;
            D_8010D378_fridged_bridges[i].v += 0.1f;
        }
        func_8001E888_main(obj->model[i + 4], D_8010D378_fridged_bridges[i].u, D_8010D378_fridged_bridges[i].v,
                           D_8010D368_fridged_bridges[i].a, D_8010D368_fridged_bridges[i].b, D_8010CF94_fridged_bridges[i], 0);
    }
}

void func_8010641C_fridged_bridges(omObjData *obj) {
    func_8010648C_fridged_bridges(obj, 0);
}

void func_80106438_fridged_bridges(omObjData *obj) {
    func_8010648C_fridged_bridges(obj, 1);
}

void func_80106454_fridged_bridges(omObjData *obj) {
    func_8010648C_fridged_bridges(obj, 2);
}

void func_80106470_fridged_bridges(omObjData *obj) {
    func_8010648C_fridged_bridges(obj, 3);
}

void func_8010648C_fridged_bridges(omObjData *obj, s16 player) {
    FridgedPlayerData *data;
    s8 chr;
    s32 dir;

    data = obj->data = HuMemAllocTag(sizeof(FridgedPlayerData), 0x7918);
    data->player = player;
    data->unk04 = 0;
    data->unk08 = data->unk0C = 0.0f;
    data->unk10 = data->unk14 = 0.0f;
    data->unk1E = func_80108050_fridged_bridges(obj);
    data->unk20 = 1;
    data->unk22 = 1;
    data->unk24 = 0;
    data->unk26 = 0;
    data->state = 1;
    data->unk28 = 0;
    data->unk30 = NULL;
    data->unk06 = 0;
    data->unk48 = 0;
    data->unk4A = 0;
    data->bumped = 0;
    data->bumpTimer = 0;
    data->unk6A = 0;
    chr = GwPlayer[player].chr;
    dir = D_800A178C_main[chr][0];
    obj->model[0] = func_8000B108_main(dir | D_800A178C_main[chr][1], 0x20699);
    omSetTra(obj, D_8010CFA4_fridged_bridges[player].x, D_8010CFA4_fridged_bridges[player].y, D_8010CFA4_fridged_bridges[player].z);
    obj->model[1] = func_8000B0D4_main(9, 0xA89);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    obj->model[2] = func_8000B108_main(0x450011, 0xA9D);
    obj->model[3] = func_8000B108_main(0x450012, 0x69D);
    obj->model[4] = func_8000B108_main(dir | D_800A178C_main[chr][2], 0x2068D);
    func_80017790_main(obj->model[4], 2, chr, func_80017B6C_main(chr, 2, 0));
    func_8001C514_main(obj->model[4]);
    obj->model[5] = func_80017AD8_main(func_80017B6C_main(chr, 2, 1));
    func_8001C8A8_main(obj->model[0], D_8010CF48_fridged_bridges[player]);
    func_8001C8A8_main(obj->model[1], D_8010CF48_fridged_bridges[player]);
    func_8001C8A8_main(obj->model[2], D_8010CF48_fridged_bridges[player]);
    func_8001C8A8_main(obj->model[3], D_8010CF48_fridged_bridges[player]);
    func_8001C8A8_main(obj->model[4], D_8010CF48_fridged_bridges[player]);
    if (player < 2) {
        omSetRot(obj, 0.0f, 0.0f, 0.0f);
    } else {
        omSetRot(obj, 0.0f, 180.0f, 0.0f);
    }
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 2));
    if (chr == 5) {
        func_8000B460_main(obj, 3, 0x45000D);
        func_8000B460_main(obj, 7, 0x45000E);
        func_8000B460_main(obj, 8, 0x45000F);
    } else {
        func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x12));
    }
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0xD));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x36));
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 3, 2);
    omSetSca(obj, D_8010CFD4_fridged_bridges[chr], D_8010CFD4_fridged_bridges[chr], D_8010CFD4_fridged_bridges[chr]);
    func_8010BE0C_fridged_bridges(obj);
    data->unk5C = obj->trans.x;
    data->unk60 = obj->trans.y;
    data->unk64 = obj->trans.z;
    data->unk68 = 0x100;
    obj->func = func_801068F4_fridged_bridges;
}

typedef struct FridgedHit {
    /* 0x00 */ f32 dist[9];
    /* 0x24 */ u16 type[9];
    /* 0x38 */ Vec pos;
} FridgedHit;
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern u16 D_8010CFF4_fridged_bridges[];
s32 func_800E6E8C_minigame();
void func_80107164_fridged_bridges(omObjData *);
void func_801079CC_fridged_bridges(omObjData *, s8 *, s8 *);
s16 func_80108050_fridged_bridges(omObjData *);
void func_801082D0_fridged_bridges(omObjData *);
s32 func_80109988_fridged_bridges(omObjData *, FridgedHit *);
u16 func_8010A0F4_fridged_bridges(omObjData *obj, f32 x, f32 y, f32 z);
void func_8010B7CC_fridged_bridges(omObjData *obj);

void func_801068F4_fridged_bridges(omObjData *obj) {
    FridgedHit hit;
    s8 x;
    s8 y;
    FridgedPlayerData *d;
    u16 port;
    f32 mag;
    f32 ang;
    s32 r;

    d = obj->data;
    port = GwPlayer[d->player].pad;
    if ((u8)func_800E6E8C_minigame() == 2) {
        if (!(GwPlayer[d->player].stat & 1)) {
            x = D_800CBB6E_main[port];
            y = D_800D20A1_main[port];
        } else {
            func_801079CC_fridged_bridges(obj, &x, &y);
        }
    } else {
        x = y = 0;
    }
    if (d->bumpTimer != 0) {
        if (--d->bumpTimer == 0) {
            d->bumped = 0;
        }
    }
    if (d->state == 0) {
        x = y = 0;
    }
    mag = HuSqrtf(x * x + y * y) * 0.08f;
    ang = atan2df(x, -y);
    if (x != 0 || y != 0) {
        d->unk10 = sindf(ang) * mag;
        d->unk14 = cosdf(ang) * mag;
        omSetRot(obj, 0.0f, ang, 0.0f);
        if (mag > 2.5f) {
            if (d->unk04 != 2) {
                if (GwPlayer[d->player].chr == 5 && d->unk28 == 1) {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[8]].unk02, 0, 6, 2);
                } else {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 6, 2);
                }
                d->unk04 = 2;
                d->unk48 = 0;
            }
            if (d->unk48 == 0) {
                func_8004ACE0_main(0x28, d->player);
                d->unk48 = 12;
            } else {
                d->unk48--;
            }
        } else {
            if (d->unk04 != 1) {
                if (GwPlayer[d->player].chr == 5 && d->unk28 == 1) {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[3]].unk02, 0, 6, 2);
                } else {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, 0, 6, 2);
                }
                d->unk04 = 1;
                d->unk48 = 0;
            }
            if (d->unk48 == 0) {
                func_8004ACE0_main(0x1F, d->player);
                d->unk48 = 22;
            } else {
                d->unk48--;
            }
        }
        d->unk4A = 0;
    } else {
        d->unk10 = d->unk14 = 0.0f;
        if (d->unk04 != 0) {
            if (GwPlayer[d->player].chr == 5 && d->unk28 == 1) {
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[7]].unk02, 0, 6, 2);
            } else {
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 6, 2);
            }
            d->unk04 = 0;
        }
        if (d->unk08 != 0.0f || d->unk0C != 0.0f) {
            if (d->unk4A == 0) {
                func_8004ACE0_main(0xD3, d->player);
                d->unk4A = 11;
            } else {
                d->unk4A--;
            }
        }
    }
    if (fabs(d->unk08) < 0.1f) {
        d->unk08 = 0.0f;
    }
    if (fabs(d->unk0C) < 0.1f) {
        d->unk0C = 0.0f;
    }
    if (d->unk28 != 0) {
        d->unk10 *= 0.85f;
        d->unk14 *= 0.85f;
    }
    d->unk08 += d->unk10;
    d->unk0C += d->unk14;
    mag = HuSqrtf(d->unk08 * d->unk08 + d->unk0C * d->unk0C);
    if (mag != 0.0f) {
        d->unk08 /= mag;
        d->unk0C /= mag;
        if (mag > 16.0f) {
            mag = 16.0f;
        }
    }
    d->unk08 = mag * d->unk08;
    d->unk0C = mag * d->unk0C;
    if (d->state == 0 || D_8010DA60_fridged_bridges != -1) {
        d->unk08 = d->unk0C = 0.0f;
    }
    if (func_8010A0F4_fridged_bridges(obj, obj->trans.x + d->unk08, obj->trans.y, obj->trans.z + d->unk0C) == 1) {
        if (d->unk28 == 0) {
            func_801082D0_fridged_bridges(obj);
            func_8004AC98_main(0x42D, d->player);
            d->unk1E = func_80108050_fridged_bridges(obj);
            d->unk20 = 1;
            d->unk22 = 1;
        }
        d->unk08 = d->unk0C = 0.0f;
    }
    func_8010B7CC_fridged_bridges(obj);
    omSetTra(obj, obj->trans.x + d->unk08, obj->trans.y, obj->trans.z + d->unk0C);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    d->unk08 *= 0.8f;
    d->unk0C *= 0.8f;
    hit.pos.x = obj->trans.x;
    hit.pos.y = obj->trans.y;
    hit.pos.z = obj->trans.z;
    r = func_80109988_fridged_bridges(obj, &hit);
    if (hit.dist[8] != -10000.0f) {
        r = 0;
    }
    if ((u16)r >= 6) {
        d->state = 2;
        d->unk34 = sindf(ang) * 10.0f;
        d->unk3C = cosdf(ang) * 10.0f;
        d->unk38 = -1.2f;
        d->unk04 = 0;
        d->unk48 = 0;
        obj->func = func_80107164_fridged_bridges;
        d->unk2C->work[0] = 0;
        func_8001C814_main(obj->model[0], 1, 1);
    }
    if (d->unk1C == D_8010CFF4_fridged_bridges[d->unk24] && d->unk28 == 1) {
        func_801084E0_fridged_bridges(obj);
        if (d->unk24 != 2) {
            d->unk22 = -1;
            d->unk20--;
        }
    } else if (d->unk1C == 0x600) {
        D_8010DA68_fridged_bridges = 1;
        d->unk06 = 1;
    }
    if (d->state != 2) {
        d->unk68 = d->unk1C;
        d->unk5C = obj->trans.x;
        d->unk60 = obj->trans.y;
        d->unk64 = obj->trans.z;
    }
}

void func_80107164_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;

    obj->trans.x += data->unk08;
    obj->trans.y += data->unk38;
    obj->trans.z += data->unk0C;
    func_8010B7CC_fridged_bridges(obj);
    func_80109F84_fridged_bridges(obj);
    data->unk08 *= 0.91f;
    data->unk0C *= 0.91f;
    data->unk38 *= 1.3f;
    if (obj->trans.y <= -150.0f) {
        obj->trans.y = -150.0f;
        omVibrate(data->player, 2, 2, 20);
        func_8004ACE0_main(0x70, data->player);
        func_8010BFD0_fridged_bridges(0, data->player, obj->trans.x, -150.0f, obj->trans.z);
        func_8001C258_main(obj->model[1], 4, 4);
        data->unk54 = 29;
        data->unk50 = 0.1f;
        data->state = 3;
        Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelScaleSet(obj->model[3], data->unk50, data->unk50, data->unk50);
        func_8004AC98_main(0x42F, data->player);
        obj->func = func_8010733C_fridged_bridges;
        data->bumped = 0;
        data->bumpTimer = 0;
        if (D_8010DA68_fridged_bridges == 0) {
            func_8010A1A4_fridged_bridges(obj);
            func_8010B8CC_fridged_bridges(obj);
        }
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, -100.0f, obj->trans.z);
}

void func_8010733C_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;

    if (--data->unk54 != 0) {
        if (data->unk54 & 1) {
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[3], 4, 4);
            if (data->unk28 == 1) {
                func_8001C258_main(D_8010DA70_fridged_bridges->model[data->player * 5], 4, 0);
            }
        } else {
            func_8001C258_main(obj->model[3], 4, 0);
            func_8001C258_main(obj->model[0], 4, 4);
            if (data->unk28 == 1) {
                func_8001C258_main(D_8010DA70_fridged_bridges->model[data->player * 5], 4, 4);
            }
        }
        data->unk50 += 0.03f;
        Hu3DModelScaleSet(obj->model[3], data->unk50, data->unk50, data->unk50);
    } else {
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(D_8010DA70_fridged_bridges->model[data->player * 5], 4, 4);
        func_8001C258_main(obj->model[3], 4, 0);
        data->unk40 = 0.0f;
        Hu3DModelScaleSet(obj->model[3], 1.0f, 1.0f, 1.0f);
        obj->func = func_80107510_fridged_bridges;
    }
}

void func_80107510_fridged_bridges(omObjData *obj) {
    FridgedBobWork *work = obj->data;

    obj->trans.y += sindf(work->angle);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, obj->trans.z);
    work->angle += 5.0f;
    if (work->angle >= 360.0f) {
        work->angle -= 360.0f;
    }
}

void func_801075A4_fridged_bridges(void) {
}

void func_801075AC_fridged_bridges(omObjData *obj) {
    f32 diff = -obj->rot.y;
    f32 step;

    if (diff < 0.0f) {
        diff += 360.0f;
    }
    if (diff < 180.0f) {
        if (diff > 5.0f) {
            obj->rot.y += 5.0f;
        } else {
            obj->rot.y += diff;
        }
    } else {
        if (360.0f - diff > 5.0f) {
            obj->rot.y -= 5.0f;
        } else {
            obj->rot.y -= 360.0f - diff;
        }
    }
    if (obj->rot.y >= 360.0f) {
        obj->rot.y -= 360.0f;
    }
    if (obj->rot.y < 0.0f) {
        obj->rot.y += 360.0f;
    }
    if (obj->rot.y < 0.0001f) {
        obj->work[0] = 1;
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 6, 2);
        obj->func = NULL;
    }
}

void func_8010775C_fridged_bridges(omObjData *obj) {
    FbIce *work = obj->data;
    FbNode *node;

    if (work->state == 1) {
        node = func_8001D33C_main(obj->model[0], D_8010D2D8_fridged_bridges);
        work->scale -= 0.1f;
        node->scale.x = work->scale;
        node->scale.y = work->scale;
        node->scale.z = work->scale;
        if (!(work->scale <= 0.0f)) {
            return;
        }
        func_8001C258_main(D_8010DA70_fridged_bridges->model[work->player * 5], 0x4004, 4);
        func_80108648_fridged_bridges(obj);
    }
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[6]].unk02, 0, 6, 0);
    obj->func = NULL;
}

void func_80107870_fridged_bridges(void) {
    f32 sign[2][4];
    s32 i, j, k;

    sign[0][0] = 1.0f;
    sign[0][1] = -1.0f;
    sign[0][2] = 1.0f;
    sign[0][3] = -1.0f;
    sign[1][0] = 1.0f;
    sign[1][1] = 1.0f;
    sign[1][2] = -1.0f;
    sign[1][3] = -1.0f;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            for (k = 0; k < 12; k++) {
                D_8010D3A0_fridged_bridges[i][j][k].x = D_8010CFFC_fridged_bridges[j][k].x * sign[0][i];
                D_8010D3A0_fridged_bridges[i][j][k].z = D_8010CFFC_fridged_bridges[j][k].z * sign[1][i];
            }
        }
        for (k = 0; k < 12; k++) {
            D_8010D820_fridged_bridges[i][k].x = D_8010D11C_fridged_bridges[k].x * sign[0][i];
            D_8010D820_fridged_bridges[i][k].z = D_8010D11C_fridged_bridges[k].z * sign[1][i];
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_24_fridged_bridges/216670", D_8010D2D8_fridged_bridges);

void func_801079CC_fridged_bridges(omObjData *obj, s8 *stickX, s8 *stickY) {
    FridgedPlayerData *data;
    FridgedPlayerData *target;
    u16 player;
    u16 path;
    u16 point;
    f32 speed;
    f32 angle;
    f32 diff;
    f32 dist;
    f32 dx;
    f32 dz;
    f32 dx2;
    f32 dz2;

    *stickY = 0;
    *stickX = 0;
    data = obj->data;
    player = data->player;
    path = data->unk1E;
    point = data->unk20;
    if (data->unk6A != 0) {
        if (--data->unk6A == 0) {
            data->unk22 = -data->unk22;
            data->unk20 += data->unk22;
        }
    }
    dx = obj->trans.x - D_8010D3A0_fridged_bridges[player][path][point].x;
    dx *= dx;
    dz = obj->trans.z - D_8010D3A0_fridged_bridges[player][path][point].z;
    dz *= dz;
    if (HuSqrtf(dx + dz) < 80.0f) {
        data->unk1E = func_80108050_fridged_bridges(obj);
        data->unk20 += data->unk22;
        if (data->unk20 == 11 && data->unk22 == 1) {
            data->unk22 = -1;
        }
        if (data->unk20 == 0 && data->unk22 == -1) {
            data->unk22 = 1;
        }
        point = data->unk20;
    }
    switch (GwPlayer[data->player].cpu_difficulty) {
        case 0:
            speed = 35.0f;
            break;
        case 1:
            speed = 42.0f;
            break;
        case 2:
            speed = 55.0f;
            break;
        case 3:
            speed = 65.0f;
            break;
    }
    speed *= data->unk4C;
    if (data->unk1E != 0) {
        speed *= 0.5f;
    }
    angle = atan2df(-(obj->trans.x - D_8010D3A0_fridged_bridges[player][path][point].x), obj->trans.z - D_8010D3A0_fridged_bridges[player][path][point].z);
    if (angle < 0.0f) {
        angle += 360.0f;
    }
    diff = atan2df(-(obj->trans.x - D_8010DA78_fridged_bridges[data->player]->trans.x), obj->trans.z - D_8010DA78_fridged_bridges[data->player]->trans.z) - 360.0f;
    diff -= angle;
    if (diff < 0.0f) {
        diff += 360.0f;
    }
    if (diff > 180.0f) {
        diff -= 360.0f;
    }
    dx2 = obj->trans.x - D_8010DA78_fridged_bridges[data->player]->trans.x;
    dx2 *= dx2;
    dz2 = obj->trans.z - D_8010DA78_fridged_bridges[data->player]->trans.z;
    dz2 *= dz2;
    dist = HuSqrtf(dx2 + dz2);
    target = D_8010DA78_fridged_bridges[data->player]->data;
    if (target->state == 1) {
        if (dist < 170.0f) {
            if (fabs(diff) > 80.0) {
                speed = 65.0f;
            } else {
                if (data->unk22 == 1 && (data->unk20 == 7 || data->unk20 == 8)) {
                    speed = 65.0f;
                    angle = atan2df(-(obj->trans.x - D_8010D3A0_fridged_bridges[player][path][point - 1].x), obj->trans.z - D_8010D3A0_fridged_bridges[player][path][point - 1].z);
                }
                if (data->unk22 == -1 && data->unk20 >= 6 && data->unk20 <= 8) {
                    speed = 65.0f;
                    angle = atan2df(-(obj->trans.x - D_8010D3A0_fridged_bridges[player][path][point + 1].x), obj->trans.z - D_8010D3A0_fridged_bridges[player][path][point + 1].z);
                }
            }
        } else if (dist < 300.0f) {
            if (data->unk22 == 1 && (data->unk20 == 7 || data->unk20 == 8)) {
                speed = 15.0f;
            }
            if (data->unk22 == -1 && data->unk20 >= 6 && data->unk20 <= 8) {
                speed = 15.0f;
            }
        }
    } else if (target->state == 0) {
        if (dist < 150.0f && (u16)target->unk06 < 5) {
            if (data->unk22 == 1 && (data->unk20 == 7 || data->unk20 == 8)) {
                speed = 65.0f;
            }
            if (data->unk22 == -1 && data->unk20 >= 6 && data->unk20 <= 8) {
                speed = 65.0f;
            }
        } else if (dist < 400.0f && (u16)target->unk06 < 5) {
            if (data->unk22 == 1 && (data->unk20 == 7 || data->unk20 == 8)) {
                speed = 15.0f;
            }
            if (data->unk22 == -1 && data->unk20 >= 6 && data->unk20 <= 8) {
                speed = 15.0f;
            }
        }
    }
    *stickX = sindf(angle) * speed;
    *stickY = cosdf(angle) * speed;
}

s16 func_80108050_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;
    s16 result;

    data->unk4C = 1.0f;
    switch (GwPlayer[data->player].cpu_difficulty) {
        case 0:
            result = (u8)(rand8() % 10) < 6 ? 0 : (u8)(rand8() % 3);
            if ((u8)(rand8() % 10) < 4) {
                data->unk4C = 0.8f;
            }
            break;
        case 1:
            result = (u8)(rand8() % 10) < 7 ? 0 : (u8)(rand8() % 3);
            if ((u8)(rand8() % 10) < 4) {
                data->unk4C = 0.8f;
            }
            break;
        case 2:
            result = 0;
            if ((u8)(rand8() % 10) < 5) {
                data->unk4C = 0.8f;
            }
            break;
        case 3:
            result = 0;
            if ((u8)(rand8() % 10) < 6) {
                data->unk4C = 0.8f;
            }
            break;
    }
    return result;
}

void func_801082D0_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;
    s16 player = data->player;
    s16 motion;

    data->unk28 = 1;
    data->unk26++;
    D_8010DA70_fridged_bridges->work[2] &= ~(1 << data->player);
    func_8001C258_main(D_8010DA70_fridged_bridges->model[data->player * 5 + 4], 4, 4);
    Hu3DModelScaleSet(D_8010DA70_fridged_bridges->model[player * 5], 1.0f, 1.0f, 1.0f);
    func_8001EF6C_main(D_8010DA70_fridged_bridges->model[player * 5], obj->model[0], D_8010D2D8_fridged_bridges);
    func_8001C258_main(D_8010DA70_fridged_bridges->model[player * 5], 0x4004, 0x4000);
    if (GwPlayer[data->player].chr == 5) {
        switch (data->unk04) {
            case 0:
                motion = obj->motion[7];
                break;
            case 1:
                motion = obj->motion[3];
                break;
            case 2:
                motion = obj->motion[8];
                break;
        }
        func_8001C5B4_main(obj->model[0], motion);
        func_8001C814_main(obj->model[0], 2, 2);
    } else {
        func_8001EED8_main(obj->model[0], HmfModelData[obj->motion[3]].unk02, 2);
    }
}

void func_801084E0_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;
    s16 player = data->player;
    omObjData *child;
    FridgedChildWork *work;

    data->unk28 = 0;
    func_8001C258_main(D_8010DA70_fridged_bridges->model[player * 5], 0x4000, 0);
    func_80108648_fridged_bridges(obj);
    data->state = 0;
    child = omAddObj(10, 0, 0, -1, func_80108C60_fridged_bridges);
    work = OM_GET_WORK_PTR(child, FridgedChildWork);
    work->parent = obj;
    work->timer = 0;
    work->speed = 3.0f;
    child->trans.x = sindf(obj->rot.y) * 80.0f + obj->trans.x;
    child->trans.z = cosdf(obj->rot.y) * 80.0f + obj->trans.z;
    child->trans.y = obj->trans.y + 80.0f;
    child->rot.y = obj->rot.y;
    child->rot.x = child->rot.z = 0.0f;
    Hu3DModelPosSet(D_8010DA70_fridged_bridges->model[player * 5], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(D_8010DA70_fridged_bridges->model[player * 5], obj->rot.x, obj->rot.y, obj->rot.z);
}

void func_80108648_fridged_bridges(omObjData *obj) {
    FridgeData *data = obj->data;
    s16 motion;

    if (GwPlayer[data->player].chr == 5) {
        switch (data->state) {
            case 0:
                motion = obj->motion[0];
                break;
            case 1:
                motion = obj->motion[1];
                break;
            case 2:
                motion = obj->motion[2];
                break;
        }
        func_8001C5B4_main(obj->model[0], motion);
    } else {
        HmfModelData[obj->model[0]].unk06 = 0xFF;
    }
}

void func_80108720_fridged_bridges(omObjData *obj) {
    f32 sign[2][4];
    omObjData *child;
    s32 i;
    s32 j;

    sign[0][0] = 1.0f;
    sign[0][1] = -1.0f;
    sign[0][2] = 1.0f;
    sign[0][3] = -1.0f;
    sign[1][0] = 1.0f;
    sign[1][1] = 1.0f;
    sign[1][2] = -1.0f;
    sign[1][3] = -1.0f;
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            D_8010D9A0_fridged_bridges[i][j].x = D_8010D17C_fridged_bridges[j].x * sign[0][i];
            D_8010D9A0_fridged_bridges[i][j].z = D_8010D17C_fridged_bridges[j].z * sign[1][i];
        }
        D_8010DA00_fridged_bridges[i][0] = D_8010D194_fridged_bridges.x * sign[0][i];
        D_8010DA00_fridged_bridges[i][1] = D_8010D194_fridged_bridges.z * sign[1][i];
    }
    for (i = 0; i < 4; i++) {
        obj->model[i * 5] = func_8000B108_main(0x450000, 0x20699);
        obj->model[i * 5 + 1] = func_8000B108_main(0x450001, 0x699);
        obj->model[i * 5 + 2] = func_8000B108_main(0x450002, 0x699);
        obj->model[i * 5 + 3] = func_8000B108_main(0x450003, 0x699);
        obj->model[i * 5 + 4] = func_8000B108_main(0x450000, 0x20699);
        func_8001C258_main(obj->model[i * 5], 4, 4);
        func_8001C258_main(obj->model[i * 5 + 1], 4, 4);
        func_8001C258_main(obj->model[i * 5 + 2], 4, 4);
        func_8001C258_main(obj->model[i * 5 + 3], 4, 4);
        func_8001C258_main(obj->model[i * 5 + 4], 4, 4);
        func_8001C8A8_main(obj->model[i * 5], D_8010CF48_fridged_bridges[i]);
        func_8001C8A8_main(obj->model[i * 5 + 1], D_8010CF48_fridged_bridges[i]);
        func_8001C8A8_main(obj->model[i * 5 + 2], D_8010CF48_fridged_bridges[i]);
        func_8001C8A8_main(obj->model[i * 5 + 3], D_8010CF48_fridged_bridges[i]);
        func_8001C8A8_main(obj->model[i * 5 + 4], D_8010CF48_fridged_bridges[i]);
    }
    obj->work[2] = 0;
    func_80047C0C_main(1, 12);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            func_8001C258_main(obj->model[i * 5 + 1 + j], 4, 0);
            child = omAddObj(10, 1, 0, 1, func_80108B08_fridged_bridges);
            child->model[0] = obj->model[i * 5 + 1 + j];
            omSetTra(child, D_8010D9A0_fridged_bridges[i][j].x, 0.0f, D_8010D9A0_fridged_bridges[i][j].z);
            child->work[0] = j * 5 + 15;
            child->work[1] = 0;
            child->work[2] = i;
        }
    }
    obj->work[0] = 0;
    obj->func = func_80108BEC_fridged_bridges;
}

void func_80108B08_fridged_bridges(omObjData *obj) {
    if (obj->work[0] == 0) {
        if (obj->work[1] == 0) {
            func_8010BFD0_fridged_bridges(0, ((u16 *)obj->work)[5], obj->trans.x, -100.0f, obj->trans.z);
            obj->work[1] = 1;
            if (D_8010D19C_fridged_bridges == 0) {
                HuAudFXPlay(0x42C);
                D_8010D19C_fridged_bridges = 1;
            }
        }
        if (obj->trans.y < -120.0f) {
            func_8001C258_main(obj->model[0], 4, 4);
            omDelObj(obj);
            return;
        }
        obj->trans.y -= 8.0f;
        return;
    }
    obj->work[0]--;
}

void func_80108BEC_fridged_bridges(omObjData *obj) {
    s32 *flags = func_80047DBC_main(1);
    s32 count = 0;
    s32 i;

    for (i = 0; i < 12; i++) {
        count += flags[i] == 0;
    }
    if (count == 12) {
        obj->work[0] = 1;
        obj->func = func_80108FBC_fridged_bridges;
    }
}

void func_80108C60_fridged_bridges(omObjData *obj) {
    FridgedChildWork *work = OM_GET_WORK_PTR(obj, FridgedChildWork);
    FridgedPlayerData *data = work->parent->data;
    u16 model;

    if (work->timer == 0) {
        model = D_8010DA70_fridged_bridges->model[data->player * 5];
        obj->trans.y -= work->speed;
        work->speed *= 1.4f;
        if (obj->trans.y < -100.0f) {
            work->timer = 1;
            func_8010BFD0_fridged_bridges(0, data->player, obj->trans.x, -160.0f, obj->trans.z);
            func_8001C258_main(model, 4, 4);
            model = D_8010DA70_fridged_bridges->model[data->player * 5 + 1 + data->unk24];
            func_8001C258_main(model, 4, 0);
            func_8004AC98_main(0x42B, data->player);
        }
        Hu3DModelPosSet(model, obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelRotSet(model, obj->rot.x, obj->rot.y, obj->rot.z);
    } else {
        model = D_8010DA70_fridged_bridges->model[data->player * 5 + 1 + data->unk24];
        obj->trans.y += 8.0f;
        if (obj->trans.y >= 0.0f) {
            obj->trans.y = 0.0f;
        }
        Hu3DModelPosSet(model, D_8010D9A0_fridged_bridges[data->player][data->unk24].x, obj->trans.y, D_8010D9A0_fridged_bridges[data->player][data->unk24].z);
        Hu3DModelRotSet(model, 0.0f, 0.0f, 0.0f);
        if (obj->trans.y == 0.0f) {
            data->state = 1;
            data->unk24++;
            omDelObj(obj);
        }
    }
}

void func_80108EBC_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *player = ((omObjData *)obj->work[0])->data;
    u16 model = D_8010DA70_fridged_bridges->model[player->player * 5];
    f32 *scale;

    obj->trans.y -= 10.0f;
    Hu3DModelPosSet(model, obj->trans.x, obj->trans.y, obj->trans.z);
    scale = (f32 *)&obj->work[2];
    *scale -= 0.04f;
    if (*scale <= 0.0f) {
        func_8001C258_main(model, 4, 4);
        omDelObj(obj);
    } else {
        Hu3DModelScaleSet(model, *scale, *scale, *scale);
    }
}

void func_80109154_fridged_bridges(omObjData *obj);

void func_80108FBC_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data;
    omObjData *child;
    s32 bit;
    s32 i;

    for (i = 0; i < 4; i++) {
        data = D_8010DA64_fridged_bridges[i]->data;
        bit = 1 << i;
        if (!(bit & obj->work[2]) && data->unk26 != 3) {
            child = omAddObj(30, 1, 0, -1, func_80109154_fridged_bridges);
            child->model[0] = obj->model[i * 5 + 4];
            omSetTra(child, D_8010DA00_fridged_bridges[i][0], 25.0f, D_8010DA00_fridged_bridges[i][1]);
            omSetSca(child, 1.0f, 0.0f, 1.0f);
            omSetRot(child, 0.0f, 0.0f, 0.0f);
            Hu3DModelPosSet(child->model[0], child->trans.x, child->trans.y, child->trans.z);
            Hu3DModelScaleSet(child->model[0], 1.0f, 0.0f, 1.0f);
            func_8001C258_main(child->model[0], 4, 0);
            obj->work[2] |= bit;
        }
    }
}

void func_80109154_fridged_bridges(omObjData *obj) {
    f32 *scale = (f32 *)&obj->work[0];

    *scale += 0.05f;
    if (*scale >= 1.0f) {
        *scale = 1.0f;
    }
    omSetSca(obj, 1.0f, *scale, 1.0f);
    if (*scale == 1.0f) {
        omDelObj(obj);
    }
}

s32 func_8010AE98_fridged_bridges(f32);
extern s32 D_8010D1A0_fridged_bridges;

void func_801091F8_fridged_bridges(omObjData *obj) {
    omObjData *player;
    omObjData **list;
    omObjData **slot = NULL; // unused start value, needed to match
    s32 i;

    switch ((u16)D_8010D364_fridged_bridges) {
        case 0:
            if (D_8010D1A0_fridged_bridges == 0) {
                for (i = 0; i < 4; i++) {
                    list = D_8010DA64_fridged_bridges;
                    slot = (omObjData **)(i * 4);
                    slot = (omObjData **)((s32)slot + (s32)list);
                    player = *slot;
                    if (((FridgedPlayerData *)player->data)->unk28 == 0) {
                        // does nothing: both arms are the same, but it is needed to match
                        if (slot != NULL) {
                            func_801082D0_fridged_bridges(player);
                        } else {
                            func_801082D0_fridged_bridges(player);
                        }
                    }
                }
                D_8010D1A0_fridged_bridges = 1;
                func_8010AE0C_fridged_bridges();
            }
            WipeCreateIn(0xFF, 16);
            D_8010D364_fridged_bridges = 1;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                D_8010D364_fridged_bridges = 2;
                HuAudFXPlay(0x42E);
            }
            break;
        case 2:
            if (D_8010DA70_fridged_bridges->work[0] == 1) {
                D_8010D364_fridged_bridges = 3;
            }
            break;
        case 3:
            if ((u16)func_8010AE98_fridged_bridges(40.0f) == 1) {
                for (i = 0; i < 4; i++) {
                    ((FridgedPlayerData *)D_8010DA64_fridged_bridges[i]->data)->unk2C->work[0] = 1;
                }
                omDelObj(obj);
                D_8010D35C_fridged_bridges = 0;
                func_800E6F0C_minigame(1);
            }
            break;
    }
}

void func_80109390_fridged_bridges(omObjData *obj) {
    omObjData *winner;
    FridgedPlayerData *data;
    s16 model;
    f32 dx;
    f32 dz;
    s32 i;

    switch ((u16)D_8010D366_fridged_bridges) {
        case 0:
            winner = D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges];
            func_8001C258_main(winner->model[0], 4, 4);
            func_8001C258_main(winner->model[4], 4, 0);
            model = winner->model[0];
            winner->model[0] = winner->model[4];
            winner->model[4] = model;
            func_8001C624_main(winner->model[0], HmfModelData[winner->motion[1]].unk02, 0, 6, 2);
            winner->rot.y = atan2df(D_8010D1A4_fridged_bridges[D_8010DA60_fridged_bridges].x - winner->trans.x,
                                    D_8010D1A4_fridged_bridges[D_8010DA60_fridged_bridges].z - winner->trans.z);
            D_8010D366_fridged_bridges = 1;
            break;
        case 1:
            winner = D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges];
            dx = D_8010D1A4_fridged_bridges[D_8010DA60_fridged_bridges].x - winner->trans.x;
            dx *= dx;
            dz = D_8010D1A4_fridged_bridges[D_8010DA60_fridged_bridges].z - winner->trans.z;
            dz *= dz;
            if (HuSqrtf(dx + dz) < 80.0f) {
                D_8010D366_fridged_bridges = 2;
            } else {
                winner->trans.x += sindf(winner->rot.y) * 10.0f;
                winner->trans.z += cosdf(winner->rot.y) * 10.0f;
                Hu3DModelPosSet(winner->model[1], winner->trans.x, 0.0f, winner->trans.z);
            }
            break;
        case 2:
            D_8010D340_fridged_bridges = -21.666666f;
            D_8010D344_fridged_bridges.x = 2.0f / 3.0f;
            D_8010D344_fridged_bridges.y = 0.0f;
            D_8010D344_fridged_bridges.z = 0.0f;
            D_8010D350_fridged_bridges = 30;
            D_8010D366_fridged_bridges = 3;
            D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges]->func = func_801075AC_fridged_bridges;
            D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges]->work[0] = 0;
            break;
        case 3:
            if (--D_8010D350_fridged_bridges != 0) {
                CZoomM[D_8010DA60_fridged_bridges] += D_8010D340_fridged_bridges;
                CRotM[D_8010DA60_fridged_bridges].x += D_8010D344_fridged_bridges.x;
                CRotM[D_8010DA60_fridged_bridges].y += D_8010D344_fridged_bridges.y;
                CRotM[D_8010DA60_fridged_bridges].z += D_8010D344_fridged_bridges.z;
            } else {
                CZoomM[D_8010DA60_fridged_bridges] = 1065.0f;
                CRotM[D_8010DA60_fridged_bridges].x = -40.0f;
                CRotM[D_8010DA60_fridged_bridges].y = 0.0f;
                CRotM[D_8010DA60_fridged_bridges].z = 0.0f;
                D_8010D366_fridged_bridges = 4;
            }
            break;
        case 4:
            if (D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges]->work[0] == 1 && (func_800E6E8C_minigame() & 0xFF) == 4) {
                data = D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges]->data;
                func_80017954_main(D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges]->model[0], 2,
                                   GwPlayer[data->player].chr,
                                   D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges]->model[5]);
                func_8001C624_main(D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges]->model[0],
                                   HmfModelData[D_8010DA64_fridged_bridges[D_8010DA60_fridged_bridges]->motion[5]].unk02, 0, 6, 0);
                func_80045ED0_main(D_800A178C_main[GwPlayer[D_8010DA60_fridged_bridges].chr][0] | 0x2F);
                D_8010D366_fridged_bridges = 5;
                for (i = 0; i < 4; i++) {
                    winner = D_8010DA64_fridged_bridges[i];
                    data = winner->data;
                    if (data->state != 3 && data->player != D_8010DA60_fridged_bridges) {
                        winner->func = func_8010775C_fridged_bridges;
                    }
                    data->unk44 = 1.0f;
                    if (data->player == D_8010DA60_fridged_bridges) {
                        GwPlayer[data->player].bonusCoin = 10;
                    }
                }
            }
            break;
        case 5:
            break;
        case 6:
            if ((func_800E6E8C_minigame() & 0xFF) == 4) {
                for (i = 0; i < 4; i++) {
                    winner = D_8010DA64_fridged_bridges[i];
                    data = winner->data;
                    if (data->state != 3) {
                        winner->func = func_8010775C_fridged_bridges;
                    }
                    data->unk44 = 1.0f;
                }
                D_8010D366_fridged_bridges = 5;
            }
            break;
    }
}

s32 func_80109988_fridged_bridges(omObjData *obj, FridgedHit *hit) {
    Vec pos;
    FridgedPlayerData *data = obj->data;
    MinigameVtx16 *verts;
    u16 *face;
    f32 x;
    f32 y;
    f32 z;
    f32 best;
    f32 height;
    f32 angle;
    s16 model;
    s32 misses;
    s32 i;
    s32 j;

    misses = 0;
    data->unk1C = -1;
    for (i = 0; i < 9; i++) {
        if (i != 8) {
            angle = i * 45.0f;
            x = pos.x = sindf(angle) * 55.0f + hit->pos.x;
            y = pos.y = hit->pos.y;
            z = pos.z = cosdf(angle) * 55.0f + hit->pos.z;
        } else {
            x = pos.x = hit->pos.x;
            y = pos.y = hit->pos.y;
            z = pos.z = hit->pos.z;
        }
        best = hit->dist[i] = -10000.0f;
        hit->type[i] = 0xFFFF;
        model = D_8010DA6C_fridged_bridges->model[data->player];
        verts = HmfModelData[model].hmf->unk50;
        func_80021C14_main(model, D_800EBEB0_minigame, func_80109D4C_fridged_bridges, &pos);
        face = func_80022198_main(D_800EBEB0_minigame);
        while (face != NULL) {
            height = func_800204F4_main(x, y, z, verts, face);
            if (height > best) {
                best = height;
                hit->dist[i] = height;
                hit->type[i] = *face & 0x3F00;
                if (i == 8) {
                    data->unk1C = hit->type[8];
                }
            }
            face = func_80022198_main(D_800EBEB0_minigame);
        }
        for (j = 0; j < data->unk24; j++) {
            pos.x = x - D_8010D9A0_fridged_bridges[data->player][j].x;
            pos.z = z - D_8010D9A0_fridged_bridges[data->player][j].z;
            model = D_8010DA70_fridged_bridges->model[data->player * 5 + 1 + j];
            verts = HmfModelData[model].hmf->unk50;
            func_80021C14_main(model, D_800EBEB0_minigame, func_80109D4C_fridged_bridges, &pos);
            face = func_80022198_main(D_800EBEB0_minigame);
            while (face != NULL) {
                height = func_800204F4_main(x, y, z, verts, face);
                if (height > best) {
                    best = height;
                    hit->dist[i] = height;
                    hit->type[i] = data->unk1C = *face & 0x3F00;
                    if (i == 8) {
                        data->unk1C = hit->type[8];
                    }
                }
                face = func_80022198_main(D_800EBEB0_minigame);
            }
        }
        if (best == -10000.0f) {
            misses++;
        }
    }
    return misses;
}

void func_80109D4C_fridged_bridges(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_80109D6C_fridged_bridges(arg3, arg1 - 2, arg2);
}

f32 func_8002048C_main(f32, f32, MinigameVtx16 *, MinigameVtx16 *);

s32 func_80109D6C_fridged_bridges(Vec *pos, s16 *indices, MinigameVtx16 *verts) {
    f32 x = pos->x;
    f32 z = pos->z;
    s32 count = ((u16)*indices >> 14) + 2;
    MinigameVtx16 *a;
    MinigameVtx16 *b;
    s32 next;
    s32 i;

    indices++;

    if (func_8002048C_main(x, z, &verts[indices[0]], &verts[indices[1]]) > 0.0f) {
        for (i = 1; i < count; i++) {
            next = (i + 1) % count;
            a = &verts[indices[i]];
            b = &verts[indices[next]];
            if (func_8002048C_main(x, z, a, b) < 0.0f) {
                return 0;
            }
        }
    } else {
        for (i = 1; i < count; i++) {
            next = (i + 1) % count;
            a = &verts[indices[i]];
            b = &verts[indices[next]];
            if (func_8002048C_main(x, z, a, b) > 0.0f) {
                return 0;
            }
        }
    }
    return 1;
}

void func_80109F84_fridged_bridges(omObjData *obj) {
    FridgedHit hit;
    u16 tries;
    u16 misses;
    u16 i;
    u16 dir;
    f32 angle;
    f32 dx;
    f32 dz;

    tries = 0;
    do {
        hit.pos.x = obj->trans.x;
        hit.pos.y = obj->trans.y;
        hit.pos.z = obj->trans.z;
        func_80109988_fridged_bridges(obj, &hit);
        misses = 0;
        for (i = 0; i < 8; i++) {
            if (hit.dist[i] == -10000.0f) {
                misses++;
            } else {
                dir = i + 4;
                if (dir > 8) {
                    dir = i - 4;
                }
                angle = dir * 45.0f;
                dx = sindf(angle) * 5.0f;
                dz = cosdf(angle) * 5.0f;
                obj->trans.x += dx;
                obj->trans.z += dz;
            }
        }
    } while (misses != 8 && ++tries < 4);
}

u16 func_8010A0F4_fridged_bridges(omObjData *obj, f32 x, f32 y, f32 z) {
    s32 index = ((u16 *)obj->data)[1];
    f32 dx;
    f32 dz;
    f32 dist;

    if (!(D_8010DA70_fridged_bridges->work[2] & (1 << index))) {
        return 0;
    }
    dx = x - D_8010DA00_fridged_bridges[index][0];
    dx *= dx;
    dz = z - D_8010DA00_fridged_bridges[index][1];
    dz *= dz;
    dist = HuSqrtf(dx + dz);
    if (HuSqrtf(6400.0f) < dist) {
        return 0;
    }
    return 1;
}

void func_8010A1A4_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;
    FridgedIceWork *work;
    omObjData *ice;
    f32 angle;
    f32 x;
    f32 z;

    data->unk30 = ice = omAddObj(40, 1, 0, -1, func_8010A360_fridged_bridges);
    ice->data = work = HuMemAllocTag(sizeof(FridgedIceWork), 0x7918);
    work->player = obj;
    ice->model[0] = obj->model[2];
    func_8001C258_main(ice->model[0], 4, 0);
    angle = (rand8() * rand8()) % 3600 / 10.0f;
    x = sindf(angle) * 600.0f + obj->trans.x;
    z = cosdf(angle) * 600.0f + obj->trans.z;
    omSetTra(ice, x, 500.0f, z);
    omSetRot(ice, 0.0f, 0.0f, 0.0f);
    omSetSca(ice, 1.0f, 1.0f, 1.0f);
    work->state = 0;
    work->unk08 = 0;
    work->se = -1;
    ice->func = func_8010A360_fridged_bridges;
}

void func_8010A360_fridged_bridges(omObjData *obj) {
    FridgedIceWork *work;
    FridgedPlayerData *pd;
    Vec pos;
    f32 out[2];
    f32 dx;
    f32 dz;
    f32 dist;
    u16 player;

    work = obj->data;
    pd = work->player->data;
    player = pd->player;
    switch (work->state) {
        case 0:
            if (D_8010DA68_fridged_bridges == 1) {
                work->state = 6;
                break;
            }
            dist = HuSqrtf((obj->trans.x - work->player->trans.x) * (obj->trans.x - work->player->trans.x) + (obj->trans.z - (work->player->trans.z - 30.0f)) * (obj->trans.z - (work->player->trans.z - 30.0f)));
            pos.x = obj->trans.x;
            pos.y = obj->trans.y;
            pos.z = obj->trans.z;
            func_80012B14_main(pd->player, &pos, out);
            out[0] -= D_8010D1D4_fridged_bridges[pd->player][0];
            out[1] -= D_8010D1D4_fridged_bridges[pd->player][1];
            if (out[0] >= 0.0f && out[0] < 160.0 && out[1] >= 0.0f && out[1] < 120.0f && work->se == -1) {
                work->se = func_8004AC98_main(0x431, pd->player);
            }
            if (dist > 18.0f) {
                obj->trans.x = (work->player->trans.x - obj->trans.x) / dist * 18.0f + obj->trans.x;
                obj->trans.z = (work->player->trans.z - 30.0f - obj->trans.z) / dist * 18.0f + obj->trans.z;
            } else {
                obj->trans.x = work->player->trans.x;
                obj->trans.z = work->player->trans.z - 30.0f;
                work->state = 1;
            }
            break;
        case 1:
            if (D_8010DA68_fridged_bridges == 1) {
                work->state = 6;
                break;
            }
            obj->trans.y -= 30.0f;
            if (obj->trans.y <= 10.0f) {
                obj->trans.y = 10.0f;
                work->player->func = func_801075A4_fridged_bridges;
                work->state = 2;
                func_8001C814_main(work->player->model[0], 1, 1);
            }
            break;
        case 2:
            if (D_8010DA68_fridged_bridges == 1) {
                work->state = 7;
                break;
            }
            obj->trans.y += 34.0f;
            omSetTra(work->player, work->player->trans.x, obj->trans.y - 160.0f, work->player->trans.z);
            Hu3DModelPosSet(work->player->model[3], work->player->trans.x, obj->trans.y - 160.0f, work->player->trans.z);
            if (obj->trans.y > 900.0f) {
                work->state = 3;
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C258_main(work->player->model[3], 4, 4);
            }
            break;
        case 3:
            if (D_8010DA68_fridged_bridges == 1) {
                work->state = 6;
                break;
            }
            dist = HuSqrtf((CenterM[player].x - pd->unk5C) * (CenterM[player].x - pd->unk5C) + (CenterM[player].z - pd->unk64) * (CenterM[player].z - pd->unk64));
            if (dist > 18.0f) {
                CenterM[player].x = (pd->unk5C - CenterM[player].x) / dist * 18.0f + CenterM[player].x;
                CenterM[player].z = (pd->unk64 - CenterM[player].z) / dist * 18.0f + CenterM[player].z;
            } else {
                CenterM[player].x = pd->unk5C;
                CenterM[player].z = pd->unk64;
                work->state = 4;
                omSetTra(obj, pd->unk5C, 900.0f, pd->unk64 - 30.0f);
                omSetTra(work->player, pd->unk5C, 740.0f, pd->unk64);
                Hu3DModelPosSet(work->player->model[0], work->player->trans.x, work->player->trans.y, work->player->trans.z);
                Hu3DModelPosSet(work->player->model[3], work->player->trans.x, work->player->trans.y, work->player->trans.z);
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C258_main(work->player->model[3], 4, 0);
            }
            break;
        case 4:
            if (D_8010DA68_fridged_bridges == 1) {
                work->state = 7;
                break;
            }
            obj->trans.y -= 24.0f;
            omSetTra(work->player, pd->unk5C, obj->trans.y - 160.0f, pd->unk64);
            Hu3DModelPosSet(work->player->model[3], pd->unk5C, obj->trans.y - 160.0f, pd->unk64);
            if (obj->trans.y < 160.0f) {
                obj->trans.y = 160.0f;
                work->state = 5;
                func_8001C5B4_main(work->player->model[0], work->player->motion[0]);
                func_8001C814_main(work->player->model[0], 2, 2);
                Hu3DModelPosSet(work->player->model[1], work->player->trans.x, 0.0f, work->player->trans.z);
                func_8001C258_main(work->player->model[1], 4, 0);
                work->timer = 0;
                pd->unk50 = 1.0f;
                func_8004AC98_main(0x430, pd->player);
            }
            break;
        case 5:
            if (D_8010DA68_fridged_bridges == 1 && work->unk08 == D_8010DA68_fridged_bridges) {
                work->state = 6;
                func_8001C258_main(work->player->model[0], 4, 0);
                pd->state = 1;
                break;
            }
            obj->trans.y += 40.0f;
            if (obj->trans.y > 1500.0f) {
                goto del;
            }
            work->timer++;
            if (work->timer >= 30) {
                if (work->unk08 == 0) {
                    work->unk08 = 1;
                    func_8001C258_main(work->player->model[0], 4, 0);
                    if (pd->unk28 == 1) {
                        func_8001C258_main(D_8010DA70_fridged_bridges->model[pd->player * 5], 4, 0);
                    }
                    func_8001C258_main(work->player->model[3], 4, 4);
                    pd->state = 1;
                    pd->unk08 = pd->unk0C = 0.0f;
                    pd->unk2C->work[0] = 1;
                    work->player->func = func_801068F4_fridged_bridges;
                    if (pd->unk24 == 3) {
                        pd->unk1E = 0;
                        pd->unk22 = 1;
                    } else {
                        pd->unk1E = 0;
                        if (pd->unk28 == 0) {
                            pd->unk22 = -1;
                        } else {
                            pd->unk22 = 1;
                        }
                    }
                }
            } else {
                if (work->timer & 1) {
                    func_8001C258_main(work->player->model[0], 4, 4);
                    if (pd->unk28 == 1) {
                        func_8001C258_main(D_8010DA70_fridged_bridges->model[pd->player * 5], 4, 4);
                    }
                    func_8001C258_main(work->player->model[3], 4, 0);
                } else {
                    func_8001C258_main(work->player->model[0], 4, 0);
                    if (pd->unk28 == 1) {
                        func_8001C258_main(D_8010DA70_fridged_bridges->model[pd->player * 5], 4, 0);
                    }
                    func_8001C258_main(work->player->model[3], 4, 4);
                }
                pd->unk50 -= 0.03f;
                Hu3DModelScaleSet(work->player->model[3], pd->unk50, pd->unk50, pd->unk50);
            }
            break;
        case 6:
            obj->trans.y += 40.0f;
            if (obj->trans.y > 1500.0f) {
                func_8001C258_main(obj->model[0], 4, 4);
                if (work->se != -1) {
                    HuAudFXStop(work->se);
                }
                omDelObj(obj);
            }
            break;
        case 7:
            obj->trans.y += 40.0f;
            omSetTra(work->player, obj->trans.x, obj->trans.y - 160.0f, obj->trans.z + 30.0f);
            Hu3DModelPosSet(work->player->model[3], work->player->trans.x, obj->trans.y - 160.0f, work->player->trans.z);
            if (obj->trans.y > 1500.0f) {
                func_8001C258_main(work->player->model[0], 4, 4);
            del:
                func_8001C258_main(obj->model[0], 4, 4);
                if (work->se != -1) {
                    HuAudFXStop(work->se);
                }
                omDelObj(obj);
            }
            break;
    }
}

s32 func_8010ADC0_fridged_bridges(void) {
    s32 count = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        FridgedBridgesStateWork *work = D_8010DA64_fridged_bridges[i]->data;

        if (work->state != 2) {
            count++;
        }
    }
    return count == 4;
}

void func_8010AE0C_fridged_bridges(void) {
    s32 i;

    D_8010DA20_fridged_bridges = 10;
    for (i = 0; i < 4; i++) {
        CenterM[i].x = D_8010D820_fridged_bridges[i][D_8010DA20_fridged_bridges].x;
        CenterM[i].y = 100.0f;
        CenterM[i].z = D_8010D820_fridged_bridges[i][D_8010DA20_fridged_bridges].z;
    }
}

s32 func_8010AE98_fridged_bridges(f32 speed) {
    f32 x;
    f32 z;
    f32 cx;
    f32 cz;
    f32 step = 12.5f;
    s32 count = 0;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (D_8010D1F4_fridged_bridges[i] == 0) {
            f32 dx;
            f32 dz;

            x = D_8010D820_fridged_bridges[i][D_8010DA20_fridged_bridges].x;
            z = D_8010D820_fridged_bridges[i][D_8010DA20_fridged_bridges].z;
            cx = CenterM[i].x;
            cz = CenterM[i].z;
            dx = cx - x;
            dx *= dx;
            dz = cz - z;
            dz *= dz;
            if (HuSqrtf(dx + dz) <= speed) {
                if (D_8010DA20_fridged_bridges == 0) {
                    CenterM[i].x = D_8010D820_fridged_bridges[i][0].x;
                    CenterM[i].z = D_8010D820_fridged_bridges[i][0].z;
                    D_8010D1F4_fridged_bridges[i]++;
                } else {
                    D_8010DA20_fridged_bridges--;
                    x = D_8010D820_fridged_bridges[i][D_8010DA20_fridged_bridges].x;
                    z = D_8010D820_fridged_bridges[i][D_8010DA20_fridged_bridges].z;
                }
            }
            if (D_8010D1F4_fridged_bridges[i] == 0) {
                f32 angle;
                f32 mx;
                f32 mz;

                angle = atan2df(-(cx - x), cz - z);
                mx = sindf(angle) * speed;
                mz = -cosdf(angle) * speed;
                CenterM[i].x += mx;
                CenterM[i].z += mz;
            }
        } else {
            count++;
        }
        if (CZoomM[i] < 1715.0f) {
            CZoomM[i] += step;
        }
        if (CZoomM[i] >= 1715.0f) {
            CZoomM[i] = 1715.0f;
            count++;
        }
    }
    return count == 8;
}

void func_8010B164_fridged_bridges(void) {
    omObjData *obj;
    FridgedFishWork *work;
    f32 angle;
    f32 dx;
    f32 dz;
    f32 half;
    s32 i;

    for (i = 0; i < 4; i++) {
        obj = D_8010DA78_fridged_bridges[i] = omAddObj(30, 1, 0, -1, func_8010B3EC_fridged_bridges);
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x450010, 0x20699);
        } else {
            obj->model[0] = Hu3DModelLink(D_8010DA78_fridged_bridges[0]->model[0]);
        }
        work = obj->data = HuMemAllocTag(sizeof(FridgedFishWork), 0x7918);
        work->state = 0;
        work->unk04 = 0;
        work->unk06 = 0;
        work->index = i;
        omSetTra(obj, D_8010D1FC_fridged_bridges[i].pos[0].x, -150.0f, D_8010D1FC_fridged_bridges[i].pos[0].z);
        omSetSca(obj, 0.5f, 0.5f, 0.5f);
        func_8001C8A8_main(obj->model[0], D_8010CF48_fridged_bridges[i]);
        angle = atan2df(-(obj->trans.x - D_8010D1FC_fridged_bridges[i].pos[1].x), -(obj->trans.z - D_8010D1FC_fridged_bridges[i].pos[1].z));
        if (angle < 0.0f) {
            angle += 360.0f;
        }
        omSetRot(obj, 0.0f, angle, 0.0f);
        func_8001C814_main(obj->model[0], 2, 2);
        dx = D_8010D1FC_fridged_bridges[i].pos[0].x - D_8010D1FC_fridged_bridges[i].pos[1].x;
        dx *= dx;
        dz = D_8010D1FC_fridged_bridges[i].pos[0].z - D_8010D1FC_fridged_bridges[i].pos[1].z;
        dz *= dz;
        work->dist = HuSqrtf(dx + dz);
        half = work->dist / 2.0f;
        work->unk0C = 200.0f / (half * half);
        work->unk14 = 16.0f;
        work->unk10 = 0.0f;
        work->unk18 = -obj->rot.y;
        if (work->unk18 < 0.0f) {
            work->unk18 += 360.0f;
        }
    }
}

void func_8010B3EC_fridged_bridges(omObjData *obj) {
    FridgedFishWork *work = obj->data;
    FridgedPlayerData *data = D_8010DA64_fridged_bridges[work->index]->data;
    f32 step;
    f32 t;
    f32 diff;
    f32 angle;

    switch (work->state) {
        case 0:
            if (data->state != 2 && data->state != 3 && (func_800E6E8C_minigame() & 0xFF) == 2) {
                if (work->unk06 == 0) {
                    work->state = 1;
                    work->unk10 = 0.0f;
                } else {
                    work->unk06--;
                }
            }
            break;
        case 1:
            if (work->unk10 > work->dist) {
                step = work->unk10 - work->dist;
                work->state = 2;
            } else {
                step = work->unk14;
            }
            work->unk10 = step + work->unk10;
            t = work->unk10 - work->dist / 2.0f;
            diff = obj->trans.y;
            obj->trans.y = -work->unk0C * t * t + 60.0f;
            obj->rot.x = atan2df(diff - obj->trans.y, step);
            obj->trans.x += sindf(obj->rot.y) * step;
            obj->trans.z += cosdf(obj->rot.y) * step;
            if (work->state == 2) {
                func_8010BFD0_fridged_bridges(0, work->index, obj->trans.x, -100.0f, obj->trans.z);
            }
            break;
        case 2:
            angle = atan2df(-(obj->trans.x - D_8010D1FC_fridged_bridges[work->index].pos[work->unk04].x),
                            -(obj->trans.z - D_8010D1FC_fridged_bridges[work->index].pos[work->unk04].z));
            obj->rot.x = 0.0f;
            if (angle < 0.0f) {
                angle += 360.0f;
            }
            if (angle != obj->rot.y) {
                diff = angle - obj->rot.y;
                if (diff < 0.0f) {
                    diff += 360.0f;
                }
                if (diff < 180.0f) {
                    if (diff > 13.5f) {
                        obj->rot.y += 13.5f;
                    } else {
                        obj->rot.y = angle;
                    }
                } else if (360.0f - diff > 13.5f) {
                    obj->rot.y -= 13.5f;
                } else {
                    obj->rot.y = angle;
                }
                if (obj->rot.y < 0.0f) {
                    obj->rot.y += 360.0f;
                }
                if (obj->rot.y >= 360.0f) {
                    obj->rot.y -= 360.0f;
                }
            } else if (data->state != 2 && data->state != 3 && (func_800E6E8C_minigame() & 0xFF) == 2) {
                work->state = 0;
                work->unk06 = rand8() % 10 * 2 + 20;
                work->unk04 ^= 1;
            }
            break;
    }
}

void func_8010B7CC_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;
    omObjData *other = D_8010DA78_fridged_bridges[data->player];
    f32 dx = obj->trans.x - other->trans.x;
    f32 dz;
    f32 dist;
    f32 minDist;

    dx = dx * dx;
    dz = obj->trans.z - other->trans.z;
    dz = dz * dz;
    dist = HuSqrtf(dx + dz);
    minDist = HuSqrtf(12100.0f);
    if (minDist < dist) {
        return;
    }
    dist = minDist - dist;
    obj->trans.x = sindf(other->rot.y) * dist + obj->trans.x;
    obj->trans.z = cosdf(other->rot.y) * dist + obj->trans.z;
    if (data->bumped == 0) {
        data->bumped = 1;
        data->bumpTimer = 20;
        omVibrate(data->player, 20, 0, 20);
    }
}

void func_8010B8CC_fridged_bridges(omObjData *obj) {
    FridgedPlayerData *data = obj->data;
    FridgedCamPos a;
    FridgedCamPos b;
    FridgedCamPos unused;
    f32 slope;
    f32 c;
    f32 t;

    if (((s16)data->unk68 == 0x1200) | ((s16)data->unk68 == 0x100)) {
        data->unk5C = D_8010CFA4_fridged_bridges[data->player].x;
        data->unk60 = D_8010CFA4_fridged_bridges[data->player].y;
        data->unk64 = D_8010CFA4_fridged_bridges[data->player].z;
    } else if ((s16)data->unk68 == 0x300) {
        data->unk5C = D_8010D9A0_fridged_bridges[data->player][0].x;
        data->unk64 = D_8010D9A0_fridged_bridges[data->player][0].z;
    } else if ((s16)data->unk68 == 0x400) {
        data->unk5C = D_8010D9A0_fridged_bridges[data->player][1].x;
        data->unk64 = D_8010D9A0_fridged_bridges[data->player][1].z;
    } else if ((s16)data->unk68 == 0x500) {
        data->unk5C = D_8010D9A0_fridged_bridges[data->player][2].x;
        data->unk64 = D_8010D9A0_fridged_bridges[data->player][2].z;
    }
    func_8010BB18_fridged_bridges(data, &a, &b);
    if (a.x != b.x) {
        slope = (a.z - b.z) / (a.x - b.x);
        if (slope != 0.0f) {
            c = slope * a.x - a.z;
            slope = -slope;
            t = -((slope * data->unk5C + data->unk64 + c) / (slope * slope + 1.0f));
            data->unk5C = slope * t + data->unk5C;
            data->unk64 = t + data->unk64;
        } else {
            data->unk64 = a.z;
        }
    } else {
        data->unk5C = a.x;
    }
}

void func_8010BB18_fridged_bridges(FridgedPlayerData *data, FridgedCamPos *nearest, FridgedCamPos *second) {
    FridgedCamPos pos;
    FridgedCamPos p;
    f32 best;
    f32 dist;
    s32 index;
    s32 prev;
    s32 next;
    s32 i;

    pos.x = data->unk5C;
    pos.z = data->unk64;
    best = 100000.0f;
    index = 0;
    for (i = 0; i < 12; i++) {
        f32 dx;
        f32 dz;

        p.x = D_8010D3A0_fridged_bridges[data->player][0][i].x;
        p.z = D_8010D3A0_fridged_bridges[data->player][0][i].z;
        dx = p.x - pos.x;
        dx *= dx;
        dz = p.z - pos.z;
        dz *= dz;
        dist = HuSqrtf(dx + dz);
        if (dist < best) {
            best = dist;
            index = i;
        }
    }
    nearest->x = D_8010D3A0_fridged_bridges[data->player][0][index].x;
    nearest->z = D_8010D3A0_fridged_bridges[data->player][0][index].z;
    prev = index - 1;
    next = index + 1;
    if (prev < 0) {
        second->x = D_8010D3A0_fridged_bridges[data->player][0][next].x;
        second->z = D_8010D3A0_fridged_bridges[data->player][0][next].z;
    } else if (next == 12) {
        second->x = D_8010D3A0_fridged_bridges[data->player][0][prev].x;
        second->z = D_8010D3A0_fridged_bridges[data->player][0][prev].z;
    } else {
        f32 dx = D_8010D3A0_fridged_bridges[data->player][0][prev].x - pos.x;
        f32 dz;
        f32 dx2;
        f32 dz2;

        dx *= dx;
        dz = D_8010D3A0_fridged_bridges[data->player][0][prev].z - pos.z;
        dz *= dz;
        dist = HuSqrtf(dx + dz);
        dx2 = D_8010D3A0_fridged_bridges[data->player][0][next].x - pos.x;
        dx2 *= dx2;
        dz2 = D_8010D3A0_fridged_bridges[data->player][0][next].z - pos.z;
        dz2 *= dz2;
        if (dist < HuSqrtf(dx2 + dz2)) {
            second->x = D_8010D3A0_fridged_bridges[data->player][0][prev].x;
            second->z = D_8010D3A0_fridged_bridges[data->player][0][prev].z;
        } else {
            second->x = D_8010D3A0_fridged_bridges[data->player][0][next].x;
            second->z = D_8010D3A0_fridged_bridges[data->player][0][next].z;
        }
    }
}
