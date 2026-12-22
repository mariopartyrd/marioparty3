#include "common.h"

extern s8 D_8010C4E9_the_beat_goes_on;

typedef struct BeatGoesOnWork {
    /* 0x00 */ f32 unk00;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ u8 unk08;
    /* 0x09 */ u8 unk09;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ char unk0D;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 unk17;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 unk19;
    /* 0x1A */ u8 unk1A[16];
    /* 0x2A */ u8 unk2A[16];
    /* 0x3A */ u8 unk3A[16];
    /* 0x4A */ u8 unk4A[16];
} BeatGoesOnWork;
extern omObjData *D_8010C4E4_the_beat_goes_on;

typedef struct BeatGoesOnPlayer {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ u8 unk02;
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ u8 unk05;
    /* 0x06 */ u8 unk06;
    /* 0x07 */ char unk07;
    /* 0x08 */ s32 unk08[4];
    /* 0x18 */ u8 unk18[4];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 unk24;
} BeatGoesOnPlayer;

typedef struct BeatSprFrame {
    /* 0x00 */ s16 index;
    /* 0x02 */ char unk02[6];
} BeatSprFrame; // sizeof 0x8

typedef struct BeatSprCel {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ BeatSprFrame *frames;
} BeatSprCel; // sizeof 0x8

typedef struct BeatSprBank {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ BeatSprCel *cels;
    /* 0x14 */ char unk14[4];
} BeatSprBank; // sizeof 0x18
extern BeatSprBank *D_800D408C_main;

typedef struct BeatSprInfo {
    /* 0x00 */ u16 model;
    /* 0x02 */ u16 bank;
    /* 0x04 */ s16 frame;
    /* 0x06 */ s16 cel;
    /* 0x08 */ char unk08[0x1C];
} BeatSprInfo; // sizeof 0x24
extern BeatSprInfo *D_800CBB60_main;

typedef struct BeatSprOffset {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} BeatSprOffset;
extern BeatSprOffset D_8010C2F0_the_beat_goes_on[];

typedef struct BeatIconWork {
    /* 0x00 */ Vec pos;
    /* 0x0C */ u32 timer;
    /* 0x10 */ u8 delay;
    /* 0x14 */ f32 angle;
    /* 0x18 */ BeatSprInfo *info;
    /* 0x1C */ s8 id;
} BeatIconWork; // sizeof 0x20

void func_800335BC_main(void *, void *);
typedef struct BeatTexSize {
    /* 0x00 */ u16 w;
    /* 0x02 */ u16 h;
} BeatTexSize;
extern BeatTexSize D_8010C500_the_beat_goes_on;
extern f32 D_8010C504_the_beat_goes_on;
void func_8010B0E0_the_beat_goes_on(omObjData *obj);

typedef struct BeatSlot {
    s16 id;
    s16 len;
} BeatSlot;
extern BeatSlot D_8010C4A0_the_beat_goes_on[];
u16 func_80108198_the_beat_goes_on(s8 idx);

typedef struct BeatInputWork {
    char pad0[0x18];
    u8 busy;
    char pad19;
    u8 held[0x10];
    u8 up[0x10];
    u8 left[0x10];
    u8 right[0x10];
} BeatInputWork;
extern s8 D_8010C4E8_the_beat_goes_on;

void func_80012B14_main(s16, Vec *, Vec2f *);
void func_80054904_main(s16 group, s16 member, s16 arg2, s16 arg3);
extern s16 D_8010C4F4_the_beat_goes_on;

extern s16 D_8010C4EC_the_beat_goes_on[];
extern omObjData *D_800EC598_minigame[];
extern omObjData *D_8010C4E0_the_beat_goes_on;
extern u8 D_800EBEB0_minigame[];
extern s8 D_8010C4EA_the_beat_goes_on;
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern BeatGoesOnPlayer D_8010C478_the_beat_goes_on;
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_80105C68_the_beat_goes_on(BeatGoesOnPlayer *player);
void func_80105CDC_the_beat_goes_on(void);
void func_80106358_the_beat_goes_on(omObjData *);
void func_80106708_the_beat_goes_on(omObjData *);
void func_80107504_the_beat_goes_on(omObjData *);
void func_8010775C_the_beat_goes_on(omObjData *);
void func_801080DC_the_beat_goes_on(void);
extern s16 D_8010C4F6_the_beat_goes_on;
extern s16 D_8010C4F8_the_beat_goes_on;
extern s16 D_8010C4FA_the_beat_goes_on;
typedef struct BeatGoesOnCount {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s8 unk02;
} BeatGoesOnCount;
void func_80108324_the_beat_goes_on(omObjData *obj);
void func_8010B058_the_beat_goes_on(omObjData *obj);
void func_8010B17C_the_beat_goes_on(omObjData *);

extern s16 D_8010C460_the_beat_goes_on;
extern s16 D_8010C462_the_beat_goes_on;
extern s16 D_8010C464_the_beat_goes_on;
extern s16 D_8010C466_the_beat_goes_on;
extern s16 D_8010C468_the_beat_goes_on;
s16 SprModelRead(s32, s32, s32);
s16 func_80014618_main(s16, s32);
void func_80014714_main(s16, s32);
void func_80106E40_the_beat_goes_on(omObjData *);

extern s8 D_8010C280_the_beat_goes_on;
extern u8 D_800D6A90_main;
void func_80106BE0_the_beat_goes_on(omObjData *obj);
Vec *func_8010C1A4_the_beat_goes_on(Vec *out, Vec *a, Vec *b);
#define BG_ANIM_DONE(mdl) (HmfModelData[mdl].unk40 >= D_800CCF58_main[HmfModelData[mdl].unk02].unk02 - 2.0f)

extern s32 D_8010C4FC_the_beat_goes_on;
extern u16 D_8010C508_the_beat_goes_on[2];
extern u16 D_8010C50C_the_beat_goes_on;
extern u16 D_8010C50E_the_beat_goes_on;
extern u16 D_8010C510_the_beat_goes_on;
extern u16 D_8010C518_the_beat_goes_on[16];
extern u16 D_8010C538_the_beat_goes_on[16];
extern u16 D_8010C558_the_beat_goes_on[16];
extern u16 D_8010C578_the_beat_goes_on[16];
void func_8010B6DC_the_beat_goes_on(omObjData *obj);

void func_801059A0_the_beat_goes_on(void) {
    omObjData *obj;
    s32 i;
    u16 model;

    Hu3DAnimInit(32);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    omInitObjMan(32, 0);
    func_8004A208_main();
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E1804_minigame();
    func_80105CDC_the_beat_goes_on();
    func_80105C68_the_beat_goes_on(&D_8010C478_the_beat_goes_on);
    func_800E5EA0_minigame(&D_8010C478_the_beat_goes_on);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightDirSet(1, 0.0f, 0.0f, 100.0f);
    omSetStatBit(omAddObj(0, 0, 0, -1, func_80106358_the_beat_goes_on), 0xA0);
    omSetStatBit(omAddObj(0, 1, 0, -1, func_8010B058_the_beat_goes_on), 0xA0);
    D_8010C4E0_the_beat_goes_on = omAddObj(0, 4, 5, -1, func_80107504_the_beat_goes_on);
    model = func_8000B108_main(0x41000A, 0x819);
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            D_8010C4EC_the_beat_goes_on[0] = model;
        } else {
            D_8010C4EC_the_beat_goes_on[i] = Hu3DModelLink(model);
        }
        func_8001C258_main(D_8010C4EC_the_beat_goes_on[i], 4, 4);
    }
    obj = omAddObj(1, 0, 0, -1, func_8010B17C_the_beat_goes_on);
    D_8010C4E4_the_beat_goes_on = obj;
    omSetStatBit(obj, 0xA0);
    D_8010C4EA_the_beat_goes_on = (rand8() & 0xFF) * 3U >> 5;
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[i] = omAddObj(2, 7, 10, -1, func_80108324_the_beat_goes_on);
    }
    for (i = 0; i < 5; i++) {
        omSetStatBit(omAddObj(3, 4, 2, -1, func_80106708_the_beat_goes_on), 0xA0);
    }
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    WipeCreateIn(0xFF, 16);
}

void func_80105C68_the_beat_goes_on(BeatGoesOnPlayer *player) {
    s32 i;

    player->unk00 = 0;
    player->unk01 = 0;
    player->unk02 = 2;
    player->unk03 = 0;
    player->unk04 = 0;
    player->unk05 = 0;
    player->unk06 = 0;
    player->unk1C = 64;
    player->unk1E = -1;
    player->unk20 = 0;
    player->unk22 = -1;
    player->unk24 = 150;
    for (i = 0; i < 4; i++) {
        player->unk08[i] = 0;
        player->unk18[i] = 0xFF;
    }
}

void func_80105CDC_the_beat_goes_on(void) {
    f32 temp_f20;
    s16 temp_v0;
    u8 temp_s1;

    Center.x = 0.0f;
    Center.y = 110.0f;
    Center.z = 140.0f;
    CRot.x = -40.0f;
    temp_f20 = Center.x;
    CRot.z = temp_f20;
    CRot.y = temp_f20;
    CZoom = 1060.0f;
    func_8000B5F0_main(1U);
    temp_v0 = func_8000B638_main();
    temp_s1 = temp_v0 & 0xFF;
    ScissorSet(temp_s1, temp_f20, temp_f20, 320.0f, 240.0f);
    ViewportSet(temp_s1, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(temp_v0, 30.0f, 80.0f, 8000.0f);
}

void func_80105E0C_the_beat_goes_on(f32 frames) {
    f32 zoomStep = 1500.0f;
    f32 centerStep = -500.0f;
    f32 rotStep = -20.0f;
    Vec pos;
    Vec2f screen;

    CZoom += zoomStep / frames;
    if (CZoom > 2200.0f) {
        CZoom = 2200.0f;
    }
    Center.z += centerStep / frames;
    if (Center.z < 380.0f) {
        Center.z = 380.0f;
    }
    CRot.x += rotStep / frames;
    if (CRot.x < -30.0f) {
        CRot.x = -30.0f;
    }
    pos.x = 0.0f;
    pos.y = -100.0f;
    pos.z = -1794.6355f;
    func_80012B14_main(0, &pos, &screen);
    func_80054904_main(D_8010C4F4_the_beat_goes_on, 0, 160, screen.y + -50.0f);
}

void func_80105F60_the_beat_goes_on(f32 frames) {
    f32 zoomStep = -1500.0f;
    f32 centerStep = 500.0f;
    f32 rotStep = 20.0f;
    Vec pos;
    Vec2f screen;

    CZoom += zoomStep / frames;
    if (CZoom < 700.0f) {
        CZoom = 700.0f;
    }
    Center.z += centerStep / frames;
    if (Center.z > 880.0f) {
        Center.z = 880.0f;
    }
    CRot.x += rotStep / frames;
    if (CRot.x > -10.0f) {
        CRot.x = -10.0f;
    }
    pos.x = 0.0f;
    pos.y = -100.0f;
    pos.z = -1794.6355f;
    func_80012B14_main(0, &pos, &screen);
    func_80054904_main(D_8010C4F4_the_beat_goes_on, 0, 160, screen.y + -50.0f);
}

void func_801060B0_the_beat_goes_on(f32 frames) {
    f32 zoomStep = 1140.0f;
    f32 centerStep = 240.0f;
    f32 rotStep = 10.0f;
    Vec pos;
    Vec2f screen;

    CZoom += zoomStep / frames;
    if (CZoom > 2200.0f) {
        CZoom = 2200.0f;
    }
    Center.z += centerStep / frames;
    if (Center.z > 380.0f) {
        Center.z = 380.0f;
    }
    CRot.x += rotStep / frames;
    if (CRot.x > -30.0f) {
        CRot.x = -30.0f;
    }
    pos.x = 0.0f;
    pos.y = -100.0f;
    pos.z = -1794.6355f;
    func_80012B14_main(0, &pos, &screen);
    func_80054904_main(D_8010C4F4_the_beat_goes_on, 0, 160, screen.y + -50.0f);
}

void func_80106204_the_beat_goes_on(f32 frames) {
    f32 zoomStep = -1140.0f;
    f32 centerStep = -240.0f;
    f32 rotStep = -10.0f;
    Vec pos;
    Vec2f screen;

    CZoom += zoomStep / frames;
    if (CZoom < 1060.0f) {
        CZoom = 1060.0f;
    }
    Center.z += centerStep / frames;
    if (Center.z < 140.0f) {
        Center.z = 140.0f;
    }
    CRot.x += rotStep / frames;
    if (CRot.x < -40.0f) {
        CRot.x = -40.0f;
    }
    pos.x = 0.0f;
    pos.y = -100.0f;
    pos.z = -1794.6355f;
    func_80012B14_main(0, &pos, &screen);
    func_80054904_main(D_8010C4F4_the_beat_goes_on, 0, 160, screen.y + -50.0f);
}

extern u8 D_800D6A90_main;
extern u16 D_800A1906_main;
extern s32 D_8010C2E4_the_beat_goes_on;
extern s32 D_8010C2E8_the_beat_goes_on;
extern s8 D_8010C2EC_the_beat_goes_on;
extern u8 D_8010C47E_the_beat_goes_on[];
void func_8004A950_main(void);
void func_8004AD70_main(void);
void func_800E1840_minigame(void);
void func_800E4C88_minigame(omObjData *, s32, f32, f32, f32, f32, s32);
u16 func_800E6E9C_minigame(void);
void func_800E6F0C_minigame(s8);
u8 func_800E6F40_minigame(void);

void func_80106358_the_beat_goes_on(omObjData *arg0) {
    omObjData *obj;
    s32 i;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    if (D_8010C2EC_the_beat_goes_on == 0 && D_800D530C_main == 1) {
        func_8004AD70_main();
        if (!(D_800A1906_main & 4)) {
            HuAudSeqFadeOut(30);
        } else {
            func_8004A950_main();
        }
        func_800E6F0C_minigame(5);
        D_8010C2EC_the_beat_goes_on = 1;
    }
    func_800E1840_minigame();
    switch (func_800E6F40_minigame()) {
        case 0:
            if (func_800E6E9C_minigame() == 16) {
                HuAudSeqPlay(0x3F);
                HuAudFXPlay(0x40B);
            } else if (func_800E6E9C_minigame() >= 27) {
                func_801060B0_the_beat_goes_on(40.0f);
            }
            break;
        case 1:
            break;
        case 2:
            break;
        case 3:
            if (D_8010C2E8_the_beat_goes_on == 0) {
                func_8004AB0C_main(30);
                if (D_8010C47E_the_beat_goes_on[0] == 0) {
                    obj = D_800EC598_minigame[D_8010C47E_the_beat_goes_on[0x12]];
                    func_8001C258_main(obj->model[3], 4, 4);
                    func_8001C258_main(obj->model[4], 4, 4);
                    func_8001C258_main(obj->model[5], 4, 4);
                }
            } else if (D_8010C2E8_the_beat_goes_on == 30) {
                if (D_8010C47E_the_beat_goes_on[0] == 4) {
                    for (i = 0; i < 4; i++) {
                        obj = D_800EC598_minigame[i];
                        if (obj->work[0] == 10) {
                            func_8001C258_main(obj->model[6], 4, 4);
                        } else {
                            func_800E4C88_minigame(obj, 6, obj->trans.x, -50.0f, obj->trans.z + 50.0f, 45.0f, 0);
                            func_8001C258_main(obj->model[3], 4, 4);
                            func_8001C258_main(obj->model[4], 4, 4);
                            func_8001C258_main(obj->model[5], 4, 4);
                        }
                    }
                }
            }
            D_8010C2E8_the_beat_goes_on++;
            break;
        case 4:
            if (func_800E6E9C_minigame() == 1) {
                switch (D_8010C47E_the_beat_goes_on[0]) {
                    case 0:
                        GMesCreate(0x16, GwPlayer[D_8010C47E_the_beat_goes_on[0x12]].chr);
                        HuAudSeqPlay(0x65);
                        break;
                    case 4:
                        GMesCreate(0x20);
                        HuAudSeqPlay(0x6C);
                        break;
                }
                D_8010C47E_the_beat_goes_on[0] = 9;
            }
            break;
        case 5:
            if (D_8010C2E4_the_beat_goes_on == 0) {
                WipeCreateOut(0, 20);
            } else if (WipeStatGet() == 0 && !(D_800A1906_main & 4)) {
                omOvlReturnEx(1);
            }
            D_8010C2E4_the_beat_goes_on++;
            break;
    }
}

void func_80106708_the_beat_goes_on(omObjData *obj) {
    BeatIconWork *work;
    s16 model;

    obj->data = HuMemAllocTag(sizeof(BeatIconWork), 0x7918);
    memset(obj->data, 0, sizeof(BeatIconWork));
    work = obj->data;
    work->id = D_8010C466_the_beat_goes_on;
    if (work->id == 4) {
        work->delay = 0;
    } else if (work->id == 0) {
        work->delay = 20;
    } else {
        work->delay = (rand8() & 0xFF) % 20;
    }
    work->angle = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 3.0f;
    if (D_8010C466_the_beat_goes_on == 0) {
        model = D_8010C462_the_beat_goes_on = SprModelRead(0x410001, 0, 0x10);
    } else {
        model = func_80014618_main(D_8010C462_the_beat_goes_on, 0x10);
    }
    func_80014714_main(model, D_8010C466_the_beat_goes_on & 7);
    work->info = &D_800CBB60_main[model];
    obj->model[1] = work->info->model;
    obj->trans.x = sindf(D_8010C466_the_beat_goes_on * 45.0f - 90.0f) * 160.0f;
    obj->trans.y = 40.0f;
    obj->trans.z = cosdf(D_8010C466_the_beat_goes_on * 45.0f - 90.0f) * 160.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    if (D_8010C466_the_beat_goes_on == 0) {
        model = D_8010C460_the_beat_goes_on = SprModelRead(0x410000, 0, 0x10);
    } else {
        model = func_80014618_main(D_8010C460_the_beat_goes_on, 0x10);
    }
    obj->model[0] = D_800CBB60_main[model].model;
    func_8001C258_main(obj->model[0], 4, 4);
    if (D_8010C466_the_beat_goes_on == 0) {
        model = D_8010C464_the_beat_goes_on = SprModelRead(0x410002, 0, 0x10);
    } else {
        model = func_80014618_main(D_8010C464_the_beat_goes_on, 0x10);
    }
    obj->model[2] = D_800CBB60_main[model].model;
    func_8001C258_main(obj->model[2], 4, 4);
    model = obj->model[3] = func_8000B108_main(0x410003, 0xAA9);
    if (D_8010C466_the_beat_goes_on == 0) {
        D_8010C468_the_beat_goes_on = HmfAnimRead(HmfModelData[model].hmf, 0xA008C, "c201n_00_DEF");
    } else {
        func_80032694_main(HmfModelData[model].hmf, D_8010C468_the_beat_goes_on, 0, "c201n_00_DEF");
        func_80032694_main(HmfModelData[obj->model[3]].hmf, D_8010C468_the_beat_goes_on, 0, "c201n_00_DEF");
    }
    func_8001C448_main(model);
    func_8001C514_main(model);
    Hu3DModelScaleSet(model, 0.6f, 0.6f, 0.6f);
    Hu3DModelPosSet(model, (D_8010C466_the_beat_goes_on - 4) * 25 * obj->scale.x, 0.0f, 0.0f);
    func_8000B460_main(obj, 0, 0x410003);
    func_8000B460_main(obj, 1, 0x410004);
    obj->func = func_80106E40_the_beat_goes_on;
    D_8010C466_the_beat_goes_on++;
}

void func_80106BE0_the_beat_goes_on(omObjData *obj) {
    BeatIconWork *work = obj->data;
    BeatSprInfo *info = work->info;
    u16 model = info->model;
    BeatSprCel *cel;
    s16 index;
    f32 vx;
    f32 vy;
    f32 vz;
    f32 x;
    f32 y;
    f32 z;

    obj->rot.x = CRot.x;
    obj->rot.y = CRot.y;
    obj->rot.z = CRot.z;
    Hu3DModelRotSet(model, obj->rot.x, obj->rot.y, obj->rot.z);
    cel = &D_800D408C_main[info->bank].cels[info->cel];
    index = cel->frames[info->frame].index;
    vx = D_8010C2F0_the_beat_goes_on[index].x - 16;
    vy = 16 - D_8010C2F0_the_beat_goes_on[index].y;
    vz = 0.0f;
    x = vx * cosdf(CRot.y) + sindf(CRot.y) * vz;
    y = vy * cosdf(CRot.x) - sindf(CRot.x) * vz;
    z = vy * sindf(CRot.x) + sindf(CRot.x) * vz - vx * sindf(CRot.y) + cosdf(CRot.y) * vz;
    x *= obj->scale.x;
    y *= obj->scale.y;
    z *= obj->scale.z;
    x += obj->trans.x;
    y += obj->trans.y;
    z += obj->trans.z;
    Hu3DModelPosSet(obj->model[3], x, y, z);
    work->pos.x = x;
    work->pos.y = y;
    work->pos.z = z;
    Hu3DModelRotSet(obj->model[3], CRot.x, CRot.y, CRot.z);
}

void func_80106E40_the_beat_goes_on(omObjData *obj) {
    BeatIconWork *work = obj->data;
    Vec dir;
    Vec from;
    Vec to;
    s32 i;

    switch ((u8)D_8010C280_the_beat_goes_on) {
        case 0:
            Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
            Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
            func_8001C258_main(obj->model[1], 4, 0);
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[2], 4, 4);
            func_8001C258_main(obj->model[3], 4, 0);
            if (BG_ANIM_DONE(obj->model[3])) {
                func_8001C624_main(obj->model[3], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
            }
            work->timer = 0;
            func_80106BE0_the_beat_goes_on(obj);
            break;
        case 1:
            Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[1], 4, 4);
            func_8001C258_main(obj->model[2], 4, 4);
            if (BG_ANIM_DONE(obj->model[3])) {
                func_8001C624_main(obj->model[3], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
            }
            func_80106BE0_the_beat_goes_on(obj);
            work->angle = 0.0f;
            break;
        case 2:
            if ((u16)func_80049F98_main() + D_800D6A90_main != 0) {
                break;
            }
            if (work->timer < work->delay) {
                work->timer++;
            } else if (work->delay == work->timer) {
                if (work->id == 4) {
                    HuAudFXPlay(0x408);
                }
                Hu3DModelScaleSet(obj->model[2], obj->scale.x, obj->scale.y, obj->scale.z);
                Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
                func_8001C258_main(obj->model[2], 4, 0);
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C258_main(obj->model[1], 4, 4);
                func_8001C624_main(obj->model[3], HmfModelData[obj->motion[1]].unk02, 0, 1, 2);
                work->timer++;
            } else if (work->timer < work->delay + 28) {
                if (work->pos.y > -90.0f) {
                    from.x = work->pos.x;
                    from.y = work->pos.y;
                    from.z = work->pos.z;
                    to.x = 75 - (u8)((rand8() & 0xFF) % 150);
                    to.y = -100.0f;
                    to.z = 5 - (u8)((rand8() & 0xFF) % 10) + 600.0f;
                    func_8010C1A4_the_beat_goes_on(&dir, &from, &to);
                    work->pos.x = dir.x * 25.0f + work->pos.x;
                    work->pos.y = dir.y * 25.0f + work->pos.y;
                    work->pos.z = dir.z * 25.0f + work->pos.z;
                    Hu3DModelPosSet(obj->model[3], work->pos.x, sindf(work->angle) * 300.0f + work->pos.y, work->pos.z);
                    work->angle += 8.0f;
                    if (work->angle >= 180.0f) {
                        work->angle = 180.0f;
                    }
                } else {
                    func_8001C258_main(obj->model[3], 4, 4);
                    Hu3DModelPosSet(obj->model[3], work->pos.x, work->pos.y, work->pos.z);
                }
                work->timer++;
            } else if (work->timer == 28) {
                work->timer = 29;
                if (work->id == 4) {
                    for (i = 0; i < 4; i++) {
                        if (D_800EC598_minigame[i]->work[0] == 5) {
                            break;
                        }
                    }
                    D_800EC598_minigame[i]->work[0] = 6;
                }
            } else if (work->timer > work->delay + 28) {
                work->pos.y -= 2.0f;
                Hu3DModelPosSet(obj->model[3], work->pos.x, work->pos.y, work->pos.z);
                if (work->pos.y < -90.0f && work->id == 0) {
                    D_8010C280_the_beat_goes_on = 0;
                    work->timer = 0;
                    func_80106BE0_the_beat_goes_on(obj);
                } else {
                    work->timer++;
                }
            }
            break;
    }
}

void func_80107504_the_beat_goes_on(omObjData *obj) {
    BeatGoesOnCount *cnt;

    obj->func = (void *)func_8010775C_the_beat_goes_on;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -100.0f;
    obj->work[0] = 0;
    obj->data = HuMemAllocTag(sizeof(BeatGoesOnCount), 0x7918);
    memset(obj->data, 0, sizeof(BeatGoesOnCount));
    cnt = obj->data;
    cnt->unk00 = 0;
    cnt->unk02 = 0;
    obj->model[0] = func_8000B108_main(0xA014D, 0x2D9);
    D_8010C4F6_the_beat_goes_on = obj->model[1] = func_8000B108_main(0x410009, 0x2D9);
    D_8010C4F8_the_beat_goes_on = obj->model[2] = func_8000B108_main(0x410008, 0x2D9);
    D_8010C4FA_the_beat_goes_on = obj->model[3] = func_8000B108_main(0x410007, 0x2D9);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C814_main(obj->model[1], 2, 1);
    func_8001C814_main(obj->model[2], 2, 1);
    func_8001C814_main(obj->model[3], 2, 1);
    func_8000B460_main(obj, 4, 0x410009);
    func_8000B460_main(obj, 0, 0xA014F);
    func_8000B460_main(obj, 1, 0xA0150);
    func_8000B460_main(obj, 2, 0xA0151);
    func_8000B460_main(obj, 3, 0xA0152);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8001C814_main(obj->model[2], 2, 2);
    func_8001C814_main(obj->model[3], 2, 2);
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
    func_801080DC_the_beat_goes_on();
}

void func_8010C14C_the_beat_goes_on(void);
extern u8 D_8010C310_the_beat_goes_on;
s32 func_800E6E8C_minigame(void);
void func_8004A950_main(void);

void func_8010775C_the_beat_goes_on(omObjData *arg0) {
    BeatGoesOnCount *cnt = arg0->data;
    BeatGoesOnWork *w;
    s16 mdl;

    mdl = arg0->model[1];
    if (BG_ANIM_DONE(mdl)) {
        func_8001C814_main(mdl, 2, 1);
    }
    mdl = arg0->model[2];
    if (BG_ANIM_DONE(mdl)) {
        func_8001C814_main(mdl, 2, 1);
    }
    mdl = arg0->model[3];
    if (BG_ANIM_DONE(mdl)) {
        func_8001C814_main(mdl, 2, 1);
    }
    w = D_8010C4E4_the_beat_goes_on->data;
    if ((u8)func_800E6E8C_minigame() == 1) {
        if (cnt->unk02 >= 73) {
            w->unk16 = 1;
            w->unk17 = 1;
            cnt->unk02 = 0;
        } else {
            cnt->unk02++;
        }
        return;
    }
    if ((u8)func_800E6E8C_minigame() != 2) {
        return;
    }
    if (arg0->work[0] == 6) {
        return;
    }
    if (arg0->work[0] == 0) {
        func_80106204_the_beat_goes_on(33.0f);
        if (CZoom == 1060.0f && Center.z == 140.0f && CRot.x == -40.0f) {
            arg0->work[0] = 1;
        }
    } else if (arg0->work[0] == 5) {
        if (cnt->unk02 >= 30) {
            HuAudSeqPlay(0x40);
            cnt->unk02 = 0;
        } else {
            cnt->unk02++;
        }
        switch (D_8010C310_the_beat_goes_on) {
            case 0:
                func_801060B0_the_beat_goes_on(63.5f);
                if (CZoom == 2200.0f && Center.z == 380.0f && CRot.x == -30.0f) {
                    D_8010C310_the_beat_goes_on = 1;
                }
                break;
            case 1:
                func_80105F60_the_beat_goes_on(63.5f);
                if (CZoom == 700.0f && Center.z == 880.0f && CRot.x == -10.0f) {
                    D_8010C310_the_beat_goes_on = 2;
                    arg0->work[0] = 6;
                }
                break;
        }
    } else {
        w->unk08 = 1;
        if (D_8010C4E9_the_beat_goes_on < 4 && cnt->unk00 >= D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].len) {
            if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == 0x8000) {
                func_8001C624_main(arg0->model[0], HmfModelData[arg0->motion[3]].unk02, 0, 1, 2);
                func_8001C92C_main(arg0->model[0], 1.0f);
                arg0->work[0] = 4;
                w->unk2A[D_8010C4E9_the_beat_goes_on] = 1;
                w->unk0C = 1;
                w->unk0A = 0x8000;
            } else if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == 0x4000) {
                func_8001C624_main(arg0->model[0], HmfModelData[arg0->motion[1]].unk02, 0, 1, 2);
                func_8001C92C_main(arg0->model[0], 1.0f);
                arg0->work[0] = 2;
                w->unk3A[D_8010C4E9_the_beat_goes_on] = 1;
                w->unk0C = 1;
                w->unk0A = 0x4000;
            } else if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == 0x2000) {
                func_8001C624_main(arg0->model[0], HmfModelData[arg0->motion[2]].unk02, 0, 1, 2);
                func_8001C92C_main(arg0->model[0], 1.0f);
                arg0->work[0] = 3;
                w->unk4A[D_8010C4E9_the_beat_goes_on] = 1;
                w->unk0C = 1;
                w->unk0A = 0x2000;
            }
            cnt->unk00 = 0;
            D_8010C4E9_the_beat_goes_on++;
        } else {
            if (arg0->work[0] != 1) {
                mdl = arg0->model[0];
                if (BG_ANIM_DONE(mdl)) {
                    func_8001C624_main(mdl, HmfModelData[arg0->motion[0]].unk02, 10, 1, 2);
                    func_8001C92C_main(arg0->model[0], 1.0f);
                    arg0->work[0] = 1;
                }
            }
            if (arg0->work[0] != 0) {
                if (D_8010C4E9_the_beat_goes_on == 3) {
                    func_8004A950_main();
                }
                if (BG_ANIM_DONE(arg0->model[0])) {
                    if (D_8010C4E9_the_beat_goes_on >= 4) {
                        HuAudFXPlay(0x40A);
                        arg0->work[0] = 5;
                        D_8010C4E8_the_beat_goes_on = 4;
                        D_8010C4E9_the_beat_goes_on = 0;
                        func_8010C14C_the_beat_goes_on();
                        w->unk08 = 0;
                    } else {
                        arg0->work[0] = 1;
                    }
                }
            }
            cnt->unk00++;
        }
        if (HmfModelData[arg0->model[0]].unk40 == D_800CCF58_main[HmfModelData[arg0->model[0]].unk02].unk02 / 2.0f) {
            if (arg0->work[0] == 4) {
                func_8001C624_main(arg0->model[1], HmfModelData[arg0->motion[4]].unk02, 0, 1, 2);
                func_8001C92C_main(arg0->model[1], 1.0f);
                HuAudFXPlay(0x405);
            } else if (arg0->work[0] == 2) {
                func_8001C624_main(arg0->model[2], HmfModelData[arg0->motion[4]].unk02, 0, 1, 2);
                func_8001C92C_main(arg0->model[2], 1.0f);
                HuAudFXPlay(0x406);
            } else if (arg0->work[0] == 3) {
                func_8001C624_main(arg0->model[3], HmfModelData[arg0->motion[4]].unk02, 0, 1, 2);
                func_8001C92C_main(arg0->model[3], 1.0f);
                HuAudFXPlay(0x407);
            }
        }
    }
}

void func_801080DC_the_beat_goes_on(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_8010C4A0_the_beat_goes_on[i].id = func_80108198_the_beat_goes_on((s8)i);
        if (i == 0) {
            D_8010C4A0_the_beat_goes_on[0].len = 0x1A;
        } else {
            D_8010C4A0_the_beat_goes_on[i].len = 0x16;
        }
    }
    for (i = 4; i < 16; i++) {
        D_8010C4A0_the_beat_goes_on[i].id = 0;
        D_8010C4A0_the_beat_goes_on[i].len = 0x16;
    }
}

u16 func_80108198_the_beat_goes_on(s8 idx) {
    u16 prev;
    u8 r;

    if (idx == 0) {
        prev = 0;
    } else {
        prev = D_8010C4A0_the_beat_goes_on[idx - 1].id;
    }
    r = rand8() % 30;
    if (r < 10) {
        if (prev != 0x8000) {
            return 0x8000;
        }
        r = rand8() % 20;
        if (r < 10) {
            return 0x4000;
        }
        return 0x2000;
    }
    if (r < 20) {
        if (prev != 0x4000) {
            return 0x4000;
        }
        r = rand8() % 20;
        if (r < 10) {
            return 0x8000;
        }
        return 0x2000;
    }
    if (prev != 0x2000) {
        return 0x2000;
    }
    r = rand8() % 20;
    if (r < 10) {
        return 0x8000;
    }
    return 0x4000;
}

typedef struct BeatGoesOnTimer {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ f32 unk04;
} BeatGoesOnTimer;
typedef struct BeatSetupData {
    /* 0x000 */ char unk000[0x5A];
    /* 0x05A */ u8 unk5A;
    /* 0x05B */ u8 unk5B;
    /* 0x05C */ char unk05C[0x8C];
    /* 0x0E8 */ void *unkE8;
    /* 0x0EC */ char unk0EC[0x6C];
    /* 0x158 */ BeatGoesOnTimer *unk158;
} BeatSetupData;
typedef struct BeatPosTbl {
    Vec v[4];
} BeatPosTbl;
extern s32 D_800A178C_main[][6];
extern u8 D_8010C284_the_beat_goes_on[][4];
extern const BeatPosTbl D_8010C3B8_the_beat_goes_on;
extern s8 D_8010C311_the_beat_goes_on;
extern s8 D_8010C46A_the_beat_goes_on;
extern s16 D_8010C46C_the_beat_goes_on;
void func_80108810_the_beat_goes_on(omObjData *obj);

void func_80108324_the_beat_goes_on(omObjData *obj) {
    BeatPosTbl tbl = D_8010C3B8_the_beat_goes_on;
    BeatSetupData *data;
    BeatGoesOnTimer *t;
    s8 chr;
    s32 m0;
    s32 m3;

    chr = GwPlayer[D_8010C311_the_beat_goes_on].chr;
    m0 = D_800A178C_main[chr][0];
    m3 = D_800A178C_main[chr][3];
    func_800E19F0_minigame(1);
    func_800E1BA8_minigame(obj, m0, m3, (u16)D_8010C311_the_beat_goes_on, 0x2C9, 0x2D9);
    data = obj->data;
    data->unkE8 = HuMemAllocTag(obj->mtncnt * 0xC, 0x7918);
    data->unk5A = obj->model[0];
    data->unk5B = 1;
    data->unk158 = HuMemAllocTag(8, 0x7918);
    memset(data->unk158, 0, 8);
    t = data->unk158;
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    obj->work[0] = 0;
    D_8010C46A_the_beat_goes_on = D_8010C284_the_beat_goes_on[(u8)D_8010C4EA_the_beat_goes_on][D_8010C311_the_beat_goes_on];
    obj->trans.x = tbl.v[D_8010C46A_the_beat_goes_on].x;
    obj->trans.y = tbl.v[D_8010C46A_the_beat_goes_on].y;
    obj->trans.z = tbl.v[D_8010C46A_the_beat_goes_on].z;
    t->unk04 = D_8010C46A_the_beat_goes_on * 90.0f;
    t->unk00 = 0;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    if (D_8010C311_the_beat_goes_on == 0) {
        D_8010C46C_the_beat_goes_on = obj->model[2] = func_8000B108_main(0x410006, 0x2D9);
    } else {
        obj->model[2] = Hu3DModelLink(D_8010C46C_the_beat_goes_on);
    }
    obj->model[3] = Hu3DModelLink(D_8010C4F6_the_beat_goes_on);
    obj->model[4] = Hu3DModelLink(D_8010C4F8_the_beat_goes_on);
    obj->model[5] = Hu3DModelLink(D_8010C4FA_the_beat_goes_on);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[3], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[4], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[5], obj->trans.x, obj->trans.y, obj->trans.z);
    func_8001C814_main(obj->model[3], 2, 1);
    func_8001C814_main(obj->model[4], 2, 1);
    func_8001C814_main(obj->model[5], 2, 1);
    func_8000B460_main(obj, 8, 0x410009);
    obj->work[2] = 0;
    obj->model[6] = func_8000B108_main(0x41000B, 0x81D);
    Hu3DModelScaleSet(obj->model[6], 1.5f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0x55));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x2F));
    func_8000B460_main(obj, 7, func_80017BB8_main(chr, 0x33));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x3A));
    func_8000B460_main(obj, 9, func_80017BB8_main(chr, 0x36));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x56));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 0x57));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 0x58));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 0x1A));
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 0x1E, 2);
    obj->work[1] = 0;
    obj->func = func_80108810_the_beat_goes_on;
    D_8010C311_the_beat_goes_on++;
}

const BeatPosTbl D_8010C3B8_the_beat_goes_on = {
    {
        { 0.0f, -90.0f, 600.0f },
        { 600.0f, -90.0f, 0.0f },
        { 0.0f, -90.0f, -600.0f },
        { -600.0f, -90.0f, 0.0f },
    },
};

typedef struct BeatGoesOnObjData {
    /* 0x000 */ char unk000[0x57];
    /* 0x057 */ s8 unk57;
    /* 0x058 */ char unk058;
    /* 0x059 */ s8 unk59;
    /* 0x05A */ char unk05A[0xFE];
    /* 0x158 */ BeatGoesOnTimer *unk158;
} BeatGoesOnObjData;
extern s8 D_8010C280_the_beat_goes_on;
extern f32 D_8010C314_the_beat_goes_on;
extern f32 D_8010C318_the_beat_goes_on;
extern s8 D_8010C31C_the_beat_goes_on;
extern s8 D_8010C31D_the_beat_goes_on;
extern s8 D_8010C31E_the_beat_goes_on;
extern s8 D_8010C31F_the_beat_goes_on;
extern s8 D_8010C320_the_beat_goes_on;
extern s8 D_8010C321_the_beat_goes_on;
extern s32 D_8010C324_the_beat_goes_on;
extern f32 D_8010C470_the_beat_goes_on;
extern u8 D_8010C47E_the_beat_goes_on[];
extern s16 D_800EB934_minigame;
omObjData *func_80045ED0_main(u32);
#define BG_FABS(x) ((x) > 0.0f ? (x) : 0.0f - (x))
#define BG_ABS(x) ((x) < 0 ? -(x) : (x))
extern u16 D_800A1906_main;
void func_800E4C88_minigame(omObjData *, s32, f32, f32, f32, f32, s32);
void func_800E6F0C_minigame(s8);
s32 func_8010A5FC_the_beat_goes_on(BeatGoesOnObjData *);
void func_8010A88C_the_beat_goes_on(u16 button);
void func_8010A94C_the_beat_goes_on(omObjData *, s8 *);
void func_8010AD60_the_beat_goes_on(s8 *state, f32 frames);
void func_8010AF10_the_beat_goes_on(omObjData *obj);
void func_8010C0F4_the_beat_goes_on(s16 *pos);

void func_80108810_the_beat_goes_on(omObjData *obj) {
    s16 pos[2];
    BeatGoesOnObjData *d;
    BeatGoesOnTimer *tm;
    BeatGoesOnWork *w;
    omObjData *o;
    s32 i;
    s32 chr;
    s32 btn;
    s32 mes;

    d = obj->data;
    tm = d->unk158;
    if (D_8010C4E0_the_beat_goes_on->work[0] != 6) {
        return;
    }
    i = 0;
    if (D_800EC598_minigame[0]->work[0] != 7 && D_800EC598_minigame[1]->work[0] != 7 && D_800EC598_minigame[2]->work[0] != 7 && D_800EC598_minigame[3]->work[0] != 7) {
        D_8010C31F_the_beat_goes_on = 0;
    } else {
        for (i = 0; i < 4; i++) {
            if (D_800EC598_minigame[i]->work[0] == 7) {
                D_8010C31F_the_beat_goes_on = 1;
                break;
            }
        }
    }
    if (D_8010C31F_the_beat_goes_on != 0) {
        if (D_8010C324_the_beat_goes_on > 120) {
            if (D_8010C31C_the_beat_goes_on < 5) {
                if (D_8010C31C_the_beat_goes_on >= 2) {
                    func_8010AD60_the_beat_goes_on(&D_8010C31E_the_beat_goes_on, 348.0f);
                }
            }
        } else {
            D_8010C324_the_beat_goes_on++;
        }
    } else {
        D_8010C324_the_beat_goes_on = 0;
    }
    if (!(obj->trans.z < 600.0f) || obj->work[0] == 7 || obj->work[0] == 8 || obj->work[0] == 9) {
        w = D_8010C4E4_the_beat_goes_on->data;
        switch (obj->work[0]) {
            case 0:
                if (tm->unk00 >= 10) {
                    obj->work[0] = 1;
                    tm->unk00 = 0;
                } else {
                    tm->unk00++;
                }
                break;
            case 1:
                if (tm->unk00 >= 20) {
                    obj->work[0] = 2;
                    D_8010C280_the_beat_goes_on = 1;
                    tm->unk00 = 0;
                    w->unk08 = 1;
                } else {
                    if (tm->unk00 == 0) {
                        w->unk04 = 20;
                        w->unk06 = 30;
                        w->unk0E = (s8)(D_8010C4E8_the_beat_goes_on % 8) * 30 + 55;
                        if (D_8010C4E8_the_beat_goes_on >= 8) {
                            w->unk10 = 50;
                        } else {
                            w->unk10 = 30;
                        }
                        w->unk18 = 1;
                        w->unk17 = 1;
                        w->unk16 = 1;
                        for (i = 0; i < D_8010C4E8_the_beat_goes_on; i++) {
                            w->unk1A[i] = 1;
                        }
                    }
                    tm->unk00++;
                }
                break;
            case 2:
                func_8010A94C_the_beat_goes_on(obj, &D_8010C31D_the_beat_goes_on);
                if (w->unk09 == 1) {
                    btn = func_8010A5FC_the_beat_goes_on(d);
                    if (obj->work[1] == 0 && (btn & 0xE000)) {
                        if ((u16)btn == 0x8000) {
                            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[5]].unk02, 0, 1, 2);
                            func_8001C92C_main(obj->model[0], 1.0f);
                            func_8001C6A8_main(obj->model[0], 0.0f);
                            obj->work[1] = 5;
                            D_8010C31D_the_beat_goes_on = 1;
                            if (D_8010C4E9_the_beat_goes_on == D_8010C4E8_the_beat_goes_on || (u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == (u16)btn) {
                                func_8010A88C_the_beat_goes_on(0x8000);
                                obj->work[0] = 3;
                                w->unk0C = 1;
                                w->unk0A = 0x8000;
                            } else if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id != 0x8000) {
                                func_8010A88C_the_beat_goes_on(0x8000);
                                obj->work[0] = 4;
                                w->unk19 = 1;
                                w->unk0C = 1;
                                w->unk0A = 0x8000;
                            }
                        } else if ((u16)btn == 0x4000) {
                            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[3]].unk02, 0, 1, 2);
                            func_8001C92C_main(obj->model[0], 1.0f);
                            func_8001C6A8_main(obj->model[0], 0.0f);
                            obj->work[1] = 3;
                            D_8010C31D_the_beat_goes_on = 2;
                            if (D_8010C4E9_the_beat_goes_on == D_8010C4E8_the_beat_goes_on || (u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == (u16)btn) {
                                func_8010A88C_the_beat_goes_on(0x4000);
                                obj->work[0] = 3;
                                w->unk0C = 1;
                                w->unk0A = 0x4000;
                            } else if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id != 0x4000) {
                                func_8010A88C_the_beat_goes_on(0x4000);
                                obj->work[0] = 4;
                                w->unk19 = 1;
                                w->unk0C = 1;
                                w->unk0A = 0x4000;
                            }
                        } else if ((u16)btn == 0x2000) {
                            func_8001C624_main(obj->model[0], HmfModelData[obj->motion[4]].unk02, 0, 1, 2);
                            func_8001C92C_main(obj->model[0], 1.0f);
                            func_8001C6A8_main(obj->model[0], 0.0f);
                            obj->work[1] = 4;
                            D_8010C31D_the_beat_goes_on = 3;
                            if (D_8010C4E9_the_beat_goes_on == D_8010C4E8_the_beat_goes_on || (u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == (u16)btn) {
                                func_8010A88C_the_beat_goes_on(0x2000);
                                obj->work[0] = 3;
                                w->unk0C = 1;
                                w->unk0A = 0x2000;
                            } else if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id != 0x2000) {
                                func_8010A88C_the_beat_goes_on(0x2000);
                                obj->work[0] = 4;
                                w->unk19 = 1;
                                w->unk0C = 1;
                                w->unk0A = 0x2000;
                            }
                        }
                    }
                }
                if (obj->work[1] == 5 || obj->work[1] == 3 || obj->work[1] == 4) {
                    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2.0f <= HmfModelData[obj->model[0]].unk40) {
                        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
                        func_8001C92C_main(obj->model[0], 1.0f);
                        obj->work[1] = 0;
                    }
                }
                func_8010A94C_the_beat_goes_on(obj, &D_8010C31D_the_beat_goes_on);
                func_8010C0F4_the_beat_goes_on(pos);
                if (pos[0] + 11 < w->unk04 && pos[1] == w->unk06) {
                    obj->work[0] = 4;
                    tm->unk00 = 0;
                    w->unk19 = 1;
                    w->unk0C = 1;
                    if (D_8010C4E9_the_beat_goes_on == D_8010C4E8_the_beat_goes_on) {
                        w->unk0A = 0x400;
                    } else {
                        w->unk0A = 0x800;
                    }
                }
                break;
            case 3:
                func_8010A94C_the_beat_goes_on(obj, &D_8010C31D_the_beat_goes_on);
                if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2.0f <= HmfModelData[obj->model[0]].unk40) {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
                    func_8001C92C_main(obj->model[0], 1.0f);
                    obj->work[1] = 0;
                }
                func_8010C0F4_the_beat_goes_on(pos);
                if (pos[1] == w->unk06 && (pos[0] + 11 < w->unk04 || w->unk04 == 280)) {
                    if (D_8010C4E8_the_beat_goes_on == D_8010C4E9_the_beat_goes_on) {
                        if (D_8010C4E8_the_beat_goes_on + 1 == 16) {
                            for (i = 0; i < 4; i++) {
                                o = D_800EC598_minigame[i];
                                if (o->work[0] != 10) {
                                    o->work[0] = 9;
                                    tm->unk00 = 0;
                                }
                            }
                        } else {
                            if (obj->work[1] == 0 || !(HmfModelData[obj->model[0]].unk40 < D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2.0f)) {
                                for (i = 0; i < 4; i++) {
                                    o = D_800EC598_minigame[i];
                                    if (o->work[0] != 10) {
                                        o->work[0] = 7;
                                        D_8010C320_the_beat_goes_on = 0;
                                        D_8010C31E_the_beat_goes_on = 0;
                                        func_8004A950_main();
                                    }
                                }
                                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[7]].unk02, 0, 1, 2);
                                func_8001C92C_main(obj->model[0], 1.0f);
                                tm->unk00 = 0;
                                D_8010C4E9_the_beat_goes_on = 0;
                                D_8010C4E8_the_beat_goes_on++;
                            }
                        }
                    } else {
                        D_8010C4E9_the_beat_goes_on++;
                        obj->work[0] = 2;
                    }
                }
                break;
            case 4:
                func_8010A94C_the_beat_goes_on(obj, &D_8010C31D_the_beat_goes_on);
                func_800E4C88_minigame(obj, 6, obj->trans.x, -50.0f, obj->trans.z + 50.0f, 90.0f, 0);
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
                func_8001C92C_main(obj->model[0], 1.0f);
                obj->work[1] = 2;
                tm->unk00 = 0;
                D_8010C4E9_the_beat_goes_on = 0;
                D_8010C31C_the_beat_goes_on--;
                obj->work[0] = 5;
                break;
            case 5:
                if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2.0f <= HmfModelData[obj->model[0]].unk40) {
                    func_8001C814_main(obj->model[0], 2, 1);
                } else if (HmfModelData[obj->model[0]].unk40 == 10.0f) {
                    func_8001C258_main(obj->model[3], 4, 4);
                    func_8001C258_main(obj->model[4], 4, 4);
                    func_8001C258_main(obj->model[5], 4, 4);
                    func_8004AC98_main(0x40C, 0);
                } else if (HmfModelData[obj->model[0]].unk40 == 20.0f) {
                    w->unk08 = 0;
                    func_8010C14C_the_beat_goes_on();
                } else if (HmfModelData[obj->model[0]].unk40 == 50.0f) {
                    D_8010C280_the_beat_goes_on = 2;
                }
                func_8010A94C_the_beat_goes_on(obj, &D_8010C31D_the_beat_goes_on);
                break;
            case 6:
                if (obj->trans.x < -450.0f) {
                    for (i = 0; i < 6; i++) {
                        func_8001C258_main(obj->model[i], 4, 4);
                    }
                    for (i = 0; i < 4; i++) {
                        func_8001C258_main(D_8010C4EC_the_beat_goes_on[i], 4, 4);
                    }
                    for (i = 0; i < 4; i++) {
                        if (obj == D_800EC598_minigame[i]) {
                            obj->work[0] = 10;
                        } else {
                            o = D_800EC598_minigame[i];
                            if (o->work[0] != 10) {
                                o->work[0] = 7;
                                D_8010C320_the_beat_goes_on = 1;
                                D_8010C31E_the_beat_goes_on = 0;
                                func_8004A950_main();
                            }
                        }
                    }
                    D_8010C314_the_beat_goes_on = -90.0f;
                    D_8010C470_the_beat_goes_on = 0.0f;
                    D_8010C318_the_beat_goes_on = 0.0f;
                    break;
                }
                func_8010AF10_the_beat_goes_on(obj);
                if (obj->trans.x == 0.0f) {
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[6]].unk02, 0, 1, 2);
                    func_8001C92C_main(obj->model[0], 1.0f);
                    func_8004ACE0_main(0x286, d->unk59);
                    func_8004AC98_main(0x409, 0);
                    omVibrate(d->unk59, 2, 2, 20);
                } else if (obj->trans.x < -200.0f && D_8010C31C_the_beat_goes_on == 1) {
                    for (i = 0; i < 4; i++) {
                        if (D_800EC598_minigame[i]->work[0] == 0) {
                            D_8010C47E_the_beat_goes_on[0] = 0;
                            D_8010C47E_the_beat_goes_on[0x12] = i;
                            D_8010C47E_the_beat_goes_on[0x13] = 0xFF;
                            func_800E6F0C_minigame(3);
                            break;
                        }
                    }
                }
                obj->trans.x -= 15.0f;
                obj->trans.y = sindf(D_8010C470_the_beat_goes_on) * 200.0f + -90.0f;
                D_8010C470_the_beat_goes_on += 5.0f;
                if (D_8010C470_the_beat_goes_on >= 180.0f) {
                    D_8010C470_the_beat_goes_on = 0.0f;
                }
                func_8001C258_main(obj->model[1], 4, 4);
                D_8010C314_the_beat_goes_on -= 2.0f;
                D_8010C318_the_beat_goes_on += 15.0f;
                Hu3DModelPosSet(obj->model[2], 0.0f, -90.0f, D_8010C318_the_beat_goes_on + 600.0f);
                for (i = 3; i < 6; i++) {
                    Hu3DModelPosSet(obj->model[i], 0.0f, D_8010C314_the_beat_goes_on, 600.0f);
                }
                obj->rot.y -= 15.0f;
                if (obj->rot.y < -90.0f) {
                    obj->rot.y = -90.0f;
                }
                break;
            case 7:
                D_8010C280_the_beat_goes_on = 0;
                func_8010A94C_the_beat_goes_on(obj, &D_8010C31D_the_beat_goes_on);
                if (tm->unk00 < 30) {
                    if (tm->unk00 == 20) {
                        w->unk08 = 0;
                        func_8010C14C_the_beat_goes_on();
                    }
                    if (D_8010C31C_the_beat_goes_on == 1) {
                        tm->unk00 = 30;
                    } else {
                        tm->unk00++;
                    }
                    break;
                }
                if (tm->unk00 == 30) {
                    if (D_8010C31C_the_beat_goes_on >= 2 && !(D_800A1906_main & 2)) {
                        HuAudSeqPlay(0x40);
                    }
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
                    func_8001C92C_main(obj->model[0], 1.0f);
                    obj->work[1] = 0;
                    tm->unk00++;
                    break;
                }
                tm->unk00++;
                switch (D_8010C31C_the_beat_goes_on) {
                    case 4:
                        tm->unk04 -= 0.92783505f;
                        if (tm->unk04 < 0.0f) {
                            tm->unk04 += 360.0f;
                        }
                        if (tm->unk00 > 20 && BG_ABS((s32)tm->unk04 % 90) < 2) {
                            obj->work[0] = 0;
                            tm->unk00 = 0;
                            if (obj->trans.z > 590.0f) {
                                tm->unk04 = 0.0f;
                            } else if (obj->trans.z < -590.0f) {
                                tm->unk04 = 180.0f;
                            } else if (obj->trans.x < 0.0f) {
                                tm->unk04 = 270.0f;
                            } else {
                                tm->unk04 = 90.0f;
                            }
                        }
                        break;
                    case 3:
                        if (D_8010C320_the_beat_goes_on == 0) {
                            tm->unk04 -= 1.2371134f;
                        } else {
                            tm->unk04 -= 0.92783505f;
                        }
                        if (tm->unk04 < 0.0f) {
                            tm->unk04 += 360.0f;
                        }
                        if (tm->unk00 > 20 && BG_ABS((s32)tm->unk04 % 120) < 2) {
                            obj->work[0] = 0;
                            tm->unk00 = 0;
                            if (obj->trans.z > 590.0f) {
                                tm->unk04 = 0.0f;
                            } else if (obj->trans.x < 0.0f) {
                                tm->unk04 = 240.0f;
                            } else {
                                tm->unk04 = 120.0f;
                            }
                        }
                        break;
                    case 2:
                        if (D_8010C320_the_beat_goes_on == 0) {
                            tm->unk04 -= 1.8556701f;
                        } else {
                            tm->unk04 -= 1.2371134f;
                        }
                        if (tm->unk04 < 0.0f) {
                            tm->unk04 += 360.0f;
                        }
                        if (tm->unk00 > 20 && BG_ABS((s32)tm->unk04 % 180) < 2) {
                            obj->work[0] = 0;
                            tm->unk00 = 0;
                            if (obj->trans.z > 590.0f) {
                                tm->unk04 = 0.0f;
                            } else {
                                tm->unk04 = 180.0f;
                            }
                        }
                        break;
                    default:
                        tm->unk04 -= 2.5f;
                        if (tm->unk04 < 0.0f) {
                            tm->unk04 = 0.0f;
                        }
                        if (BG_FABS(obj->trans.x) < 5.0f && BG_FABS(obj->trans.z - 600.0f) < 5.0f) {
                            obj->trans.x = 0.0f;
                            obj->trans.z = 600.0f;
                            obj->work[0] = 8;
                            tm->unk00 = 0;
                            D_8010C31E_the_beat_goes_on = 0;
                        }
                        break;
                }
                obj->trans.x = sindf(tm->unk04) * 600.0f;
                obj->trans.z = cosdf(tm->unk04) * 600.0f;
                for (i = 1; i < 6; i++) {
                    Hu3DModelPosSet(obj->model[i], obj->trans.x, obj->trans.y, obj->trans.z);
                }
                break;
            case 8:
                func_800E6F0C_minigame(4);
                if (D_800EB934_minigame != 0) {
                    func_80017790_main(obj->model[0], 1, GwPlayer[d->unk59].chr, func_80017BB8_main(GwPlayer[d->unk59].chr, 0xA5));
                    switch (GwPlayer[d->unk59].chr) {
                        case 0:
                        default:
                            chr = 2;
                            break;
                        case 1:
                            chr = 3;
                            break;
                        case 2:
                            chr = 7;
                            break;
                        case 3:
                            chr = 4;
                            break;
                        case 4:
                            chr = 5;
                            break;
                        case 5:
                            chr = 6;
                            break;
                        case 6:
                            chr = 8;
                            break;
                        case 7:
                            chr = 9;
                            break;
                    }
                    func_80045ED0_main((chr << 16) | 0x2F);
                    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[1]].unk02, 0, 1, 2);
                    func_8001C92C_main(obj->model[0], 1.0f);
                    obj->work[1] = 1;
                    GwPlayer[d->unk59].bonusCoin += 10;
                    tm->unk00 = 0;
                    obj->work[0] = 11;
                }
                break;
            case 9:
                func_8010A94C_the_beat_goes_on(obj, &D_8010C31D_the_beat_goes_on);
                if (obj->work[1] == 3 || obj->work[1] == 4 || obj->work[1] == 5) {
                    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2.0f <= HmfModelData[obj->model[0]].unk40) {
                        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[0]].unk02, 0, 1, 2);
                        func_8001C92C_main(obj->model[0], 1.0f);
                        func_8001C6A8_main(obj->model[0], 0.0f);
                        obj->work[1] = 0;
                    }
                }
                if (obj->work[1] == 0) {
                    D_8010C321_the_beat_goes_on = 1;
                }
                if (D_8010C321_the_beat_goes_on != 0 && tm->unk00 == 60) {
                    for (i = 0; i < 4; i++) {
                        if (D_800EC598_minigame[i]->work[1] == 0) {
                            func_8001C624_main(D_800EC598_minigame[i]->model[0], HmfModelData[D_800EC598_minigame[i]->motion[9]].unk02, 0, 1, 2);
                            func_8001C92C_main(D_800EC598_minigame[i]->model[0], 1.0f);
                            D_800EC598_minigame[i]->work[1] = 2;
                        }
                    }
                    D_8010C321_the_beat_goes_on = 0;
                }
                if (tm->unk00 == 0) {
                    func_8010C14C_the_beat_goes_on();
                    D_8010C47E_the_beat_goes_on[0] = 4;
                    func_800E6F0C_minigame(3);
                } else {
                    if (tm->unk00 > 60) {
                        if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2.0f <= HmfModelData[obj->model[0]].unk40) {
                            func_8001C814_main(obj->model[0], 2, 1);
                        }
                    }
                    if (tm->unk00 > 90 && (GMesStatGet() == 0 || (GMesStatGet() & 2))) {
                        func_800E6F0C_minigame(4);
                    }
                }
                tm->unk00++;
                tm->unk04 -= 1.0f;
                if (tm->unk04 < 0.0f) {
                    tm->unk04 += 360.0f;
                }
                obj->trans.x = sindf(tm->unk04) * 600.0f;
                obj->trans.z = cosdf(tm->unk04) * 600.0f;
                for (i = 1; i < 6; i++) {
                    Hu3DModelPosSet(obj->model[i], obj->trans.x, obj->trans.y, obj->trans.z);
                }
                func_80105E0C_the_beat_goes_on(240.0f);
                break;
            case 11:
                if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2.0f <= HmfModelData[obj->model[0]].unk40) {
                    func_8001C814_main(obj->model[0], 2, 1);
                }
                break;
        }
    }
}

s32 func_8010A5FC_the_beat_goes_on(BeatGoesOnObjData *data) {
    u16 button = 0;
    s32 chance;
    u8 roll;

    if (!(GwPlayer[data->unk59].stat & 1)) {
        return D_800D5558_main[data->unk57];
    }
    if (D_8010C4E9_the_beat_goes_on == D_8010C4E8_the_beat_goes_on && (u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == 0) {
        button = func_80108198_the_beat_goes_on(D_8010C4E9_the_beat_goes_on);
    } else {
        roll = (rand8() & 0xFF) * 25U >> 6;
        switch (GwPlayer[data->unk59].cpu_difficulty) {
            case 3:
                chance = 95;
                break;
            case 2:
                chance = 85;
                break;
            case 1:
            default:
                chance = 65;
                break;
            case 0:
                chance = 50;
                break;
        }
        if (D_8010C4E9_the_beat_goes_on < 5) {
            chance = 99;
        } else if (D_8010C4E9_the_beat_goes_on >= 13) {
            if (GwPlayer[data->unk59].cpu_difficulty == 0) {
                chance = 45;
            } else {
                chance = 50;
            }
        } else if (D_8010C4E9_the_beat_goes_on >= 9) {
            chance -= 5;
        }
        if (roll < chance) {
            button = D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id;
        } else if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == 0x8000) {
            button = 0x2000;
            if ((rand8() & 0xFF) >> 7) {
                button = 0x4000;
            }
        } else if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == 0x4000) {
            button = 0x8000;
            if ((rand8() & 0xFF) >> 7) {
                button = 0x2000;
            }
        } else if ((u16)D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id == 0x2000) {
            button = 0x4000;
            if ((rand8() & 0xFF) >> 7) {
                button = 0x8000;
            }
        }
    }
    return button;
}

void func_8010A88C_the_beat_goes_on(u16 button) {
    BeatInputWork *work = D_8010C4E4_the_beat_goes_on->data;

    if ((u16)button == 0x8000) {
        work->up[D_8010C4E9_the_beat_goes_on] = 1;
    } else if ((u16)button == 0x4000) {
        work->left[D_8010C4E9_the_beat_goes_on] = 1;
    } else if ((u16)button == 0x2000) {
        work->right[D_8010C4E9_the_beat_goes_on] = 1;
    }
    if (D_8010C4E9_the_beat_goes_on == D_8010C4E8_the_beat_goes_on) {
        work->busy = 0;
        D_8010C4A0_the_beat_goes_on[D_8010C4E9_the_beat_goes_on].id = button;
        return;
    }
    work->held[D_8010C4E9_the_beat_goes_on] = 0;
}

void func_8010A94C_the_beat_goes_on(omObjData *obj, s8 *button) {
    BeatGoesOnObjData *data = obj->data;

    if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 / 2.0f && obj->work[2] == 0) {
        if (obj->work[0] == 3) {
            omVibrate(data->unk59, 5, 0, 5);
        } else if (obj->work[0] == 4) {
            omVibrate(data->unk59, 10, 0, 10);
        }
        switch (*button) {
            case 1:
                if (obj->work[1] == 5) {
                    func_8001C624_main(obj->model[3], HmfModelData[obj->motion[8]].unk02, 0, 1, 2);
                    func_8001C92C_main(obj->model[3], 1.0f);
                    obj->work[2] = 1;
                    HuAudFXPlay(0x405);
                }
                break;
            case 2:
                if (obj->work[1] == 3) {
                    func_8001C624_main(obj->model[4], HmfModelData[obj->motion[8]].unk02, 0, 1, 2);
                    func_8001C92C_main(obj->model[4], 1.0f);
                    obj->work[2] = 1;
                    HuAudFXPlay(0x406);
                }
                break;
            case 3:
                if (obj->work[1] == 4) {
                    func_8001C624_main(obj->model[5], HmfModelData[obj->motion[8]].unk02, 0, 1, 2);
                    func_8001C92C_main(obj->model[5], 1.0f);
                    obj->work[2] = 1;
                    HuAudFXPlay(0x407);
                }
                break;
        }
    }
    if (BG_ANIM_DONE(obj->model[3])) {
        func_8001C814_main(obj->model[3], 2, 1);
        func_8001C6A8_main(obj->model[3], 0.0f);
        *button = 0;
        obj->work[2] = 0;
    } else if (BG_ANIM_DONE(obj->model[4])) {
        func_8001C814_main(obj->model[4], 2, 1);
        func_8001C6A8_main(obj->model[4], 0.0f);
        *button = 0;
        obj->work[2] = 0;
    } else if (BG_ANIM_DONE(obj->model[5])) {
        func_8001C814_main(obj->model[5], 2, 1);
        func_8001C6A8_main(obj->model[5], 0.0f);
        *button = 0;
        obj->work[2] = 0;
    }
}

extern s8 D_8010C474_the_beat_goes_on;

void func_8010AD60_the_beat_goes_on(s8 *state, f32 frames) {
    switch (*state) {
        case 0:
            func_80105E0C_the_beat_goes_on(frames / 2.0f);
            if (CZoom == 2200.0f && Center.z == 380.0f && CRot.x == -30.0f) {
                *state = 1;
            }
            break;
        case 1:
            if (D_8010C474_the_beat_goes_on > 40) {
                D_8010C474_the_beat_goes_on = 0;
                *state = 2;
            } else {
                D_8010C474_the_beat_goes_on++;
            }
            break;
        case 2:
            func_80105F60_the_beat_goes_on(frames / 2.0f);
            if (CZoom == 700.0f && Center.z == 880.0f && CRot.x == -10.0f) {
                *state = 3;
            }
            break;
    }
}

extern s32 D_8010C328_the_beat_goes_on[][4];
extern f32 D_8010C368_the_beat_goes_on[];

void func_8010AF10_the_beat_goes_on(omObjData *obj) {
    s32 k;
    s16 *m;
    s32 i;
    f32 sc;

    k = ((BeatGoesOnObjData *)obj->data)->unk59;
    for (i = 0; i < 4; i++) {
        if (D_8010C328_the_beat_goes_on[k][i] >= 0) {
            if (D_8010C328_the_beat_goes_on[k][i] == 0) {
                m = &D_8010C4EC_the_beat_goes_on[i];
                Hu3DModelPosSet(*m, obj->trans.x, obj->trans.y, obj->trans.z);
                func_8001C258_main(*m, 4, 0);
            }
            if (D_8010C328_the_beat_goes_on[k][i] < 8) {
                sc = D_8010C368_the_beat_goes_on[D_8010C328_the_beat_goes_on[k][i] / 2];
                Hu3DModelScaleSet(D_8010C4EC_the_beat_goes_on[i], sc, sc, 1.0f);
            }
            if (D_8010C328_the_beat_goes_on[k][i] >= 8) {
                D_8010C328_the_beat_goes_on[k][i] = -1;
            }
        }
        D_8010C328_the_beat_goes_on[k][i]++;
    }
}

void func_8010B058_the_beat_goes_on(omObjData *obj) {
    obj->func = func_8010B0E0_the_beat_goes_on;
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->model[0] = func_8000B108_main(0x410005, 0x699);
    func_8001C954_main(obj->model[0]);
    func_800335BC_main("mizu_DEF", &D_8010C500_the_beat_goes_on);
    D_8010C504_the_beat_goes_on = 0.0f;
}

void func_8001E888_main(s16, f32, f32, s32, s32, char *, s32);
extern u8 D_800D6A90_main;

void func_8010B0E0_the_beat_goes_on(omObjData *obj) {
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010C504_the_beat_goes_on += 0.2f;
    }
    func_8001E888_main(obj->model[0], 0.0f, D_8010C504_the_beat_goes_on, D_8010C500_the_beat_goes_on.w, D_8010C500_the_beat_goes_on.h, "m232_001c-cube7", 0);
}

void func_8010B17C_the_beat_goes_on(omObjData *obj) {
    BeatGoesOnWork *work;
    s16 anim;
    s16 spr;
    s16 spr1;
    s16 spr2;
    s16 spr3;
    s32 i;
    s32 j;

    anim = func_8000B838_main(0x41000C);
    D_8010C4F4_the_beat_goes_on = HuSprGrpCreate(1, 0);
    func_80055024_main(D_8010C4F4_the_beat_goes_on, 0, anim, 0);
    HuSprAttrReset(D_8010C4F4_the_beat_goes_on, 0, 0xFFFF);
    HuSprAttrSet(D_8010C4F4_the_beat_goes_on, 0, 0x5000);
    D_8010C4FC_the_beat_goes_on = 120;
    func_80054904_main(D_8010C4F4_the_beat_goes_on, 0, 160, D_8010C4FC_the_beat_goes_on);
    obj->data = HuMemAllocTag(sizeof(BeatGoesOnWork), 0x7918);
    memset(obj->data, 0, sizeof(BeatGoesOnWork));
    work = obj->data;
    work->unk00 = 1.33333f;
    work->unk04 = 20;
    work->unk06 = 30;
    work->unk0E = 265;
    work->unk10 = 50;
    spr = func_8000B838_main(0x410011);
    for (i = 0; i < 2; i++) {
        D_8010C508_the_beat_goes_on[i] = InitEspriteSlot(spr, 0, 1);
        func_8000BCC8_main(D_8010C508_the_beat_goes_on[i], 0x30);
        func_8000BBD4_main(D_8010C508_the_beat_goes_on[i], 160, i * 20 + 30);
        func_8000BBFC_main(D_8010C508_the_beat_goes_on[i], 0x40);
        func_8000BB94_main(D_8010C508_the_beat_goes_on[i]);
        work->unk16 = 0;
    }
    spr = func_8000B838_main(0x410015);
    D_8010C510_the_beat_goes_on = InitEspriteSlot(spr, 0, 1);
    func_8000BCC8_main(D_8010C50C_the_beat_goes_on, 0x10);
    func_8000BBD4_main(D_8010C510_the_beat_goes_on, work->unk12, work->unk14);
    func_8000BB94_main(D_8010C510_the_beat_goes_on);
    work->unk19 = 0;
    spr = func_8000B838_main(0x410014);
    D_8010C50C_the_beat_goes_on = InitEspriteSlot(spr, 0, 1);
    func_8000BCC8_main(D_8010C50C_the_beat_goes_on, 0x10);
    func_8000BBD4_main(D_8010C50C_the_beat_goes_on, work->unk04, work->unk06);
    func_8000BB94_main(D_8010C50C_the_beat_goes_on);
    work->unk17 = 0;
    work->unk08 = 0;
    work->unk09 = 0;
    work->unk0C = 0;
    work->unk0A = 0;
    spr = func_8000B838_main(0x410012);
    D_8010C50E_the_beat_goes_on = InitEspriteSlot(spr, 0, 1);
    func_8000BCC8_main(D_8010C50E_the_beat_goes_on, 0x20);
    func_8000BBD4_main(D_8010C50E_the_beat_goes_on, work->unk0E, work->unk10);
    func_8000BB94_main(D_8010C50E_the_beat_goes_on);
    work->unk18 = 0;
    spr = func_8000B838_main(0x410013);
    for (i = 0; i < 15; i++) {
        D_8010C518_the_beat_goes_on[i] = InitEspriteSlot(spr, 0, 1);
        func_8000BCC8_main(D_8010C518_the_beat_goes_on[i], 0x20);
        if (i < 8) {
            func_8000BBD4_main(D_8010C518_the_beat_goes_on[i], i * 30 + 55, 30);
        } else {
            func_8000BBD4_main(D_8010C518_the_beat_goes_on[i], (i - 8) * 30 + 55, 50);
        }
        func_8000BB94_main(D_8010C518_the_beat_goes_on[i]);
        work->unk1A[i] = 0;
    }
    spr1 = func_8000B838_main(0x41000E);
    spr2 = func_8000B838_main(0x41000F);
    spr3 = func_8000B838_main(0x410010);
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 8; i++) {
            D_8010C538_the_beat_goes_on[j * 8 + i] = InitEspriteSlot(spr1, 0, 1);
            func_8000BCC8_main(D_8010C538_the_beat_goes_on[j * 8 + i], 0x20);
            func_8000BBD4_main(D_8010C538_the_beat_goes_on[j * 8 + i], i * 30 + 55, j * 20 + 30);
            func_8000BB94_main(D_8010C538_the_beat_goes_on[j * 8 + i]);
            work->unk2A[j * 8 + i] = 0;
            D_8010C558_the_beat_goes_on[j * 8 + i] = InitEspriteSlot(spr2, 0, 1);
            func_8000BCC8_main(D_8010C558_the_beat_goes_on[j * 8 + i], 0x20);
            func_8000BBD4_main(D_8010C558_the_beat_goes_on[j * 8 + i], i * 30 + 55, j * 20 + 30);
            func_8000BB94_main(D_8010C558_the_beat_goes_on[j * 8 + i]);
            work->unk3A[j * 8 + i] = 0;
            D_8010C578_the_beat_goes_on[j * 8 + i] = InitEspriteSlot(spr3, 0, 1);
            func_8000BCC8_main(D_8010C578_the_beat_goes_on[j * 8 + i], 0x20);
            func_8000BBD4_main(D_8010C578_the_beat_goes_on[j * 8 + i], i * 30 + 55, j * 20 + 30);
            func_8000BB94_main(D_8010C578_the_beat_goes_on[j * 8 + i]);
            work->unk4A[j * 8 + i] = 0;
        }
    }
    obj->func = func_8010B6DC_the_beat_goes_on;
}

void func_8000BE5C_main(u16, f32, f32);
extern u16 D_8010C508_the_beat_goes_on[2];
extern u16 D_8010C50C_the_beat_goes_on;
extern u16 D_8010C50E_the_beat_goes_on;
extern u16 D_8010C510_the_beat_goes_on;
extern u16 D_8010C518_the_beat_goes_on[16];
extern u16 D_8010C538_the_beat_goes_on[16];
extern u16 D_8010C558_the_beat_goes_on[16];
extern u16 D_8010C578_the_beat_goes_on[16];
extern f32 D_8010C378_the_beat_goes_on;
extern f32 D_8010C37C_the_beat_goes_on;
extern f32 D_8010C380_the_beat_goes_on;
extern s8 D_8010C384_the_beat_goes_on;
extern s8 D_8010C475_the_beat_goes_on;
void func_8010C0F4_the_beat_goes_on(s16 *pos);

void func_8010B6DC_the_beat_goes_on(omObjData *obj) {
    BeatGoesOnWork *work;
    s16 pos[2];
    s32 i;
    s32 j;
    f32 scale;
    f32 scale2;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        func_8000BB94_main(D_8010C50C_the_beat_goes_on);
        func_8000BB94_main(D_8010C50E_the_beat_goes_on);
        func_8000BB94_main(D_8010C510_the_beat_goes_on);
        for (i = 0; i < 2; i++) {
            func_8000BB94_main(D_8010C508_the_beat_goes_on[i]);
        }
        for (i = 0; i < 15; i++) {
            func_8000BB94_main(D_8010C518_the_beat_goes_on[i]);
        }
        for (j = 0; j < 2; j++) {
            for (i = 0; i < 8; i++) {
                func_8000BB94_main(D_8010C538_the_beat_goes_on[j * 8 + i]);
                func_8000BB94_main(D_8010C558_the_beat_goes_on[j * 8 + i]);
                func_8000BB94_main(D_8010C578_the_beat_goes_on[j * 8 + i]);
            }
        }
        return;
    }
    work = obj->data;
    func_8000BBD4_main(D_8010C50E_the_beat_goes_on, work->unk0E, work->unk10);
    for (i = 0; i < 2; i++) {
        if (work->unk16 == 1) {
            func_8000BCC8_main(D_8010C508_the_beat_goes_on[i], 0x30);
            func_8000BB54_main(D_8010C508_the_beat_goes_on[i]);
        } else {
            func_8000BB94_main(D_8010C508_the_beat_goes_on[i]);
        }
    }
    if (work->unk17 == 1) {
        func_8000BB54_main(D_8010C50C_the_beat_goes_on);
    } else {
        func_8000BB94_main(D_8010C50C_the_beat_goes_on);
        D_8010C378_the_beat_goes_on = 20.0f;
    }
    if (work->unk18 == 1) {
        func_8000BB54_main(D_8010C50E_the_beat_goes_on);
    } else {
        func_8000BB94_main(D_8010C50E_the_beat_goes_on);
    }
    if (work->unk19 == 1) {
        func_8000BB54_main(D_8010C510_the_beat_goes_on);
    } else {
        func_8000BB94_main(D_8010C510_the_beat_goes_on);
    }
    for (i = 0; i < 15; i++) {
        if (work->unk1A[i] == 1) {
            func_8000BB54_main(D_8010C518_the_beat_goes_on[i]);
        } else {
            func_8000BB94_main(D_8010C518_the_beat_goes_on[i]);
        }
    }
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 8; i++) {
            if (work->unk2A[j * 8 + i] == 1) {
                func_8000BB54_main(D_8010C538_the_beat_goes_on[j * 8 + i]);
            } else {
                func_8000BB94_main(D_8010C538_the_beat_goes_on[j * 8 + i]);
            }
            if (work->unk3A[j * 8 + i] == 1) {
                func_8000BB54_main(D_8010C558_the_beat_goes_on[j * 8 + i]);
            } else {
                func_8000BB94_main(D_8010C558_the_beat_goes_on[j * 8 + i]);
            }
            if (work->unk4A[j * 8 + i] == 1) {
                func_8000BB54_main(D_8010C578_the_beat_goes_on[j * 8 + i]);
            } else {
                func_8000BB94_main(D_8010C578_the_beat_goes_on[j * 8 + i]);
            }
        }
    }
    if (work->unk08 == 0) {
        D_8010C384_the_beat_goes_on = 90;
        func_8000BBD4_main(D_8010C50C_the_beat_goes_on, work->unk04, work->unk06);
        D_8010C380_the_beat_goes_on = 0.0f;
        func_8000BE5C_main(D_8010C50E_the_beat_goes_on, 1.0f, 1.0f);
        D_8010C37C_the_beat_goes_on = 0.0f;
        for (j = 0; j < 2; j++) {
            for (i = 0; i < 8; i++) {
                func_8000BE5C_main(D_8010C538_the_beat_goes_on[j * 8 + i], 1.0f, 1.0f);
                func_8000BE5C_main(D_8010C558_the_beat_goes_on[j * 8 + i], 1.0f, 1.0f);
                func_8000BE5C_main(D_8010C578_the_beat_goes_on[j * 8 + i], 1.0f, 1.0f);
            }
        }
        for (i = 0; i < 15; i++) {
            func_8000BE5C_main(D_8010C518_the_beat_goes_on[i], 1.0f, 1.0f);
        }
        return;
    }
    if (D_8010C4E9_the_beat_goes_on == D_8010C4E8_the_beat_goes_on) {
        func_8010C0F4_the_beat_goes_on(pos);
        if (work->unk18 == 1 && (work->unk04 - pos[0] < 0 ? pos[0] - work->unk04 : work->unk04 - pos[0]) <= 0 && pos[1] == work->unk06 && D_8010C384_the_beat_goes_on != 0) {
            D_8010C384_the_beat_goes_on--;
            D_8010C380_the_beat_goes_on += 30.0f;
            if (D_8010C380_the_beat_goes_on >= 180.0f) {
                D_8010C380_the_beat_goes_on = 0.0f;
            }
            scale2 = sindf(D_8010C380_the_beat_goes_on) * 0.5f + 1.0f;
            func_8000BE5C_main(D_8010C50E_the_beat_goes_on, scale2, scale2);
            goto moved;
        }
    }
    D_8010C378_the_beat_goes_on += 1.33333f;
moved:
    work->unk04 = D_8010C378_the_beat_goes_on;
    if (work->unk04 >= 280) {
        if (work->unk06 == 30) {
            if (D_8010C4E8_the_beat_goes_on + 1 == 8) {
                work->unk04 = 280;
                D_8010C378_the_beat_goes_on = 280.0f;
            } else {
                work->unk04 = 40;
                D_8010C378_the_beat_goes_on = 40.0f;
                if (D_8010C4E8_the_beat_goes_on + 1 >= 9) {
                    work->unk06 += 20;
                }
            }
        } else {
            work->unk04 = 280;
        }
    }
    func_8000BBD4_main(D_8010C50C_the_beat_goes_on, work->unk04, work->unk06);
    if (work->unk0C != 0) {
        if (D_8010C37C_the_beat_goes_on == 0.0f) {
            D_8010C475_the_beat_goes_on = D_8010C4E9_the_beat_goes_on;
        }
        if (work->unk19 != 0) {
            D_8010C37C_the_beat_goes_on += 36.0f;
            if (D_8010C37C_the_beat_goes_on >= 36.0f) {
                D_8010C37C_the_beat_goes_on = 36.0f;
                work->unk0C = 0;
            }
        } else {
            D_8010C37C_the_beat_goes_on += 36.0f;
            if (D_8010C37C_the_beat_goes_on >= 180.0f) {
                D_8010C37C_the_beat_goes_on = 0.0f;
                work->unk0C = 0;
            }
        }
        scale = sindf(D_8010C37C_the_beat_goes_on) + 1.0f;
        switch (work->unk0A) {
            case 0x8000:
                if (D_8010C4E0_the_beat_goes_on->work[0] != 6) {
                    func_8000BE5C_main(D_8010C538_the_beat_goes_on[D_8010C475_the_beat_goes_on - 1], scale, scale);
                } else {
                    func_8000BE5C_main(D_8010C538_the_beat_goes_on[D_8010C475_the_beat_goes_on], scale, scale);
                }
                break;
            case 0x4000:
                if (D_8010C4E0_the_beat_goes_on->work[0] != 6) {
                    func_8000BE5C_main(D_8010C558_the_beat_goes_on[D_8010C475_the_beat_goes_on - 1], scale, scale);
                } else {
                    func_8000BE5C_main(D_8010C558_the_beat_goes_on[D_8010C475_the_beat_goes_on], scale, scale);
                }
                break;
            case 0x2000:
                if (D_8010C4E0_the_beat_goes_on->work[0] != 6) {
                    func_8000BE5C_main(D_8010C578_the_beat_goes_on[D_8010C475_the_beat_goes_on - 1], scale, scale);
                } else {
                    func_8000BE5C_main(D_8010C578_the_beat_goes_on[D_8010C475_the_beat_goes_on], scale, scale);
                }
                break;
            case 0x800:
                func_8000BE5C_main(D_8010C518_the_beat_goes_on[D_8010C475_the_beat_goes_on], scale, scale);
                break;
            case 0x400:
                func_8000BE5C_main(D_8010C50E_the_beat_goes_on, scale, scale);
                break;
        }
    }
    if (D_8010C4E0_the_beat_goes_on->work[0] == 6) {
        func_8010C0F4_the_beat_goes_on(pos);
        if ((work->unk04 - pos[0] < 0 ? pos[0] - work->unk04 : work->unk04 - pos[0]) <= 10 && pos[1] == work->unk06) {
            work->unk09 = 1;
        } else {
            work->unk09 = 0;
        }
        if (work->unk09 == 1 && work->unk19 == 0) {
            work->unk12 = pos[0];
            work->unk14 = pos[1];
            func_8000BBD4_main(D_8010C510_the_beat_goes_on, work->unk12, work->unk14);
        }
    }
}

void func_8010C0F4_the_beat_goes_on(s16 *pos) {
    if (D_8010C4E9_the_beat_goes_on < 8) {
        pos[0] = D_8010C4E9_the_beat_goes_on * 30 + 55;
        pos[1] = 30;
    } else {
        pos[0] = (D_8010C4E9_the_beat_goes_on - 8) * 30 + 55;
        pos[1] = 50;
    }
}

void func_8010C14C_the_beat_goes_on(void) {
    BeatGoesOnWork *work = D_8010C4E4_the_beat_goes_on->data;
    s32 i;

    work->unk16 = work->unk17 = work->unk18 = work->unk19 = 0;
    for (i = 0; i < 16; i++) {
        if (i < 15) {
            work->unk1A[i] = 0;
        }
        work->unk2A[i] = 0;
        work->unk3A[i] = 0;
        work->unk4A[i] = 0;
    }
}

Vec *func_8010C1A4_the_beat_goes_on(Vec *out, Vec *a, Vec *b) {
    Vec d;
    f32 len;

    d.x = b->x - a->x;
    d.y = b->y - a->y;
    d.z = b->z - a->z;
    len = HuSqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    if (len == 0.0f) {
        d.x = d.y = d.z = 0.0f;
    } else {
        d.x /= len;
        d.y /= len;
        d.z /= len;
    }
    *out = d;
    return out;
}
