#include "common.h"
double fabs(double);

extern omObjData *D_8010DE5C_aces_high;
extern u16 D_8010DE88_aces_high;
extern s16 D_8010DE96_aces_high;

typedef struct AcesHighPlaneData {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 camera;
    /* 0x04 */ char unk04[0x20];
    /* 0x24 */ u16 shotsLeft;
    /* 0x26 */ char unk26[0x12];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ char unk40[4];
    /* 0x44 */ f32 unk44;
    /* 0x48 */ char unk48[4];
    /* 0x4C */ u16 lod;
    /* 0x4E */ char unk4E[0x42];
    /* 0x90 */ u16 visible;
} AcesHighPlaneData;
extern u8 D_8010DB58_aces_high;
extern u16 D_8010DCB0_aces_high;
extern u16 D_8010DCB2_aces_high;
void func_8010AD4C_aces_high(omObjData *);
void func_8010CFF8_aces_high(void);
u16 func_8010D1D8_aces_high(u16);
extern Vec D_8010DEA8_aces_high;
extern Vec D_8010DEB4_aces_high;
extern Vec D_8010DEC0_aces_high;

extern omObjData *D_8010DE60_aces_high;
extern s16 D_8010DE8C_aces_high;
extern s16 D_8010DE8E_aces_high;
extern s16 D_8010DE90_aces_high;
void func_80105E84_aces_high(omObjData *);

typedef struct AcesHighSprWork {
    /* 0x00 */ char unk00[0x28];
    /* 0x28 */ u16 sprites[2];
} AcesHighSprWork;
extern omObjData **D_8010DE68_aces_high;

extern omObjData *D_8010DE80_aces_high;
extern u16 D_8010DF20_aces_high;
void func_8010CA6C_aces_high(omObjData *);

typedef struct AcesHigh74 {
    char pad[0x54];
    s32 unk54;
} AcesHigh74;
typedef struct AcesHighWork74 {
    char pad[0x74];
    AcesHigh74 *unk74;
} AcesHighWork74;
extern omObjData **D_8010DE70_aces_high[];
void func_80047E90_main(omObjData *, s32);

typedef struct AhCamWork {
    char pad0[2];
    u16 cam;
    char pad4[0x88];
    f32 rotY;
} AhCamWork;

typedef struct AhPlaneState {
    u16 state;
    u16 camera;
} AhPlaneState;

void func_80047C0C_main(u16, s32);
omObjData **func_80047DBC_main(s16);
void func_8010B760_aces_high(omObjData *obj);
extern omObjData *D_8010DE6C_aces_high;
extern s32 D_8010DC90_aces_high[];
extern u16 D_8010DED0_aces_high[];
extern s16 D_8010DEF8_aces_high[];

typedef struct AhCamFollow {
    /* 0x00 */ char pad0[2];
    /* 0x02 */ u16 cam;
    /* 0x04 */ omObjData *target;
} AhCamFollow;

void func_80105E44_aces_high(omObjData *);
typedef struct AcesRect {
    f32 x0;
    f32 y0;
    f32 x1;
    f32 y1;
} AcesRect;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern u8 D_8010DB40_aces_high[];
extern AcesRect D_8010DB70_aces_high[4];
extern AcesRect D_8010DBB0_aces_high[4];
extern Vec D_8010DBF0_aces_high;
extern omObjData *D_8010DE64_aces_high;
extern omObjData *D_8010DE84_aces_high;
extern Vec D_8010DE98_aces_high;
extern s16 D_8010DEA4_aces_high;
extern s16 D_8010DEA6_aces_high;
void HmfLightStatSet(s32, s32, s32);
void func_8000B710_main(s32);
void func_800E5EA0_minigame(void *);
void func_80105FC8_aces_high(omObjData *);
void func_801062DC_aces_high(omObjData *);
void func_8010B618_aces_high(void);
void func_8010C9DC_aces_high(void);

typedef struct AcesHighAIWork {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 player;
    /* 0x04 */ omObjData *unk04;
    /* 0x08 */ f32 speed;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ char unk0E[2];
    /* 0x10 */ Vec dir;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ u16 unk1E;
    /* 0x20 */ u16 unk20;
    /* 0x22 */ char unk22[2];
    /* 0x24 */ u16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ u16 sprites[2];
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ u16 unk2E;
    /* 0x30 */ u16 unk30;
    /* 0x32 */ s16 unk32;
    /* 0x34 */ s16 unk34;
    /* 0x36 */ s16 unk36;
    /* 0x38 */ f32 pitch;
    /* 0x3C */ f32 roll;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ u16 unk4E;
    /* 0x50 */ u16 unk50;
    /* 0x52 */ u16 unk52;
    /* 0x54 */ u16 unk54;
    /* 0x56 */ u16 unk56;
    /* 0x58 */ u16 unk58;
    /* 0x5A */ char unk5A[2];
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ f32 unk68;
    /* 0x6C */ omObjData *unk6C;
    /* 0x70 */ s16 unk70;
    /* 0x72 */ char unk72[2];
    /* 0x74 */ omObjData *unk74;
    /* 0x78 */ omObjData *unk78;
    /* 0x7C */ f32 unk7C;
    /* 0x80 */ f32 unk80;
    /* 0x84 */ f32 unk84;
    /* 0x88 */ u16 unk88;
    /* 0x8A */ char unk8A[2];
    /* 0x8C */ f32 unk8C;
    /* 0x90 */ u16 unk90;
    /* 0x92 */ u16 state;
    /* 0x94 */ u16 prevState;
    /* 0x96 */ char unk96[2];
    /* 0x98 */ omObjData *target;
    /* 0x9C */ Vec unk9C;
    /* 0xA8 */ f32 unkA8;
    /* 0xAC */ u16 unkAC;
    /* 0xAE */ u16 unkAE;
    /* 0xB0 */ u16 unkB0;
    /* 0xB2 */ char unkB2[0xE];
} AcesHighAIWork; // sizeof 0xC0

s32 func_8010951C_aces_high(omObjData *, Vec *, f32, f32, s8 *, s8 *);
void func_80109928_aces_high(omObjData *);
s16 func_80109EEC_aces_high(omObjData *, f32, omObjData **, omObjData **, f32 *);
f32 func_8010A0F0_aces_high(omObjData *);
void func_8010A214_aces_high(omObjData *);
void func_8010B26C_aces_high(omObjData *);
void func_801071D4_aces_high(omObjData *);
void func_8010B4BC_aces_high(omObjData *);
void func_801061E0_aces_high(omObjData *);
void func_801068F4_aces_high(omObjData *);
void func_80106B70_aces_high(omObjData *);
void func_8010843C_aces_high(omObjData *);
void func_80107654_aces_high(omObjData *);
void func_8010ACE0_aces_high(omObjData *);
void func_8010B0E8_aces_high(omObjData *);
void func_80088910_main(f32 *, f32, f32, f32);

extern u16 D_8010DB68_aces_high[];

void func_800335BC_main(char *, u16 *);
extern u16 D_8010DE50_aces_high[2];
extern f32 D_8010DE54_aces_high[2];
extern s16 D_8010DE92_aces_high;
extern s16 D_8010DE94_aces_high;

typedef struct AcesHighShot {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ f32 speed;
    /* 0x08 */ f32 range;
    /* 0x0C */ f32 radius;
    /* 0x10 */ Vec dir;
    /* 0x1C */ omObjData *owner;
    /* 0x20 */ s16 slot;
    /* 0x22 */ u16 model;
    /* 0x24 */ u16 timer;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ char unk28[0x10];
} AcesHighShot;

void func_80012B14_main(s16, Vec *, f32 *);
void func_8000BE5C_main(u16, f32, f32);
void func_8000BB54_main(u16);
s16 func_8004AC98_main(s16, s16);

void func_800E6F0C_minigame(s32);
void func_8010A51C_aces_high(omObjData *);
void func_8010AADC_aces_high(omObjData *);

void func_8010BD84_aces_high(omObjData *);

void func_8000BF00_main(u16, f32);
void func_8000BBFC_main(u16, s16);

typedef struct AcesVec2 {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
} AcesVec2;
extern AcesVec2 D_8010DCB4_aces_high;
extern AcesVec2 D_8010DCBC_aces_high[];

void func_801059A0_aces_high(void) {
    omObjData *obj;
    s32 i;

    omInitObjMan(80, 0);
    func_8004A208_main();
    func_8000B690_main(4);
    func_8000B710_main(4);
    for (i = 0; i < 4; i++) {
        CZoomM[i] = 1500.0f;
        CRotM[i].x = -5.0f;
        CRotM[i].y = 0.0f;
        CRotM[i].z = 0.0f;
        CenterM[i].x = 0.0f;
        CenterM[i].y = 0.0f;
        CenterM[i].z = 0.0f;
        Hu3DCamSetPerspective(i, 90.0f, 80.0f, 14000.0f);
        ScissorSet(i, D_8010DB70_aces_high[i].x0, D_8010DB70_aces_high[i].y0, D_8010DB70_aces_high[i].x1, D_8010DB70_aces_high[i].y1);
        ViewportSet(i, D_8010DBB0_aces_high[i].x0, D_8010DBB0_aces_high[i].y0, 511.0f, D_8010DBB0_aces_high[i].x1, D_8010DBB0_aces_high[i].y1, 511.0f);
    }
    {
        omObjData *cam = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);

        D_8010DE84_aces_high = cam;
        cam->work[0] = 4;
        omSetStatBit(cam, 0xA0);
    }
    D_8010DE98_aces_high.x = D_8010DBF0_aces_high.x;
    D_8010DE98_aces_high.y = D_8010DBF0_aces_high.y;
    D_8010DE98_aces_high.z = D_8010DBF0_aces_high.z;
    func_8001F38C_main((u8)D_8010DE98_aces_high.x, (u8)D_8010DE98_aces_high.y, (u8)D_8010DE98_aces_high.z);
    HmfLightMaxSet(3);
    HmfLightColorSet(1, 0x40, 0x40, 0x60);
    HmfLightDirSet(1, 3.0f, 89.0f, 80.0f);
    HmfLightStatSet(1, 1, 1);
    HmfLightColorSet(3, 0, 0, 0);
    HmfLightDirSet(3, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    omAddObj(0, 0, 0, -1, func_80105E44_aces_high);
    obj = D_8010DE64_aces_high = omAddObj(10, 4, 0, -1, func_80105FC8_aces_high);
    omSetStatBit(obj, 0xA0);
    omSetStatBit(D_8010DE64_aces_high, 0x100);
    func_800E5EA0_minigame(D_8010DB40_aces_high);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 10;
    func_80047C0C_main(0, 4);
    D_8010DE68_aces_high = func_80047DBC_main(0);
    for (i = 0; i < 4; i++) {
        omAddObj(20, 7, 0, 0, func_801062DC_aces_high)->work[0] = i;
    }
    func_8010C9DC_aces_high();
    func_8010B618_aces_high();
    D_8010DEA4_aces_high = func_8000B838_main(0x380027);
    D_8010DEA6_aces_high = func_8000B838_main(0x380028);
}

void func_80105E44_aces_high(omObjData *obj) {
    D_8010DE60_aces_high = 0;
    D_8010DE5C_aces_high = 0;
    D_8010DE8C_aces_high = 4;
    D_8010DE8E_aces_high = -1;
    D_8010DE90_aces_high = 0;
    obj->func = func_80105E84_aces_high;
}

extern u16 D_8010DC08_aces_high;
extern s16 D_8010DE8A_aces_high;
extern s16 D_8010DE8C_aces_high;
extern s16 D_8010DE96_aces_high;
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void func_8010CD88_aces_high(omObjData *);
void func_8010CE5C_aces_high(omObjData *);
void func_8010DB20_aces_high(void);

void func_80105E84_aces_high(omObjData *obj) {
    if (D_8010DC08_aces_high == 0) {
        switch (func_800E6F40_minigame()) {
            case 0:
                if (D_8010DE5C_aces_high == NULL) {
                    D_8010DE88_aces_high = 0;
                    D_8010DE5C_aces_high = omAddObj(4, 0, 0, -1, func_8010CD88_aces_high);
                }
                break;
            case 1:
                break;
            case 2:
                if (D_8010DE8C_aces_high < 2) {
                    func_800E6F0C_minigame(3);
                }
                break;
            case 3:
                if (D_8010DE60_aces_high == NULL) {
                    D_8010DE8A_aces_high = 0;
                    D_8010DE60_aces_high = omAddObj(4, 0, 0, -1, func_8010CE5C_aces_high);
                }
                break;
            case 4:
                break;
            case 5:
                WipeCreateOut(0, 20);
                HuAudFXStop(D_8010DE96_aces_high);
                HuAudSeqFadeOut(30);
                func_8004AB0C_main(30);
                D_8010DC08_aces_high = 1;
                break;
        }
    } else if (WipeStatGet() == 0) {
        func_8010DB20_aces_high();
    }
}

void func_80105FC8_aces_high(omObjData *obj) {
    u16 sprite;

    obj->model[0] = func_8000B108_main(0x38000A, 0x6D9);
    Hu3DModelPosSet(obj->model[0], 0.0f, -1000.0f, 0.0f);
    obj->model[1] = func_8000B108_main(0x380025, 0x699);
    Hu3DModelPosSet(obj->model[1], 0.0f, 900.0f, -8000.0f);
    obj->model[2] = func_8000B108_main(0x380026, 0x699);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 8000.0f);
    Hu3DModelRotSet(obj->model[2], 0.0f, 180.0f, 0.0f);
    obj->model[3] = func_8000B108_main(0x38000B, 0x6C9);
    Hu3DModelPosSet(obj->model[3], 0.0f, -1000.0f, 0.0f);
    HmfModelData[obj->model[3]].hmf->unk84->unk0[2] = 0;
    func_8001C448_main(obj->model[3]);
    func_8001C514_main(obj->model[3]);
    D_8010DE92_aces_high = sprite = InitEspriteSlot(func_8000B838_main(0x38001E), 0, 0);
    func_8000BBD4_main(sprite, 160, 120);
    func_8000BCC8_main(sprite, 0x8096);
    D_8010DE94_aces_high = sprite = InitEspriteSlot(func_8000B838_main(0x38001F), 0, 0);
    func_8000BBD4_main(sprite, 160, 120);
    func_8000BCC8_main(sprite, 0x8096);
    D_8010DE54_aces_high[0] = D_8010DE54_aces_high[1] = 0.0f;
    func_800335BC_main("m223_03kaze_IA88", D_8010DE50_aces_high);
    func_8001C954_main(obj->model[3]);
    obj->func = func_801061E0_aces_high;
}

extern u8 D_800D6A90_main;
extern f32 D_8010DE58_aces_high[];
extern f32 D_8010DC0C_aces_high;
void func_8001E888_main(s16, f32, f32, s32, s32, char *, s32);

void func_801061E0_aces_high(omObjData *obj) {
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010DE58_aces_high[0] += 2.0f;
        D_8010DC0C_aces_high -= 0.0f;
        if (D_8010DC0C_aces_high < 0.0f) {
            D_8010DC0C_aces_high += 360.0f;
        }
    }
    func_8001E888_main(obj->model[3], D_8010DE54_aces_high[0], D_8010DE54_aces_high[1], D_8010DE50_aces_high[0],
                       D_8010DE50_aces_high[1], "m223_4-cyl11", 0);
    Hu3DModelRotSet(obj->model[3], 0.0f, D_8010DC0C_aces_high, 0.0f);
}

typedef struct AcesHighSpritePos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} AcesHighSpritePos;

extern s32 D_8010DC10_aces_high[];
extern s32 D_8010DC30_aces_high[];
extern AcesHighSpritePos D_8010DC50_aces_high[][2];
extern AcesHighSpritePos D_8010DC70_aces_high[];
extern f32 D_8010DC80_aces_high[];
void func_80106EC0_aces_high(omObjData *);
void func_8010A9D4_aces_high(omObjData *);
void func_8010D6D4_aces_high(omObjData *);
void func_8010D994_aces_high(omObjData *);

void func_801062DC_aces_high(omObjData *obj) {
    AcesHighAIWork *work;
    u16 player = obj->work[0];
    s8 chr;
    s16 file;
    s16 sprite;
    s16 i;

    work = obj->data = HuMemAllocTag(sizeof(AcesHighAIWork), 0x7918);
    work->player = player;
    chr = GwPlayer[player].chr;
    obj->model[0] = func_8000B108_main(D_8010DC10_aces_high[chr], 0x6B9);
    if (player == 0) {
        obj->model[1] = func_8000B108_main(0x380008, 0x6D9);
        obj->model[2] = func_8000B108_main(0x380009, 0x6D9);
        obj->model[3] = func_8000B108_main(0x380021, 0x6D9);
        obj->model[4] = func_8000B108_main(0x380022, 0x6D9);
        obj->model[5] = func_8000B108_main(0x380023, 0x6D9);
        obj->model[6] = func_8000B108_main(0x380024, 0x6D9);
    } else {
        obj->model[1] = Hu3DModelLink(D_8010DE68_aces_high[0]->model[1]);
        obj->model[2] = Hu3DModelLink(D_8010DE68_aces_high[0]->model[2]);
        obj->model[3] = Hu3DModelLink(D_8010DE68_aces_high[0]->model[3]);
        obj->model[4] = Hu3DModelLink(D_8010DE68_aces_high[0]->model[4]);
        obj->model[5] = Hu3DModelLink(D_8010DE68_aces_high[0]->model[5]);
        obj->model[6] = Hu3DModelLink(D_8010DE68_aces_high[0]->model[6]);
    }
    func_8001C258_main(obj->model[3], 4, 4);
    func_8001C2FC_main(obj->model[3], 0x70000000, 0x70000000);
    func_8001C258_main(obj->model[2], 4, 4);
    func_8001C814_main(obj->model[4], 3, 2);
    func_8001C814_main(obj->model[5], 3, 2);
    func_8001C814_main(obj->model[6], 3, 2);
    func_8001C258_main(obj->model[4], 4, 4);
    func_8001C258_main(obj->model[6], 4, 4);
    omSetTra(obj, sindf(D_8010DC80_aces_high[player]) * 1150.0f, -250.0f, cosdf(D_8010DC80_aces_high[player]) * 1150.0f);
    omSetRot(obj, 0.0f, atan2df(-obj->trans.x, -obj->trans.z), 0.0f);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    file = func_8000B838_main(D_8010DC30_aces_high[chr]);
    work->unk1C = InitEspriteSlot(file, 0, 0);
    work->unk1E = InitEspriteSlot(file, 0, 0);
    func_8000BB94_main(work->unk1E);
    file = func_8000B838_main(0x38001D);
    for (i = 0; i < 2; i++) {
        work->sprites[i] = InitEspriteSlot(file, 0, 0);
        func_8000BBD4_main(work->sprites[i], D_8010DC50_aces_high[player][i].x, D_8010DC50_aces_high[player][i].y);
    }
    work->unk2E = sprite = InitEspriteSlot(D_8010DEA4_aces_high, 0, 0);
    func_8000BCC8_main(sprite, 0x80C8);
    func_8000BB94_main(sprite);
    sprite = InitEspriteSlot(D_8010DEA6_aces_high, 0, 0);
    work->unk30 = sprite;
    func_8000BCC8_main(sprite, 0x80C8);
    func_8000BBD4_main(sprite, D_8010DC70_aces_high[player].x, D_8010DC70_aces_high[player].y);
    func_8000BB94_main(sprite);
    work->unk0C = 0;
    work->roll = 0.0f;
    work->pitch = 0.0f;
    work->unk40 = 0.0f;
    work->unk32 = 0;
    work->unk34 = 0;
    work->unk20 = 0;
    work->unk24 = 4;
    work->unk00 = 0;
    work->unk26 = 2;
    work->unk2C = -1;
    work->unk36 = 0;
    work->unk52 = 0;
    work->unk54 = 1;
    work->unk56 = 1;
    work->unk58 = 0;
    work->unk4C = 1;
    work->unk6C = NULL;
    work->unk5C = 0.0f;
    work->unk60 = 0.0f;
    work->unk68 = 0.0f;
    work->unk64 = 0.0f;
    work->speed = 27.777777f;
    work->dir.x = sindf(obj->rot.y);
    work->dir.y = 0.0f;
    work->dir.z = cosdf(obj->rot.y);
    work->unk88 = 0;
    work->unk44 = 0.0f;
    work->unk90 = 1;
    work->unk8C = obj->rot.y;
    work->prevState = 0;
    work->state = 0;
    work->unkAE = 0;
    work->unk70 = 0;
    work->unk74 = omAddObj(60, 0, 0, -1, func_8010D6D4_aces_high);
    work->unk74->work[2] = 0;
    work->unk74->work[3] = (u32)obj;
    work->unk78 = omAddObj(60, 0, 0, -1, func_8010D994_aces_high);
    work->unk78->work[0] = (u32)obj;
    work->unk78->work[1] = 0;
    work->unk78->scale.x = 0.0f;
    obj->work[0] = 30;
    work->unk04 = omAddObj(50, 0, 0, -1, func_8010A9D4_aces_high);
    work->unk04->work[0] = 1;
    work->unk04->work[1] = (u32)obj;
    obj->func = func_80106EC0_aces_high;
}

void func_801068F4_aces_high(omObjData *obj) {
    AcesHighAIWork *work = obj->data;

    func_80088910_main(HmfModelData[obj->model[0]].mtx, work->pitch, 0.0f, work->roll + work->unk44);
    omSetRot(obj, 0.0f, obj->rot.y, 0.0f);
    if (work->unk90 == 0) {
        func_8001C258_main(obj->model[0], 4, 4);
    } else {
        func_8001C258_main(obj->model[0], 4, 0);
    }
    if (work->unk56 == 1) {
        Hu3DModelPosSet(obj->model[1], obj->trans.x + work->unk60, obj->trans.y + work->unk68, obj->trans.z + work->unk64);
        func_80088910_main(HmfModelData[obj->model[1]].mtx, work->pitch, 0.0f, work->roll + work->unk44);
        Hu3DModelRotSet(obj->model[1], 0.0f, obj->rot.y, 0.0f);
        Hu3DModelPosSet(obj->model[2], obj->trans.x + work->unk60, obj->trans.y + work->unk68, obj->trans.z + work->unk64);
        func_80088910_main(HmfModelData[obj->model[2]].mtx, work->pitch, 0.0f, work->roll + work->unk44);
        Hu3DModelRotSet(obj->model[2], 0.0f, obj->rot.y, 0.0f);
        if (work->unk58 == 0) {
            func_8001C258_main(obj->model[2], 4, 4);
            func_8001C258_main(obj->model[1], 4, 0);
        } else {
            func_8001C258_main(obj->model[1], 4, 4);
            func_8001C258_main(obj->model[2], 4, 0);
        }
        if (work->unk90 == 0) {
            func_8001C258_main(obj->model[1], 4, 4);
            func_8001C258_main(obj->model[2], 4, 4);
        }
    }
}

void func_80106B70_aces_high(omObjData *obj) {
    AcesHighPlaneData *data = obj->data;
    s16 model;

    switch (data->lod) {
        case 0:
            model = obj->model[4];
            func_8001C258_main(obj->model[5], 4, 4);
            func_8001C258_main(obj->model[6], 4, 4);
            break;
        case 1:
            model = obj->model[5];
            func_8001C258_main(obj->model[4], 4, 4);
            func_8001C258_main(obj->model[6], 4, 4);
            break;
        case 2:
            model = obj->model[6];
            func_8001C258_main(obj->model[4], 4, 4);
            func_8001C258_main(obj->model[5], 4, 4);
            break;
        case 3:
            model = -1;
            func_8001C258_main(obj->model[4], 4, 4);
            func_8001C258_main(obj->model[5], 4, 4);
            func_8001C258_main(obj->model[6], 4, 4);
            break;
    }
    if (model >= 0) {
        func_8001C258_main(model, 4, 0);
        Hu3DModelPosSet(model, obj->trans.x, obj->trans.y, obj->trans.z);
        func_80088910_main(HmfModelData[model].mtx, data->unk38, 0.0f, data->unk3C + data->unk44);
        Hu3DModelRotSet(model, 0.0f, obj->rot.y, 0.0f);
    }
    if (data->visible == 0) {
        func_8001C258_main(obj->model[4], 4, 4);
        func_8001C258_main(obj->model[5], 4, 4);
        func_8001C258_main(obj->model[6], 4, 4);
    }
}

void func_80106D2C_aces_high(omObjData *obj) {
    AcesHighAIWork *work = obj->data;

    if (D_800CDA7C_main[0] & 0x200) {
        obj->rot.y -= 2.0f;
    }
    if (D_800CDA7C_main[0] & 0x100) {
        obj->rot.y += 2.0f;
    }
    if (obj->rot.y < 0.0f) {
        obj->rot.y += 360.0f;
    }
    if (obj->rot.y >= 360.0f) {
        obj->rot.y -= 360.0f;
    }
    if (D_800CDA7C_main[0] & 0x800) {
        work->pitch += 2.0f;
    }
    if (D_800CDA7C_main[0] & 0x400) {
        work->pitch -= 2.0f;
    }
    if (D_800CDA7C_main[0] & 2) {
        work->roll -= 2.0f;
    }
    if (D_800CDA7C_main[0] & 1) {
        work->roll += 2.0f;
    }
    func_801068F4_aces_high(obj);
    func_80106B70_aces_high(obj);
}

void func_80106EC0_aces_high(omObjData *obj) {
    AcesHighAIWork *work = obj->data;

    if (obj->work[0] != 0) {
        obj->work[0]--;
    } else {
        switch (work->unk88) {
            case 0:
                work->pitch -= 4.0f;
                if (work->pitch <= -90.0f) {
                    work->pitch += 180.0f;
                    work->roll += 180.0f;
                    obj->rot.y += 180.0f;
                    work->unk88 = 1;
                }
                break;
            case 1:
                work->pitch -= 4.0f;
                if (work->pitch <= 0.0f) {
                    work->unk88 = 2;
                }
                break;
            case 2:
                work->pitch += 4.0f;
                work->roll -= 8.0f;
                if (work->pitch >= 90.0f) {
                    work->pitch = 90.0f;
                    work->roll = 0.0f;
                    work->unk88 = 3;
                }
                break;
            case 3:
                work->pitch -= 4.0f;
                if (work->pitch <= 0.0f) {
                    work->pitch = 0.0f;
                    obj->work[1] = 30;
                    work->unk04->func = func_8010AADC_aces_high;
                    work->unk04->work[2] = 0;
                    work->unk04->scale.x = CRotM[work->player].x;
                    work->unk88 = 4;
                    if (work->player == 3) {
                        func_800E6F0C_minigame(1);
                    }
                }
                break;
            case 4:
                if (--obj->work[1] == 0) {
                    work->unk04->func = func_8010A51C_aces_high;
                    obj->func = func_80107654_aces_high;
                }
                break;
        }
    }
    work->dir.y = -sindf(work->pitch) * cosdf(work->roll);
    work->dir.x = sindf(obj->rot.y) * (1.0 - fabs(work->dir.y));
    work->dir.z = cosdf(obj->rot.y) * (1.0 - fabs(work->dir.y));
    obj->trans.x += work->dir.x * work->speed;
    obj->trans.y += work->dir.y * work->speed;
    obj->trans.z += work->dir.z * work->speed;
    func_801068F4_aces_high(obj);
    func_80106B70_aces_high(obj);
}

void func_8010862C_aces_high(omObjData *);
void func_801088A4_aces_high(omObjData *, s8 *, s8 *, u16 *, u16 *);

void func_801071D4_aces_high(omObjData *obj) {
    s8 stickX;
    s8 stickY;
    u16 press;
    u16 hold;
    AcesHighAIWork *work = obj->data;
    f32 value;

    func_801088A4_aces_high(obj, &stickX, &stickY, &press, &hold);
    hold = 0;
    press = 0;
    if (stickX > 70) {
        stickX = 70;
    }
    if (stickX < -70) {
        stickX = -70;
    }
    if (stickY > 70) {
        stickY = 70;
    }
    if (stickY < -70) {
        stickY = -70;
    }
    value = stickY / 70.0f * 30.0f;
    if (value < work->pitch) {
        if (value - work->pitch < -10.0f) {
            work->pitch -= 10.0f;
            work->unk7C = -10.0f;
        } else {
            work->pitch = value;
            work->unk7C = value;
        }
    } else {
        if (value - work->pitch > 10.0f) {
            work->pitch += 10.0f;
            work->unk7C = 10.0f;
        } else {
            work->pitch = value;
            work->unk7C = value;
        }
    }
    value = stickX / 70.0f * 60.0f;
    if (value < work->roll) {
        if (value - work->roll < -10.0f) {
            work->roll -= 10.0f;
            work->unk80 = -10.0f;
        } else {
            work->roll = value;
            work->unk80 = value;
        }
    } else {
        if (value - work->roll > 10.0f) {
            work->roll += 10.0f;
            work->unk80 = 10.0f;
        } else {
            work->roll = value;
            work->unk80 = value;
        }
    }
    work->unk84 = work->unk80 / 30.0f;
    if (hold & 0x4000) {
        value = 16.666666f;
        work->unk4C = 0;
    } else if (hold & 0x8000) {
        value = 41.666664f;
        work->unk4C = 2;
    } else {
        value = 27.777777f;
        work->unk4C = 1;
    }
    if (work->unk0C == 1) {
        value *= 2.0f;
    }
    if (work->speed > value) {
        work->speed -= 2.0f;
        if (work->speed < value) {
            work->speed = value;
        }
    } else if (work->speed < value) {
        work->speed += 2.0f;
        if (work->speed > value) {
            work->speed = value;
        }
    }
    if (stickX == 0) {
        work->unk32 = 0;
    } else if (stickX < 0) {
        work->unk32 = 1;
    } else {
        work->unk32 = 2;
    }
    obj->rot.y -= work->roll / 30.0f;
    if (obj->rot.y >= 360.0f) {
        obj->rot.y -= 360.0f;
    }
    if (obj->rot.y < 0.0f) {
        obj->rot.y += 360.0f;
    }
    work->dir.y = -sindf(work->pitch);
    work->dir.x = sindf(obj->rot.y) * (1.0 - fabs(work->dir.y));
    work->dir.z = cosdf(obj->rot.y) * (1.0 - fabs(work->dir.y));
    obj->trans.x += work->dir.x * work->speed;
    obj->trans.y += work->dir.y * work->speed;
    obj->trans.z += work->dir.z * work->speed;
    func_8010862C_aces_high(obj);
    func_801068F4_aces_high(obj);
    func_80106B70_aces_high(obj);
}

void func_80107F98_aces_high(omObjData *);
void func_801081A8_aces_high(omObjData *);
void func_8010862C_aces_high(omObjData *);
void func_801088A4_aces_high(omObjData *, s8 *, s8 *, u16 *, u16 *);
void func_8010A884_aces_high(omObjData *);
void func_8010B9F4_aces_high(omObjData *);
void func_8010BF3C_aces_high(omObjData *);

void func_80107654_aces_high(omObjData *obj) {
    f32 shake[4] = { 10.0f, 0.0f, -10.0f, 0.0f };
    s8 stickX;
    s8 stickY;
    u16 press;
    u16 hold;
    AcesHighAIWork *work = obj->data;
    s32 flags = obj->unk10;
    s32 mode;
    s8 pad;
    s32 com;
    f32 value;

    obj->unk10 = 0;
    if (flags & 1) {
        func_8004AC5C_main(0x3AF, work->player);
        work->unk26--;
        func_8000BB94_main(work->sprites[work->unk26]);
        if (work->unk26 == 0) {
            work->unk00 = 4;
            work->unk4E = 45;
            work->unk4C = 3;
            work->unk58 = 0;
            func_8010A884_aces_high(obj);
            func_8001C258_main(obj->model[3], 4, 0);
            func_8001C814_main(obj->model[3], 3, 2);
            func_8001C6A8_main(obj->model[3], 0.0f);
            Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, obj->trans.z);
            D_8010DE8C_aces_high--;
            work->target = NULL;
            HuAudFXPlay(0x3B0);
            obj->func = func_801081A8_aces_high;
            omVibrate(work->player, 30, 0, 30);
            func_8004ACE0_main(0x286, work->player);
            return;
        }
        work->unk00 = 3;
        work->unk50 = 30;
        omVibrate(work->player, 20, 0, 20);
        func_8004ACE0_main(0x2AB, work->player);
    }
    if (flags & 2) {
        work->unk56 = 1;
        work->unk5C = 50.0f;
        func_8001C258_main(obj->model[1], 4, 0);
    }
    if (flags & 4) {
        work->unk74->work[0] = 45;
        work->unk74->work[1] = 6;
        work->unk74->work[2] = 1;
    }
    func_8010843C_aces_high(obj);
    mode = func_800E6E8C_minigame() & 0xFF;
    if (mode == 2 || mode == 3 || (func_800E6E8C_minigame() & 0xFF) == 4) {
        com = GwPlayer[work->player].stat & 1;
        com |= (s16)mode == 3;
        if (com || (s16)mode == 4) {
            func_801088A4_aces_high(obj, &stickX, &stickY, &press, &hold);
            if (mode == 3 || mode == 4) {
                hold = 0;
                press = 0;
            }
        } else {
            pad = GwPlayer[work->player].pad;
            stickX = D_800CBB6E_main[pad];
            stickY = D_800D20A1_main[pad];
            press = D_800D5558_main[pad];
            hold = D_800CDA7C_main[pad];
        }
    } else {
        hold = 0;
        press = 0;
        stickY = 0;
        stickX = 0;
    }
    if (stickX > 70) {
        stickX = 70;
    }
    if (stickX < -70) {
        stickX = -70;
    }
    if (stickY > 70) {
        stickY = 70;
    }
    if (stickY < -70) {
        stickY = -70;
    }
    value = stickY / 70.0f * 30.0f;
    if (value < work->pitch) {
        if (value - work->pitch < -10.0f) {
            work->pitch -= 10.0f;
            work->unk7C = -10.0f;
        } else {
            work->pitch = value;
            work->unk7C = value;
        }
    } else {
        if (value - work->pitch > 10.0f) {
            work->pitch += 10.0f;
            work->unk7C = 10.0f;
        } else {
            work->pitch = value;
            work->unk7C = value;
        }
    }
    value = stickX / 70.0f * 60.0f;
    if (value < work->roll) {
        if (value - work->roll < -10.0f) {
            work->roll -= 10.0f;
            work->unk80 = -10.0f;
        } else {
            work->roll = value;
            work->unk80 = value;
        }
    } else {
        if (value - work->roll > 10.0f) {
            work->roll += 10.0f;
            work->unk80 = 10.0f;
        } else {
            work->roll = value;
            work->unk80 = value;
        }
    }
    work->unk84 = work->unk80 / 30.0f;
    if (hold & 0x4000) {
        value = 16.666666f;
        work->unk4C = 0;
    } else if (hold & 0x8000) {
        value = 41.666664f;
        work->unk4C = 2;
    } else {
        value = 27.777777f;
        work->unk4C = 1;
    }
    if (work->speed > value) {
        work->speed -= 2.0f;
        if (work->speed < value) {
            work->speed = value;
        }
    } else if (work->speed < value) {
        work->speed += 2.0f;
        if (work->speed > value) {
            work->speed = value;
        }
    }
    if (stickX == 0) {
        work->unk32 = 0;
    } else if (stickX < 0) {
        work->unk32 = 1;
    } else {
        work->unk32 = 2;
    }
    obj->rot.y -= work->roll / 30.0f;
    if (obj->rot.y >= 360.0f) {
        obj->rot.y -= 360.0f;
    }
    if (obj->rot.y < 0.0f) {
        obj->rot.y += 360.0f;
    }
    work->dir.y = -sindf(work->pitch);
    work->dir.x = sindf(obj->rot.y) * (1.0 - fabs(work->dir.y));
    work->dir.z = cosdf(obj->rot.y) * (1.0 - fabs(work->dir.y));
    obj->trans.x += work->dir.x * work->speed;
    obj->trans.y += work->dir.y * work->speed;
    obj->trans.z += work->dir.z * work->speed;
    if (obj->trans.y < -500.0f) {
        obj->trans.y = -500.0f;
    }
    if (obj->trans.y > 500.0f) {
        obj->trans.y = 500.0f;
    }
    work->unk44 = 0.0f;
    if (work->unk00 == 3) {
        if (work->unk50 == 0) {
            work->unk90 = 1;
            work->unk00 = 0;
        } else {
            work->unk50--;
            if (work->unk50 & 1) {
                work->unk90 = 0;
            } else {
                work->unk90 = 1;
            }
            work->unk44 = shake[work->unk50 & 3];
        }
    }
    func_8010862C_aces_high(obj);
    func_801068F4_aces_high(obj);
    func_80106B70_aces_high(obj);
    if (hold & 0x2000) {
        if (work->unk54 == 1) {
            work->unk52++;
            if (work->unk52 >= 30) {
                work->unk58 ^= 1;
            }
        }
    } else {
        if (work->unk52 >= 30 && work->unk54 == 1) {
            func_8010BF3C_aces_high(obj);
            func_8004AC5C_main(0x3B2, work->player);
        }
        work->unk52 = 0;
        work->unk58 = 0;
    }
    if (work->unk20 == 0) {
        if ((press & 0x2000) && work->unk24 != 0) {
            func_8010B9F4_aces_high(obj);
            func_8004AC5C_main(0x3AD, work->player);
        }
    } else {
        work->unk20--;
    }
    if (HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z) >= 3950.0f) {
        work->unk00 = 1;
        work->unk48 = (500.0f - obj->trans.y) / 45.0f;
        work->unk4E = 45;
        work->unk52 = 0;
        work->state = 0;
        obj->func = func_80107F98_aces_high;
    }
}

void func_80107F98_aces_high(omObjData *obj) {
    s32 flags = obj->unk10;
    AcesHighAIWork *work;
    f32 angle;

    obj->unk10 = 0;
    work = obj->data;
    if (flags & 2) {
        work->unk56 = 1;
        work->unk5C = 50.0f;
        func_8001C258_main(obj->model[1], 4, 0);
    }
    if (flags & 4) {
        work->unk74->work[0] = 45;
        work->unk74->work[1] = 6;
        work->unk74->work[2] = 1;
    }
    angle = atan2df(-obj->trans.x, -obj->trans.z);
    work->unk58 = 0;
    switch (work->unk00) {
        case 1:
            work->pitch -= 15.0f;
            if (work->pitch < -90.0f) {
                work->pitch = -90.0f;
            }
            obj->rot.y += 20.0f;
            if (obj->rot.y >= 360.0f) {
                obj->rot.y -= 360.0f;
            }
            obj->trans.y += work->unk48;
            if (--work->unk4E == 0) {
                obj->trans.y = 500.0f;
                obj->rot.y = angle;
                work->roll = 0.0f;
                work->unk00 = 2;
                work->unk90 = 1;
            } else if (work->unk4E & 1) {
                work->unk90 = 0;
            } else {
                work->unk90 = 1;
            }
            break;
        case 2:
            work->pitch += 15.0f;
            if (work->pitch >= 0.0f) {
                work->pitch = 0.0f;
                work->unk00 = 0;
                obj->func = func_80107654_aces_high;
            }
            work->unk90 = 1;
            break;
    }
    func_8010843C_aces_high(obj);
    func_801068F4_aces_high(obj);
    func_80106B70_aces_high(obj);
}

void func_801081A8_aces_high(omObjData *obj) {
    AcesHighAIWork *work = obj->data;
    s16 model;

    switch (work->unk00) {
        case 4:
            work->pitch += 10.0f;
            if (work->pitch >= 90.0f) {
                work->pitch = 90.0f;
                work->unk00 = 5;
            }
            break;
        case 5:
            if (work->unk36 == 0 && obj->trans.y < -1000.0f) {
                work->unk36 = 1;
            }
            if (obj->trans.y < -3000.0f) {
                work->unk00 = 6;
                obj->func = NULL;
                work->unk90 = 0;
                func_8001C258_main(obj->model[3], 4, 4);
                work->unk04->func = func_8010ACE0_aces_high;
                model = D_8010DE64_aces_high->model[3];
                func_8001C8A8_main(model, HmfModelData[model].unk01 & ~D_8010DB68_aces_high[work->player]);
            }
            break;
    }
    work->dir.y = -sindf(work->pitch);
    work->dir.x = sindf(obj->rot.y) * (1.0 - fabs(work->dir.y));
    work->dir.z = cosdf(obj->rot.y) * (1.0 - fabs(work->dir.y));
    obj->trans.x += work->dir.x * work->speed;
    obj->trans.y += work->dir.y * work->speed;
    obj->trans.z += work->dir.z * work->speed;
    func_8010843C_aces_high(obj);
    func_801068F4_aces_high(obj);
    func_80106B70_aces_high(obj);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk74->work[2] = 0;
    work->unk78->work[1] = 0;
    func_8000BB94_main(work->unk2E);
    func_8000BB94_main(work->unk30);
    if (work->unk2C != -1) {
        HuAudFXStop(work->unk2C);
        work->unk2C = -1;
    }
}

void func_8010843C_aces_high(omObjData *obj) {
    AcesHighAIWork *work = obj->data;
    f32 side;
    f32 up;

    if (work->unk5C > 0.0f) {
        work->unk5C -= 10.0f;
        side = -sindf(work->roll);
        up = sindf(work->pitch);
        work->unk60 = side * cosdf(-obj->rot.y) - up * sindf(-obj->rot.y);
        work->unk64 = side * sindf(-obj->rot.y) + up * cosdf(-obj->rot.y);
        work->unk68 = 1.0f - HuSqrtf(work->unk60 * work->unk60 + work->unk64 * work->unk64);
        work->unk60 *= work->unk5C;
        work->unk68 *= work->unk5C;
        work->unk64 *= work->unk5C;
        if (work->unk5C <= 0.0f) {
            work->unk5C = 0.0f;
            work->unk54 = 1;
            work->unk52 = 0;
        }
    }
}

void func_801085B0_aces_high(void) {
    AcesHighSprWork *work;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        work = D_8010DE68_aces_high[i]->data;
        for (j = 0; j < 2; j++) {
            func_8000BB94_main(work->sprites[j]);
        }
    }
}

void func_8010862C_aces_high(omObjData *obj) {
    AcesHighAIWork *work = obj->data;
    AcesHighAIWork *otherWork;
    omObjData *other;
    u16 step = 0;
    s32 i;
    f32 y;
    f32 dist;
    f32 push;

    do {
        for (i = 0; i < 4; i++) {
            if (i == work->player) {
                continue;
            }
            other = D_8010DE68_aces_high[i];
            otherWork = other->data;
            if ((otherWork->unk00 == 6) | (otherWork->unk00 == 1)) {
                continue;
            }
            if (otherWork->unk00 == 3) {
                continue;
            }
            dist = HuSqrtf((obj->trans.x - other->trans.x) * (obj->trans.x - other->trans.x) +
                           (obj->trans.y - other->trans.y) * (obj->trans.y - other->trans.y) +
                           (obj->trans.z - other->trans.z) * (obj->trans.z - other->trans.z));
            if (dist <= HuSqrtf(32400.0f)) {
                break;
            }
        }
        if (i == 4) {
            break;
        }
        omVibrate(work->player, 2, 3, 10);
        omVibrate(otherWork->player, 2, 3, 10);
        switch (step) {
            case 0:
                push = -90.0f;
                y = obj->trans.y + push;
                if (y >= -500.0f) {
                    obj->trans.y = y;
                }
                break;
            case 1:
                push = 90.0f;
                y = obj->trans.y + push;
                if (y <= 500.0f) {
                    obj->trans.y = y;
                }
                break;
            case 2:
                push = 90.0f;
                obj->trans.x += sindf(obj->rot.y + 90.0f) * push;
                obj->trans.z += cosdf(obj->rot.y + 90.0f) * push;
                break;
            case 3:
                push = 90.0f;
                obj->trans.x += sindf(obj->rot.y - 90.0f) * push;
                obj->trans.z += cosdf(obj->rot.y - 90.0f) * push;
                break;
        }
        step++;
    } while (step < 4);
}

void func_801088A4_aces_high(omObjData *arg0, s8 *arg1, s8 *arg2, u16 *arg3, u16 *arg4) {
    AcesHighAIWork *work;
    omObjData *target;
    u16 state;
    f32 farDist;
    f32 nearDist;
    f32 lookDist;
    f32 turnRate;
    f32 brakeDist;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    f32 angle;
    f32 rot;
    f32 diff;
    f32 turn;
    s32 flags;
    s32 outside;
    omObjData *targets[3];
    Vec pos;
    omObjData *found;
    f32 foundDist;

    *arg2 = 0;
    *arg1 = 0;
    *arg4 = 0;
    *arg3 = 0;
    work = arg0->data;
    switch (GwPlayer[work->player].cpu_difficulty) {
        case 0:
            farDist = 1000.0f;
            nearDist = 500.0f;
            lookDist = 30.0f;
            turnRate = 5.0f;
            brakeDist = 500.0f;
            break;
        case 1:
            farDist = 900.0f;
            nearDist = 500.0f;
            lookDist = 30.0f;
            turnRate = 4.0f;
            brakeDist = 700.0f;
            break;
        case 2:
            farDist = 800.0f;
            nearDist = 400.0f;
            lookDist = 40.0f;
            turnRate = 3.0f;
            brakeDist = 900.0f;
            break;
        case 3:
            farDist = 700.0f;
            nearDist = 400.0f;
            lookDist = 40.0f;
            turnRate = 3.0f;
            brakeDist = 1200.0f;
            break;
    }
    state = work->state;
    if ((HuSqrtf(arg0->trans.x * arg0->trans.x + arg0->trans.z * arg0->trans.z) > 3150.0f) & (state != 2) && state != 5 && state != 6) {
        angle = atan2df(arg0->trans.x, arg0->trans.z);
        if (angle < 0.0f) {
            angle += 360.0f;
        }
        rot = arg0->rot.y;
        if (rot < 0.0f) {
            rot += 360.0f;
        }
        diff = rot - angle;
        if (fabs(diff) < 75.0) {
            work->prevState = work->state;
            work->state = 2;
            work->unkA8 = angle - 180.0f;
            if (work->unkA8 < 0.0f) {
                work->unkA8 += 360.0f;
            }
        }
    }
    if (state == 0) {
        func_80109928_aces_high(arg0);
    }
    switch (state) {
        case 1:
            target = work->target;
            if (*(u16 *)target->data != 4 && *(u16 *)target->data != 5 && *(u16 *)target->data != 6) {
                dist = HuSqrtf((target->trans.x - arg0->trans.x) * (target->trans.x - arg0->trans.x) + (target->trans.z - arg0->trans.z) * (target->trans.z - arg0->trans.z)) * 0.8f;
                if (dist > 1500.0f) {
                    dist = 1500.0f;
                }
                if (dist < 100.0f) {
                    dist = 100.0f;
                }
                pos.x = sindf(target->rot.y - 180.0f) * dist + target->trans.x;
                pos.z = cosdf(target->rot.y - 180.0f) * dist + target->trans.z;
                pos.y = target->trans.y;
                dist = HuSqrtf((arg0->trans.x - target->trans.x) * (arg0->trans.x - target->trans.x) + (arg0->trans.y - target->trans.y) * (arg0->trans.y - target->trans.y) + (arg0->trans.z - target->trans.z) * (arg0->trans.z - target->trans.z));
                flags = func_8010951C_aces_high(arg0, &pos, turnRate, 60.0f, arg1, arg2);
                if (dist < 2400.0f) {
                    *arg3 |= 0x2000;
                }
                if ((farDist < dist && !(flags & 0x4000)) || (flags & 0x8000)) {
                    *arg4 |= 0x8000;
                }
                if ((dist < nearDist && !(flags & 0x8000)) || (flags & 0x4000)) {
                    *arg4 |= 0x4000;
                }
                if (--work->unkB0 == 0) {
                    work->state = 0;
                    work->unk34 = 0;
                }
            } else {
                work->state = 0;
                work->unk34 = 0;
            }
            break;
        case 3:
            target = work->target;
            if (*(u16 *)target->data == 4 || *(u16 *)target->data == 5 || *(u16 *)target->data == 6 || work->unkAE == 0) {
                work->state = 0;
                work->unk34 = 0;
                break;
            }
            dist = HuSqrtf((target->trans.x - arg0->trans.x) * (target->trans.x - arg0->trans.x) + (target->trans.z - arg0->trans.z) * (target->trans.z - arg0->trans.z)) * 0.8f;
            if (dist > 1500.0f) {
                dist = 1500.0f;
            }
            if (dist < 100.0f) {
                dist = 100.0f;
            }
            pos.x = sindf(target->rot.y - 180.0f) * dist + target->trans.x;
            pos.z = cosdf(target->rot.y - 180.0f) * dist + target->trans.z;
            pos.y = target->trans.y;
            dist = HuSqrtf((arg0->trans.x - target->trans.x) * (arg0->trans.x - target->trans.x) + (arg0->trans.y - target->trans.y) * (arg0->trans.y - target->trans.y) + (arg0->trans.z - target->trans.z) * (arg0->trans.z - target->trans.z));
            flags = func_8010951C_aces_high(arg0, &pos, turnRate, 60.0f, arg1, arg2);
            if ((farDist < dist && !(flags & 0x4000)) || (flags & 0x8000)) {
                *arg4 |= 0x8000;
            }
            if ((dist < nearDist && !(flags & 0x8000)) || (flags & 0x4000)) {
                *arg4 |= 0x4000;
            }
            break;
        case 4:
            pos = work->unk9C;
            dist = HuSqrtf((arg0->trans.x - work->unk9C.x) * (arg0->trans.x - work->unk9C.x) + (arg0->trans.y - work->unk9C.y) * (arg0->trans.y - work->unk9C.y) + (arg0->trans.z - work->unk9C.z) * (arg0->trans.z - work->unk9C.z));
            flags = func_8010951C_aces_high(arg0, &pos, turnRate, 20.0f, arg1, arg2);
            if ((farDist < dist && !(flags & 0x4000)) || (flags & 0x8000)) {
                *arg4 |= 0x8000;
            }
            if ((dist < nearDist && !(flags & 0x8000)) || (flags & 0x4000)) {
                *arg4 |= 0x4000;
            }
            if (dist < 100.0f) {
                work->state = 0;
            }
            if (--work->unkB0 == 0) {
                work->state = 0;
            }
            break;
        case 2:
            angle = work->unkA8;
            rot = arg0->rot.y;
            if (rot < 0.0f) {
                rot += 360.0f;
            }
            diff = rot - angle;
            if (fabs(diff) < 5.0) {
                work->state = work->prevState;
            } else {
                if (fabs(diff) > 35.0) {
                    turn = 70.0f;
                } else {
                    turn = (f32)fabs(diff / 2.0f);
                }
                if (turn < 10.0f) {
                    turn = 10.0f;
                }
                if (diff < 0.0f) {
                    diff += 360.0f;
                }
                if (diff < 180.0f) {
                    *arg1 = turn;
                } else {
                    *arg1 = -turn;
                }
                if (HuSqrtf(arg0->trans.x * arg0->trans.x + arg0->trans.z * arg0->trans.z) > 3600.0f) {
                    *arg4 |= 0x4000;
                }
            }
            break;
        case 5:
            pos = work->unk9C;
            dist = HuSqrtf((arg0->trans.x - work->unk9C.x) * (arg0->trans.x - work->unk9C.x) + (arg0->trans.y - work->unk9C.y) * (arg0->trans.y - work->unk9C.y) + (arg0->trans.z - work->unk9C.z) * (arg0->trans.z - work->unk9C.z));
            flags = func_8010951C_aces_high(arg0, &pos, 3.0f, 20.0f, arg1, arg2);
            if ((farDist < dist && !(flags & 0x4000)) || (flags & 0x8000)) {
                *arg4 |= 0x8000;
            }
            if ((dist < nearDist && !(flags & 0x8000)) || (flags & 0x4000)) {
                *arg4 |= 0x4000;
            }
            if ((func_800E6E8C_minigame() & 0xFF) == 4) {
                work->state = 6;
                func_8010B26C_aces_high(arg0);
                work->unk04->func = func_8010B4BC_aces_high;
                arg0->func = func_801071D4_aces_high;
                work->unk4E = 25;
            }
            break;
        case 6:
            if (work->unk4E != 0) {
                *arg2 = -45;
                *arg1 = -65;
                work->unk4E--;
            } else {
                *arg2 = -70;
                work->unk0C = 1;
            }
            *arg4 |= 0x8000;
            break;
    }
    if (state != 5 && state != 6) {
        if (func_80109EEC_aces_high(arg0, lookDist, targets, &found, &foundDist) != 0) {
            if (foundDist <= 2750.0f) {
                *arg3 |= 0x2000;
            }
            if (work->state == 1 && foundDist < 1000.0f) {
                work->unkB0 = (u8)(rand8() % 181) + 60;
                work->state = 1;
                work->target = found;
            }
        }
        if (work->unk70 != 0 && func_8010A0F0_aces_high(arg0) < brakeDist) {
            *arg4 = (*arg4 & ~0x4000) | 0x8000;
        }
        if (work->unkAE != 0) {
            if (work->unk52 < work->unkAC) {
                *arg4 |= 0x2000;
            } else {
                work->unkAE = 0;
            }
        }
        func_8010A214_aces_high(arg0);
    }
}

s32 func_8010951C_aces_high(omObjData *obj, Vec *target, f32 yawLimit, f32 pitchLimit, s8 *stickX, s8 *stickY) {
    AcesHighAIWork *work = obj->data;
    AcesHighAIWork *other;
    f32 scale;
    f32 angle;
    f32 rot;
    f32 diff;
    f32 value;
    u16 buttons;

    scale = HuSqrtf((target->x - obj->trans.x) * (target->x - obj->trans.x) + (target->z - obj->trans.z) * (target->z - obj->trans.z)) / 600.0f;
    if (scale > 2.0f) {
        scale = 2.0f;
    }
    if (scale < 0.3f) {
        scale = 0.3f;
    }
    buttons = 0;
    angle = atan2df(target->x - obj->trans.x, target->z - obj->trans.z);
    rot = obj->rot.y;
    if (rot > 180.0f) {
        rot -= 360.0f;
    }
    diff = rot - angle;
    if (fabs(diff) < yawLimit) {
        *stickX = 0;
    } else {
        if (fabs(diff * scale) > 70.0) {
            value = 70.0f;
            buttons = 0x4000;
        } else {
            value = (f32)fabs(diff * scale);
        }
        if (value < 10.0f) {
            value = 0.0f;
        }
        if (angle < 0.0f) {
            angle += 360.0f;
        }
        if (rot < 0.0f) {
            rot += 360.0f;
        }
        diff = angle - rot;
        if (diff < 0.0f) {
            diff += 360.0f;
        }
        if (diff > 180.0f) {
            *stickX = value;
        } else {
            *stickX = -value;
        }
        if ((work->state == 1) | (work->state == 3)) {
            other = work->target->data;
            if (other->unk32 == work->unk32 && other->unk34 == 0 && (u8)(rand8() % 10) < 5) {
                work->unk34 ^= 1;
            }
            if (work->unk34 != 0) {
                *stickX = -*stickX;
            }
        }
    }
    diff = target->y - obj->trans.y;
    if (fabs(diff) > pitchLimit) {
        if (fabs(diff * scale) > 70.0) {
            value = 70.0f;
        } else {
            value = (f32)fabs(diff * scale);
        }
        if (value < 10.0f) {
            value = 0.0f;
        }
        if (target->y > obj->trans.y) {
            *stickY = -value;
        } else {
            *stickY = value;
        }
    }
    return buttons;
}

void func_80109928_aces_high(omObjData *obj) {
    u16 choices[4][8] = {
        { 4, 1, 4, 1, 1, 4, 1, 1 },
        { 4, 1, 1, 1, 1, 4, 1, 1 },
        { 4, 1, 1, 1, 1, 1, 1, 1 },
        { 4, 1, 1, 1, 1, 1, 1, 1 }
    };
    AcesHighAIWork *work = obj->data;
    AcesHighAIWork *otherWork;
    omObjData *other;
    f32 angle;
    f32 dist;
    s16 chance;
    u16 choice;
    u16 done;
    s32 i;

    switch (GwPlayer[work->player].cpu_difficulty) {
        case 0:
            chance = 2;
            break;
        case 1:
            chance = 3;
            break;
        case 2:
            chance = 4;
            break;
        case 3:
            chance = 4;
            break;
    }
    if (D_8010DE8C_aces_high == 2) {
        chance *= 2;
    }
    done = 0;
    choice = choices[GwPlayer[work->player].cpu_difficulty][rand8() & 7];
    while (done == 0) {
        switch (choice) {
            case 1:
                for (i = 0; i < 4; i++) {
                    if (i != work->player) {
                        other = D_8010DE68_aces_high[i];
                        otherWork = other->data;
                        if ((otherWork->unk00 == 6) | (otherWork->unk00 == 4)) {
                            continue;
                        }
                        if ((otherWork->unk00 == 5) | (otherWork->unk00 == 1)) {
                            continue;
                        }
                        break;
                    }
                }
                if (i == 4) {
                    choice = 4;
                } else {
                    work->target = other;
                    if (work->unk54 == 1 && (u8)(rand8() % 10) < chance) {
                        work->unkAC = (u8)(rand8() & 0xF) + 30;
                        work->unkAE = 1;
                        work->state = 3;
                        done = 1;
                    } else {
                        work->unkB0 = (u8)(rand8() % 181) + 60;
                        work->state = 1;
                        done = 1;
                    }
                }
                break;
            case 4:
                if (D_8010DE8C_aces_high == 2 && (u8)(rand8() % 10) < 2) {
                    choice = 1;
                } else {
                    angle = atan2df(obj->trans.x, obj->trans.z) - 180.0f;
                    if (angle < 0.0f) {
                        angle += 360.0f;
                    }
                    angle *= 10.0f;
                    angle += rand8() * rand8() % 900 - 450.0f;
                    angle /= 10.0f;
                    dist = rand8() * rand8() % 2750 + 200.0f;
                    work->unk9C.x = sindf(angle) * dist;
                    work->unk9C.z = cosdf(angle) * dist;
                    work->unk9C.y = rand8() * rand8() % 1000 + -500.0f;
                    work->state = 4;
                    work->unkB0 = (u8)(rand8() % 121) + 60;
                    done = 1;
                }
                break;
        }
    }
}

s16 func_80109EEC_aces_high(omObjData *obj, f32 fov, omObjData **list, omObjData **nearest, f32 *nearestDist) {
    s16 count = 0;
    AcesHighAIWork *work = obj->data;
    omObjData *other;
    u16 state;
    f32 angle;
    f32 rot;
    f32 dist;
    s32 i;

    list[0] = NULL;
    *nearestDist = 1000000.0f;
    *nearest = NULL;
    for (i = 0; i < 4; i++) {
        if (work->player != i) {
            other = D_8010DE68_aces_high[i];
            state = ((AcesHighAIWork *)other->data)->unk00;
            if ((state == 6) | (state == 4)) {
                continue;
            }
            if ((state == 5) | (state == 1)) {
                continue;
            }
            angle = atan2df(other->trans.x - obj->trans.x, other->trans.z - obj->trans.z);
            rot = obj->rot.y;
            if (rot > 180.0f) {
                rot -= 360.0f;
            }
            if (fabs(rot - angle) <= fov / 2.0f) {
                list[count++] = other;
                dist = HuSqrtf((obj->trans.x - other->trans.x) * (obj->trans.x - other->trans.x) +
                               (obj->trans.y - other->trans.y) * (obj->trans.y - other->trans.y) +
                               (obj->trans.z - other->trans.z) * (obj->trans.z - other->trans.z));
                if (dist < *nearestDist) {
                    *nearestDist = dist;
                    *nearest = other;
                }
            }
        }
    }
    return count;
}

f32 func_8010A0F0_aces_high(omObjData *obj) {
    AhPlaneState *plane = obj->data;
    f32 best = 1e7f;
    f32 dist;
    omObjData **list;
    omObjData *other;
    s32 i;
    s32 j;

    for (i = 0; i < 4; i++) {
        if (i != plane->camera) {
            list = D_8010DE70_aces_high[i];
            for (j = 0; j < 5; j++) {
                other = list[j];
                if (other != NULL && ((AhPlaneState *)other->data)->state == 1) {
                    dist = HuSqrtf((other->trans.x - obj->trans.x) * (other->trans.x - obj->trans.x) +
                                   (other->trans.y - obj->trans.y) * (other->trans.y - obj->trans.y) +
                                   (other->trans.z - obj->trans.z) * (other->trans.z - obj->trans.z));
                    if (dist < best) {
                        best = dist;
                    }
                }
            }
        }
    }
    return best;
}

void func_8010A214_aces_high(omObjData *obj) {
    AcesHighAIWork *work = obj->data;
    s32 i;
    f32 angle;
    f32 dist;

    for (i = 0; i < 4; i++) {
        if (((AcesHighAIWork *)D_8010DE68_aces_high[i]->data)->target == obj && work->state != 4 && (u8)(rand8() % 10) < 5) {
            work->target = NULL;
            angle = atan2df(obj->trans.x, obj->trans.z) - 180.0f;
            if (angle < 0.0f) {
                angle += 360.0f;
            }
            angle *= 10.0f;
            angle += rand8() * rand8() % 900 - 450.0f;
            angle /= 10.0f;
            dist = rand8() * rand8() % 2750 + 200.0f;
            work->unk9C.x = sindf(angle) * dist;
            work->unk9C.z = cosdf(angle) * dist;
            work->unk9C.y = rand8() * rand8() % 1000 + -500.0f;
            work->state = 4;
            work->unkB0 = (u8)(rand8() % 121) + 60;
        }
    }
}

void func_8010A51C_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AcesHighAIWork *work = plane->data;
    f32 x;
    f32 y;
    f32 z;
    f32 zoom;

    if (work->unk00 != 4 && work->unk00 != 5) {
        zoom = plane->rot.y - 180.0f;
        CRotM[work->player].y = zoom;
        zoom = plane->trans.y * 0.06f;
        CRotM[work->player].x = zoom;
        x = plane->trans.x + sindf(plane->rot.y) * 300.0f;
        z = plane->trans.z + cosdf(plane->rot.y) * 300.0f;
        y = plane->trans.y + 100.0f;
        CenterM[work->player].x = x;
        CenterM[work->player].y = y;
        CenterM[work->player].z = z;
        if (work->speed > 27.777777f) {
            zoom = (work->speed - 27.777777f) / 13.888887f * 150.0f + 1000.0f;
        } else if (work->speed < 27.777777f) {
            zoom = 1000.0f - (27.777777f - work->speed) / 11.111111f * 150.0f;
        } else {
            zoom = 1000.0f;
        }
        CZoomM[work->player] = zoom;
    } else {
        zoom = plane->trans.y * 0.06f;
        if (zoom < -90.0f) {
            zoom = -90.0f;
        }
        CRotM[work->player].x = zoom;
        x = plane->trans.x + sindf(plane->rot.y) * 300.0f;
        z = plane->trans.z + cosdf(plane->rot.y) * 300.0f;
        y = plane->trans.y + 100.0f;
        CenterM[work->player].x = x;
        CenterM[work->player].y = y;
        CenterM[work->player].z = z;
        CZoomM[work->player] = HuSqrtf((obj->trans.x - plane->trans.x) * (obj->trans.x - plane->trans.x) +
                                       (obj->trans.y - plane->trans.y) * (obj->trans.y - plane->trans.y) +
                                       (obj->trans.z - plane->trans.z) * (obj->trans.z - plane->trans.z));
    }
}

void func_8010A884_aces_high(omObjData *obj) {
    AhCamFollow *work = obj->data;
    f32 rx = CRotM[work->cam].x;
    f32 ry = CRotM[work->cam].y;

    work->target->trans.x = CenterM[work->cam].x + sindf(ry) * cosdf(rx) * CZoomM[work->cam];
    work->target->trans.y = CenterM[work->cam].y + -sindf(rx) * CZoomM[work->cam];
    work->target->trans.z = CenterM[work->cam].z + cosdf(ry) * cosdf(rx) * CZoomM[work->cam];
}

void func_8010A9D4_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AhCamWork *work = plane->data;

    f32 pitch = (plane->trans.y - -250.0f) * 0.08f;

    CRotM[work->cam].x = pitch;
    CRotM[work->cam].z = 0.0f;
    CRotM[work->cam].y = work->rotY;
    CenterM[work->cam].x = plane->trans.x;
    CenterM[work->cam].y = 0.0f;
    CenterM[work->cam].z = plane->trans.z;
    CZoomM[work->cam] = 650.0f;
}

void func_8010AADC_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AcesHighAIWork *work = plane->data;

    obj->work[2]++;
    CRotM[work->player].x += (plane->trans.y * 0.06f - obj->scale.x) / 30.0f;
    CenterM[work->player].x = sindf(plane->rot.y) * 300.0f / 30.0f * obj->work[2] + plane->trans.x;
    CenterM[work->player].z = cosdf(plane->rot.y) * 300.0f / 30.0f * obj->work[2] + plane->trans.z;
    CenterM[work->player].y += (plane->trans.y + 100.0f) / 30.0f;
    CZoomM[work->player] += 11.666667f;
}

void func_8010ACE0_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AhCamWork *work = plane->data;

    CenterM[work->cam].y = 0.0f;
    CZoomM[work->cam] = 2700.0f;
    CRotM[work->cam].x = 90.0f;
}

void func_8010AE30_aces_high(omObjData *obj);

void func_8010AD4C_aces_high(omObjData *obj) {
    AhCamFollow *work = obj->data;
    omObjData *target = work->target;

    target->scale.x = -180.0f;
    target->trans.x = (-10.0f - CRotM[work->cam].x) / 60.0f;
    target->trans.y = CRotM[work->cam].x;
    target->scale.y = -4.5f;
    target->scale.z = (750.0f - CZoomM[work->cam]) / 60.0f;
    target->trans.z = CZoomM[work->cam];
    target->work[2] = 0;
    target->func = func_8010AE30_aces_high;
}

void func_8010AE30_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AcesHighAIWork *work = plane->data;
    f32 rotX;
    f32 rotY;
    f32 x;
    f32 y;
    f32 z;
    f32 zoom;

    rotY = plane->rot.y + obj->scale.x;
    obj->scale.x += 3.0f;
    rotX = obj->trans.y + obj->work[2] * obj->trans.x;
    x = plane->trans.x + sindf(plane->rot.y) * (300.0f + obj->work[2] * obj->scale.y);
    z = plane->trans.z + cosdf(plane->rot.y) * (300.0f + obj->work[2] * obj->scale.y);
    y = plane->trans.y + 100.0f;
    zoom = obj->trans.z + obj->work[2] * obj->scale.z;
    if (obj->work[2]++ >= 60) {
        rotY = plane->rot.y;
        rotX = -10.0f;
        x = plane->trans.x + sindf(rotY) * 30.0f;
        z = plane->trans.z + cosdf(plane->rot.y) * 30.0f;
        y = plane->trans.y + 100.0f;
        zoom = 750.0f;
        obj->func = func_8010B0E8_aces_high;
    }

    CRotM[work->player].y = rotY;
    CRotM[work->player].x = rotX;
    CenterM[work->player].x = x;
    CenterM[work->player].y = y;
    CenterM[work->player].z = z;
    CZoomM[work->player] = zoom;
}

void func_8010B0E8_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AhCamWork *work = plane->data;
    f32 ry = plane->rot.y;
    f32 x;
    f32 y;
    f32 z;
    f32 zoom;

    CRotM[work->cam].y = ry;
    CRotM[work->cam].x = -10.0f;
    x = plane->trans.x + sindf(plane->rot.y) * 30.0f;
    z = plane->trans.z + cosdf(plane->rot.y) * 30.0f;
    y = plane->trans.y + 100.0f;
    CenterM[work->cam].x = x;
    CenterM[work->cam].y = y;
    CenterM[work->cam].z = z;
    zoom = 750.0f;
    CZoomM[work->cam] = zoom;
}

void func_8010B224_aces_high(omObjData *obj) {
    Hu3DCamSetPositionOrientation((s16)obj->work[0], &D_8010DEA8_aces_high, &D_8010DEB4_aces_high, &D_8010DEC0_aces_high);
    Hu3DCamUpdateMtx((s16)obj->work[0]);
}

void func_8010B26C_aces_high(omObjData *obj) {
    AcesHighPlaneData *data = obj->data;
    f32 rx = CRotM[data->camera].x;
    f32 ry = CRotM[data->camera].y;
    omObjData *cam;

    D_8010DEA8_aces_high.x = CenterM[data->camera].x + sindf(ry) * cosdf(rx) * CZoomM[data->camera];
    D_8010DEA8_aces_high.y = CenterM[data->camera].y + -sindf(rx) * CZoomM[data->camera];
    D_8010DEA8_aces_high.z = CenterM[data->camera].z + cosdf(ry) * cosdf(rx) * CZoomM[data->camera];
    D_8010DEB4_aces_high.x = CenterM[data->camera].x;
    D_8010DEB4_aces_high.y = CenterM[data->camera].y;
    D_8010DEB4_aces_high.z = CenterM[data->camera].z;
    D_8010DEC0_aces_high.x = sindf(ry) * sindf(rx);
    D_8010DEC0_aces_high.y = cosdf(rx);
    D_8010DEC0_aces_high.z = cosdf(ry) * sindf(rx);
    omDelObj(D_8010DE84_aces_high);
    cam = omAddObj(0x7FDA, 0, 0, -1, func_8010B224_aces_high);
    D_8010DE84_aces_high = cam;
    cam->work[0] = data->camera;
    omSetStatBit(cam, 0xA0);
}

void func_8010B4BC_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[1];
    AcesHighPlaneData *data = plane->data;
    f32 rx;
    f32 ry;

    D_8010DEB4_aces_high.x = sindf(plane->rot.y) * 30.0f + plane->trans.x;
    D_8010DEB4_aces_high.z = cosdf(plane->rot.y) * 30.0f + plane->trans.z;
    D_8010DEB4_aces_high.y = plane->trans.y + 100.0f;
    CRotM[data->camera].y = atan2df(plane->trans.x - D_8010DEA8_aces_high.x, plane->trans.z - D_8010DEA8_aces_high.z);
    rx = CRotM[data->camera].x;
    ry = CRotM[data->camera].y;
    D_8010DEC0_aces_high.x = sindf(ry) * sindf(rx);
    D_8010DEC0_aces_high.y = cosdf(rx);
    D_8010DEC0_aces_high.z = cosdf(ry) * sindf(rx);
}

void func_8010B618_aces_high(void) {
    s32 i;

    D_8010DE6C_aces_high = omAddObj(28, 4, 0, -1, func_8010B760_aces_high);
    for (i = 0; i < 4; i++) {
        D_8010DE6C_aces_high->model[i] = func_8000B108_main(D_8010DC90_aces_high[GwPlayer[i].chr], 0xADD);
    }
    for (i = 0; i < 20; i++) {
        D_8010DED0_aces_high[i] = 0;
        D_8010DEF8_aces_high[i] = func_8000B108_main(0x380020, 0xADD);
    }
    for (i = 0; i < 4; i++) {
        func_80047C0C_main(i + 1, 5);
        D_8010DE70_aces_high[i] = func_80047DBC_main(i + 1);
    }
}

void func_8010B760_aces_high(omObjData *obj) {
    omObjData **shots;
    omObjData **others;
    omObjData *shot;
    omObjData *other;
    AcesHighShot *work;
    AcesHighShot *otherWork;
    s32 i;
    s32 j;
    s32 k;
    s32 l;
    f32 dist;

    if ((func_800E6E8C_minigame() & 0xFF) == 2) {
        for (i = 0; i < 4; i++) {
            shots = D_8010DE70_aces_high[i];
            for (j = 0; j < 5; j++) {
                if (shots[j] == NULL) {
                    continue;
                }
                shot = shots[j];
                work = shot->data;
                if (work->unk02 == 1) {
                    continue;
                }
                for (k = 0; k < 4; k++) {
                    if (k != i) {
                        other = D_8010DE68_aces_high[k];
                        if (((AcesHighAIWork *)other->data)->unk00 == 0) {
                            dist = HuSqrtf((other->trans.x - shot->trans.x) * (other->trans.x - shot->trans.x) +
                                           (other->trans.y - shot->trans.y) * (other->trans.y - shot->trans.y) +
                                           (other->trans.z - shot->trans.z) * (other->trans.z - shot->trans.z));
                            if (!(HuSqrtf((work->radius + 90.0f) * (work->radius + 90.0f)) < dist)) {
                                func_80047E90_main(other, 1);
                                func_80047E90_main(shot, 1);
                            }
                        }
                    }
                }
                for (k = 0; k < 4; k++) {
                    if (k != i) {
                        others = D_8010DE70_aces_high[k];
                        for (l = 0; l < 5; l++) {
                            other = others[l];
                            if (other == NULL) {
                                continue;
                            }
                            if (other != shot) {
                                otherWork = other->data;
                                if (otherWork->unk02 != 1) {
                                    dist = HuSqrtf((shot->trans.x - other->trans.x) * (shot->trans.x - other->trans.x) +
                                                   (shot->trans.y - other->trans.y) * (shot->trans.y - other->trans.y) +
                                                   (shot->trans.z - other->trans.z) * (shot->trans.z - other->trans.z));
                                    if (!(HuSqrtf((work->radius + otherWork->radius) * (work->radius + otherWork->radius)) < dist)) {
                                        func_80047E90_main(shot, 1);
                                        func_80047E90_main(other, 1);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}

void func_8010B9F4_aces_high(omObjData *obj) {
    AcesHighAIWork *work;
    AcesHighShot *shot;
    omObjData *shotObj;
    Vec dir;
    f32 rot;
    f32 len;
    u16 player;
    s32 i;

    if ((func_800E6E8C_minigame() & 0xFF) == 2) {
        work = obj->data;
        work->unk20 = 10;
        work->unk24--;
        player = work->player;
        shotObj = omAddObj(28, 1, 0, player + 1, func_8010BD84_aces_high);
        shot = shotObj->data = HuMemAllocTag(sizeof(AcesHighShot), 0x7918);
        shotObj->model[0] = Hu3DModelLink(D_8010DE6C_aces_high->model[player]);
        func_8001C258_main(shotObj->model[0], 4, 0);
        shot->unk00 = 0;
        shot->speed = work->speed + 27.777777f;
        dir = work->dir;
        rot = obj->rot.y - work->unk80;
        shot->dir.y = -sindf(work->pitch) * 0.5f;
        shot->dir.x = sindf(rot) * (1.0 - fabs(shot->dir.y));
        shot->dir.z = cosdf(rot) * (1.0 - fabs(shot->dir.y));
        shot->dir.x += dir.x;
        shot->dir.y += dir.y;
        shot->dir.z += dir.z;
        len = HuSqrtf(shot->dir.x * shot->dir.x + shot->dir.y * shot->dir.y + shot->dir.z * shot->dir.z);
        shot->dir.x /= len;
        shot->dir.y /= len;
        shot->dir.z /= len;
        shot->owner = obj;
        shot->unk02 = 0;
        shot->range = 2400.0f;
        shot->radius = 30.0f;
        shot->unk26 = 0;
        for (i = 0; i < 20; i++) {
            if (D_8010DED0_aces_high[i] == 0) {
                break;
            }
        }
        if (i == 20) {
            shot->slot = -1;
        } else {
            shot->slot = i;
            shot->model = D_8010DEF8_aces_high[i];
            D_8010DED0_aces_high[i] = 1;
        }
        omSetTra(shotObj, obj->trans.x, obj->trans.y, obj->trans.z);
    }
}

void func_8010BCC4_aces_high(void) {
    omObjData **list;
    AcesHighWork74 *new_var;
    s32 i;
    s32 j;
    for (i = 0; i < 4; i++) {
        list = D_8010DE70_aces_high[i];
        for (j = 0; j < 5; j++) {
            if (list[j] != NULL) {
                func_80047E90_main(list[j], 1);
            }
        }

        new_var = (AcesHighWork74 *)D_8010DE68_aces_high[i]->data;
        for (j = 0; j < 4; j++) {
            new_var->unk74->unk54 = 0;
        }
    }
}

void func_8010BD84_aces_high(omObjData *obj) {
    AcesHighShot *shot = obj->data;
    AcesHighPlaneData *owner;
    u32 flags = obj->unk10;

    obj->unk10 = 0;
    if (flags & 1) {
        shot->unk02 = 1;
        func_8001C258_main(shot->model, 4, 0);
        func_8001C814_main(shot->model, 3, 0);
        func_8001C6A8_main(shot->model, 0.0f);
        Hu3DModelPosSet(shot->model, obj->trans.x, obj->trans.y, obj->trans.z);
        func_8001ACDC_main(obj->model[0]);
        shot->timer = 30;
        shot->radius = 50.0f;
    }
    switch (shot->unk02) {
        case 0:
            obj->trans.x += shot->dir.x * shot->speed;
            obj->trans.y += shot->dir.y * shot->speed;
            obj->trans.z += shot->dir.z * shot->speed;
            shot->range -= shot->speed;
            if (shot->range < 0.0f) {
                owner = shot->owner->data;
                func_8004AC5C_main(0x3AE, owner->camera);
                func_80047E90_main(obj, 1);
            }
            break;
        case 1:
            if (shot->timer == 0) {
                func_8001C258_main(shot->model, 4, 4);
                D_8010DED0_aces_high[shot->slot] = 0;
                owner = shot->owner->data;
                owner->shotsLeft++;
                omDelObj(obj);
            } else {
                shot->timer--;
            }
            break;
    }
}

typedef struct AcesHighStatus {
    /* 0x00 */ char unk00[0x50];
    /* 0x50 */ s32 unk50;
} AcesHighStatus;

typedef struct AcesHighFireData {
    /* 0x00 */ u16 state;
    /* 0x02 */ u16 player;
    /* 0x04 */ char unk04[0xC];
    /* 0x10 */ Vec unk10;
    /* 0x1C */ char unk1C[0x1C];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ char unk3C[0x18];
    /* 0x54 */ s16 unk54;
    /* 0x56 */ s16 unk56;
    /* 0x58 */ s16 unk58;
    /* 0x5A */ char unk5A[0x12];
    /* 0x6C */ omObjData *missile;
    /* 0x70 */ u16 unk70;
    /* 0x74 */ char unk74[4];
    /* 0x78 */ AcesHighStatus *unk78;
} AcesHighFireData;

typedef struct AcesHighMissileData {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ Vec unk10;
    /* 0x1C */ omObjData *owner;
    /* 0x20 */ s16 slot;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ u16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ omObjData *target;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ u16 unk34;
    /* 0x36 */ u16 unk36;
} AcesHighMissileData;

void func_8010C288_aces_high(omObjData *);

void func_8010BF3C_aces_high(omObjData *obj) {
    AcesHighFireData *work = obj->data;
    AcesHighFireData *other;
    AcesHighMissileData *data;
    omObjData *missile;
    omObjData *target;
    f32 best;
    f32 dist;

    s32 i;

    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[2], 4, 4);
    work->unk58 = 0;
    if ((func_800E6E8C_minigame() & 0xFF) == 2) {
        work->unk56 = 0;
        work->unk54 = 0;
        missile = omAddObj(0x1C, 1, 0, work->player + 1, func_8010C288_aces_high);
        work->missile = missile;
        missile->data = HuMemAllocTag(sizeof(AcesHighMissileData), 0x7918);
        missile->model[0] = obj->model[1];
        missile->trans.x = obj->trans.x;
        missile->trans.y = obj->trans.y;
        missile->trans.z = obj->trans.z;
        missile->rot.x = obj->rot.x;
        missile->rot.y = obj->rot.y;
        missile->rot.z = obj->rot.z;
        data = missile->data;
        data->unk00 = 1;
        data->unk04 = 52.777775f;
        data->unk10 = work->unk10;
        data->owner = obj;
        data->unk02 = 0;
        data->unk08 = 7900.0f;
        data->unk0C = 35.0f;
        data->unk26 = 0;
        data->unk2C = work->unk38;
        data->unk30 = obj->rot.y;
        if (data->unk2C < 0.0f) {
            data->unk2C += 360.0f;
        }
        data->unk34 = 20;
        data->unk36 = 0;
        for (i = 0; i < 20; i++) {
            if (D_8010DED0_aces_high[i] == 0) {
                break;
            }
        }
        if (i == 20) {
            data->slot = -1;
        } else {
            data->slot = i;
            data->unk22 = D_8010DEF8_aces_high[i];
            D_8010DED0_aces_high[i] = 1;
        }
        best = 1000000.0f;
        data->target = NULL;
        for (i = 0; i < 4; i++) {
            if (i == work->player) {
                continue;
            }
            target = D_8010DE68_aces_high[i];
            other = target->data;
            if (other->state == 4 || other->state == 5) {
                continue;
            }
            if (other->state == 6) {
                continue;
            }
            dist = HuSqrtf((obj->trans.x - target->trans.x) * (obj->trans.x - target->trans.x) + (obj->trans.y - target->trans.y) * (obj->trans.y - target->trans.y) + (obj->trans.z - target->trans.z) * (obj->trans.z - target->trans.z));
            if (dist < best) {
                best = dist;
                data->target = target;
            }
        }
        if (data->target != NULL) {
            other = data->target->data;
            other->unk70++;
            func_80047E90_main(data->target, 4);
            other->unk78->unk50 = 1;
        }
        omVibrate(work->player, 10, 0, 10);
    }
}

void func_8010C288_aces_high(omObjData *obj) {
    AcesHighMissileData *work = obj->data;
    AcesHighFireData *other;
    s32 flags = obj->unk10;
    f32 angle;
    f32 turnX;
    f32 turnY;
    f32 stepX;
    f32 stepY;
    f32 len;
    f32 diff;

    obj->unk10 = 0;
    if (flags & 1) {
        work->unk02 = 1;
        func_8001C258_main(work->unk22, 4, 0);
        func_8001C814_main(work->unk22, 3, 0);
        func_8001C6A8_main(work->unk22, 0.0f);
        Hu3DModelPosSet(work->unk22, obj->trans.x, obj->trans.y, obj->trans.z);
        func_8001C258_main(obj->model[0], 4, 4);
        work->unk24 = 30;
        work->unk0C = 50.0f;
        other = work->owner->data;
        other->missile = NULL;
        if (work->target != NULL) {
            other = work->target->data;
            other->unk70--;
            if ((s16)other->unk70 < 0) {
                other->unk70 = 0;
            }
        }
    }
    switch (work->unk02) {
        case 0:
            if (work->target != NULL) {
                other = work->target->data;
                if (other->state == 4 || other->state == 5) {
                    work->target = NULL;
                } else if (other->state == 6) {
                    work->target = NULL;
                } else {
                    angle = atan2df(work->target->trans.x - obj->trans.x, work->target->trans.z - obj->trans.z);
                    if (angle < 0.0f) {
                        angle += 360.0f;
                    }
                    if (work->target->trans.y == obj->trans.y) {
                        turnX = 0.0f;
                    } else {
                        turnX = atan2df(work->target->trans.y - obj->trans.y, work->target->trans.z - obj->trans.z);
                    }
                    if (turnX > 90.0f) {
                        turnX = 180.0f - turnX;
                    }
                    if (turnX < -90.0f) {
                        turnX = -180.0f - turnX;
                    }
                    turnY = angle - work->unk30;
                    len = HuSqrtf(turnX * turnX + turnY * turnY);
                    if (len != 0.0f) {
                        len = 1.0f / len;
                        turnX = (f32)fabs(turnX * len * 3.5f);
                        turnY = (f32)fabs(turnY * len * 3.5f);
                    } else {
                        turnY = turnX = 3.5f;
                    }
                    diff = angle - work->unk30;
                    if (diff < 0.0f) {
                        diff += 360.0f;
                    }
                    if (diff < 180.0f) {
                        if (turnY < diff) {
                            work->unk30 += turnY;
                        } else {
                            work->unk30 = angle;
                        }
                    } else {
                        if (turnY < 360.0f - diff) {
                            work->unk30 -= turnY;
                        } else {
                            work->unk30 = angle;
                        }
                    }
                    if (work->unk30 < 0.0f) {
                        work->unk30 += 360.0f;
                    }
                    if (work->unk30 >= 360.0f) {
                        work->unk30 -= 360.0f;
                    }
                    if (work->target->trans.y == obj->trans.y) {
                        angle = 0.0f;
                    } else {
                        angle = atan2df(work->target->trans.y - obj->trans.y, work->target->trans.z - obj->trans.z);
                    }
                    if (angle > 90.0f) {
                        angle = 180.0f - angle;
                    }
                    if (angle < -90.0f) {
                        angle = -180.0f - angle;
                    }
                    if (angle < 0.0f) {
                        angle += 360.0f;
                    }
                    if (angle >= 360.0f) {
                        angle -= 360.0f;
                    }
                    diff = angle - work->unk2C;
                    if (diff < 0.0f) {
                        diff += 360.0f;
                    }
                    if (diff < 180.0f) {
                        if (turnX < diff) {
                            work->unk2C += turnX;
                        } else {
                            work->unk2C = angle;
                        }
                    } else {
                        if (turnX < 360.0f - diff) {
                            work->unk2C -= turnX;
                        } else {
                            work->unk2C = angle;
                        }
                    }
                    if (work->unk2C < 0.0f) {
                        work->unk2C += 360.0f;
                    }
                    if (work->unk2C >= 360.0f) {
                        work->unk2C -= 360.0f;
                    }
                    if (work->unk34 == 0) {
                        if (work->unk36 == 0) {
                            work->unk10.y = sindf(work->unk2C);
                            work->unk10.x = sindf(work->unk30) * (1.0 - fabs(work->unk10.y));
                            work->unk10.z = cosdf(work->unk30) * (1.0 - fabs(work->unk10.y));
                            work->unk36 = 2;
                        } else {
                            work->unk36--;
                        }
                    } else {
                        work->unk34--;
                    }
                }
            }
            obj->trans.x += work->unk10.x * work->unk04;
            obj->trans.y += work->unk10.y * work->unk04;
            obj->trans.z += work->unk10.z * work->unk04;
            func_80088910_main(HmfModelData[obj->model[0]].mtx, -work->unk2C, 0.0f, 0.0f);
            obj->rot.y = work->unk30;
            work->unk08 -= work->unk04;
            if (work->unk08 < 0.0f) {
                func_80047E90_main(obj, 1);
            }
            break;
        case 1:
            if (work->unk24 == 0) {
                func_8001C258_main(work->unk22, 4, 4);
                D_8010DED0_aces_high[work->slot] = 0;
                func_80047E90_main(work->owner, 2);
                omDelObj(obj);
            } else {
                work->unk24--;
            }
            break;
    }
}

void func_8010C9DC_aces_high(void) {
    omObjData *obj = omAddObj(30, 0, 0, -1, func_8010CA6C_aces_high);

    D_8010DE80_aces_high = obj;
    obj->work[0] = 1;
    D_8010DF20_aces_high = InitEspriteSlot(func_8000B838_main(0x38001C), 0, 0);
    func_8000BBD4_main(D_8010DF20_aces_high, 160, 120);
    func_8000BCC8_main(D_8010DF20_aces_high, 0x8064);
}

void func_8010CA6C_aces_high(omObjData *obj) {
    u16 order[4] = { 0, 1, 2, 3 };
    omObjData *plane;
    AcesHighAIWork *work;
    f32 scale;
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    u16 temp;

    if (obj->work[0] == 0) {
        for (i = 0; i < 4; i++) {
            work = D_8010DE68_aces_high[i]->data;
            func_8000BB94_main(work->unk1C);
            func_8000BB94_main(work->unk1E);
        }
        func_8000BB94_main(D_8010DF20_aces_high);
        obj->func = NULL;
        return;
    }
    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 4; j++) {
            if (D_8010DE68_aces_high[order[i]]->trans.y < D_8010DE68_aces_high[order[j]]->trans.y) {
                temp = order[i];
                order[i] = order[j];
                order[j] = temp;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        plane = D_8010DE68_aces_high[order[i]];
        work = plane->data;
        x = plane->trans.x * 0.005063291f + 160.0f;
        y = plane->trans.z * 0.005063291f + 120.0f;
        func_8000BBD4_main(work->unk1C, x, y);
        scale = 1.0f + plane->trans.y / 500.0f * 0.25f;
        func_8000BE5C_main(work->unk1C, scale, scale);
        func_8000BCC8_main(work->unk1C, (u16)(i + 0x8005));
        func_8000BF00_main(work->unk1C, plane->rot.y);
        func_8000BBFC_main(work->unk1C, 0xC0);
        if (work->unk6C != NULL) {
            x = work->unk6C->trans.x * 0.005063291f + 160.0f;
            y = work->unk6C->trans.z * 0.005063291f + 120.0f;
            func_8000BBD4_main(work->unk1E, x, y);
            scale = 1.0f + work->unk6C->trans.y / 500.0f * 0.25f;
            scale *= 0.5f;
            func_8000BE5C_main(work->unk1E, scale, scale);
            func_8000BF00_main(work->unk1E, work->unk6C->rot.y);
            func_8000BB54_main(work->unk1E);
        } else {
            func_8000BB94_main(work->unk1E);
        }
    }
}

void func_8010CD88_aces_high(omObjData *arg0) {
    switch (D_8010DE88_aces_high) { /* irregular */
        case 0:
            WipeCreateIn(0xFF, 0x10);
            D_8010DE88_aces_high = 1;
            return;
        case 1:
            if (WipeStatGet() == 0) {
                D_8010DE88_aces_high = 2;
                D_8010DE96_aces_high = HuAudFXPlay(0x3AC);
                HuAudFXPlay(0x3B3);
                return;
            }
            return;
        case 2:
            if ((func_800E6E8C_minigame() & 0xFF) == 1) {
                omDelObj(arg0);
                D_8010DE5C_aces_high = 0;
            }
            break;
    }
}

void func_8010CE5C_aces_high(omObjData *obj) {
    switch ((u16)D_8010DE8A_aces_high) {
        case 0:
            if (D_8010DCB0_aces_high == 0) {
                D_8010DCB0_aces_high = 1;
                D_8010DE80_aces_high->work[0] = 0;
                func_8010BCC4_aces_high();
                func_801085B0_aces_high();
                HuAudFXStop(D_8010DE96_aces_high);
            }
            func_8010CFF8_aces_high();
            if (D_8010DE90_aces_high != 0) {
                if (D_8010DCB2_aces_high != 0) {
                    D_8010DCB2_aces_high--;
                } else if (D_8010DE8E_aces_high != -1) {
                    D_8010DE8A_aces_high = 2;
                    func_8010AD4C_aces_high(D_8010DE68_aces_high[D_8010DE8E_aces_high]);
                    HuAudFXPlay(0x3B4);
                } else {
                    func_800E6F0C_minigame(4);
                    D_8010DB40_aces_high[6] = 4;
                    D_8010DE8A_aces_high = 1;
                }
            }
            break;
        case 1:
            break;
        case 2:
            if (func_8010D1D8_aces_high(D_8010DE8E_aces_high) == 1) {
                func_800E6F0C_minigame(4);
                D_8010DE8A_aces_high = 3;
                D_8010DB58_aces_high = D_8010DE8E_aces_high;
                GwPlayer[D_8010DE8E_aces_high].bonusCoin = 10;
                func_8004ACE0_main(0x28F, D_8010DE8E_aces_high);
            }
            break;
    }
}

void func_8010CFF8_aces_high(void) {
    u16 alive[4];
    s32 i;
    s32 total = 0;
    u16 count = 0;
    s16 best = 0;
    AcesHighAIWork *work;
    omObjData *plane;
    s16 score;

    if (D_8010DE90_aces_high != 1) {
        D_8010DE90_aces_high = 0;
        for (i = 0; i < 4; i++) {
            plane = D_8010DE68_aces_high[i];
            work = plane->data;
            total++;
            if (work->unk00 != 4 && work->unk00 != 5 && work->unk00 != 6) {
                alive[count++] = i;
            }
        }
        if (total == 4) {
            D_8010DE90_aces_high = 1;
            D_8010DE8E_aces_high = -1;
            for (i = 0; i < count; i++) {
                plane = D_8010DE68_aces_high[alive[i]];
                work = plane->data;
                score = work->unk26;
                if (score > best) {
                    best = score;
                }
            }
            for (i = 0; i < count; i++) {
                plane = D_8010DE68_aces_high[alive[i]];
                work = plane->data;
                if (work->unk26 == best) {
                    if (D_8010DE8E_aces_high != -1) {
                        D_8010DE8E_aces_high = -1;
                        return;
                    }
                    D_8010DE8E_aces_high = alive[i];
                }
            }
            if (count != 0 && D_8010DE8E_aces_high != -1) {
                plane = D_8010DE68_aces_high[D_8010DE8E_aces_high];
                work = plane->data;
                work->state = 5;
                work->unk9C.x = 0.0f;
                work->unk9C.y = 0.0f;
                work->unk9C.z = 0.0f;
            }
        }
    }
}

u16 func_8010D1D8_aces_high(u16 index) {
    AcesRect *rect;
    AcesRect *view;

    f32 angle;
    f32 dx;
    f32 dy;
    s16 x;
    s16 y;
    s16 centerX;
    s16 centerY;

    angle = atan2df(D_8010DCBC_aces_high[index].x - D_8010DCB4_aces_high.x, D_8010DCBC_aces_high[index].y - D_8010DCB4_aces_high.y);
    dx = sindf(angle) * 2.5f;
    dy = cosdf(angle) * 2.5f;
    D_8010DCB4_aces_high.x += dx;
    D_8010DCB4_aces_high.y += dy;
    if (dx < 0.0f) {
        if (D_8010DCB4_aces_high.x < D_8010DCBC_aces_high[index].x) {
            D_8010DCB4_aces_high.x = D_8010DCBC_aces_high[index].x;
        }
    } else {
        if (D_8010DCB4_aces_high.x > D_8010DCBC_aces_high[index].x) {
            D_8010DCB4_aces_high.x = D_8010DCBC_aces_high[index].x;
        }
    }
    if (dy < 0.0f) {
        if (D_8010DCB4_aces_high.y < D_8010DCBC_aces_high[index].y) {
            D_8010DCB4_aces_high.y = D_8010DCBC_aces_high[index].y;
        }
    } else {
        if (D_8010DCB4_aces_high.y > D_8010DCBC_aces_high[index].y) {
            D_8010DCB4_aces_high.y = D_8010DCBC_aces_high[index].y;
        }
    }
    rect = D_8010DB70_aces_high;
    rect->x1 = D_8010DCB4_aces_high.x - 1.0f;
    rect->y1 = D_8010DCB4_aces_high.y - 1.0f;
    ScissorSet(0, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x0 = D_8010DCB4_aces_high.x + 1.0f;
    rect->y1 = D_8010DCB4_aces_high.y - 1.0f;
    ScissorSet(1, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x1 = D_8010DCB4_aces_high.x - 1.0f;
    rect->y0 = D_8010DCB4_aces_high.y + 1.0f;
    ScissorSet(2, rect->x0, rect->y0, rect->x1, rect->y1);
    rect++;
    rect->x0 = D_8010DCB4_aces_high.x + 1.0f;
    rect->y0 = D_8010DCB4_aces_high.y + 1.0f;
    ScissorSet(3, rect->x0, rect->y0, rect->x1, rect->y1);
    view = &D_8010DBB0_aces_high[index];
    x = view->x0 + fabs(D_8010DCB4_aces_high.x - 160.0f) * 320.0 / 158.0;
    y = view->y0 + fabs(D_8010DCB4_aces_high.y - 120.0f) * 240.0 / 118.0;
    centerX = (D_8010DCB4_aces_high.x - 160.0f) * 320.0f / 158.0f + view->x1;
    centerY = (D_8010DCB4_aces_high.y - 120.0f) * 240.0f / 158.0f + view->y1;
    ViewportSet(index, x, y, 511.0f, centerX, centerY, 511.0f);
    func_8000BBD4_main(D_8010DE92_aces_high, 160, D_8010DCB4_aces_high.y);
    func_8000BBD4_main(D_8010DE94_aces_high, D_8010DCB4_aces_high.x, 120);
    if (D_8010DCB4_aces_high.x == D_8010DCBC_aces_high[index].x && D_8010DCB4_aces_high.y == D_8010DCBC_aces_high[index].y) {
        return TRUE;
    }
    // No visible effect: both outcomes return FALSE. Keeps the viewport pointer in use, needed to match.
    if (view->x0 == view->x1 && view->y0 == view->y1) {
        return FALSE;
    }
    return FALSE;
}

void func_8010D6D4_aces_high(omObjData *obj) {
    omObjData *plane = (omObjData *)obj->work[3];
    AcesHighAIWork *work = plane->data;
    Vec pos;
    f32 screen[2];
    f32 scale;
    f32 minX;
    f32 minY;
    f32 maxX;
    f32 maxY;

    if (obj->work[2] == 0) {
        func_8000BB94_main(work->unk2E);
        if (work->unk2C != -1) {
            HuAudFXStop(work->unk2C);
            work->unk2C = -1;
        }
        return;
    }
    if (obj->work[0] != 0 && work->unk70 != 0) {
        obj->work[0]--;
        if (obj->work[1] != 0) {
            scale = 1.2f;
            obj->scale.y = 0.0f;
            obj->work[1]--;
        } else {
            scale = 1.0f - sindf(obj->scale.y) * 0.25f;
            obj->scale.y += 30.0f;
            if (obj->scale.y >= 360.0f) {
                obj->scale.y -= 360.0f;
            }
        }
        pos.x = plane->trans.x;
        pos.y = plane->trans.y + 160.0f + plane->trans.y / 25.0f;
        pos.z = plane->trans.z;
        func_80012B14_main(work->player, &pos, screen);
        minY = 15.400001f;
        maxX = 144.6f;
        maxY = 104.6f;
        minX = 15.400001f;
        if (work->player & 1) {
            minX = 175.4f;
            maxX = 304.6f;
        }
        if (work->player >= 2) {
            minY += 120.0f;
            maxY += 120.0f;
        }
        if (screen[0] < minX) {
            screen[0] = minX;
        }
        if (screen[0] > maxX) {
            screen[0] = maxX;
        }
        if (screen[1] < minY) {
            screen[1] = minY;
        }
        if (screen[1] > maxY) {
            screen[1] = maxY;
        }
        func_8000BBD4_main(work->unk2E, screen[0], screen[1]);
        func_8000BE5C_main(work->unk2E, scale, scale);
        func_8000BB54_main(work->unk2E);
        if (work->unk2C == -1) {
            work->unk2C = func_8004AC98_main(0x3B1, work->player);
        }
    } else {
        obj->work[2] = 0;
    }
}

void func_8010D994_aces_high(omObjData *obj) {
    AcesHighAIWork *work = ((omObjData *)obj->work[0])->data;

    if (obj->work[1] == 0) {
        func_8000BB94_main(work->unk30);
        return;
    }
    switch (obj->work[1]) {
        case 1:
            if (obj->scale.x < 1.0f) {
                obj->scale.x += 0.2f;
                func_8000BE5C_main(work->unk30, obj->scale.x, obj->scale.x);
            } else {
                obj->scale.x = 1.0f;
                func_8000BE5C_main(work->unk30, 1.0f, 1.0f);
                obj->work[1] = 2;
            }
            /* fallthrough */
        case 2:
            if (work->unk70 == 0) {
                obj->work[1] = 3;
            }
            break;
        case 3:
            if (obj->scale.x > 0.0f) {
                obj->scale.x -= 0.200001f;
                func_8000BE5C_main(work->unk30, obj->scale.x, obj->scale.x);
            } else {
                obj->scale.x = 0.0f;
                func_8000BE5C_main(work->unk30, obj->scale.x, obj->scale.x);
                obj->work[1] = 0;
            }
            break;
    }
    func_8000BB54_main(work->unk30);
}
