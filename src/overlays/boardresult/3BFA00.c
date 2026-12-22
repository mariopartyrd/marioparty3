#include "common.h"

void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_800138EC_main(s16, s32, s32);
s32 func_80013928_main(s16);
void func_80013954_main(s16, s32);
void func_8010CEF4_boardresult(s16, u32);
struct BoardResultParticle *func_8010D28C_boardresult(s16, f32, f32, f32, f32, f32, f32, u8, u8, u8);
void func_8010D36C_boardresult(s16);
void func_8010D87C_boardresult(s16);

typedef struct ResultFadeWork {
    char unk_00[0x18];
    s32 unk_18;
    f32 unk_1C;
    s32 unk_20;
    char unk_24[0xC];
    Vec unk_30;
    char unk_3C[0x10];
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
    /* 0x24 */ Vec unk_24;
    /* 0x30 */ Vec unk_30;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ f32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
} BoardResultFadeWork; // sizeof 0x4C
void func_8010BE14_boardresult(void);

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

typedef struct BoardResultParticle {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 a;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
} BoardResultParticle; // sizeof 0x30
typedef struct BoardResultBC {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ void (*unk18)(s16);
    /* 0x1C */ char unk1C[0x3C];
    /* 0x58 */ BoardResultParticle *unk58;
} BoardResultBC;
#define BR_ROT_X(x, y, z, a, vx, vy, vz) \
    (((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) * (vx) + ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) * (vy) + ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)) * (vz))
#define BR_ROT_Y(x, y, z, a, vx, vy, vz) \
    (((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) * (vx) + ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) * (vy) + ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)) * (vz))
#define BR_ROT_Z(x, y, z, a, vx, vy, vz) \
    (((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) * (vx) + ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) * (vy) + ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)) * (vz))

void func_8010BE14_boardresult(void) {
    Vec pos;
    Vec prev;
    s16 model2;
    s16 frame;
    s16 rot;
    BoardResultBC *bc;
    BoardResultFadeWork *work;
    HmfData *hmf;
    HmfModelData_Unk64_Unk60_Unk54_Struct *p;
    s16 model;
    s16 i;
    s16 j;
    s16 n;
    f32 angle;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 m;
    f32 s;
    f32 t;
    s32 ri;
    f32 ox;
    f32 oy;
    f32 oz;

    angle = 0.0f;
    work = HuPrcCurrentGet()->user_data;
    rot = 0;
    model = func_8000B108_main(0xB0034, 0x2A8);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    hmf = HmfModelData[model].hmf;
    for (i = 0; i < hmf->unk10; i++) {
        n = hmf->unk60[i].unk22;
        p = hmf->unk60[i].unk54;
        for (j = 0; j < n; j++, p++) {
            p->unk00 |= 0x80;
        }
    }
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_8010D36C_boardresult);
    func_800138EC_main(model, 8, 8);
    bc = (BoardResultBC *)HmfModelData[model].unkBC;
    func_8001C258_main(model, 4, 4);
    model2 = func_8000B108_main(0xB0035, 0x2B9);
    func_8001C258_main(model2, 4, 4);
    Hu3DModelScaleSet(model2, 2.0f, 2.0f, 2.0f);
    func_8001C92C_main(model2, 2.0f);
    while (TRUE) {
        work->unk_04 &= ~1;
        work->unk_30 = work->unk_18;
        work->unk_24 = work->unk_0C;
        work->unk_08 = work->unk_0A;
        ri = (rand8() * 2) + 400;
        work->unk_3C = ri - ri / 2.0f;
        ri = (rand8() * 2) + 200;
        work->unk_40 = ri - ri / 2.0f;
        ri = (rand8() * 2) + 200;
        work->unk_44 = ri - ri / 2.0f;
        work->unk_48 = (rand8() & 1) ? 180.0f : 0.0f;
        bc->unk8 = work->unk_06;
        pos = work->unk_30;
        prev = pos;
        HuAudFXPlay(0x16F);
        func_8001C258_main(model, 4, 0);
        func_80013954_main(model, 0);
        bc->unk18 = func_8010D87C_boardresult;
        func_800138EC_main(model, 2, 0);
        for (frame = 0; frame <= work->unk_08; frame++) {
            HuPrcVSleep();
            prev = pos;
            dx = work->unk_24.x - work->unk_30.x;
            dy = work->unk_24.y - work->unk_30.y;
            dz = work->unk_24.z - work->unk_30.z;
            s = sindf(90.0f / work->unk_08 * frame);
            t = sindf(180.0f / work->unk_08 * frame + work->unk_48);
            pos.x = s * dx + work->unk_30.x + t * work->unk_3C;
            pos.y = s * dy + work->unk_30.y + t * work->unk_40;
            pos.z = s * dz + work->unk_30.z + t * work->unk_44;
            rot += 5;
            if (rot > 360) {
                rot -= 360;
            }
            angle += 20.0f;
            if (angle > 360.0f) {
                angle -= 360.0f;
            }
            dx = prev.x - pos.x;
            dy = prev.y - pos.y;
            dz = prev.z - pos.z;
            len = HuSqrtf(dx * dx + dy * dy + dz * dz);
            if (len != 0.0f) {
                dx /= len;
                dy /= len;
                dz /= len;
                for (j = 0; j < 2; j++) {
                    ox = dx * (((rand8() * 15) >> 7) * 0.01f + 1.0f);
                    oy = dy * (((rand8() * 15) >> 7) * 0.01f + 1.0f);
                    oz = dz * (((rand8() * 15) >> 7) * 0.01f + 1.0f);
                    m = len * ((s32)((u32)(rand8() * 25) >> 7) * 0.01f);
                    ox *= m;
                    oy *= m;
                    oz *= m;
                    func_8010D28C_boardresult(model, ox + pos.x, oy + pos.y, oz + pos.z, ox, oy, oz, 0xFF, 0xFF, 0xC0);
                }
                ox = BR_ROT_X(dx, dy, dz, angle, 0.0f, 1.0f, 0.0f);
                oy = BR_ROT_Y(dx, dy, dz, angle, 0.0f, 1.0f, 0.0f);
                oz = BR_ROT_Z(dx, dy, dz, angle, 0.0f, 1.0f, 0.0f);
                ox = (dx * 0.5f + ox * 0.5f) * len / 2.0f;
                oy = (dy * 0.5f + oy * 0.5f) * len / 2.0f;
                oz = (dz * 0.5f + oz * 0.5f) * len / 2.0f;
                func_8010D28C_boardresult(model, pos.x, pos.y, pos.z, ox, oy, oz, 0xFF, 0x20, 0x20);
                ox = BR_ROT_X(dx, dy, dz, angle, 0.0f, -1.0f, 0.0f);
                oy = BR_ROT_Y(dx, dy, dz, angle, 0.0f, -1.0f, 0.0f);
                oz = BR_ROT_Z(dx, dy, dz, angle, 0.0f, -1.0f, 0.0f);
                ox = (dx * 0.5f + ox * 0.5f) * len / 2.0f;
                oy = (dy * 0.5f + oy * 0.5f) * len / 2.0f;
                oz = (dz * 0.5f + oz * 0.5f) * len / 2.0f;
                func_8010D28C_boardresult(model, pos.x, pos.y, pos.z, ox, oy, oz, 0xFF, 0x40, 0);
            }
        }
        HuPrcSleep(15);
        func_8001C258_main(model, 4, 4);
        func_8001C6A8_main(model2, 0.0f);
        func_8001C258_main(model2, 4, 0);
        Hu3DModelPosSet(model2, pos.x, pos.y, pos.z);
        HuPrcVSleep();
        HuAudFXPlay(0x170);
        func_8010CEF4_boardresult(model, work->unk_00);
        bc->unk18 = func_8010D36C_boardresult;
        func_80013954_main(model, 0);
        func_8001C258_main(model, 4, 0);
        Hu3DModelPosSet(model, pos.x, pos.y, pos.z);
        func_800138EC_main(model, 2, 0);
        while (!(func_80013928_main(model) & 2)) {
            HuPrcVSleep();
        }
        func_8001C258_main(model2, 4, 4);
        func_8001C258_main(model, 4, 4);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        work->unk_04 |= 1;
        if (!(work->unk_04 & 2)) {
            while (work->unk_04 & 1) {
                HuPrcVSleep();
            }
        } else {
            HuPrcVSleep();
        }
    }
}

typedef struct BoardResultTex {
    /* 0x00 */ u16 *data;
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
} BoardResultTex;

void func_8010CEF4_boardresult(s16 model, u32 file) {
    HuSprite *sp;
    u16 *pix;
    BoardResultParticle *p;
    s16 spr;
    s16 grp;
    s16 w;
    s16 h;
    s16 i;
    s16 x;
    s16 y;
    s16 n;
    s16 cnt;
    f32 spd;
    BoardResultBC *bc;

    spr = func_8000B838_main(file);
    grp = HuSprGrpCreate(1, 0);
    func_80055024_main(grp, 0, spr, 0);
    sp = HuSprGet(grp, 0);
    pix = ((BoardResultTex *)sp->unk_84->unk00)->data;
    w = ((BoardResultTex *)sp->unk_84->unk00)->w;
    h = ((BoardResultTex *)sp->unk_84->unk00)->h;
    for (i = 0, n = 0; i < w * h; i++) {
        if (*pix++ == 0xFFFF) {
            n++;
        }
    }
    pix = ((BoardResultTex *)sp->unk_84->unk00)->data;
    bc = (BoardResultBC *)HmfModelData[model].unkBC;
    cnt = HmfModelData[model].hmf->unk1A;
    p = bc->unk58;
    for (y = 0, n = 0; y < h; y++) {
        for (x = 0; x < w; x++) {
            if (*pix++ == 0xFFFF && n < cnt) {
                p = &bc->unk58[n];
                p->unk18 = rand8() & 0xF;
                p->unk24 = (x - w / 2) * 12;
                p->unk28 = (h / 2 - y) * 12;
                spd = 3.0f;
                p->unk2C = 1.0f;
                p->unk08 = spd;
                p->unk04 = (s32)((u32)(rand8() * 5) >> 7) * 0.1f + spd;
                n++;
                p++;
            }
        }
    }
    for (i = 0; i < cnt - n; i++) {
        p->unk08 = p->unk2C = p->unk0C = p->unk10 = p->unk14 = 0.0f;
        p++;
    }
    HuSprGrpKill(grp);
    HuSprKill(spr);
}

BoardResultParticle *func_8010D28C_boardresult(s16 model, f32 x, f32 y, f32 z, f32 vx, f32 vy, f32 vz, u8 r, u8 g, u8 b) {
    HmfData *h;
    BoardResultParticle *p;
    s16 i;
    s16 cnt;

    h = HmfModelData[model].hmf;
    p = ((BoardResultBC *)HmfModelData[model].unkBC)->unk58;
    cnt = h->unk1A;
    for (i = 0; i < cnt; i++, p++) {
        if (p->unk08 <= 0.0f) {
            p->unk0C = x;
            p->unk10 = y;
            p->unk14 = z;
            p->unk24 = vx;
            p->unk28 = vy;
            p->unk2C = vz;
            p->r = r;
            p->g = g;
            p->b = b;
            p->unk08 = 2.0f;
            break;
        }
    }
    return p;
}

void func_8010D36C_boardresult(s16 model) {
    HmfData *h;
    BoardResultBC *bc;
    BoardResultParticle *p;
    BoardResultParticle *src;
    BoardResultParticle *dst;
    f32 a;
    s16 cnt;
    s16 i;
    s16 k;
    s16 n;
    u8 r;
    u8 g;
    u8 b;

    h = HmfModelData[model].hmf;
    bc = (BoardResultBC *)HmfModelData[model].unkBC;
    cnt = h->unk1A;
    if (bc->unk02 == 0) {
        bc->unk04 &= ~4;
        p = bc->unk58;
        for (i = 0; i < cnt; i++, p++) {
            if (p->unk2C > 0.0f) {
                p->unk08 = 1.0f;
            }
        }
    }
    p = bc->unk58;
    r = rand8() | 0x80;
    g = rand8() | 0x80;
    b = rand8() | 0x80;
    if (bc->unk02 <= bc->unk8) {
        if (bc->unk02 > 20) {
            for (k = 0; k < 2; k++) {
                src = &bc->unk58[(rand8() * cnt) >> 8];
                if (src->unk2C > 0.0f) {
                    dst = &bc->unk58[(rand8() * cnt) >> 8];
                    if (dst->unk2C <= 0.0f) {
                        dst->unk0C = src->unk0C;
                        dst->unk10 = src->unk10;
                        dst->unk14 = src->unk14;
                        dst->unk08 = 1.0f;
                    }
                }
            }
        }
        for (i = 0; i < cnt; i++, p++) {
            if (p->unk08 > 0.0f) {
                p->r = r;
                p->g = g;
                p->b = b;
                if (p->unk2C > 0.0f) {
                    a = bc->unk02 * p->unk04;
                    if (a > 90.0f) {
                        a = 90.0f;
                    }
                    p->unk0C = sindf(a) * p->unk24;
                    p->unk10 = sindf(a) * p->unk28;
                    p->unk14 = 0.0f;
                    p->unk08 = ((bc->unk02 + i) & 1) * 0.5f + 1.0f;
                } else {
                    p->unk10 -= 10.0f;
                    p->unk08 -= 0.04f;
                }
            } else {
                p->unk08 = 0.0f;
            }
        }
    } else {
        i = 0;
        n = 0;
        for (; i < cnt; i++, p++) {
            if (p->unk08 > 0.0f) {
                p->r = r;
                p->g = g;
                p->b = b;
                if (p->unk2C > 0.0f) {
                    if (p->unk18 <= 0.0f) {
                        p->unk10 -= p->unk04 * 5.0f;
                        p->unk08 -= 0.02f;
                        if (p->unk08 < 0.0f) {
                            p->unk08 = 0.0f;
                        }
                    } else {
                        p->unk18 -= 1.0f;
                        p->unk08 = ((bc->unk02 + i) & 1) * 0.5f + 1.0f;
                    }
                } else {
                    p->unk10 -= 10.0f;
                    p->unk08 -= 0.04f;
                }
            } else {
                p->unk08 = 0.0f;
                n++;
            }
        }
        if (n >= i) {
            bc->unk04 |= 2;
            return;
        }
    }
    bc->unk02++;
}

typedef struct ResultSparkboardresult {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ char unk18[0xC];
    /* 0x24 */ Vec vel;
} ResultSparkboardresult; // sizeof 0x30

typedef struct ResultSparkboardresultState {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 time;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ ResultSparkboardresult *sparks;
} ResultSparkboardresultState;

void func_8010D87C_boardresult(s16 modelId) {
    ResultSparkboardresultState *st;
    u16 n;
    HmfData *hmf;
    ResultSparkboardresult *p;
    s16 i;

    hmf = HmfModelData[modelId].hmf;
    st = (ResultSparkboardresultState *)HmfModelData[modelId].unkBC;
    n = hmf->unk1A;
    if (st->time == 0) {
        st->flags &= ~4;
        p = st->sparks;
        for (i = 0; i < (s16)n; i++, p++) {
            p->life = p->pos.x = p->pos.y = p->pos.z = 0.0f;
        }
        st->time++;
    }
    p = st->sparks;
    for (i = 0; i < (s16)n; i++, p++) {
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

typedef struct StaffResultWork {
    /* 0x00 */ u32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ Vec unk_24;
    /* 0x30 */ Vec unk_30;
    /* 0x3C */ f32 unk_3C;
    /* 0x40 */ f32 unk_40;
    /* 0x44 */ f32 unk_44;
    /* 0x48 */ f32 unk_48;
} StaffResultWork; // sizeof 0x4C
typedef struct StaffResultParticle {
    /* 0x00 */ u8 r;
    /* 0x01 */ u8 g;
    /* 0x02 */ u8 b;
    /* 0x03 */ u8 a;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
} StaffResultParticle; // sizeof 0x30
typedef struct StaffResultBC {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ u16 unk04;
    /* 0x06 */ char unk06[2];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ void (*unk18)(s16);
    /* 0x1C */ char unk1C[0x3C];
    /* 0x58 */ StaffResultParticle *unk58;
} StaffResultBC;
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
typedef struct StaffColor {
    u8 r;
    u8 g;
    u8 b;
    u8 a;
} StaffColor;
extern StaffColor D_8010E950_boardresult[];

void func_8010DA30_boardresult(void) {
    s16 rot[2];
    Vec pos[2];
    Vec prev[2];
    f32 angle[2];
    f32 tilt[2];
    StaffResultWork *work;
    StaffResultBC *bc;
    HmfData *hmf;
    HmfModelData_Unk64_Unk60_Unk54_Struct *p;
    Particle30 *part;
    s16 model;
    s16 i;
    s16 j;
    s16 n;
    s16 c;
    f32 s;
    f32 t;
    f32 a;
    f32 tc;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    f32 ox;
    f32 oy;
    f32 oz;

    work = HuPrcCurrentGet()->user_data;
    model = func_8000B108_main(0xB0034, 0x6A8);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    hmf = HmfModelData[model].hmf;
    for (i = 0; i < hmf->unk10; i++) {
        n = hmf->unk60[i].unk22;
        p = hmf->unk60[i].unk54;
        for (j = 0; j < n; j++, p++) {
            p->unk00 |= 0x80;
        }
    }
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_8010D36C_boardresult);
    func_800138EC_main(model, 8, 8);
    bc = (StaffResultBC *)HmfModelData[model].unkBC;
    func_8001C258_main(model, 4, 4);
    func_8001C258_main(model, 4, 0);
    func_80013954_main(model, 0);
    bc->unk18 = func_8010D87C_boardresult;
    func_800138EC_main(model, 2, 0);
    work->unk_30 = work->unk_18;
    pos[0].x = sindf(0.0f) * 150.0f + work->unk_30.x;
    pos[0].y = work->unk_30.y;
    pos[0].z = cosdf(0.0f) * 150.0f + work->unk_30.z;
    prev[0] = pos[0];
    tilt[0] = angle[0] = 0.0f;
    rot[0] = 0;
    pos[1].x = sindf(180.0f) * 150.0f + work->unk_30.x;
    pos[1].y = work->unk_30.y;
    pos[1].z = cosdf(180.0f) * 150.0f + work->unk_30.z;
    prev[1] = pos[1];
    tilt[1] = angle[1] = 180.0f;
    rot[1] = 180;
    while (TRUE) {
        HuPrcVSleep();
        for (j = 0; j < 2; j++) {
            prev[j] = pos[j];
            dx = sindf(rot[j]) * 150.0f;
            dz = cosdf(rot[j]) * 150.0f;
            t = sindf(tilt[j]) * 10.0f;
            pos[j].x = dx * cosdf(t) + work->unk_30.x;
            pos[j].y = dx * -sindf(t) + work->unk_30.y;
            pos[j].z = dz + work->unk_30.z;
            rot[j] += 5;
            if (rot[j] > 360) {
                rot[j] -= 360;
            }
            angle[j] += 20.0f;
            if (angle[j] > 360.0f) {
                angle[j] -= 360.0f;
            }
            tilt[j] += 1.0f;
            if (tilt[j] > 360.0f) {
                tilt[j] -= 360.0f;
            }
            dx = prev[j].x - pos[j].x;
            dy = prev[j].y - pos[j].y;
            dz = prev[j].z - pos[j].z;
            len = HuSqrtf(dx * dx + dy * dy + dz * dz);
            if (len == 0.0f) {
                continue;
            }
            dx /= len;
            dy /= len;
            dz /= len;
            t = angle[j];
            ox = dx * dy * (1.0f - cosdf(t)) - dz * sindf(t);
            oy = dy * dy + (1.0f - dy * dy) * cosdf(t);
            oz = dy * dz * (1.0f - cosdf(t)) + dx * sindf(t);
            ox = (dx * 0.7f + ox * 0.3f) * len * 0.7f;
            oy = (dy * 0.7f + oy * 0.3f) * len * 0.7f;
            oz = (dz * 0.7f + oz * 0.3f) * len * 0.7f;
            c = rand8() & 3;
            part = func_8010D28C_boardresult(model, pos[j].x, pos[j].y, pos[j].z, ox, oy, oz, D_8010E950_boardresult[c].r, D_8010E950_boardresult[c].g, D_8010E950_boardresult[c].b);
            part->life = 1.0f;
            ox = -(dx * dy * (1.0f - cosdf(t)) - dz * sindf(t));
            oy = -(dy * dy + (1.0f - dy * dy) * cosdf(t));
            oz = -(dy * dz * (1.0f - cosdf(t)) + dx * sindf(t));
            ox = (dx * 0.7f + ox * 0.3f) * len * 0.7f;
            oy = (dy * 0.7f + oy * 0.3f) * len * 0.7f;
            oz = (dz * 0.7f + oz * 0.3f) * len * 0.7f;
            c = rand8() & 3;
            part = func_8010D28C_boardresult(model, pos[j].x, pos[j].y, pos[j].z, ox, oy, oz, D_8010E950_boardresult[c].r, D_8010E950_boardresult[c].g, D_8010E950_boardresult[c].b);
            part->life = 1.0f;
        }
    }
}
