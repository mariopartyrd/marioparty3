#include "common.h"

extern omObjData *D_80111BD8_rockin_raceway;
extern omObjData *D_80111C30_rockin_raceway;

extern omObjData *D_80111C30_rockin_raceway;
extern s16 D_80111C34_rockin_raceway;

void func_8010CE90_rockin_raceway(omObjData *);

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} RGBA;
extern u8 D_800D2008_main;

typedef struct RacewayEntry2C {
    /* 0x00 */ f32 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ Vec scale;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
} RacewayEntry2C; // sizeof 0x2C
typedef struct RacewayCourseSave {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ f32 time;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec rot;
    /* 0x24 */ Vec scale;
} RacewayCourseSave; // sizeof 0x30
typedef struct RacewayModelSave {
    u16 unk0;
    u16 unk2;
    s32 unk4;
    f32 unk8;
    f32 unkC;
    Vec pos;
    Vec rot;
    Vec scale;
} RacewayModelSave;
typedef struct RacewayEntry644 {
    /* 0x000 */ s32 time;
    /* 0x004 */ s32 order[4];
    /* 0x014 */ RacewayEntry2C unk014[4];
    /* 0x0C4 */ RacewayCourseSave course[12];
    /* 0x304 */ RacewayModelSave spark[16];
} RacewayEntry644; // sizeof 0x644

extern RacewayEntry644 *D_80111C50_rockin_raceway;
extern s32 D_80111C54_rockin_raceway;
extern s32 D_80111C58_rockin_raceway;

extern s16 D_80111C28_rockin_raceway;
extern s16 D_80111C2A_rockin_raceway;
extern s16 D_80111C2C_rockin_raceway;
void func_8010C5E0_rockin_raceway(s32);
void func_8010C0D8_rockin_raceway(omObjData *);

f32 func_8010E608_rockin_raceway(f32, f32, f32);

typedef struct RaceTrackEntry {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 *unk0C;
    /* 0x10 */ f32 *unk10;
    /* 0x14 */ f32 *unk14;
    /* 0x18 */ f32 *unk18;
    /* 0x1C */ f32 *unk1C; /* 0x20 */
    u16 *unk20;
} RaceTrackEntry;
extern RaceTrackEntry *D_80111B40_rockin_raceway;

typedef union RockinRacewayColor {
    struct {
        u32 r : 8;
        u32 g : 8;
        u32 b : 8;
        u32 a : 8;
    } c;
    u32 rgba;
} RockinRacewayColor;

extern omObjData *D_800EC1C0_minigame[];
typedef struct RockinRacewaySprites {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C[2];
    /* 0x10 */ s16 unk10;
} RockinRacewaySprites;
extern s16 D_80111B7A_rockin_raceway;
extern RockinRacewaySprites *D_80111B68_rockin_raceway;
void func_80110C38_rockin_raceway(s16 *, void *, s32);

void func_80110D90_rockin_raceway(s16 *, void *, s32);

void func_80109A04_rockin_raceway(omObjData *);
extern u16 D_800EBE28_minigame;

typedef struct RockinRacewayEntry {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
} RockinRacewayEntry;
extern RockinRacewayEntry *D_80111BD0_rockin_raceway;

void func_80105CB0_rockin_raceway(omObjData *);
void func_80109DA8_rockin_raceway(void);
void func_801099AC_rockin_raceway(void);
void func_80108D84_rockin_raceway(void);
void func_80109208_rockin_raceway(void);
void func_8010A504_rockin_raceway(void);
void func_8010B124_rockin_raceway(void);
void func_80106B28_rockin_raceway(void);
void func_80108578_rockin_raceway(void);
void func_8010E2E4_rockin_raceway(void);
void func_8010B774_rockin_raceway(void);
void func_8010D5B8_rockin_raceway(void);
extern s32 D_80111AC8_rockin_raceway;

extern u8 D_800D1FF0_main;
extern void *HuMemAllocTag(s32 size, s16 tag);

s32 func_8010FBAC_rockin_raceway(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4);
extern Gfx D_801116F0_rockin_raceway[];
extern s16 D_800CDD6A_main;
extern HmfModel *HmfModelData;

typedef struct RockinPos58 {
    char pad[0x58];
    f32 x;
    f32 y;
    f32 z;
} RockinPos58;
void func_8010CADC_rockin_raceway(Vec *, f32);

extern s16 D_80111B54_rockin_raceway;

extern f32 (*D_80111C4C_rockin_raceway)[4];

typedef struct RacewayFocus {
    /* 0x00 */ f32 center[4];
    /* 0x10 */ f32 zoom;
} RacewayFocus;
extern RacewayFocus D_80111C38_rockin_raceway;

typedef struct RacewayModelRef {
    u16 unk0;
    s16 model;
    f32 unk4;
    f32 unk8;
    Vec pos;
    Vec vel;
    Vec scale;
} RacewayModelRef;
extern RacewayModelRef *D_80111B5C_rockin_raceway;
extern RacewayModelSave *D_80111B60_rockin_raceway;
extern s16 D_80111B64_rockin_raceway;

extern omObjData *D_80111B4C_rockin_raceway;

typedef struct RrSave30 {
    s32 attr;
    f32 unk4;
    f32 unk8;
    Vec pos;
    Vec rot;
    Vec scale;
} RrSave30;
extern RrSave30 *D_80111B50_rockin_raceway;

typedef struct RrRacer70 {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ u16 unk10; /* 0x12 */
    u16 unk12;
    /* 0x14 */ u16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ u16 unk18;
    /* 0x1A */ u16 unk1A;
    /* 0x1C */ u16 unk1C;
    /* 0x1E */ u16 unk1E;
    /* 0x20 */ u16 unk20;
    /* 0x22 */ char unk22[2];
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ char unk2C[2];
    /* 0x2E */ u16 unk2E;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ u32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ u16 unk4C;
    /* 0x4E */ char unk4E[2];
    /* 0x50 */ f32 unk50;
    /* 0x54 */ f32 unk54;
    /* 0x58 */ Vec unk58;
    /* 0x64 */ Vec unk64;
} RrRacer70;
void func_8010AAAC_rockin_raceway(s16, s16, u16);
extern s32 D_80111AD0_rockin_raceway;
extern s32 D_80111AD8_rockin_raceway;
extern s32 D_80111ADC_rockin_raceway;
extern RrRacer70 *D_80111B30_rockin_raceway;
extern s16 D_80111B74_rockin_raceway;

extern s16 D_80111BD4_rockin_raceway;
extern s16 D_80111BD6_rockin_raceway;

typedef struct RacewayCamStart {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
} RacewayCamStart;
extern RacewayCamStart D_80111350_rockin_raceway;
extern s16 D_80111C2E_rockin_raceway;

void func_80108ED4_rockin_raceway(omObjData *obj);

void func_8010FA78_rockin_raceway(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3);
extern RGBA D_801114D4_rockin_raceway;

s32 func_8010A4C0_rockin_raceway(s32 arg0);
s32 func_8010EC8C_rockin_raceway(HuSprite_Unk84_Struct *arg0, RGBA *arg1);
s32 func_8010F874_rockin_raceway(HuSprite_Unk84_Struct *arg0, u16 modelId, RGBA *arg2);
void func_80109384_rockin_raceway(omObjData *obj);
extern omObjData *D_80111B58_rockin_raceway;

f32 func_8010E504_rockin_raceway(f32 a, f32 b);
typedef struct RacewaySpinState {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0x20];
    /* 0x24 */ s32 spinning;
    /* 0x28 */ f32 progress;
    /* 0x2C */ char unk2C[8];
    /* 0x34 */ u32 frame;
    /* 0x38 */ f32 target;
    /* 0x3C */ char unk3C[4];
    /* 0x40 */ f32 angle;
    /* 0x44 */ char unk44[0x14];
    /* 0x58 */ Vec pos;
    /* 0x64 */ char unk64[4];
    /* 0x68 */ f32 yaw;
} RacewaySpinState;
void func_801096A0_rockin_raceway(RacewaySpinState *state);

s32 func_801094EC_rockin_raceway(Vec *pos, Vec *vel, Vec *scale, f32 speed);

typedef struct RacewayRacer {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ u16 finished;
    /* 0x1E */ char unk1E[0x10];
    /* 0x2E */ u16 course;
    /* 0x30 */ char unk30[0x1C];
    /* 0x4C */ u16 lap;
    /* 0x4E */ char unk4E[6];
    /* 0x54 */ f32 dist;
} RacewayRacer;
u32 func_8010EC38_rockin_raceway(omObjData *);
extern omObjData *D_800EC598_minigame[];
extern s32 D_801112C0_rockin_raceway[];

extern s32 D_80111ACC_rockin_raceway;
extern s32 D_80111AD4_rockin_raceway;
extern s16 D_80111AE0_rockin_raceway;
extern s32 D_80111AE4_rockin_raceway;
extern s32 D_80111AE8_rockin_raceway;
extern s32 D_80111AEC_rockin_raceway;
extern s16 D_80111B36_rockin_raceway;
extern s16 D_80111B38_rockin_raceway;
s32 func_8000B638_main(void);
void func_80105C24_rockin_raceway(omObjData *obj);
extern s16 D_800EC280_minigame;
extern s16 D_800EC1B8_minigame;
extern omObjData *D_80111AC4_rockin_raceway;
extern const s16 D_80111740_rockin_raceway[];
extern const s16 D_8011174C_rockin_raceway[];

typedef struct RockinPickup {
    /* 0x00 */ u16 active;
    /* 0x02 */ s16 model0;
    /* 0x04 */ s16 model1;
    /* 0x06 */ u16 unk06;
    /* 0x08 */ u16 type;
    /* 0x0A */ u16 item;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
} RockinPickup;
extern RockinPickup *D_80111B48_rockin_raceway;

typedef struct RacewayVtxQuad {
    /* 0x00 */ u8 data[0x40];
} RacewayVtxQuad; // sizeof 0x40

s32 func_8010E344_rockin_raceway(s32 a, s32 b, s32 c, s32 d);
void func_80108F8C_rockin_raceway(f32 x, f32 y, f32 z);

extern u8 D_800D6A90_main;
void func_80108BAC_rockin_raceway(void);

extern u16 D_801112D2_rockin_raceway[][2];
f32 func_8010A258_rockin_raceway(u16 track, f32 dist, f32 ofs, f32 ofs2, s16 *index, f32 *ratio, Vec *pos, f32 *rot);
s32 func_80108760_rockin_raceway(Vec *pos, s32 hasVel, u16 type);
void func_80108864_rockin_raceway(omObjData *obj);

typedef struct RacewayResult {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ Vec trans;
    /* 0x10 */ Vec rot;
    /* 0x1C */ Vec scale;
} RacewayResult; // sizeof 0x28
typedef struct RacewayResults {
    /* 0x00 */ RacewayResult entry[4];
} RacewayResults; // sizeof 0xA0
extern RacewayResults *D_80111B3C_rockin_raceway;

extern RacewayVtxQuad D_801114D8_rockin_raceway;
extern RacewayVtxQuad D_80111518_rockin_raceway;
extern s32 D_8011159C_rockin_raceway[];
extern RGBA D_801115B4_rockin_raceway;
s32 func_8010FFB8_rockin_raceway(HuSprite_Unk84_Struct *arg0, RacewayVtxQuad *arg1);
void func_80109CF8_rockin_raceway(void);

void func_8010CC10_rockin_raceway(void);
void func_8010D134_rockin_raceway(s32 camIndex);
void func_8010D288_rockin_raceway(s32 cam, Vec *pos, f32 *screen, f32 *ratio);

extern u16 D_80111562_rockin_raceway[][2];
extern s32 D_80111570_rockin_raceway[];
extern f32 D_80111B44_rockin_raceway;
void func_8010A5E4_rockin_raceway(s16 track, s16 chr);
void func_8010EC0C_rockin_raceway(omObjData *arg0, u32 color);
void func_80106DC8_rockin_raceway(omObjData *obj);

extern f32 D_80111300_rockin_raceway[][2];
extern s32 D_80111320_rockin_raceway[];
s32 func_8010A48C_rockin_raceway(u16 track, u16 index);

extern s16 D_80111340_rockin_raceway[];
extern s32 D_801115D8_rockin_raceway[];
typedef struct RacewayTime {
    /* 0x00 */ s32 min[2];
    /* 0x08 */ s32 sec[2];
    /* 0x10 */ s32 frac[2];
} RacewayTime; // sizeof 0x18
extern RacewayTime D_80111B00_rockin_raceway[];
extern s16 D_80111B76_rockin_raceway[];

f32 func_8010E7E0_rockin_raceway(f32 a, f32 b, f32 c);
void func_8010E8A0_rockin_raceway(f32 t, f32 *p0, f32 *p1, f32 *p2, f32 *out);

typedef union RacewayMtx {
    Mtx m;
    struct {
        u16 i[4][4];
        u16 f[4][4];
    } s;
} RacewayMtx;
#define RR_FIX(m, r, c) ((s32)(((m).s.i[r][c] << 16) | (m).s.f[r][c]) >> 16)
extern s16 D_800D418E_main;
void func_80088850_main(Mtx *m, f32 x, f32 y, f32 z);
void func_8007E040_main(Mtx *m, Mtx *n, Mtx *res);

f32 func_8010E840_rockin_raceway(f32 arg0, f32 arg1, f32 arg2, f32 arg3);

extern s32 D_801115FC_rockin_raceway;
extern s32 D_80111AC0_rockin_raceway;
extern s16 D_80111B3A_rockin_raceway;
void func_80109D00_rockin_raceway(s32 arg0);
void func_80109D54_rockin_raceway(s32 arg0);
void func_8010B5DC_rockin_raceway(s32 *times);
RacewayEntry644 *func_8010D944_rockin_raceway(s32 index);
f32 func_8010E7C8_rockin_raceway(f32 arg0, f32 arg1, f32 arg2);

void func_801059A0_rockin_raceway(void) {
    u8 cam;

    Hu3DAnimInit(0x32);
    omInitObjMan(0x32, 0);
    func_8004A208_main();
    func_800142A0_main(0x40);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 67.0f, 16.0f, 98.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 1.0f, 50.0f, -108.0f);
    HmfLightMaxSet(2);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 30.0f, 80.0f, 6000.0f);
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    D_800EC1B8_minigame = 0;
    D_80111ACC_rockin_raceway = 0;
    D_80111AD0_rockin_raceway = 0;
    D_80111AD4_rockin_raceway = 0;
    D_80111AD8_rockin_raceway = 0;
    D_80111ADC_rockin_raceway = 0;
    D_80111AE0_rockin_raceway = 0;
    D_80111BD4_rockin_raceway = -1;
    D_80111BD6_rockin_raceway = -1;
    D_80111B36_rockin_raceway = 0;
    D_80111B38_rockin_raceway = 0;
    D_80111AE4_rockin_raceway = 0;
    D_80111AEC_rockin_raceway = 5400;
    D_80111AE8_rockin_raceway = (u16)GWMgRecordGet(3);
    if (D_80111AE8_rockin_raceway == 0) {
        D_80111AE8_rockin_raceway = 9000;
    }
    D_80111BD8_rockin_raceway = NULL;
    D_80111C30_rockin_raceway = NULL;
    D_80111B68_rockin_raceway = HuMemAllocTag(0x40, 0x7918);
    D_80111AC4_rockin_raceway = omAddObj(0x20, 0, 0, -1, func_80105C24_rockin_raceway);
    func_80045010_main(D_80111740_rockin_raceway, 1);
    func_80045010_main(D_8011174C_rockin_raceway, 1);
}

void func_80105C24_rockin_raceway(omObjData *obj) {
    obj->func = func_80105CB0_rockin_raceway;
    func_80109DA8_rockin_raceway();
    func_801099AC_rockin_raceway();
    func_80108D84_rockin_raceway();
    func_80109208_rockin_raceway();
    func_8010A504_rockin_raceway();
    func_8010B124_rockin_raceway();
    func_80106B28_rockin_raceway();
    func_80108578_rockin_raceway();
    func_8010E2E4_rockin_raceway();
    func_8010B774_rockin_raceway();
    func_8010D5B8_rockin_raceway();
    if (_CheckFlag(10)) {
        D_80111AC8_rockin_raceway = 1;
    }
}

const s16 D_80111740_rockin_raceway[] = { -32142, -32141, -32160, -32143, -32141, 0 };

const s16 D_8011174C_rockin_raceway[] = { -32155, -32152, -32147, -32152, -32142, -32153, 0, 0, 0, 0 };

typedef struct RacewayCamParam {
    /* 0x00 */ f32 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
} RacewayCamParam; // sizeof 0x1C
typedef struct RacewayPlayer {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ char unk08[2];
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u16 pad;
    /* 0x0E */ u16 unk0E;
    /* 0x10 */ char unk10[0xC];
    /* 0x1C */ u16 rate;
    /* 0x1E */ u16 button;
    /* 0x20 */ char unk20[8];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ char unk2C[0xC];
    /* 0x38 */ f32 speed;
    /* 0x3C */ char unk3C[0xC];
    /* 0x48 */ f32 unk48;
} RacewayPlayer;
typedef struct RacewayMesWin {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ char unk08[0x6C];
} RacewayMesWin; // sizeof 0x74
extern RacewayMesWin D_800CD360_main[];
extern RacewayCamParam D_8011136C_rockin_raceway;
extern RacewayCamParam D_80111388_rockin_raceway;
extern RacewayCamParam D_801113A4_rockin_raceway;
extern RacewayCamParam D_801113C0_rockin_raceway;
extern RacewayCamParam D_801113DC_rockin_raceway;
extern RacewayCamParam D_801113F8_rockin_raceway;
extern f32 D_80111410_rockin_raceway;
extern s32 D_80111558_rockin_raceway;
extern u16 D_80111AEA_rockin_raceway;
extern s32 D_80111AF0_rockin_raceway[];
extern s16 D_80111B34_rockin_raceway;
extern s16 D_80111B3A_rockin_raceway;
extern s16 D_80111B7A_rockin_raceway;
void func_80106A80_rockin_raceway();
void func_80107E78_rockin_raceway(s32, s32);
void func_8010803C_rockin_raceway(s32 *);
s32 func_80108464_rockin_raceway(void);
void func_80109044_rockin_raceway(void);
void func_80109134_rockin_raceway(void);
void func_801097A0_rockin_raceway(void);
void func_801098D8_rockin_raceway(void);
void func_80109D00_rockin_raceway(s32);
void func_80109D54_rockin_raceway(s32);
void func_8010B2B8_rockin_raceway(void);
void func_8010B5DC_rockin_raceway(s32 *);
void func_8010C7CC_rockin_raceway(f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 zoom, s32 time);
void func_8010C9BC_rockin_raceway(void);
void func_8010C9CC_rockin_raceway(void);
void func_8010CA1C_rockin_raceway(void);
void func_8010D104_rockin_raceway(void);
void func_8010D114_rockin_raceway(void);
void func_8010D600_rockin_raceway(void);
void func_8010D9C4_rockin_raceway(s32);
void func_8010E08C_rockin_raceway(s32);
void func_8010E39C_rockin_raceway(void);
f32 func_8010E7C8_rockin_raceway(f32, f32, f32);
void func_80106A5C_rockin_raceway(void);
#define RR_PLAYER(o) ((RacewayPlayer *)func_8010EC38_rockin_raceway(o))
#define RR_CAM(p, n) func_8010C7CC_rockin_raceway((p).unk00, (p).unk04, (p).unk08, (p).unk0C, (p).unk10, (p).unk14, (p).unk18, n)

void func_80105CB0_rockin_raceway(omObjData *obj) {
    s32 rec[2];
    f32 t;
    omObjData *o1;
    omObjData *o2;
    RacewayPlayer *p1;
    RacewayPlayer *p2;
    s32 i;
    s16 mes;

    rec[0] = 0;
    rec[1] = 0;
    func_80106A80_rockin_raceway();
    func_8010E39C_rockin_raceway();
    if (D_80111BD6_rockin_raceway >= 0 && --D_80111BD6_rockin_raceway == 0) {
        D_80111BD4_rockin_raceway = HuAudFXPlay(0x470);
        func_8004AAD0_main(D_80111BD4_rockin_raceway, 0x40);
        HuAudFXPitchSet(D_80111BD4_rockin_raceway, 0);
        D_80111BD6_rockin_raceway = -1;
    }
    switch (D_80111AD8_rockin_raceway) {
        case 0:
            D_80111AD8_rockin_raceway = 1;
            D_80111ADC_rockin_raceway = 0;
            break;
        case 1:
            switch (D_80111ADC_rockin_raceway) {
                case 0:
                    HuAudFXPlay(0x46F);
                    RR_CAM(D_8011136C_rockin_raceway, 19);
                    D_80111C2E_rockin_raceway = 0;
                    D_80111ADC_rockin_raceway++;
                    break;
                case 2:
                    RR_CAM(D_80111388_rockin_raceway, 75);
                    D_80111C2E_rockin_raceway = 0;
                    D_80111ADC_rockin_raceway++;
                    break;
                case 4:
                    if (D_80111AD0_rockin_raceway >= 5) {
                        D_80111ADC_rockin_raceway++;
                    }
                    break;
                case 6:
                    RR_CAM(D_801113A4_rockin_raceway, 75);
                    D_80111C2E_rockin_raceway = 0;
                    D_80111AD0_rockin_raceway = 0;
                    D_80111ADC_rockin_raceway++;
                    break;
                case 8:
                    RR_CAM(D_801113C0_rockin_raceway, 45);
                    D_80111C2E_rockin_raceway = 2;
                    D_80111ADC_rockin_raceway++;
                    break;
                case 10:
                    if (D_80111AD0_rockin_raceway != 3) {
                        if (D_80111AD0_rockin_raceway >= 4) {
                            D_80111AD8_rockin_raceway = 2;
                            D_80111ADC_rockin_raceway = 0;
                        }
                    }
                    break;
                default:
                    if (D_80111ADC_rockin_raceway == 9 && D_80111AD0_rockin_raceway == 20) {
                        GMesCreate(3);
                        HuAudSeqPlay(0x2E);
                    }
                    if (D_80111C2C_rockin_raceway == 0) {
                        if (D_80111ADC_rockin_raceway == 3) {
                            HuAudSeqPlay(0x6D);
                        }
                        D_80111AD0_rockin_raceway = 0;
                        D_80111ADC_rockin_raceway++;
                    }
                    break;
            }
            break;
        case 2:
            if (D_80111AD0_rockin_raceway == 8) {
                HuAudFXPlay(0x46C);
            }
            if (D_80111AD0_rockin_raceway == 30) {
                D_80111AE0_rockin_raceway = 1;
            }
            if (D_80111AD0_rockin_raceway == 20) {
                func_8010C9BC_rockin_raceway();
                func_8010CA1C_rockin_raceway();
            }
            func_8010803C_rockin_raceway(D_80111AF0_rockin_raceway);
            if (D_80111AE0_rockin_raceway != 0) {
                rec[0] = ++D_80111AE4_rockin_raceway;
                rec[1] = D_80111AE8_rockin_raceway;
                func_8010B5DC_rockin_raceway(rec);
                func_80109D00_rockin_raceway((s32)D_80111AF0_rockin_raceway);
                func_80109D54_rockin_raceway((s32)rec);
                func_8010D600_rockin_raceway();
                D_80111AEC_rockin_raceway--;
            }
            if (D_80111AEC_rockin_raceway == 900) {
                mes = GMesCreate(0x1A, 0x1E, 0x9C, 0x38);
                D_800CD360_main[mes].x = 156.0f;
                D_800CD360_main[mes].y = 56.0f;
            } else if (D_80111AEC_rockin_raceway < 900) {
                func_8003F578_main((D_80111AEC_rockin_raceway + 29) / 30);
                if (D_80111AEC_rockin_raceway == 0) {
                    func_8003F5C0_main();
                }
            }
            D_80111B34_rockin_raceway = func_80108464_rockin_raceway();
            if (D_80111B34_rockin_raceway != -1 || D_80111AEC_rockin_raceway <= 0) {
                func_8010D104_rockin_raceway();
                func_8010C9CC_rockin_raceway();
                RR_CAM(D_801113DC_rockin_raceway, 10);
                D_80111C2E_rockin_raceway = 2;
                if (D_80111B34_rockin_raceway != -1) {
                    o1 = D_800EC598_minigame[D_80111AF0_rockin_raceway[0]];
                    p1 = RR_PLAYER(o1);
                    for (i = 1; i < 4; i++) {
                        o2 = D_800EC598_minigame[D_80111AF0_rockin_raceway[i]];
                        p2 = RR_PLAYER(o2);
                        if (p2->unk02 == 1) {
                            continue;
                        }
                        if (fabs(p1->unk48 - p2->unk48) < 30.0) {
                            D_80111B38_rockin_raceway = 3;
                            break;
                        }
                        if (p1->unk48 - p2->unk48 < 100.0) {
                            if (fabs(o1->trans.x - o2->trans.x) < 30.0) {
                                D_80111B38_rockin_raceway = 3;
                            } else {
                                D_80111B38_rockin_raceway = 1;
                            }
                            break;
                        }
                    }
                }
                for (i = 0; i < 4; i++) {
                    p1 = RR_PLAYER(D_800EC598_minigame[i]);
                    if (p1->unk04 != -1) {
                        HuAudFXStop(p1->unk04);
                        p1->unk04 = -1;
                    }
                    if (p1->unk06 != -1) {
                        HuAudFXStop(p1->unk06);
                        p1->unk06 = -1;
                    }
                }
                GMesCreate(14);
                HuAudSeqFadeOut(120);
                D_80111AD8_rockin_raceway = 3;
                D_80111ADC_rockin_raceway = 0;
            }
            break;
        case 3:
            if (D_80111AD0_rockin_raceway == 3 && D_80111BD4_rockin_raceway != -1) {
                func_8004AAD0_main(D_80111BD4_rockin_raceway, 110);
                HuAudFXPitchSet(D_80111BD4_rockin_raceway, 200);
            }
            if (GMesStatGet() == 0) {
                D_80111AD8_rockin_raceway = 4;
                D_80111ADC_rockin_raceway = 0;
            }
            break;
        case 4:
            if (D_80111AD0_rockin_raceway >= 15) {
                if (D_80111B34_rockin_raceway != -1) {
                    GwPlayer[RR_PLAYER(D_800EC598_minigame[D_80111B34_rockin_raceway])->unk0A].bonusCoin += 10;
                    if (D_80111B38_rockin_raceway != 0) {
                        func_80109044_rockin_raceway();
                        func_801097A0_rockin_raceway();
                        func_8010E08C_rockin_raceway(D_80111B34_rockin_raceway);
                        D_80111AD8_rockin_raceway = 5;
                        D_80111ADC_rockin_raceway = 0;
                        break;
                    }
                }
                D_80111AD8_rockin_raceway = 6;
                D_80111ADC_rockin_raceway = 0;
            }
            break;
        case 5:
            D_80111B3A_rockin_raceway = 1;
            if (D_80111ADC_rockin_raceway > 0 && D_80111ADC_rockin_raceway < 29) {
                if (D_80111AD0_rockin_raceway >= 4.5f) {
                    if (D_80111ADC_rockin_raceway == 10) {
                        func_80107E78_rockin_raceway(0, 9);
                    }
                    D_80111ADC_rockin_raceway++;
                    D_80111AD0_rockin_raceway = 0;
                }
            } else if (D_80111ADC_rockin_raceway < 33) {
                if (D_80111AD0_rockin_raceway >= 7.5f) {
                    D_80111ADC_rockin_raceway++;
                    D_80111AD0_rockin_raceway = 0;
                }
            } else if (D_80111AD0_rockin_raceway >= 30.0f) {
                D_80111ADC_rockin_raceway++;
                D_80111AD0_rockin_raceway = 0;
            }
            if (D_80111ADC_rockin_raceway < 30) {
                func_8010D9C4_rockin_raceway(D_80111ADC_rockin_raceway);
                if (D_80111BD4_rockin_raceway != -1) {
                    t = D_80111ADC_rockin_raceway / 30.0f;
                    func_8004AAD0_main(D_80111BD4_rockin_raceway, func_8010E7C8_rockin_raceway(t, 64.0f, 110.0f));
                    HuAudFXPitchSet(D_80111BD4_rockin_raceway, (s16)func_8010E7C8_rockin_raceway(t, 0.0f, 200.0f));
                }
                RR_CAM(D_801113F8_rockin_raceway, 1);
            } else if (D_80111ADC_rockin_raceway < 34) {
                if (D_80111BD4_rockin_raceway != -1) {
                    func_8004AAD0_main(D_80111BD4_rockin_raceway, 110);
                    HuAudFXPitchSet(D_80111BD4_rockin_raceway, 200);
                }
                func_8010D9C4_rockin_raceway(29);
                func_8010C7CC_rockin_raceway(65535.0f, 65535.0f, 65535.0f, 65535.0f, 65535.0f, 65535.0f,
                                             D_80111410_rockin_raceway - (D_80111ADC_rockin_raceway - 29) * 100, 1);
            } else {
                RR_CAM(D_801113DC_rockin_raceway, 1);
                func_80109134_rockin_raceway();
                func_801098D8_rockin_raceway();
                D_80111B3A_rockin_raceway = 0;
                D_80111AD8_rockin_raceway = 6;
                D_80111ADC_rockin_raceway = 0;
            }
            break;
        case 6:
            switch (D_80111ADC_rockin_raceway) {
                case 0:
                    if (D_80111AD0_rockin_raceway >= 15.0f || D_80111B38_rockin_raceway == 0) {
                        if (D_80111B34_rockin_raceway != -1 && D_80111AE4_rockin_raceway < D_80111AE8_rockin_raceway) {
                            D_80111AE8_rockin_raceway = D_80111AE4_rockin_raceway;
                            ((void (*)(s16, u16))GWMgRecordSet)(3, D_80111AEA_rockin_raceway);
                            GMesCreate(0x1B);
                            D_80111B7A_rockin_raceway = 15;
                            D_80111AD4_rockin_raceway = 99;
                            D_80111B36_rockin_raceway = 1;
                            D_80111ADC_rockin_raceway++;
                        } else {
                            D_80111ADC_rockin_raceway = 2;
                        }
                        rec[0] = D_80111AE4_rockin_raceway;
                        rec[1] = D_80111AE8_rockin_raceway;
                        func_8010B5DC_rockin_raceway(rec);
                        D_80111AD0_rockin_raceway = 0;
                    }
                    break;
                case 1:
                    if (D_80111AD0_rockin_raceway >= 75.0f) {
                        D_80111ADC_rockin_raceway++;
                        D_80111AD0_rockin_raceway = 0;
                    }
                    break;
                case 2:
                    if (D_80111B34_rockin_raceway != -1) {
                        p1 = RR_PLAYER(D_800EC598_minigame[D_80111B34_rockin_raceway]);
                        GMesCreate(0x16, p1->unk0E);
                        if (D_80111B36_rockin_raceway == 0) {
                            HuAudSeqPlay(0x65);
                            D_80111AD4_rockin_raceway = 0x8A;
                        } else {
                            HuAudSeqPlay(0x6A);
                        }
                        func_8004ACE0_main(0x28F, p1->unk0A);
                        func_8010C9BC_rockin_raceway();
                        func_8010D114_rockin_raceway();
                    } else {
                        if (D_80111B36_rockin_raceway == 0) {
                            HuAudSeqPlay(0x6C);
                            D_80111AD4_rockin_raceway = 0x90;
                        }
                        GMesCreate(0x20);
                    }
                    D_80111ADC_rockin_raceway++;
                    D_80111AD0_rockin_raceway = 0;
                    break;
                case 3:
                    if (GMesStatGet() == 0) {
                        D_80111ADC_rockin_raceway++;
                        D_80111AD0_rockin_raceway = 0;
                    }
                    break;
                case 4:
                    if (D_80111AD0_rockin_raceway >= 15) {
                        WipeCreateOut(0, 16);
                        HuAudSeqFadeOut(16);
                        func_8004AB0C_main(16);
                        D_80111AD0_rockin_raceway = 0;
                        D_80111ADC_rockin_raceway++;
                    }
                    break;
                default:
                    if (WipeStatGet() == 0) {
                        obj->func = (omObjFunc)func_80106A5C_rockin_raceway;
                    }
                    break;
            }
            break;
    }
    func_8010B2B8_rockin_raceway();
    D_80111ACC_rockin_raceway++;
    if (D_80111558_rockin_raceway == D_80111AD8_rockin_raceway) {
        D_80111AD0_rockin_raceway++;
    } else {
        D_80111AD0_rockin_raceway = 0;
        D_80111558_rockin_raceway = D_80111AD8_rockin_raceway;
    }
}

void func_80106A5C_rockin_raceway(void) {
    func_8004A950_main();
    omOvlReturnEx(1);
}

extern s32 D_8011155C_rockin_raceway;

void func_80106A80_rockin_raceway(omObjData *obj) {
    if (D_8011155C_rockin_raceway != 0) {
        if (D_8011155C_rockin_raceway == 1) {
            obj->func = (omObjFunc)func_80106A5C_rockin_raceway;
        }
        D_8011155C_rockin_raceway--;
    } else if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_8011155C_rockin_raceway = 16;
        WipeCreateOut(0, D_8011155C_rockin_raceway);
        HuAudSeqFadeOut(D_8011155C_rockin_raceway);
        func_8004AB0C_main(D_8011155C_rockin_raceway);
    }
}

void func_80106B28_rockin_raceway(void) {
    RrRacer70 *racer;
    s32 j;
    s32 i;
    RaceTrackEntry *entry;

    D_80111B30_rockin_raceway = HuMemAllocTag(4 * sizeof(RrRacer70), 31000);
    D_80111B34_rockin_raceway = -1;
    D_80111B3A_rockin_raceway = 0;
    D_80111B3C_rockin_raceway = HuMemAllocTag(2 * sizeof(RacewayResults), 31000);
    memset(D_80111B3C_rockin_raceway, 0, 2 * sizeof(RacewayResults));
    for (i = 0, racer = D_80111B30_rockin_raceway; i < 4; i++, racer++) {
        memset(racer, 0, sizeof(RrRacer70));
        racer->unk00 = i;
        racer->unk0A = D_80111562_rockin_raceway[i][0];
        racer->unk0C = GwPlayer[racer->unk0A].pad;
        racer->unk0E = GwPlayer[racer->unk0A].chr;
        if (GwPlayer[racer->unk0A].stat & 1) {
            racer->unk10 = 1;
        } else {
            racer->unk10 = 0;
        }
        racer->unk12 = GwPlayer[racer->unk0A].cpu_difficulty;
        racer->unk2E = GwPlayer[racer->unk0A].group;
        for (j = 0; j < 4; j++) {
            if (D_80111570_rockin_raceway[racer->unk2E] == -1) {
                D_80111570_rockin_raceway[racer->unk2E] = racer->unk2E;
                break;
            }
            racer->unk2E++;
            if (racer->unk2E >= 4) {
                racer->unk2E -= 4;
            }
        }
        entry = &D_80111B40_rockin_raceway[racer->unk2E];
        racer->unk30 = entry->unk08 - D_80111B44_rockin_raceway;
        if (racer->unk30 < 0.0f) {
            racer->unk30 = 0.0f;
        }
        func_8010A5E4_rockin_raceway(racer->unk2E, racer->unk0E);
        D_800EC598_minigame[(u16)D_800EC280_minigame] = omAddObj(i + 0x10, 10, 60, -1, func_80106DC8_rockin_raceway);
        func_8010EC0C_rockin_raceway(D_800EC598_minigame[(u16)D_800EC280_minigame], (u32)&D_80111B30_rockin_raceway[i]);
        D_800EC280_minigame++;
    }
}

void func_801071D8_rockin_raceway(omObjData *);
extern u16 D_80111580_rockin_raceway[];
extern u32 D_80111590_rockin_raceway[];

void func_80106DC8_rockin_raceway(omObjData *obj) {
    RrRacer70 *racer = (RrRacer70 *)func_8010EC38_rockin_raceway(obj);
    u16 no;
    u32 model;
    s32 level;
    s32 i;

    obj->func = func_801071D8_rockin_raceway;
    no = racer->unk0E;
    obj->model[0] = func_8000B108_main(D_80111580_rockin_raceway[no] | 0x4D0000, 0x299);
    obj->model[1] = func_8000B108_main(9, 0x299);
    for (i = 0; i < 2; i++) {
        if (i == 0) {
            obj->model[3] = func_8000B108_main(D_80111580_rockin_raceway[no] | 0x4D0000, 0x28D);
            func_8001FA68_main(obj->model[3]);
            func_8001F9E4_main(obj->model[3], 0x40);
            func_8001C514_main(obj->model[3]);
        } else {
            obj->model[i + 3] = Hu3DModelLink(obj->model[3]);
        }
        func_8001C8E4_main(obj->model[i + 3], D_80111590_rockin_raceway[i % 3]);
    }
    switch (racer->unk12) {
        case 0:
            level = 0;
            break;
        case 1:
            level = 1;
            break;
        case 2:
            level = 2;
            break;
        default:
            level = 3;
            break;
    }
    racer->unk02 = 0;
    racer->unk04 = -1;
    racer->unk06 = -1;
    racer->unk08 = 0;
    racer->unk34 = 0;
    racer->unk38 = 0.0f;
    racer->unk24 = 0.0f;
    racer->unk28 = 1.0f;
    racer->unk1C = 0;
    racer->unk1E = 0;
    racer->unk20 = 0;
    racer->unk14 = level * 200 + ((rand8() << 8) | rand8()) % 300 + 300;
    racer->unk16 = ((rand8() << 8) | rand8()) % 1000;
    if (racer->unk14 != 0) {
        racer->unk16 %= racer->unk14;
    }
    racer->unk18 = 0;
    racer->unk1A = 0;
    racer->unk3C = racer->unk40 = racer->unk44 = racer->unk48 = racer->unk54 = 0.0f;
    racer->unk58.x = racer->unk58.y = racer->unk58.z = 0.0f;
    racer->unk64.x = racer->unk64.y = racer->unk64.z = 0.0f;
    racer->unk44 = func_8010A258_rockin_raceway(racer->unk2E, racer->unk30, racer->unk44, 0.0f, (s16 *)&racer->unk4C, &racer->unk50, &racer->unk58, &racer->unk64.x);
    obj->model[2] = model = func_8000B108_main(0x4D0009, 0x99);
    Hu3DModelPosSet(model, racer->unk58.x - 100.0 * 0.7f, racer->unk58.y, racer->unk58.z);
    func_8001C92C_main(model, 0.0f);
    obj->trans.x = racer->unk58.x;
    obj->trans.y = racer->unk58.y;
    obj->trans.z = racer->unk58.z;
    obj->rot.x = racer->unk64.x;
    obj->rot.y = racer->unk64.y;
    obj->rot.z = racer->unk64.z;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
}

void func_80107D04_rockin_raceway(omObjData *);
void func_8010CB5C_rockin_raceway(RockinPos58 *, f32);

void func_801071D8_rockin_raceway(omObjData *obj) {
    RrRacer70 *racer = (RrRacer70 *)func_8010EC38_rockin_raceway(obj);
    HmfModel *src;
    HmfModel *dst;
    s32 i;

    if (D_80111B3A_rockin_raceway != 0) {
        for (i = 0; i < 2; i++) {
            if (D_80111B3C_rockin_raceway[i].entry[racer->unk0A].unk02 != 0) {
                func_8001C258_main(obj->model[i + 3], 4, 0);
            } else {
                func_8001C258_main(obj->model[i + 3], 4, 4);
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            func_8001C258_main(obj->model[i + 3], 4, 4);
        }
    }
    for (i = 1; i >= 0; i--) {
        if (i != 0) {
            src = &HmfModelData[obj->model[i + 2]];
        } else {
            src = &HmfModelData[obj->model[0]];
        }
        dst = &HmfModelData[obj->model[i + 3]];
        dst->pos.x = src->pos.x;
        dst->pos.y = src->pos.y;
        dst->pos.z = src->pos.z;
        dst->rot.x = src->rot.x;
        dst->rot.y = src->rot.y;
        dst->rot.z = src->rot.z;
        dst->scale.x = src->scale.x;
        dst->scale.y = src->scale.y;
        dst->scale.z = src->scale.z;
    }
    switch (D_80111AD8_rockin_raceway) {
        case 2:
            func_8001C92C_main(obj->model[2], 1.0f);
            if (racer->unk10 != 0) {
                func_8010769C_rockin_raceway(obj);
            }
            if (D_80111AE0_rockin_raceway == 0) {
                racer->unk38 = 0.0f;
                racer->unk24 = 0.0f;
                racer->unk28 = 1.0f;
            }
            racer->unk38 -= 0.009f;
            if (racer->unk38 < 0.01f) {
                racer->unk38 = 0.0f;
            }
            if (racer->unk38 == 0.0f) {
                racer->unk1E = 0xE000;
            } else {
                racer->unk24 += 20.0f;
                if (racer->unk24 >= 360.0f) {
                    racer->unk24 -= 360.0f;
                    func_8004ACE0_main((racer->unk08 & 1) == 0 ? 0x45A : 0x463, racer->unk0A);
                    racer->unk08++;
                }
            }
            switch (racer->unk02) {
                case 0:
                case 2:
                    func_80107958_rockin_raceway((RacewayPlayer *)racer);
                    if (D_80111AE0_rockin_raceway == 0) {
                        racer->unk38 = 0.0f;
                        racer->unk24 = 0.0f;
                        racer->unk28 = 1.0f;
                    }
                    func_80107A38_rockin_raceway(racer);
                    break;
                case 1:
                    func_80107BFC_rockin_raceway((RacewaySpinState *)racer);
                    break;
            }
            func_8010CB5C_rockin_raceway((RockinPos58 *)racer, 0.03f);
            func_80107D04_rockin_raceway(obj);
            break;
        case 5:
            break;
        case 3:
        case 4:
        case 6:
            switch (racer->unk02) {
                case 0:
                case 2:
                    racer->unk38 = func_8010E7C8_rockin_raceway(0.1f, racer->unk38, 0.65f);
                    func_80107A38_rockin_raceway(racer);
                    racer->unk24 += 20.0f;
                    if (racer->unk24 >= 360.0f) {
                        racer->unk24 -= 360.0f;
                    }
                    break;
                case 1:
                    if (racer->unk00 == D_80111B34_rockin_raceway) {
                        racer->unk02 = 0;
                        racer->unk28 = 1.0f;
                        racer->unk24 = 0.0f;
                        racer->unk40 = 0.0f;
                    } else {
                        func_80107BFC_rockin_raceway((RacewaySpinState *)racer);
                    }
                    break;
            }
            if (D_80111AD8_rockin_raceway == 6 && racer->unk00 == D_80111B34_rockin_raceway) {
                func_8010CB5C_rockin_raceway((RockinPos58 *)racer, 0.1f);
            }
            func_80107D04_rockin_raceway(obj);
            break;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], 0.6f, 0.6f, 0.6f);
    racer->unk34++;
}

void func_8010769C_rockin_raceway(omObjData *obj) {
    s32 jump = 0;
    RrRacer70 *racer = (RrRacer70 *)func_8010EC38_rockin_raceway(obj);
    s32 level;

    switch (racer->unk12) {
        case 0:
            level = 0;
            break;
        case 1:
            level = 1;
            break;
        case 2:
            level = 2;
            break;
        default:
            level = 3;
            break;
    }
    switch (func_8010A48C_rockin_raceway(racer->unk2E, racer->unk4C)) {
        case 1:
            if (racer->unk28 >= 0.5f) {
                racer->unk1A = 1;
            }
            break;
        case 2:
            racer->unk1A = 1;
            break;
    }
    if (racer->unk1A == 0) {
        if (racer->unk16 < 0 && racer->unk02 != 2) {
            racer->unk16++;
            if (racer->unk16 == 0) {
                racer->unk16 = 0;
            } else {
                D_800D5558_main[racer->unk0C] = 0;
                return;
            }
        } else {
            if (D_80111AD0_rockin_raceway > 60) {
                racer->unk16 += (rand8() & 3) + 2;
            }
            if (racer->unk16 >= racer->unk14) {
                racer->unk16 = -(rand16() % 30 + 30);
            }
        }
        if (racer->unk38 < D_80111300_rockin_raceway[level][0]) {
            racer->unk1A = 1;
        } else if (racer->unk02 == 2) {
            racer->unk1A = 1;
        } else if (racer->unk38 < D_80111300_rockin_raceway[level][1] && (rand8() & 0x3F) == 0) {
            racer->unk1A = 1;
        }
    }
    if (racer->unk1A != 0) {
        racer->unk18++;
        if (racer->unk18 > D_80111320_rockin_raceway[level]) {
            racer->unk18 = 0;
            racer->unk1A = 0;
            jump = 1;
        }
    }
    if (jump) {
        if (racer->unk1E == 0x8000) {
            D_800D5558_main[racer->unk0C] = 0x8000;
        } else {
            D_800D5558_main[racer->unk0C] = 0x6000;
        }
    }
}

extern f32 D_801112E0_rockin_raceway[];

void func_80107958_rockin_raceway(RacewayPlayer *player) {
    if (D_800D5558_main[player->pad] & player->button) {
        player->speed += D_801112E0_rockin_raceway[player->rate] * 0.1f;
        if (player->speed >= 1.0f) {
            player->speed = 1.0f;
        }
        if (D_800D5558_main[player->pad] == 0x8000) {
            player->button = 0x6000;
        } else {
            player->button = 0x8000;
        }
        player->unk28 -= 0.05f;
        if (player->unk28 < 0.0f) {
            player->unk28 = 0.0f;
        }
    }
}

void func_80107A38_rockin_raceway(RrRacer70 *racer) {
    if (racer->unk28 <= 0.0f && D_80111AD8_rockin_raceway == 2) {
        racer->unk02 = 1;
        func_8004AC98_main(0x458, racer->unk0A);
        func_8004AC98_main(0x459, racer->unk0A);
        func_8010E344_rockin_raceway(0x286, 3, 3, (s16)racer->unk0A);
        if (D_80111AD8_rockin_raceway == 2) {
            omVibrate(racer->unk0A, 2, 2, 20);
        }
    } else {
        racer->unk28 += 0.008f;
        if (racer->unk28 > 1.0f) {
            racer->unk28 = 1.0f;
        }
    }
    if (racer->unk02 == 2) {
        if (!(racer->unk34 & 0x1F)) {
            func_80108F8C_rockin_raceway(racer->unk58.x + 200.0 * 0.1f, racer->unk58.y + 200.0 * 0.7f, racer->unk58.z);
        }
        racer->unk28 = 1.0f;
        if (--racer->unk20 == 0) {
            if (D_80111AD8_rockin_raceway == 2) {
                if (racer->unk04 != -1) {
                    HuAudFXStop(racer->unk04);
                    racer->unk04 = -1;
                }
                if (racer->unk06 != -1) {
                    HuAudFXStop(racer->unk06);
                    racer->unk06 = -1;
                }
            }
            racer->unk20 = 0;
            racer->unk02 = 0;
        }
    }
}

void func_80107BFC_rockin_raceway(RacewaySpinState *state) {
    state->target = 0.0f;
    if (state->progress >= 0.975f) {
        state->angle = func_8010E608_rockin_raceway(state->target, state->angle, 30.0f);
        if (func_8010E504_rockin_raceway(0.0f, state->angle) < 0.5f) {
            state->spinning = 0;
            state->angle = 0.0f;
            state->unk02 = 0;
        }
    } else {
        state->angle += 30.0f;
        if (state->angle >= 360.0f) {
            state->angle -= 360.0f;
        }
        if (state->frame & 3) {
            func_801096A0_rockin_raceway(state);
        }
        state->progress += 0.025f;
    }
}

void func_80017D24_main(f32 (*)[4], f32, f32, f32);
extern f32 D_801112F0_rockin_raceway[];

void func_80107D04_rockin_raceway(omObjData *obj) {
    f32 mtx[4][4];
    RrRacer70 *racer = (RrRacer70 *)func_8010EC38_rockin_raceway(obj);
    f32 speed;

    speed = racer->unk38 * D_801112F0_rockin_raceway[racer->unk1C] * 3.0f;
    racer->unk3C = sindf(racer->unk24) * racer->unk38 * 30.0f;
    racer->unk44 = func_8010A258_rockin_raceway(racer->unk2E, racer->unk30, racer->unk44, speed, (s16 *)&racer->unk4C, &racer->unk50, &racer->unk58, &racer->unk64.x);
    if (racer->unk3C > 0.0f) {
        func_8008A070_main(mtx);
        func_80017D24_main(mtx, racer->unk3C, 0.0f, 0.0f);
        func_80017C10_main(mtx, 0.0f, 0.0f, 47.0f);
        racer->unk54 = mtx[3][2];
    } else {
        racer->unk54 = 47.0f;
    }
    racer->unk48 = racer->unk44 + racer->unk54;
    obj->trans.x = racer->unk58.x;
    obj->trans.y = racer->unk58.y;
    obj->trans.z = racer->unk58.z;
    obj->rot.x = racer->unk64.x + racer->unk3C;
    obj->rot.y = racer->unk64.y + racer->unk40;
}

void func_80107E78_rockin_raceway(s32 slot, s32 value) {
    omObjData *obj;
    RrRacer70 *racer;
    RacewayResults *results;
    s32 i;

    for (i = 0; i < 4; i++) {
        obj = D_800EC598_minigame[i];
        racer = (RrRacer70 *)func_8010EC38_rockin_raceway(obj);
        results = &D_80111B3C_rockin_raceway[slot];
        if (results->entry[racer->unk0A].unk02 == 0) {
            results->entry[racer->unk0A].unk02 = 1;
            results->entry[racer->unk0A].unk00 = value;
            results->entry[racer->unk0A].trans.x = obj->trans.x;
            results->entry[racer->unk0A].trans.y = obj->trans.y;
            results->entry[racer->unk0A].trans.z = obj->trans.z;
            results->entry[racer->unk0A].rot.x = obj->rot.x;
            results->entry[racer->unk0A].rot.y = obj->rot.y;
            results->entry[racer->unk0A].rot.z = obj->rot.z;
            results->entry[racer->unk0A].scale.x = obj->scale.x;
            results->entry[racer->unk0A].scale.y = obj->scale.y;
            results->entry[racer->unk0A].scale.z = obj->scale.z;
        }
    }
}

typedef struct RacewayRank {
    /* 0x00 */ s32 no;
    /* 0x04 */ s32 lap;
    /* 0x08 */ s32 course;
    /* 0x0C */ f32 x;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
} RacewayRank;

void func_8010803C_rockin_raceway(s32 *order) {
    RacewayRank rank[4];
    RacewayRank temp;
    RrRacer70 *racer;
    s32 i;
    s32 j;
    s32 k;
    s32 swap;

    for (i = 0; i < 4; i++) {
        racer = (RrRacer70 *)func_8010EC38_rockin_raceway(D_800EC598_minigame[i]);
        rank[i].no = i;
        rank[i].lap = racer->unk4C;
        rank[i].course = racer->unk2E;
        rank[i].x = D_800EC598_minigame[i]->trans.x + racer->unk54;
        rank[i].unk10 = racer->unk50;
        rank[i].unk14 = racer->unk48;
    }
    for (i = 0; i < 64; i++) {
        j = rand8() & 3;
        k = rand8() & 3;
        temp = rank[j];
        rank[j] = rank[k];
        rank[k] = temp;
    }
    for (i = 0; i < 3; i++) {
        for (j = i + 1; j < 4; j++) {
            swap = 0;
            if (rank[i].lap >= D_801112C0_rockin_raceway[rank[i].course] - 1 && rank[j].lap >= D_801112C0_rockin_raceway[rank[j].course] - 1 && rank[i].x < rank[j].x) {
                swap = 1;
            } else if (rank[i].lap < rank[j].lap) {
                swap = 1;
            } else if (rank[i].lap == rank[j].lap && rank[i].unk10 < rank[j].unk10) {
                swap = 1;
            }
            if (swap) {
                temp = rank[i];
                rank[i] = rank[j];
                rank[j] = temp;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        racer = (RrRacer70 *)func_8010EC38_rockin_raceway(D_800EC598_minigame[i]);
        for (j = 0; j < 4; j++) {
            if (rank[j].no == i) {
                break;
            }
        }
        if (j >= 4) {
            j = 3;
        }
        racer->unk1C = j;
    }
    for (i = 0; i < 4; i++) {
        order[i] = ((RrRacer70 *)func_8010EC38_rockin_raceway(D_800EC598_minigame[rank[i].no]))->unk0A;
    }
}

s32 func_80108464_rockin_raceway(void) {
    RacewayRacer *racer;
    s32 i;

    for (i = 0; i < 4; i++) {
        racer = (RacewayRacer *)func_8010EC38_rockin_raceway(D_800EC598_minigame[i]);
        if (racer->lap < D_801112C0_rockin_raceway[racer->course] - 1) {
            continue;
        }
        if (D_800EC598_minigame[i]->trans.x + racer->dist >= 340.000009536743164) {
            break;
        }
    }
    if (i < 4) {
        for (i = 0; i < 4; i++) {
            if (((RacewayRacer *)func_8010EC38_rockin_raceway(D_800EC598_minigame[i]))->finished == 0) {
                return i;
            }
        }
    }
    return -1;
}

void func_80108578_rockin_raceway(void) {
    f32 rot[3];
    Vec pos;
    RockinPickup *pickup;
    RrRacer70 *racer;
    s32 i;

    D_80111B48_rockin_raceway = pickup = HuMemAllocTag(8 * sizeof(RockinPickup), 31000);
    for (i = 0; i < 8; i++, pickup++) {
        memset(pickup, 0, sizeof(RockinPickup));
        if (i == 0) {
            pickup->model0 = func_8000B108_main(0x4D0007, 0x99);
            pickup->model1 = func_8000B108_main(0x4D0008, 0x99);
        } else {
            pickup->model0 = Hu3DModelLink(D_80111B48_rockin_raceway->model0);
            pickup->model1 = Hu3DModelLink(D_80111B48_rockin_raceway->model1);
        }
        func_8001C258_main(pickup->model0, 4, 4);
        func_8001C258_main(pickup->model1, 4, 4);
        pickup->item = 0;
        pickup->unk06 = 0;
        pickup->active = 0;
        pickup->pos.x = pickup->pos.y = pickup->pos.z = 0.0f;
        pickup->vel.x = pickup->vel.y = pickup->vel.z = 0.0f;
    }
    for (i = 0, racer = D_80111B30_rockin_raceway; i < 4; i++, racer++) {
        func_8010A258_rockin_raceway(racer->unk2E, racer->unk30, 1500.0f, 0.0f, NULL, NULL, &pos, rot);
        func_80108760_rockin_raceway(&pos, 0, 90);
        func_80108760_rockin_raceway((Vec *)&D_80111B40_rockin_raceway[i].unk0C[D_801112D2_rockin_raceway[i][0] * 3], 0, 30);
    }
    omSetStatBit(omAddObj(30, 0, 0, -1, func_80108864_rockin_raceway), 0xA0);
}

s32 func_80108760_rockin_raceway(Vec *pos, s32 hasVel, u16 type) {
    s32 i;
    RockinPickup *p;

    i = 0;
    p = D_80111B48_rockin_raceway;
    for (; i < 8; i++, p++) {
        if (p->active == 0) {
            break;
        }
    }
    if (i >= 8) {
        return -1;
    }
    p->active = 1;
    p->type = type;
    p->item = 0;
    if (pos != NULL) {
        p->pos.x = pos->x;
        p->pos.y = pos->y;
        p->pos.z = pos->z;
    } else {
        p->pos.x = p->pos.y = p->pos.z = 0.0f;
    }
    if (hasVel) {
        p->vel.x = pos->x;
        p->vel.y = pos->y;
        p->vel.z = pos->z;
    } else {
        p->vel.x = p->vel.y = p->vel.z = 0.0f;
    }
    Hu3DModelPosSet(p->model0, p->pos.x, p->pos.y, p->pos.z);
    Hu3DModelPosSet(p->model1, p->pos.x, p->pos.y, p->pos.z);
    return i;
}

void func_80108864_rockin_raceway(omObjData *obj) {
    RockinPickup *pickup;
    s16 show;
    s16 hide;
    s32 i;

    if (func_80049F98_main() + D_800D6A90_main == 0 && D_80111AD8_rockin_raceway == 2) {
        func_80108BAC_rockin_raceway();
    }
    for (i = 0, pickup = D_80111B48_rockin_raceway; i < 8; i++, pickup++) {
        if (pickup->active != 0) {
            if (func_80049F98_main() + D_800D6A90_main == 0 && D_80111AD8_rockin_raceway == 2) {
                if (++pickup->unk06 >= pickup->type) {
                    pickup->unk06 = 0;
                    pickup->item ^= 1;
                }
            }
            if (pickup->item & 1) {
                show = pickup->model1;
                hide = pickup->model0;
            } else {
                show = pickup->model0;
                hide = pickup->model1;
            }
            func_8001C258_main(show, 4, 0);
            func_8001C258_main(hide, 4, 4);
            pickup->pos.x += pickup->vel.x;
            pickup->pos.y += pickup->vel.y;
            pickup->pos.z += pickup->vel.z;
            Hu3DModelPosSet(show, pickup->pos.x, pickup->pos.y, pickup->pos.z);
            Hu3DModelPosSet(hide, pickup->pos.x, pickup->pos.y, pickup->pos.z);
            Hu3DModelScaleSet(show, 1.0f, 1.0f, 1.0f);
            Hu3DModelScaleSet(hide, 1.0f, 1.0f, 1.0f);
            if (D_80111AD8_rockin_raceway >= 3) {
                pickup->active = 0;
                func_8001C258_main(show, 4, 4);
                func_8001C258_main(hide, 4, 4);
            }
        }
    }
}

s32 func_80108A80_rockin_raceway(Vec *pos) {
    s32 i;
    RockinPickup *p;
    f32 dx;
    f32 dy;
    f32 dz;

    i = 0;
    p = D_80111B48_rockin_raceway;
    for (; i < 8; i++, p++) {
        if (p->active != 0) {
            dx = p->pos.x - pos->x;
            dy = p->pos.y - pos->y;
            dz = p->pos.z - pos->z;
            if (dx * dx + dy * dy + dz * dz < 3600.0002861023004) {
                func_8001C258_main(p->model0, 4, 4);
                func_8001C258_main(p->model1, 4, 4);
                p->active = 0;
                if (D_80111BD4_rockin_raceway == -1 && D_80111BD6_rockin_raceway == D_80111BD4_rockin_raceway && p->type == 30) {
                    D_80111BD6_rockin_raceway = 4;
                }
                break;
            }
        }
    }
    if (i < 8) {
        return p->item;
    }
    return -1;
}

void func_80108BAC_rockin_raceway(void) {
    RrRacer70 *racer;
    s32 i;

    for (i = 0; i < 4; i++) {
        racer = (RrRacer70 *)func_8010EC38_rockin_raceway(D_800EC598_minigame[i]);
        switch (func_80108A80_rockin_raceway(&racer->unk58)) {
            case 0:
                racer->unk02 = 2;
                racer->unk28 = 1.0f;
                racer->unk20 = 300;
                racer->unk34 |= 0xE;
                if (D_80111AD8_rockin_raceway == 2) {
                    omVibrate(racer->unk0A, 10, 0, 10);
                    if (D_80111AD8_rockin_raceway == 2) {
                        if (racer->unk04 != -1) {
                            HuAudFXStop(racer->unk04);
                            racer->unk04 = -1;
                        }
                        if (racer->unk06 != -1) {
                            HuAudFXStop(racer->unk06);
                            racer->unk06 = -1;
                        }
                    }
                }
                racer->unk04 = func_8004AC98_main(0x46D, racer->unk0A);
                racer->unk06 = func_8004AC98_main(0x46E, racer->unk0A);
                break;
            case 1:
                racer->unk02 = 1;
                racer->unk28 = 0.0f;
                if (D_80111AD8_rockin_raceway == 2) {
                    if (racer->unk04 != -1) {
                        HuAudFXStop(racer->unk04);
                        racer->unk04 = -1;
                    }
                    if (racer->unk06 != -1) {
                        HuAudFXStop(racer->unk06);
                        racer->unk06 = -1;
                    }
                }
                func_8004AC98_main(0x458, racer->unk0A);
                func_8004AC98_main(0x459, racer->unk0A);
                func_8010E344_rockin_raceway(0x286, 3, 3, (s16)racer->unk0A);
                if (D_80111AD8_rockin_raceway == 2) {
                    omVibrate(racer->unk0A, 2, 2, 20);
                }
                break;
        }
    }
}

void func_80108D84_rockin_raceway(void) {
    omObjData *obj;
    HmfModel *hmf;
    s32 i;

    D_80111B4C_rockin_raceway = obj = omAddObj(29, 13, 0, -1, func_80108ED4_rockin_raceway);
    obj->model[0] = -1;
    for (i = 1; i < 13; i++) {
        obj->model[i] = func_8000B108_main(0x1001F, 0x899);
        func_8001C2FC_main(obj->model[i], 0x600, 0x400);
        Hu3DModelScaleSet(obj->model[i], 1.0f, 1.0f, 1.0f);
        hmf = &HmfModelData[obj->model[i]];
        hmf->unk40 = 0.0f;
        hmf->unk44 = 1.0f;
        func_8001C258_main(obj->model[i], 4, 4);
    }
    D_80111B50_rockin_raceway = HuMemAllocTag(0x240, 31000);
    memset(D_80111B50_rockin_raceway, 0, 0x240);
    D_80111B54_rockin_raceway = 0;
}

void func_80108ED4_rockin_raceway(omObjData *obj) {
    HmfModel *m;
    s16 model;
    s32 i;

    if (D_80111B54_rockin_raceway == 0) {
        for (i = 1; i < 13; i++) {
            model = obj->model[i];
            if (model != -1) {
                m = &HmfModelData[model];
                if (!(m->unk18 & 4) && D_800CCF58_main[m->unk02].unk02 <= m->unk40) {
                    m->unk18 |= 4;
                    m->unk40 = 0.0f;
                }
            }
        }
    }
}

void func_80108F8C_rockin_raceway(f32 x, f32 y, f32 z) {
    HmfModel *m;
    omObjData *new_var2;
    omObjData *new_var3;
    s16 model;
    s32 i;
    HmfModel *new_var;
    new_var3 = (new_var2 = D_80111B4C_rockin_raceway);
    i = 1;
    do {
        model = new_var3->model[i];
        if (model != (-1)) {
            m = &HmfModelData[model];
            if (m->unk18 & 4) {
                m->pos.x = x;
                m->pos.y = y;
                m->pos.z = z;
                m->rot.x = CRot.x;
                m->rot.y = CRot.y;
                new_var = m;
                m->rot.z = CRot.z;
                m->unk18 &= ~4;
                m->unk40 = 0.0f;
                new_var->unk44 = 1.5f;
                return;
            }
        }
        i++;
    } while (i < 13);
}

void func_80109044_rockin_raceway(void) {
    omObjData *obj = D_80111B4C_rockin_raceway;
    RrSave30 *save = D_80111B50_rockin_raceway;
    HmfModel *model;
    s16 id;
    s32 i;

    if (D_80111B54_rockin_raceway == 0) {
        for (i = 1; i < 13; i++, save++) {
            id = obj->model[i];
            if (id != -1) {
                model = &HmfModelData[id];
                save->attr = model->unk18;
                save->unk4 = model->unk40;
                save->unk8 = model->unk44;
                save->pos.x = model->pos.x;
                save->pos.y = model->pos.y;
                save->pos.z = model->pos.z;
                save->rot.x = model->rot.x;
                save->rot.y = model->rot.y;
                save->rot.z = model->rot.z;
                save->scale.x = model->scale.x;
                save->scale.y = model->scale.y;
                save->scale.z = model->scale.z;
                model->unk18 |= 4;
                model->unk40 = model->unk44 = 0.0f;
            }
        }
        D_80111B54_rockin_raceway = 1;
    }
}

void func_80109134_rockin_raceway(void) {
    omObjData *obj = D_80111B4C_rockin_raceway;
    RrSave30 *save = D_80111B50_rockin_raceway;
    HmfModel *model;
    s16 id;
    s32 i;

    if (D_80111B54_rockin_raceway != 0) {
        for (i = 1; i < 13; i++, save++) {
            id = obj->model[i];
            if (id != -1) {
                model = &HmfModelData[id];
                model->unk18 = save->attr;
                model->unk40 = save->unk4;
                model->unk44 = save->unk8;
                model->pos.x = save->pos.x;
                model->pos.y = save->pos.y;
                model->pos.z = save->pos.z;
                model->rot.x = save->rot.x;
                model->rot.y = save->rot.y;
                model->rot.z = save->rot.z;
                model->scale.x = save->scale.x;
                model->scale.y = save->scale.y;
                model->scale.z = save->scale.z;
            }
        }
        D_80111B54_rockin_raceway = 0;
    }
}

void func_80109208_rockin_raceway(void) {
    HuSprite_Unk84_Struct *spr;
    HmfModel *hmf;
    RacewayModelRef *spark;
    s16 sprite;
    s32 i;

    sprite = func_8010A4C0_rockin_raceway(11);
    D_80111B68_rockin_raceway->unk04 = sprite;
    spr = func_80055194_main(sprite);
    D_80111B58_rockin_raceway = omAddObj(28, 0, 0, -1, func_80109384_rockin_raceway);
    D_80111B5C_rockin_raceway = spark = HuMemAllocTag(0x300, 31000);
    for (i = 0; i < 16; i++, spark++) {
        if (i == 0) {
            spark->model = func_8010EC8C_rockin_raceway(spr, &D_801114D4_rockin_raceway);
        } else {
            spark->model = func_8010F874_rockin_raceway(spr, D_80111B5C_rockin_raceway->model, &D_801114D4_rockin_raceway);
        }
        spark->unk0 = 0;
        spark->unk4 = spark->unk8 = 0.0f;
        spark->pos.x = spark->pos.y = spark->pos.z = 0.0f;
        spark->vel.x = spark->vel.y = spark->vel.z = 0.0f;
        spark->scale.x = spark->scale.y = spark->scale.z = 0.0f;
        func_8001C258_main(spark->model, 4, 4);
        hmf = &HmfModelData[spark->model];
        hmf->unk40 = 0.0f;
    }
    D_80111B60_rockin_raceway = HuMemAllocTag(0x340, 31000);
    memset(D_80111B60_rockin_raceway, 0, 0x340);
    D_80111B64_rockin_raceway = 0;
}

void func_80109384_rockin_raceway(omObjData *obj) {
    HuSprite_Unk84_Struct *spr;
    RacewayModelRef *spark;
    HmfModel *hmf;
    s32 i;

    if (D_80111B64_rockin_raceway != 0) {
        return;
    }
    spr = func_80055194_main(D_80111B68_rockin_raceway->unk04);
    spark = D_80111B5C_rockin_raceway;
    for (i = 0; i < 16; i++, spark++) {
        if (spark->unk0 == 0) {
            continue;
        }
        hmf = &HmfModelData[spark->model];
        if (hmf->unk18 & 4) {
            continue;
        }
        spark->pos.x += spark->vel.x;
        spark->pos.y += spark->vel.y;
        spark->pos.z += spark->vel.z;
        hmf->pos.x = spark->pos.x;
        hmf->pos.y = spark->pos.y;
        hmf->pos.z = spark->pos.z;
        hmf->scale.x = spark->scale.x;
        hmf->scale.y = spark->scale.y;
        hmf->scale.z = spark->scale.z;
        func_8010FA78_rockin_raceway(spark->model, spr, (s32)spark->unk4, &D_801114D4_rockin_raceway);
        spark->unk4 += spark->unk8;
        if ((s32)spark->unk4 >= spr->unk10) {
            spark->unk0 = 0;
            spark->unk4 = 0.0f;
            hmf->unk18 |= 4;
        }
    }
}

s32 func_801094EC_rockin_raceway(Vec *pos, Vec *vel, Vec *scale, f32 speed) {
    HuSprite_Unk84_Struct *spr = func_80055194_main(D_80111B68_rockin_raceway->unk04);
    RacewayModelRef *spark;
    HmfModel *model;
    s32 i;

    for (i = 0, spark = D_80111B5C_rockin_raceway; i < 16; i++, spark++) {
        if (spark->unk0 != 0) {
            continue;
        }
        spark->unk0 = 1;
        model = &HmfModelData[spark->model];
        if (pos != NULL) {
            spark->pos.x = pos->x;
            spark->pos.y = pos->y;
            spark->pos.z = pos->z;
        } else {
            spark->pos.x = spark->pos.y = spark->pos.z = 0.0f;
        }
        if (vel != NULL) {
            spark->vel.x = vel->x;
            spark->vel.y = vel->y;
            spark->vel.z = vel->z;
        } else {
            spark->vel.x = spark->vel.y = spark->vel.z = 0.0f;
        }
        if (scale != NULL) {
            spark->scale.x = scale->x;
            spark->scale.y = scale->y;
            spark->scale.z = scale->z;
        } else {
            spark->scale.x = spark->scale.y = spark->scale.z = 1.0f;
        }
        spark->unk8 = speed;
        spark->unk4 = 0.0f;
        func_8010FA78_rockin_raceway(spark->model, spr, 0, &D_801114D4_rockin_raceway);
        func_8001C258_main(spark->model, 4, 0);
        model->unk40 = 0.0f;
        model->pos.x = spark->pos.x;
        model->pos.y = spark->pos.y;
        model->pos.z = spark->pos.z;
        model->scale.x = spark->scale.x;
        model->scale.y = spark->scale.y;
        model->scale.z = spark->scale.z;
        return i;
    }
    return -1;
}

void func_801096A0_rockin_raceway(RacewaySpinState *state) {
    Vec pos;
    Vec dir;
    Vec scale;

    pos.x = state->pos.x;
    pos.z = state->pos.z;
    pos.y = state->pos.y + 20.0000002980232239;
    dir.x = -(sindf(state->yaw + state->angle) * 100.0 * 0.100000001490116119);
    dir.z = -(cosdf(state->yaw + state->angle) * 100.0 * 0.100000001490116119);
    dir.y = 1.0f;
    scale.x = scale.y = scale.z = 0.25f;
    func_801094EC_rockin_raceway(&pos, &dir, &scale, 1.0f);
}

void func_801097A0_rockin_raceway(void) {
    RacewayModelSave *save;
    RacewayModelRef *ref;
    HmfModel *model;
    s32 i;

    if (D_80111B64_rockin_raceway == 0) {
        save = D_80111B60_rockin_raceway;
        ref = D_80111B5C_rockin_raceway;
        for (i = 0; i < 16; i++, ref++, save++) {
            if (ref->model != -1) {
                model = &HmfModelData[ref->model];
                save->unk0 = ref->unk0;
                save->unk2 = model->unk40;
                save->unk4 = model->unk18;
                save->unk8 = ref->unk4;
                save->unkC = ref->unk8;
                save->pos.x = model->pos.x;
                save->pos.y = model->pos.y;
                save->pos.z = model->pos.z;
                save->rot.x = model->rot.x;
                save->rot.y = model->rot.y;
                save->rot.z = model->rot.z;
                save->scale.x = model->scale.x;
                save->scale.y = model->scale.y;
                save->scale.z = model->scale.z;
                ref->unk0 = 0;
                model->unk18 |= 4;
                model->unk40 = 0.0f;
            }
        }
        D_80111B64_rockin_raceway = 1;
    }
}

void func_801098D8_rockin_raceway(void) {
    RacewayModelSave *save;
    RacewayModelRef *ref;
    HmfModel *model;
    s32 i;

    if (D_80111B64_rockin_raceway != 0) {
        save = D_80111B60_rockin_raceway;
        ref = D_80111B5C_rockin_raceway;
        for (i = 0; i < 16; i++, ref++, save++) {
            if (ref->model != -1) {
                model = &HmfModelData[ref->model];
                ref->unk0 = save->unk0;
                model->unk18 = save->unk4;
                ref->unk4 = save->unk8;
                ref->unk8 = save->unkC;
                model->pos.x = save->pos.x;
                model->pos.y = save->pos.y;
                model->pos.z = save->pos.z;
                model->rot.x = save->rot.x;
                model->rot.y = save->rot.y;
                model->rot.z = save->rot.z;
                model->scale.x = save->scale.x;
                model->scale.y = save->scale.y;
                model->scale.z = save->scale.z;
            }
        }
        D_80111B64_rockin_raceway = 0;
    }
}

void func_801099AC_rockin_raceway(void) {
    omObjData *obj = omAddObj(1, 24, 0, -1, func_80109A04_rockin_raceway);

    D_800EC1C0_minigame[D_800EBE28_minigame++] = obj;
}

void func_80109A04_rockin_raceway(omObjData *obj) {
    s16 group;
    s32 i;

    obj->func = (omObjFunc)func_80109CF8_rockin_raceway;
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    obj->model[0] = func_8000B0A0_main(0x4D0000, 0x99);
    obj->model[1] = func_8000B0A0_main(0x4D000A, 0xB9);
    obj->model[2] = func_8000B0A0_main(0x4D000B, 0xB9);
    D_80111B68_rockin_raceway->unk06 = func_8010A4C0_rockin_raceway(0x4D0010);
    D_80111B68_rockin_raceway->unk08 = func_8010A4C0_rockin_raceway(0x4D0011);
    for (i = 0; i < 4; i++) {
        if (i == 0) {
            obj->model[3] = func_8010FFB8_rockin_raceway(func_80055194_main(D_80111B68_rockin_raceway->unk06), &D_801114D8_rockin_raceway);
        } else {
            obj->model[i + 3] = func_8010F874_rockin_raceway(func_80055194_main(D_80111B68_rockin_raceway->unk06), obj->model[3], &D_801115B4_rockin_raceway);
        }
    }
    for (i = 0; i < 12; i++) {
        if (i == 0) {
            obj->model[7] = func_8010FFB8_rockin_raceway(func_80055194_main(D_80111B68_rockin_raceway->unk08), &D_80111518_rockin_raceway);
        } else {
            obj->model[i + 7] = func_8010F874_rockin_raceway(func_80055194_main(D_80111B68_rockin_raceway->unk08), obj->model[7], &D_801115B4_rockin_raceway);
        }
    }
    func_80110C38_rockin_raceway(&obj->model[3], func_80055194_main(D_80111B68_rockin_raceway->unk06), (s32)D_8011159C_rockin_raceway);
    D_8011159C_rockin_raceway[5] = D_80111AE8_rockin_raceway;
    func_8010B5DC_rockin_raceway(&D_8011159C_rockin_raceway[4]);
    func_80110D90_rockin_raceway(&obj->model[7], func_80055194_main(D_80111B68_rockin_raceway->unk08), (s32)&D_8011159C_rockin_raceway[4]);
    D_80111B68_rockin_raceway->unk00 = func_8010A4C0_rockin_raceway(0x4D000E);
    group = HuSprGrpCreate(1, 0);
    func_80055024_main(group, 0, D_80111B68_rockin_raceway->unk00, 0);
    HuSprAttrSet(group, 0, 0x4000);
    HuSprScaleSet(group, 0, 1.0f, 1.0f);
    func_80054904_main(group, 0, 160, 120);
    HuSprPriSet(group, 0, 0xFFFF);
    func_800550F4_main(group, 0, 0);
    WipeCreateIn(0xFF, 0x10);
}

void func_80109CF8_rockin_raceway(void) {
}

void func_80109D00_rockin_raceway(s32 arg0) {
    omObjData *obj = D_800EC1C0_minigame[0];

    func_80110C38_rockin_raceway(&obj->model[3], func_80055194_main(D_80111B68_rockin_raceway->unk06), arg0);
}

void func_80109D54_rockin_raceway(s32 arg0) {
    omObjData *obj = D_800EC1C0_minigame[0];

    func_80110D90_rockin_raceway(&obj->model[7], func_80055194_main(D_80111B68_rockin_raceway->unk08), arg0);
}

void func_8010E994_rockin_raceway(f32, f32 *, f32 *, f32 *, f32 *);
void func_8010EB84_rockin_raceway(Vec *, f32 *);
extern f32 *D_801112A0_rockin_raceway[];
extern s32 D_801112B0_rockin_raceway[];

void func_80109DA8_rockin_raceway(void) {
    RaceTrackEntry *track;
    Vec dir;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 total;
    s32 next;
    s32 i;
    s32 j;

    D_80111B40_rockin_raceway = HuMemAllocTag(sizeof(RaceTrackEntry) * 4, 0x7918);
    for (i = 0, track = D_80111B40_rockin_raceway; i < 4; i++, track++) {
        track->unk00 = i;
        track->unk04 = track->unk08 = 0.0f;
        track->unk0C = D_801112A0_rockin_raceway[i];
        track->unk02 = D_801112B0_rockin_raceway[i];
        track->unk0C[D_801112C0_rockin_raceway[i] * 3] = 340.0f;
        track->unk10 = HuMemAllocTag(track->unk02 * sizeof(Vec), 0x7918);
        track->unk14 = HuMemAllocTag(track->unk02 * sizeof(f32), 0x7918);
        track->unk18 = HuMemAllocTag((track->unk02 + 1) * sizeof(f32), 0x7918);
        track->unk1C = HuMemAllocTag(track->unk02 * sizeof(Vec), 0x7918);
        track->unk20 = HuMemAllocTag(track->unk02 * sizeof(u16), 0x7918);
        memset(track->unk20, 0, 4);
        for (j = 0; j < 5; j++) {
            next = rand8() % D_801112C0_rockin_raceway[i];
            track->unk20[next] = 1;
        }
        for (j = 0; j < 3; j++) {
            next = rand8() % D_801112C0_rockin_raceway[i];
            track->unk20[next] = 2;
        }
        total = 0.0f;
        for (j = 0; j < track->unk02; j++) {
            next = (j + 1) % track->unk02;
            dx = track->unk0C[next * 3] - track->unk0C[j * 3];
            dy = track->unk0C[next * 3 + 1] - track->unk0C[j * 3 + 1];
            dz = track->unk0C[next * 3 + 2] - track->unk0C[j * 3 + 2];
            track->unk14[j] = sqrtf(dx * dx + dy * dy + dz * dz);
            track->unk18[j] = total;
            total += track->unk14[j];
            if (j < D_801112C0_rockin_raceway[i]) {
                track->unk08 = total;
            }
            track->unk10[j * 3] = track->unk0C[j * 3] + dx * 0.5f;
            track->unk10[j * 3 + 1] = track->unk0C[j * 3 + 1] + dy * 0.5f;
            track->unk10[j * 3 + 2] = track->unk0C[j * 3 + 2] + dz * 0.5f;
            func_8010E994_rockin_raceway(0.0f, &track->unk0C[j * 3], &track->unk10[j * 3], &track->unk0C[next * 3], &dir.x);
            func_8010EB84_rockin_raceway(&dir, &track->unk1C[j * 3]);
        }
        track->unk18[j] = total;
        track->unk04 = total - track->unk14[j - 1];
    }
    D_80111B44_rockin_raceway = D_80111B40_rockin_raceway->unk08;
    for (i = 1, track = D_80111B40_rockin_raceway + 1; i < 4; i++, track++) {
        if (D_80111B44_rockin_raceway > track->unk08) {
            D_80111B44_rockin_raceway = track->unk08;
        }
    }
}

f32 func_8010A258_rockin_raceway(u16 track, f32 dist, f32 ofs, f32 ofs2, s16 *index, f32 *ratio, Vec *pos, f32 *rot) {
    RaceTrackEntry *entry = &D_80111B40_rockin_raceway[track];
    f32 total;
    f32 d;
    f32 rest;
    f32 t;
    s32 next;
    s32 cur;
    s32 i;

    total = ofs + ofs2;
    if (total >= entry->unk04) {
        total = entry->unk04;
    } else if (total <= 0.0f) {
        total = 0.0f;
    }
    d = total + dist;
    if (d >= entry->unk04) {
        d = entry->unk04;
    } else if (d <= 0.0f) {
        d = 0.0f;
    }
    rest = d;
    for (i = 0; i < entry->unk02; i++) {
        if (d <= entry->unk18[i + 1]) {
            break;
        }
        rest = d - entry->unk18[i + 1];
    }
    if (i > entry->unk02 - 1) {
        i = entry->unk02 - 1;
    }
    if (index != NULL) {
        *index = i;
    }
    t = (rest != 0.0f && entry->unk14[i] != 0.0f) ? rest / entry->unk14[i] : 0.0f;
    if (ratio != NULL) {
        *ratio = t;
    }
    if (i < entry->unk02 - 1) {
        next = i + 1;
        cur = i;
    } else {
        next = 0;
        cur = i;
    }
    func_8010E8A0_rockin_raceway(t, &entry->unk0C[cur * 3], &entry->unk10[cur * 3], &entry->unk0C[next * 3], (f32 *)pos);
    rot[0] = func_8010E7E0_rockin_raceway(t, entry->unk1C[cur * 3], entry->unk1C[next * 3]);
    rot[1] = func_8010E7E0_rockin_raceway(t, entry->unk1C[cur * 3 + 1], entry->unk1C[next * 3 + 1]);
    return total;
}

s32 func_8010A48C_rockin_raceway(u16 track, u16 index) {
    RaceTrackEntry *entry = &D_80111B40_rockin_raceway[track];

    return entry->unk20[index];
}

s32 func_8010A4C0_rockin_raceway(s32 arg0) {
    s16 temp_s1;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s1 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s1 & 0xFFFF;
}

void func_8010A504_rockin_raceway(void) {
    s32 group;

    D_80111B68_rockin_raceway->unk02 = func_8010A4C0_rockin_raceway(0x4D000F);
    D_80111B68_rockin_raceway->unk0A = func_8010A4C0_rockin_raceway(0x4D0012);
    D_80111B68_rockin_raceway->unk10 = func_8010A4C0_rockin_raceway(0x4D0013);
    group = HuSprGrpCreate(1, 0);
    D_80111B74_rockin_raceway = group;
    func_80054904_main(group, 0, 160, 60);
    func_80055024_main(group, 0, D_80111B68_rockin_raceway->unk0A, 0);
    func_800550F4_main(group, 0, 0);
    func_80054FF8_main(group, 0, 0);
    HuSprAttrSet(group, 0, 0x9000);
}

typedef struct RockinRacewayGaugePos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} RockinRacewayGaugePos;
typedef struct RockinRacewayGauge {
    /* 0x00 */ s16 index;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 x;
    /* 0x08 */ s16 y;
    /* 0x0A */ s16 offset[5];
} RockinRacewayGauge; // sizeof 0x14
extern RockinRacewayGaugePos D_80111330_rockin_raceway[];
extern s32 D_801115B8_rockin_raceway[];
extern s16 D_80111B6C_rockin_raceway[];
extern RockinRacewayGauge D_80111B80_rockin_raceway[];
void func_8010A990_rockin_raceway(void);

void func_8010A5E4_rockin_raceway(s16 index, s16 chr) {
    s32 face = func_8010A4C0_rockin_raceway(D_801115B8_rockin_raceway[chr]) & 0xFFFF;
    s32 x = D_80111330_rockin_raceway[index].x;
    s32 y = D_80111330_rockin_raceway[index].y;
    s32 group;
    s32 i;

    D_80111B6C_rockin_raceway[index] = group = HuSprGrpCreate(7, 0);
    D_80111B80_rockin_raceway[index].index = index;
    D_80111B80_rockin_raceway[index].y = y;
    D_80111B80_rockin_raceway[index].unk04 = 0;
    D_80111B80_rockin_raceway[index].unk02 = 0;
    if (index & 1) {
        D_80111B80_rockin_raceway[index].x = x - 4;
    } else {
        D_80111B80_rockin_raceway[index].x = x + 46;
    }
    for (i = 0; i < 5; i++) {
        if (index & 1) {
            D_80111B80_rockin_raceway[index].offset[i] = x + (s16)(i * 8 - 20) - D_80111B80_rockin_raceway[index].x;
        } else {
            D_80111B80_rockin_raceway[index].offset[i] = x + (s16)(i * 8 + 30) - D_80111B80_rockin_raceway[index].x;
        }
    }
    for (i = 0; i < 7; i++) {
        if (i == 0) {
            if (index & 1) {
                func_80054904_main(group, i, x - 42, y);
            } else {
                func_80054904_main(group, i, x + 8, y);
            }
            func_80055024_main(group, i, face, 0);
        } else if (i == 6) {
            if (index & 1) {
                func_80054904_main(group, i, x - 55, y);
            } else {
                func_80054904_main(group, i, x - 5, y);
            }
            func_80055024_main(group, i, D_80111B68_rockin_raceway->unk10, 0);
            func_80055484_main(group, i, 0, 0, 0, 160);
        } else {
            if (index & 1) {
                func_80054904_main(group, i, x - 20, y);
            } else {
                func_80054904_main(group, i, x + 30, y);
            }
            func_80055024_main(group, i, D_80111B68_rockin_raceway->unk02, 0);
            x += 8;
        }
        func_800550F4_main(group, i, 0);
        func_80054FF8_main(group, i, 0);
        HuSprAttrSet(group, i, 0x1000);
        if (i != 6) {
            HuSprPriSet(group, i, 0xFFF0 - i);
        } else {
            HuSprPriSet(group, i, 0xFFFF);
        }
    }
    omSetStatBit(omAddObj(20, 0, 0, -1, func_8010A990_rockin_raceway), 0xA0);
}

void func_8010A990_rockin_raceway(void) {
    s32 i;
    RrRacer70 *racer;

    if (D_80111AD8_rockin_raceway == 5) {
        if (D_80111ADC_rockin_raceway > 0 || D_80111AD0_rockin_raceway >= 2) {
            HuSprAttrReset(D_80111B74_rockin_raceway, 0, 0x8000);
        } else {
            HuSprAttrSet(D_80111B74_rockin_raceway, 0, 0x8000);
        }
    } else {
        HuSprAttrSet(D_80111B74_rockin_raceway, 0, 0x8000);
    }
    if (D_80111AD8_rockin_raceway < 3) {
        for (i = 0, racer = D_80111B30_rockin_raceway; i < 4; i++, racer++) {
            func_8010AAAC_rockin_raceway(racer->unk2E, racer->unk28 * 100.0f, racer->unk02);
        }
        return;
    }
    for (i = 0; i < 4; i++) {
        func_8010AAAC_rockin_raceway(i, 0, 0xFFFF);
    }
}

void func_8010AAAC_rockin_raceway(s16 index, s16 gauge, u16 state) {
    s16 group = D_80111B6C_rockin_raceway[index];
    f32 scale;
    s32 i;
    s16 rest;

    if (state == 2) {
        if (D_80111B80_rockin_raceway[index].unk02++ > 30.0f) {
            D_80111B80_rockin_raceway[index].unk02 = 30;
        }
        scale = D_80111B80_rockin_raceway[index].unk02 / 30.0f;
        scale = func_8010E840_rockin_raceway(scale, 0.0f, 1.0f, 0.4f) + 1.0;
    } else {
        if (D_80111B80_rockin_raceway[index].unk02-- < 0) {
            D_80111B80_rockin_raceway[index].unk02 = 0;
        }
        scale = D_80111B80_rockin_raceway[index].unk02 / 30.0f;
        scale = scale * 0.4f + 1.0;
    }
    if (D_80111B80_rockin_raceway[index].unk02 != D_80111B80_rockin_raceway[index].unk04) {
        for (i = 0; i < 5; i++) {
            f32 x = D_80111B80_rockin_raceway[index].x + D_80111B80_rockin_raceway[index].offset[i] * scale;

            HuSprScaleSet(group, i + 1, scale, scale);
            func_80054904_main(group, i + 1, x, D_80111B80_rockin_raceway[index].y);
            if (state == 2) {
                HuSprAttrSet(group, i + 1, 0x838);
            } else {
                HuSprAttrReset(group, i + 1, 0x838);
            }
        }
        D_80111B80_rockin_raceway[index].unk04 = D_80111B80_rockin_raceway[index].unk02;
    }
    switch (state) {
        case 1:
            if ((D_80111AD0_rockin_raceway & 1) && func_80049F98_main() + D_800D6A90_main == 0) {
                HuSprAttrSet(group, 0, 0x8000);
            } else {
                HuSprAttrReset(group, 0, 0x8000);
            }
            break;
        case 2:
            HuSprAttrReset(group, 0, 0x8000);
            if (!(D_80111AD0_rockin_raceway & 3)) {
                for (i = 0; i < 5; i++) {
                    HuSprAttrReset(group, i + 1, 0x8000);
                    func_80054FF8_main(group, i + 1, 1);
                    func_80055458_main(group, i + 1, 0x100);
                }
            } else {
                for (i = 0; i < 5; i++) {
                    HuSprAttrReset(group, i + 1, 0x8000);
                    func_80054FF8_main(group, i + 1, 0);
                    func_80055458_main(group, i + 1, 0x100);
                }
            }
            return;
        case 0xFFFF:
            for (i = 0; i < 7; i++) {
                HuSprAttrSet(group, i, 0x8000);
            }
            return;
        default:
            HuSprAttrReset(group, 0, 0x8000);
            break;
    }
    for (i = 0; i < 5; i++) {
        if (i * 20 < gauge) {
            HuSprAttrReset(group, i + 1, 0x8000);
            if (gauge >= (i + 1) * 20) {
                func_80055458_main(group, i + 1, 0x100);
                func_80054FF8_main(group, i + 1, 0);
            } else {
                rest = gauge % 20;
                func_80055458_main(group, i + 1, rest * 0.05f * 256.0f);
                func_80054FF8_main(group, i + 1, 0);
            }
        } else {
            HuSprAttrSet(group, i + 1, 0x8000);
        }
    }
}

void func_8010B124_rockin_raceway(void) {
    s32 group;
    s32 i;
    s32 j;

    D_80111B68_rockin_raceway->unk0C[0] = func_8010A4C0_rockin_raceway(0x31);
    D_80111B68_rockin_raceway->unk0C[1] = func_8010A4C0_rockin_raceway(0x32);
    D_80111B7A_rockin_raceway = 0;
    for (i = 0; i < 2; i++) {
        D_80111B76_rockin_raceway[i] = group = HuSprGrpCreate(8, 0);
        for (j = 0; j < 8; j++) {
            func_80054904_main(group, j, D_80111340_rockin_raceway[j], i * 12 + 28);
            func_80055024_main(group, j, D_80111B68_rockin_raceway->unk0C[i], 0);
            func_80054FF8_main(group, j, 0);
            HuSprAttrSet(group, j, 0x1000);
            func_800550F4_main(group, j, 0);
        }
        func_80054FF8_main(group, 2, 10);
        func_80054FF8_main(group, 5, 11);
    }
}

void func_8010B2B8_rockin_raceway(void) {
    f32 scale = 1.0f;
    s16 group;
    s32 i;
    s32 j;
    s32 *digits;

    if (D_80111AD8_rockin_raceway == 5) {
        for (i = 0; i < 2; i++) {
            group = D_80111B76_rockin_raceway[i];
            for (j = 0; j < 8; j++) {
                HuSprAttrSet(group, j, 0x8000);
            }
        }
        return;
    }
    digits = D_80111B00_rockin_raceway[0].min;
    for (i = 0; i < 2; i++) {
        group = D_80111B76_rockin_raceway[i];
        for (j = 0; j < 8; j++) {
            HuSprAttrReset(group, j, 0x8000);
        }
    }
    if (D_80111B7A_rockin_raceway != 0) {
        scale = sindf(D_80111B7A_rockin_raceway / 15.0f * 180.0f) + 1.0f;
        if (--D_80111B7A_rockin_raceway == 1) {
            scale = 1.0f;
        }
    }
    for (i = 0; i < 2; i++) {
        group = D_80111B76_rockin_raceway[i];
        for (j = 0; j < 6; j++) {
            if (digits[i * 6 + j] >= 10) {
                digits[i * 6 + j] = 9;
            } else if (digits[i * 6 + j] < 0) {
                digits[i * 6 + j] = 0;
            }
            func_80054FF8_main(group, D_801115D8_rockin_raceway[j], (s16)digits[i * 6 + j]);
        }
        if (D_80111B7A_rockin_raceway != 0 && i == 1) {
            for (j = 0; j < 8; j++) {
                func_80054904_main(group, j, (D_80111340_rockin_raceway[j] - 156) * scale + 156.0f, i * 12 + 28);
                HuSprScaleSet(group, j, scale, scale);
            }
        }
    }
}

void func_8010B5DC_rockin_raceway(s32 *times) {
    s32 part[3];
    RacewayTime *time = D_80111B00_rockin_raceway;
    s32 i;

    for (i = 0; i < 2; i++) {
        part[0] = times[i] / 1800;
        times[i] -= part[0] * 1800;
        part[1] = times[i] / 30;
        times[i] -= part[1] * 30;
        part[2] = times[i] / 30.0f * 99.0f;
        time[i].min[0] = part[0] / 10;
        time[i].min[1] = part[0] - time[i].min[0] * 10;
        time[i].sec[0] = part[1] / 10;
        time[i].sec[1] = part[1] - time[i].sec[0] * 10;
        time[i].frac[0] = part[2] / 10;
        time[i].frac[1] = part[2] - time[i].frac[0] * 10;
    }
}

void func_8010B774_rockin_raceway(void) {
    HuCamera *cam;
    s32 i;

    Center.x = D_80111350_rockin_raceway.center.x;
    Center.y = D_80111350_rockin_raceway.center.y;
    Center.z = D_80111350_rockin_raceway.center.z;
    CRot.x = D_80111350_rockin_raceway.rot.x;
    CRot.y = D_80111350_rockin_raceway.rot.y;
    CRot.z = D_80111350_rockin_raceway.rot.z;
    CZoom = D_80111350_rockin_raceway.zoom;
    func_8010C5E0_rockin_raceway(0);
    func_8010C5E0_rockin_raceway(1);
    D_80111C2E_rockin_raceway = 0;
    D_80111C2C_rockin_raceway = 0;
    D_80111C2A_rockin_raceway = 0;
    D_80111C28_rockin_raceway = 0;
    D_80111BD8_rockin_raceway = omAddObj(0x1F, 0, 0, -1, func_8010C0D8_rockin_raceway);
    cam = gCameraList;
    for (i = 1; i < D_800D1FF0_main; i++) {
        cam->viewports[i].vp.vscale[0] = cam->viewports[0].vp.vscale[0];
        cam->viewports[i].vp.vscale[1] = cam->viewports[0].vp.vscale[1];
        cam->viewports[i].vp.vscale[2] = cam->viewports[0].vp.vscale[2];
        cam->viewports[i].vp.vtrans[0] = cam->viewports[0].vp.vtrans[0];
        cam->viewports[i].vp.vtrans[1] = cam->viewports[0].vp.vtrans[1];
        cam->viewports[i].vp.vtrans[2] = cam->viewports[0].vp.vtrans[2];
    }
}

void func_8010C7CC_rockin_raceway(f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 zoom, s32 time);
extern s32 D_801115F0_rockin_raceway;
extern s32 D_801115F4_rockin_raceway;
extern s32 D_801115F8_rockin_raceway;
extern s32 fontcolor;
extern s32 D_800EBE24_minigame;

void func_8010B89C_rockin_raceway(void) {
    f32 v[9] = { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };
    f32 spd;

    spd = 1.0f;
    switch (D_801115F0_rockin_raceway) {
        case 1:
            if ((u16)D_800CDA7C_main[0] & 0x8000) {
                spd = 8.0f;
            }
            if (D_800CDA7C_main[0] & 0x4000) {
                spd = 0.5f;
            }
            if (D_800D5558_main[0] & 0x1000) {
                Center.x = 0.0f;
                Center.y = 191.2f;
                Center.z = 0.2f;
                CRot.x = -14.5f;
                CRot.y = 0.0f;
                CRot.z = 0.0f;
                CZoom = 1069.0f;
            } else {
                v[3] = (f32)D_800D20A1_main[0] * 0.125 * spd;
                v[4] = (f32)D_800CBB6E_main[0] * 0.125 * spd;
                if (D_800CDA7C_main[0] & 0x200) {
                    v[0] = 2.0 * spd;
                }
                if (D_800CDA7C_main[0] & 0x100) {
                    v[0] = -(2.0 * spd);
                }
                if (D_800CDA7C_main[0] & 0x800) {
                    v[2] = -(2.0 * spd);
                }
                if (D_800CDA7C_main[0] & 0x400) {
                    v[2] = 2.0 * spd;
                }
                if (D_800CDA7C_main[0] & 8) {
                    v[1] = 2.0 * spd;
                }
                if (D_800CDA7C_main[0] & 4) {
                    v[1] = -(2.0 * spd);
                }
                if (D_800CDA7C_main[0] & 1) {
                    v[6] = 2.0 * spd;
                }
                if (D_800CDA7C_main[0] & 2) {
                    v[6] = -(2.0 * spd);
                }
                v[0] += Center.x;
                v[1] += Center.y;
                v[2] += Center.z;
                v[3] += CRot.x;
                v[4] += CRot.y;
                v[5] += CRot.z;
                v[6] += CZoom;
                func_8010C7CC_rockin_raceway(v[0], v[1], v[2], v[3], v[4], v[5], v[6], 1);
            }
            sprintf(D_800D5218_main, "CAMERA TEST_MODE");
            print8(D_801115F4_rockin_raceway + 20, D_801115F8_rockin_raceway + 80, D_800D5218_main);
            sprintf(D_800D5218_main, " CENTER X>%3.3f Y>%3.3f Z>%3.3f ", Center.x, Center.y, Center.z);
            print8(D_801115F4_rockin_raceway + 20, D_801115F8_rockin_raceway + 88, D_800D5218_main);
            sprintf(D_800D5218_main, " ROT    X>%3.3f Y>%3.3f Z>%3.3f ", CRot.x, CRot.y, CRot.z);
            print8(D_801115F4_rockin_raceway + 20, D_801115F8_rockin_raceway + 96, D_800D5218_main);
            sprintf(D_800D5218_main, " ZOOM   %3.3f ", CZoom);
            print8(D_801115F4_rockin_raceway + 20, D_801115F8_rockin_raceway + 104, D_800D5218_main);
            D_800EBE24_minigame = 0;
            break;
        case 2:
            if ((D_800CDA7C_main[0] & 0x100) || (D_800CDA7C_main[0] & 1)) {
                D_801115F4_rockin_raceway++;
            }
            if (D_800CDA7C_main[0] & 0x202) {
                D_801115F4_rockin_raceway--;
            }
            if (D_800CDA7C_main[0] & 0x404) {
                D_801115F8_rockin_raceway++;
            }
            if (D_800CDA7C_main[0] & 0x808) {
                D_801115F8_rockin_raceway--;
            }
            fontcolor = 8;
            sprintf(D_800D5218_main, "CAMERA TEST_MODE ");
            print8(D_801115F4_rockin_raceway + 20, D_801115F8_rockin_raceway + 80, D_800D5218_main);
            sprintf(D_800D5218_main, " CENTER X>%3.3f Y>%3.3f Z>%3.3f ", Center.x, Center.y, Center.z);
            print8(D_801115F4_rockin_raceway + 20, D_801115F8_rockin_raceway + 88, D_800D5218_main);
            sprintf(D_800D5218_main, " ROT    X>%3.3f Y>%3.3f Z>%3.3f ", CRot.x, CRot.y, CRot.z);
            print8(D_801115F4_rockin_raceway + 20, D_801115F8_rockin_raceway + 96, D_800D5218_main);
            sprintf(D_800D5218_main, " ZOOM   %3.3f ", CZoom);
            print8(D_801115F4_rockin_raceway + 20, D_801115F8_rockin_raceway + 104, D_800D5218_main);
            break;
        default:
            D_800EBE24_minigame = 1;
            break;
    }
    if (D_800D5558_main[0] & 0x10) {
        if (D_801115F0_rockin_raceway & 1) {
            osSyncPrintf("CAMERA TEST_MODE \n");
            osSyncPrintf(" CENTER X>%3.3f Y>%3.3f Z>%3.3f \n", Center.x, Center.y, Center.z);
            osSyncPrintf(" ROT    X>%3.3f Y>%3.3f Z>%3.3f \n", CRot.x, CRot.y, CRot.z);
            osSyncPrintf(" ZOOM   %3.3f \n\n", CZoom);
        }
        if (++D_801115F0_rockin_raceway >= 3) {
            D_801115F0_rockin_raceway = 0;
        }
    }
}

typedef struct RacewayCamKey {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
} RacewayCamKey; // sizeof 0x24
extern RacewayCamKey D_80111BE0_rockin_raceway[];
void func_8010D134_rockin_raceway(s32);
f32 func_8010E7E0_rockin_raceway(f32, f32, f32);

void func_8010C0D8_rockin_raceway(omObjData *obj) {
    f32 t;

    if (D_80111C2A_rockin_raceway <= 0) {
        func_8010D134_rockin_raceway(0);
        D_80111C2C_rockin_raceway = 0;
        return;
    }
    if (D_80111C28_rockin_raceway == 0) {
        Center.x = D_80111BE0_rockin_raceway[0].center.x;
        Center.y = D_80111BE0_rockin_raceway[0].center.y;
        Center.z = D_80111BE0_rockin_raceway[0].center.z;
        CRot.x = D_80111BE0_rockin_raceway[0].rot.x;
        CRot.y = D_80111BE0_rockin_raceway[0].rot.y;
        CRot.z = D_80111BE0_rockin_raceway[0].rot.z;
        CZoom = D_80111BE0_rockin_raceway[0].zoom;
        if (CRot.x >= 360.0) {
            CRot.x -= 360.0;
        } else if (CRot.x < 0.0) {
            CRot.x += 360.0;
        }
        if (CRot.y >= 360.0) {
            CRot.y -= 360.0;
        } else if (CRot.y < 0.0) {
            CRot.y += 360.0;
        }
        if (CRot.z >= 360.0) {
            CRot.z -= 360.0;
        } else if (CRot.z < 0.0) {
            CRot.z += 360.0;
        }
        D_80111C2A_rockin_raceway = 0;
    } else {
        switch (D_80111C2E_rockin_raceway) {
            case 0:
                t = (f32)D_80111C28_rockin_raceway / (f32)D_80111C2A_rockin_raceway;
                break;
            case 1:
                t = (f32)D_80111C28_rockin_raceway / (f32)D_80111C2A_rockin_raceway;
                t = sindf(t * 90.0f);
                break;
            default:
                t = (f32)D_80111C28_rockin_raceway / (f32)D_80111C2A_rockin_raceway;
                t = sindf(t * 90.0f);
                t = t * t;
                break;
        }
        Center.x = func_8010E7C8_rockin_raceway(t, D_80111BE0_rockin_raceway[0].center.x, D_80111BE0_rockin_raceway[1].center.x);
        Center.y = func_8010E7C8_rockin_raceway(t, D_80111BE0_rockin_raceway[0].center.y, D_80111BE0_rockin_raceway[1].center.y);
        Center.z = func_8010E7C8_rockin_raceway(t, D_80111BE0_rockin_raceway[0].center.z, D_80111BE0_rockin_raceway[1].center.z);
        CRot.x = func_8010E7E0_rockin_raceway(t, D_80111BE0_rockin_raceway[0].rot.x, D_80111BE0_rockin_raceway[1].rot.x);
        CRot.y = func_8010E7E0_rockin_raceway(t, D_80111BE0_rockin_raceway[0].rot.y, D_80111BE0_rockin_raceway[1].rot.y);
        CRot.z = func_8010E7E0_rockin_raceway(t, D_80111BE0_rockin_raceway[0].rot.z, D_80111BE0_rockin_raceway[1].rot.z);
        CZoom = func_8010E7C8_rockin_raceway(t, D_80111BE0_rockin_raceway[0].zoom, D_80111BE0_rockin_raceway[1].zoom);
        if (CRot.x >= 360.0) {
            CRot.x -= 360.0;
        } else if (CRot.x < 0.0) {
            CRot.x += 360.0;
        }
        if (CRot.y >= 360.0) {
            CRot.y -= 360.0;
        } else if (CRot.y < 0.0) {
            CRot.y += 360.0;
        }
        if (CRot.z >= 360.0) {
            CRot.z -= 360.0;
        } else if (CRot.z < 0.0) {
            CRot.z += 360.0;
        }
        if (D_80111C28_rockin_raceway > 0) {
            D_80111C28_rockin_raceway--;
        } else {
            D_80111C28_rockin_raceway++;
        }
    }
    D_80111C2C_rockin_raceway = 1;
    func_8010D134_rockin_raceway(0);
}

void func_8010C5E0_rockin_raceway(s32 i) {
    if (CRot.x >= 360.0) {
        CRot.x -= 360.0;
    } else if (CRot.x < 0.0) {
        CRot.x += 360.0;
    }
    if (CRot.y >= 360.0) {
        CRot.y -= 360.0;
    } else if (CRot.y < 0.0) {
        CRot.y += 360.0;
    }
    if (CRot.z >= 360.0) {
        CRot.z -= 360.0;
    } else if (CRot.z < 0.0) {
        CRot.z += 360.0;
    }
    D_80111BE0_rockin_raceway[i].center.x = Center.x;
    D_80111BE0_rockin_raceway[i].center.y = Center.y;
    D_80111BE0_rockin_raceway[i].center.z = Center.z;
    D_80111BE0_rockin_raceway[i].rot.x = CRot.x;
    D_80111BE0_rockin_raceway[i].rot.y = CRot.y;
    D_80111BE0_rockin_raceway[i].rot.z = CRot.z;
    D_80111BE0_rockin_raceway[i].zoom = CZoom;
    D_80111BE0_rockin_raceway[i].unk1C = D_80111BE0_rockin_raceway[i].unk20 = 0.0f;
}

void func_8010C7CC_rockin_raceway(f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 zoom, s32 time) {
    if (time > 0) {
        D_80111C28_rockin_raceway = time - 1;
        D_80111C2A_rockin_raceway = time;
        if (x != 65535.0f) {
            D_80111BE0_rockin_raceway[0].center.x = x;
        } else {
            D_80111BE0_rockin_raceway[0].center.x = Center.x;
        }
        if (y != 65535.0f) {
            D_80111BE0_rockin_raceway[0].center.y = y;
        } else {
            D_80111BE0_rockin_raceway[0].center.y = Center.y;
        }
        if (z != 65535.0f) {
            D_80111BE0_rockin_raceway[0].center.z = z;
        } else {
            D_80111BE0_rockin_raceway[0].center.z = Center.z;
        }
        if (rx != 65535.0f) {
            D_80111BE0_rockin_raceway[0].rot.x = rx;
        } else {
            D_80111BE0_rockin_raceway[0].rot.x = CRot.x;
        }
        if (ry != 65535.0f) {
            D_80111BE0_rockin_raceway[0].rot.y = ry;
        } else {
            D_80111BE0_rockin_raceway[0].rot.y = CRot.y;
        }
        if (rz != 65535.0f) {
            D_80111BE0_rockin_raceway[0].rot.z = rz;
        } else {
            D_80111BE0_rockin_raceway[0].rot.z = CRot.z;
        }
        if (zoom != 65535.0f) {
            D_80111BE0_rockin_raceway[0].zoom = zoom;
        } else {
            D_80111BE0_rockin_raceway[0].zoom = CZoom;
        }
        func_8010C5E0_rockin_raceway(1);
    }
}

void func_8010C9BC_rockin_raceway(void) {
    D_80111BD8_rockin_raceway->func = NULL;
}

void func_8010C9CC_rockin_raceway(void) {
    func_8010C5E0_rockin_raceway(0);
    func_8010C5E0_rockin_raceway(1);
    D_80111C2C_rockin_raceway = 0;
    D_80111C2A_rockin_raceway = 0;
    D_80111C28_rockin_raceway = 0;
    D_80111BD8_rockin_raceway->func = func_8010C0D8_rockin_raceway;
}

void func_8010CA1C_rockin_raceway(void) {
    HuCamera *cam;
    s32 i;

    D_80111C34_rockin_raceway = 0;
    D_80111C4C_rockin_raceway = HuMemAllocTag(0x100, 0x7918);
    D_80111C30_rockin_raceway = omAddObj(0x1F, 0, 0, -1, func_8010CE90_rockin_raceway);
    cam = gCameraList;
    for (i = 1; i < D_800D1FF0_main; i++) {
        cam->viewports[i].vp.vscale[0] = cam->viewports[0].vp.vscale[0];
        cam->viewports[i].vp.vscale[1] = cam->viewports[0].vp.vscale[1];
        cam->viewports[i].vp.vscale[2] = cam->viewports[0].vp.vscale[2];
        cam->viewports[i].vp.vtrans[0] = cam->viewports[0].vp.vtrans[0];
        cam->viewports[i].vp.vtrans[1] = cam->viewports[0].vp.vtrans[1];
        cam->viewports[i].vp.vtrans[2] = cam->viewports[0].vp.vtrans[2];
    }
}

void func_8010CADC_rockin_raceway(Vec *pos, f32 w) {
    if (D_80111C30_rockin_raceway != NULL && D_80111C34_rockin_raceway < 16) {
        D_80111C4C_rockin_raceway[D_80111C34_rockin_raceway][0] = pos->x;
        D_80111C4C_rockin_raceway[D_80111C34_rockin_raceway][1] = pos->y;
        D_80111C4C_rockin_raceway[D_80111C34_rockin_raceway][2] = pos->z;
        D_80111C4C_rockin_raceway[D_80111C34_rockin_raceway][3] = w;
        D_80111C34_rockin_raceway++;
    }
}

void func_8010CB5C_rockin_raceway(RockinPos58 *p, f32 arg1) {
    Vec v;

    v.x = p->x + 100.0;
    v.y = p->y + 100.0;
    v.z = p->z;
    func_8010CADC_rockin_raceway(&v, arg1);
    v.x = p->x - 100.0;
    v.y = p->y - 100.0;
    v.z = p->z;
    func_8010CADC_rockin_raceway(&v, arg1);
}

void func_8010CC10_rockin_raceway(void) {
    f32 max[4];
    f32 min[4];
    s32 i;
    s32 j;
    f32 *pos;

    if (D_80111C34_rockin_raceway > 0) {
        for (i = 0; i < 4; i++) {
            D_80111C38_rockin_raceway.center[i] = 0.0f;
        }
        for (i = 0; i < D_80111C34_rockin_raceway; i++) {
            D_80111C38_rockin_raceway.center[3] += D_80111C4C_rockin_raceway[i][3];
        }
        for (i = 0; i < 3; i++) {
            max[i] = D_80111C4C_rockin_raceway[0][i];
        }
        for (i = 0; i < 3; i++) {
            min[i] = D_80111C4C_rockin_raceway[0][i];
        }
        for (i = 1; i < D_80111C34_rockin_raceway; i++) {
            pos = D_80111C4C_rockin_raceway[i];
            for (j = 0; j < 3; j++) {
                if (max[j] < pos[j]) {
                    max[j] = pos[j];
                }
            }
        }
        for (i = 1; i < D_80111C34_rockin_raceway; i++) {
            pos = D_80111C4C_rockin_raceway[i];
            for (j = 0; j < 3; j++) {
                if (min[j] > pos[j]) {
                    min[j] = pos[j];
                }
            }
        }
        for (i = 0; i < 3; i++) {
            D_80111C38_rockin_raceway.center[i] = (max[i] + min[i]) * 0.5f;
        }
        if (D_80111C38_rockin_raceway.center[3] >= 1.0f) {
            D_80111C38_rockin_raceway.center[3] = 1.0f;
        }
    } else {
        D_80111C38_rockin_raceway.center[0] = Center.x;
        D_80111C38_rockin_raceway.center[1] = Center.y;
        D_80111C38_rockin_raceway.center[2] = Center.z;
        D_80111C38_rockin_raceway.center[3] = 0.0f;
    }
}

void func_8010CE90_rockin_raceway(omObjData *obj) {
    f32 ratio[2];
    f32 max;
    f32 scale;
    s32 i;

    max = 0.0f;
    func_8010CC10_rockin_raceway();
    Center.x = func_8010E7C8_rockin_raceway(D_80111C38_rockin_raceway.center[3], Center.x, D_80111C38_rockin_raceway.center[0]);
    Center.y = func_8010E7C8_rockin_raceway(D_80111C38_rockin_raceway.center[3], Center.y, D_80111C38_rockin_raceway.center[1]);
    Center.z = func_8010E7C8_rockin_raceway(D_80111C38_rockin_raceway.center[3], Center.z, D_80111C38_rockin_raceway.center[2]);
    func_8010D134_rockin_raceway(0);
    for (i = 0; i < D_80111C34_rockin_raceway; i++) {
        func_8010D288_rockin_raceway(0, (Vec *)D_80111C4C_rockin_raceway[i], NULL, ratio);
        if (fabs(ratio[0]) > max) {
            max = fabs(ratio[0]);
        }
        if (fabs(ratio[1]) > max) {
            max = fabs(ratio[1]);
        }
    }
    if (max != 0.0f) {
        scale = max / 0.8f;
    } else {
        scale = 1.0f;
    }
    D_80111C38_rockin_raceway.zoom = scale * CZoom;
    if (D_80111AD8_rockin_raceway == 2) {
        if (D_80111C38_rockin_raceway.zoom < 1500.0f) {
            D_80111C38_rockin_raceway.zoom = 1500.0f;
        } else if (D_80111C38_rockin_raceway.zoom >= 5000.0f) {
            D_80111C38_rockin_raceway.zoom = 5000.0f;
        }
    } else {
        if (D_80111C38_rockin_raceway.zoom < 1000.0f) {
            D_80111C38_rockin_raceway.zoom = 1000.0f;
        } else if (D_80111C38_rockin_raceway.zoom >= 5000.0f) {
            D_80111C38_rockin_raceway.zoom = 5000.0f;
        }
    }
    CZoom = func_8010E7C8_rockin_raceway(D_80111C38_rockin_raceway.center[3] * 0.5f, CZoom, D_80111C38_rockin_raceway.zoom);
    CRot.x = func_8010E608_rockin_raceway(318.38f, CRot.x, 10.0f);
    CRot.y = func_8010E608_rockin_raceway(0.0f, CRot.y, 10.0f);
    D_80111C34_rockin_raceway = 0;
}

void func_8010D104_rockin_raceway(void) {
    D_80111C30_rockin_raceway->func = NULL;
}

void func_8010D114_rockin_raceway(void) {
    D_80111C34_rockin_raceway = 0;
    D_80111C30_rockin_raceway->func = func_8010CE90_rockin_raceway;
}

void func_8010D134_rockin_raceway(s32 camIndex) {
    HuCamera *camera = &gCameraList[camIndex];
    f32 rx = CRot.x;
    f32 ry = CRot.y;

    camera->pos.x = Center.x + sindf(ry) * cosdf(rx) * CZoom;
    camera->pos.y = Center.y + -sindf(rx) * CZoom;
    camera->pos.z = Center.z + cosdf(ry) * cosdf(rx) * CZoom;
    camera->at.x = Center.x;
    camera->at.y = Center.y;
    camera->at.z = Center.z;
    camera->up.x = sindf(ry) * sindf(rx);
    camera->up.y = cosdf(rx);
    camera->up.z = cosdf(ry) * sindf(rx);
}

void func_8010D288_rockin_raceway(s32 cam, Vec *pos, f32 *screen, f32 *ratio) {
    RacewayMtx view;
    RacewayMtx mtx;
    HuCamera *camera = &gCameraList[cam];
    Mtx *m = &mtx.m;
    f32 x;
    f32 y;
    f32 w;
    f32 z;
    f32 s;
    f32 c;
    f32 sx;
    f32 sy;

    guLookAt(&view.m, camera->pos.x, camera->pos.y, camera->pos.z, camera->at.x, camera->at.y, camera->at.z, camera->up.x, camera->up.y, camera->up.z);
    func_80088850_main(m, pos->x, pos->y, pos->z);
    func_8007E040_main(m, &view.m, m);
    x = RR_FIX(mtx, 3, 0);
    y = RR_FIX(mtx, 3, 1);
    z = RR_FIX(mtx, 3, 2);
    s = sindf(gCameraList[cam].fov[0] / 2.0);
    c = cosdf(gCameraList[cam].fov[0] / 2.0);
    z *= s;
    z /= c;
    w = __builtin_fabsf(z);
    if (w != 0.0) {
        sx = camera->viewports[D_800D418E_main].vp.vscale[0] / 4.0 * x / w / (4.0f / 3.0f);
        sy = camera->viewports[D_800D418E_main].vp.vscale[1] / 4.0 * -y / w;
        if (screen != NULL) {
            screen[0] = (s16)(sx + camera->viewports[D_800D418E_main].vp.vtrans[0] * 0.25f);
            screen[1] = (s16)(sy + camera->viewports[D_800D418E_main].vp.vtrans[1] * 0.25f);
            screen[2] = w;
        }
        if (ratio != NULL) {
            ratio[0] = sx / 160.0f;
            ratio[1] = sy / 120.0f;
        }
    } else {
        screen[0] = screen[1] = screen[2] = 0.0f;
    }
}

void func_8010D5B8_rockin_raceway(void) {
    D_80111C50_rockin_raceway = HuMemAllocTag(0xBBF8, 0x7918);
    memset(D_80111C50_rockin_raceway, 0, 0xBBF8);
    D_80111C54_rockin_raceway = 0;
    D_80111C58_rockin_raceway = 0;
}

void func_8010D600_rockin_raceway(void) {
    RacewayEntry644 *entry = &D_80111C50_rockin_raceway[D_80111C58_rockin_raceway];
    RacewayEntry2C *car;
    RacewayCourseSave *course;
    RacewayModelSave *save;
    RacewayModelRef *spark;
    RrRacer70 *racer;
    HmfModel *model;
    s32 i;

    entry->time = D_80111AE4_rockin_raceway;
    for (i = 0; i < 4; i++) {
        entry->order[i] = D_80111AF0_rockin_raceway[i];
    }
    for (i = 0; i < 4; i++) {
        racer = (RrRacer70 *)func_8010EC38_rockin_raceway(D_800EC598_minigame[i]);
        car = &entry->unk014[i];
        car->unk00 = D_800EC598_minigame[i]->trans.x;
        car->unk04 = D_800EC598_minigame[i]->trans.y;
        car->unk08 = D_800EC598_minigame[i]->trans.z;
        car->unk0C = D_800EC598_minigame[i]->rot.x;
        car->unk10 = D_800EC598_minigame[i]->rot.y;
        car->unk14 = D_800EC598_minigame[i]->rot.z;
        car->scale.x = D_800EC598_minigame[i]->scale.x;
        car->scale.y = D_800EC598_minigame[i]->scale.y;
        car->scale.z = D_800EC598_minigame[i]->scale.z;
        car->unk24 = racer->unk38;
        car->unk28 = racer->unk24;
    }
    course = entry->course;
    for (i = 1; i < 13; i++, course++) {
        if (D_80111B4C_rockin_raceway->model[i] != -1) {
            model = &HmfModelData[D_80111B4C_rockin_raceway->model[i]];
            course->unk00 = model->unk18;
            course->time = model->unk40;
            course->unk08 = 0;
            course->pos.x = model->pos.x;
            course->pos.y = model->pos.y;
            course->pos.z = model->pos.z;
            course->rot.x = model->rot.x;
            course->rot.y = model->rot.y;
            course->rot.z = model->rot.z;
            course->scale.x = model->scale.x;
            course->scale.y = model->scale.y;
            course->scale.z = model->scale.z;
        }
    }
    save = entry->spark;
    spark = D_80111B5C_rockin_raceway;
    for (i = 0; i < 16; i++, save++, spark++) {
        if (spark->model != -1) {
            model = &HmfModelData[spark->model];
            save->unk0 = spark->unk0;
            save->unk2 = (u32)model->unk40;
            save->unk4 = model->unk18;
            save->unk8 = spark->unk4;
            save->unkC = spark->unk8;
            save->pos.x = model->pos.x;
            save->pos.y = model->pos.y;
            save->pos.z = model->pos.z;
            save->rot.x = model->rot.x;
            save->rot.y = model->rot.y;
            save->rot.z = model->rot.z;
            save->scale.x = model->scale.x;
            save->scale.y = model->scale.y;
            save->scale.z = model->scale.z;
        }
    }
    D_80111C54_rockin_raceway++;
    D_80111C58_rockin_raceway++;
    if (D_80111C58_rockin_raceway >= 30) {
        D_80111C58_rockin_raceway -= 30;
    }
}

RacewayEntry644 *func_8010D944_rockin_raceway(s32 index) {
    if (index >= D_80111C54_rockin_raceway || index >= 30) {
        return NULL;
    }
    if (D_80111C54_rockin_raceway >= 30) {
        index += D_80111C58_rockin_raceway;
    }
    if (index >= 30) {
        index -= 30;
    }
    return &D_80111C50_rockin_raceway[index];
}

void func_8010D9C4_rockin_raceway(s32 no) {
    s32 times[2];
    RacewayEntry644 *entry;
    RacewayEntry644 *prevEntry;
    RacewayEntry2C *car;
    RacewayEntry2C *prev;
    RacewayEntry2C *prev2;
    RacewayCourseSave *course;
    RacewayCourseSave *prevCourse;
    RacewayModelSave *save;
    RacewayModelSave *prevSave;
    RacewayModelRef *spark;
    HmfModel *model;
    omObjData *obj;
    f32 t;
    s32 i;
    s32 j;

    if (D_801115FC_rockin_raceway != no) {
        D_801115FC_rockin_raceway = no;
        D_80111AC0_rockin_raceway = 0;
    } else {
        D_80111AC0_rockin_raceway++;
    }
    t = D_80111AC0_rockin_raceway / 4.5f;
    if (t >= 1.0f) {
        t = 1.0f;
    } else if (t <= 0.0f) {
        t = 0.0f;
    }
    entry = func_8010D944_rockin_raceway(no);
    times[0] = entry->time;
    times[1] = D_80111AE8_rockin_raceway;
    func_8010B5DC_rockin_raceway(times);
    func_80109D00_rockin_raceway((s32)entry->order);
    func_80109D54_rockin_raceway((s32)times);
    for (i = 0; i < 4; i++) {
        car = &entry->unk014[i];
        obj = D_800EC598_minigame[i];
        if (no - 1 < 0) {
            prev = car;
        } else {
            prevEntry = func_8010D944_rockin_raceway(no - 1);
            prev = &prevEntry->unk014[i];
        }
        obj->trans.x = func_8010E7C8_rockin_raceway(t, prev->unk00, car->unk00);
        obj->trans.y = func_8010E7C8_rockin_raceway(t, prev->unk04, car->unk04);
        obj->trans.z = func_8010E7C8_rockin_raceway(t, prev->unk08, car->unk08);
        obj->rot.x = func_8010E7E0_rockin_raceway(t, prev->unk0C, car->unk0C);
        obj->rot.y = func_8010E7E0_rockin_raceway(t, prev->unk10, car->unk10);
        obj->rot.z = func_8010E7E0_rockin_raceway(t, prev->unk14, car->unk14);
        obj->scale.x = func_8010E7C8_rockin_raceway(t, prev->scale.x, car->scale.x);
        obj->scale.y = func_8010E7C8_rockin_raceway(t, prev->scale.y, car->scale.y);
        obj->scale.z = func_8010E7C8_rockin_raceway(t, prev->scale.z, car->scale.z);
    }
    if (D_80111B3A_rockin_raceway != 0) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                if (no - (j + 1) < 0) {
                    prev = &entry->unk014[i];
                } else {
                    prevEntry = func_8010D944_rockin_raceway(no - (j + 2));
                    prev = &prevEntry->unk014[i];
                }
                if (no - (j + 2) < 0) {
                    prev2 = prev;
                } else {
                    prevEntry = func_8010D944_rockin_raceway(no - (j + 3));
                    prev2 = &prevEntry->unk014[i];
                }
                model = &HmfModelData[D_800EC598_minigame[i]->model[j + 3]];
                if (D_80111B3C_rockin_raceway[j].entry[i].unk02 != 0) {
                    if (D_80111B3C_rockin_raceway[j].entry[i].unk00 != 0) {
                        model->pos.x = D_80111B3C_rockin_raceway[j].entry[i].trans.x;
                        model->pos.y = D_80111B3C_rockin_raceway[j].entry[i].trans.y;
                        model->pos.z = D_80111B3C_rockin_raceway[j].entry[i].trans.z;
                        model->rot.x = D_80111B3C_rockin_raceway[j].entry[i].rot.x;
                        model->rot.y = D_80111B3C_rockin_raceway[j].entry[i].rot.y;
                        model->rot.z = D_80111B3C_rockin_raceway[j].entry[i].rot.z;
                        model->scale.x = D_80111B3C_rockin_raceway[j].entry[i].scale.x;
                        model->scale.y = D_80111B3C_rockin_raceway[j].entry[i].scale.y;
                        model->scale.z = D_80111B3C_rockin_raceway[j].entry[i].scale.z;
                        D_80111B3C_rockin_raceway[j].entry[i].unk00--;
                    } else {
                        model->pos.x = func_8010E7C8_rockin_raceway(t, prev2->unk00, prev->unk00);
                        model->pos.y = func_8010E7C8_rockin_raceway(t, prev2->unk04, prev->unk04);
                        model->pos.z = func_8010E7C8_rockin_raceway(t, prev2->unk08, prev->unk08);
                        model->rot.x = func_8010E7E0_rockin_raceway(t, prev2->unk0C, prev->unk0C);
                        model->rot.y = func_8010E7E0_rockin_raceway(t, prev2->unk10, prev->unk10);
                        model->rot.z = func_8010E7E0_rockin_raceway(t, prev2->unk14, prev->unk14);
                        model->scale.x = func_8010E7C8_rockin_raceway(t, prev2->scale.x, prev->scale.x);
                        model->scale.y = func_8010E7C8_rockin_raceway(t, prev2->scale.y, prev->scale.y);
                        model->scale.z = func_8010E7C8_rockin_raceway(t, prev2->scale.z, prev->scale.z);
                    }
                }
            }
        }
    }
    if (no - 1 < 0) {
        prevEntry = entry;
    } else {
        prevEntry = func_8010D944_rockin_raceway(no - 1);
    }
    course = entry->course;
    prevCourse = prevEntry->course;
    for (i = 1; i < 13; i++, course++, prevCourse++) {
        if (D_80111B4C_rockin_raceway->model[i] != -1) {
            model = &HmfModelData[D_80111B4C_rockin_raceway->model[i]];
            model->unk18 = course->unk00;
            model->unk40 = func_8010E7C8_rockin_raceway(t, prevCourse->time, course->time);
            model->unk44 = 0.0f;
            model->pos.x = course->pos.x;
            model->pos.y = course->pos.y;
            model->pos.z = course->pos.z;
            model->rot.x = course->rot.x;
            model->rot.y = course->rot.y;
            model->rot.z = course->rot.z;
            model->scale.x = course->scale.x;
            model->scale.y = course->scale.y;
            model->scale.z = course->scale.z;
        }
    }
    save = entry->spark;
    prevSave = prevEntry->spark;
    spark = D_80111B5C_rockin_raceway;
    for (i = 0; i < 16; i++, spark++, save++, prevSave++) {
        if (spark->model != -1) {
            model = &HmfModelData[spark->model];
            spark->unk0 = save->unk0;
            model->unk18 = save->unk4;
            spark->unk4 = save->unk8;
            spark->unk8 = save->unkC;
            func_8010FA78_rockin_raceway(spark->model, func_80055194_main(D_80111B68_rockin_raceway->unk04), spark->unk4, &D_801114D4_rockin_raceway);
            if (prevSave->unk0 != 0) {
                model->pos.x = func_8010E7C8_rockin_raceway(t, prevSave->pos.x, save->pos.x);
                model->pos.y = func_8010E7C8_rockin_raceway(t, prevSave->pos.y, save->pos.y);
                model->pos.z = func_8010E7C8_rockin_raceway(t, prevSave->pos.z, save->pos.z);
            } else {
                model->pos.x = save->pos.x;
                model->pos.y = save->pos.y;
                model->pos.z = save->pos.z;
            }
            model->rot.x = save->rot.x;
            model->rot.y = save->rot.y;
            model->rot.z = save->rot.z;
            model->scale.x = save->scale.x;
            model->scale.y = save->scale.y;
            model->scale.z = save->scale.z;
        }
    }
}

void func_8010E08C_rockin_raceway(s32 no) {
    RacewayEntry2C *entry;
    RrRacer70 *racer;
    s32 ofs;
    s32 i;
    s32 j;

    for (i = 0; i < 30; i++) {
        for (j = 0; j < 4; j++) {
            entry = &func_8010D944_rockin_raceway(i)->unk014[j];
            if (j == no) {
                entry->unk00 -= 200.0 * 0.1f;
                entry->unk00 += i / 30.0f * (400.0 * 0.1f);
            } else {
                entry->unk00 -= 200.0 * 0.1f;
            }
        }
    }
    for (j = 0; j < 4; j++) {
        racer = (RrRacer70 *)func_8010EC38_rockin_raceway(D_800EC598_minigame[j]);
        if (no == j) {
            racer->unk44 += 200.0 * 0.1f;
        } else {
            racer->unk44 -= 200.0 * 0.1f;
        }
    }
    entry = &func_8010D944_rockin_raceway(29)->unk014[no];
    ofs = 90.0f - entry->unk28;
    for (i = 0; i < 30; i++) {
        entry = &func_8010D944_rockin_raceway(i)->unk014[no];
        entry->unk28 += ofs;
        if (entry->unk28 > 360.0f) {
            entry->unk28 -= 360.0f;
        } else if (entry->unk28 < 0.0f) {
            entry->unk28 += 360.0f;
        }
        entry->unk0C = sindf(entry->unk28) * entry->unk24 * 30.0f;
    }
}

void func_8010E2E4_rockin_raceway(void) {
    RockinRacewayEntry *entry;
    s32 i;

    D_80111BD0_rockin_raceway = HuMemAllocTag(16 * sizeof(RockinRacewayEntry), 31000);
    entry = D_80111BD0_rockin_raceway;
    memset(entry, 0, 16 * sizeof(RockinRacewayEntry));
    for (i = 0; i < 16; i++, entry++) {
        entry->unk00 = -1;
    }
}

s32 func_8010E344_rockin_raceway(s32 a, s32 b, s32 c, s32 d) {
    RockinRacewayEntry *entry = D_80111BD0_rockin_raceway;
    s32 i;

    for (i = 0; i < 16; i++, entry++) {
        if (entry->unk00 == -1) {
            break;
        }
    }
    if (i >= 16) {
        return -1;
    }
    entry->unk00 = a;
    entry->unk02 = b;
    entry->unk04 = c;
    entry->unk06 = d;
    return i;
}

void func_8010E39C_rockin_raceway(void) {
    RockinRacewayEntry *entry = D_80111BD0_rockin_raceway;
    s32 i;

    for (i = 0; i < 16; i++, entry++) {
        if (entry->unk00 == -1) {
            continue;
        }
        if (entry->unk02 <= 0) {
            switch (entry->unk04) {
                case 0:
                    HuAudFXPlay(entry->unk00);
                    break;
                case 1:
                    func_8004AC98_main(entry->unk00, entry->unk06);
                    break;
                case 2:
                    CharFXPlay(entry->unk00, GwPlayer[(s16)(entry->unk06 % 4)].chr);
                    break;
                default:
                    func_8004AC98_main(GwPlayer[(s16)(entry->unk06 % 4)].chr + entry->unk00 + 1, entry->unk06);
                    break;
            }
            entry->unk00 = -1;
        }
        entry->unk02--;
    }
}

f32 func_8010E504_rockin_raceway(f32 a, f32 b) {
    f32 diff;

    if (a >= 360.0f) {
        a -= 360.0f;
    } else if (a < 0.0f) {
        a += 360.0f;
    }
    if (b >= 360.0f) {
        b -= 360.0f;
    } else if (b < 0.0f) {
        b += 360.0f;
    }
    diff = a - b;
    if (diff <= -180.0f) {
        diff += 360.0f;
    } else if (diff >= 180.0f) {
        diff -= 360.0f;
    }
    return diff;
}

f64 fmod(f64, f64);

f32 func_8010E608_rockin_raceway(f32 a, f32 b, f32 step) {
    f32 d;
    f32 r;
    f64 t;

    if (a >= 360.0) {
        a -= 360.0;
    } else if (a < 0.0) {
        a += 360.0;
    }
    if (b >= 360.0) {
        b -= 360.0;
    } else if (b < 0.0) {
        b += 360.0;
    }
    d = fmod(a - b + 360.0, 360.0);
    if (d < 180.0) {
        if (d <= step) {
            r = d;
        } else {
            r = step;
        }
    } else {
        t = 360.0 - d;
        if (t <= step) {
            r = -t;
        } else {
            r = -step;
        }
    }
    r += b;
    if (r >= 360.0) {
        r -= 360.0;
    } else if (r < 0.0) {
        r += 360.0;
    }
    return r;
}

f32 func_8010E7C8_rockin_raceway(f32 arg0, f32 arg1, f32 arg2) {
    return arg1 + (arg0 * (arg2 - arg1));
}

f32 func_8010E7E0_rockin_raceway(f32 a, f32 b, f32 c) {
    return func_8010E608_rockin_raceway(c, b, __builtin_fabsf(func_8010E504_rockin_raceway(c, b) * a));
}

f32 func_8010E840_rockin_raceway(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 temp_f2;

    temp_f2 = (f32)(1.0 - (f64)arg0);
    return (f32)((f64)(temp_f2 * temp_f2 * arg1) + (2.0 * (f64)(temp_f2 * arg0 * arg2)) + (f64)(arg0 * arg0 * arg3));
}

void func_8010E8A0_rockin_raceway(f32 t, f32 *p0, f32 *p1, f32 *p2, f32 *out) {
    s32 i;

    for (i = 0; i < 3; i++) {
        *out++ = func_8010E840_rockin_raceway(t, *p0++, *p1++, *p2++);
    }
}

f32 func_8010E93C_rockin_raceway(f32 arg0, f32 arg1, f32 arg2, f32 arg3) {
    return (f32)(2.0 * ((((f64)arg0 - 1.0) * (f64)arg1) + ((1.0 - (2.0 * (f64)arg0)) * (f64)arg2) + (f64)(arg0 * arg3)));
}

void func_8010E994_rockin_raceway(f32 t, f32 *a, f32 *b, f32 *c, f32 *out) {
    f32 v[3];
    f32 len;
    s32 i;

    for (i = 0; i < 3; i++) {
        v[i] = func_8010E93C_rockin_raceway(t, *a++, *b++, *c++);
    }
    len = sqrtf(v[0] * v[0] + v[1] * v[1] + v[2] * v[2]);
    if (len != 0.0f) {
        len = 1.0 / len;
        for (i = 0; i < 3; i++) {
            *out++ = len * v[i];
        }
    } else {
        *out++ = 0.0f;
        *out++ = 0.0f;
        *out = 1.0f;
    }
}

f32 func_8010EB04_rockin_raceway(f32 x, f32 y) {
    f32 angle = atan2df(y, x);

    if (angle < 0.0) {
        angle += 360.0;
    } else if (angle >= 360.0) {
        angle -= 360.0;
    }
    return angle;
}

void func_8010EB84_rockin_raceway(Vec *dir, f32 *out) {
    f32 xz = sqrtf(dir->x * dir->x + dir->z * dir->z);

    *out++ = func_8010EB04_rockin_raceway(xz, -dir->y);
    *out++ = func_8010EB04_rockin_raceway(dir->z, dir->x);
    *out = 0.0f;
}

void func_8010EC0C_rockin_raceway(omObjData *arg0, u32 color) {
    arg0->work[0] = color >> 24;
    arg0->work[1] = (color >> 16) & 0xFF;
    arg0->work[2] = (color >> 8) & 0xFF;
    arg0->work[3] = color & 0xFF;
}

u32 func_8010EC38_rockin_raceway(omObjData *obj) {
    RockinRacewayColor color;

    color.c.r = obj->work[0];
    color.c.g = obj->work[1];
    color.c.b = obj->work[2];
    color.c.a = obj->work[3];
    return color.rgba;
}

s32 func_8010EC8C_rockin_raceway(HuSprite_Unk84_Struct *arg0, RGBA *arg1) {
    HmfData *temp_s4;
    Gfx *temp_v0_0;
    Gfx *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a2;
    s32 var_s1;

    temp_v0_0 = temp_v0_2 = HuMemAlloc(0x10000);
    temp_v0 = func_8001A894_main(0x18C1, temp_v0_0, 4);
    temp_s4 = HmfModelData[temp_v0].hmf;
    temp_s4->unk60->unk50 |= 0x71010000;
    HuMemFree(temp_s4->unk3C);
    temp_s4->unk3C = HuMemAllocTag(0x18, D_800CDD6A_main);
    func_8010FBAC_rockin_raceway(arg0, temp_s4, 1.0f, 0, 0);
    gSPDisplayList(temp_v0_2++, osVirtualToPhysical(D_801116F0_rockin_raceway));
    gDPPipeSync(temp_v0_2++);
    gDPSetCycleType(temp_v0_2++, G_CYC_1CYCLE);
    gDPPipeSync(temp_v0_2++);
    gSPClearGeometryMode(temp_v0_2++, G_CULL_BOTH | G_LIGHTING);
    gSPSetGeometryMode(temp_v0_2++, G_ZBUFFER | G_TEXTURE_GEN_LINEAR);
    gDPSetColorDither(temp_v0_2++, G_CD_NOISE);
    gDPSetTexturePersp(temp_v0_2++, G_TP_NONE);
    gDPSetTextureFilter(temp_v0_2++, G_TF_BILERP);
    gDPSetTextureConvert(temp_v0_2++, G_TC_FILT);
    gDPSetAlphaDither(temp_v0_2++, G_AD_PATTERN);
    gDPSetAlphaCompare(temp_v0_2++, G_AC_NONE);
    gDPSetBlendColor(temp_v0_2++, 0x01, 0x01, 0x01, 0x01);
    gDPPipeSync(temp_v0_2++);
    gDPSetRenderMode(temp_v0_2++, G_RM_ZB_XLU_SURF, G_RM_NOOP2);
    if (arg0->unk18 & 0x8000) {
        gDPSetCombineLERP(temp_v0_2++, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0);
    } else {
        gDPSetCombineLERP(temp_v0_2++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
    }
    gDPPipeSync(temp_v0_2++);
    gSPEndDisplayList(temp_v0_2++);
    temp_s0 = (u32)temp_v0_2 - (u32)temp_v0_0;
    temp_s4->unk3C->unk10 = HuMemAllocTag(temp_s0, temp_s4->unk0E);
    bcopy(temp_v0_0, temp_s4->unk3C->unk10, temp_s0);
    HuMemFree(temp_v0_0);
    temp_v0_0 = temp_v0_2 = HuMemAlloc(0x10000);
    gSPTexture(temp_v0_2++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(temp_v0_2++, G_TP_PERSP);
    if (arg0->unk1A >= 2) {
        gDPSetTextureLUT(temp_v0_2++, G_TT_RGBA16);
        if (arg0->unk18 == 4) {
            gDPLoadTLUT_pal16(temp_v0_2++, 0, arg0->unk0C);
        } else {
            gDPLoadTLUT_pal256(temp_v0_2++, arg0->unk0C);
        }
        gDPPipeSync(temp_v0_2++);
        var_a2 = 2;
    } else {
        gDPSetTextureLUT(temp_v0_2++, G_TT_NONE);
        gDPPipeSync(temp_v0_2++);
        var_a2 = (arg0->unk18 & 0x8000) ? 4 : 0;
    }
    switch (arg0->unk18 & 0xFFF) {
        case 4:
            gDPLoadTextureBlock_4b(temp_v0_2++, 0x02000000, var_a2,
                                   arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                   G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 8:
            gDPLoadTextureBlock(temp_v0_2++, 0x02000000, var_a2, G_IM_SIZ_8b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 16:
            gDPLoadTextureBlock(temp_v0_2++, 0x02000000, var_a2, G_IM_SIZ_16b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
    }
    gDPPipeSync(temp_v0_2++);
    gSPSegment(temp_v0_2++, 0x01, osVirtualToPhysical(temp_s4->unk44[0]));
    gSPVertex(temp_v0_2++, 0x01000000, 4, 0);
    gSP2Triangles(temp_v0_2++, 0, 1, 2, 0, 1, 3, 2, 0);
    gSPClearGeometryMode(temp_v0_2++, G_ZBUFFER | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH | G_CLIPPING | 0x0040F9FA);
    gSPSetGeometryMode(temp_v0_2++, G_ZBUFFER | G_SHADE | G_CULL_BACK | G_TEXTURE_GEN_LINEAR);
    gDPPipeSync(temp_v0_2++);
    gSPEndDisplayList(temp_v0_2++);
    temp_s0 = (u32)temp_v0_2 - (u32)temp_v0_0;
    temp_s4->unk3C->unk14 = HuMemAllocTag(temp_s0, temp_s4->unk0E);
    bcopy(temp_v0_0, temp_s4->unk3C->unk14, temp_s0);
    HuMemFree(temp_v0_0);
    for (var_s1 = 0; var_s1 < D_800D1FF0_main; var_s1++) {
        temp_v0_2 = temp_s4->unk3C->unk00[var_s1 + 1] = HuMemAllocTag(0x100, temp_s4->unk0E);
        gDPPipeSync(temp_v0_2++);
        gSPSegment(temp_v0_2++, 0x02, osVirtualToPhysical(arg0->unk00->unk00));
        gSPDisplayList(temp_v0_2++, osVirtualToPhysical(temp_s4->unk3C->unk10));
        gDPSetPrimColor(temp_v0_2++, 0, 0, arg1->r, arg1->g, arg1->b, arg1->a);
        gDPPipeSync(temp_v0_2++);
        gSPDisplayList(temp_v0_2++, osVirtualToPhysical(temp_s4->unk3C->unk14));
        gDPPipeSync(temp_v0_2++);
        gSPEndDisplayList(temp_v0_2++);
    }
    temp_s4->unk3C->unk00[0] = temp_s4->unk3C->unk00[D_800D2008_main + 1];
    return temp_v0;
}

s32 func_8010F874_rockin_raceway(HuSprite_Unk84_Struct *arg0, u16 modelId, RGBA *arg2) {
    HmfModel *model = &HmfModelData[modelId];
    HmfData *src = model->hmf;
    HmfData *dst;
    Gfx *gfx;
    s32 id;
    s32 i;

    id = func_8001A894_main(model->unk18, NULL, 4);
    dst = HmfModelData[id].hmf;
    dst->unk60->unk50 = src->unk60->unk50;
    HuMemFree(dst->unk3C);
    dst->unk3C = HuMemAllocTag(0x18, D_800CDD6A_main);
    dst->unk3C->unk10 = src->unk3C->unk10;
    dst->unk3C->unk14 = src->unk3C->unk14;
    for (i = 0; i < D_800D1FF0_main; i++) {
        gfx = dst->unk3C->unk00[i + 1] = HuMemAllocTag(0x100, dst->unk0E);
        gDPPipeSync(gfx++);
        gSPSegment(gfx++, 0x02, osVirtualToPhysical(arg0->unk00->unk00));
        gSPDisplayList(gfx++, osVirtualToPhysical(dst->unk3C->unk10));
        gDPSetPrimColor(gfx++, 0, 0, arg2->r, arg2->g, arg2->b, arg2->a);
        gDPPipeSync(gfx++);
        gSPDisplayList(gfx++, osVirtualToPhysical(dst->unk3C->unk14));
        gDPPipeSync(gfx++);
        gSPEndDisplayList(gfx++);
    }
    dst->unk3C->unk00[0] = dst->unk3C->unk00[D_800D2008_main + 1];
    return id;
}

void func_8010FA78_rockin_raceway(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3) {
    HmfModel *model = &HmfModelData[modelId];
    HmfData *temp_s3 = model->hmf;
    HmfModelData_Unk64_Unk3C_Struct *temp_v1 = temp_s3->unk3C;
    Gfx *temp_s0 = temp_v1->unk00[D_800D2008_main + 1];

    temp_v1->unk00[0] = temp_s0;
    gDPPipeSync(&temp_s0[0]);
    gSPSegment(&temp_s0[1], 0x02, osVirtualToPhysical(arg1->unk00[arg2].unk00));
    gSPDisplayList(&temp_s0[2], osVirtualToPhysical(temp_s3->unk3C->unk10));
    gDPSetPrimColor(&temp_s0[3], 0, 0, arg3->r, arg3->g, arg3->b, arg3->a);
    gDPPipeSync(&temp_s0[4]);
    gSPDisplayList(&temp_s0[5], osVirtualToPhysical(temp_s3->unk3C->unk14));
    gDPPipeSync(&temp_s0[6]);
    gSPEndDisplayList(&temp_s0[7]);
}

s32 func_8010FBAC_rockin_raceway(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4) {
    Vtx *temp_s7;
    Vtx *var_s1;
    Vtx_t *var_t0;
    Vtx_t *var_a3;
    s32 var_a2;
    s32 temp_s4;
    s32 temp_a1;
    s32 sp24;
    s32 temp_f2;
    s32 var_s0;
    s32 var_s2;
    s32 sp2C;
    s32 temp_lo;
    s32 temp_s3;
    s32 var_s0_2;
    s32 var_a2_2;

    if (arg0->unk1A >= 2) {
        var_a2 = 0x800;
    } else {
        var_a2 = 0x1000;
    }
    temp_s4 = arg0->unk00->unk04;
    temp_a1 = arg0->unk00->unk06;
    sp24 = temp_s4 * 100.0 * arg2 / 32.0;
    temp_f2 = temp_a1 * 100.0 * arg2 / 32.0;
    if ((arg0->unk18 & 0xFFF) == 4) {
        var_s0 = ((temp_s4 + 1) & 0xFFFE) * temp_a1 * 4;
    } else {
        var_s0 = temp_s4 * temp_a1 * arg0->unk18;
    }
    var_s0 = (var_s0 < 0) ? (var_s0 + 7) : var_s0;
    var_s0 >>= 3;
    var_s2 = var_s0 / var_a2;
    if (var_s2 <= 0) {
        var_s2 = 1;
    }
    sp2C = temp_a1 / var_s2;
    temp_lo = temp_f2 / var_s2;
    temp_s3 = var_s2 * 4;
    temp_s7 = var_s1 = HuMemAllocTag(temp_s3 * sizeof(Vtx), arg1->unk0E);
    memset(temp_s7, 0, temp_s3 * sizeof(Vtx));
    for (var_s0_2 = 0; var_s0_2 < var_s2; var_s0_2++, var_s1 += 4) {
        var_s1[0].v.ob[0] = (s32)(sp24 * 0.5);
        var_s1[0].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * var_s0_2);
        var_s1[0].v.tc[0] = (temp_s4 - 1) * 64;
        var_s1[0].v.tc[1] = 0;
        var_s1[1].v.ob[0] = (s32)(sp24 * 0.5);
        var_s1[1].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * (var_s0_2 + 1));
        var_s1[1].v.tc[0] = (temp_s4 - 1) * 64;
        var_s1[1].v.tc[1] = (sp2C - 1) * 64;
        var_s1[2].v.ob[0] = (s32) - (sp24 * 0.5);
        var_s1[2].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * var_s0_2);
        var_s1[2].v.tc[0] = 0;
        var_s1[2].v.tc[1] = 0;
        var_s1[3].v.ob[0] = (s32) - (sp24 * 0.5);
        var_s1[3].v.ob[1] = (s32)(temp_f2 * 0.5 - temp_lo * (var_s0_2 + 1));
        var_s1[3].v.tc[0] = 0;
        var_s1[3].v.tc[1] = (sp2C - 1) * 64;
        for (var_a2_2 = 0; var_a2_2 < 4; var_a2_2++) {
            var_s1[var_a2_2].v.ob[0] += arg3;
            var_s1[var_a2_2].v.ob[1] += arg4;
            var_s1[var_a2_2].v.ob[2] = 0;
            var_s1[var_a2_2].v.flag = 0;
            var_s1[var_a2_2].v.cn[3] = 0xFF;
            var_s1[var_a2_2].v.cn[0] = var_s1[var_a2_2].v.cn[1] = var_s1[var_a2_2].v.cn[2] = 0;
        }
    }
    var_s1 = temp_s7;
    for (var_s0_2 = 0; var_s0_2 < D_800D1FF0_main; var_s0_2++) {
        arg1->unk44[var_s0_2] = HuMemAllocTag(temp_s3 * sizeof(Vtx), arg1->unk0E);
        var_t0 = &arg1->unk44[var_s0_2]->v;
        var_a3 = &var_s1->v;
        for (var_a2_2 = 0; var_a2_2 < temp_s3; var_a2_2++) {
            *(var_t0++) = *(var_a3++);
        }
    }
    HuMemFree(temp_s7);
    return var_s2;
}

s32 func_8010FFB8_rockin_raceway(HuSprite_Unk84_Struct *arg0, RacewayVtxQuad *arg1) {
    HmfData *hmf;
    Gfx *buf;
    Gfx *gfx;
    s32 size;
    s32 model;
    s32 fmt;
    s32 i;

    buf = gfx = (Gfx *)HuMemAlloc(0x10000);
    model = func_8001A894_main(0x4C1, buf, 4);
    hmf = HmfModelData[model].hmf;
    hmf->unk60->unk50 |= 0x01000000;
    HuMemFree(hmf->unk3C);
    hmf->unk3C = (HmfModelData_Unk64_Unk3C_Struct *)HuMemAllocTag(0x18, D_800CDD6A_main);
    for (i = 0; i < D_800D1FF0_main; i++) {
        hmf->unk44[i] = (Vtx *)HuMemAllocTag(0x40, hmf->unk0E);
        *(RacewayVtxQuad *)hmf->unk44[i] = *arg1;
    }
    gSPDisplayList(gfx++, osVirtualToPhysical(D_801116F0_rockin_raceway));
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gDPPipeSync(gfx++);
    gSPClearGeometryMode(gfx++, G_CULL_BOTH | G_LIGHTING);
    gSPSetGeometryMode(gfx++, G_ZBUFFER | G_TEXTURE_GEN_LINEAR);
    gDPSetColorDither(gfx++, G_CD_NOISE);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetTextureFilter(gfx++, G_TF_BILERP);
    gDPSetTextureConvert(gfx++, G_TC_FILT);
    gDPSetAlphaDither(gfx++, G_AD_PATTERN);
    gDPSetAlphaCompare(gfx++, G_AC_NONE);
    gDPSetBlendColor(gfx++, 0x01, 0x01, 0x01, 0x01);
    gDPPipeSync(gfx++);
    gDPSetRenderMode(gfx++, G_RM_ZB_XLU_SURF, G_RM_NOOP2);
    if (arg0->unk18 & 0x8000) {
        gDPSetCombineLERP(gfx++, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, PRIMITIVE, TEXEL0, 0, PRIMITIVE, 0);
    } else {
        gDPSetCombineLERP(gfx++, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0, 0, 0, 0, TEXEL0, TEXEL0, 0, PRIMITIVE, 0);
    }
    gSPSegment(gfx++, 0x01, osVirtualToPhysical(hmf->unk44[0]));
    gDPPipeSync(gfx++);
    gSPEndDisplayList(gfx++);
    size = (u32)gfx - (u32)buf;
    hmf->unk3C->unk10 = (Gfx *)HuMemAllocTag(size, hmf->unk0E);
    bcopy(buf, hmf->unk3C->unk10, size);
    HuMemFree(buf);

    buf = gfx = (Gfx *)HuMemAlloc(0x10000);
    gSPTexture(gfx++, 0x8000, 0x8000, 0, G_TX_RENDERTILE, G_ON);
    gDPSetTexturePersp(gfx++, G_TP_PERSP);
    if (arg0->unk1A >= 2) {
        gDPSetTextureLUT(gfx++, G_TT_RGBA16);
        if (arg0->unk18 == 4) {
            gDPLoadTLUT_pal16(gfx++, 0, arg0->unk0C);
        } else {
            gDPLoadTLUT_pal256(gfx++, arg0->unk0C);
        }
        gDPPipeSync(gfx++);
        fmt = 2;
    } else {
        gDPSetTextureLUT(gfx++, G_TT_NONE);
        gDPPipeSync(gfx++);
        fmt = (arg0->unk18 & 0x8000) ? 4 : 0;
    }
    switch (arg0->unk18 & 0xFFF) {
        case 4:
            gDPLoadTextureBlock_4b(gfx++, 0x02000000, fmt,
                                   arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                   G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                   G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 8:
            gDPLoadTextureBlock(gfx++, 0x02000000, fmt, G_IM_SIZ_8b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
        case 16:
            gDPLoadTextureBlock(gfx++, 0x02000000, fmt, G_IM_SIZ_16b,
                                arg0->unk00->unk04, arg0->unk00->unk06, 0,
                                G_TX_NOMIRROR | G_TX_CLAMP, G_TX_NOMIRROR | G_TX_CLAMP,
                                G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            break;
    }
    gDPPipeSync(gfx++);
    gSPVertex(gfx++, 0x01000000, 4, 0);
    gSP2Triangles(gfx++, 0, 1, 2, 0, 1, 3, 2, 0);
    gSPClearGeometryMode(gfx++, G_ZBUFFER | G_SHADE | G_CULL_BOTH | G_FOG | G_LIGHTING | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD | G_SHADING_SMOOTH | G_CLIPPING | 0x0040F9FA);
    gSPSetGeometryMode(gfx++, G_ZBUFFER | G_SHADE | G_CULL_BACK | G_TEXTURE_GEN_LINEAR);
    gDPPipeSync(gfx++);
    gSPEndDisplayList(gfx++);
    size = (u32)gfx - (u32)buf;
    hmf->unk3C->unk14 = (Gfx *)HuMemAllocTag(size, hmf->unk0E);
    bcopy(buf, hmf->unk3C->unk14, size);
    HuMemFree(buf);

    for (i = 0; i < D_800D1FF0_main; i++) {
        gfx = hmf->unk3C->unk00[i + 1] = (Gfx *)HuMemAllocTag(0x200, hmf->unk0E);
        gDPPipeSync(gfx++);
        gSPSegment(gfx++, 0x02, osVirtualToPhysical(arg0->unk00->unk00));
        gSPDisplayList(gfx++, osVirtualToPhysical(hmf->unk3C->unk10));
        gDPSetPrimColor(gfx++, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
        gDPPipeSync(gfx++);
        gSPDisplayList(gfx++, osVirtualToPhysical(hmf->unk3C->unk14));
        gDPPipeSync(gfx++);
        gSPEndDisplayList(gfx++);
    }
    hmf->unk3C->unk00[0] = hmf->unk3C->unk00[D_800D2008_main + 1];
    return model;
}

extern RGBA D_80111730_rockin_raceway;
extern Vec D_80111414_rockin_raceway[];

void func_80110C38_rockin_raceway(s16 *models, void *sprite, s32 arg2) {
    s32 *digits = (s32 *)arg2;
    s32 i;

    for (i = 0; i < 4; i++) {
        if (digits[i] < 0) {
            func_8010FA78_rockin_raceway(models[i], sprite, 8, &D_80111730_rockin_raceway);
        } else {
            if (digits[i] >= 4) {
                digits[i] = 0;
            }
            func_8010FA78_rockin_raceway(models[i], sprite, GwPlayer[digits[i]].chr, &D_80111730_rockin_raceway);
        }
        Hu3DModelPosSet(models[i], D_80111414_rockin_raceway[i].x, D_80111414_rockin_raceway[i].y + 400.0 * 0.1f, D_80111414_rockin_raceway[i].z);
        Hu3DModelRotSet(models[i], 95.72f, 0.0f, 0.0f);
    }
}

extern RGBA D_80111734_rockin_raceway;
extern Vec D_80111444_rockin_raceway[];

void func_80110D90_rockin_raceway(s16 *models, void *sprite, s32 arg2) {
    s32 *digits = (s32 *)D_80111B00_rockin_raceway;
    s32 i;

    for (i = 0; i < 12; i++) {
        if (digits[i] >= 9) {
            digits[i] = 9;
        } else if (digits[i] < 0) {
            digits[i] = 0;
        }
        func_8010FA78_rockin_raceway(models[i], sprite, digits[i], &D_80111734_rockin_raceway);
        Hu3DModelPosSet(models[i], D_80111444_rockin_raceway[i].x, D_80111444_rockin_raceway[i].y + 400.0 * 0.1f, D_80111444_rockin_raceway[i].z);
        Hu3DModelRotSet(models[i], 95.72f, 0.0f, 0.0f);
    }
}
