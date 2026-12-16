#include "common.h"

extern s8 D_8010C4E9_the_beat_goes_on;

typedef struct BeatGoesOnWork {
    /* 0x00 */ char unk00[0x16];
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
} BeatSprInfo;

typedef struct BeatSprOffset {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} BeatSprOffset;
extern BeatSprOffset D_8010C2F0_the_beat_goes_on[];

typedef struct BeatIconWork {
    /* 0x00 */ Vec pos;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ BeatSprInfo *info;
} BeatIconWork;

void func_800335BC_main(void *, void *);
typedef struct BeatTexSize {
    /* 0x00 */ u16 w;
    /* 0x02 */ u16 h;
} BeatTexSize;
extern BeatTexSize D_8010C500_the_beat_goes_on;
extern f32 D_8010C504_the_beat_goes_on;
void func_8010B0E0_the_beat_goes_on(omObjData *);

typedef struct BeatSlot {
    s16 id;
    s16 len;
} BeatSlot;
extern BeatSlot D_8010C4A0_the_beat_goes_on[];
s16 func_80108198_the_beat_goes_on(s32);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_801059A0_the_beat_goes_on);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80106358_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80106708_the_beat_goes_on);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80106E40_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80107504_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010775C_the_beat_goes_on);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80108198_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80108324_the_beat_goes_on);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", D_8010C3B8_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80108810_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010A5FC_the_beat_goes_on);

void func_8010A88C_the_beat_goes_on(s16 button) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010A94C_the_beat_goes_on);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010AF10_the_beat_goes_on);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010B17C_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010B6DC_the_beat_goes_on);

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
