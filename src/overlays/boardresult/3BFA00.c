#include "common.h"

typedef struct ResultFadeWork {
    char unk_00[0x18];
    s32 unk_18;
    f32 unk_1C;
    s32 unk_20;
    char unk_24[0x28];
} ResultFadeWork;
void func_8010DA30_boardresult(void);

typedef struct BoardResultFadeWork {
    /* 0x00 */ u32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ char unk_24[0x28];
} BoardResultFadeWork; // sizeof 0x4C
void func_8010BE14_boardresult(void);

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

void func_8010BD30_boardresult(s32 arg0) {
    Process *process = omAddPrcObj(func_8010BE14_boardresult, 0x3F00, 0x2000, 0);
    BoardResultFadeWork *work = HuMemAllocTag(sizeof(BoardResultFadeWork), 0x7918);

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

// Work area allocated by func_8010BD30 (HuMemAllocTag 0x4C bytes) and stored at
// the process object's user_data (offset 0x8C). Total size is 0x4C; fields are
// added as functions are decompiled.
typedef struct BoardResultWork {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ char unk_24[0x28];
} BoardResultWork; // sizeof 0x4C

void func_8010BDBC_boardresult(BoardResultWork *arg0, s32 arg1) {
    arg0->unk_00 = arg1;
}

void func_8010BDC4_boardresult(BoardResultWork *arg0, f32 x, f32 y, f32 z) {
    arg0->unk_0C.x = x;
    arg0->unk_0C.y = y;
    arg0->unk_0C.z = z;
}

void func_8010BDD4_boardresult(BoardResultWork *arg0, f32 x, f32 y, f32 z) {
    arg0->unk_18.x = x;
    arg0->unk_18.y = y;
    arg0->unk_18.z = z;
}

void func_8010BDE4_boardresult(BoardResultWork *arg0, s16 arg1) {
    arg0->unk_0A = arg1;
}

void func_8010BDEC_boardresult(BoardResultWork *arg0, s32 mask, s32 value) {
    arg0->unk_04 = value | (arg0->unk_04 & ~mask);
}

s16 func_8010BE04_boardresult(BoardResultWork *arg0) {
    return arg0->unk_04;
}

void func_8010BE0C_boardresult(BoardResultWork *arg0, s16 arg1) {
    arg0->unk_06 = arg1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/boardresult/3BFA00", func_8010BE14_boardresult);

INCLUDE_ASM("asm/nonmatchings/overlays/boardresult/3BFA00", func_8010CEF4_boardresult);

Particle30 *func_8010D28C_boardresult(s16 model, f32 x, f32 y, f32 z, f32 vx, f32 vy, f32 vz, u8 r, u8 g, u8 b) {
    s16 new_var;
    HmfData *hmf = HmfModelData[model].hmf;
    Particle30 *p = ((ParticleOwner *)HmfModelData[model].unkBC)->list;
    s16 i;
    new_var = hmf->unk1A;
    for (i = 0; i < new_var; i++, p++) {
        if (p->life <= 0.0f) {
            p->pos.x = x;
            p->pos.y = y;
            p->pos.z = z;
            p->vel.x = vx;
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

INCLUDE_ASM("asm/nonmatchings/overlays/boardresult/3BFA00", func_8010D36C_boardresult);

void func_8010D87C_boardresult(s16 model) {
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

void func_8010D9D0_boardresult(void) {
    Process *process = omAddPrcObj(func_8010DA30_boardresult, 0x3F00, 0x2000, 0);
    ResultFadeWork *work = HuMemAllocTag(sizeof(ResultFadeWork), 0x7918);

    process->user_data = work;
    work->unk_18 = 0;
    work->unk_1C = 100.0f;
    work->unk_20 = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/boardresult/3BFA00", func_8010DA30_boardresult);
