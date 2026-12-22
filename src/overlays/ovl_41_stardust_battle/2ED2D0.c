#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ Vec unk18;
    /* 0x24 */ char unk24[0x28];
    /* 0x4C */ s32 unk4C;
    /* 0x50 */ s32 unk50;
} D_80114B58_stardust_battle_Struct;

extern D_80114B58_stardust_battle_Struct *D_80114B58_stardust_battle;

extern f32 D_800EB744_minigame;
extern f32 D_800EB748_minigame;
extern f32 D_800EB774_minigame;

typedef struct {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} RGBA;
extern u8 D_800D2008_main;

typedef struct StardustUnk2 {
    /* 0x00 */ s16 active;
    /* 0x02 */ s16 group;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ f32 unk_0C;
    /* 0x10 */ f32 unk_10;
} StardustUnk2; // sizeof 0x14
extern StardustUnk2 *D_80114B44_stardust_battle;

typedef struct StardustPoint {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 z;
    /* 0x06 */ s16 count;
    /* 0x08 */ s16 vtx[8];
    /* 0x18 */ u8 fixed;
    /* 0x1C */ Vec normal;
    /* 0x28 */ f32 height;
} StardustPoint; // sizeof 0x2C

typedef struct StardustUnk {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ char unk_0C[6];
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ char unk_14[4];
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 pad;
    /* 0x24 */ StardustPoint *unk_24;
    /* 0x28 */ void *unk_28;
    /* 0x2C */ char unk_2C[4];
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ f32 unk_34;
    /* 0x38 */ char unk_38[1];
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ s16 unk_3A;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ char unk_40[8];
    /* 0x48 */ f32 unk_48;
    /* 0x4C */ char unk_4C[0x20];
    /* 0x6C */ void (*unk_6C)(omObjData *);
    /* 0x70 */ void (*unk_70)(omObjData *);
    /* 0x74 */ void (*unk_74)(omObjData *);
    /* 0x78 */ void (*unk_78)(omObjData *);
} StardustUnk;
extern omObjData *D_80114B18_stardust_battle;
StardustUnk *func_80111FEC_stardust_battle(omObjData *obj);

void func_8010C1F8_stardust_battle(s32 motion, s32 start, s32 end, s32 attr);

void func_8010A5A4_stardust_battle(void *arg0);

f32 func_80111C2C_stardust_battle(f32, f32, f32);

extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_801081FC_stardust_battle(omObjData *obj);

extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_801082C4_stardust_battle(omObjData *obj);

void func_80108120_stardust_battle(omObjData *obj);

typedef struct StardustLight {
    /* 0x00 */ s16 on;
    /* 0x02 */ char unk02[0x26];
} StardustLight;
extern StardustLight *D_80114B5C_stardust_battle;

typedef union StardustWorkPtr {
    struct {
        u32 b0 : 8;
        u32 b1 : 8;
        u32 b2 : 8;
        u32 b3 : 8;
    } bytes;
    StardustUnk *ptr;
} StardustWorkPtr;

extern u16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];

void func_800E131C_minigame(omObjData *, f32);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);

typedef struct StardustEffect {
    /* 0x00 */ s16 active;
    /* 0x02 */ s16 model[2];
    /* 0x06 */ s16 shadow[2];
    /* 0x0a */ s16 unk0A;
    /* 0x0c */ s16 unk0C;
    /* 0x0e */ s16 unk0E;
    /* 0x10 */ s16 curModel;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 timer;
    /* 0x16 */ s16 state;
    /* 0x18 */ s16 unk18;
    /* 0x1a */ s16 unk1A;
    /* 0x1c */ Vec prev;
    /* 0x28 */ Vec pos;
    /* 0x34 */ Vec vel;
    /* 0x40 */ Vec spin;
    /* 0x4c */ Vec target;
    /* 0x58 */ Vec unk58;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ f32 unk68;
    /* 0x6c */ f32 unk6C;
    /* 0x70 */ f32 unk70;
    /* 0x74 */ f32 unk74;
    /* 0x78 */ f32 unk78;
} StardustEffect; // sizeof 0x7C
typedef struct StardustEffectList {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 count;
    /* 0x0A */ char unk0A[2];
    /* 0x0C */ StardustEffect *entries;
} StardustEffectList;
extern StardustEffectList *D_80114B2C_stardust_battle;

typedef struct StardustParticle {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 index;
    /* 0x02 */ char unk02[0x3A];
} StardustParticle; // sizeof 0x3C

typedef struct StardustSlot {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 active;
    /* 0x04 */ Vec pos;
} StardustSlot; // sizeof 0x10

typedef struct StardustBuffer {
    /* 0x00 */ s16 count;
    /* 0x02 */ s16 capacity;
    /* 0x04 */ s16 unk04;
    /* 0x08 */ StardustSlot *data;
} StardustBuffer; // sizeof 0xC
extern StardustBuffer *D_80114B20_stardust_battle;
void func_8010C5A8_stardust_battle(s32, s32);

void func_80105DA0_stardust_battle(omObjData *);
void func_80108B34_stardust_battle(void);
void func_8010F5E0_stardust_battle(void);
void func_8010FA60_stardust_battle(void);
void func_80106D0C_stardust_battle(void);
void func_80106EB0_stardust_battle(omObjData *);
void func_8001ED54_main(s16);
void func_80017CD0_main(f32 *, f32, f32, f32);
extern s32 D_800A178C_main[][6];
extern Vec D_80113CB0_stardust_battle[];
extern s32 D_80113DEC_stardust_battle[];

typedef struct StardustBodyWork {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ char unk02[0x1E];
    /* 0x20 */ s16 player;
    /* 0x22 */ char unk22[0xA];
    /* 0x2C */ Vec pos;
    /* 0x38 */ char unk38[2];
    /* 0x3A */ s16 unk3A[0x10];
    /* 0x5A */ char unk5A[0x12];
    /* 0x6C */ void (*func[4])(omObjData *);
} StardustBodyWork; // sizeof 0x7C

typedef struct StardustWave {
    /* 0x00 */ u8 active;
    /* 0x01 */ u8 id;
    /* 0x04 */ Vec pos;
    /* 0x10 */ f32 radius;
    /* 0x14 */ f32 height;
    /* 0x18 */ f32 speed;
    /* 0x1C */ f32 width;
    /* 0x20 */ f32 scale;
    /* 0x24 */ f32 curHeight;
    /* 0x28 */ f32 outerSq;
    /* 0x2C */ f32 innerSq;
    /* 0x30 */ f32 dist;
    /* 0x34 */ f32 curWidth;
    /* 0x38 */ f32 invWidth;
} StardustWave; // sizeof 0x3C
void func_8010A74C_stardust_battle(void);
void func_8010CB34_stardust_battle(void);
void func_801107E4_stardust_battle(void);
void func_8010EE7C_stardust_battle(void);
s16 func_8000D658_main(s32, s32);
extern s16 D_80114B54_stardust_battle;
extern s32 D_80114A9C_stardust_battle;

extern u8 D_800D1FF0_main;
extern void *HuMemAllocTag(s32 size, s16 tag);

s32 func_801138A0_stardust_battle(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4);
extern Gfx D_80114020_stardust_battle[];
extern s16 D_800CDD6A_main;
extern HmfModel *HmfModelData;

typedef struct StardustWorkF {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ char unk_06[0x1E];
    /* 0x24 */ s16 unk_24;
    /* 0x26 */ char unk_26[2];
    /* 0x28 */ f32 unk_28;
    /* 0x2C */ f32 unk_2C;
    /* 0x30 */ f32 unk_30;
    /* 0x34 */ char unk_34[4];
    /* 0x38 */ s16 unk_38;
} StardustWorkF;

typedef struct StardustWorkG {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ char unk_06[0x12];
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ char unk_1C[0x30];
    /* 0x4C */ Vec unk_4C;
} StardustWorkG;

s16 func_8002C834_main(HmfData *, char *);
void func_8010A690_stardust_battle(omObjData *obj);

void func_80108EC4_stardust_battle(s16, f32, f32, s32, s32, s32);
extern u8 D_800D6A90_main;

s16 func_8010C508_stardust_battle(void);
void func_8010C498_stardust_battle(void);
void func_80107F34_stardust_battle(f32 speed);
extern void (*D_80113E24_stardust_battle[])(omObjData *);
extern void (*D_80113E30_stardust_battle[])(omObjData *);
extern void (*D_80113E3C_stardust_battle[])(omObjData *);
extern void (*D_80113E48_stardust_battle[])(omObjData *);
extern s32 D_80114AA4_stardust_battle;
extern s32 D_80114AB8_stardust_battle;
extern s32 D_80114ABC_stardust_battle;

extern s32 D_80113DE4_stardust_battle;
extern s16 D_80113DE6_stardust_battle;

typedef struct StardustFx {
    s16 active;
    s16 model[6];
    char pad0E[0x1A];
    Vec pos;
    Vec vel;
    f32 unk40;
} StardustFx;

extern s16 *D_80114AC8_stardust_battle;
void func_8010C44C_stardust_battle(void);

s16 func_8000D550_main(s16, f32, f32, f32);
void func_8010DF70_stardust_battle(s16 index);

typedef struct StardustCam38 {
    s16 unk0;
    char pad2[0x1E];
    s16 unk20;
    char pad22[2];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} StardustCam38;
extern StardustCam38 *D_80114B10_stardust_battle;
void func_80108C14_stardust_battle(omObjData *);
void func_800E1490_minigame(u8);

extern s32 D_80114AAC_stardust_battle;

void func_80111004_stardust_battle(omObjData *);
void func_801115F8_stardust_battle(s32);
extern s32 D_80114BA8_stardust_battle;
extern s32 D_80114BAC_stardust_battle;
extern s32 D_80114BB0_stardust_battle;
extern s32 D_80114BB4_stardust_battle;

typedef struct StardustWorkFly {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ char unk_06[0x1E];
    /* 0x24 */ s16 timer;
    /* 0x26 */ s16 frames;
    /* 0x28 */ char unk_28[0xC];
    /* 0x34 */ Vec target;
    /* 0x40 */ Vec start;
} StardustWorkFly;

typedef struct StardustScroll {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 tex0;
    /* 0x04 */ s16 tex1;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 u0;
    /* 0x0C */ f32 v0;
    /* 0x10 */ f32 u1;
    /* 0x14 */ f32 v1;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ char unk20[0x10];
    /* 0x30 */ void (*func)(omObjData *);
    /* 0x34 */ void (*exit)(omObjData *);
} StardustScroll;

typedef struct StardustReflect {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rotY;
} StardustReflect;

void func_8011376C_stardust_battle(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3);
typedef struct StardustSpark {
    /* 0x00 */ u16 active;
    /* 0x02 */ s16 model;
    /* 0x04 */ RGBA color;
    /* 0x08 */ f32 frame;
    /* 0x0C */ f32 speed;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec vel;
    /* 0x28 */ Vec scale;
} StardustSpark;
typedef struct StardustSprRef {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ s16 sprite;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 sprites[2];
} StardustSprRef;
extern StardustSpark *D_80114B4C_stardust_battle;
extern StardustSprRef *D_80114B30_stardust_battle;

s32 func_8010EE38_stardust_battle(s32 arg0);
s32 func_80112980_stardust_battle(HuSprite_Unk84_Struct *arg0, RGBA *arg1);
s32 func_80113568_stardust_battle(HuSprite_Unk84_Struct *arg0, u16 modelId, RGBA *arg2);
void func_8010F73C_stardust_battle(omObjData *obj);
extern omObjData *D_80114B48_stardust_battle;
extern RGBA D_80113CF4_stardust_battle;

typedef struct StardustCatchWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 height;
    /* 0x3C */ f32 angle;
} StardustCatchWork;
s32 func_800E4A90_minigame(omObjData *);
s32 func_800E5798_minigame(omObjData *, u16);
f32 func_80111B28_stardust_battle(f32 a, f32 b);

typedef struct StardustStickWork {
    /* 0x00 */ char unk00[0xA];
    /* 0x0A */ s16 frame;
    /* 0x0C */ s16 moving;
    /* 0x0E */ s16 moveTime;
    /* 0x10 */ char unk10[0x12];
    /* 0x22 */ s16 pad;
    /* 0x24 */ char unk24[0xC];
    /* 0x30 */ f32 speed;
} StardustStickWork;
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
extern s16 D_80114B14_stardust_battle;
s32 func_8010A04C_stardust_battle(f32 x, f32 z, f32 height, f32 speed, f32 scale, f32 radius);

extern omObjData *D_80114B50_stardust_battle;
extern s32 D_80113EF0_stardust_battle[];
extern s32 D_80113EFC_stardust_battle[];
void func_8010FBCC_stardust_battle(omObjData *);

s16 func_8010DADC_stardust_battle(Vec *, Vec *, f32);

typedef struct StardustNear {
    /* 0x00 */ f32 dist;
    /* 0x04 */ s32 index;
} StardustNear;
extern StardustNear D_80114940_stardust_battle[32];

void func_8010F0E8_stardust_battle(omObjData *);
void func_8010F400_stardust_battle(s16, s32);
extern s16 D_80113CE0_stardust_battle[];
extern s16 D_80113CF0_stardust_battle[];
extern s32 D_80113ED0_stardust_battle[];
extern s32 D_80114AB0_stardust_battle;
extern s32 D_80114AB4_stardust_battle;
extern s32 D_80114AC0_stardust_battle;
extern omObjData *D_80114B34_stardust_battle;

void func_80017D24_main(f32 *, f32, f32, f32);
void func_8010CE5C_stardust_battle(omObjData *);

extern s32 D_80113ED8_stardust_battle[];
extern u8 D_80114B38_stardust_battle[][6];

typedef struct StardustHit {
    /* 0x00 */ s32 index;
    /* 0x04 */ f32 dist;
} StardustHit;
extern StardustHit D_80114A40_stardust_battle[10];
extern StardustHit D_80114A90_stardust_battle;

typedef struct StardustResult {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ s8 unk01;
    /* 0x02 */ char unk02[0x26];
} StardustResult; // sizeof 0x28
extern s16 D_800EC1B8_minigame;
u16 GWMgRecordGet(s16);
void func_800E5EA0_minigame(void *);
extern s16 D_80113DBC_stardust_battle[];
extern s16 D_80113DC4_stardust_battle[];
extern s16 D_80113DCC_stardust_battle[];
extern const s16 D_80114100_stardust_battle[];
extern const s16 D_8011410C_stardust_battle[];
extern omObjData *D_80114A98_stardust_battle;
extern s32 D_80114AA0_stardust_battle;
extern s32 D_80114AA8_stardust_battle;
extern s32 D_80114AB0_stardust_battle;
extern s32 D_80114AB4_stardust_battle;
extern s32 D_80114AC0_stardust_battle;
extern s32 D_80114AC4_stardust_battle;
extern s16 D_80114ACC_stardust_battle;
extern s16 D_80114ACE_stardust_battle;
extern f32 D_80114AD0_stardust_battle[4][4];
typedef struct StardustShipWork {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ s16 unk24;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ Vec unk28;
    /* 0x34 */ Vec unk34;
    /* 0x40 */ Vec unk40;
    /* 0x4C */ Vec unk4C;
    /* 0x58 */ f32 unk58;
    /* 0x5C */ Vec unk5C;
    /* 0x68 */ f32 unk68;
    /* 0x6C */ f32 unk6C;
    /* 0x70 */ f32 unk70;
} StardustShipWork; // sizeof 0x74
extern StardustShipWork *D_80114B1C_stardust_battle;
extern s32 D_80114B24_stardust_battle;
extern s16 *D_80114B28_stardust_battle;
extern StardustResult D_80114BB8_stardust_battle;
s32 func_8000B638_main(void);
void func_80105D18_stardust_battle(omObjData *);

void func_8010A418_stardust_battle(omObjData *obj);

u8 func_800E6E8C_minigame(void);
extern f32 D_800EB770_minigame;
void func_800DDD94_minigame(omObjData *);
s16 func_8010929C_stardust_battle(void);
void func_801092F0_stardust_battle(omObjData *obj);
void func_8010EA04_stardust_battle(omObjData *obj);
s16 func_8010E524_stardust_battle(omObjData *, s16, Vec *);
void func_80107760_stardust_battle(omObjData *, s16);

u8 func_800E6E8C_minigame(void);
s16 func_8010E03C_stardust_battle(omObjData *obj);
StardustEffect *func_8010E300_stardust_battle(s16 index);
void func_8010E35C_stardust_battle(s16 index);
void func_8010E46C_stardust_battle(s16 index, f32 x, f32 y, f32 z);
void func_8010E4C8_stardust_battle(s16 index, f32 x, f32 y, f32 z);
f32 func_80111DF8_stardust_battle(f32, f32, f32);
void func_80111E70_stardust_battle(f32 *from, f32 *to, f32 *out, f32 t);
void func_80112220_stardust_battle(omObjData *obj, char *part, f32 *out);
void func_8001EED8_main(s16, s16, s32);
void func_8002367C_main(f32 (*dst)[4], f32 (*src)[4]);

extern f32 D_80113F14_stardust_battle[];
void func_801119D4_stardust_battle(s32 camIndex);
f32 func_80111E10_stardust_battle(f32, f32, f32);
f32 func_80111DF8_stardust_battle(f32, f32, f32);

void func_8001EFEC_main(s16, char *);
void func_80109FE4_stardust_battle(omObjData *obj);
void func_80109B18_stardust_battle(omObjData *obj);

typedef struct StardustCamPos {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
} StardustCamPos; // sizeof 0x1C
extern StardustCamPos D_80113CF8_stardust_battle[];
extern void (*D_80113DDC_stardust_battle)(omObjData *);
extern s16 D_80113DE0_stardust_battle;
void func_801117E4_stardust_battle(f32, f32, f32, f32, f32, f32, f32, s32);
void func_800E6F0C_minigame(u8);
void func_801065B4_stardust_battle(void);
void func_801065D8_stardust_battle(omObjData *obj);
void func_80106690_stardust_battle(omObjData *);
void func_80106A3C_stardust_battle(omObjData *);
void func_80106B60_stardust_battle(omObjData *);
void func_80106C30_stardust_battle(omObjData *);
s16 func_80107E84_stardust_battle(s16);
s16 func_80107FA4_stardust_battle(void);
s16 func_80107FE8_stardust_battle(void);
f32 func_8010C32C_stardust_battle(void);
f32 func_8010C3EC_stardust_battle(void);
void func_8010C38C_stardust_battle(f32);
void func_8010C2CC_stardust_battle(f32);
void func_8010BFE4_stardust_battle(f32, s16);
void func_80108074_stardust_battle(void);
void func_8010F5B0_stardust_battle(s16);
void func_8010C06C_stardust_battle(void);
void func_8010ED7C_stardust_battle(void);
void func_801080EC_stardust_battle(void);
void func_801080B0_stardust_battle(void);
void func_8010C0C8_stardust_battle(void);

void func_801059A0_stardust_battle(void) {
    u8 cam;

    Hu3DAnimInit(50);
    omInitObjMan(50, 10);
    func_8004A208_main();
    func_800142A0_main(0x40);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    HmfLightColorSet(0, 0xFF, 0xFF, 0xFF);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, -56.0f, 50.0f, 56.0f);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 30.0f, 80.0f, 4000.0f);
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    D_800EC1B8_minigame = 0;
    D_80114AB0_stardust_battle = 0;
    D_80114AA4_stardust_battle = 0;
    D_80114AA0_stardust_battle = 0;
    D_80114AA8_stardust_battle = 0;
    D_80114AAC_stardust_battle = 0;
    D_80114AB8_stardust_battle = -1;
    D_80114ABC_stardust_battle = 0;
    D_80114AC0_stardust_battle = 0;
    D_80114B14_stardust_battle = 1;
    D_80114B24_stardust_battle = 9;
    D_80114B28_stardust_battle = D_80113DBC_stardust_battle;
    D_80114AC4_stardust_battle = 1;
    D_80114AC0_stardust_battle = _CheckFlag(0x1C);
    if (D_80114AC0_stardust_battle != 0) {
        D_80114AC0_stardust_battle = 1;
        D_80114AB4_stardust_battle = GWMgRecordGet(9);
        if (D_80114AB4_stardust_battle == 0) {
            D_80114AB4_stardust_battle = 4500;
        }
    }
    switch ((GwSystem.playMode & 4) && _CheckFlag(0x1C) == 0 ? GwStory.unk2 : 2) {
        case 0:
            D_80114B24_stardust_battle = 3;
            D_80114B28_stardust_battle = D_80113DCC_stardust_battle;
            break;
        case 1:
            D_80114B24_stardust_battle = 6;
            D_80114B28_stardust_battle = D_80113DC4_stardust_battle;
            break;
        default:
            D_80114B24_stardust_battle = 9;
            D_80114B28_stardust_battle = D_80113DBC_stardust_battle;
            break;
    }
    D_80114ACC_stardust_battle = -1;
    D_80114ACE_stardust_battle = 0;
    D_80114B30_stardust_battle = HuMemAllocTag(0x40, 0x7918);
    D_80114AC8_stardust_battle = NULL;
    D_80114B10_stardust_battle = NULL;
    D_80114B18_stardust_battle = NULL;
    D_80114B1C_stardust_battle = NULL;
    D_80114B2C_stardust_battle = NULL;
    D_80114B58_stardust_battle = NULL;
    D_80114B5C_stardust_battle = NULL;
    guMtxIdentF(D_80114AD0_stardust_battle);
    D_80114A98_stardust_battle = omAddObj(0x20, 0, 0, -1, func_80105D18_stardust_battle);
    memset(&D_80114BB8_stardust_battle, 0, sizeof(StardustResult));
    D_80114BB8_stardust_battle.unk01 = 4;
    func_800E5EA0_minigame(&D_80114BB8_stardust_battle);
    func_80045010_main(D_80114100_stardust_battle, 1);
    func_80045010_main(D_8011410C_stardust_battle, 1);
}

void func_80105D18_stardust_battle(omObjData *obj) {
    obj->func = func_80105DA0_stardust_battle;
    func_80108B34_stardust_battle();
    func_8010F5E0_stardust_battle();
    func_8010FA60_stardust_battle();
    func_80106D0C_stardust_battle();
    func_8010A74C_stardust_battle();
    func_8010CB34_stardust_battle();
    func_801107E4_stardust_battle();
    func_8010EE7C_stardust_battle();
    D_80114B54_stardust_battle = func_8000D658_main(0x1CA9, 10);
    if (_CheckFlag(10)) {
        D_80114A9C_stardust_battle = 1;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_41_stardust_battle/2ED2D0", D_80114100_stardust_battle);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_41_stardust_battle/2ED2D0", D_8011410C_stardust_battle);

void func_80105DA0_stardust_battle(omObjData *obj) {
    StardustShipWork *ship = D_80114B1C_stardust_battle;
    s32 sec;

    switch (D_80114AB8_stardust_battle) {
        case -1:
            if (D_80114AA4_stardust_battle > 0) {
                D_80114BB4_stardust_battle = 0;
                func_801117E4_stardust_battle(D_80113CF8_stardust_battle[0].pos.x, D_80113CF8_stardust_battle[0].pos.y,
                                              D_80113CF8_stardust_battle[0].pos.z, D_80113CF8_stardust_battle[0].rot.x,
                                              D_80113CF8_stardust_battle[0].rot.y, D_80113CF8_stardust_battle[0].rot.z,
                                              D_80113CF8_stardust_battle[0].zoom, 1);
                D_80113DE0_stardust_battle = HuAudFXPlay(0x50C);
                WipeCreateIn(0xFF, 0x10);
                D_80114AA4_stardust_battle = 0;
                D_80114AB8_stardust_battle++;
            }
            break;
        case 0:
            if (WipeStatGet() == 0 && func_80107FA4_stardust_battle() != 0) {
                D_80114AA4_stardust_battle = 0;
                D_80114AB8_stardust_battle++;
            }
            break;
        case 1:
            if (func_80107FE8_stardust_battle() != 0) {
                D_80114BB4_stardust_battle = 0;
                func_801117E4_stardust_battle(D_80113CF8_stardust_battle[1].pos.x, D_80113CF8_stardust_battle[1].pos.y,
                                              D_80113CF8_stardust_battle[1].pos.z, D_80113CF8_stardust_battle[1].rot.x,
                                              D_80113CF8_stardust_battle[1].rot.y, D_80113CF8_stardust_battle[1].rot.z,
                                              D_80113CF8_stardust_battle[1].zoom, 0x25);
                D_80114AA4_stardust_battle = 0;
                D_80114AB8_stardust_battle++;
            }
            break;
        case 2:
            if (D_80114BB0_stardust_battle == 0) {
                HuAudSeqPlay(0x41);
                D_80114AA4_stardust_battle = 0;
                D_80114AB8_stardust_battle++;
            }
            break;
        case 3:
            if (D_80114AA4_stardust_battle >= 22.5) {
                D_80114BB4_stardust_battle = 3;
                func_801117E4_stardust_battle(D_80113CF8_stardust_battle[2].pos.x, D_80113CF8_stardust_battle[2].pos.y,
                                              D_80113CF8_stardust_battle[2].pos.z, D_80113CF8_stardust_battle[2].rot.x,
                                              D_80113CF8_stardust_battle[2].rot.y, D_80113CF8_stardust_battle[2].rot.z,
                                              D_80113CF8_stardust_battle[2].zoom, 0xF);
                func_80107E84_stardust_battle(0);
                D_80114AA4_stardust_battle = 0;
                D_80114AB8_stardust_battle++;
            }
            break;
        case 4:
            if (D_80114BB0_stardust_battle == 0) {
                func_8010C1F8_stardust_battle(0, 0, 300, 0);
                HuAudFXPlay(0x511);
                D_80114AA4_stardust_battle = 0;
                D_80114AB8_stardust_battle++;
            }
            break;
        case 5:
            if (func_8010C3EC_stardust_battle() >= 60.0f && func_8010C32C_stardust_battle() == 1.0f) {
                func_8010C38C_stardust_battle(60.0f);
                func_8010C2CC_stardust_battle(0.0f);
            }
            if (D_80114AA4_stardust_battle == 43.0f) {
                func_8010BFE4_stardust_battle(450.0f, 0x1E);
            }
            if (D_80114AA4_stardust_battle > 45.0f) {
                func_8010C1F8_stardust_battle(0, 60, 0, 4);
                func_8010C2CC_stardust_battle(2.0f);
                D_80114BB4_stardust_battle = 2;
                func_801117E4_stardust_battle(D_80113CF8_stardust_battle[4].pos.x, D_80113CF8_stardust_battle[4].pos.y,
                                              D_80113CF8_stardust_battle[4].pos.z, D_80113CF8_stardust_battle[4].rot.x,
                                              D_80113CF8_stardust_battle[4].rot.y, D_80113CF8_stardust_battle[4].rot.z,
                                              D_80113CF8_stardust_battle[4].zoom, 0x16);
                if (D_80113DE0_stardust_battle != -1) {
                    func_8004AEF0_main(D_80113DE0_stardust_battle, 0x16);
                    D_80113DE0_stardust_battle = -1;
                }
                D_80114AA4_stardust_battle = 0;
                D_80114AB8_stardust_battle++;
            }
            break;
        case 6:
            if (D_80114BB0_stardust_battle == 0) {
                GMesCreate(9);
                HuAudFXPlay(0xE);
                func_80108074_stardust_battle();
                D_80114AB8_stardust_battle++;
            }
            break;
        case 7:
            if (GMesStatGet() == 0) {
                func_8010F400_stardust_battle(0, D_80114AB0_stardust_battle);
                func_800E6F0C_minigame(2);
                D_80114AB8_stardust_battle++;
            }
            break;
        case 8:
            D_80114AB0_stardust_battle++;
            func_8010F400_stardust_battle(0, D_80114AB0_stardust_battle);
            if (D_80114AB0_stardust_battle == 4470) {
                func_8010F5B0_stardust_battle(0);
                func_8010F5B0_stardust_battle(1);
            } else if (D_80114AB0_stardust_battle == 4499) {
                GMesCreate(0x1A, 0x1F, 0x9C, 0x20);
            } else if (D_80114AB0_stardust_battle >= 4500) {
                sec = 5400 - D_80114AB0_stardust_battle + 29;
                func_8003F578_main(sec / 30);
            }
            if (D_80114AB0_stardust_battle >= 5400 || D_80114ACE_stardust_battle != 0 || ship->unk06 <= 0) {
                func_8003F5C0_main();
                GMesCreate(0x14);
                func_800E6F0C_minigame(3);
                func_8010C06C_stardust_battle();
                func_8010ED7C_stardust_battle();
                HuAudSeqFadeOut(0x78);
                func_801080EC_stardust_battle();
                if (ship->unk06 <= 0) {
                    D_80114ACC_stardust_battle = 0;
                    sec = (5400 - D_80114AB0_stardust_battle + 29) / 30;
                    if (sec >= 60) {
                        GwPlayer[((StardustBodyWork *)D_80114AC8_stardust_battle)->player].bonusCoin = 3;
                    } else if (sec >= 40) {
                        GwPlayer[((StardustBodyWork *)D_80114AC8_stardust_battle)->player].bonusCoin = 2;
                    } else if (sec >= 20) {
                        GwPlayer[((StardustBodyWork *)D_80114AC8_stardust_battle)->player].bonusCoin = 1;
                    } else {
                        GwPlayer[((StardustBodyWork *)D_80114AC8_stardust_battle)->player].bonusCoin = 0;
                    }
                } else {
                    GwPlayer[((StardustBodyWork *)D_80114AC8_stardust_battle)->player].bonusCoin = -1;
                }
                D_80114AA4_stardust_battle = 0;
                D_80114AB8_stardust_battle++;
            }
            break;
        case 9:
            if (GMesStatGet() == 0 && (func_8010C508_stardust_battle() == 12 ||
                                       (D_80114AC0_stardust_battle != 0 && D_80114ACC_stardust_battle >= 0 &&
                                        D_80114AB0_stardust_battle < D_80114AB4_stardust_battle))) {
                func_800E6F0C_minigame(4);
                func_801080B0_stardust_battle();
                D_80114ABC_stardust_battle = 0;
                if (D_80114AC0_stardust_battle == 0 || D_80114ACC_stardust_battle < 0 ||
                    D_80114AB0_stardust_battle >= D_80114AB4_stardust_battle) {
                    func_8010C0C8_stardust_battle();
                }
                if (D_80114AC0_stardust_battle != 0) {
                    if (D_80114ACC_stardust_battle >= 0) {
                        D_80113DDC_stardust_battle = func_80106690_stardust_battle;
                    } else {
                        D_80113DDC_stardust_battle = func_80106A3C_stardust_battle;
                    }
                } else if (D_80114ACC_stardust_battle >= 0) {
                    D_80113DDC_stardust_battle = func_80106B60_stardust_battle;
                } else {
                    D_80113DDC_stardust_battle = func_80106C30_stardust_battle;
                }
                D_80114AB8_stardust_battle++;
                D_80114AA4_stardust_battle = 0;
            }
            break;
        case 10:
            if (D_80113DDC_stardust_battle != NULL) {
                D_80113DDC_stardust_battle(obj);
            }
            break;
        case 32:
        case 64:
            WipeColorSet(0xFF, 0xFF, 0xFF);
            WipeCreateOut(0xB, 0x10);
            HuAudSeqFadeOut(0x10);
            func_8004AB0C_main(0x10);
            HuAudFXPlay(0x509);
            D_80114AB8_stardust_battle = 99;
            D_80114AA4_stardust_battle = 0;
            break;
        case 99:
            if (WipeStatGet() == 0) {
                obj->func = (void *)func_801065B4_stardust_battle;
            }
            break;
    }
    func_801065D8_stardust_battle(obj);
    D_80114AA0_stardust_battle++;
    D_80114AA4_stardust_battle++;
}

void func_801065B4_stardust_battle(void) {
    func_8004A950_main();
    omOvlReturnEx(1);
}

void func_801065D8_stardust_battle(omObjData *obj) {
    if (D_80113DE4_stardust_battle != 0) {
        if (D_80113DE4_stardust_battle == 1) {
            obj->func = (void *)func_801065B4_stardust_battle;
        }
        D_80113DE4_stardust_battle--;
        return;
    }
    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        s16 *time;

        D_80113DE4_stardust_battle = 16;
        WipeColorSet(0, 0, 0);
        time = &D_80113DE6_stardust_battle;
        WipeCreateOut(0, *time);
        HuAudSeqFadeOut(*time);
        func_8004AB0C_main(*time);
    }
}

extern u8 D_80113DE8_stardust_battle;
void func_8010C0C8_stardust_battle(void);
void func_8010F580_stardust_battle(s16 index);

static inline void StardustMusicStep(void) {
    if (D_80113DE8_stardust_battle == 2) {
        if (func_8010C508_stardust_battle() == 12) {
            func_8010C0C8_stardust_battle();
            D_80113DE8_stardust_battle = 1;
        }
    } else if (D_80113DE8_stardust_battle == 1) {
        if (func_8010C508_stardust_battle() == 14) {
            func_8010C498_stardust_battle();
            D_80113DE8_stardust_battle = 0;
        }
    }
}

void func_80106690_stardust_battle(omObjData *obj) {
    switch (D_80114ABC_stardust_battle) {
        case 0:
            if (D_80114AB0_stardust_battle < D_80114AB4_stardust_battle) {
                D_80114ABC_stardust_battle = 2;
            } else if (func_8010C508_stardust_battle() == 14) {
                func_8010C498_stardust_battle();
                D_80114ABC_stardust_battle = 16;
                D_80114AA4_stardust_battle = 0;
            }
            break;
        case 2:
            StardustMusicStep();
            if (D_80114AA4_stardust_battle > 15.0f) {
                D_80114AB4_stardust_battle = D_80114AB0_stardust_battle;
                ((void (*)(s16, u16))GWMgRecordSet)(9, D_80114AB4_stardust_battle);
                func_8010F400_stardust_battle(0, D_80114AB0_stardust_battle);
                func_8010F400_stardust_battle(1, D_80114AB4_stardust_battle);
                func_8010F580_stardust_battle(1);
                GMesCreate(0x1B);
                D_80114AAC_stardust_battle = 0x63;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 3:
            StardustMusicStep();
            if (GMesStatGet() == 0) {
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 4:
            StardustMusicStep();
            if (D_80114AA4_stardust_battle >= 15) {
                HuAudSeqPlay(0x6A);
                D_80114AC8_stardust_battle[2] = 13;
                GMesCreate(0x16, D_80114AC8_stardust_battle[18]);
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 5:
            if (GMesStatGet() == 0) {
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 16:
            if (D_80114AA4_stardust_battle > 60.0f) {
                D_80114AC8_stardust_battle[2] = 13;
                GMesCreate(0x16, D_80114AC8_stardust_battle[18]);
                HuAudSeqPlay(0x65);
                D_80114AAC_stardust_battle = 0x62;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 17:
            if (GMesStatGet() == 0) {
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 6:
        case 18:
            if (D_80114AA4_stardust_battle >= 15) {
                D_80114AB8_stardust_battle = 0x20;
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
    }
}

void func_80106A3C_stardust_battle(omObjData *obj) {
    switch (D_80114ABC_stardust_battle) {
        case 0:
            if (func_8010C508_stardust_battle() == 14) {
                D_80114AC8_stardust_battle[2] = 14;
                func_8010C44C_stardust_battle();
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 1:
            if (D_80114AA4_stardust_battle >= 15.0f) {
                GMesCreate(0x1D);
                HuAudSeqPlay(0x6B);
                D_80114AAC_stardust_battle = 0x84;
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 2:
            if (GMesStatGet() == 0) {
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 3:
            if (D_80114AA4_stardust_battle >= 15) {
                D_80114AB8_stardust_battle = 0x20;
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
    }
}

void func_80106B60_stardust_battle(omObjData *obj) {
    switch (D_80114ABC_stardust_battle) {
        case 0:
            func_80107F34_stardust_battle(5.0f);
            if (func_8010C508_stardust_battle() == 14) {
                func_8010C498_stardust_battle();
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 1:
            func_80107F34_stardust_battle(5.0f);
            if (D_80114AA4_stardust_battle >= 150.0f) {
                D_80114AB8_stardust_battle = 0x40;
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
    }
}

void func_80106C30_stardust_battle(omObjData *obj) {
    switch (D_80114ABC_stardust_battle) {
        case 0:
            D_80114AC8_stardust_battle[2] = 14;
            D_80114AA4_stardust_battle = 0;
            D_80114ABC_stardust_battle++;
            break;
        case 1:
            if (func_8010C508_stardust_battle() == 14) {
                func_8010C44C_stardust_battle();
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
        case 2:
            if (D_80114AA4_stardust_battle >= 30.0f) {
                D_80114AB8_stardust_battle = 0x40;
                D_80114AA4_stardust_battle = 0;
                D_80114ABC_stardust_battle++;
            }
            break;
    }
}

void func_80106D0C_stardust_battle(void) {
    StardustBodyWork *work;
    omObjData *obj;
    s16 i;

    work = (StardustBodyWork *)(D_80114AC8_stardust_battle = HuMemAllocTag(sizeof(StardustBodyWork), 0x7918));
    func_800E19F0_minigame(0);
    func_800E18D8_minigame();
    for (i = 0; i < 4; i++) {
        if (GwPlayer[D_80113DEC_stardust_battle[i]].group == 0) {
            break;
        }
    }
    i = i < 4 ? i : 0;
    work->unk00 = i;
    work->player = D_80113DEC_stardust_battle[i];
    obj = omAddObj(16, 11, 60, -1, func_80106EB0_stardust_battle);
    D_800EC598_minigame[D_800EC280_minigame] = obj;
    D_800EC280_minigame++;
    obj->trans.x = D_80113CB0_stardust_battle[work->unk00].x;
    obj->trans.z = D_80113CB0_stardust_battle[work->unk00].z;
    work->pos.x = obj->trans.x;
    work->pos.y = obj->trans.y;
    work->pos.z = obj->trans.z;
    work->func[0] = NULL;
    work->func[1] = NULL;
    work->func[2] = NULL;
    work->func[3] = NULL;
    memset(work->unk3A, 0, sizeof(work->unk3A));
    func_80111FC0_stardust_battle(obj, (u32)work);
}

extern s32 D_800A178C_main[][6];
extern s32 D_800A1790_main[][6];
extern s32 D_800A1794_main[][6];
extern s32 D_80113DFC_stardust_battle[];
extern s32 D_80113E1C_stardust_battle[];
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E5978_minigame(omObjData *, s32, s32, s32, s32);
void func_801073F4_stardust_battle(omObjData *);
s16 func_80107E84_stardust_battle(s16 mode);

typedef struct StardustPlayerWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 frame;
    /* 0x0C */ s16 moving;
    /* 0x0E */ s16 moveTime;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ char unk16[2];
    /* 0x18 */ s32 winMotion;
    /* 0x1C */ s32 loseMotion;
    /* 0x20 */ s16 player;
    /* 0x22 */ s16 pad;
    /* 0x24 */ s16 chr;
    /* 0x26 */ s16 isCom;
    /* 0x28 */ s16 difficulty;
    /* 0x2A */ char unk2A[2];
    /* 0x2C */ Vec pos;
    /* 0x38 */ char unk38[0x2E];
    /* 0x66 */ s16 unk66;
    /* 0x68 */ s16 unk68;
    /* 0x6A */ s16 unk6A;
    /* 0x6C */ void (*func[4])(omObjData *);
} StardustPlayerWork;

typedef struct StardustCharaWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 rotY;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ u16 flags;
    /* 0x52 */ char unk52[0xA];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ char unk60[0x8C];
    /* 0xEC */ s32 unkEC;
} StardustCharaWork;

void func_80106EB0_stardust_battle(omObjData *obj) {
    StardustPlayerWork *work;
    StardustCharaWork *chara;
    s32 player;
    s16 chr;
    s32 body;
    s32 mid;
    s32 pick;
    s32 high;
    s32 pad[2];

    work = (StardustPlayerWork *)func_80111FEC_stardust_battle(obj);
    player = work->player;
    chr = GwPlayer[player].chr;
    work->chr = chr;
    work->pad = GwPlayer[player].pad;
    work->isCom = GwPlayer[player].stat & 1;
    work->difficulty = GwPlayer[player].cpu_difficulty;
    body = D_800A178C_main[chr][0];
    mid = D_800A1790_main[chr][0];
    high = D_800A1794_main[chr][0];
    func_800E1BA8_minigame(obj, body, mid, (u16)player, 0x699, 0x1699);
    chara = obj->data;
    chara->flags &= ~1;
    chara->unkEC = 0;
    obj->model[3] = func_8000B108_main(3, 0x1E8D);
    obj->model[4] = func_8000B108_main(4, 0x1E8D);
    obj->model[10] = -1;
    obj->model[9] = func_8000B108_main(body | high, 0x6BD);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 0x13);
    func_800E5A00_minigame(obj, 0x11, func_80017BB8_main(chr, 0xE), 1, 0xF);
    func_800E5A00_minigame(obj, 0x12, func_80017BB8_main(chr, 0xF), 2, 0);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, 0x1F), 0, 0);
    func_800E5A00_minigame(obj, 0x14, func_80017BB8_main(chr, 0x1D), 0, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 0x1E), 1, 0);
    func_800E5A00_minigame(obj, 0x20, func_80017BB8_main(chr, 0x22), 0, 0);
    func_800E5A00_minigame(obj, 9, func_80017BB8_main(chr, 7), 1, 0x27);
    func_800E5978_minigame(obj, 0x21, func_80017BB8_main(chr, 0x23), 2, 0);
    func_800E5A00_minigame(obj, 0x22, func_80017BB8_main(chr, 0x24), 2, 0);
    if (chr != 5) {
        func_800E5A00_minigame(obj, 5, func_80017BB8_main(chr, 0x8E), 0, 0);
        func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, 0x12), 0, 0);
        func_800E5A00_minigame(obj, 0x27, func_80017BB8_main(chr, 0x1C), 0, 0);
    } else {
        func_800E5A00_minigame(obj, 5, 0xA015C, 0, 0);
        func_800E5A00_minigame(obj, 0x26, 0xA015B, 0, 0);
        func_800E5A00_minigame(obj, 0x27, 0xA015A, 0, 0);
    }
    func_800E5A00_minigame(obj, 0x28, func_80017BB8_main(chr, 0x6C), 0, 0);
    func_800E5A00_minigame(obj, 0x29, func_80017BB8_main(chr, 0x9B), 0, 0);
    pick = rand8() & 1;
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, D_80113E1C_stardust_battle[pick]), 1, 0x78);
    work->winMotion = D_80113DFC_stardust_battle[chr] | D_80113E1C_stardust_battle[pick];
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x39), 1, 0x3C);
    work->loseMotion = D_80113DFC_stardust_battle[chr] | 0x39;
    func_800E5690_minigame(obj, 0);
    func_800E149C_minigame(obj, 0, 2);
    work->moving = 0;
    work->moveTime = 0;
    work->unk04 = -1;
    work->frame = 0;
    work->unk08 = 0;
    work->unk66 = -1;
    work->unk68 = 0;
    work->unk6A = 0;
    work->unk10 = -1;
    work->unk12 = 0;
    work->unk14 = 0;
    func_80107E84_stardust_battle(1);
    obj->func = func_801073F4_stardust_battle;
    omSetStatBit(obj, 0xA0);
}

void func_801073F4_stardust_battle(omObjData *obj) {
    s16 busy = 0;
    StardustPlayerWork *work = (StardustPlayerWork *)func_80111FEC_stardust_battle(obj);
    HmfModel *model = &HmfModelData[obj->model[0]];
    StardustCharaWork *chara = obj->data;
    u16 button;
    s16 stickX;
    s16 stickY;

    if ((u16)func_80049F98_main() + D_800D6A90_main != 0) {
        func_8001C258_main(obj->model[0], 4, 0);
        return;
    }
    if (work->func[0] != NULL) {
        work->func[0](obj);
    }
    button = D_800D5558_main[work->pad];
    stickX = D_800CBB6E_main[work->pad];
    stickY = D_800D20A1_main[work->pad];
    if (model->unk06 == obj->motion[0x27]) {
        D_800D5558_main[work->pad] = 0;
        D_800CBB6E_main[work->pad] = D_800D20A1_main[work->pad] = 0;
    } else if (work->unk66 != -1) {
        D_800D5558_main[work->pad] &= ~0x4000;
    }
    if (work->func[1] != NULL) {
        work->func[1](obj);
    }
    func_800DDD94_minigame(obj);
    if (func_800E4A90_minigame(obj) & 0x8C00) {
        busy = 1;
    }
    if (work->func[2] != NULL) {
        work->func[2](obj);
    }
    D_800D5558_main[work->pad] = button;
    D_800CBB6E_main[work->pad] = stickX;
    D_800D20A1_main[work->pad] = stickY;
    func_80107760_stardust_battle(obj, busy);
    if (busy == 0 && work->unk14 == 0 && func_800E6E8C_minigame() == 2) {
        work->unk10 = func_8010E524_stardust_battle(obj, 0, NULL);
        if (work->unk10 != -1) {
            if (work->unk10 == 0xFF) {
                work->unk14 = 90;
            } else {
                D_80114ACE_stardust_battle = 1;
            }
            chara->unk40 = D_800EB770_minigame;
            chara->unk38 = -(D_800EB744_minigame * 0.65f);
            func_800E5690_minigame(obj, 9);
        }
        func_8010EA04_stardust_battle(obj);
    }
    func_801092F0_stardust_battle(obj);
    if (func_8010929C_stardust_battle() == 1) {
        func_8001C258_main(obj->model[1], 4, 4);
    }
    work->pos.x = obj->trans.x;
    work->pos.y = obj->trans.y;
    work->pos.z = obj->trans.z;
    if (work->unk14 != 0) {
        if (work->frame & 1) {
            func_8001C258_main(obj->model[0], 4, 4);
        } else {
            func_8001C258_main(obj->model[0], 4, 0);
        }
        work->unk14--;
        if (work->unk14 == 0) {
            func_8001C258_main(obj->model[0], 4, 0);
        }
    }
    work->frame++;
}

void func_80107760_stardust_battle(omObjData *obj, s16 busy) {
    f32 mtx[4][4];
    StardustPlayerWork *work = (StardustPlayerWork *)func_80111FEC_stardust_battle(obj);
    HmfModel *model = &HmfModelData[obj->model[0]];
    StardustCharaWork *chara = obj->data;
    StardustEffect *p;
    f32 rate;
    f32 x;
    f32 y;
    f32 z;
    s16 frame;

    if (func_800E6E8C_minigame() == 2 && busy == 0) {
        switch (work->unk66) {
            case -1:
                if (chara->unk5C == 0x40) {
                    frame = HmfModelData[obj->model[0]].unk40;
                    if (HmfModelData[obj->model[0]].unk04 == 0xFF) {
                        if (frame < 10.0f || frame > 20.0f) {
                            break;
                        }
                        work->unk66 = func_8010E03C_stardust_battle(obj);
                        if (work->unk66 != -1) {
                            func_80112220_stardust_battle(obj, "item_hook", mtx[0]);
                            work->unk6A = 1;
                            work->unk68 = 0;
                        }
                    }
                }
                break;
            case -2:
                if (model->unk58 >= D_800CCF58_main[model->unk06].unk02) {
                    HmfModelData[obj->model[0]].unk06 = 0xFF;
                    work->unk66 = -1;
                }
                break;
            default:
                func_80112220_stardust_battle(obj, "item_hook", mtx[0]);
                if (work->unk6A < 5) {
                    rate = work->unk6A / 5.0f;
                    if (rate < 0.0f) {
                        rate = 0.0f;
                    } else if (rate > 1.0f) {
                        rate = 1.0f;
                    }
                    p = func_8010E300_stardust_battle(work->unk66);
                    if (p != NULL) {
                        x = func_80111DF8_stardust_battle(rate, p->unk58.x, mtx[3][0]);
                        y = func_80111DF8_stardust_battle(rate, p->unk58.y, mtx[3][1]);
                        z = func_80111DF8_stardust_battle(rate, p->unk58.z, mtx[3][2]);
                        func_80111DF8_stardust_battle(rate, 0.0f, chara->rotY);
                        func_8010E46C_stardust_battle(work->unk66, x, y, z);
                        mtx[3][0] = mtx[3][1] = mtx[3][2] = 0.0f;
                        func_80111E70_stardust_battle(D_80114AD0_stardust_battle[0], mtx[0], HmfModelData[p->model[p->curModel]].mtx, rate);
                        func_8010E4C8_stardust_battle(work->unk66, 0.0f, 0.0f, 0.0f);
                    } else {
                        func_8010E46C_stardust_battle(work->unk66, mtx[3][0], mtx[3][1], mtx[3][2]);
                        func_8010E4C8_stardust_battle(work->unk66, 0.0f, chara->rotY, 0.0f);
                        work->unk6A = 5;
                    }
                    work->unk6A++;
                } else {
                    func_8010E46C_stardust_battle(work->unk66, mtx[3][0], mtx[3][1], mtx[3][2]);
                    p = func_8010E300_stardust_battle(work->unk66);
                    if (p != NULL) {
                        mtx[3][0] = mtx[3][1] = mtx[3][2] = 0.0f;
                        func_8002367C_main((f32(*)[4])HmfModelData[p->model[p->curModel]].mtx, mtx);
                        func_8010E4C8_stardust_battle(work->unk66, 0.0f, 0.0f, 0.0f);
                    } else {
                        func_8010E4C8_stardust_battle(work->unk66, 0.0f, chara->rotY, 0.0f);
                    }
                }
                if (work->unk68 == 0 && model->unk06 != obj->motion[0x26]) {
                    if (chara->unk5C == 0x40) {
                        if ((s16)HmfModelData[obj->model[0]].unk40 >= 28) {
                            func_8001EED8_main(obj->model[0], obj->motion[0x26], 0);
                            work->unk68 = 1;
                        }
                    } else {
                        func_8001EED8_main(obj->model[0], obj->motion[0x26], 0);
                        work->unk68 = 1;
                    }
                }
                if (model->unk06 == obj->motion[0x26] && (D_800D5558_main[work->pad] & 0x4000)) {
                    if (chara->unk5C != 0x40) {
                        func_8001EED8_main(obj->model[0], obj->motion[0x27], 0);
                        model->unk5C = 2.0f;
                    }
                } else if (model->unk06 == obj->motion[0x27]) {
                    if (model->unk58 >= D_800CCF58_main[model->unk06].unk02 * 0.5f) {
                        func_8010E4C8_stardust_battle(work->unk66, 0.0f, chara->rotY, 0.0f);
                        func_8010E35C_stardust_battle(work->unk66);
                        work->unk66 = -2;
                    }
                }
                break;
        }
    } else {
        if (work->unk66 >= 0) {
            p = func_8010E300_stardust_battle(work->unk66);
            if (p != NULL) {
                Hu3DModelScaleSet(func_8000D550_main(D_80114B54_stardust_battle, p->pos.x, p->pos.y, p->pos.z), 2.0f, 2.0f, 2.0f);
                func_8010DF70_stardust_battle(work->unk66);
            }
            work->unk66 = -1;
        }
        if (model->unk06 != 0xFF) {
            HmfModelData[obj->model[0]].unk06 = 0xFF;
        }
    }
}

void func_80107DCC_stardust_battle(omObjData *obj, s16 mode) {
    StardustUnk *work;

    if (obj != NULL) {
        work = func_80111FEC_stardust_battle(obj);
        if (work->unk_78 != NULL) {
            work->unk_78(obj);
            work->unk_78 = NULL;
        }
        if (D_80113E24_stardust_battle[mode] != NULL) {
            D_80113E24_stardust_battle[mode](obj);
        }
        work->unk_70 = D_80113E30_stardust_battle[mode];
        work->unk_74 = D_80113E3C_stardust_battle[mode];
        work->unk_78 = D_80113E48_stardust_battle[mode];
    }
}

s16 func_80107E84_stardust_battle(s16 mode) {
    omObjData *player = D_800EC598_minigame[0];
    StardustUnk *work = func_80111FEC_stardust_battle(player);
    HmfModel *model0 = &HmfModelData[player->model[0]];
    HmfModel *model9 = &HmfModelData[player->model[9]];
    HmfData *hmf;

    if (work->unk_12 == mode) {
        return mode;
    }
    hmf = model9->hmf;
    model9->hmf = model0->hmf;
    model0->hmf = hmf;
    work->unk_12 = mode;
    return mode;
}

void func_80107F34_stardust_battle(f32 speed) {
    omObjData *player = D_800EC598_minigame[0];
    StardustUnk *work = player->data;

    work->unk_3C = func_80111C2C_stardust_battle(
        atan2df(D_80114B18_stardust_battle->trans.x - player->trans.x, D_80114B18_stardust_battle->trans.z - player->trans.z),
        work->unk_3C, speed);
}

s16 func_80107FA4_stardust_battle(void) {
    StardustUnk *work;

    if (D_800EC280_minigame == 0) {
        return 0;
    }
    work = func_80111FEC_stardust_battle(D_800EC598_minigame[0]);
    work->unk_6C = func_80108120_stardust_battle;
    work->unk_3A = 0;
    return 1;
}

typedef struct StardustRushWork {
    /* 0x00 */ char unk00[0x3A];
    /* 0x3A */ s16 count;
    /* 0x3C */ s16 timer;
    /* 0x3E */ char unk3E[0x2E];
    /* 0x6C */ void (*func)(omObjData *);
} StardustRushWork;

s16 func_80107FE8_stardust_battle(void) {
    StardustRushWork *work;

    if (D_800EC280_minigame == 0) {
        return 0;
    }
    work = (StardustRushWork *)func_80111FEC_stardust_battle(D_800EC598_minigame[0]);
    if (work->func != func_80108120_stardust_battle || work->count < 2 || work->timer < 22.5f) {
        return 0;
    }
    return 1;
}

void func_80108074_stardust_battle(void) {
    if (D_800EC280_minigame != 0) {
        func_80111FEC_stardust_battle(D_800EC598_minigame[0])->unk_6C = func_801081FC_stardust_battle;
    }
}

void func_801080B0_stardust_battle(void) {
    if (D_800EC280_minigame != 0) {
        func_80111FEC_stardust_battle(D_800EC598_minigame[0])->unk_6C = func_801082C4_stardust_battle;
    }
}

void func_801080EC_stardust_battle(void) {
    if (D_800EC280_minigame != 0) {
        func_80111FEC_stardust_battle(D_800EC598_minigame[0])->unk_6C = NULL;
    }
}

void func_80108120_stardust_battle(omObjData *obj) {
    StardustRushWork *work = (StardustRushWork *)func_80111FEC_stardust_battle(obj);

    switch (work->count) {
        case 0:
            func_800E5690_minigame(obj, 40);
            work->count++;
            break;
        case 1:
            if (func_800E4A90_minigame(obj) == 1) {
                func_800E5690_minigame(obj, 41);
                work->count++;
                work->timer = 0;
            }
            break;
        case 2:
            work->timer++;
            if (func_800E4A90_minigame(obj) == 1) {
                work->func = NULL;
                work->timer = 0;
                work->count = 0;
            }
            break;
    }
}

void func_801117E4_stardust_battle(f32, f32, f32, f32, f32, f32, f32, s32);

void func_801081FC_stardust_battle(omObjData *obj) {
    f32 x = obj->trans.x;
    f32 z = obj->trans.z;

    if (x > 200.0) {
        x = 200.0f;
    } else if (x < -200.0) {
        x = -200.0f;
    }
    if (z > 300.0) {
        z = 300.0f;
    }
    func_801117E4_stardust_battle(x, 65535.0f, z, 65535.0f, 65535.0f, 65535.0f, 65535.0f, 1);
}

void func_801082C4_stardust_battle(omObjData *obj) {
    StardustUnk *unk = func_80111FEC_stardust_battle(D_800EC598_minigame[0]);
    StardustCatchWork *work = obj->data;

    if (unk->unk_04 != -1 && work->height == 1000.0f && !(func_800E4A90_minigame(obj) & 0x8C00)) {
        if (unk->unk_04 == 13) {
            if (func_80111B28_stardust_battle(0.0f, work->angle) < 5.0f) {
                work->angle = 0.0f;
            } else {
                work->angle = func_80111C2C_stardust_battle(0.0f, work->angle, 5.0f);
                return;
            }
        }
        HmfModelData[obj->model[0]].unk06 = 0xFF;
        func_800E5798_minigame(obj, unk->unk_04);
        func_80045F1C_main((unk->unk_04 == 13) ? unk->unk18 : unk->unk1C, -1, unk->unk20);
        unk->unk_04 = -1;
    }
}

void func_80108404_stardust_battle(void) {
    D_800EB744_minigame = 1.47f;
    D_800EB748_minigame = 0.15f;
    D_800EB774_minigame = 1.7f;
}

void func_80108444_stardust_battle(void) {
}

void func_8010844C_stardust_battle(void) {
}

void func_80108454_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);

    D_800EB744_minigame = 1.029f;
    D_800EB748_minigame = 0.105000004f;
    D_800EB774_minigame = 1.19f;
    work->unk_0A = 0;
}

void func_801084B0_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);
    f32 x = D_800CBB6E_main[work->pad];
    f32 y = D_800D20A1_main[work->pad];
    f32 len;

    if (x > 60.0f) {
        x = 60.0f;
    } else if (x < -60.0f) {
        x = -60.0f;
    } else {
        x = D_800CBB6E_main[work->pad];
    }
    if (y > 60.0f) {
        y = 60.0f;
    } else if (y < -60.0f) {
        y = -60.0f;
    } else {
        y = D_800D20A1_main[work->pad];
    }
    if (fabs(x) < 8.0) {
        x = 0.0f;
    }
    if (fabs(y) < 8.0) {
        y = 0.0f;
    }
    len = sqrtf(x * x + y * y);
    if (len != 0.0f) {
        len = 1.0f / len;
    } else {
        len = 0.0f;
    }
    D_800CBB6E_main[work->pad] = x * len * 60.0f * 0.8f;
    D_800D20A1_main[work->pad] = y * len * 60.0f * 0.8f;
}

void func_801086E8_stardust_battle(omObjData *obj) {
    StardustStickWork *work = (StardustStickWork *)func_80111FEC_stardust_battle(obj);
    s32 x, y;
    s32 pad;

    if (obj->trans.y == 0.0f) {
        pad = work->pad;
        x = D_800CBB6E_main[pad];
        if (x < 0) {
            x = -x;
        }
        if (x >= 17) {
            work->moving = 1;
        } else {
            y = D_800D20A1_main[pad];
            if (y < 0) {
                y = -y;
            }
            if (y < 17) {
                work->moving = 0;
            } else {
                work->moving = 1;
            }
        }
    } else {
        work->moving = 0;
    }
    if (work->moving != 0) {
        work->moveTime++;
    } else {
        work->moveTime = 0;
    }
    if (D_80114B14_stardust_battle != 1) {
        if ((obj->trans.y != 0.0f || !(work->speed > 0.0f)) && work->moving != 0 && work->moveTime == 20) {
            work->moveTime = 0;
        }
        if (!(work->frame & 0xF)) {
            func_8010A04C_stardust_battle(D_80114B18_stardust_battle->trans.x, D_80114B18_stardust_battle->trans.z, 37.5f, 7.5000005f, 0.0f, 0.0f);
        }
    }
}

void func_8010882C_stardust_battle(omObjData *obj) {
    StardustWorkF *work = (StardustWorkF *)func_80111FEC_stardust_battle(obj);
    HmfModel *src = &HmfModelData[obj->model[0]];
    HmfModel *dst;

    D_800EB744_minigame = 1.47f;
    D_800EB748_minigame = 0.15f;
    D_800EB774_minigame = 1.7f;
    obj->model[10] = func_8000B108_main(D_800A178C_main[work->unk_24][0] | D_800A178C_main[work->unk_24][1], 0x689);
    func_8001ED54_main(obj->model[10]);
    func_8001C448_main(obj->model[10]);
    func_8001C514_main(obj->model[10]);
    dst = &HmfModelData[obj->model[10]];
    work->unk_38 = dst->unk02;
    dst->unk02 = src->unk02;
    dst->unk40 = src->unk40;
    dst->unk44 = 0.0f;
    dst->unk04 = src->unk04;
    dst->unk4C = src->unk4C;
    dst->unk50 = 0.0f;
    dst->unk06 = src->unk06;
    dst->unk58 = src->unk58;
    dst->unk5C = 0.0f;
    dst->unk0C = src->unk0C;
    dst->unk0E = src->unk0E;
    guMtxIdentF((void *)dst->mtx);
    func_80017CD0_main(dst->mtx, 1.0f, -1.0f, 1.0f);
}

void func_801089B4_stardust_battle(void) {
}

void func_801089BC_stardust_battle(omObjData *obj) {
    StardustReflect *work;
    HmfModel *src;
    HmfModel *dst;

    if (obj->model[10] != -1) {
        func_80111FEC_stardust_battle(obj);
        work = obj->data;
        src = &HmfModelData[obj->model[0]];
        dst = &HmfModelData[obj->model[10]];
        Hu3DModelPosSet(obj->model[10], obj->trans.x, -obj->trans.y, obj->trans.z);
        Hu3DModelRotSet(obj->model[10], obj->rot.x, work->rotY, obj->rot.z);
        dst->unk02 = src->unk02;
        dst->unk40 = src->unk40;
        dst->unk44 = 0.0f;
        dst->unk04 = src->unk04;
        dst->unk4C = src->unk4C;
        dst->unk50 = 0.0f;
        dst->unk06 = src->unk06;
        dst->unk58 = src->unk58;
        dst->unk5C = 0.0f;
        dst->unk0C = src->unk0C;
        dst->unk0E = src->unk0E;
    }
}

void func_80108AC4_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);
    HmfModel *model = &HmfModelData[obj->model[10]];

    model->unk02 = work->unk_39;
    model->unk04 = 0xFF;
    model->unk06 = 0xFF;
    func_8001ACDC_main(obj->model[10]);
    obj->model[10] = -1;
}

void func_80108B34_stardust_battle(void) {
    StardustCam38 *work;
    omObjData *obj;

    work = HuMemAllocTag(0x38, 0x7918);
    D_80114B10_stardust_battle = work;
    memset(work, 0, 0x38);
    work->unk0 = -1;
    work->unk20 = 0;
    work->unk24 = 0;
    work->unk28 = 0;
    work->unk30 = 0;
    work->unk34 = 0;
    obj = omAddObj(3, 8, 0, -1, func_80108C14_stardust_battle);
    D_800EC1C0_minigame[D_800EBE28_minigame] = obj;
    omSetStatBit(obj, 0xA0);
    func_80111FC0_stardust_battle(D_800EC1C0_minigame[D_800EBE28_minigame], (u32)work);
    D_800EBE28_minigame++;
    func_800E1490_minigame(0);
}

void func_80109128_stardust_battle(s16);
void func_80108D84_stardust_battle(omObjData *obj);

void func_80108C14_stardust_battle(omObjData *obj) {
    StardustScroll *work = (StardustScroll *)func_80111FEC_stardust_battle(obj);
    u8 *cam;
    HmfData *hmf;

    cam = HuMemAllocTag(0xB4, 0x7918);
    obj->data = cam;
    memset(cam, 0, 0xB4);
    cam[3] = 1;
    cam[4] = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E1370_minigame(obj, 2, 0);
    func_80109128_stardust_battle(0);
    obj->model[2] = func_8000B108_main(0x62000A, 0x19);
    Hu3DModelScaleSet(obj->model[2], 1.75f, 1.5f, 1.5f);
    Hu3DModelPosSet(obj->model[2], 0.0f, -200.0f, 0.0f);
    func_8001C954_main(obj->model[2]);
    hmf = HmfModelData[obj->model[2]].hmf;
    work->tex0 = func_8002C834_main(hmf, "stardast-cyl10");
    work->tex1 = func_8002C834_main(hmf, "stardast-cyl5_1");
    work->u0 = work->v0 = 0.0f;
    work->u1 = work->v1 = 0.0f;
    work->unk18 = work->unk1C = 0.0f;
    obj->func = func_80108D84_stardust_battle;
}

void func_80108D84_stardust_battle(omObjData *obj) {
    StardustScroll *work = (StardustScroll *)func_80111FEC_stardust_battle(obj);

    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        work->v0 += 2.0f;
        if (work->v0 >= 64.0f) {
            work->v0 -= 128.0f;
        }
        work->u1 -= 0.25f;
        if (work->u1 <= -32.0f) {
            work->u1 += 64.0f;
        }
    }
    func_80108EC4_stardust_battle(obj->model[2], work->u0, work->v0, 0x40, 0x40, work->tex0);
    func_80108EC4_stardust_battle(obj->model[2], work->u1, work->v1, 0x20, 0x20, work->tex1);
    if (work->func != NULL) {
        work->func(obj);
    }
}

typedef struct StardustHmfPart {
    /* 0x00 */ char unk00[0x28];
    /* 0x28 */ s16 vtxStart;
    /* 0x2A */ s16 vtxCount;
    /* 0x2C */ char unk2C[0x3C];
} StardustHmfPart; // sizeof 0x68

void func_80108EC4_stardust_battle(s16 index, f32 du, f32 dv, s32 w, s32 h, s32 partNo) {
    HmfData *hmf = HmfModelData[index].hmf;
    StardustHmfPart *parts;
    s32 idx;
    Vtx_t *src;
    Vtx_t *dst;
    u16 u;
    u16 v;
    u16 ws;
    u16 hs;
    s16 i;
    s16 n;

    if (hmf == NULL) {
        return;
    }
    idx = (s16)partNo;
    parts = (StardustHmfPart *)hmf->unk60;
    n = parts[idx].vtxCount;
    src = &((Vtx_t *)hmf->unk40)[parts[idx].vtxStart];
    dst = &hmf->unk44[D_800D2008_main][parts[idx].vtxStart].v;
    ws = w << 5;
    hs = h << 5;
    u = du * 32.0f;
    v = dv * 32.0f;
    if (du < 0.0f) {
        du = -du;
    }
    if (dv < 0.0f) {
        dv = -dv;
    }
    if (du * 32.0f > ws) {
        u %= ws;
    }
    if (dv * 32.0f > hs) {
        v %= hs;
    }
    for (i = 0; i < n; i++) {
        dst->tc[0] = u + src->tc[0];
        dst->tc[1] = v + src->tc[1];
        src++;
        dst++;
    }
}

extern s32 D_80113E54_stardust_battle[];
extern s32 D_80113E60_stardust_battle[];
extern s32 D_80113E6C_stardust_battle[];
extern void (*D_80113E78_stardust_battle[])(omObjData *);
extern void (*D_80113E84_stardust_battle[])(omObjData *);

void func_80109128_stardust_battle(s16 mode) {
    omObjData *obj;
    StardustScroll *work;

    if (D_800EBE28_minigame == 0 || D_800EC280_minigame == 0) {
        return;
    }
    obj = D_800EC1C0_minigame[D_800EBE28_minigame - 1];
    work = (StardustScroll *)func_80111FEC_stardust_battle(obj);
    if (work->unk00 != mode) {
        func_80107DCC_stardust_battle(D_800EC598_minigame[0], mode);
        if (work->exit != NULL) {
            work->exit(obj);
            work->exit = NULL;
        }
        work->unk00 = mode;
        work->func = D_80113E78_stardust_battle[mode];
        work->exit = D_80113E84_stardust_battle[mode];
        if (obj->model[0] != -1) {
            func_8001ACDC_main(obj->model[0]);
        }
        if (obj->model[1] != -1) {
            func_8001ACDC_main(obj->model[1]);
        }
        obj->model[0] = func_8000B108_main(D_80113E60_stardust_battle[mode] | 0x620000, 0x699);
        obj->model[1] = func_8000B108_main(D_80113E54_stardust_battle[mode] | 0x620000, D_80113E6C_stardust_battle[mode] | 0x299);
        if (work->func != NULL) {
            work->func(obj);
        }
    }
}

s16 func_8010929C_stardust_battle(void) {
    if (D_800EBE28_minigame == 0) {
        return 0;
    }
    if (D_800EC280_minigame == 0) {
        return 0;
    }
    return func_80111FEC_stardust_battle(D_800EC1C0_minigame[D_800EBE28_minigame - 1])->unk_00;
}

void func_801092F0_stardust_battle(omObjData *obj) {
    StardustUnk *work = obj->data;
    f32 dist = obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z;
    f32 max = fabs(525.0 - work->unk_48);

    if (max * max < dist) {
        dist = sqrtf(dist);
        if (dist != 0.0f) {
            dist = max / dist;
        } else {
            obj->trans.x = 0.0f;
            obj->trans.z = max;
            dist = 1.0f;
        }
        obj->trans.x *= dist;
        obj->trans.z *= dist;
    }
}

void func_801093CC_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);

    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 1.0f);
    func_800E1310_minigame(obj, 10.0f);
    work->unk_30 = 0;
}

void func_80109424_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);
    HmfModel *model = &HmfModelData[obj->model[1]];
    HmfData *hmf = model->hmf;
    StardustPoint *points;
    Vtx *vtx;
    s32 i;
    s32 j;
    f32 dist;
    f32 inv;
    f32 rate;
    f32 x;
    f32 y;
    f32 z;
    f32 px;
    f32 pz;
    f32 radius;

    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 1.5f);
    func_800E1310_minigame(obj, 8.0f);
    func_8001C954_main(obj->model[1]);
    func_8001EFEC_main(obj->model[1], "co_y02_DEF");
    hmf->unk60->unk50 |= 0x08000000;
    points = HuMemAlloc(hmf->unk18 * sizeof(StardustPoint));
    memset(points, 0, hmf->unk18 * sizeof(StardustPoint));
    vtx = hmf->unk40;
    work->unk20 = 0;
    for (i = 0; i < hmf->unk18; i++, vtx++) {
        for (j = 0; j < work->unk20; j++) {
            if (points[j].x != vtx->v.ob[0]) {
                continue;
            }
            if (points[j].y != vtx->v.ob[1]) {
                continue;
            }
            if (points[j].z != vtx->v.ob[2]) {
                continue;
            }
            if (points[j].count < 8) {
                points[j].vtx[points[j].count] = i;
                points[j].count++;
            } else {
                osSyncPrintf("VTX OVER %d \n", i);
            }
            break;
        }
        if (j >= work->unk20) {
            points[work->unk20].x = vtx->v.ob[0];
            points[work->unk20].y = vtx->v.ob[1];
            points[work->unk20].z = vtx->v.ob[2];
            points[work->unk20].count = 1;
            points[work->unk20].vtx[0] = i;
            dist = sqrtf(vtx->v.ob[0] * vtx->v.ob[0] + vtx->v.ob[2] * vtx->v.ob[2]);
            if (dist != 0.0f) {
                inv = 1.0f / dist;
            } else {
                inv = 0.0f;
            }
            dist = dist / 600.0;
            if (dist >= 1.0f) {
                dist = 1.0f;
            }
            rate = sindf(dist * 90.0f);
            x = points[work->unk20].x * inv * rate * 128.0f;
            z = points[work->unk20].z * inv * rate * 128.0f;
            y = (1.0f - rate) * 128.0f;
            dist = sqrtf(x * x + y * y + z * z);
            if (dist != 0.0f) {
                inv = 1.0f / dist;
            } else {
                inv = 0.0f;
            }
            x *= inv;
            y *= inv;
            z *= inv;
            points[work->unk20].normal.x = 0.0f;
            points[work->unk20].normal.y = 1.0f;
            points[work->unk20].normal.z = 0.0f;
            points[work->unk20].height = 0.0f;
            if (sqrtf(points[work->unk20].x * points[work->unk20].x + points[work->unk20].z * points[work->unk20].z) > 525.0) {
                points[work->unk20].fixed = 1;
            } else {
                points[work->unk20].fixed = 0;
            }
            work->unk20++;
        }
    }
    work->unk_24 = HuMemAllocTag(work->unk20 * sizeof(StardustPoint), 31000);
    memcpy(work->unk_24, points, work->unk20 * sizeof(StardustPoint));
    HuMemFree(points);
    func_80109FE4_stardust_battle(obj);
    radius = 0.0f;
    for (i = 0; i < 8; i++) {
        px = (f32)(u8)(rand8() % 100) * 0.01 * 100.0;
        pz = (f32)(u8)(rand8() % 100) * 0.01 * 100.0;
        func_8010A04C_stardust_battle(px, pz, 31.25f, 7.5000005f, 1.0f, radius);
        radius += 1.2f * 100.0;
    }
    work->unk_30 = (s32)func_80109B18_stardust_battle;
}

void func_80109B18_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);
    StardustPoint *point = work->unk_24;
    HmfModel *model = &HmfModelData[obj->model[1]];
    Vtx *vtx = model->hmf->unk44[D_800D2008_main];
    StardustWave *wave;
    s32 i;
    s32 j;
    s32 y;
    f32 best;
    f32 bestX;
    f32 bestZ;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 rate;
    f32 nx;
    f32 ny;
    f32 nz;

    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        func_8010A418_stardust_battle(obj);
    }
    if (work->unk_24 == NULL) {
        return;
    }
    for (i = 0; i < work->unk20; i++, point++) {
        point->height = 50.0f;
        ny = 0.0f;
        best = 0.0f;
        bestX = bestZ = 0.0f;
        wave = work->unk_28;
        if (wave != NULL) {
            for (j = 0; j < 64; j++, wave++) {
                if (wave->active == 0) {
                    continue;
                }
                dx = point->x - wave->pos.x;
                dz = point->z - wave->pos.z;
                dist = dx * dx + dz * dz;
                if (dist > wave->outerSq) {
                    continue;
                }
                if (dist < wave->innerSq) {
                    continue;
                }
                dist = sqrtf(dist) - wave->radius;
                if (fabs(dist) > wave->curWidth) {
                    continue;
                }
                rate = dist * wave->invWidth;
                ny = cosdf(rate * 180.0f);
                rate = (ny + 1.0f) * 0.5f;
                if (fabs(rate) > fabs(best)) {
                    best = rate;
                    bestX = dx;
                    bestZ = dz;
                }
                rate *= wave->curHeight;
                if (rate > point->height) {
                    point->height = rate;
                }
            }
        }
        if (best != 0.0f) {
            ny = fabs(ny) * (point->height * 0.008);
            rate = 1.0f - ny;
            dist = sqrtf(bestX * bestX + bestZ * bestZ);
            if (dist != 0.0f) {
                dist = 1.0f / dist;
            } else {
                dist = 1.0f;
                bestX = 0.0f;
                bestZ = -1.0f;
            }
            dist *= rate;
            if (best < 0.0f) {
                dist = -dist;
            }
            nx = bestX * dist;
            nz = bestZ * dist;
        } else {
            nx = point->normal.x;
            ny = point->normal.y;
            nz = point->normal.z;
        }
        if (point->fixed != 0) {
            y = 15;
        } else {
            y = point->y + point->height;
        }
        for (j = 0; j < point->count; j++) {
            vtx[point->vtx[j]].n.ob[1] = y;
            vtx[point->vtx[j]].n.n[0] = nx * 127.0f;
            vtx[point->vtx[j]].n.n[1] = ny * 127.0f;
            vtx[point->vtx[j]].n.n[2] = nz * 127.0f;
        }
    }
}

void func_80109F94_stardust_battle(void *arg0) {
    StardustUnk *work = func_80111FEC_stardust_battle(arg0);

    if (work->unk_24 != NULL) {
        HuMemFree(work->unk_24);
    }
    work->unk_24 = NULL;
    func_8010A5A4_stardust_battle(arg0);
}

void func_80109FE4_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);
    StardustParticle *particle;
    s32 i;

    if (work->unk_28 == NULL) {
        work->unk_28 = HuMemAllocTag(64 * sizeof(StardustParticle), 31000);
        particle = work->unk_28;
        memset(particle, 0, 64 * sizeof(StardustParticle));
        for (i = 0; i < 64; i++, particle++) {
            particle->index = i;
        }
    }
}

s32 func_8010A04C_stardust_battle(f32 x, f32 z, f32 height, f32 speed, f32 scale, f32 radius) {
    StardustUnk *work = func_80111FEC_stardust_battle(D_800EC1C0_minigame[0]);
    StardustWave *wave;
    s32 i;

    if (work->unk_28 == NULL) {
        return -1;
    }
    wave = work->unk_28;
    for (i = 0; i < 64; i++, wave++) {
        if (wave->active == 0) {
            wave->active = 1;
            wave->pos.x = x;
            wave->pos.y = 0.0f;
            wave->pos.z = z;
            wave->height = height;
            wave->speed = speed;
            wave->width = 150.0f;
            wave->radius = radius;
            wave->scale = scale;
            wave->curHeight = wave->height * wave->scale;
            wave->curWidth = wave->width * wave->scale;
            if (wave->curWidth != 0.0f) {
                wave->invWidth = 1.0f / wave->curWidth;
            } else {
                wave->invWidth = 1.0f;
            }
            wave->outerSq = (fabs(wave->radius) + wave->width * wave->scale) * (fabs(wave->radius) + wave->width * wave->scale);
            wave->innerSq = (fabs(wave->radius) - wave->width * wave->scale) * (fabs(wave->radius) - wave->width * wave->scale);
            wave->dist = sqrtf(x * x + z * z);
            return wave->id;
        }
    }
    return -1;
}

s16 func_8010A204_stardust_battle(f32 x, f32 z, f32 radius, f32 height, f32 arg4, f32 arg5) {
    StardustUnk *work = func_80111FEC_stardust_battle(D_800EC1C0_minigame[0]);
    StardustPoint *point;
    s32 count;
    s32 best;
    s32 i;
    f32 dist;
    f32 dx;
    f32 dz;

    if (work->unk_28 == NULL) {
        return -1;
    }
    if (work->unk_24 == NULL) {
        return -1;
    }
    count = 0;
    point = work->unk_24;
    for (i = 0; i < work->unk20; i++, point++) {
        dx = point->x - x;
        dz = point->z - z;
        if (fabs(dx) < 100.0 && fabs(dz) < 100.0) {
            D_80114940_stardust_battle[count].dist = dx * dx + dz * dz;
            D_80114940_stardust_battle[count].index = i;
            count++;
            if (count >= 32) {
                break;
            }
        }
    }
    if (count != 0) {
        best = D_80114940_stardust_battle[0].index;
        dist = D_80114940_stardust_battle[0].dist;
        for (i = 1; i < count; i++) {
            if (D_80114940_stardust_battle[i].dist < dist) {
                best = D_80114940_stardust_battle[i].index;
                dist = D_80114940_stardust_battle[i].dist;
            }
        }
        x = work->unk_24[best].x;
        z = work->unk_24[best].z;
    }
    return func_8010A04C_stardust_battle(x, z, radius, height, arg4, arg5);
}

void func_8010A418_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);
    StardustWave *wave;
    s32 i;

    if (work->unk_28 != NULL) {
        wave = work->unk_28;
        for (i = 0; i < 64; i++, wave++) {
            if (wave->active != 0) {
                if (wave->scale >= 0.5f) {
                    wave->radius += wave->speed;
                }
                wave->outerSq = (fabs(wave->radius) + wave->width * wave->scale) * (fabs(wave->radius) + wave->width * wave->scale);
                wave->innerSq = (fabs(wave->radius) - wave->width * wave->scale) * (fabs(wave->radius) - wave->width * wave->scale);
                if (wave->scale < 1.0f) {
                    wave->scale += 0.0625f;
                    if (wave->scale >= 1.0f) {
                        wave->scale = 1.0f;
                    }
                }
                wave->curHeight = wave->height * wave->scale;
                wave->curWidth = wave->width;
                if (wave->curWidth != 0.0f) {
                    wave->invWidth = 1.0f / wave->curWidth;
                } else {
                    wave->invWidth = 1.0f;
                }
                if (wave->radius - wave->width * wave->scale - wave->dist >= 600.0) {
                    wave->scale = 0.0f;
                    wave->height = 0.0f;
                    wave->active = 0;
                }
            }
        }
    }
}

void func_8010A5A4_stardust_battle(void *arg0) {
    StardustUnk *work = func_80111FEC_stardust_battle(arg0);

    if (work->unk_28 != NULL) {
        HuMemFree(work->unk_28);
    }
    work->unk_28 = NULL;
}

void func_8010A5E0_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);
    HmfData *hmf = HmfModelData[obj->model[0]].hmf;

    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.1f);
    func_800E1310_minigame(obj, 5.0f);
    func_8001C954_main(obj->model[0]);
    *(s16 *)work->unk_2C = func_8002C834_main(hmf, "comet-nagare");
    work->unk_30 = (s32)func_8010A690_stardust_battle;
}

void func_8010A690_stardust_battle(omObjData *obj) {
    StardustUnk *work = func_80111FEC_stardust_battle(obj);
    f32 *scroll;

    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        scroll = (f32 *)&work->unk_0C[0x10];
        *scroll += 2.0f;
        if (*scroll >= 64.0f) {
            *scroll -= 128.0f;
        }
    }
    func_80108EC4_stardust_battle(obj->model[0], *(f32 *)&work->unk_0C[0xC], *(f32 *)&work->unk_0C[0x10], 0x40, 0x40, *(s16 *)work->unk_2C);
}

void func_8008A070_main(f32 *);
void func_800465A8_main(s16, f32, f32, f32);
void func_8010AAC4_stardust_battle(omObjData *);
void func_8010C538_stardust_battle(void);
void func_8010FE74_stardust_battle(s32);
void func_80111FC0_stardust_battle(omObjData *arg0, u32 color);

void func_8010A74C_stardust_battle(void) {
    omObjData *obj;
    StardustShipWork *work;

    D_80114B18_stardust_battle = obj = omAddObj(1, 4, 2, -1, func_8010AAC4_stardust_battle);
    D_80114B1C_stardust_battle = work = HuMemAllocTag(sizeof(StardustShipWork), 0x7918);
    memset(work, 0, sizeof(StardustShipWork));
    func_80111FC0_stardust_battle(obj, (u32)work);
    obj->model[0] = func_8000B108_main(0xA0122, 0x1AA8);
    func_8008A070_main(HmfModelData[obj->model[0]].mtx);
    func_80017C10_main((Mtx *)HmfModelData[obj->model[0]].mtx, 0.0f, 90.0f, 0.0f);
    func_800461B4_main(obj->model[0]);
    func_800465A8_main(obj->model[0], 0.0f, 0.0f, 1.0f);
    obj->model[1] = func_8000B108_main(0, 0x149D);
    obj->model[2] = func_8000B108_main(0xA0122, 0x688);
    func_8001C258_main(obj->model[2], 4, 4);
    func_800461B4_main(obj->model[2]);
    func_80017D24_main(HmfModelData[obj->model[2]].mtx, 180.0f, 0.0f, 0.0f);
    func_80017D24_main(HmfModelData[obj->model[2]].mtx, 0.0f, 180.0f, 0.0f);
    func_80017C10_main((Mtx *)HmfModelData[obj->model[2]].mtx, 0.0f, 90.0f, 0.0f);
    obj->motion[0] = func_8000B108_main(0xA012C, 0x18);
    obj->motion[1] = func_8000B108_main(0xA0128, 0x18);
    func_8010FE74_stardust_battle(0x10);
    func_8010C538_stardust_battle();
    work->unk00 = 0;
    work->unk02 = 0;
    work->unk04 = 0;
    work->unk06 = D_80114B24_stardust_battle;
    work->unk0C = 0;
    work->unk0E = 0;
    work->unk24 = 0;
    work->unk18 = 0.0f;
    work->unk1C = (f32)(u8)(rand8() % 100) * 0.01 * 360.0;
    work->unk20 = 0.0f;
    work->unk10 = 45;
    work->unk12 = 32;
    work->unk14 = 0;
    work->unk16 = 0;
    work->unk08 = 0;
    work->unk0A = 0;
    work->unk24 = 0;
    work->unk26 = 0;
    work->unk28.x = work->unk28.y = work->unk28.z = 0.0f;
    work->unk34.x = work->unk34.y = work->unk34.z = 0.0f;
    work->unk40.x = work->unk40.y = work->unk40.z = 0.0f;
    work->unk4C.x = work->unk4C.y = work->unk4C.z = 0.0f;
    work->unk58 = 0.0f;
    work->unk5C.x = work->unk5C.y = work->unk5C.z = 0.0f;
    work->unk68 = 0.0f;
    work->unk6C = 0.0f;
    work->unk70 = 1.0f;
    obj->trans.x = 0.0f;
    obj->trans.z = 0.0f;
    obj->trans.y = 600.0f;
}

double fmod(double, double);
extern s16 D_80113E90_stardust_battle[];
extern f32 D_80113E98_stardust_battle[];
extern s16 D_80113EA8_stardust_battle[];
extern s16 D_80113EB0_stardust_battle[];
u8 func_800E6E8C_minigame(void);
void func_80109128_stardust_battle(s16);
s16 func_8010A204_stardust_battle(f32 x, f32 z, f32 radius, f32 height, f32 arg4, f32 arg5);
void func_8010BFE4_stardust_battle(f32 y, s16 frames);
Vec *func_8010CA48_stardust_battle(s16);
s16 func_8010DE64_stardust_battle(Vec *pos, f32 speed);
s16 func_8010E524_stardust_battle(omObjData *, s16, Vec *);
void func_80110758_stardust_battle(f32 x, f32 y, f32 z);
void func_80110780_stardust_battle(s16 count);
void func_801107C4_stardust_battle(void);
f32 func_80111DF8_stardust_battle(f32 arg0, f32 arg1, f32 arg2);

#define SHIP_RAND16() ((rand8() << 8) | rand8())
#define SHIP_RANDF() ((f32)(u8)(rand8() % 100) * 0.01)

void func_8010AAC4_stardust_battle(omObjData *obj) {
    Vec pos;
    Vec hit;
    Vec prev; // set but never read
    StardustShipWork *work;
    f32 x;
    f32 z;
    s16 interval;

    work = (StardustShipWork *)func_80111FEC_stardust_battle(obj);
    if (work->unk24 != 0) {
        obj->trans.y += work->unk28.y;
        work->unk24--;
    }
    prev.x = obj->trans.x;
    prev.y = obj->trans.y;
    prev.z = obj->trans.z;
    switch (work->unk04) {
        case 0:
            if (func_800E6E8C_minigame() == 2) {
                work->unk00 = 0;
                work->unk04 = 1;
            }
            break;
        case 1:
            if (work->unk00 > 30) {
                work->unk00 = 0;
                if (D_80114AB0_stardust_battle < 0x14DC) {
                    work->unk04 = 2;
                }
            }
            break;
        case 2:
            if (work->unk00 > 30) {
                x = 1.0f - (work->unk00 - 30) / 15.0f;
            } else {
                if (work->unk00 == 1) {
                    HuAudFXPlay(0x508);
                }
                x = 1.0f;
            }
            obj->rot.z = sindf(fmod(work->unk00 * 25.0f, 360.0)) * x * 30.0f;
            if (work->unk00 > 45.0f) {
                obj->rot.z = 0.0f;
                work->unk00 = 0;
                work->unk04 = 3;
            }
            break;
        case 3:
            if (work->unk14 >= D_80113EA8_stardust_battle[work->unk0C]) {
                if (work->unk12 >= 10) {
                    func_8010C5A8_stardust_battle(10, 10);
                    work->unk12 = 0;
                }
                func_8010DE64_stardust_battle(func_8010CA48_stardust_battle(work->unk12), D_80113E98_stardust_battle[work->unk0C]);
                HuAudFXPlay(0x50D);
                work->unk14 = 0;
                work->unk12++;
            }
            work->unk14++;
            x = work->unk34.x - obj->trans.x;
            z = work->unk34.z - obj->trans.z;
            work->unk1C = func_80111C2C_stardust_battle(atan2df(x, z), work->unk1C, 15.0f);
            obj->trans.x += sindf(work->unk1C) * work->unk58;
            obj->trans.z += cosdf(work->unk1C) * work->unk58;
            if (x * x + z * z < 22500.0) {
                z = SHIP_RAND16() % 360;
                x = fmod((f32)SHIP_RAND16(), 400.0) + 100.0;
                work->unk34.x = sindf(z) * x;
                work->unk34.z = cosdf(z) * x;
            }
            if (work->unk00 > 150.0f) {
                if (work->unk58 > 0.0f) {
                    work->unk58 -= 0.01f * 100.0;
                    if (work->unk58 <= 0.0f) {
                        work->unk58 = 0.0f;
                        func_8010BFE4_stardust_battle(100.0f, 60);
                        work->unk0A = 1;
                        work->unk00 = 0;
                        work->unk04 = 4;
                    }
                }
            } else if (work->unk58 < 0.15f * 100.0) {
                work->unk58 += 0.01f * 100.0;
            }
            break;
        case 4:
            if (work->unk00 >= 30) {
                work->unk00 = 0;
                work->unk04 = 5;
            }
            break;
        case 5:
            if (work->unk24 == 0) {
                if (work->unk00 >= work->unk10) {
                    func_8010BFE4_stardust_battle(450.0f, 60);
                    work->unk00 = 0;
                    work->unk04 = 6;
                }
            } else {
                work->unk00 = 0;
            }
            break;
        case 6:
            if (work->unk24 == 0) {
                z = SHIP_RAND16() % 360;
                x = fmod((f32)SHIP_RAND16(), 500.0);
                work->unk34.x = sindf(z) * x;
                work->unk34.z = cosdf(z) * x;
                work->unk0A = 0;
                if (work->unk06 <= D_80114B28_stardust_battle[work->unk0C]) {
                    work->unk0E = work->unk0C + 1;
                }
                work->unk00 = 0;
                if (work->unk0C != work->unk0E && D_80114AC4_stardust_battle != 0 && D_80114AB0_stardust_battle < 0x1482) {
                    HuAudFXPlay(0x50E);
                    work->unk04 = 8;
                } else if (D_80114AB0_stardust_battle < 0x14DC) {
                    work->unk04 = 2;
                } else {
                    work->unk04 = 1;
                }
            }
            break;
        case 7:
            work->unk0A = 0;
            z = 1.0f - work->unk00 / 9.99f;
            obj->trans.x += work->unk28.x;
            obj->trans.z += work->unk28.z;
            obj->rot.z = -(sindf(work->unk20) * z * 45.0f);
            obj->rot.x = cosdf(work->unk20) * z * 45.0f;
            if (work->unk00 & 1) {
                obj->trans.x += 50.0;
            } else {
                obj->trans.x -= 50.0;
            }
            if (work->unk00 >= 9.99f) {
                work->unk0A = 0;
                z = work->unk06 / 9.0f;
                work->unk68 = func_80111DF8_stardust_battle(z, 1.0f, 0.0f);
                work->unk70 = func_80111DF8_stardust_battle(z, 0.0f, 1.0f);
                obj->rot.z = obj->rot.x = 0.0f;
                work->unk00 = 0;
                if (work->unk06 != 0 && func_800E6E8C_minigame() == 2) {
                    func_8010BFE4_stardust_battle(450.0f, 30);
                    work->unk04 = 6;
                } else {
                    work->unk04 = 12;
                }
            }
            break;
        case 8:
            if (work->unk00 >= 15.0f) {
                if (work->unk18 < 45.0f) {
                    work->unk18 += 5.0f;
                }
                obj->rot.y += work->unk18;
                if (obj->rot.y > 360.0f) {
                    obj->rot.y -= 360.0f;
                }
                if (work->unk00 >= 45.0f) {
                    WipeColorSet(255, 255, 255);
                    WipeCreateOut(11, 30);
                    work->unk00 = 0;
                    work->unk04 = 9;
                    HuAudFXPlay(0x509);
                }
            }
            break;
        case 9:
            obj->rot.y += work->unk18;
            if (obj->rot.y > 360.0f) {
                obj->rot.y -= 360.0f;
            }
            if (WipeStatGet() == 0) {
                func_80109128_stardust_battle(D_80113E90_stardust_battle[work->unk0E]);
                work->unk0C = work->unk0E;
                obj->rot.y = 0.0f;
                work->unk18 = 0.0f;
                WipeColorSet(255, 255, 255);
                WipeCreateIn(11, 15);
                switch (work->unk0C) {
                    case 1:
                        HuAudFXPlay(0x50F);
                        break;
                    case 2:
                        HuAudFXPlay(0x510);
                        break;
                }
                work->unk00 = 0;
                work->unk04 = 10;
            }
            break;
        case 10:
            if (WipeStatGet() == 0) {
                work->unk00 = 0;
                work->unk04 = 1;
            }
            break;
        case 11:
            work->unk0A = 0;
            obj->rot.x = func_80111C2C_stardust_battle(0.0f, obj->rot.x, 10.0f);
            obj->rot.y = func_80111C2C_stardust_battle(0.0f, obj->rot.y, 10.0f);
            obj->rot.z = func_80111C2C_stardust_battle(0.0f, obj->rot.z, 10.0f);
            if (func_80111B28_stardust_battle(0.0f, obj->rot.x) < 10.0f && func_80111B28_stardust_battle(0.0f, obj->rot.y) < 10.0f &&
                func_80111B28_stardust_battle(0.0f, obj->rot.z) < 10.0f) {
                obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
                work->unk04 = 12;
            }
            break;
        case 13:
            work->unk0A = 0;
            z = (f32)work->unk00 / work->unk26;
            if (z > 1.0f) {
                z = 1.0f;
            } else if (z < 0.0f) {
                z = 0.0f;
            }
            z = sindf(z * 90.0f);
            obj->trans.x = func_80111DF8_stardust_battle(z, work->unk40.x, work->unk34.x);
            obj->trans.y = func_80111DF8_stardust_battle(z, work->unk40.y, work->unk34.y);
            obj->trans.z = func_80111DF8_stardust_battle(z, work->unk40.z, work->unk34.z);
            if (work->unk00 >= work->unk26) {
                obj->trans.x = work->unk34.x;
                obj->trans.y = work->unk34.y;
                obj->trans.z = work->unk34.z;
                work->unk26 = 0;
                work->unk00 = 0;
                work->unk04 = 14;
            }
            break;
        case 12:
        case 14:
            work->unk0A = 0;
            break;
        case 15:
            break;
        case 16:
            if (work->unk00 < 30) {
                obj->rot.x = sindf(work->unk00 / 30.0f * 90.0f) * 30.0f;
            } else if (work->unk00 > 90.0f) {
                obj->rot.x = 30.0f - sindf((work->unk00 - 90.0f) / 30.0f * 90.0f) * 30.0f;
                if (work->unk00 > 120.0f) {
                    obj->rot.x = 0.0f;
                    work->unk00 = 0;
                    work->unk04 = 0;
                }
            }
            break;
        case 17:
            if (work->unk18 < 22.5f) {
                work->unk18 += 5.0f;
            } else {
                work->unk18 = 22.5f;
            }
            obj->rot.y += work->unk18;
            if (obj->rot.y > 360.0f) {
                obj->rot.y -= 360.0f;
            }
            if (work->unk00 & 1) {
                obj->trans.y = work->unk4C.y + 0.05f * 100.0 + SHIP_RANDF() * (0.05f * 100.0);
            } else {
                obj->trans.y = work->unk4C.y - 0.05f * 100.0 - SHIP_RANDF() * (0.05f * 100.0);
            }
            func_80110758_stardust_battle(work->unk4C.x, work->unk4C.y + 0.8f * 100.0, work->unk4C.z);
            if (work->unk16 <= 16) {
                if ((u16)work->unk16 < 4) {
                    if (work->unk00 >= D_80113EB0_stardust_battle[work->unk16]) {
                        HuAudFXPlay(0x50A);
                        work->unk16++;
                        work->unk00 = 0;
                    }
                } else if (work->unk00 & 1) {
                    HuAudFXPlay(0x50A);
                    work->unk16++;
                }
                if (work->unk16 < 16) {
                    func_80110780_stardust_battle(work->unk16);
                } else {
                    func_801107C4_stardust_battle();
                }
            }
            if (!(work->unk00 & 7)) {
                pos.x = work->unk4C.x + (0.5 - SHIP_RANDF()) * 100.0 * 2.0;
                pos.z = work->unk4C.z + (0.5 - SHIP_RANDF()) * 100.0 * 2.0;
                pos.y = work->unk4C.y + SHIP_RANDF() * 150.0;
                Hu3DModelScaleSet(func_8000D550_main(D_80114B54_stardust_battle, pos.x, pos.y, pos.z), 2.0f, 2.0f, 2.0f);
            }
            break;
    }
    if (work->unk0A != 0) {
        work->unk08 = func_8010E524_stardust_battle(obj, 1, &hit);
        if (work->unk08 != -1) {
            if (work->unk06 != 0) {
                work->unk06--;
            }
            work->unk10 -= 4;
            if (work->unk10 < 15.0f) {
                work->unk10 = 15;
            }
            work->unk20 = atan2df(hit.x, hit.z);
            work->unk28.x = sindf(work->unk20) * 100.0 * (1.0f / 9.99f);
            work->unk28.z = cosdf(work->unk20) * 100.0 * (1.0f / 9.99f);
            work->unk04 = 7;
            work->unk00 = 0;
        }
    }
    func_800465A8_main(obj->model[0], work->unk68, work->unk6C, work->unk70);
    x = obj->trans.x;
    z = obj->trans.z;
    if ((x - work->unk5C.x) * (x - work->unk5C.x) + (z - work->unk5C.y) * (z - work->unk5C.y) > (0.1f * 100.0) * (0.1f * 100.0)) {
        interval = 8;
        work->unk5C.z = func_80111C2C_stardust_battle(atan2df(x - work->unk5C.x, z - work->unk5C.y), work->unk5C.z, 10.0f);
        work->unk5C.x += sindf(work->unk5C.z) * 100.0 * (1.0f / 15.0f);
        work->unk5C.y += cosdf(work->unk5C.z) * 100.0 * (1.0f / 15.0f);
    } else {
        interval = 16;
    }
    if (D_80114B14_stardust_battle == 1 && func_8010929C_stardust_battle() == 1 && work->unk02 >= interval) {
        if (interval != 16) {
            func_8010A04C_stardust_battle(work->unk5C.x, work->unk5C.y, 43.75f, 7.5000005f, 0.125f, 50.0f);
        } else {
            func_8010A204_stardust_battle(work->unk5C.x, work->unk5C.y, 43.75f, 7.5000005f, 0.125f, 50.0f);
        }
        work->unk02 = 0;
    }
    if (func_8010929C_stardust_battle() != 1 && obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z < 275625.0) {
        z = 1.0 - obj->trans.y * 0.001;
        if (z < 0.2f) {
            z = 0.2f;
        }
        func_8001C258_main(obj->model[1], 4, 0);
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
        Hu3DModelScaleSet(obj->model[1], z * 1.5f, 1.0f, z * 1.5f);
    } else {
        func_8001C258_main(obj->model[1], 4, 4);
    }
    if (func_8010929C_stardust_battle() == 2) {
        func_8001C258_main(obj->model[2], 4, 0);
        Hu3DModelPosSet(obj->model[2], obj->trans.x, -obj->trans.y, obj->trans.z);
        Hu3DModelRotSet(obj->model[2], obj->rot.x, obj->rot.y, obj->rot.z);
        HmfModelData[obj->model[2]].unk02 = HmfModelData[obj->model[0]].unk02;
        HmfModelData[obj->model[2]].unk40 = HmfModelData[obj->model[0]].unk40;
    } else {
        func_8001C258_main(obj->model[2], 4, 4);
    }
    work->unk00++;
    work->unk02++;
}

void func_8010BFE4_stardust_battle(f32 y, s16 frames) {
    StardustWorkF *work;

    if (D_80114B18_stardust_battle != NULL) {
        work = (StardustWorkF *)func_80111FEC_stardust_battle(D_80114B18_stardust_battle);
        if (frames > 0) {
            work->unk_24 = frames;
            work->unk_2C = (y - D_80114B18_stardust_battle->trans.y) / frames;
        }
    }
}

void func_8010C06C_stardust_battle(void) {
    StardustWorkF *work;

    if (D_80114B18_stardust_battle != NULL) {
        work = (StardustWorkF *)func_80111FEC_stardust_battle(D_80114B18_stardust_battle);
        work->unk_2C = 0;
        work->unk_24 = 0;
        if (work->unk_04 != 7) {
            work->unk_28 = work->unk_30 = 0.0f;
            work->unk_04 = 11;
        }
    }
}

void func_8010C0C8_stardust_battle(void) {
    StardustWorkFly *work;
    f32 dx;
    f32 dy;
    f32 dz;

    if (D_80114B18_stardust_battle != NULL) {
        work = (StardustWorkFly *)func_80111FEC_stardust_battle(D_80114B18_stardust_battle);
        work->start.x = D_80114B18_stardust_battle->trans.x;
        work->start.y = D_80114B18_stardust_battle->trans.y;
        work->start.z = D_80114B18_stardust_battle->trans.z;
        work->target.x = Center.x;
        work->target.y = 450.0f;
        work->target.z = Center.z + 200.0;
        dx = work->target.x - work->start.x;
        dy = work->target.y - work->start.y;
        dz = work->target.z - work->start.z;
        work->frames = sqrtf(dx * dx + dy * dy + dz * dz) / 15.0000005960464478;
        if (work->frames == 0) {
            work->frames = 1;
        }
        work->timer = 0;
        work->unk_00 = 0;
        work->unk_04 = 13;
    }
}

void func_8010C1F8_stardust_battle(s32 motion, s32 start, s32 end, s32 attr) {
    omObjData *obj = D_80114B18_stardust_battle;
    HmfModel *model;

    if (obj != NULL) {
        func_80111FEC_stardust_battle(obj);
        model = &HmfModelData[obj->model[0]];
        func_8001C5B4_main(obj->model[0], obj->motion[(s16)motion]);
        model->unk40 = (s16)start;
        model->unk48 = (s16)end;
        model->unk03 = attr;
    }
}

void func_8010C2CC_stardust_battle(f32 value) {
    omObjData *obj = D_80114B18_stardust_battle;
    HmfModel *model;

    if (obj != NULL) {
        func_80111FEC_stardust_battle(obj);
        model = &HmfModelData[obj->model[0]];
        model->unk44 = value;
    }
}

f32 func_8010C32C_stardust_battle(void) {
    omObjData *obj = D_80114B18_stardust_battle;
    HmfModel *model;
    f32 ret;

    if (obj != NULL) {
        func_80111FEC_stardust_battle(obj);
        model = &HmfModelData[obj->model[0]];
        ret = model->unk44;
    } else {
        ret = 0.0f;
    }
    return ret;
}

void func_8010C38C_stardust_battle(f32 value) {
    omObjData *obj = D_80114B18_stardust_battle;
    HmfModel *model;

    if (obj != NULL) {
        func_80111FEC_stardust_battle(obj);
        model = &HmfModelData[obj->model[0]];
        model->unk40 = value;
    }
}

f32 func_8010C3EC_stardust_battle(void) {
    omObjData *obj = D_80114B18_stardust_battle;
    HmfModel *model;
    f32 ret;

    if (obj != NULL) {
        func_80111FEC_stardust_battle(obj);
        model = &HmfModelData[obj->model[0]];
        ret = model->unk40;
    } else {
        ret = 0.0f;
    }
    return ret;
}

void func_8010C44C_stardust_battle(void) {
    StardustUnk *work;

    if (D_80114B18_stardust_battle != NULL) {
        work = func_80111FEC_stardust_battle(D_80114B18_stardust_battle);
        work->unk_00 = 0;
        work->unk_04 = 15;
        func_8010C1F8_stardust_battle(1, 0, 0, 2);
    }
}

void func_8010C498_stardust_battle(void) {
    StardustWorkG *work;

    if (D_80114B18_stardust_battle != NULL) {
        work = (StardustWorkG *)func_80111FEC_stardust_battle(D_80114B18_stardust_battle);
        work->unk_18 = 0;
        work->unk_00 = 0;
        work->unk_04 = 0x11;
        HuAudFXPlay(0x50B);
        work->unk_4C.x = D_80114B18_stardust_battle->trans.x;
        work->unk_4C.y = D_80114B18_stardust_battle->trans.y;
        work->unk_4C.z = D_80114B18_stardust_battle->trans.z;
    }
}

s16 func_8010C508_stardust_battle(void) {
    s32 ret = 0;

    if (D_80114B18_stardust_battle != NULL) {
        ret = func_80111FEC_stardust_battle(D_80114B18_stardust_battle)->unk_04;
    }
    return ret;
}

void func_8010C538_stardust_battle(void) {
    StardustBuffer *buffer = HuMemAllocTag(sizeof(StardustBuffer), 31000);

    D_80114B20_stardust_battle = buffer;
    buffer->data = HuMemAllocTag(0x200, 31000);
    memset(buffer->data, 0, 0x200);
    buffer->count = 0;
    buffer->capacity = 32;
    buffer->unk04 = 0;
    func_8010C5A8_stardust_battle(32, 0);
}

void func_8010C5A8_stardust_battle(s32 count, s32 active) {
    f32 angle[32];
    f32 dist[32];
    s32 order[32];
    StardustBuffer *buf = D_80114B20_stardust_battle;
    StardustSlot *slot = buf->data;
    s32 i;
    s32 j;
    s32 a;
    s32 b;
    f32 tmpF;
    s32 tmp;

    memset(slot, 0, 32 * sizeof(StardustSlot));
    buf->count = count;
    buf->unk04 = active;
    if (buf->count == 0) {
        return;
    }
    for (i = 0; i < buf->count; i++) {
        angle[i] = 360.0f / buf->count * i;
    }
    for (i = 0; i < buf->count * 8; i++) {
        a = rand8() % buf->count;
        b = rand8() % buf->count;
        if (a != b) {
            tmpF = angle[b];
            angle[b] = angle[a];
            angle[a] = tmpF;
        }
    }
    for (i = 0; i < buf->count; i++) {
        dist[i] = 525.0 / buf->count * i;
    }
    for (i = 0; i < buf->count * 8; i++) {
        a = rand8() % buf->count;
        b = rand8() % buf->count;
        if (a != b) {
            tmpF = dist[b];
            dist[b] = dist[a];
            dist[a] = tmpF;
        }
    }
    for (i = 0; i < buf->count; i++) {
        order[i] = i;
    }
    for (i = 0; i < buf->count * 8; i++) {
        a = rand8() % buf->count;
        b = rand8() % buf->count;
        if (a != b) {
            tmp = order[b];
            order[b] = order[a];
            order[a] = tmp;
        }
    }
    for (i = 0; i < 32; i++, slot++) {
        if (i >= buf->count) {
            slot->unk00 = 0;
        } else {
            for (j = 0; j < buf->unk04; j++) {
                if (i == order[j]) {
                    slot->active = 1;
                    j = buf->unk04;
                }
            }
            slot->unk00 = 1;
            slot->pos.x = sindf(angle[i]) * dist[i];
            slot->pos.z = cosdf(angle[i]) * dist[i];
            slot->pos.y = 0.0f;
        }
    }
}

extern Vec D_80113EB8_stardust_battle;

Vec *func_8010CA48_stardust_battle(s16 index) {
    StardustBuffer *buffer = D_80114B20_stardust_battle;
    StardustSlot *slot;

    if (index >= 32) {
        index %= 32;
    }
    slot = &buffer->data[index];
    if (buffer->count == 0) {
        return &D_80113EB8_stardust_battle;
    }
    if (slot->unk00 == 0) {
        index %= buffer->count;
        slot = &buffer->data[index];
    }
    if (slot->active != 0) {
        slot->pos.x = D_800EC598_minigame[0]->trans.x;
        slot->pos.z = D_800EC598_minigame[0]->trans.z;
        slot->pos.y = 0.0f;
    }
    return &slot->pos;
}

void func_8010CB34_stardust_battle(void) {
    StardustEffectList *list;
    StardustEffect *effect;
    s32 i;

    D_80114B2C_stardust_battle = list = HuMemAllocTag(0x10, 0x7918);
    memset(list, 0, 0x10);
    list->unk00 = func_8000B108_main(0x620005, 0x49D);
    list->unk02 = func_8000B108_main(0x620006, 0x49D);
    list->unk04 = func_8000B108_main(0, 0x149D);
    list->unk06 = func_8000B108_main(0x620008, 0x189D);
    list->count = 10;
    list->entries = effect = HuMemAllocTag(0x4D8, 0x7918);
    memset(effect, 0, list->count * sizeof(StardustEffect));
    for (i = 0; i < list->count; i++, effect++) {
        effect->active = 0;
        if (i == 0) {
            effect->model[0] = list->unk00;
            effect->shadow[0] = Hu3DModelLink(list->unk00);
            effect->model[1] = list->unk02;
            effect->shadow[1] = Hu3DModelLink(list->unk02);
            effect->unk0A = list->unk04;
        } else {
            effect->model[0] = Hu3DModelLink(list->unk00);
            effect->shadow[0] = Hu3DModelLink(list->unk00);
            effect->model[1] = Hu3DModelLink(list->unk02);
            effect->shadow[1] = Hu3DModelLink(list->unk02);
            effect->unk0A = Hu3DModelLink(list->unk04);
        }
        func_8001C258_main(effect->model[0], 4, 4);
        func_8001C258_main(effect->shadow[0], 4, 4);
        func_8001C258_main(effect->model[1], 4, 4);
        func_8001C258_main(effect->shadow[1], 4, 4);
        func_8001C258_main(effect->unk0A, 4, 4);
        func_80017D24_main(HmfModelData[effect->shadow[0]].mtx, 180.0f, 0.0f, 0.0f);
        func_80017D24_main(HmfModelData[effect->shadow[0]].mtx, 0.0f, 180.0f, 0.0f);
        func_80017D24_main(HmfModelData[effect->shadow[1]].mtx, 180.0f, 0.0f, 0.0f);
        func_80017D24_main(HmfModelData[effect->shadow[1]].mtx, 0.0f, 180.0f, 0.0f);
        effect->unk0C = func_8000B108_main(0x620007, 0x189D);
        Hu3DModelScaleSet(effect->unk0C, 0.75f, 0.75f, 0.75f);
        func_8001C954_main(effect->unk0C);
        effect->unk0E = 0;
        effect->curModel = 0;
        effect->unk12 = 0;
        effect->unk68 = effect->unk6C = 0.0f;
        effect->unk70 = effect->unk74 = effect->unk78 = 0.0f;
        effect->timer = 0;
        effect->state = 3;
        effect->unk1A = -1;
    }
    omSetStatBit(omAddObj(0x12, 0, 0, -1, func_8010CE5C_stardust_battle), 0xA0);
}

extern s32 D_80113EC4_stardust_battle[];
void func_8001CAA4_main(s16, s16, f32);
void func_8008A070_main(f32 *);
void func_80017D24_main(f32 *, f32, f32, f32);
s32 func_8010F890_stardust_battle(Vec *pos, Vec *vel, Vec *scale, f32 speed, RGBA *color);
s32 func_8010FCBC_stardust_battle(Vec *, Vec *, f32, s16);

void func_8010CE5C_stardust_battle(omObjData *obj) {
    Vec pos;
    Vec scl;
    StardustEffectList *list;
    StardustEffect *p;
    s32 mode;
    f32 ground;
    f32 scale;
    f32 t;
    s32 i;
    s32 done;

    list = D_80114B2C_stardust_battle;
    p = list->entries;
    mode = func_8010929C_stardust_battle();
    if (mode == 1) {
        ground = 25.0f;
    } else {
        ground = 0.0f;
    }
    for (i = 0; i < list->count; i++, p++) {
        if (p->active == 0) {
            continue;
        }
        if (func_80049F98_main() + D_800D6A90_main != 0) {
            if (p->unk18 != 0) {
                func_8001CAA4_main(p->unk0C, list->unk06, p->unk68);
            }
            if (p->state == 3) {
                func_8001C258_main(p->model[p->curModel], 4, 0);
            }
            continue;
        }
        p->prev.x = p->pos.x;
        p->prev.y = p->pos.y;
        p->prev.z = p->pos.z;
        done = 0;
        switch (p->state) {
            case 0:
                p->pos.x += p->spin.x;
                p->pos.y += p->spin.y;
                p->pos.z += p->spin.z;
                scale = sindf(((u16)p->timer & 7) * 51.42857f) * 0.2f;
                Hu3DModelScaleSet(p->unk0C, scale + 0.75f, scale + 0.75f, scale + 0.75f);
                if (p->pos.y <= ground) {
                    t = (ground - p->pos.y) / p->spin.y;
                    scale = fabsf(t);
                    p->pos.x -= scale * p->spin.x;
                    p->pos.z -= scale * p->spin.z;
                    p->pos.y = ground;
                    pos.x = p->pos.x;
                    pos.y = p->pos.y;
                    pos.z = p->pos.z + 50.0;
                    scl.x = scl.y = scl.z = 1.2f;
                    func_8010F890_stardust_battle(&pos, 0, &scl, 1.0f, &D_80113EC4_stardust_battle[mode]);
                    HuAudFXPlay(0x504);
                    p->state = 2;
                    p->timer = 0;
                }
                break;
            case 1:
                scale = sindf(((u16)p->timer & 7) * 51.42857f) * 0.2f;
                Hu3DModelScaleSet(p->unk0C, scale + 1.0f, scale + 1.0f, scale + 1.0f);
                if (p->unk68 < 1.0f) {
                    p->unk68 += 0.2f;
                }
                if (p->unk12 & 1) {
                    p->pos.x = p->pos.x - fabs(p->pos.y - 0.0f);
                    p->pos.y = ground;
                    if (p->unk12 < 2) {
                        p->state = 2;
                        p->timer = 0;
                    }
                } else {
                    p->pos.x = p->pos.x + ((f32)(u8)(rand8() % 100) * 0.01 * 0.025f + 0.025f) * 100.0;
                    p->pos.y = ground + ((f32)(u8)(rand8() % 100) * 0.01 * 0.025f + 0.025f) * 100.0;
                }
                p->unk12--;
                break;
            case 2:
                if (p->timer >= 30) {
                    func_8001C258_main(p->model[1], 4, 0);
                    p->curModel = 1;
                    p->unk18 = 0;
                    p->state = 3;
                    p->timer = 0;
                    break;
                }
                scale = 1.0f - p->timer * 0.033333335f;
                if (scale < 0.0f) {
                    scale = 0.5f;
                } else {
                    scale = scale * 0.5f + 0.5f;
                }
                scale += sindf(((u16)p->timer & 7) * 51.42857f) * 0.2f;
                Hu3DModelScaleSet(p->unk0C, scale, scale, scale);
                if (p->unk68 < 1.0f) {
                    p->unk68 += 0.2f;
                }
                if (p->timer >= 15.0f) {
                    if (p->timer & 1) {
                        func_8001C258_main(p->model[0], 4, 0);
                        p->curModel = 0;
                    } else {
                        func_8001C258_main(p->model[1], 4, 0);
                        p->curModel = 1;
                    }
                }
                break;
            case 3:
                if (p->timer >= 60.0f) {
                    if (p->timer & 1) {
                        func_8001C258_main(p->model[p->curModel], 4, 4);
                    } else {
                        func_8001C258_main(p->model[p->curModel], 4, 0);
                    }
                    if (p->timer >= 90.0f) {
                        func_8010DF70_stardust_battle(i);
                        done = 1;
                    }
                }
                break;
            case 5:
                p->spin.y -= 2.44995f;
                p->pos.x += p->spin.x;
                p->pos.y += p->spin.y;
                p->pos.z += p->spin.z;
                if ((p->pos.y < ground && p->pos.x * p->pos.x + p->pos.z * p->pos.z < 330625.0) ||
                    (p->prev.x * p->prev.x + p->prev.z * p->prev.z < 330625.0 &&
                     p->pos.x * p->pos.x + p->pos.z * p->pos.z > 330625.0 && p->prev.y < 50.0 &&
                     p->pos.y < 50.0)) {
                    pos.x = p->pos.x;
                    pos.z = p->pos.z;
                    pos.y = 30.000002f;
                    func_8010FCBC_stardust_battle(&pos, NULL, 1.0f, 1);
                    func_8010FCBC_stardust_battle(&pos, NULL, 1.0f, 2);
                    func_8010DF70_stardust_battle(i);
                    done = 1;
                }
                break;
        }
        if (done) {
            continue;
        }
        func_8001C258_main(p->model[p->curModel ^ 1], 4, 4);
        func_8001C258_main(p->shadow[p->curModel ^ 1], 4, 4);
        Hu3DModelPosSet(p->model[p->curModel], p->pos.x, p->pos.y, p->pos.z);
        Hu3DModelRotSet(p->model[p->curModel], p->vel.x, p->vel.y, p->vel.z);
        if (mode != 2 || p->pos.y <= -50.0 || p->pos.x * p->pos.x + p->pos.z * p->pos.z > 275625.0) {
            func_8001C258_main(p->shadow[p->curModel], 4, 4);
        } else {
            func_8001C258_main(p->shadow[p->curModel], 4, 0);
            Hu3DModelPosSet(p->shadow[p->curModel], p->pos.x, -p->pos.y, p->pos.z);
            Hu3DModelRotSet(p->shadow[p->curModel], p->vel.x, p->vel.y, p->vel.z);
        }
        if (p->unk18 != 0) {
            func_8001C258_main(p->unk0C, 4, 0);
            Hu3DModelPosSet(p->unk0C, p->pos.x, p->pos.y + 34.99999940395355224609375, p->pos.z);
            p->unk78 += 20.0f;
            if (p->unk78 >= 360.0f) {
                p->unk74 -= 360.0f;
            }
            Hu3DModelRotSet(p->unk0C, p->unk70 + 180.0f, p->unk74, 0.0f);
            func_8008A070_main(HmfModelData[p->unk0C].mtx);
            func_80017D24_main(HmfModelData[p->unk0C].mtx, 0.0f, p->unk78, 0.0f);
            if (p->unk68 > 1.0f) {
                p->unk68 = 1.0f;
            } else if (p->unk68 < 0.0f) {
                p->unk68 = 0.0f;
            }
            if (p->unk68 != p->unk6C) {
                func_8001CAA4_main(p->unk0C, list->unk06, p->unk68);
            }
            p->unk6C = p->unk68;
        } else {
            func_8001C258_main(p->unk0C, 4, 4);
        }
        if (mode != 1 && p->pos.x * p->pos.x + p->pos.z * p->pos.z < 275625.0) {
            scale = 1.0 - p->pos.y * 0.001;
            if (scale < 0.2f) {
                scale = 0.2f;
            }
            func_8001C258_main(p->unk0A, 4, 0);
            Hu3DModelPosSet(p->unk0A, p->pos.x, 0.0f, p->pos.z);
            Hu3DModelScaleSet(p->unk0A, scale * 0.8f, 1.0f, scale * 0.8f);
        } else {
            func_8001C258_main(p->unk0A, 4, 4);
        }
        if (p->pos.y < -1000.0) {
            func_8010DF70_stardust_battle(i);
        }
        p->timer++;
    }
}

s16 func_8010DADC_stardust_battle(Vec *pos, Vec *target, f32 speed) {
    StardustEffectList *list;
    StardustEffect *p;
    s32 i;
    s32 n;
    f32 y;
    f32 rate;

    if (D_80114B2C_stardust_battle == NULL) {
        return -1;
    }
    list = D_80114B2C_stardust_battle;
    p = list->entries;
    for (i = 0; i < list->count; i++, p++) {
        if (p->active != 0) {
            continue;
        }
        p->active = 1;
        func_8001C258_main(p->model[0], 4, 0);
        func_8001C258_main(p->unk0C, 4, 0);
        p->state = 0;
        p->timer = 0;
        p->unk18 = 1;
        p->unk0E = 0;
        p->curModel = 0;
        p->unk12 = 4;
        p->unk68 = p->unk6C = 0.0f;
        p->pos.x = pos->x;
        p->pos.y = pos->y;
        p->pos.z = pos->z;
        p->target.x = target->x;
        p->target.y = target->y;
        p->target.z = target->z;
        p->spin.y = speed;
        y = p->pos.y;
        rate = speed;
        for (n = 0; n < 256; n++) {
            y += rate;
            if (y < 0.0f) {
                break;
            }
        }
        if (n != 0) {
            rate = 1.0f / n;
        } else {
            rate = 1.0f;
        }
        p->spin.x = (p->target.x - p->pos.x) * rate;
        p->spin.z = (p->target.z - p->pos.z) * rate;
        p->unk70 = atan2df(p->spin.x * p->spin.x + p->spin.z * p->spin.z, -(p->spin.y * p->spin.y));
        p->unk74 = atan2df(p->spin.x, p->spin.z);
        p->unk78 = 0.0f;
        p->vel.x = p->vel.y = p->vel.z = 0.0f;
        p->prev.x = p->pos.x;
        p->prev.y = p->pos.y;
        p->prev.z = p->pos.z;
        p->unk64 = atan2df(p->spin.x, p->spin.z);
        Hu3DModelPosSet(p->model[0], p->pos.x, p->pos.y, p->pos.z);
        Hu3DModelPosSet(p->shadow[0], p->pos.x, -p->pos.y, p->pos.z);
        Hu3DModelPosSet(p->unk0A, p->pos.x, 0.0f, p->pos.z);
        func_8008A070_main(HmfModelData[p->model[0]].mtx);
        func_8008A070_main(HmfModelData[p->model[1]].mtx);
        Hu3DModelPosSet(p->unk0C, p->pos.x, p->pos.y + 34.99999940395355224609375, p->pos.z);
        Hu3DModelScaleSet(p->unk0C, 0.75f, 0.75f, 0.75f);
        func_8001CAA4_main(p->unk0C, list->unk06, p->unk68);
        Hu3DModelRotSet(p->unk0C, p->unk70 + 180.0f, p->unk74, 0.0f);
        func_8008A070_main(HmfModelData[p->unk0C].mtx);
        func_80017D24_main(HmfModelData[p->unk0C].mtx, 0.0f, p->unk78, 0.0f);
        return i;
    }
    return -1;
}

s16 func_8010DE64_stardust_battle(Vec *pos, f32 speed) {
    Vec target;

    target.x = pos->x + 400.0;
    target.z = pos->z + (0.5 - (f32)(u8)(rand8() % 100) * 0.01) * 100.0 * 5.0;
    target.y = pos->y + 600.0;
    return func_8010DADC_stardust_battle(&target, pos, speed);
}

void func_8010DF70_stardust_battle(s16 index) {
    StardustFx *e;

    if (index < D_80114B2C_stardust_battle->count) {
        e = (StardustFx *)&D_80114B2C_stardust_battle->entries[index];
        if (e->active != 0) {
            e->active = 0;
            e->pos.x = e->vel.x = e->unk40 = 0.0f;
            func_8001C258_main(e->model[0], 4, 4);
            func_8001C258_main(e->model[1], 4, 4);
            func_8001C258_main(e->model[2], 4, 4);
            func_8001C258_main(e->model[3], 4, 4);
            func_8001C258_main(e->model[4], 4, 4);
            func_8001C258_main(e->model[5], 4, 4);
        }
    }
}

s16 func_8010E03C_stardust_battle(omObjData *obj) {
    StardustEffect *effect;
    StardustUnk *work;
    StardustEffectList *list;
    f32 range;
    f32 dx;
    f32 dz;
    f32 dist;
    f32 angle;
    s32 count;
    s32 i;
    s32 j;

    if (D_80114B2C_stardust_battle == NULL) {
        return -1;
    }
    list = D_80114B2C_stardust_battle;
    effect = list->entries;
    work = obj->data;
    memset(D_80114A40_stardust_battle, 0, 0x50);
    count = 0;
    range = work->unk_48 + 50.0 + 50.0;
    range *= range;
    for (i = 0; i < list->count; i++, effect++) {
        if (effect->active != 0 && effect->state == 3) {
            dx = effect->pos.x - obj->trans.x;
            dz = effect->pos.z - obj->trans.z;
            dist = dx * dx + dz * dz;
            angle = atan2df(dx, dz);
            if (dist < range && fabs(func_80111B28_stardust_battle(angle, work->unk_3C)) < 40.0) {
                D_80114A40_stardust_battle[count].index = i;
                D_80114A40_stardust_battle[count].dist = dist;
                count++;
            }
        }
    }
    if (count <= 0) {
        return -1;
    }
    if (count == 1) {
        effect = &list->entries[D_80114A40_stardust_battle[0].index];
    } else {
        for (i = 0; i < count - 1; i++) {
            for (j = i + 1; j < count; j++) {
                if (D_80114A40_stardust_battle[i].dist > D_80114A40_stardust_battle[j].dist) {
                    D_80114A90_stardust_battle = D_80114A40_stardust_battle[i];
                    D_80114A40_stardust_battle[i] = D_80114A40_stardust_battle[j];
                    D_80114A40_stardust_battle[j] = D_80114A90_stardust_battle;
                }
            }
        }
        effect = &list->entries[D_80114A40_stardust_battle[0].index];
    }
    if (effect->active != 0) {
        func_8001C258_main(effect->model[effect->curModel], 4, 0);
        effect->unk58.x = effect->pos.x;
        effect->unk58.y = effect->pos.y;
        effect->unk58.z = effect->pos.z;
        HuAudFXPlay(0x507);
        effect->state = 4;
        effect->timer = 0;
    }
    return D_80114A40_stardust_battle[0].index;
}

StardustEffect *func_8010E300_stardust_battle(s16 index) {
    StardustEffectList *list = D_80114B2C_stardust_battle;
    StardustEffect *effect;

    if (index >= list->count) {
        return NULL;
    }
    effect = &list->entries[index];
    return effect->active ? effect : NULL;
}

void func_8010E35C_stardust_battle(s16 index) {
    StardustEffect *effect;

    if (index < D_80114B2C_stardust_battle->count) {
        effect = &D_80114B2C_stardust_battle->entries[index];
        if (effect->active != 0) {
            if (effect->state == 4) {
                effect->state = 5;
                effect->timer = 0;
                guMtxIdentF((void *)HmfModelData[effect->model[effect->curModel]].mtx);
                func_8004ACE0_main(0xAF, 0);
                effect->spin.x = sindf(effect->vel.y) * 31.9999992847442627;
                effect->spin.z = cosdf(effect->vel.y) * 31.9999992847442627;
                effect->spin.y = 10.0f;
            } else {
                func_8010DF70_stardust_battle(index);
            }
        }
    }
}

void func_8010E46C_stardust_battle(s16 index, f32 x, f32 y, f32 z) {
    StardustEffect *effect;

    if (index < D_80114B2C_stardust_battle->count) {
        effect = &D_80114B2C_stardust_battle->entries[index];
        if (effect->active != 0) {
            effect->pos.x = x;
            effect->pos.y = y;
            effect->pos.z = z;
        }
    }
}

void func_8010E4C8_stardust_battle(s16 index, f32 x, f32 y, f32 z) {
    StardustEffect *effect;

    if (index < D_80114B2C_stardust_battle->count) {
        effect = &D_80114B2C_stardust_battle->entries[index];
        if (effect->active != 0) {
            effect->vel.x = x;
            effect->vel.y = y;
            effect->vel.z = z;
        }
    }
}

s16 func_8010E524_stardust_battle(omObjData *obj, s16 mode, Vec *out) {
    Vec pos;
    Vec rot;
    Vec vel;
    StardustEffect *p;
    StardustCharaWork *chara;
    f32 radius;
    f32 radiusSq;
    f32 distSq;
    f32 height;
    f32 dx;
    f32 dy;
    f32 dz;
    StardustEffectList *list;
    s32 i;

    if (D_80114B2C_stardust_battle == NULL) {
        return -1;
    }
    if (D_80114B18_stardust_battle == NULL) {
        return -1;
    }
    list = D_80114B2C_stardust_battle;
    p = list->entries;
    chara = obj->data;
    if (mode == 0) {
        radius = (chara->unk48 + 50.0) * 0.7f;
        height = chara->unk34;
    } else {
        radius = 135.0f;
        height = 150.0f;
    }
    radiusSq = radius * radius;
    for (i = 0; i < list->count; i++, p++) {
        if (p->active == 0) {
            continue;
        }
        if (mode == 0) {
            if (p->state == 3) {
                continue;
            }
            if (p->unk18 == 0) {
                continue;
            }
            dy = p->pos.y - obj->trans.y;
        } else {
            if (p->unk18 != 0) {
                continue;
            }
            if (p->state != 5) {
                continue;
            }
            dy = p->pos.y + 34.99999940395355224609375 - obj->trans.y;
        }
        dx = p->pos.x - obj->trans.x;
        dz = p->pos.z - obj->trans.z;
        if (fabs(dx) > radius) {
            continue;
        }
        if (fabs(dz) > radius) {
            continue;
        }
        distSq = dx * dx + dz * dz;
        if (distSq < radiusSq) {
            if ((dy > -50.0) & (dy < height)) {
                if (mode == 0) {
                    pos.x = (p->pos.x + obj->trans.x) * 0.5f;
                    pos.z = (p->pos.z + obj->trans.z) * 0.5f;
                    pos.y = (p->pos.y + 50.0 + obj->trans.y + 100.0) * 0.5;
                    func_8010FCBC_stardust_battle(&pos, NULL, 1.2f, 2);
                    HuAudFXPlay(0x505);
                } else {
                    pos.x = p->pos.x;
                    pos.y = p->pos.y;
                    pos.z = p->pos.z;
                    vel.x = p->spin.x;
                    vel.y = p->spin.y;
                    vel.z = p->spin.z;
                    func_80111F38_stardust_battle(&vel, &rot);
                    rot.x -= 90.0f;
                    func_8010FCBC_stardust_battle(&pos, &rot, 1.0f, 0);
                    out->x = p->spin.x;
                    out->y = p->spin.y;
                    out->z = p->spin.z;
                    HuAudFXPlay(0x506);
                    func_8010DF70_stardust_battle(i);
                }
                return i;
            }
        }
    }
    if (mode == 0) {
        dx = D_80114B18_stardust_battle->trans.x - obj->trans.x;
        dz = D_80114B18_stardust_battle->trans.z - obj->trans.z;
        dy = D_80114B18_stardust_battle->trans.y + 34.99999940395355224609375 - obj->trans.y;
        radius = (chara->unk48 + 0.85f * 100.0) * 0.7f;
        distSq = dx * dx + dz * dz;
        radiusSq = radius * radius;
        if (distSq < radiusSq) {
            if ((dy > -150.0) & (dy < height)) {
                pos.x = (D_80114B18_stardust_battle->trans.x + obj->trans.x) * 0.5f;
                pos.z = (D_80114B18_stardust_battle->trans.z + obj->trans.z) * 0.5f;
                pos.y = (D_80114B18_stardust_battle->trans.y + 100.0 + obj->trans.y + 100.0) * 0.5;
                rot.x = 90.0f;
                rot.y = atan2df(dx, dz);
                rot.z = 0.0f;
                func_8010FCBC_stardust_battle(&pos, &rot, 1.0f, 1);
                return 0xFF;
            }
        }
    }
    return -1;
}

void func_8010EA04_stardust_battle(omObjData *obj) {
    StardustEffectList *list;
    StardustEffect *effect;
    StardustUnk *work;
    f32 radius;
    f32 height;
    f32 scale;
    f32 dist;
    f32 dx;
    f32 dy;
    f32 dz;
    s32 retry;
    s32 i;

    if (D_80114B2C_stardust_battle == NULL || D_80114B18_stardust_battle == NULL) {
        return;
    }
    list = D_80114B2C_stardust_battle;
    effect = list->entries;
    work = obj->data;
    radius = (work->unk_48 + 50.0) * 0.7f;
    height = work->unk_34 * 0.7f;
    scale = radius * radius;
    retry = 16;
    for (i = 0; i < list->count; i++, effect++) {
        if (effect->active == 0) {
            continue;
        }
        if (effect->state == 4 || effect->state == 5) {
            continue;
        }
        dx = effect->pos.x - obj->trans.x;
        dy = effect->pos.y - obj->trans.y;
        dz = effect->pos.z - obj->trans.z;
        dist = dx * dx + dz * dz;
        if (dist < scale) {
            if (dy > -50.0 && dy < height) {
                dist = sqrtf(dist);
                if (dist != 0.0f) {
                    scale = radius / dist;
                } else {
                    dz = radius;
                    scale = 1.0f;
                }
                obj->trans.x = effect->pos.x - dx * scale;
                obj->trans.z = effect->pos.z - dz * scale;
                if (retry != 0) {
                    retry--;
                    effect = list->entries;
                    i = 0;
                }
            }
        }
    }
    dx = D_80114B18_stardust_battle->trans.x - obj->trans.x;
    dz = D_80114B18_stardust_battle->trans.z - obj->trans.z;
    dy = D_80114B18_stardust_battle->trans.y + 50.0 * 0.7f - obj->trans.y;
    dist = dx * dx + dz * dz;
    radius = (work->unk_48 + 100.0 * 0.85f) * 0.7f;
    scale = radius * radius;
    if (dist < scale) {
        if (dy > -150.0 && dy < height) {
            dist = sqrtf(dist);
            if (dist != 0.0f) {
                scale = radius / dist;
            } else {
                dz = radius;
                dx = 0.0f;
                scale = 1.0f;
            }
            obj->trans.x = D_80114B18_stardust_battle->trans.x - dx * scale;
            obj->trans.z = D_80114B18_stardust_battle->trans.z - dz * scale;
        }
    }
}

void func_8010ED7C_stardust_battle(void) {
    StardustEffectList *list = D_80114B2C_stardust_battle;
    StardustEffect *e;
    StardustEffectList *new_var2;
    int new_var;
    new_var = D_80114B2C_stardust_battle != 0;
    if (new_var) {
        do {
        } while (0);
        new_var2 = list;
        for (e = list->entries, new_var = 0; new_var < new_var2->count; new_var++, e++) {
            if (e->active != 0) {
                Hu3DModelScaleSet(func_8000D550_main(D_80114B54_stardust_battle, e->pos.x, e->pos.y, e->pos.z), 2.0f, 2.0f, 2.0f);
                func_8010DF70_stardust_battle(new_var);
            }
        }
    }
}

s32 func_8010EE38_stardust_battle(s32 arg0) {
    s16 temp_s1;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s1 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s1 & 0xFFFF;
}

void func_8010EE7C_stardust_battle(void) {
    StardustUnk2 *work;
    s32 group;
    s32 i;
    s32 j;

    work = D_80114B44_stardust_battle = HuMemAllocTag(0x28, 0x7918);
    memset(work, 0, 0x28);
    D_80114B34_stardust_battle = omAddObj(0x1D, 0, 0, -1, func_8010F0E8_stardust_battle);
    D_80114B34_stardust_battle->work[2] = 0;
    for (i = 0; i < 2; i++, work++) {
        work->active = 1;
        work->group = -1;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_10 = work->unk_0C = 1.0f;
        work->unk_08 = work->unk_0A = 0;
        if (D_80114AC0_stardust_battle == 0 && i == 1) {
            work->active = 0;
            continue;
        }
        D_80114B30_stardust_battle->sprites[i] = func_8010EE38_stardust_battle(D_80113ED0_stardust_battle[i]);
        group = HuSprGrpCreate(8, 0);
        work->group = group;
        for (j = 0; j < 8; j++) {
            func_80054904_main(group, j, D_80113CE0_stardust_battle[j], D_80113CF0_stardust_battle[i]);
            func_80055024_main(group, j, D_80114B30_stardust_battle->sprites[i], 0);
            func_80054FF8_main(group, j, 0);
            HuSprAttrSet(group, j, 0x1000);
            func_800550F4_main(group, j, 0);
        }
        HuSprAttrSet(group, 0, 0x8000);
        func_80054FF8_main(group, 2, 10);
        func_80054FF8_main(group, 5, 11);
    }
    func_8010F400_stardust_battle(0, D_80114AB0_stardust_battle);
    if (D_80114AC0_stardust_battle != 0) {
        func_8010F400_stardust_battle(1, D_80114AB4_stardust_battle);
    }
}

void func_8010F0E8_stardust_battle(omObjData *obj) {
    StardustUnk2 *work = D_80114B44_stardust_battle;
    s32 group;
    s32 center;
    s32 i;
    s32 j;
    f32 scale;
    u8 *digits;

    if (obj->work[2] != 0) {
        obj->work[2]--;
    }
    for (i = 0; i < 2; i++, work++) {
        if (work->active != 0) {
            group = work->group;
            digits = D_80114B38_stardust_battle[i];
            switch (work->unk_04) {
                case 0:
                    break;
                case 1:
                    work->unk_10 = sindf(work->unk_06 / 15.0f * 180.0f) + 1.0f;
                    if (work->unk_06 >= 15) {
                        work->unk_10 = 1.0f;
                        work->unk_04 = 0;
                    }
                    scale = work->unk_10;
                    center = work->unk_08 + D_80113CE0_stardust_battle[3] + 6;
                    for (j = 0; j < 8; j++) {
                        func_80054904_main(group, j, work->unk_08 + (center + (D_80113CE0_stardust_battle[j] - center) * scale), work->unk_0A + D_80113CF0_stardust_battle[i]);
                        HuSprScaleSet(group, j, scale, scale);
                    }
                    break;
                case 2:
                    work->unk_08 -= 3;
                    for (j = 0; j < 8; j++) {
                        func_80054904_main(group, j, work->unk_08 + D_80113CE0_stardust_battle[j], work->unk_0A + D_80113CF0_stardust_battle[i]);
                    }
                    if (work->unk_08 < -74) {
                        work->unk_04 = 0;
                    }
                    break;
            }
            for (j = 0; j < 6; j++) {
                if (digits[j] >= 10) {
                    digits[j] = 9;
                }
                func_80054FF8_main(group, D_80113ED8_stardust_battle[j], digits[j]);
            }
            work->unk_06++;
        }
    }
}

void func_8010F400_stardust_battle(s16 index, s32 frames) {
    s32 time[3];
    u8 *digits = D_80114B38_stardust_battle[index];

    time[0] = time[1] = time[2] = 0;
    digits[0] = digits[1] = digits[2] = digits[3] = digits[4] = digits[5] = 0;
    while (frames >= 1800) {
        frames -= 1800;
        time[0]++;
    }
    while (frames >= 30) {
        frames -= 30;
        time[1]++;
    }
    time[2] = frames * (1.0f / 30.0f) * 99.0f;
    while (time[0] >= 10) {
        time[0] -= 10;
        digits[0]++;
    }
    digits[1] = time[0];
    while (time[1] >= 10) {
        time[1] -= 10;
        digits[2]++;
    }
    digits[3] = time[1];
    while (time[2] >= 10) {
        time[2] -= 10;
        digits[4]++;
    }
    digits[5] = time[2];
}

void func_8010F580_stardust_battle(s16 index) {
    D_80114B44_stardust_battle[index].unk_04 = 1;
    D_80114B44_stardust_battle[index].unk_06 = 0;
}

void func_8010F5B0_stardust_battle(s16 index) {
    D_80114B44_stardust_battle[index].unk_04 = 2;
    D_80114B44_stardust_battle[index].unk_06 = 0;
}

void func_8010F5E0_stardust_battle(void) {
    HuSprite_Unk84_Struct *spr;
    HmfModel *hmf;
    StardustSpark *spark;
    s16 sprite;
    s32 i;

    sprite = func_8010EE38_stardust_battle(11);
    D_80114B30_stardust_battle->sprite = sprite;
    spr = func_80055194_main(sprite);
    D_80114B48_stardust_battle = omAddObj(30, 0, 0, -1, func_8010F73C_stardust_battle);
    D_80114B4C_stardust_battle = spark = HuMemAllocTag(0xD0, 31000);
    for (i = 0; i < 4; i++, spark++) {
        if (i == 0) {
            spark->model = func_80112980_stardust_battle(spr, &D_80113CF4_stardust_battle);
        } else {
            spark->model = func_80113568_stardust_battle(spr, D_80114B4C_stardust_battle->model, &D_80113CF4_stardust_battle);
        }
        spark->active = 0;
        *(u32 *)&spark->color = *(u32 *)&D_80113CF4_stardust_battle;
        spark->frame = spark->speed = 0.0f;
        spark->pos.x = spark->pos.y = spark->pos.z = 0.0f;
        spark->vel.x = spark->vel.y = spark->vel.z = 0.0f;
        spark->scale.x = spark->scale.y = spark->scale.z = 0.0f;
        func_8001C258_main(spark->model, 4, 4);
        hmf = &HmfModelData[spark->model];
        hmf->unk40 = 0.0f;
    }
}

void func_8010F73C_stardust_battle(omObjData *obj) {
    HuSprite_Unk84_Struct *spr;
    StardustSpark *spark;
    HmfModel *hmf;
    s32 i;

    spr = func_80055194_main(D_80114B30_stardust_battle->sprite);
    spark = D_80114B4C_stardust_battle;
    for (i = 0; i < 4; i++, spark++) {
        if (spark->active == 0) {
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
        func_8011376C_stardust_battle(spark->model, spr, (s32)spark->frame, &spark->color);
        spark->frame += spark->speed;
        if ((s32)spark->frame >= spr->unk10) {
            spark->active = 0;
            spark->frame = 0.0f;
            hmf->unk18 |= 4;
        }
    }
}

s32 func_8010F890_stardust_battle(Vec *pos, Vec *vel, Vec *scale, f32 speed, RGBA *color) {
    HuSprite_Unk84_Struct *spr;
    StardustSpark *spark;
    HmfModel *model;
    s32 i;

    spr = func_80055194_main(D_80114B30_stardust_battle->sprite);
    for (i = 0, spark = D_80114B4C_stardust_battle; i < 4; i++, spark++) {
        if (spark->active != 0) {
            continue;
        }
        spark->active = 1;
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
        spark->color = *color;
        spark->speed = speed;
        spark->frame = 0.0f;
        func_8011376C_stardust_battle(spark->model, spr, 0, &spark->color);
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

void func_8010FA60_stardust_battle(void) {
    omObjData *obj;
    HmfModel *model;
    s32 count = 8;
    s32 i;
    s32 type;

    obj = D_80114B50_stardust_battle = omAddObj(0x1E, count, 0, -1, func_8010FBCC_stardust_battle);
    obj->work[0] = 0;
    obj->work[1] = 2;
    obj->work[2] = 4;
    obj->work[3] = 0xFF;
    for (i = 0, type = 0; i < count; i++) {
        if (i >= obj->work[type + 1]) {
            type++;
        }
        obj->model[i] = func_8000B0A0_main(D_80113EF0_stardust_battle[type], D_80113EFC_stardust_battle[i / 16] | 0x99);
        func_8001C258_main(obj->model[i], 4, 4);
        model = &HmfModelData[obj->model[i]];
        model->unk40 = 0.0f;
        model->unk44 = 0.0f;
        if (model->hmf->unk98 != NULL) {
            model->hmf->unk98->unk08 = 0;
        }
    }
}

void func_8010FBCC_stardust_battle(omObjData *obj) {
    s32 count = 8;
    s32 i;

    for (i = 0; i < count; i++) {
        HmfModel *model = &HmfModelData[obj->model[i]];

        if (!(model->unk18 & 4)) {
            if (D_800CCF58_main[model->unk02].unk02 <= model->unk40) {
                func_8001C258_main(obj->model[i], 4, 4);
                model->unk40 = 0;
                model->unk44 = 0;
                if (model->hmf->unk98 != NULL) {
                    model->hmf->unk98->unk08 = 0;
                }
            }
        }
    }
}

s32 func_8010FCBC_stardust_battle(Vec *pos, Vec *rot, f32 scale, s16 index) {
    omObjData *obj = D_80114B50_stardust_battle;
    HmfModel *model;
    s32 max = 8;
    s32 i;

    for (i = obj->work[index]; i < max && i < obj->work[index + 1]; i++) {
        model = &HmfModelData[obj->model[i]];
        if (model->unk18 & 4) {
            func_8001C258_main(obj->model[i], 4, 0);
            if (pos != NULL) {
                model->pos.x = pos->x;
                model->pos.y = pos->y;
                model->pos.z = pos->z;
            } else {
                model->pos.x = model->pos.y = model->pos.z = 0.0f;
            }
            if (rot != NULL) {
                model->rot.x = rot->x;
                model->rot.y = rot->y;
                model->rot.z = rot->z;
            } else {
                model->rot.x = model->rot.y = model->rot.z = 0.0f;
            }
            model->scale.x = model->scale.y = model->scale.z = scale;
            if (i == 0) {
                obj->trans.x = model->pos.x;
                obj->trans.y = model->pos.y;
                obj->trans.z = model->pos.z;
                obj->rot.x = model->rot.x;
                obj->rot.y = model->rot.y;
                obj->rot.z = model->rot.z;
                obj->scale.x = model->scale.x;
                obj->scale.y = model->scale.y;
                obj->scale.z = model->scale.z;
            }
            model->unk44 = 1.0f;
            return i;
        }
    }
    return -1;
}

typedef struct StardustRay {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 model;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ Vec rot;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ Vec unk1C;
} StardustRay; // sizeof 0x28
void func_80110364_stardust_battle(omObjData *);
s32 func_801122D0_stardust_battle(void);

void func_8010FE74_stardust_battle(s32 arg0) {
    f32 angle[16];
    StardustRay *ray;
    omObjData *obj;
    s32 i;
    s32 a;
    s32 b;
    f32 temp;
    s16 group;

    D_80114B5C_stardust_battle = HuMemAllocTag(16 * sizeof(StardustRay), 0x7918);
    ray = (StardustRay *)D_80114B5C_stardust_battle;
    D_80114B58_stardust_battle = (D_80114B58_stardust_battle_Struct *)omAddObj(0x1E, 1, 0, -1, func_80110364_stardust_battle);
    obj = (omObjData *)D_80114B58_stardust_battle;
    for (i = 0; i < 16; i++) {
        angle[i] = i * 22.5f;
    }
    for (i = 0; i < 512; i++) {
        a = rand8() & 0xF;
        b = rand8() & 0xF;
        if (a != b) {
            temp = angle[a];
            angle[a] = angle[b];
            angle[b] = temp;
        }
    }
    for (i = 0; i < 16; i++, ray++) {
        ray->model = func_801122D0_stardust_battle();
        func_8001C258_main(ray->model, 4, 4);
        Hu3DModelScaleSet(ray->model, (f32)(u8)(rand8() % 100) * 0.01 * 1.5 + 1.0 - 0.5, 1.0f, 1.0f);
        ray->unk04 = (u8)(rand8() % 180);
        ray->unk06 = (u8)(rand8() % 180);
        ray->unk00 = 0;
        ray->unk14 = 20.0f;
        ray->unk18 = 20.0f;
        ray->rot.x = (f32)(u8)(rand8() % 100) * 0.01 * 40.0 - 20.0;
        ray->rot.y = (f32)(u8)(rand8() % 100) * 0.01 * 90.0 - 45.0;
        ray->rot.z = angle[i] + ((f32)(u8)(rand8() % 100) * 0.01 * 10.0 - 5.0);
        ray->unk1C.x = ray->unk1C.y = ray->unk1C.z = 0.0f;
    }
    obj->model[0] = func_8000B0A0_main(0x620009, 0x1839);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->scale.x = obj->scale.y = obj->scale.z = 10.0f;
    D_80114B30_stardust_battle->unk04 = func_8010EE38_stardust_battle(0x62000B);
    group = HuSprGrpCreate(1, 0);
    obj->work[3] = group;
    func_80055024_main(group, 0, D_80114B30_stardust_battle->unk04, 0);
    func_800550F4_main(group, 0, 0);
    func_80054FF8_main(group, 0, 0);
    func_80054904_main(group, 0, 160, 120);
    HuSprScaleSet(group, 0, 4.0f, 4.0f);
    func_80055484_main(group, 0, 0xFF, 0xFF, 0xFF, 0);
    HuSprAttrSet(group, 0, 0x20009800);
    HuSprPriSet(group, 0, 0xFFFF);
}

void func_80110364_stardust_battle(omObjData *obj) {
    StardustRay *ray = (StardustRay *)D_80114B5C_stardust_battle;
    s32 i;
    s32 alpha;

    if (ray == NULL) {
        return;
    }
    for (i = 0; i < 16; i++, ray++) {
        if (ray->unk00 == 0) {
            continue;
        }
        ray->unk04 += 5.0f;
        if (ray->unk04 >= 360.0f) {
            ray->unk04 -= 360.0f;
        }
        ray->unk06 += 5.0f;
        if (ray->unk06 >= 360.0f) {
            ray->unk06 -= 360.0f;
        }
        ray->unk1C.x = sindf(ray->unk04) * ray->unk14 + ray->rot.x;
        ray->unk1C.y = sindf(ray->unk04) * ray->unk18 + ray->rot.y;
        ray->unk1C.z = ray->rot.z;
        func_8001C258_main(ray->model, 4, 0);
        Hu3DModelPosSet(ray->model, obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelRotSet(ray->model, ray->unk1C.x, ray->unk1C.y, ray->unk1C.z);
    }
    switch (obj->work[0]) {
        case 1:
            if (++obj->work[1] >= 90.0f) {
                obj->work[0]++;
                obj->work[1] = 0;
                obj->work[2] = 0;
                func_8001C258_main(obj->model[0], 4, 0);
                obj->scale.x = obj->scale.y = obj->scale.z = 0.1f;
            }
            break;
        case 2:
            if (obj->scale.x < 40.0f) {
                obj->scale.x = obj->scale.y = obj->scale.z += 0.5f;
                if (obj->scale.x >= 25.0f && obj->work[2] == 0) {
                    obj->work[2] = 2;
                }
            } else {
                obj->work[0]++;
                obj->work[1] = 0;
            }
            break;
    }
    if (obj->work[2] >= 2) {
        f32 rate = obj->work[2] / 255.0f;

        alpha = obj->work[2];
        HuSprAttrReset(obj->work[3], 0, 0x8000);
        func_80055484_main(obj->work[3], 0, 0xFF, 0xFF, 0xFF, rate * 255.0f);
        alpha += 10;
        if (alpha >= 255) {
            func_80055484_main(obj->work[3], 0, 0xFF, 0xFF, 0xFF, 0x100);
            obj->work[2] = 1;
        } else {
            obj->work[2] = alpha;
        }
    }
}

void func_80110758_stardust_battle(f32 x, f32 y, f32 z) {
    if (D_80114B58_stardust_battle != NULL) {
        D_80114B58_stardust_battle->unk18.x = x;
        D_80114B58_stardust_battle->unk18.y = y;
        D_80114B58_stardust_battle->unk18.z = z;
    }
}

void func_80110780_stardust_battle(s16 count) {
    StardustLight *light = D_80114B5C_stardust_battle;
    s32 i;

    if (light != NULL) {
        for (i = 0; i < 16; i++, light++) {
            if (i < count) {
                light->on = 1;
            } else {
                light->on = 0;
            }
        }
    }
}

void func_801107C4_stardust_battle(void) {
    if (D_80114B58_stardust_battle != NULL) {
        D_80114B58_stardust_battle->unk4C = 1;
        D_80114B58_stardust_battle->unk50 = 0;
    }
}

void func_801107E4_stardust_battle(void) {
    HuCamera *cam;
    s32 i;

    Center.x = 0.0f;
    Center.y = 126.8f;
    Center.z = -0.0f;
    CRot.x = 330.505f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    CZoom = 2062.0f;
    func_801115F8_stardust_battle(0);
    func_801115F8_stardust_battle(1);
    D_80114BB0_stardust_battle = 0;
    D_80114BAC_stardust_battle = 0;
    D_80114BA8_stardust_battle = 0;
    D_80114BB4_stardust_battle = 0;
    omAddObj(0x1F, 0, 0, -1, func_80111004_stardust_battle);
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

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_41_stardust_battle/2ED2D0", D_801146FC_stardust_battle);

typedef struct LogJamCamTest {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ char unk1C[8];
} LogJamCamTest;
extern LogJamCamTest D_801146FC_stardust_battle;
extern s32 D_80113F08_stardust_battle;
extern s32 D_80113F0C_stardust_battle;
extern s32 D_80113F10_stardust_battle;
extern s32 fontcolor;
void func_801117E4_stardust_battle(f32, f32, f32, f32, f32, f32, f32, s32);

void func_80110914_stardust_battle(void) {
    LogJamCamTest cam = D_801146FC_stardust_battle;
    f32 speed = 1.0f;

    switch (D_80113F08_stardust_battle) {
        case 1:
            if ((u16)D_800CDA7C_main[0] & 0x8000) {
                speed = 8.0f;
            }
            if (D_800CDA7C_main[0] & 0x4000) {
                speed = 0.5f;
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
                cam.rot.x = (f32)D_800D20A1_main[0] * 0.125 * speed;
                cam.rot.y = (f32)D_800CBB6E_main[0] * 0.125 * speed;
                if (D_800CDA7C_main[0] & 0x200) {
                    cam.pos.x = speed * 2.0;
                }
                if (D_800CDA7C_main[0] & 0x100) {
                    cam.pos.x = -(speed * 2.0);
                }
                if (D_800CDA7C_main[0] & 0x800) {
                    cam.pos.z = -(speed * 2.0);
                }
                if (D_800CDA7C_main[0] & 0x400) {
                    cam.pos.z = speed * 2.0;
                }
                if (D_800CDA7C_main[0] & 0x8) {
                    cam.pos.y = speed * 2.0;
                }
                if (D_800CDA7C_main[0] & 0x4) {
                    cam.pos.y = -(speed * 2.0);
                }
                if (D_800CDA7C_main[0] & 0x1) {
                    cam.zoom = speed * 2.0;
                }
                if (D_800CDA7C_main[0] & 0x2) {
                    cam.zoom = -(speed * 2.0);
                }
                cam.pos.x += Center.x;
                cam.pos.y += Center.y;
                cam.pos.z += Center.z;
                cam.rot.x += CRot.x;
                cam.rot.y += CRot.y;
                cam.rot.z += CRot.z;
                cam.zoom += CZoom;
                func_801117E4_stardust_battle(cam.pos.x, cam.pos.y, cam.pos.z, cam.rot.x, cam.rot.y, cam.rot.z, cam.zoom, 1);
            }
            sprintf(D_800D5218_main, "CAMERA TEST_MODE");
            print8(D_80113F0C_stardust_battle + 20, D_80113F10_stardust_battle + 80, D_800D5218_main);
            sprintf(D_800D5218_main, " CENTER X>%3.3f Y>%3.3f Z>%3.3f ", Center.x, Center.y, Center.z);
            print8(D_80113F0C_stardust_battle + 20, D_80113F10_stardust_battle + 88, D_800D5218_main);
            sprintf(D_800D5218_main, " ROT    X>%3.3f Y>%3.3f Z>%3.3f ", CRot.x, CRot.y, CRot.z);
            print8(D_80113F0C_stardust_battle + 20, D_80113F10_stardust_battle + 96, D_800D5218_main);
            sprintf(D_800D5218_main, " ZOOM   %3.3f ", CZoom);
            print8(D_80113F0C_stardust_battle + 20, D_80113F10_stardust_battle + 104, D_800D5218_main);
            break;
        case 2:
            if ((D_800CDA7C_main[0] & 0x100) || (D_800CDA7C_main[0] & 0x1)) {
                D_80113F0C_stardust_battle++;
            }
            if (D_800CDA7C_main[0] & 0x202) {
                D_80113F0C_stardust_battle--;
            }
            if (D_800CDA7C_main[0] & 0x404) {
                D_80113F10_stardust_battle++;
            }
            if (D_800CDA7C_main[0] & 0x808) {
                D_80113F10_stardust_battle--;
            }
            fontcolor = 8;
            sprintf(D_800D5218_main, "CAMERA TEST_MODE ");
            print8(D_80113F0C_stardust_battle + 20, D_80113F10_stardust_battle + 80, D_800D5218_main);
            sprintf(D_800D5218_main, " CENTER X>%3.3f Y>%3.3f Z>%3.3f ", Center.x, Center.y, Center.z);
            print8(D_80113F0C_stardust_battle + 20, D_80113F10_stardust_battle + 88, D_800D5218_main);
            sprintf(D_800D5218_main, " ROT    X>%3.3f Y>%3.3f Z>%3.3f ", CRot.x, CRot.y, CRot.z);
            print8(D_80113F0C_stardust_battle + 20, D_80113F10_stardust_battle + 96, D_800D5218_main);
            sprintf(D_800D5218_main, " ZOOM   %3.3f ", CZoom);
            print8(D_80113F0C_stardust_battle + 20, D_80113F10_stardust_battle + 104, D_800D5218_main);
            break;
        case 3:
            D_80113F08_stardust_battle = 0;
            break;
    }
    if (D_800D5558_main[0] & 0x10) {
        if (D_80113F08_stardust_battle == 1) {
            osSyncPrintf("CAMERA TEST_MODE \n");
            osSyncPrintf(" CENTER X>%3.3f Y>%3.3f Z>%3.3f \n", Center.x, Center.y, Center.z);
            osSyncPrintf(" ROT    X>%3.3f Y>%3.3f Z>%3.3f \n", CRot.x, CRot.y, CRot.z);
            osSyncPrintf(" ZOOM   %3.3f \n\n", CZoom);
        }
        if (D_80113F08_stardust_battle++ > 3) {
            D_80113F08_stardust_battle = 0;
        }
    }
}

typedef struct LogJamCamSave {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
} LogJamCamSave; // sizeof 0x24
extern LogJamCamSave D_80114B60_stardust_battle[];

void func_80111004_stardust_battle(omObjData *obj) {
    f32 rate = 0.0f;
    f32 t;
    f32 wave;

    if (D_80114BAC_stardust_battle <= 0) {
        func_801119D4_stardust_battle(0);
        D_80114BB0_stardust_battle = 0;
        return;
    }
    if (D_80114BA8_stardust_battle == 0) {
        Center.x = D_80114B60_stardust_battle[0].center.x;
        Center.y = D_80114B60_stardust_battle[0].center.y;
        Center.z = D_80114B60_stardust_battle[0].center.z;
        CRot.x = D_80114B60_stardust_battle[0].rot.x;
        CRot.y = D_80114B60_stardust_battle[0].rot.y;
        CRot.z = D_80114B60_stardust_battle[0].rot.z;
        CZoom = D_80114B60_stardust_battle[0].zoom;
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
        D_80114BAC_stardust_battle = 0;
    } else {
        switch (D_80114BB4_stardust_battle) {
            case 0:
                rate = (f32)D_80114BA8_stardust_battle / D_80114BAC_stardust_battle;
                break;
            case 1:
                rate = (f32)D_80114BA8_stardust_battle / D_80114BAC_stardust_battle;
                rate = sindf(rate * 90.0f);
                break;
            case 2:
                rate = (f32)D_80114BA8_stardust_battle / D_80114BAC_stardust_battle;
                rate = sindf(rate * 90.0f);
                rate = rate * rate;
                break;
            case 3:
                if (D_80114BA8_stardust_battle >= 6) {
                    rate = (f32)(D_80114BA8_stardust_battle - 5) / (D_80114BAC_stardust_battle - 5);
                    rate = sindf(rate * 90.0f);
                    rate = rate * rate;
                } else {
                    rate = D_80113F14_stardust_battle[5 - D_80114BA8_stardust_battle];
                }
                break;
            case 4:
                rate = (f32)D_80114BA8_stardust_battle / D_80114BAC_stardust_battle;
                t = sindf(rate * 90.0f) * 450.0f;
                wave = sindf(t) * rate;
                rate = __builtin_fabsf(wave);
                break;
            case 5:
                rate = (f32)D_80114BA8_stardust_battle / D_80114BAC_stardust_battle;
                t = sindf(rate * 90.0f);
                rate = t + sindf(rate * 720.0f) * 0.2f;
                break;
        }
        Center.x = func_80111DF8_stardust_battle(rate, D_80114B60_stardust_battle[0].center.x, D_80114B60_stardust_battle[1].center.x);
        Center.y = func_80111DF8_stardust_battle(rate, D_80114B60_stardust_battle[0].center.y, D_80114B60_stardust_battle[1].center.y);
        Center.z = func_80111DF8_stardust_battle(rate, D_80114B60_stardust_battle[0].center.z, D_80114B60_stardust_battle[1].center.z);
        CRot.x = func_80111E10_stardust_battle(rate, D_80114B60_stardust_battle[0].rot.x, D_80114B60_stardust_battle[1].rot.x);
        CRot.y = func_80111E10_stardust_battle(rate, D_80114B60_stardust_battle[0].rot.y, D_80114B60_stardust_battle[1].rot.y);
        CRot.z = func_80111E10_stardust_battle(rate, D_80114B60_stardust_battle[0].rot.z, D_80114B60_stardust_battle[1].rot.z);
        CZoom = func_80111DF8_stardust_battle(rate, D_80114B60_stardust_battle[0].zoom, D_80114B60_stardust_battle[1].zoom);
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
        D_80114BA8_stardust_battle = D_80114BA8_stardust_battle > 0 ? D_80114BA8_stardust_battle - 1 : D_80114BA8_stardust_battle + 1;
    }
    D_80114BB0_stardust_battle = 1;
    func_801119D4_stardust_battle(0);
}

void func_801115F8_stardust_battle(s32 index) {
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
    D_80114B60_stardust_battle[index].center.x = Center.x;
    D_80114B60_stardust_battle[index].center.y = Center.y;
    D_80114B60_stardust_battle[index].center.z = Center.z;
    D_80114B60_stardust_battle[index].rot.x = CRot.x;
    D_80114B60_stardust_battle[index].rot.y = CRot.y;
    D_80114B60_stardust_battle[index].rot.z = CRot.z;
    D_80114B60_stardust_battle[index].zoom = CZoom;
    D_80114B60_stardust_battle[index].unk1C = D_80114B60_stardust_battle[index].unk20 = 0.0f;
}

void func_801117E4_stardust_battle(f32 x, f32 y, f32 z, f32 rx, f32 ry, f32 rz, f32 zoom, s32 time) {
    if (time > 0) {
        D_80114BA8_stardust_battle = time - 1;
        D_80114BAC_stardust_battle = time;
        if (x != 65535.0f) {
            D_80114B60_stardust_battle[0].center.x = x;
        } else {
            D_80114B60_stardust_battle[0].center.x = Center.x;
        }
        if (y != 65535.0f) {
            D_80114B60_stardust_battle[0].center.y = y;
        } else {
            D_80114B60_stardust_battle[0].center.y = Center.y;
        }
        if (z != 65535.0f) {
            D_80114B60_stardust_battle[0].center.z = z;
        } else {
            D_80114B60_stardust_battle[0].center.z = Center.z;
        }
        if (rx != 65535.0f) {
            D_80114B60_stardust_battle[0].rot.x = rx;
        } else {
            D_80114B60_stardust_battle[0].rot.x = CRot.x;
        }
        if (ry != 65535.0f) {
            D_80114B60_stardust_battle[0].rot.y = ry;
        } else {
            D_80114B60_stardust_battle[0].rot.y = CRot.y;
        }
        if (rz != 65535.0f) {
            D_80114B60_stardust_battle[0].rot.z = rz;
        } else {
            D_80114B60_stardust_battle[0].rot.z = CRot.z;
        }
        if (zoom != 65535.0f) {
            D_80114B60_stardust_battle[0].zoom = zoom;
        } else {
            D_80114B60_stardust_battle[0].zoom = CZoom;
        }
        func_801115F8_stardust_battle(1);
    }
}

void func_801119D4_stardust_battle(s32 camIndex) {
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

f32 func_80111B28_stardust_battle(f32 a, f32 b) {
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

f32 func_80111C2C_stardust_battle(f32 a, f32 b, f32 step) {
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
    d = a - b + 360.0;
    while (d > 360.0f) {
        d -= 360.0f;
    }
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

f32 func_80111DF8_stardust_battle(f32 arg0, f32 arg1, f32 arg2) {
    return arg1 + (arg0 * (arg2 - arg1));
}

f32 func_80111E10_stardust_battle(f32 a, f32 b, f32 c) {
    return func_80111C2C_stardust_battle(c, b, __builtin_fabsf(func_80111B28_stardust_battle(c, b) * a));
}

void func_80111E70_stardust_battle(f32 *from, f32 *to, f32 *out, f32 t) {
    s32 i;

    for (i = 0; i < 16; i++) {
        out[i] = from[i] + t * (to[i] - from[i]);
    }
}

f32 func_80111EB8_stardust_battle(f32 x, f32 y) {
    f32 angle = atan2df(y, x);

    if (angle < 0.0) {
        angle += 360.0;
    } else if (angle >= 360.0) {
        angle -= 360.0;
    }
    return angle;
}

void func_80111F38_stardust_battle(Vec *dir, f32 *out) {
    f32 xz = sqrtf(dir->x * dir->x + dir->z * dir->z);

    *out++ = func_80111EB8_stardust_battle(xz, -dir->y);
    *out++ = func_80111EB8_stardust_battle(dir->z, dir->x);
    *out = 0.0f;
}

void func_80111FC0_stardust_battle(omObjData *arg0, u32 color) {
    arg0->work[0] = color >> 24;
    arg0->work[1] = (color >> 16) & 0xFF;
    arg0->work[2] = (color >> 8) & 0xFF;
    arg0->work[3] = color & 0xFF;
}

StardustUnk *func_80111FEC_stardust_battle(omObjData *obj) {
    StardustWorkPtr work;

    work.bytes.b0 = obj->work[0];
    work.bytes.b1 = obj->work[1];
    work.bytes.b2 = obj->work[2];
    work.bytes.b3 = obj->work[3];
    return work.ptr;
}

extern void *D_800D1358_main;
extern void *D_800D04B4_main;
extern s16 D_800CD1B0_main;
extern f32 D_800D5A00_main[][4][4];
extern s16 D_800D138A_main;
void func_8002DFF8_main(HmfData *, f32, D_800CCF58_main_Struct *, s32);
void func_8002EAC0_main(HmfData *, f32, f32);
void func_80016C2C_main(HmfData *, s16, s16);

void func_80112040_stardust_battle(s16 index, char *name, Mtx *mtx) {
    HmfModel *model = &HmfModelData[index];
    HmfData *hmf = model->hmf;
    s16 part = func_8002C834_main(hmf, name);
    D_800CCF58_main_Struct *s = &D_800CCF58_main[HmfModelData[index].unk02];
    s16 buf[4];

    D_800D1358_main = mtx;
    D_800D04B4_main = buf;
    D_800CD1B0_main = 0;
    if (model->unk06 != 0xFF) {
        hmf->unk94 = (void *)&D_800CCF58_main[model->unk06];
        hmf->unkAC = model->unk58;
    } else {
        hmf->unk94 = NULL;
    }
    if (model->unk04 != 0xFF && model->unk0C != 0) {
        hmf->unk90 = (void *)&D_800CCF58_main[model->unk04];
        hmf->unkA4 = model->unk4C;
        hmf->unkA8 = (f32)model->unk0E / (f32)model->unk0C;
    } else {
        hmf->unk90 = NULL;
    }
    guMtxIdentF(D_800D5A00_main[0]);
    func_8002DFF8_main(hmf, model->unk40, s, 1);
    if (hmf->unk90 != NULL) {
        func_8002EAC0_main(hmf, hmf->unkA4, hmf->unkA8);
    }
    if (hmf->unk94 != NULL) {
        func_8002DFF8_main(hmf, hmf->unkAC, (D_800CCF58_main_Struct *)hmf->unk94, 0);
    }
    D_800D138A_main = 0;
    func_80016C2C_main(hmf, 0, part);
    if (D_800CD1B0_main >= 2) {
        osSyncPrintf("Mtx Made Over\n");
    }
}

void func_80017CD0_main(f32 *, f32, f32, f32);
void func_80018044_main(f32 *, f32 *, f32 *);

void func_80112220_stardust_battle(omObjData *obj, char *part, f32 *out) {
    StardustUnk *work = obj->data;
    f32 mtx[16];
    f32 base[16];

    func_8008A070_main(mtx);
    func_80017C10_main((Mtx *)mtx, obj->trans.x, obj->trans.y, obj->trans.z);
    func_80017D24_main(mtx, 0.0f, work->unk_3C, 0.0f);
    func_80017CD0_main(mtx, obj->scale.x, obj->scale.y, obj->scale.z);
    func_80112040_stardust_battle(obj->model[0], part, (Mtx *)base);
    func_80018044_main(base, mtx, out);
}

extern Vtx_t D_80114060_stardust_battle[];
void func_801127B8_stardust_battle(s16, s16, s16);

typedef struct StardustDisplayLists {
    /* 0x00 */ Gfx *unk00[4];
    /* 0x10 */ void *setup;
    /* 0x14 */ void *draw;
    /* 0x18 */ void *restore;
} StardustDisplayLists; // sizeof 0x1C

s32 func_801122D0_stardust_battle(void) {
    HmfData *hmf;
    Gfx *top;
    Gfx *gfx;
    Vtx_t *vtx;
    Vtx_t *src;
    s32 size;
    s32 model;
    s32 i;
    s32 j;

    top = gfx = HuMemAlloc(0x10000);
    model = func_8001A894_main(0x1CC1, top, 4);
    hmf = HmfModelData[model].hmf;
    hmf->unk60->unk50 |= 0x01010000;
    HuMemFree(hmf->unk3C);
    hmf->unk3C = HuMemAllocTag(sizeof(StardustDisplayLists), D_800CDD6A_main);
    hmf->unk18 = 10;
    vtx = hmf->unk40 = HuMemAllocTag(10 * sizeof(Vtx_t), hmf->unk0E);
    for (j = 0, src = D_80114060_stardust_battle; j < 10; j++, vtx++, src++) {
        *vtx = *src;
    }
    gSPDisplayList(gfx++, osVirtualToPhysical(D_80114020_stardust_battle));
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gDPPipeSync(gfx++);
    gSPClearGeometryMode(gfx++, G_CULL_BOTH | G_LIGHTING);
    gSPSetGeometryMode(gfx++, G_ZBUFFER | G_SHADE | G_TEXTURE_GEN_LINEAR | G_SHADING_SMOOTH);
    gDPSetColorDither(gfx++, G_CD_NOISE);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetTextureFilter(gfx++, G_TF_BILERP);
    gDPSetTextureConvert(gfx++, G_TC_FILT);
    gDPSetAlphaDither(gfx++, G_AD_PATTERN);
    gDPSetAlphaCompare(gfx++, G_AC_NONE);
    gDPSetBlendColor(gfx++, 0x01, 0x01, 0x01, 0x01);
    gDPPipeSync(gfx++);
    gDPSetRenderMode(gfx++, G_RM_AA_ZB_XLU_SURF, G_RM_NOOP2);
    gDPSetCombineLERP(gfx++, 0, 0, 0, PRIMITIVE, PRIMITIVE, 0, SHADE, 0, 0, 0, 0, PRIMITIVE, PRIMITIVE, 0, SHADE, 0);
    gDPSetPrimColor(gfx++, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
    gDPSetTextureLUT(gfx++, G_TT_NONE);
    gDPPipeSync(gfx++);
    gSPEndDisplayList(gfx++);
    size = (u32)gfx - (u32)top;
    hmf->unk3C->unk10 = HuMemAllocTag(size, hmf->unk0E);
    bcopy(top, hmf->unk3C->unk10, size);
    HuMemFree(top);
    top = gfx = HuMemAlloc(0x10000);
    gSPVertex(gfx++, 0x01000000, 10, 0);
    gSP1Triangle(gfx++, 0, 1, 2, 0);
    gSP1Triangle(gfx++, 1, 3, 4, 0);
    gSP1Triangle(gfx++, 2, 1, 4, 0);
    gSP1Triangle(gfx++, 2, 4, 5, 0);
    gDPPipeSync(gfx++);
    gSPEndDisplayList(gfx++);
    size = (u32)gfx - (u32)top;
    hmf->unk3C->unk14 = HuMemAllocTag(size, hmf->unk0E);
    bcopy(top, hmf->unk3C->unk14, size);
    HuMemFree(top);
    top = gfx = HuMemAlloc(0x10000);
    gSPClearGeometryMode(gfx++, 0xFFFFFFFF);
    gSPSetGeometryMode(gfx++, G_ZBUFFER | G_SHADE | G_CULL_BACK | G_TEXTURE_GEN_LINEAR);
    gDPPipeSync(gfx++);
    gSPEndDisplayList(gfx++);
    size = (u32)gfx - (u32)top;
    ((StardustDisplayLists *)hmf->unk3C)->restore = HuMemAllocTag(size, hmf->unk0E);
    bcopy(top, ((StardustDisplayLists *)hmf->unk3C)->restore, size);
    HuMemFree(top);
    for (i = 0; i < D_800D1FF0_main; i++) {
        hmf->unk3C->unk00[i + 1] = HuMemAllocTag(0x100, hmf->unk0E);
        func_801127B8_stardust_battle(model, 1, i);
    }
    hmf->unk3C->unk00[0] = hmf->unk3C->unk00[D_800D2008_main + 1];
    return model;
}

void func_801127B8_stardust_battle(s16 modelId, s16 count, s16 bufNo) {
    HmfData *hmf;
    Gfx *gfx;
    s16 i;
    s16 buf;

    if (bufNo != -1) {
        buf = bufNo;
    } else {
        buf = D_800D2008_main;
    }
    hmf = HmfModelData[modelId].hmf;
    gfx = (&hmf->unk3C->unk00[buf])[1];
    gDPPipeSync(gfx++);
    gSPDisplayList(gfx++, osVirtualToPhysical(hmf->unk3C->unk10));
    for (i = 0; i < count; i++) {
        gSPSegment(gfx++, 0x01, osVirtualToPhysical((u8 *)hmf->unk40 + i * 0xA0));
        gSPDisplayList(gfx++, osVirtualToPhysical(hmf->unk3C->unk14));
    }
    gSPDisplayList(gfx++, osVirtualToPhysical(hmf->unk3C->unk18));
    gDPPipeSync(gfx++);
    gSPEndDisplayList(gfx++);
    hmf->unk3C->unk00[0] = hmf->unk3C->unk00[buf + 1];
}

s32 func_80112980_stardust_battle(HuSprite_Unk84_Struct *arg0, RGBA *arg1) {
    HmfData *temp_s4;
    Gfx *temp_v0_0;
    Gfx *temp_v0_2;
    s32 temp_s0;
    s32 temp_v0;
    s32 var_a2;
    s32 var_s1;

    temp_v0_0 = temp_v0_2 = HuMemAlloc(0x10000);
    temp_v0 = func_8001A894_main(0x1CC1, temp_v0_0, 4);
    temp_s4 = HmfModelData[temp_v0].hmf;
    temp_s4->unk60->unk50 |= 0x01010000;
    HuMemFree(temp_s4->unk3C);
    temp_s4->unk3C = HuMemAllocTag(0x18, D_800CDD6A_main);
    func_801138A0_stardust_battle(arg0, temp_s4, 1.0f, 0, 0);
    gSPDisplayList(temp_v0_2++, osVirtualToPhysical(D_80114020_stardust_battle));
    gDPPipeSync(temp_v0_2++);
    gDPSetCycleType(temp_v0_2++, G_CYC_1CYCLE);
    gDPPipeSync(temp_v0_2++);
    gSPClearGeometryMode(temp_v0_2++, G_CULL_BOTH | G_LIGHTING);
    gSPSetGeometryMode(temp_v0_2++, G_ZBUFFER | G_CULL_FRONT | G_TEXTURE_GEN_LINEAR);
    gDPSetColorDither(temp_v0_2++, G_CD_NOISE);
    gDPSetTexturePersp(temp_v0_2++, G_TP_NONE);
    gDPSetTextureFilter(temp_v0_2++, G_TF_BILERP);
    gDPSetTextureConvert(temp_v0_2++, G_TC_FILT);
    gDPSetAlphaDither(temp_v0_2++, G_AD_PATTERN);
    gDPSetAlphaCompare(temp_v0_2++, G_AC_NONE);
    gDPSetBlendColor(temp_v0_2++, 0x01, 0x01, 0x01, 0x01);
    gDPPipeSync(temp_v0_2++);
    gDPSetRenderMode(temp_v0_2++, G_RM_ZB_CLD_SURF, G_RM_NOOP2);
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

s32 func_80113568_stardust_battle(HuSprite_Unk84_Struct *arg0, u16 modelId, RGBA *arg2) {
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

void func_8011376C_stardust_battle(u16 modelId, HuSprite_Unk84_Struct *arg1, u16 arg2, RGBA *arg3) {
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

s32 func_801138A0_stardust_battle(HuSprite_Unk84_Struct *arg0, HmfData *arg1, f32 arg2, u16 arg3, u16 arg4) {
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
