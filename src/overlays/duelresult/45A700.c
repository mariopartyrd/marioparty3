#include "common.h"

// Work area allocated by func_8010ABE0 and stored at the process's user_data
// (see Process.user_data). Total size is 0x4C; fields are added as functions
// are decompiled.
typedef struct DuelResultWork {
    /* 0x00 */ u32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ char unk_24[0x28];
} DuelResultWork; // sizeof 0x4C

typedef struct ResultFadeWork {
    char unk_00[0x18];
    s32 unk_18;
    f32 unk_1C;
    s32 unk_20;
    char unk_24[0x28];
} ResultFadeWork;
void func_8010C8E0_duelresult(void);

void func_8010ACC4_duelresult(void);

typedef struct ResultParticle {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ Vec vel;
} ResultParticle; // sizeof 0x30
typedef struct ResultParticleOwner {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 init;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ ResultParticle *list;
} ResultParticleOwner;

typedef struct Particle30 {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ char unk03[5];
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ Vec vel;
} Particle30; // sizeof 0x30
typedef struct ParticleOwner {
    /* 0x00 */ char unk00[0x58];
    /* 0x58 */ Particle30 *list;
} ParticleOwner;

void func_8010ABE0_duelresult(s32 arg0) {
    Process *process = omAddPrcObj(func_8010ACC4_duelresult, 0x3F00, 0x2000, 0);
    DuelResultWork *work = HuMemAllocTag(sizeof(DuelResultWork), 0x7918);

    process->user_data = work;
    work->unk_06 = 60;
    work->unk_0A = 60;
    work->unk_0C.x = 0.0f;
    work->unk_0C.y = 500.0f;
    work->unk_0C.z = 0.0f;
    work->unk_18.x = 0.0f;
    work->unk_18.y = 0.0f;
    work->unk_18.z = 0.0f;
    work->unk_00 = arg0;
    work->unk_04 = 0;
}

void func_8010AC6C_duelresult(DuelResultWork *arg0, u32 arg1) {
    arg0->unk_00 = arg1;
}

void func_8010AC74_duelresult(DuelResultWork *arg0, f32 x, f32 y, f32 z) {
    arg0->unk_0C.x = x;
    arg0->unk_0C.y = y;
    arg0->unk_0C.z = z;
}

void func_8010AC84_duelresult(DuelResultWork *arg0, f32 x, f32 y, f32 z) {
    arg0->unk_18.x = x;
    arg0->unk_18.y = y;
    arg0->unk_18.z = z;
}

void func_8010AC94_duelresult(DuelResultWork *arg0, s16 arg1) {
    arg0->unk_0A = arg1;
}

void func_8010AC9C_duelresult(DuelResultWork *arg0, s32 mask, s32 value) {
    arg0->unk_04 = value | (arg0->unk_04 & ~mask);
}

s16 func_8010ACB4_duelresult(DuelResultWork *arg0) {
    return arg0->unk_04;
}

void func_8010ACBC_duelresult(DuelResultWork *arg0, s16 arg1) {
    arg0->unk_06 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult/45A700", func_8010ACC4_duelresult);

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult/45A700", func_8010BDA4_duelresult);

Particle30 *func_8010C13C_duelresult(s16 model, f32 x, f32 y, f32 z, f32 vx, f32 vy, f32 vz, u8 r, u8 g, u8 b) {
    f32 new_var;
    HmfData *hmf = HmfModelData[model].hmf;
    Particle30 *p = ((ParticleOwner *)HmfModelData[model].unkBC)->list;
    s16 new_var2;
    s16 i;
    new_var2 = hmf->unk1A;
    for (i = 0; i < new_var2; i++, p++) {
        if (p->life <= 0.0f) {
            p->pos.x = x;
            p->pos.y = y;
            p->pos.z = z;
            new_var = vx;
            p->vel.x = new_var;
            p->vel.y = vy;
            p->vel.z = vz;
            p->r = r;
            p->g = g;
            p->b = b;
            p->life = 2.0f;
            break;
        }
    }

    return p;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult/45A700", func_8010C21C_duelresult);

void func_8010C72C_duelresult(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    ResultParticleOwner *owner = (ResultParticleOwner *)HmfModelData[model].unkBC;
    u16 count = hmf->unk1A;
    ResultParticle *p;
    s16 i;

    if (owner->init == 0) {
        owner->flags &= ~4;
        p = owner->list;
        for (i = 0; i < (s16)count; i++, p++) {
            p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->life = 0.0f;
        }
        owner->init++;
    }
    p = owner->list;
    for (i = 0; i < (s16)count; i++, p++) {
        if (p->life > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y += p->vel.y;
            p->pos.z += p->vel.z;
            p->pos.y -= 5.0f;
            p->life -= 0.05f;
        } else {
            p->life = 0.0f;
        }
    }
}

void func_8010C880_duelresult(void) {
    Process *process = omAddPrcObj(func_8010C8E0_duelresult, 0x3F00, 0x2000, 0);
    ResultFadeWork *work = HuMemAllocTag(sizeof(ResultFadeWork), 0x7918);

    process->user_data = work;
    work->unk_18 = 0;
    work->unk_1C = 100.0f;
    work->unk_20 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/duelresult/45A700", func_8010C8E0_duelresult);
