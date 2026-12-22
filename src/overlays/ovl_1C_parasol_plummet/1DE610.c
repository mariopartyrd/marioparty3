#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[0x24];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ char unk40[4];
    /* 0x44 */ s32 unk44;
} func_80107B5C_parasol_plummet_ObjData;

typedef struct UnkSlotSynch20 {
    /* 0x00 */ char unk_00[0x12];
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ char unk_14[0xC];
} UnkSlotSynch20; // sizeof 0x20

typedef struct UnkSlotSynch10 {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ char unk_0E[2];
} UnkSlotSynch10; // sizeof 0x10

extern UnkSlotSynch20 *D_8010DF5C_slot_synch;
extern UnkSlotSynch10 *D_8010DF90_slot_synch;

typedef struct ParasolCameraData {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 angle;
    /* 0x10 */ s32 flags;
} ParasolCameraData; // size 0x14
extern omObjData *D_8010ABCC_parasol_plummet;
void func_80107E6C_parasol_plummet(omObjData *);
void func_8010803C_parasol_plummet(void);

typedef struct ParasolPlummetSpeed {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ f32 speed;
    /* 0x10 */ char unk10[0x38];
    /* 0x48 */ f32 target;
} ParasolPlummetSpeed;

typedef struct ParasolPlummetFlags {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ u32 flags;
} ParasolPlummetFlags;

typedef struct ParasolPlummetState {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ u32 flags;
    /* 0x18 */ char unk18[0x2C];
    /* 0x44 */ s32 timer;
} ParasolPlummetState;

extern u8 D_8010AC75_parasol_plummet[];
extern f32 D_8010AC94_parasol_plummet;
extern f32 D_8010AC98_parasol_plummet;
extern s32 D_8010AC9C_parasol_plummet;
void func_801092B0_parasol_plummet(s32);
void func_80108FFC_parasol_plummet(void);

s32 func_8000B638_main(void);
extern s32 D_8010AB50_parasol_plummet;

typedef struct ParasolBlink {
    char pad[0x14];
    u32 flags;
    char pad18[0x24];
    s32 timer;
} ParasolBlink;
typedef struct ParasolBlinkS {
    char pad[0x14];
    s32 flags;
    char pad18[0x24];
    s32 timer;
} ParasolBlinkS;

typedef struct ParasolWork5C {
    char pad0[0x10];
    s8 unk10;
    char pad11[3];
    s32 flags;
    char pad18[0xE];
    s16 player;
    char pad28[0x18];
    s32 unk40;
    char pad44[4];
    s32 unk48;
} ParasolWork5C;

typedef struct ParasolSpin5C {
    char pad0[0xC];
    f32 spin;
    char pad10[4];
    s32 flags;
    char pad18[0x28];
    s32 timer;
} ParasolSpin5C;

typedef struct ParasolInput5C {
    char pad0[0x14];
    s32 flags;
    char pad18[0xC];
    s32 player;
} ParasolInput5C;
void func_80106788_parasol_plummet(omObjData *);
u16 func_801076D4_parasol_plummet(omObjData *);

typedef struct ParasolChute28 {
    char pad0[0x10];
    u8 unk10;
    char pad11[3];
    s32 flags;
    char pad18[0xE];
    s16 sfx;
} ParasolChute28;
s32 func_800E6E8C_minigame();

void *HuMemAllocTag(s32 size, s16 tag);
typedef struct PpWork24 {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ char pad08[0x10];
    /* 0x18 */ s32 index;
    /* 0x1C */ f32 rotY;
    /* 0x20 */ u16 flags;
    /* 0x22 */ s16 timer;
} PpWork24;
void func_801093D4_parasol_plummet(omObjData *);
extern omObjData *D_8010AC80_parasol_plummet[];

extern u8 D_8010AC66_parasol_plummet;

typedef struct ParasolTimerHud {
    /* 0x00 */ f32 x[2];
    /* 0x08 */ s16 file;
    /* 0x0A */ s16 sprite[2];
    /* 0x0E */ char pad0E[6];
} ParasolTimerHud; // size 0x14
void func_8000BC48_main(u16, u16);
void func_8000BE5C_main(u16, f32, f32);
extern f32 D_8010AC68_parasol_plummet;
extern omObjData *D_8010AC6C_parasol_plummet;
void func_801083F8_parasol_plummet(void);
void func_801082CC_parasol_plummet(omObjData *);

typedef struct ParasolPush5C {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 angle;
    /* 0x10 */ s8 unk10;
    /* 0x14 */ s32 flags;
    /* 0x18 */ s32 timer;
    /* 0x1C */ char pad1C[8];
    /* 0x24 */ s32 player;
    /* 0x28 */ f32 speedY;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ f32 push;
    /* 0x38 */ s32 cpuWait;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ s32 unk44;
    /* 0x48 */ f32 tilt;
    /* 0x4C */ s32 rank;
} ParasolPush5C;

typedef struct ParasolCloudWork {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 vy;
    /* 0x0C */ f32 baseScale;
    /* 0x10 */ f32 scaleAmp;
    /* 0x14 */ f32 angle;
    /* 0x18 */ s32 slot;
} ParasolCloudWork;
extern u16 D_8010ACF0_parasol_plummet[];
extern u8 D_8010ACFC_parasol_plummet[];
void func_8000BB94_main(u16);

extern u8 D_800EBEB0_minigame[];
extern u8 D_8010A8A0_parasol_plummet[];
extern s8 D_8010AB54_parasol_plummet;
extern omObjData *D_8010AB60_parasol_plummet[4];
extern u16 D_8010ABD0_parasol_plummet;
extern f32 D_8010AC50_parasol_plummet[4];
extern s16 D_8010AC64_parasol_plummet;
s16 func_8000D658_main(s32, s32);
void func_80021BE0_main(void *, s32);
void func_800E5EA0_minigame(void *);
void func_8010A75C_parasol_plummet(f32, f32, f32, f32, f32, f32, f32);
void func_80105B94_parasol_plummet(omObjData *);
void func_80105EC0_parasol_plummet(s32);
void func_80107D30_parasol_plummet(void);
void func_80108178_parasol_plummet(omObjData *);
void func_8010856C_parasol_plummet(void);
void func_801089E0_parasol_plummet(omObjData *);
void func_80108F6C_parasol_plummet(void);
void func_80109604_parasol_plummet(void);
void func_8010A160_parasol_plummet(void);

typedef struct ParasolItem28 {
    /* 0x00 */ f32 spin;
    /* 0x04 */ s32 slot;
    /* 0x08 */ f32 x;
    /* 0x0C */ f32 y;
    /* 0x10 */ f32 vx;
    /* 0x14 */ f32 vy;
    /* 0x18 */ f32 rot;
    /* 0x1C */ u16 flags;
    /* 0x20 */ f32 scale;
    /* 0x24 */ u8 kind;
} ParasolItem28;

typedef struct ParasolBgSprites {
    /* 0x00 */ f32 x[6];
    /* 0x18 */ f32 y[6];
    /* 0x30 */ s16 unk30;
    /* 0x32 */ s16 sprite[6];
} ParasolBgSprites; // size 0x40

typedef struct SprModelEntry {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ char unk02[0x22];
} SprModelEntry; // sizeof 0x24
extern SprModelEntry *D_800CBB60_main;

typedef struct ParasolIntTbl8 {
    s32 v[8];
} ParasolIntTbl8;

extern s32 D_8010A8C8_parasol_plummet[];
extern const ParasolIntTbl8 D_8010A928_parasol_plummet;
extern s16 D_8010ACA8_parasol_plummet[12];
extern s16 D_8010ACC0_parasol_plummet;
extern s16 D_8010ACC2_parasol_plummet[4];
extern s16 D_8010ACCA_parasol_plummet[4];
extern s16 D_8010ACD2_parasol_plummet;
extern s16 D_8010ACD4_parasol_plummet[4];
extern s16 D_8010ACDC_parasol_plummet;
extern s16 D_8010ACDE_parasol_plummet[4];
void func_8000BD94_main(u16, u16, u16);
void func_8000BDDC_main(u16, u16);
omObjData *func_80045ED0_main(u32);
void func_8010A484_parasol_plummet(void);
extern f32 D_8010AB58_parasol_plummet;
extern omObjData *D_8010AB70_parasol_plummet[18];
extern s32 D_8010AC60_parasol_plummet;
extern f32 D_8010AC70_parasol_plummet;
extern u8 D_8010AC74_parasol_plummet;
extern s16 D_8010ACA0_parasol_plummet[];
s16 func_80014618_main(s16, s32);
void func_80012D0C_main(s16, f32, Vec2f *, Vec2f *);
void func_8000BC88_main(u16, u16);
s32 func_801074CC_parasol_plummet(omObjData *);
f32 func_801079D8_parasol_plummet(omObjData *, s32);
void func_80108C1C_parasol_plummet(omObjData *);
void func_80108DD0_parasol_plummet(void);
void func_8010995C_parasol_plummet(s32);
void func_80109D74_parasol_plummet(omObjData *);

void func_801059A0_parasol_plummet(void) {
    omObjData *obj;
    s32 i;

    omInitObjMan(40, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_8010A75C_parasol_plummet(2500.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    omOutView(obj);
    func_8001F38C_main(0, 0, 0);
    func_800E5EA0_minigame(D_8010A8A0_parasol_plummet);
    WipeCreateIn(0xFF, 16);
    for (i = 0; i < 4; i++) {
        D_8010AC50_parasol_plummet[i] = 0.0f;
    }
    for (i = 0; i < 4; i++) {
        D_8010AB60_parasol_plummet[i] = NULL;
        func_80105EC0_parasol_plummet(i);
    }
    func_80107D30_parasol_plummet();
    omAddObj(80, 0, 0, -1, func_80108178_parasol_plummet);
    omAddObj(80, 0, 0, -1, func_801089E0_parasol_plummet);
    omAddObj(80, 0, 0, -1, func_80105B94_parasol_plummet);
    omAddPrcObj(func_8010856C_parasol_plummet, 80, 0x2000, 0);
    func_80108F6C_parasol_plummet();
    func_80109604_parasol_plummet();
    D_8010AB54_parasol_plummet = 0;
    D_8010ABD0_parasol_plummet = 0;
    func_8010A160_parasol_plummet();
    D_8010AC64_parasol_plummet = func_8000D658_main(0x2A9, 4);
}

u8 func_800E6F40_minigame(omObjData *);
u16 func_800E6E9C_minigame(void);
void func_8004AD70_main(void);
void func_80105E94_parasol_plummet(void);
void func_8010687C_parasol_plummet(omObjData *);
void func_80107C30_parasol_plummet(omObjData *);
void func_80107D14_parasol_plummet(omObjData *);

void func_80105B94_parasol_plummet(omObjData *obj) {
    s32 index[4];
    f32 x[4];
    ParasolPush5C *work;
    f32 tmpX;
    s32 tmp;
    s32 i;
    s32 j;

    if (D_800D530C_main != 0) {
        func_8004AD70_main();
        HuAudSeqFadeOut(30);
        WipeCreateOut(0, 20);
    }
    D_8010AC66_parasol_plummet = func_800E6F40_minigame(obj);
    switch (D_8010AC66_parasol_plummet) {
        case 0:
            if (func_800E6E9C_minigame() == 20) {
                HuAudFXPlay(0x3E5);
            }
            if (func_800E6E9C_minigame() == 150) {
                HuAudSeqPlay(0x33);
            }
            break;
        case 1:
            break;
        case 2:
            if (D_8010ABD0_parasol_plummet == 0) {
                for (i = 0; i < 4; i++) {
                    work = D_8010AB60_parasol_plummet[i]->data;
                    if (!(work->flags & 1)) {
                        work->flags |= 1;
                    }
                }
                D_8010ABD0_parasol_plummet++;
            }
            break;
        case 3:
            work = D_8010AB60_parasol_plummet[0]->data;
            if (!(work->flags & 0x40)) {
                for (i = 0; i < 4; i++) {
                    work = D_8010AB60_parasol_plummet[i]->data;
                    x[i] = work->pos.x;
                    index[i] = i;
                }
                for (i = 0; i < 4; i++) {
                    for (j = 0; j < 4; j++) {
                        if (x[i] < x[j]) {
                            tmpX = x[i];
                            x[i] = x[j];
                            x[j] = tmpX;
                            tmp = index[i];
                            index[i] = index[j];
                            index[j] = tmp;
                        }
                    }
                }
                for (i = 0; i < 4; i++) {
                    work = D_8010AB60_parasol_plummet[i]->data;
                    work->rank = index[i];
                }
            }
            for (i = 0; i < 4; i++) {
                work = D_8010AB60_parasol_plummet[i]->data;
                if (!(work->flags & 0x40)) {
                    func_80107C30_parasol_plummet(D_8010AB60_parasol_plummet[i]);
                    func_80107D14_parasol_plummet(D_8010AB60_parasol_plummet[i]);
                    func_80107D14_parasol_plummet(D_8010AB60_parasol_plummet[i]);
                    work->flags = (work->flags | 0x40) & ~1;
                    func_8010687C_parasol_plummet(D_8010AB60_parasol_plummet[i]);
                }
            }
            D_8010A8A0_parasol_plummet[6] = 9;
            if (func_800E6E9C_minigame() == 135) {
                HuAudSeqPlay(0x66);
            }
            break;
        case 4:
            break;
        case 5:
            WipeCreateOut(0, 20);
            obj->func = func_80105E94_parasol_plummet;
            break;
    }
}

void func_80105E94_parasol_plummet(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

const ParasolIntTbl8 D_8010A908_parasol_plummet __attribute__((section(".rodata"))) = { { 162, 162, 162, 162, 162, 162, 162, 3 } };

const ParasolIntTbl8 D_8010A928_parasol_plummet = { { 161, 161, 161, 161, 161, 161, 161, 1 } };

typedef struct ParasolAnimTbl {
    s32 v[8][7];
} ParasolAnimTbl;

extern const ParasolIntTbl8 D_8010A908_parasol_plummet;
void func_80106418_parasol_plummet(omObjData *);

void func_80105EC0_parasol_plummet(s32 player) {
    ParasolIntTbl8 unused = D_8010A908_parasol_plummet;
    ParasolIntTbl8 files = D_8010A928_parasol_plummet;
    ParasolAnimTbl anims = {
        {
            { 0, 68, 69, 4, 70, 47, 54 },
            { 0, 68, 69, 4, 70, 47, 54 },
            { 0, 68, 69, 4, 70, 47, 54 },
            { 0, 68, 69, 4, 70, 47, 54 },
            { 0, 68, 69, 4, 70, 47, 54 },
            { 0, 68, 69, 4, 70, 47, 54 },
            { 0, 68, 69, 4, 70, 47, 54 },
            { 0, 68, 69, 4, 70, 47, 54 },
        },
    };
    omObjData *obj;
    ParasolPush5C *work;
    s32 dir;
    s32 file;
    s32 slot;
    s32 i;
    s16 chr;

    obj = omAddObj(80, 5, 10, -1, func_80106418_parasol_plummet);
    obj->data = HuMemAllocTag(sizeof(ParasolPush5C), 0x7918);
    D_8010AB60_parasol_plummet[player] = obj;
    work = obj->data;
    work->pos.x = 0.0f;
    work->pos.y = 0.0f;
    work->pos.z = 0.0f;
    work->angle = 0.0f;
    work->speedY = 0.0f;
    work->unk30 = 0.0f;
    work->unk2C = 0.0f;
    work->push = 0.0f;
    work->player = player;
    work->unk10 = 1;
    work->cpuWait = 0;
    work->unk3C = 0;
    work->unk40 = 0;
    work->timer = 0;
    work->unk44 = 0;
    work->tilt = 0.0f;
    work->flags = 0x20;
    chr = GwPlayer[player].chr;
    dir = D_8010A8C8_parasol_plummet[chr] << 16;
    file = files.v[chr];
    while (TRUE) {
        slot = rand8() & 3;
        if (D_8010AC50_parasol_plummet[slot] == 0.0f) {
            work->rank = slot;
            D_8010AC50_parasol_plummet[slot] += 1.0f;
            break;
        }
    }
    obj->model[0] = func_8000B108_main(dir | file, 0x6D9);
    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    for (i = 0; i < 7; i++) {
        func_8000B460_main(obj, i, func_80017BB8_main(chr, anims.v[chr][i]));
    }
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    obj->model[1] = func_8000B108_main(0x3D0006, 0x6C9);
    Hu3DModelPosSet(obj->model[1], work->pos.x, work->pos.y, work->pos.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[1], 1.0f, 1.0f, 1.0f);
    func_8001C258_main(obj->model[1], 4, 4);
    func_8000B460_main(obj, 8, 0x3D0000);
    func_8001C5B4_main(obj->model[1], obj->motion[8]);
    func_8001C814_main(obj->model[1], 2, 2);
    func_8000B460_main(obj, 9, 0x3D0001);
    obj->model[2] = func_8000B108_main(0x3D0007, 0x6D9);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    Hu3DModelScaleSet(obj->model[2], 1.0f, 1.0f, 1.0f);
    func_8001C258_main(obj->model[2], 4, 4);
    switch (GwPlayer[player].chr) {
        case 1:
            func_8001E500_main(obj->model[1], "ma01_DEF", "ru_DEF");
            break;
        case 2:
            func_8001E500_main(obj->model[1], "ma01_DEF", "pi_DEF");
            break;
        case 3:
            func_8001E500_main(obj->model[1], "ma01_DEF", "yo_DEF");
            break;
        case 4:
            func_8001E500_main(obj->model[1], "ma01_DEF", "wa_DEF");
            break;
        case 5:
            func_8001E500_main(obj->model[1], "ma01_DEF", "do_DEF");
            break;
        case 6:
            func_8001E500_main(obj->model[1], "ma01_DEF", "waru_DEF");
            break;
        case 7:
            func_8001E500_main(obj->model[1], "ma01_DEF", "di_DEF");
            break;
    }
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
}

typedef struct ParasolBodyWork {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 angle;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ s32 flags;
    /* 0x18 */ s32 timer;
    /* 0x1C */ char unk1C[0xC];
    /* 0x28 */ f32 speedY;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ char unk34[0x18];
    /* 0x4C */ s32 rank;
} ParasolBodyWork;

void func_801069E4_parasol_plummet(omObjData *);
void func_80106AB4_parasol_plummet(omObjData *);
void func_80106CDC_parasol_plummet(omObjData *);
void func_80106DB0_parasol_plummet(omObjData *);
void func_80106E14_parasol_plummet(omObjData *);
void func_801071B4_parasol_plummet(omObjData *);
void func_80107A44_parasol_plummet(omObjData *);
void func_80107B78_parasol_plummet(omObjData *);
void func_80107C94_parasol_plummet(omObjData *);
void func_80107CD4_parasol_plummet(omObjData *);

void func_80106418_parasol_plummet(omObjData *obj) {
    Vec2f screen;
    Vec world;
    f32 startX[4] = { -450.0f, -150.0f, 150.0f, 450.0f };
    ParasolBodyWork *work = obj->data;
    f32 dx;
    f32 dy;
    s32 flags;
    s32 y;

    dx = -sindf(work->angle) * 80.0f;
    dy = cosdf(work->angle) * 80.0f;
    omSetTra(obj, work->pos.x - dx, work->pos.y - dy, work->pos.z);
    omSetRot(obj, 0.0f, 0.0f, work->angle);
    Hu3DModelPosSet(obj->model[1], work->pos.x - dx, work->pos.y - dy, work->pos.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, work->angle);
    func_80106AB4_parasol_plummet(obj);
    func_80107A44_parasol_plummet(obj);
    work->speedY = 12.0f;
    if (work->flags & 0x16) {
        work->speedY = -24.0f;
    }
    if (work->flags & 0x10) {
        work->speedY += work->unk2C;
        work->unk2C -= 5.0f;
        if (work->unk2C == 0.0f) {
            work->flags &= ~0x10;
            work->pos.x = startX[work->rank];
            func_8010687C_parasol_plummet(obj);
            func_8001C258_main(obj->model[1], 4, 0);
        }
    }
    if ((work->flags & 0x60) == 0x40) {
        work->speedY += work->unk30;
        work->unk30 -= 2.0f;
        work->angle = 0.0f;
    }
    work->pos.y += work->speedY;
    world.x = work->pos.x;
    world.y = work->pos.y;
    world.z = work->pos.z;
    Hu3DCam3DToScreen(0, &world, &screen);
    y = screen.y;
    if (y <= 20) {
        func_8010687C_parasol_plummet(obj);
        func_80107C94_parasol_plummet(obj);
    }
    if (y >= 240) {
        work->pos.y -= -24.0f;
        if (work->flags & 0x40) {
            if (((ParasolBodyWork *)D_8010ABCC_parasol_plummet->data)->pos.y >= work->pos.y) {
                flags = work->flags;
                flags |= 0x20;
                flags &= ~4;
                flags &= ~0x80;
                flags &= ~2;
                flags &= ~1;
                work->flags = flags;
                work->timer = 0;
                work->angle = 0.0f;
                func_8001C258_main(obj->model[1], 4, 4);
            }
        } else if (!(work->flags & 2)) {
            func_80106788_parasol_plummet(obj);
        }
    }
    func_801071B4_parasol_plummet(obj);
    func_801069E4_parasol_plummet(obj);
    func_80107B78_parasol_plummet(obj);
    func_80106CDC_parasol_plummet(obj);
    func_80106E14_parasol_plummet(obj);
    func_80106DB0_parasol_plummet(obj);
    func_80107CD4_parasol_plummet(obj);
}

void func_80106788_parasol_plummet(omObjData *obj) {
    ParasolChute28 *work = obj->data;

    if (!(work->flags & 0x20)) {
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[8]].unk02, 0, 10, 2);
        func_8001C258_main(obj->model[1], 4, 0);
        work->unk10 = 1;
        work->flags &= ~4;
        if ((func_800E6E8C_minigame() & 0xFF) == 2) {
            func_8004AC5C_main(0x3E1, work->sfx);
        }
    }
}

void func_8010687C_parasol_plummet(omObjData *obj) {
    ParasolWork5C *work = obj->data;

    if (!(work->flags & 0x20)) {
        func_8001C5B4_main(obj->model[0], obj->motion[2]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[9]].unk02, 0, 10, 2);
        work->unk10 = 0;
        work->unk48 = 0;
        work->flags = (work->flags | 4) & ~8;
    }
}

void func_8010693C_parasol_plummet(omObjData *obj) {
    ParasolWork5C *work = obj->data;

    if (!(work->flags & 0x40)) {
        work->unk40 = 30;
        work->flags = (work->flags & ~1) | 2;
        func_8010687C_parasol_plummet(obj);
        func_8001C5B4_main(obj->model[0], obj->motion[4]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8004ACE0_main(0x286, work->player);
        HuAudFXPlay(0x3E6);
        omVibrate(work->player, 2, 2, 20);
    }
}

void func_801069E4_parasol_plummet(omObjData *obj) {
    ParasolSpin5C *work = obj->data;
    s32 flags = work->flags;

    if (!(flags & 2)) {
        return;
    }
    if (flags & 0x40) {
        return;
    }
    work->spin += 30.0f;
    if (work->spin >= 360.0f) {
        work->spin -= 360.0f;
    }
    if (--work->timer == 0) {
        work->flags = (work->flags | 1) & ~2;
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C814_main(obj->model[0], 2, 2);
        work->spin = 0.0f;
    }
}

void func_80106AB4_parasol_plummet(omObjData *obj) {
    ParasolPush5C *work = obj->data;
    Vec2f screen;
    Vec pos;
    s16 stick;
    f32 speed;
    s32 x;

    work->tilt = 0.0f;
    if (!(work->flags & 1)) {
        return;
    }
    if (!(work->flags & 4)) {
        if (GwPlayer[work->player].stat & 1) {
            stick = func_801074CC_parasol_plummet(obj);
        } else {
            stick = D_800CBB6E_main[GwPlayer[work->player].pad];
        }
        speed = (fabs((f32)stick) - 30.0) / 5.0;
        if (stick >= 30) {
            work->pos.x += speed;
            work->tilt = -30.0f;
            pos.x = work->pos.x;
            pos.y = work->pos.y;
            pos.z = work->pos.z;
            Hu3DCam3DToScreen(0, &pos, &screen);
            x = screen.x;
            if (x >= 256) {
                work->pos.x -= speed;
            }
            work->flags &= ~8;
        }
        if (stick <= -30) {
            work->pos.x -= speed;
            work->tilt = 30.0f;
            pos.x = work->pos.x;
            pos.y = work->pos.y;
            pos.z = work->pos.z;
            Hu3DCam3DToScreen(0, &pos, &screen);
            x = screen.x;
            if (x <= 64) {
                work->pos.x += speed;
            }
            work->flags &= ~8;
        }
        if (abs(stick) < 30 && !(work->flags & 2)) {
            work->tilt = 0.0f;
        }
    }
}

void func_80106CDC_parasol_plummet(omObjData *obj) {
    ParasolInput5C *work = obj->data;
    s32 player;
    s32 pressed;

    if (work->flags & 1) {
        player = work->player;
        if (GwPlayer[player].stat & 1) {
            pressed = func_801076D4_parasol_plummet(obj) & 0x8000;
        } else {
            pressed = D_800D5558_main[GwPlayer[work->player].pad];
            pressed = pressed & 0x8000;
        }
        if (pressed != 0) {
            if (work->flags & 4) {
                func_80106788_parasol_plummet(obj);
            } else {
                func_8010687C_parasol_plummet(obj);
            }
        }
    }
}

void func_80106DB0_parasol_plummet(omObjData *obj) {
    ParasolPlummetSpeed *work = obj->data;

    if (work->speed > work->target) {
        work->speed -= 10.0f;
    }
    if (work->speed < work->target) {
        work->speed += 10.0f;
    }
}

s16 func_8000D550_main(s16, f32, f32, f32);
void func_8010693C_parasol_plummet(omObjData *);
void func_80107B5C_parasol_plummet(omObjData *);
s16 func_80109F7C_parasol_plummet(omObjData *, s32);
extern u8 D_8010ABB8_parasol_plummet[18];

void func_80106E14_parasol_plummet(omObjData *obj) {
    Vec2f screen;
    Vec world;
    ParasolPush5C *work = obj->data;
    ParasolPush5C *other;
    ParasolItem28 *item;
    s16 hit;
    s32 x;
    f32 dx;
    f32 dy;
    f32 offset;

    hit = func_80109F7C_parasol_plummet(obj, 0);
    if (work->flags & 2) {
        return;
    }
    if (work->flags & 0x100) {
        return;
    }
    if (work->flags & 0x20) {
        return;
    }
    if (work->flags & 0x80) {
        return;
    }
    if (hit == -1) {
        return;
    }
    if (hit & 0x10) {
        other = D_8010AB60_parasol_plummet[hit & 0xF]->data;
        if (work->flags & 4) {
            offset = 0.0f;
            while (1) {
                dx = work->pos.x - other->pos.x + offset;
                dy = work->pos.y - other->pos.y;
                if (HuSqrtf(dx * dx + dy * dy) >= 150.0f) {
                    break;
                }
                world.x = offset + work->pos.x;
                world.y = work->pos.y;
                world.z = work->pos.z;
                Hu3DCam3DToScreen(0, &world, &screen);
                x = screen.x;
                if (dx >= 0.0f) {
                    if (x > 256) {
                        offset = other->pos.x - work->pos.x - 1.0f;
                    } else {
                        offset += 1.0f;
                    }
                } else {
                    if (x < 64) {
                        offset = other->pos.x - work->pos.x + 1.0f;
                    } else {
                        offset -= 1.0f;
                    }
                }
            }
            work->pos.x = offset + work->pos.x;
        } else if (!(other->flags & 4) && !(work->flags & 0x80)) {
            work->flags = (work->flags | 0x80) & ~1;
            work->timer = 5;
            work->push = 48.0f;
            dx = work->pos.x - other->pos.x;
            omVibrate(work->player, 10, 0, 10);
            if (dx < 0.0f) {
                work->push = -work->push;
            }
            other->flags = (other->flags | 0x80) & ~1;
            other->timer = 5;
            omVibrate(other->player, 10, 0, 10);
            other->push = -work->push;
        }
    } else {
        item = D_8010AB70_parasol_plummet[hit]->data;
        switch (item->kind) {
            case 1:
                HuAudFXPlay(9);
                GwPlayer[work->player].gameCoin += 1;
                func_8001C258_main(D_8010AB70_parasol_plummet[hit]->model[0], 4, 4);
                func_8000D550_main(D_8010AC64_parasol_plummet, item->x, item->y, 0.0f);
                D_8010ABB8_parasol_plummet[item->slot] = 0;
                break;
            case 2:
                HuAudFXPlay(0x15);
                GwPlayer[work->player].gameCoin += 5;
                func_8001C258_main(D_8010AB70_parasol_plummet[hit]->model[0], 4, 4);
                func_8000D550_main(D_8010AC64_parasol_plummet, item->x, item->y, 0.0f);
                D_8010ABB8_parasol_plummet[item->slot] = 0;
                break;
            case 3:
                func_8010693C_parasol_plummet(obj);
                func_80107B5C_parasol_plummet(obj);
                break;
        }
    }
}

void func_801071B4_parasol_plummet(omObjData *obj) {
    f32 startX[4] = { -260.0f, -100.0f, 100.0f, 260.0f };
    f32 endX[4] = { -210.0f, -70.0f, 70.0f, 210.0f };
    ParasolIntTbl8 unused = D_8010A928_parasol_plummet;
    ParasolPush5C *work = obj->data;
    ParasolCameraData *camera = D_8010ABCC_parasol_plummet->data;
    s32 sfx;

    if (!(work->flags & 0x20)) {
        return;
    }
    if (D_8010AC66_parasol_plummet == 0) {
        work->pos.x = camera->pos.x + startX[work->rank];
        work->pos.y = camera->pos.y + 300.0f;
        work->pos.z = camera->pos.z + 200.0f;
        if (fabs(work->pos.x) <= 500.0 && fabs(work->pos.z) <= 100.0) {
            work->pos.z = 0.0f;
            work->flags = (work->flags | 0x10) & ~0x20;
            work->unk2C = 130.0f;
            func_8001C5B4_main(obj->model[0], obj->motion[3]);
            func_8001C258_main(obj->model[4], 4, 0);
            Hu3DModelPosSet(obj->model[4], obj->trans.x, obj->trans.y, obj->trans.z);
        }
    } else {
        if (work->timer == 0) {
            func_8001C5B4_main(obj->model[0], obj->motion[0]);
            func_8001C814_main(obj->model[0], 2, 2);
        }
        if (work->timer == 120) {
            sfx = D_8010A8C8_parasol_plummet[GwPlayer[work->player].chr] << 16;
            if (GwPlayer[work->player].gameCoin != 0) {
                func_8001C5B4_main(obj->model[0], obj->motion[5]);
                func_80045ED0_main(sfx | 0x2F);
            } else {
                func_8001C5B4_main(obj->model[0], obj->motion[6]);
            }
        }
        work->pos.x = camera->pos.x + endX[work->rank];
        work->pos.y = camera->pos.y + 300.0f;
        work->pos.z = camera->pos.z + 200.0f;
        work->timer++;
    }
}

s32 func_801074CC_parasol_plummet(omObjData *obj) {
    s32 result = 0;
    s32 count = 0;
    f32 dist[18];
    s32 index[18];
    ParasolPush5C *work;
    ParasolItem28 *item;
    f32 d;
    s32 tmp;
    s32 i;
    s32 j;

    for (i = 0; i < 18; i++) {
        d = func_801079D8_parasol_plummet(obj, i);
        if (d != -1.0f) {
            dist[count] = d;
            index[count] = i;
            count++;
        }
    }
    if (count == 0) {
        return 0;
    }
    for (i = 0; i < count - 1; i++) {
        for (j = 0; j < count; j++) {
            if (dist[i] < dist[j]) {
                d = dist[i];
                dist[i] = dist[j];
                dist[j] = d;
                tmp = index[i];
                index[i] = index[j];
                index[j] = tmp;
            }
        }
    }
    work = obj->data;
    switch (GwPlayer[work->player].cpu_difficulty) {
        case 0:
            if (rand8() == 0) {
                return 0;
            }
            item = D_8010AB70_parasol_plummet[index[0]]->data;
            if (work->pos.x < item->x) {
                result = 70;
            }
            if (work->pos.x > item->x) {
                result = -70;
            }
            break;
        case 1:
            if (rand8() == 0) {
                return 0;
            }
            item = D_8010AB70_parasol_plummet[index[0]]->data;
            if (work->pos.x < item->x) {
                result = 70;
            }
            if (work->pos.x > item->x) {
                result = -70;
            }
            break;
        case 2:
            if (rand8() == 0) {
                return 0;
            }
            item = D_8010AB70_parasol_plummet[index[0]]->data;
            if (work->pos.x < item->x) {
                result = 70;
            }
            if (work->pos.x > item->x) {
                result = -70;
            }
            break;
        case 3:
            if (rand8() == 0) {
                return 0;
            }
            item = D_8010AB70_parasol_plummet[index[0]]->data;
            if (work->pos.x < item->x) {
                result = 70;
            }
            if (work->pos.x > item->x) {
                result = -70;
            }
            break;
    }
    return result;
}

u16 func_801076D4_parasol_plummet(omObjData *obj) {
    ParasolPush5C *work = obj->data;
    u16 btn = 0;
    s32 count;
    f32 dist[18];
    s32 index[18];
    ParasolItem28 *item;
    f32 d;
    s32 tmp;
    s32 i;
    s32 j;

    if (work->cpuWait > 0) {
        work->cpuWait--;
    }
    if (work->cpuWait != 0) {
        return 0;
    }
    count = 0;
    for (i = 0; i < 18; i++) {
        d = func_801079D8_parasol_plummet(obj, i);
        if (d != -1.0f) {
            dist[count] = d;
            index[count] = i;
            count++;
        }
    }
    for (i = 0; i < count - 1; i++) {
        for (j = 0; j < count; j++) {
            if (dist[i] < dist[j]) {
                d = dist[i];
                dist[i] = dist[j];
                dist[j] = d;
                tmp = index[i];
                index[i] = index[j];
                index[j] = tmp;
            }
        }
    }
    work = obj->data;
    switch (GwPlayer[work->player].cpu_difficulty) {
        case 0:
            break;
        case 1:
            item = D_8010AB70_parasol_plummet[index[0]]->data;
            if (work->pos.y > item->y && !(work->flags & 4)) {
                btn = 0x8000;
            }
            if (work->pos.y < item->y && (work->flags & 4)) {
                btn = 0x8000;
            }
            work->cpuWait = (rand8() & 0x1F) + 0x20;
            break;
        case 2:
            item = D_8010AB70_parasol_plummet[index[0]]->data;
            if (work->pos.y > item->y && !(work->flags & 4)) {
                btn = 0x8000;
            }
            if (work->pos.y < item->y && (work->flags & 4)) {
                btn = 0x8000;
            }
            work->cpuWait = (rand8() & 0xF) + 0x10;
            break;
        case 3:
            item = D_8010AB70_parasol_plummet[index[0]]->data;
            if (work->pos.y > item->y && !(work->flags & 4)) {
                btn = 0x8000;
            }
            if (work->pos.y < item->y && (work->flags & 4)) {
                btn = 0x8000;
            }
            work->cpuWait = (rand8() & 7) + 8;
            break;
    }
    return btn;
}

extern u8 D_8010ABB8_parasol_plummet[18];

f32 func_801079D8_parasol_plummet(omObjData *obj, s32 index) {
    f32 dist = -1.0f;
    ParasolPush5C *work = obj->data;
    f32 x = work->pos.x;
    f32 y = work->pos.y;
    ParasolItem28 *item;
    f32 dx;
    f32 dy;

    if (D_8010ABB8_parasol_plummet[index] != 0) {
        item = D_8010AB70_parasol_plummet[index]->data;
        dx = item->x;
        dy = item->y;
        dist = HuSqrtf((dx - x) * (dx - x) + (dy - y) * (dy - y));
    }
    return dist;
}

void func_80107A44_parasol_plummet(omObjData *obj) {
    ParasolPush5C *work = obj->data;
    Vec2f screen;
    Vec pos;
    s32 x;

    if (work->flags & 0x80) {
        work->pos.x += work->push;
        pos.x = work->pos.x;
        pos.y = work->pos.y;
        pos.z = work->pos.z;
        Hu3DCam3DToScreen(0, &pos, &screen);
        x = screen.x;
        if (x >= 256) {
            work->pos.x -= work->push;
        }
        if (x <= 64) {
            work->pos.x -= work->push;
        }
        work->timer--;
        if (work->push >= 0.0f) {
            work->push = work->push - 8.0f;
        } else {
            work->push = work->push + 8.0f;
        }
        if (work->timer == 0) {
            work->flags = (work->flags & ~0x80) | 1;
            work->push = 0.0f;
        }
    }
}

void func_80107B5C_parasol_plummet(omObjData *arg0) {
    func_80107B5C_parasol_plummet_ObjData *temp_data = arg0->data;

    temp_data->unk14 |= 0x100;
    temp_data->unk3C = 45;
}

void func_80107B78_parasol_plummet(omObjData *obj) {
    ParasolBlinkS *work = obj->data;
    s32 flags = work->flags;

    if (flags & 0x100) {
        if (flags & 0x40) {
            return;
        }
        if (--work->timer == 0) {
            func_80107C30_parasol_plummet(obj);
        }
        if (work->timer & 1) {
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[1], 4, 4);
        } else {
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[1], 4, 0);
        }
    }
}

void func_80107C30_parasol_plummet(omObjData *obj) {
    ParasolPlummetFlags *work = obj->data;

    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C258_main(obj->model[1], 4, 0);
    work->flags &= ~0x100;
}

void func_80107C94_parasol_plummet(omObjData *obj) {
    ParasolPlummetState *work = obj->data;
    u32 flags = work->flags;

    if (flags & 2) {
        return;
    }
    if (flags & 0x200) {
        return;
    }
    if (flags & 1) {
        work->flags = (flags | 0x200) & ~1;
        work->timer = 10;
    }
}

void func_80107CD4_parasol_plummet(omObjData *obj) {
    func_80107B5C_parasol_plummet_ObjData *data = obj->data;

    if (data->unk14 & 0x200) {
        if (--data->unk44 <= 0) {
            func_80107D14_parasol_plummet(obj);
        }
    }
}

void func_80107D14_parasol_plummet(omObjData *arg0) {
    func_80107B5C_parasol_plummet_ObjData *temp_data = arg0->data;

    temp_data->unk14 = (temp_data->unk14 & ~0x200) | 1;
}

void func_80107D30_parasol_plummet(void) {
    omObjData *obj;
    ParasolCameraData *camera;

    omAddPrcObj(func_8010803C_parasol_plummet, 0x50, 0x2000, 0);
    obj = omAddObj(0x50, 1, 2, -1, func_80107E6C_parasol_plummet);
    obj->data = HuMemAllocTag(sizeof(ParasolCameraData), 0x7918);
    D_8010ABCC_parasol_plummet = obj;
    camera = obj->data;
    obj->model[0] = func_8000B108_main(0xA011A, 0x6D9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    camera->angle = 90.0f;
    camera->pos.x = sindf(camera->angle) * 3000.0f + 3000.0f;
    camera->pos.y = cosdf(camera->angle) * 2000.0f;
    camera->pos.z = cosdf(camera->angle) * 3000.0f;
    camera->flags = 1;
}

void func_80107E6C_parasol_plummet(omObjData *obj) {
    ParasolCameraData *camera = obj->data;

    omSetTra(obj, camera->pos.x, camera->pos.y, camera->pos.z);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    if (camera->flags & 1) {
        camera->pos.x = sindf(camera->angle) * 3000.0f + 3000.0f;
        camera->pos.y = cosdf(camera->angle) * 1000.0f - 500.0f;
        camera->pos.z = cosdf(camera->angle) * 3000.0f;
        camera->angle += 2.5f;
        if (camera->angle >= 360.0f) {
            camera->angle -= 360.0f;
        }
    }
    if (camera->flags & 2) {
        camera->pos.y = sindf(camera->angle) * 1000.0f + -300.0f;
        camera->pos.z += 8.0f;
    }
    if (camera->flags & 4) {
        camera->pos.y = sindf(camera->angle) * 100.0f + -300.0f;
        camera->angle += 3.0f;
        if (camera->angle >= 360.0f) {
            camera->angle -= 360.0f;
        }
    }
}

typedef struct ParasolIntroCam {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 angle;
    /* 0x10 */ s32 flags;
} ParasolIntroCam;

void func_8010803C_parasol_plummet(void) {
    omObjData *obj = D_8010ABCC_parasol_plummet;
    ParasolIntroCam *cam = obj->data;
    s32 i;

    cam->flags |= 1;
    HuPrcSleep(120);
    func_8001C814_main(obj->model[0], 4, 4);
    cam->flags &= ~1;
    while (D_8010AC66_parasol_plummet != 3) {
        HuPrcVSleep();
    }
    func_8001C814_main(obj->model[0], 4, 0);
    cam->x = 0.0f;
    cam->y = -2000.0f;
    cam->z = 0.0f;
    cam->angle = 0.0f;
    cam->flags |= 2;
    cam->angle = 270.0f;
    for (i = 0; i < 90; i++) {
        cam->angle += 1.0f;
        HuPrcVSleep();
    }
    cam->flags = (cam->flags & ~2) | 4;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80108178_parasol_plummet(omObjData *obj) {
    ParasolTimerHud *hud;
    s32 i;

    obj->data = HuMemAllocTag(sizeof(ParasolTimerHud), 0x7918);
    D_8010AC6C_parasol_plummet = obj;
    hud = obj->data;
    hud->x[0] = 120.0f;
    hud->x[1] = 359.0f;
    hud->file = func_8000B838_main(0x3D0002);
    for (i = 0; i < 2; i++) {
        hud->sprite[i] = InitEspriteSlot(hud->file, 0, 1);
        func_8000BC48_main(hud->sprite[i], 0x4008);
        func_8000BBD4_main(hud->sprite[i], 160, hud->x[i]);
        func_8000BB54_main(hud->sprite[i]);
        func_8000BE5C_main(hud->sprite[i], 1.0f, 1.0f);
        func_8000BCC8_main(hud->sprite[i], 0xFF);
    }
    D_8010AC68_parasol_plummet = 0;
    omAddPrcObj(func_801083F8_parasol_plummet, 0x50, 0x2000, 0);
    obj->func = func_801082CC_parasol_plummet;
}

void func_801082CC_parasol_plummet(omObjData *obj) {
    ParasolTimerHud *hud = obj->data;
    s16 y;
    s32 i;

    for (i = 0; i < 2; i++) {
        y = hud->x[i];
        func_8000BBD4_main(hud->sprite[i], 160, y);
        hud->x[i] += D_8010AC68_parasol_plummet;
        if (D_8010AC68_parasol_plummet < 0.0f && hud->x[i] <= -120.0f) {
            hud->x[i] += 478.0f;
        }
        if (D_8010AC68_parasol_plummet > 0.0f && hud->x[i] >= 360.0f) {
            hud->x[i] -= 478.0f;
        }
    }
}

void func_801083F8_parasol_plummet(void) {
    s32 i;

    D_8010AC68_parasol_plummet = 0.0f;
    HuPrcSleep(90);
    for (i = 0; i < 11; i++) {
        D_8010AC68_parasol_plummet = i * -5.0f / 10.0f;
        HuPrcVSleep();
    }
    while (D_8010AC66_parasol_plummet != 3) {
        HuPrcVSleep();
    }
    for (i = 0; i < 31; i++) {
        D_8010AC68_parasol_plummet = (30.0f - i) * -5.0f / 30.0f;
        HuPrcVSleep();
    }
    HuPrcSleep(15);
    D_8010AC68_parasol_plummet = -2.5f;
    HuPrcSleep(50);
    D_8010AC68_parasol_plummet = 0.0f;
    HuPrcSleep(30);
    for (i = 0; i < 11; i++) {
        D_8010AC68_parasol_plummet = i * 5.0f / 10.0f;
        HuPrcVSleep();
    }
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern s16 D_8010ACFA_parasol_plummet;
void func_801086F0_parasol_plummet(s32);

void func_8010856C_parasol_plummet(void) {
    s32 i;

    D_8010ACFA_parasol_plummet = func_8000B838_main(0x210028);
    for (i = 0; i < 5; i++) {
        D_8010ACFC_parasol_plummet[i] = 0;
        D_8010ACF0_parasol_plummet[i] = InitEspriteSlot(D_8010ACFA_parasol_plummet, 0, 1);
        func_8000BC48_main(D_8010ACF0_parasol_plummet[i], 0x4008);
        func_8000BB94_main(D_8010ACF0_parasol_plummet[i]);
        func_8000BE5C_main(D_8010ACF0_parasol_plummet[i], 1.0f, 1.0f);
        func_8000BBD4_main(D_8010ACF0_parasol_plummet[i], 160, 300);
        func_8000BCC8_main(D_8010ACF0_parasol_plummet[i], 50);
    }
    while (TRUE) {
        if ((u8)(rand8() % 50) == 0 && D_8010AC68_parasol_plummet == -5.0f) {
            for (i = 0; i < 5; i++) {
                if (D_8010ACFC_parasol_plummet[i] == 0) {
                    func_801086F0_parasol_plummet(i);
                    break;
                }
            }
        }
        HuPrcVSleep();
    }
}

void func_80108878_parasol_plummet(omObjData *obj);

void func_801086F0_parasol_plummet(s32 slot) {
    omObjData *obj = omAddObj(10, 0, 0, -1, func_80108878_parasol_plummet);
    ParasolCloudWork *work = HuMemAllocTag(sizeof(ParasolCloudWork), 31000);
    s16 x;
    s16 y;

    obj->data = work;
    /* random range of width 1: the RNG call stays but the value is constant */
    work->vy = -(rand8() % 1 + 6);
    work->x = rand8() * 2 % 240 + 40;
    work->y = 280.0f;
    work->slot = slot;
    work->angle = 0.0f;
    work->baseScale = rand8() % 1 + 1;
    work->scaleAmp = ((rand8() & 1) + 1) / 10.0f;
    x = work->x;
    y = work->y;
    func_8000BBD4_main(D_8010ACF0_parasol_plummet[work->slot], x, y);
    func_8000BB54_main(D_8010ACF0_parasol_plummet[slot]);
    D_8010ACFC_parasol_plummet[slot] = 1;
}

void func_8000BBD4_main(u16, s16, s16);

void func_80108878_parasol_plummet(omObjData *obj) {
    ParasolCloudWork *work = obj->data;
    f32 scale;
    s16 x;
    s16 y;

    x = work->x;
    y = work->y;
    func_8000BBD4_main(D_8010ACF0_parasol_plummet[work->slot], x, y);
    work->y = -5.0f - D_8010AC68_parasol_plummet + work->vy + work->y;
    work->angle = work->angle + 10.0f;
    if (work->angle >= 360.0f) {
        work->angle -= 360.0f;
    }
    scale = sindf(work->angle) * work->scaleAmp + work->baseScale;
    func_8000BE5C_main(D_8010ACF0_parasol_plummet[work->slot], scale, scale);
    if (work->y <= -40.0f) {
        func_8000BB94_main(D_8010ACF0_parasol_plummet[work->slot]);
        D_8010ACFC_parasol_plummet[work->slot] = 0;
        omDelObj(obj);
    }
}

void func_801089E0_parasol_plummet(omObjData *obj) {
    s32 kinds[3] = { 0, 1, 1 };
    s32 xs[2] = { 24, 296 };
    s32 ys[3] = { 360, 600, 840 };
    s32 files[2];
    ParasolBgSprites *work;
    s32 i;
    s16 x;
    s16 y;

    work = obj->data = HuMemAllocTag(sizeof(ParasolBgSprites), 0x7918);
    files[0] = func_8000B838_main(0x3D0005);
    files[1] = func_8000B838_main(0x3D0003);
    for (i = 0; i < 6; i++) {
        work->sprite[i] = InitEspriteSlot(files[kinds[i % 3]], 0, 1);
        work->x[i] = xs[i / 3];
        work->y[i] = ys[i % 3];
        x = work->x[i];
        y = work->y[i];
        func_8000BC48_main(work->sprite[i], 0x4008);
        if (i >= 3) {
            func_8000BC48_main(work->sprite[i], 1);
        }
        func_8000BBD4_main(work->sprite[i], x, y);
        func_8000BB54_main(work->sprite[i]);
        func_8000BE5C_main(work->sprite[i], 1.0f, 1.0f);
        func_8000BCC8_main(work->sprite[i], 30);
    }
    func_8000BC88_main(work->sprite[3], 0x4000);
    D_8010AC74_parasol_plummet = 0;
    D_8010AC70_parasol_plummet = 0.0f;
    omAddPrcObj(func_80108DD0_parasol_plummet, 0x50, 0x2000, 0);
    obj->func = func_80108C1C_parasol_plummet;
}

void func_80108C1C_parasol_plummet(omObjData *obj) {
    ParasolBgSprites *bg = obj->data;
    s32 i;
    s32 x;
    s32 y;

    for (i = 0; i < 6; i++) {
        x = bg->x[i];
        y = bg->y[i];
        func_8000BBD4_main(bg->sprite[i], x, y);
        bg->y[i] += D_8010AC70_parasol_plummet;
        if (D_8010AC70_parasol_plummet < 0.0f && bg->y[i] <= -120.0f) {
            if (i % 3 == 0) {
                func_8000BB94_main(bg->sprite[i]);
            }
            bg->y[i] += 480.0f;
        }
        if (D_8010AC70_parasol_plummet > 0.0f && bg->y[i] >= 360.0f) {
            bg->y[i] -= 480.0f;
        }
    }
    if (((ParasolCameraData *)D_8010ABCC_parasol_plummet->data)->pos.z >= 0.0f) {
        func_8000BC48_main(bg->sprite[3], 0x4000);
    }
}

void func_80108DD0_parasol_plummet(void) {
    s32 i;

    D_8010AC70_parasol_plummet = 0.0f;
    HuPrcSleep(30);
    D_8010AC70_parasol_plummet = -4.0f;
    HuPrcSleep(30);
    D_8010AC70_parasol_plummet = 0.0f;
    HuPrcSleep(30);
    for (i = 0; i < 10; i++) {
        D_8010AC70_parasol_plummet = i * -8.0f / 10.0f;
        HuPrcVSleep();
    }
    while (D_8010AC66_parasol_plummet != 3) {
        HuPrcVSleep();
    }
    for (i = 0; i < 31; i++) {
        D_8010AC70_parasol_plummet = (30.0f - i) * -8.0f / 30.0f;
        HuPrcVSleep();
    }
    HuPrcSleep(15);
    D_8010AC70_parasol_plummet = -4.0f;
    HuPrcSleep(50);
    D_8010AC70_parasol_plummet = 0.0f;
    HuPrcSleep(30);
    for (i = 0; i < 11; i++) {
        D_8010AC70_parasol_plummet = i * 8.0f / 10.0f;
        HuPrcVSleep();
    }
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80108F6C_parasol_plummet(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        D_8010AC75_parasol_plummet[i] = 0;
        func_801092B0_parasol_plummet(i);
    }
    D_8010AC94_parasol_plummet = 341.0f;
    D_8010AC98_parasol_plummet = 6.0f;
    omAddPrcObj(func_80108FFC_parasol_plummet, 0x50, 0x2000, 0);
    D_8010AC9C_parasol_plummet = rand8() & 1;
}

void func_801090A8_parasol_plummet(s32);

void func_80108FFC_parasol_plummet(void) {
    s32 i;
    s32 j;

    HuPrcSleep(270);
    for (i = 0; i < 29; i++) {
        for (j = 0; j < 5; j++) {
            if (D_8010AC75_parasol_plummet[j] == 0) {
                func_801090A8_parasol_plummet(j);
                break;
            }
        }
        HuPrcSleep(30);
    }
    while (D_8010AC66_parasol_plummet != 4) {
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

void func_801090A8_parasol_plummet(s32 index) {
    omObjData *obj = D_8010AC80_parasol_plummet[index];
    PpWork24 *work = obj->data;
    Vec2f pos;
    Vec2f out;
    Vec2f unused;
    f32 x;
    f32 y;

    if (D_8010AC9C_parasol_plummet != 0) {
        work->rotY = 90.0f;
        work->x = 30.0f;
    } else {
        work->rotY = 270.0f;
        work->x = 290.0f;
    }
    D_8010AC9C_parasol_plummet = (D_8010AC9C_parasol_plummet + 1) & 1;
    work->y = D_8010AC94_parasol_plummet;
    D_8010AC94_parasol_plummet -= 43.2f;
    if (D_8010AC94_parasol_plummet <= 281.0f) {
        D_8010AC94_parasol_plummet += 60.0f;
    }
    pos.x = work->x;
    pos.y = work->y;
    func_80012D0C_main(0, CZoom, &pos, &out);
    x = out.x;
    y = out.y;
    work->flags |= 1;
    func_8001C258_main(obj->model[0], 4, 0);
    D_8010AC75_parasol_plummet[index] = 1;
    work->index = index;
    work->timer = D_8010AC98_parasol_plummet;
    D_8010AC98_parasol_plummet -= 1.0f;
    if (D_8010AC98_parasol_plummet <= 0.0f) {
        D_8010AC98_parasol_plummet = 5.0f;
    }
    omSetTra(obj, x, y, 0.0f);
    omSetRot(obj, 0.0f, work->rotY, 0.0f);
}

void func_801092B0_parasol_plummet(s32 index) {
    omObjData *obj;
    PpWork24 *work;

    obj = omAddObj(10, 1, 2, -1, func_801093D4_parasol_plummet);
    obj->data = work = HuMemAllocTag(sizeof(PpWork24), 0x7918);
    obj->model[0] = func_8000B108_main(0xA0117, 0x6DD);
    func_8000B460_main(obj, 0, 0xA0118);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    func_8000B460_main(obj, 1, 0xA0119);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    D_8010AC80_parasol_plummet[index] = obj;
    work->flags = 0;
    work->index = index;
}

void func_801093D4_parasol_plummet(omObjData *obj) {
    PpWork24 *work;
    Vec2f pos;
    Vec2f out;
    Vec2f unused;
    f32 x;
    f32 y;
    f32 time;

    if (D_8010AC66_parasol_plummet == 4) {
        omDelObj(obj);
        return;
    }
    work = obj->data;
    if (work->flags != 0) {
        pos.x = work->x;
        pos.y = work->y;
        func_80012D0C_main(0, CZoom, &pos, &out);
        x = out.x;
        y = out.y;
        if (work->flags & 2) {
            D_8010AB58_parasol_plummet = y + 70.0f;
        }
        omSetTra(obj, x, y, 0.0f);
        work->y += D_8010AC70_parasol_plummet;
        work->timer--;
        if (work->y <= 250.0f && !(work->flags & 2)) {
            func_8001C5B4_main(obj->model[0], obj->motion[1]);
            func_8001C6A8_main(obj->model[0], 30.0f);
            work->flags |= 2;
        }
        if (work->flags & 2) {
            time = HmfModelData[obj->model[0]].unk40;
            if (time >= 37.0f && time < 39.0f) {
                D_8010AB54_parasol_plummet |= 1;
                D_8010AC60_parasol_plummet = work->index;
            }
        }
        if (work->y <= 20.0f) {
            func_8001C258_main(obj->model[0], 4, 4);
            D_8010AC75_parasol_plummet[work->index] = 0;
            work->flags = 0;
        }
    }
}

extern u8 D_8010ABB8_parasol_plummet[18];
extern s16 D_8010ABD8_parasol_plummet[58];
void func_801096BC_parasol_plummet(void);
void func_80109B38_parasol_plummet(s32);

void func_80109604_parasol_plummet(void) {
    s32 i;

    for (i = 0; i < 18; i++) {
        D_8010ABB8_parasol_plummet[i] = 0;
        func_80109B38_parasol_plummet(i);
    }
    omAddPrcObj(func_801096BC_parasol_plummet, 0x50, 0x2000, 0);
    for (i = 0; i < 58; i++) {
        if (i < 8) {
            D_8010ABD8_parasol_plummet[i] = 3;
        } else if (i < 53) {
            D_8010ABD8_parasol_plummet[i] = 1;
        } else {
            D_8010ABD8_parasol_plummet[i] = 2;
        }
    }
}

void func_801096BC_parasol_plummet(void) {
    s32 used[4];
    s32 i;
    s32 j;
    s32 done;
    s32 tries;
    s32 pick;

    while (D_8010AC66_parasol_plummet != 4) {
        if (D_8010AB54_parasol_plummet & 1) {
            for (i = 0; i < 2; i++) {
                done = 0;
                tries = 0;
                do {
                    pick = rand8() % 58;
                    switch (D_8010ABD8_parasol_plummet[pick]) {
                        case 1:
                            for (j = 0; j < 6; j++) {
                                if (D_8010ABB8_parasol_plummet[j] == 0) {
                                    done++;
                                    func_8010995C_parasol_plummet(j);
                                    used[i] = D_8010ABD8_parasol_plummet[pick];
                                    D_8010ABD8_parasol_plummet[pick] = -1;
                                    break;
                                }
                            }
                            break;
                        case 2:
                            for (j = 0; j < i; j++) {
                                if (used[j] == 2) {
                                    break;
                                }
                            }
                            if (j == i) {
                                for (j = 6; j < 12; j++) {
                                    if (D_8010ABB8_parasol_plummet[j] == 0) {
                                        done++;
                                        func_8010995C_parasol_plummet(j);
                                        used[i] = D_8010ABD8_parasol_plummet[pick];
                                        D_8010ABD8_parasol_plummet[pick] = -1;
                                        break;
                                    }
                                }
                            }
                            break;
                        case 3:
                            for (j = 0; j < i; j++) {
                                if (used[j] == 3) {
                                    break;
                                }
                            }
                            if (j == i) {
                                for (j = 12; j < 18; j++) {
                                    if (D_8010ABB8_parasol_plummet[j] == 0) {
                                        done++;
                                        func_8010995C_parasol_plummet(j);
                                        used[i] = D_8010ABD8_parasol_plummet[pick];
                                        D_8010ABD8_parasol_plummet[pick] = -1;
                                        break;
                                    }
                                }
                            }
                            break;
                    }
                    tries++;
                    if (tries == 1000) {
                        done++;
                    }
                } while (done == 0);
                HuPrcSleep(3);
            }
            D_8010AB54_parasol_plummet &= ~1;
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

void func_8010995C_parasol_plummet(s32 slot) {
    omObjData *obj = D_8010AB70_parasol_plummet[slot];
    ParasolItem28 *item = obj->data;
    PpWork24 *crab;
    Vec2f pos;
    Vec2f out;
    Vec2f unused;
    f32 x;
    f32 y;

    item->flags |= 1;
    func_8001C258_main(obj->model[0], 4, 0);
    D_8010ABB8_parasol_plummet[slot] = 1;
    item->slot = slot;
    crab = D_8010AC80_parasol_plummet[D_8010AC60_parasol_plummet]->data;
    pos.x = crab->x;
    pos.y = crab->y;
    func_80012D0C_main(0, CZoom, &pos, &out);
    x = out.x;
    y = out.y;
    if (x >= 0.0f) {
        item->x = x - 100.0f;
    } else {
        item->x = x + 100.0f;
    }
    item->y = y + 70.0f;
    item->rot = 0.0f;
    item->vx = rand8() % 5 + 5;
    item->spin = -20.0f;
    if (item->x > 0.0f) {
        item->vx = -item->vx;
        item->spin = -item->spin;
    }
    item->vy = rand8() % 3 + 45;
}

void func_80109B38_parasol_plummet(s32 slot) {
    f32 scales[3] = { 3.0f, 3.0f, 3.0f };
    u8 kinds[3] = { 1, 2, 3 };
    s32 files[3] = { 0x210026, 0x210027, 0x3D0004 };
    omObjData *obj;
    ParasolItem28 *item;
    void *data;
    s16 id;

    obj = omAddObj(11, 1, 0, -1, func_80109D74_parasol_plummet);
    item = obj->data = HuMemAllocTag(0x28, 0x7918);
    item->kind = kinds[slot / 6];
    if (slot % 6 == 0) {
        data = DataRead(files[slot / 6]);
        id = HmfSprModelCreate(data, 0x6DD, 8);
        DataClose(data);
        D_8010ACA0_parasol_plummet[slot / 6] = id;
    } else {
        id = func_80014618_main(D_8010ACA0_parasol_plummet[slot / 6], 8);
    }
    obj->model[0] = D_800CBB60_main[id].unk00;
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    item->scale = scales[slot / 6];
    omSetSca(obj, item->scale, item->scale, item->scale);
    D_8010AB70_parasol_plummet[slot] = obj;
    item->flags = 0;
}

void func_80109D74_parasol_plummet(omObjData *obj) {
    ParasolItem28 *item = obj->data;
    Vec2f screen;
    Vec pos;
    s32 y;

    if (item->flags & 1) {
        if (D_8010AC66_parasol_plummet == 4) {
            omDelObj(obj);
            return;
        }
        omSetTra(obj, item->x, item->y, 0.0f);
        omSetRot(obj, 0.0f, 0.0f, item->rot);
        item->x += item->vx;
        item->y += item->vy;
        item->vy -= 1.0f;
        if (item->vy < -20.0f) {
            item->vy = -20.0f;
        }
        if (item->kind == 3) {
            item->rot += item->spin;
            if (item->rot >= 360.0f) {
                item->rot -= 360.0f;
            }
            if (item->rot < 0.0f) {
                item->rot += 360.0f;
            }
        }
        pos.x = item->x;
        pos.y = item->y;
        pos.z = 0.0f;
        Hu3DCam3DToScreen(0, &pos, &screen);
        y = screen.y;
        if (y >= 240) {
            func_8001C258_main(obj->model[0], 4, 4);
            D_8010ABB8_parasol_plummet[item->slot] = 0;
            item->flags &= ~1;
        }
        if (D_8010AC66_parasol_plummet != 1 && D_8010AC66_parasol_plummet != 2) {
            func_8001C258_main(obj->model[0], 4, 4);
            D_8010ABB8_parasol_plummet[item->slot] = 0;
            item->x = -10000.0f;
            item->y = -10000.0f;
        }
    }
}

s16 func_80109F7C_parasol_plummet(omObjData *obj, s32 mode) {
    f32 best = 100.0f;
    s32 found = -1;
    f32 x;
    f32 y;
    f32 dx;
    f32 dy;
    f32 dist;
    f32 ofs;
    s32 i;

    if (mode == 0) {
        ParasolPush5C *work = obj->data;
        ofs = 0.0f;
        x = work->pos.x - ofs;
        y = work->pos.y - ofs;
        y += ofs;
    } else {
        ParasolItem28 *item = obj->data;
        x = item->x;
        y = item->y;
    }
    for (i = 0; i < 4; i++) {
        if (D_8010AB60_parasol_plummet[i] != obj) {
            ParasolPush5C *work = D_8010AB60_parasol_plummet[i]->data;
            ofs = 0.0f;
            dx = work->pos.x - ofs;
            dy = work->pos.y - ofs;
            dist = HuSqrtf((dx - x) * (dx - x) + (dy - y) * (dy - y));
            if (dist < best) {
                found = i | 0x10;
                best = dist;
            }
        }
    }
    if (mode == 0) {
        for (i = 0; i < 18; i++) {
            if (D_8010ABB8_parasol_plummet[i] == 1 && D_8010AB70_parasol_plummet[i] != obj) {
                ParasolItem28 *item = D_8010AB70_parasol_plummet[i]->data;
                dx = item->x;
                dy = item->y;
                dist = HuSqrtf((dx - x) * (dx - x) + (dy - y) * (dy - y));
                if (dist < best && dist < 80.0f) {
                    found = i;
                    best = dist;
                }
            }
        }
    }
    return found;
}

void func_8010A160_parasol_plummet(void) {
    s16 xs[4] = { 32, 224, 32, 224 };
    s16 ys[4] = { 24, 24, 216, 216 };
    s32 files[8] = { 8, 9, 10, 11, 12, 13, 14, 15 };
    s16 i;
    s16 j;
    s16 x;
    s16 y;
    s32 ofs;

    D_8010ACC0_parasol_plummet = func_8000B838_main(0x31);
    D_8010ACDC_parasol_plummet = func_8000B838_main(0x21001B);
    D_8010ACD2_parasol_plummet = func_8000B838_main(0x21001A);
    for (i = 0; i < 4; i++) {
        x = xs[i];
        y = ys[i];
        D_8010ACC2_parasol_plummet[i] = func_8000B838_main(files[GwPlayer[i].chr] | 0x210000);
        D_8010ACCA_parasol_plummet[i] = InitEspriteSlot(D_8010ACC2_parasol_plummet[i], 0, 1);
        func_8000BBD4_main(D_8010ACCA_parasol_plummet[i], x, y);
        D_8010ACD4_parasol_plummet[i] = InitEspriteSlot(D_8010ACD2_parasol_plummet, 0, 1);
        func_8000BBD4_main(D_8010ACD4_parasol_plummet[i], x + 16, y);
        D_8010ACDE_parasol_plummet[i] = InitEspriteSlot(D_8010ACDC_parasol_plummet, 0, 1);
        func_8000BBD4_main(D_8010ACDE_parasol_plummet[i], x + 32, y);
        for (j = 0; j < 3; j++) {
            D_8010ACA8_parasol_plummet[i * 3 + j] = InitEspriteSlot(D_8010ACC0_parasol_plummet, 0, 1);
            func_8000BCC8_main(D_8010ACA8_parasol_plummet[i * 3 + j], 10);
            func_8000BC48_main(D_8010ACA8_parasol_plummet[i * 3 + j], 0x1000);
            ofs = j * 12 + 32;
            func_8000BBD4_main(D_8010ACA8_parasol_plummet[i * 3 + j], x + ofs, y);
        }
    }
    omPrcSetStatBit(omAddPrcObj(func_8010A484_parasol_plummet, 0, 0, 0), 0x80);
}

void func_8010A484_parasol_plummet(void) {
    s16 xs[4] = { 32, 236, 32, 236 };
    s16 ys[4] = { 24, 24, 216, 216 };
    s32 i;
    s32 j;
    s32 x;
    s32 y;
    s32 div;
    s32 coins;
    s32 rest;
    s32 digit;

    while (TRUE) {
        for (i = 0; i < 4; i++) {
            x = xs[i];
            y = ys[i];
            func_8000BBD4_main(D_8010ACCA_parasol_plummet[i], x, y);
            func_8000BBD4_main(D_8010ACD4_parasol_plummet[i], x + 16, y);
            func_8000BBD4_main(D_8010ACDE_parasol_plummet[i], x + 32, y);
            div = 100;
            coins = GwPlayer[i].gameCoin;
            rest = coins;
            for (j = 0; j < 3; j++) {
                func_8000BBD4_main(D_8010ACA8_parasol_plummet[i * 3 + j], x + (j * 12 + 32U), y);
                digit = rest / div;
                rest -= digit * div;
                func_8000BB54_main(D_8010ACA8_parasol_plummet[i * 3 + j]);
                if (div == 100 && coins < 100) {
                    func_8000BB94_main(D_8010ACA8_parasol_plummet[i * 3 + j]);
                }
                if (div == 10 && coins < 10) {
                    func_8000BB94_main(D_8010ACA8_parasol_plummet[i * 3 + j]);
                }
                if (coins >= 100) {
                    func_8000BB94_main(D_8010ACDE_parasol_plummet[i]);
                }
                func_8000BDDC_main(D_8010ACA8_parasol_plummet[i * 3 + j], 1);
                func_8000BD94_main(D_8010ACA8_parasol_plummet[i * 3 + j], digit, 0);
                div /= 10;
            }
        }
        HuPrcVSleep();
    }
}

void func_8010A75C_parasol_plummet(f32 zoom, f32 rotX, f32 rotY, f32 rotZ, f32 x, f32 y, f32 z) {
    func_8000B5F0_main(1);
    D_8010AB50_parasol_plummet = func_8000B638_main();
    ScissorSet((u8)D_8010AB50_parasol_plummet, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet((u8)D_8010AB50_parasol_plummet, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CZoom = zoom;
    CRot.x = rotX;
    CRot.y = rotY;
    CRot.z = rotZ;
    Center.x = x;
    Center.y = y;
    Center.z = z;
    Hu3DCamSetPerspective((s16)D_8010AB50_parasol_plummet, 30.0f, 80.0f, 8000.0f);
}
