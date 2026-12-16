#include "common.h"

typedef struct MsCurItem {
    /* 0x0 */ s16 spr;
    /* 0x2 */ s16 on;
    /* 0x4 */ s16 off;
    /* 0x6 */ s16 state;
} MsCurItem;

typedef struct MsCurPos {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
} MsCurPos;

typedef struct MsCurWork {
    /* 0x00 */ MsCurItem *items;
    /* 0x04 */ MsCurPos pos;
    /* 0x08 */ MsCurPos *tbl;
    /* 0x0C */ s16 cursor;
    /* 0x0E */ s16 cmd;
    /* 0x10 */ s16 time;
    /* 0x12 */ s16 pad;
    /* 0x14 */ s16 kind;
    /* 0x16 */ s16 num;
    /* 0x18 */ s16 result;
} MsCurWork;

typedef struct MsCurIcons {
    s16 order[4];
    s16 slot[4];
    s16 spr[4];
    s16 espr[4];
} MsCurIcons;

extern s32 D_80119AD0_msetup[];
extern s16 D_80119CB0_msetup[];
extern s32 D_80119CC0_msetup[];
extern s32 D_80119CE0_msetup[];
extern s32 D_80119D00_msetup[];
extern s32 D_80119D20_msetup[];
extern s16 D_8011A906_msetup;
s16 func_8010D4DC_msetup(MsCurPos *, u8 *, s32, s16, s16, s16);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern MotionLinkWork *D_800D1714_main;

typedef s16 Array2D[2][18];

void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, s32);
void func_8000BCC8_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
void func_8000C184_main(u16);
void func_8001ACDC_main(s16);
void Hu3DModelRotSet(s16, f32, f32, f32);
void Hu3DModelScaleSet(s16, f32, f32, f32);
void func_8001C258_main(s16, s32, s32);
void HuSprKill(s16);
void func_8010B82C_msetup(s32);
s32 func_8010B858_msetup();
void func_8010B998_msetup();
s32 func_8010D684_msetup(s16, s16 *);
void func_8010DDD8_msetup(void *);
omObjData *func_8010DE38_msetup(s32, s32, s32);
void func_8010E4BC_msetup(Array2D *, s32, s32);
void func_8010E4D8_msetup(Array2D *, s32);
void func_8010E8C8_msetup(Array2D *, s32, s32, f32, f32, f32, f32, s32);
void func_8010F320_msetup(Process *, s32, s16, s16);
extern s32 D_80119420_msetup;
extern s32 D_80119E94_msetup[];
extern s32 D_80119EAC_msetup[];
extern s32 D_80119EC4_msetup[];
extern s32 D_80119EE0_msetup[];
extern s16 D_8011A938_msetup;
extern s16 D_8011A948_msetup;
extern u8 D_8011AA45_msetup; // board index chosen
extern s16 D_8011A890_msetup;
typedef struct UnkStarLift {
    char unk_00[0x04];
    s16 unk4;
} UnkStarLift;

s32 _CheckFlag(s32);            /* extern */
s16 func_80055810_main(void *); /* extern */

s32 func_80113ED4_msetup(UnkStarLift *arg0);

void func_8010BA6C_msetup(s32, s32);

void func_8010BC18_msetup(s32, s32);

s32 func_800329B4_main(void *);

extern s32 D_8011A8B0_msetup[];
void func_8010EB94_msetup(void);

typedef struct OpSwirlParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 riseAngle;
    /* 0x08 */ f32 height;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 radiusSpeed;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 angleSpeed;
    /* 0x28 */ f32 yScale;
    /* 0x2C */ f32 xzScale;
} OpSwirlParticle; // size 0x30

typedef struct OpSwirlWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 duration;
    /* 0x0C */ f32 totalAngle;
    /* 0x10 */ f32 maxRadius;
    /* 0x14 */ f32 riseSpeed;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec center;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ OpSwirlParticle *particles;
} OpSwirlWork;

void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_8010CE8C_msetup(s16);

typedef struct MsetupSlotWork {
    /* 0x00 */ s16 unk00[2];
    /* 0x04 */ s16 unk04[8];
    /* 0x14 */ s16 unk14[8];
} MsetupSlotWork;

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E58_msetup[];

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E64_msetup[];

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E70_msetup[];

typedef struct MsetupEntry14 {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0x10];
} MsetupEntry14; // sizeof 0x14
extern MsetupEntry14 D_8011A9F0_msetup[];

extern s32 D_80119E7C_msetup[];
extern s32 D_80119E88_msetup[];

typedef struct MsetupPosWork {
    /* 0x00 */ Vec pos[4];
    /* 0x30 */ s16 value[5];
    /* 0x3A */ s16 count;
} MsetupPosWork;

s32 func_8005B68C_main(s16);

typedef struct MSetupE00CWork {
    /* 0x00 */ char unk00[0x3A];
    /* 0x3A */ s16 value;
} MSetupE00CWork;

extern TextWindow *D_800CC69C_main;

extern s8 D_800CBB6E_main[];

s16 func_8010CAF0_msetup(s32 arg0, s32 arg1) {
    s16 model = func_8000B108_main(arg0, arg1);
    HmfData *hmf;
    OpSwirlWork *work;
    OpSwirlParticle *particle;
    f32 radius;
    f32 radiusSpeed;
    f32 angleSpeed;
    s16 i;

    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_8010CE8C_msetup);
    hmf = HmfModelData[model].hmf;
    work = (OpSwirlWork *)HmfModelData[model].unkBC;
    particle = work->particles;
    work->duration = 30.0f;
    work->totalAngle = 720.0f;
    work->maxRadius = 80.0f;
    work->riseSpeed = 5.0f;
    radius = work->maxRadius / 10.0f;
    radiusSpeed = (work->maxRadius - radius) / work->duration;
    angleSpeed = work->totalAngle / work->duration;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        particle->angle = particle->pos.x = particle->pos.y = particle->pos.z = 0.0f;
        particle->radius = radius;
        particle->radiusSpeed = radiusSpeed;
        particle->angleSpeed = angleSpeed;
        particle->height = particle->xzScale = particle->yScale = 0.0f;
        particle->riseAngle = 180.0f;
    }
    return model;
}

typedef struct MsetupBCPart {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
} MsetupBCPart; // sizeof 0x30

typedef struct MsetupBC {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ MsetupBCPart *parts;
} MsetupBC;

void func_8010CC70_msetup(s16 mdl, f32 a, f32 b, f32 c, f32 d) {
    HmfData *hmf;
    MsetupBC *bc;
    MsetupBCPart *p;
    s16 i;
    f32 sz;
    f32 sy;

    hmf = HmfModelData[mdl].hmf;
    bc = (MsetupBC *)HmfModelData[mdl].unkBC;
    p = bc->parts;

    bc->unk08 = a;
    bc->unk0C = b;
    bc->unk10 = c;
    bc->unk14 = d;
    sz = (c - c / 10.0f) / a;
    sy = b / a;
    for (i = 0; i < hmf->unk1A; i++, p++) {
        p->unk1C = sz;
        p->unk24 = sy;
    }
}

u32 func_80106208_msetup(u32);

s32 func_8010CD14_msetup(s16 mdl, f32 x, f32 y, f32 z) {
    HmfData *hmf;
    MsetupBC *bc;
    MsetupBCPart *p;
    s16 i;
    f32 ang;

    hmf = HmfModelData[mdl].hmf;
    bc = (MsetupBC *)HmfModelData[mdl].unkBC;
    p = bc->parts;
    bc->unk1C = x;
    bc->unk20 = y;
    bc->unk24 = z;
    for (i = 0; i < hmf->unk1A; i++, p++) {
        if (p->unk04 >= 180.0f) {
            p->unk18 = func_80106208_msetup(360);
            p->unk20 = bc->unk10 / 10.0f;
            ang = func_80106208_msetup(150);
            ang -= 75.0f;
            if (ang < 0.0f) {
                ang += 360.0f;
            }
            p->unk28 = sindf(ang);
            p->unk2C = cosdf(ang);
            p->unk08 = 0;
            p->unk04 = 0.0f;
            return 1;
        }
    }
    return 0;
}

typedef struct MsetupSwirlParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 riseAngle;
    /* 0x08 */ f32 height;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 radiusSpeed;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 angleSpeed;
    /* 0x28 */ f32 yScale;
    /* 0x2C */ f32 xzScale;
} MsetupSwirlParticle; // size 0x30

typedef struct MsetupSwirlWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 duration;
    /* 0x0C */ f32 totalAngle;
    /* 0x10 */ f32 maxRadius;
    /* 0x14 */ f32 riseSpeed;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec center;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ MsetupSwirlParticle *particles;
} MsetupSwirlWork;

void func_8010CE8C_msetup(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    MsetupSwirlWork *work = (MsetupSwirlWork *)HmfModelData[model].unkBC;
    MsetupSwirlParticle *particle = work->particles;
    s16 i = 0;
    s16 count = hmf->unk1A;
    f32 r;

    for (; i < count; i++, particle++) {
        if (particle->riseAngle < 180.0f) {
            particle->angle += particle->angleSpeed;
            if (particle->angle < 0.0f) {
                particle->angle += 360.0f;
            } else if (particle->angle >= 360.0f) {
                particle->angle -= 360.0f;
            }
            particle->radius += particle->radiusSpeed;
            r = particle->radius * particle->xzScale;
            particle->pos.x = r * sindf(particle->angle) + work->center.x;
            particle->pos.z = r * cosdf(particle->angle) + work->center.z;
            particle->pos.y = particle->radius * particle->yScale + work->center.y;
            particle->riseAngle += work->riseSpeed;
            if (particle->riseAngle > 180.0f) {
                particle->riseAngle = 180.0f;
            }
            particle->height = sindf(particle->riseAngle) * work->riseSpeed;
        }
    }
    work->frame++;
}
