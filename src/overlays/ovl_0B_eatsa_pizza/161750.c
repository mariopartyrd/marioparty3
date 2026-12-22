#include "common.h"
#include "overlays/minigame.h"

extern s16 D_800EBE28_minigame;
extern omObjData *D_800EC1C0_minigame[];
void func_800E1490_minigame(s32);
void func_80108470_eatsa_pizza(omObjData *);
void func_801084F8_eatsa_pizza(omObjData *);

extern u32 D_80109148_eatsa_pizza;

extern f32 D_801093D8_eatsa_pizza;
extern f32 D_80109358_eatsa_pizza[4][4];
extern f32 D_80109398_eatsa_pizza[4][4];
void func_80105C64_eatsa_pizza(f32 (*)[4], f32 (*)[4]);

void func_80106084_eatsa_pizza(omObjData *);

extern u8 D_800EBEB0_minigame[];
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_80105AF4_eatsa_pizza(omObjData *);
void func_801083BC_eatsa_pizza(void);
void func_80105FF0_eatsa_pizza(void);

extern s16 D_8010927E_eatsa_pizza[2];
extern s16 D_80109282_eatsa_pizza[2];
extern s16 D_8010928A_eatsa_pizza[3];
extern s16 D_80109298_eatsa_pizza[16];
extern s16 D_801092B8_eatsa_pizza[];
extern s16 D_8010934C_eatsa_pizza[2];
void func_80108C50_eatsa_pizza(void);

struct EatsaPizzaTopping;
s16 func_80108E48_eatsa_pizza(u16 color, struct EatsaPizzaTopping *topping);

void func_801059A0_eatsa_pizza(void) {
    omObjData *obj;
    u8 cam;

    Hu3DAnimInit(1);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    omInitObjMan(0x10, 0);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 5.0f, 80.0f, 4000.0f);
    func_800E1804_minigame();
    func_80105AF4_eatsa_pizza(obj);
    func_801083BC_eatsa_pizza();
    func_80105FF0_eatsa_pizza();
    func_8001F38C_main(0, 0, 0);
    WipeCreateIn(0xFF, 0x10);
}

void func_80105AF4_eatsa_pizza(omObjData *obj) {
    HuCamera *camera;

    CZoom = 2000.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 0.0f;
    Center.z = -100.0f;
    omOutView(obj);
    camera = gCameraList;
    D_801093D8_eatsa_pizza = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_80109358_eatsa_pizza, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_80109398_eatsa_pizza, &camera->mtxs[0].lookAtMtx);
    func_80105C64_eatsa_pizza(D_80109398_eatsa_pizza, D_80109398_eatsa_pizza);
}

void func_80105BE4_eatsa_pizza(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

void func_80105C64_eatsa_pizza(HuMtx4F src, HuMtx4F dst) {
    HuMtx4F m;
    f32 a;
    f32 b;
    f32 c;
    f32 det;

    func_8002367C_main(m, src);
    a = m[1][1] * m[2][2] - m[1][2] * m[2][1];
    b = m[1][2] * m[2][0] - m[1][0] * m[2][2];
    c = m[1][0] * m[2][1] - m[1][1] * m[2][0];
    det = a * m[0][0] + b * m[0][1] + c * m[0][2];
    if (det != 0.0f) {
        det = 1.0f / det;
        dst[0][0] = a * det;
        dst[1][0] = b * det;
        dst[2][0] = c * det;
        dst[0][1] = (m[0][2] * m[2][1] - m[0][1] * m[2][2]) * det;
        dst[0][2] = (m[0][1] * m[1][2] - m[0][2] * m[1][1]) * det;
        dst[1][1] = (m[0][0] * m[2][2] - m[0][2] * m[2][0]) * det;
        dst[1][2] = (m[0][2] * m[1][0] - m[0][0] * m[1][2]) * det;
        dst[2][1] = (m[0][1] * m[2][0] - m[0][0] * m[2][1]) * det;
        dst[2][2] = (m[0][0] * m[1][1] - m[0][1] * m[1][0]) * det;
        dst[0][3] = dst[1][3] = dst[2][3] = 0.0f;
        dst[3][3] = 1.0f;
        func_80105BE4_eatsa_pizza(dst, -m[3][0], -m[3][1], -m[3][2], (Vec *)dst[3]);
    }
}

void func_8007DFE0_main(void *, f32, f32, f32);
void func_8007DE20_main(void *, void *, void *);

void func_80105E54_eatsa_pizza(Vec *in, Vec2f *out) {
    f32 mtx[4][4];
    f32 s;

    func_8007DFE0_main(mtx, in->x, in->y, in->z);
    func_8007DE20_main(mtx, D_80109358_eatsa_pizza, mtx);
    s = __builtin_fabs(mtx[3][2] * D_801093D8_eatsa_pizza);
    if (s != 0.0) {
        out->x = mtx[3][0] * 160.0f / s / 1.3333334f;
        out->y = -mtx[3][1] * 120.0f / s;
    }
}

extern f32 D_80109390_eatsa_pizza;
void func_8007DFE0_main(void *, f32, f32, f32);
void func_8007DE20_main(void *, void *, void *);

void func_80105F24_eatsa_pizza(f32 x, f32 y, f32 z, Vec *out) {
    f32 mtx[4][4];
    f32 d;
    f32 s;

    d = z + D_80109390_eatsa_pizza;
    s = __builtin_fabsf(d * D_801093D8_eatsa_pizza);
    x = 2.0f * x * s * 1.3333334f;
    func_8007DFE0_main(mtx, x / 320.0f, -(2.0f * y * s / 240.0f), d);
    func_8007DE20_main(mtx, D_80109398_eatsa_pizza, mtx);
    out->x = mtx[3][0];
    out->y = mtx[3][1];
    out->z = mtx[3][2];
}

void func_80105FF0_eatsa_pizza(void) {
    s32 i;

    func_800E18D8_minigame();
    D_800EC280_minigame = 0;
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 11, 50, -1, func_80106084_eatsa_pizza);
    }
}

typedef struct PizzaSetupCursor {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 prevX;
    /* 0x10 */ f32 prevY;
    /* 0x14 */ f32 angle;
    /* 0x18 */ f32 comAngle;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ s16 col;
    /* 0x22 */ s16 row;
    /* 0x24 */ s16 prevCol;
    /* 0x26 */ s16 prevRow;
    /* 0x28 */ s16 unk28;
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ u32 unk2C;
    /* 0x30 */ u8 player;
    /* 0x31 */ u8 dif;
    /* 0x32 */ u8 side;
    /* 0x33 */ u8 slot;
    /* 0x34 */ u8 unk34;
    /* 0x35 */ u8 com;
    /* 0x36 */ u8 unk36;
    /* 0x37 */ u8 unk37;
} PizzaSetupCursor;

typedef struct PizzaMotion {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[8];
} PizzaMotion; // sizeof 0xC

typedef struct PizzaSetupWork {
    /* 0x000 */ char unk00[0x3C];
    /* 0x03C */ f32 angle;
    /* 0x040 */ char unk40[0xC];
    /* 0x04C */ f32 unk4C;
    /* 0x050 */ char unk50[2];
    /* 0x052 */ u8 unk52;
    /* 0x053 */ char unk53[4];
    /* 0x057 */ u8 pad;
    /* 0x058 */ char unk58;
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk5A[0x42];
    /* 0x09C */ f32 unk9C;
    /* 0x0A0 */ f32 unkA0;
    /* 0x0A4 */ f32 unkA4;
    /* 0x0A8 */ char unkA8[4];
    /* 0x0AC */ f32 unkAC;
    /* 0x0B0 */ char unkB0[4];
    /* 0x0B4 */ f32 unkB4;
    /* 0x0B8 */ char unkB8[0x14];
    /* 0x0CC */ f32 unkCC;
    /* 0x0D0 */ u16 unkD0;
    /* 0x0D2 */ char unkD2[0x16];
    /* 0x0E8 */ PizzaMotion *motion;
    /* 0x0EC */ char unkEC[0x6C];
    /* 0x158 */ PizzaSetupCursor *cursor;
} PizzaSetupWork; // sizeof 0x15C

typedef struct PizzaPos {
    s16 x;
    s16 y;
    s16 z;
} PizzaPos;

extern s32 D_800A178C_main[][6];
extern u8 D_80109101_eatsa_pizza[][2];
extern u8 D_80109108_eatsa_pizza;
extern u8 D_8010910C_eatsa_pizza[];
extern PizzaPos D_80109110_eatsa_pizza[];
extern f32 D_80109128_eatsa_pizza[];
extern PizzaSetupCursor *D_80109268_eatsa_pizza[][2];
void func_80106504_eatsa_pizza(omObjData *obj, u32 file, s32 index, u16 player, u16 attr);
void func_8010679C_eatsa_pizza(omObjData *obj);

void func_80106084_eatsa_pizza(omObjData *obj) {
    PizzaSetupWork *data;
    PizzaSetupCursor *c;
    u8 player;
    u8 group;
    s8 chr;
    s32 m0;
    s32 m1;

    player = D_80109101_eatsa_pizza[D_80109108_eatsa_pizza][0];
    group = GwPlayer[player].group;
    chr = GwPlayer[player].chr;
    m0 = D_800A178C_main[chr][0];
    m1 = D_800A178C_main[chr][1];
    func_800E19F0_minigame(1);
    func_80106504_eatsa_pizza(obj, m0, m1, player, 0x2D9);
    data = obj->data;
    obj->trans.x = D_80109110_eatsa_pizza[group * 2 + D_8010910C_eatsa_pizza[group]].x;
    obj->trans.y = D_80109110_eatsa_pizza[group * 2 + D_8010910C_eatsa_pizza[group]].y;
    obj->trans.z = D_80109110_eatsa_pizza[group * 2 + D_8010910C_eatsa_pizza[group]].z;
    obj->rot.x = 90.0f;
    obj->rot.z = D_80109128_eatsa_pizza[group * 2 + D_8010910C_eatsa_pizza[group]];
    data->angle = obj->rot.z + 180.0;
    obj->scale.x = obj->scale.y = obj->scale.z = data->unkAC * 0.15;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    c = data->cursor;
    c->player = player;
    c->side = group;
    c->slot = D_8010910C_eatsa_pizza[group];
    c->comAngle = c->angle = data->angle;
    c->com = GwPlayer[player].stat & 1;
    c->dif = GwPlayer[player].cpu_difficulty;
    c->unk2C = m0 | 0x4E;
    c->unk34 = 0;
    c->unk36 = 0;
    c->unk1C = 11.0f;
    c->x = obj->trans.x;
    c->y = obj->trans.y;
    c->z = obj->trans.z;
    c->prevCol = c->prevRow = -1;
    c->unk28 = 8;
    c->unk2A = 0;
    D_80109268_eatsa_pizza[group][D_8010910C_eatsa_pizza[group]] = c;
    obj->model[3] = func_8000B108_main(3, 0x2DD);
    obj->model[4] = func_8000B108_main(4, 0x2DD);
    obj->model[6] = func_8000B108_main(5, 0x2DD);
    obj->model[5] = func_8000B108_main(6, 0x2DD);
    obj->model[7] = func_8000B108_main(8, 0x2DD);
    obj->model[8] = func_8000B108_main(7, 0x2DD);
    obj->func = func_8010679C_eatsa_pizza;
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 0x10, func_80017BB8_main(chr, 0x3E), 1, 0);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, 0x4E), 2, 0x78);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, 0x3A), 2, 0x3C);
    func_800E5690_minigame(obj, 0);
    D_80109108_eatsa_pizza++;
    D_8010910C_eatsa_pizza[group]++;
}

void func_800E1328_minigame(omObjData *, f32);
void func_800E1334_minigame(omObjData *, f32);
void func_800E1340_minigame(omObjData *, f32);
void func_800E12EC_minigame(omObjData *, f32);

void func_80106504_eatsa_pizza(omObjData *obj, u32 file, s32 index, u16 player, u16 attr) {
    PizzaSetupWork *work;
    s32 i;

    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    obj->data = HuMemAllocTag(sizeof(PizzaSetupWork), 31000);
    memset(obj->data, 0, sizeof(PizzaSetupWork));
    work = obj->data;
    work->motion = HuMemAllocTag(obj->mtncnt * sizeof(PizzaMotion), 31000);
    memset(work->motion, 0, obj->mtncnt * sizeof(PizzaMotion));
    work->cursor = HuMemAllocTag(sizeof(PizzaSetupCursor), 31000);
    memset(work->cursor, 0, sizeof(PizzaSetupCursor));
    obj->model[0] = func_8000B108_main(file | index, attr);
    for (i = 0; i < obj->mtncnt; i++) {
        obj->motion[i] = -1;
    }
    for (i = 0; i < obj->mtncnt; i++) {
        work->motion[i].unk00 = work->motion[i].unk02 = 0;
    }
    work->pad = GwPlayer[player].pad;
    work->unk52 = 0;
    work->unkB4 = 1.0f;
    work->unkD0 = 0xFFFF;
    work->unk4C = 0.5f;
    work->unkCC = 1.0f;
    work->unkA0 = work->unk9C = work->unkA4 = 0.0f;
    work->player = player;
    work->angle = atan2df(-obj->trans.x, -obj->trans.z);
    func_800E1328_minigame(obj, 60.0f);
    func_800E1334_minigame(obj, 150.0f);
    func_800E1340_minigame(obj, 20.0f);
    func_800E12EC_minigame(obj, 1000.0f);
    switch (file >> 16) {
        case 6:
            work->unkAC = 0.8f;
            break;
        case 5:
            work->unkAC = 0.9f;
            break;
        case 4:
        default:
            work->unkAC = 1.0f;
            break;
    }
}

typedef struct PizzaCursor {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 prevX;
    /* 0x10 */ f32 prevY;
    /* 0x14 */ f32 angle;
    /* 0x18 */ f32 comAngle;
    /* 0x1C */ char unk1C[4];
    /* 0x20 */ s16 col;
    /* 0x22 */ s16 row;
    /* 0x24 */ s16 prevCol;
    /* 0x26 */ s16 prevRow;
    /* 0x28 */ char unk28[4];
    /* 0x2C */ u32 unk2C;
    /* 0x30 */ u8 unk30;
    /* 0x31 */ char unk31;
    /* 0x32 */ u8 side;
    /* 0x33 */ char unk33;
    /* 0x34 */ u8 unk34;
    /* 0x35 */ u8 com;
    /* 0x36 */ u8 unk36;
    /* 0x37 */ u8 unk37;
} PizzaCursor;

typedef struct PizzaPlayerWork {
    /* 0x000 */ char unk00[0x3C];
    /* 0x03C */ f32 angle;
    /* 0x040 */ f32 speed;
    /* 0x044 */ char unk44[0x13];
    /* 0x057 */ u8 pad;
    /* 0x058 */ char unk58;
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk5A[0x8E];
    /* 0x0E8 */ void *unkE8;
    /* 0x0EC */ char unkEC[0x6C];
    /* 0x158 */ PizzaCursor *cursor;
} PizzaPlayerWork;

extern s16 D_80109350_eatsa_pizza;
s32 func_800E4A90_minigame();
u32 func_800E2250_minigame(omObjData *, s8, s8);
void func_80105F24_eatsa_pizza(f32, f32, f32, Vec *);
u16 func_801070E8_eatsa_pizza(omObjData *);
void func_801078C4_eatsa_pizza(omObjData *);
void func_80107A64_eatsa_pizza(omObjData *);
s32 func_80107E6C_eatsa_pizza(omObjData *);

void func_8010679C_eatsa_pizza(omObjData *obj) {
    f32 pos[11];
    u16 btn;
    PizzaPlayerWork *w;
    PizzaCursor *c;
    f32 cur;
    u16 hit;
    u16 mode;
    s8 pad;
    s16 sx;
    s16 sy;
    u32 stick;
    f32 dist;
    f32 target;
    u16 res;

    btn = 0;
    w = obj->data;
    c = w->cursor;
    cur = w->angle;
    hit = 0;
    mode = func_800E4A90_minigame();
    c->col = (s16)(c->x + 160.0f) >> 5;
    c->row = ((s16)(c->y + 120.0f) - 8) >> 5;
    if (c->col >= 5) {
        c->col -= 5;
    }
    switch (D_80109350_eatsa_pizza) {
        case 2:
            c = w->cursor;
            pad = w->pad;
            if (mode == 2) {
                func_800E5690_minigame(obj, 16);
            }
            if (c->com == 0) {
                stick = func_800E2250_minigame(obj, D_800CBB6E_main[pad], D_800D20A1_main[pad]);
                sx = stick >> 16;
                sy = stick;
                btn = D_800D5558_main[pad];
                c->prevCol = c->col;
                c->prevRow = c->row;
            } else {
                btn = func_801070E8_eatsa_pizza(obj);
                sy = 48;
                sx = 48;
            }
            c->prevX = c->x;
            c->prevY = c->y;
            if (fabs(sx) < 16.0) {
                sx = 0;
            }
            if (fabs(sy) < 16.0) {
                sy = 0;
            }
            dist = sqrtf(sx * sx + sy * sy);
            w->speed = dist / 6.0;
            if (w->speed > 16.0) {
                w->speed = 16.0f;
            }
            if (w->speed != 0.0) {
                if (mode == 2) {
                    func_800E5690_minigame(obj, 16);
                }
                if (c->com == 0) {
                    target = atan2df(sx, -sy) + 180.0;
                } else {
                    target = c->comAngle;
                }
                if (target >= 360.0) {
                    target -= 360.0;
                }
                if (target != cur) {
                    if ((target - cur < -180.0f && target - cur < 0.0f) || (target - cur < 180.0f && target - cur > 0.0f)) {
                        cur += 20.0f;
                        if ((target - cur > -180.0f && target - cur < 0.0f) || (target - cur > 180.0f && target - cur > 0.0f)) {
                            cur = target;
                        }
                        if (cur > 360.0) {
                            cur -= 360.0;
                        }
                    } else {
                        cur -= 20.0f;
                        if ((target - cur < -180.0f && target - cur < 0.0f) || (target - cur < 180.0f && target - cur > 0.0f)) {
                            cur = target;
                        }
                        if (cur < 0.0) {
                            cur += 360.0;
                        }
                    }
                }
                w->angle = cur;
                c->angle = cur;
                obj->rot.z = cur - 180.0;
                if (HmfModelData[obj->model[0]].unk40 == 0.0) {
                    hit = 1;
                }
                c->unk36 = 4;
                c->x -= sindf(target) * w->speed * 0.1;
                c->y -= cosdf(target) * w->speed * 0.1;
            }
            if (c->unk37 != 0) {
                func_8001C92C_main(obj->model[0], 1.0f);
                c->unk37--;
            } else {
                func_8001C92C_main(obj->model[0], w->speed * 0.075);
            }
            break;
        case 0:
        case 1:
            break;
        case 3:
        case 4:
            func_800E5690_minigame(obj, 0);
            func_8001C92C_main(obj->model[0], 1.0f);
            c->unk36 = 2;
            break;
        case 5:
            if (c->unk36 != 0) {
                if (c->unk34 != 0) {
                    func_800E5690_minigame(obj, 13);
                    func_80045F1C_main(c->unk2C, c->side * 40 + 44, c->unk30);
                    GwPlayer[w->player].bonusCoin += 10;
                } else {
                    func_800E5690_minigame(obj, 14);
                }
            }
            break;
        case 6:
            if (w != NULL) {
                HuMemFree(w->unkE8);
                HuMemFree(w->cursor);
                HuMemFree(w);
                obj->data = NULL;
                obj->func = NULL;
            }
        case 7:
            return;
    }
    if (btn & 0x8000) {
        res = func_80107E6C_eatsa_pizza(obj);
        if (res) {
            hit = res;
        }
        if (c->unk37 == 0) {
            c->unk37 = 16;
        }
    }
    if (hit == 1) {
        CharFXPlay(0x1F, GwPlayer[w->player].chr);
    } else if (hit == 3) {
        CharFXPlay(0x350, GwPlayer[w->player].chr);
    } else if (hit == 2) {
        CharFXPlay(0x347, GwPlayer[w->player].chr);
    }
    if (c->unk36 != 0) {
        c->unk36--;
        func_801078C4_eatsa_pizza(obj);
        func_80107A64_eatsa_pizza(obj);
    }
    if (c->side == 0) {
        if (c->x < -144.0f) {
            c->x = -144.0f;
        }
        if (c->x > -16.0f) {
            c->x = -16.0f;
        }
    } else {
        if (c->x < 16.0f) {
            c->x = 16.0f;
        }
        if (c->x > 144.0f) {
            c->x = 144.0f;
        }
    }
    if (c->y < -104.0f) {
        c->y = -104.0f;
    }
    if (c->y > 104.0f) {
        c->y = 104.0f;
    }
    func_80105F24_eatsa_pizza(c->x, c->y, c->z, (Vec *)pos);
    obj->trans.x = pos[0];
    obj->trans.y = pos[1];
    func_800E4E30_minigame(obj);
}

extern s16 D_8010927A_eatsa_pizza[];
extern s16 D_801092C0_eatsa_pizza[][5][7];
u32 func_80108F4C_eatsa_pizza(void);
void *func_801090B4_eatsa_pizza(s16, s16);
void func_801083A8_eatsa_pizza(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2);
f32 atan2df(f32 y, f32 x);
int abs(int);

u16 func_801070E8_eatsa_pizza(omObjData *obj) {
    PizzaSetupWork *data;
    PizzaSetupCursor *cur;
    s16 col;
    s16 row;
    s16 bestCol;
    s16 bestRow;
    u16 prevCol;
    u16 prevRow;
    u16 ret;
    u16 found;
    u16 *img;
    f32 tx;
    f32 ty;
    f32 a;
    f32 dx;
    f32 dy;
    f32 d;
    f32 best;
    f32 bx;
    f32 by;
    s16 x;
    s16 y;
    s32 t;
    s32 i;
    s32 j;
    s32 r;
    s32 m;
    s16 v;

    found = 0;
    best = 65536.0f;
    func_801083A8_eatsa_pizza(obj, (func_800E1BA8_minigame_ObjData **)&data, (s32 *)&cur);
    ret = ((s32)func_80108F4C_eatsa_pizza() % (9 - cur->dif * 2) == 0) << 15;
    if (cur->unk2A >= 4) {
        a = cur->comAngle + 60.0 - (s32)((func_80108F4C_eatsa_pizza() & 1) * 120);
        if (a > 360.0) {
            a -= 360.0;
        }
        if (a < 0.0) {
            a += 360.0;
        }
        cur->comAngle = a;
        cur->unk28 = (func_80108F4C_eatsa_pizza() & 7) + 5;
    }
    if (data->angle != cur->comAngle) {
        return ret;
    }
    if (--cur->unk28 != 0) {
        return ret;
    }
    if (cur->side != 0) {
        tx = cur->x;
    } else {
        tx = cur->x + 160.0f;
    }
    a = data->angle + (f32)(s32)(func_80108F4C_eatsa_pizza() - 0x8000) * (1.0 / 32768.0) * 20.0;
    tx = tx - (sindf(a) * 4.0);
    ty = (cur->y + 120.0f) - (cosdf(a) * 4.0);
    if (cur->prevCol == -1 || cur->prevRow == -1) {
        cur->prevCol = cur->col;
        cur->prevRow = cur->row;
    }
    col = cur->prevCol;
    row = cur->prevRow;
    if (D_801092C0_eatsa_pizza[cur->side][col][row] != 0) {
        // The do-while is needed to match (register allocation).
        do {
            img = func_801090B4_eatsa_pizza(D_8010927A_eatsa_pizza[cur->side], 0);
            for (j = 0; j < 32; j++) {
                t = j + 8;
                y = (row << 5) + t;
                for (i = 0; i < 32; i++) {
                    x = (col << 5) + i;
                    if (img[(u16)(x + y * 160)] & 1) {
                        dx = tx - x;
                        dy = ty - y;
                        d = sqrtf(dx * dx + dy * dy);
                        if (!(best < d)) {
                            cur->unk28 = (func_80108F4C_eatsa_pizza() & 3) + 3;
                            best = d;
                            bx = x;
                            by = y;
                        }
                    }
                }
            }
        } while (0);
    } else {
        r = func_80108F4C_eatsa_pizza() & 1;
        while ((++r) < 7) {
            prevCol = D_80109268_eatsa_pizza[cur->side][cur->slot ^ 1]->prevCol;
            prevRow = D_80109268_eatsa_pizza[cur->side][cur->slot ^ 1]->prevRow;
            for (i = r; i >= -r; i--) {
                j = r - abs(i);
                for (m = 0; m < 2; m++, j = -j) {
                    x = col - i;
                    y = row - j;
                    if (x < 0 || y < 0 || x >= 5 || y >= 7 || (x == (s16)prevCol && y == (s16)prevRow)) {
                        continue;
                    }
                    dx = (tx - (x << 5)) + 16.0f;
                    dy = (ty - (y << 5)) + 24.0f;
                    d = sqrtf(dx * dx + dy * dy);
                    if (!(best < d)) {
                        v = D_801092C0_eatsa_pizza[cur->side][x][y];
                        if (v != 0) {
                            best = d;
                            found = v;
                            bestCol = x;
                            bestRow = y;
                        }
                    }
                }
            }
            if (found != 0) {
                break;
            }
        }
        if (found != 0) {
            cur->prevCol = bestCol;
            cur->prevRow = bestRow;
        } else {
            cur->prevCol = prevCol;
            cur->prevRow = prevRow;
        }
        bx = (bestCol << 5) + 16;
        by = (bestRow << 5) + 24;
        cur->unk28 = (func_80108F4C_eatsa_pizza() & 7) + 5;
    }
    a = atan2df(tx - bx, ty - by);
    if (a > 360.0) {
        a -= 360.0;
    }
    if (a < 0.0) {
        a += 360.0;
    }
    cur->comAngle = a;
    return ret;
}

void func_801078C4_eatsa_pizza(omObjData *obj) {
    PizzaSetupWork *data;
    PizzaSetupCursor *cur;
    PizzaSetupWork *otherData;
    PizzaSetupCursor *other;
    f32 dx;
    f32 dy;
    f32 dist;
    f32 size;
    f32 otherSize;
    s32 hits;
    s32 i;
    s32 j;

    hits = 0;
    func_801083A8_eatsa_pizza(obj, (func_800E1BA8_minigame_ObjData **)&data, (s32 *)&cur);
    size = cur->unk1C;
    for (i = 0, j = 0; i < 4; i++, j++) {
        if (data->player != j) {
            func_801083A8_eatsa_pizza(D_800EC598_minigame[i], (func_800E1BA8_minigame_ObjData **)&otherData, (s32 *)&other);
            dx = other->x - cur->x;
            dy = other->y - cur->y;
            otherSize = other->unk1C;
            dist = sqrtf(dx * dx + dy * dy);
            if (dist < size + otherSize) {
                if (dist != 0.0) {
                    dx /= dist;
                    dy /= dist;
                }
                dist = size + otherSize - dist;
                cur->x -= dx * dist;
                cur->y -= dy * dist;
                hits++;
            }
        }
    }
    if (hits != 0) {
        cur->unk2A++;
    } else {
        cur->unk2A = 0;
    }
}

void func_80107A64_eatsa_pizza(omObjData *obj) {
    PizzaSetupWork *data;
    PizzaSetupCursor *cur;
    u8 *mask;
    f32 best;
    f32 bx;
    f32 by;
    f32 cx;
    f32 cy;
    f32 dx;
    f32 dy;
    f32 d;
    s32 hits;
    s32 ofs;
    s32 x;
    s32 y;
    s16 x0;
    s16 x1;
    s16 y0;
    s16 y1;
    u8 v;

    best = bx = by = 65535.0f;
    hits = 0;
    func_801083A8_eatsa_pizza(obj, (func_800E1BA8_minigame_ObjData **)&data, (s32 *)&cur);
    mask = func_801090B4_eatsa_pizza(D_8010927E_eatsa_pizza[cur->side], 0);
    cx = cur->x + 160.0f;
    cy = cur->y + 120.0f;
    y0 = cy - 16.0f;
    if (y0 < 0) {
        y0 = 0;
    }
    y1 = cy + 16.0f;
    if (y1 > 240) {
        y1 = 240;
    }
    x0 = cx - 16.0f;
    if (x0 < 0) {
        x0 = 0;
    }
    x1 = cx + 16.0f;
    if (x1 > 320) {
        x1 = 320;
    }
    if (cur->side == 1) {
        cx -= 160.0f;
        x0 -= 160;
        x1 -= 160;
    }
    for (y = y0; y <= y1; y++) {
        for (x = x0; x <= x1; x++) {
            v = mask[(y * 160 + x) >> 1];
            if ((x & 1) ? (v & 0xF0) : (v & 0xF)) {
                dx = x - cx;
                dy = y - cy;
                d = sqrtf(dx * dx + dy * dy);
                if (!(best < d)) {
                    best = d;
                    ofs = cur->side * 160 - 160;
                    bx = x + ofs;
                    by = y - 120;
                    hits++;
                }
            }
        }
    }
    if (hits != 0 && best < cur->unk1C) {
        dx = bx - cur->prevX;
        dy = by - cur->prevY;
        d = sqrtf(dx * dx + dy * dy);
        if (d != 0.0) {
            dx /= d;
            dy /= d;
            cur->x = bx - dx * cur->unk1C;
            cur->y = by - dy * cur->unk1C;
        }
    }
}

s32 func_80107E6C_eatsa_pizza(omObjData *obj) {
    PizzaSetupWork *data;
    PizzaSetupCursor *cur;
    u16 color;
    u16 *img;
    u8 *mask;
    u8 *brush;
    s16 y0;
    s16 y1;
    s16 x0;
    s16 x1;
    s16 cx;
    s16 cy;
    s32 x;
    s32 y;
    s16 ret;
    s32 bx;
    s32 by;
    s32 stat;
    s32 p;
    s32 q;
    s16 n;
    u8 a;
    u8 b;
    u8 v;
    u8 w;

    // always 0 (stat is not used again), but the test is needed to match
    stat = obj->stat;
    ret = (stat & 1) > 1;
    func_801083A8_eatsa_pizza(obj, (func_800E1BA8_minigame_ObjData **)&data, (s32 *)&cur);
    img = func_801090B4_eatsa_pizza(D_8010927A_eatsa_pizza[cur->side], 0);
    mask = func_801090B4_eatsa_pizza(D_8010927E_eatsa_pizza[cur->side], 0);
    brush = func_801090B4_eatsa_pizza(D_80109282_eatsa_pizza[0], 0);
    if (cur->side != 0) {
        cx = cur->x - 2.0 * sindf(data->angle);
    } else {
        cx = cur->x + 160.0 - 2.0 * sindf(data->angle);
    }
    cy = cur->y + 120.0 - 2.0 * cosdf(data->angle);
    y0 = cy - 16;
    if (y0 < 0) {
        y0 = 0;
    }
    y1 = cy + 16;
    if (y1 > 240) {
        y1 = 240;
    }
    x0 = cx - 16;
    if (x0 < 0) {
        x0 = 0;
    }
    x1 = cx + 16;
    if (x1 > 320) {
        x1 = 320;
    }
    if (x0 & 1) {
        x0++;
    }
    for (y = y0, by = 0; y < y1; y++, by++) {
        for (x = x0, bx = 0; x < x1; x++, bx++) {
            p = (y * 160 + x) >> 1;
            if (y & 1) {
                q = ((y - 1) * 160 + x) >> 1;
            } else {
                q = ((y + 1) * 160 + x) >> 1;
            }
            if (img[(p << 1) + (x & 1)] & 1) {
                v = mask[p];
                if (bx & 1) {
                    w = brush[(by * 32 + bx) >> 1];
                    b = w & 0xF;
                    a = v & 0xF;
                    if (a != 0 && (w & 0xF) != 0 && !(w & 8)) {
                        if (a >= 4) {
                            omVibrate(data->player, 5, 0, 5);
                            ret |= 0x8000;
                        }
                        v -= b;
                    }
                } else {
                    w = brush[(by * 32 + bx) >> 1];
                    b = w & 0xF0;
                    a = v & 0xF0;
                    if (a != 0 && (w & 0xF0) != 0 && !(w & 0x80)) {
                        if (a >= 0x40) {
                            omVibrate(data->player, 5, 0, 5);
                            ret |= 0x8000;
                        }
                        v -= b;
                    }
                }
                mask[p] = v;
                if (mask[p] == 0 && mask[q] == 0) {
                    ret++;
                    n = 0;
                    if (img[p * 2] & 1) {
                        n++;
                    }
                    if (img[p * 2 + 1] & 1) {
                        n++;
                    }
                    if (img[q * 2] & 1) {
                        n++;
                    }
                    if (img[q * 2 + 1] & 1) {
                        n++;
                    }
                    color = img[p * 2] &= 0xFFFE;
                    img[p * 2 + 1] &= 0xFFFE;
                    img[q * 2] &= 0xFFFE;
                    img[q * 2 + 1] &= 0xFFFE;
                    D_801092B8_eatsa_pizza[cur->side] -= n;
                    D_801092C0_eatsa_pizza[cur->side][x >> 5][(y - 8) >> 5] -= n;
                }
            }
        }
    }
    if (ret != 0) {
        func_80108E48_eatsa_pizza(color, (struct EatsaPizzaTopping *)cur);
        ret = (ret & 0x8000) ? 3 : 2;
    }
    return ret;
}

void func_801083A8_eatsa_pizza(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    *arg1 = temp_data;
    *arg2 = temp_data->unk158;
}

void func_801083BC_eatsa_pizza(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80108470_eatsa_pizza);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_801084F8_eatsa_pizza);
    D_80109350_eatsa_pizza = 0;
}

extern s16 D_80109278_eatsa_pizza;
extern s16 D_80109288_eatsa_pizza[];
s16 func_80108FA4_eatsa_pizza(s32 arg0);
s16 func_80108FEC_eatsa_pizza(s16 sprite, s16 count);
void func_801087DC_eatsa_pizza(omObjData *);

void func_80108470_eatsa_pizza(omObjData *obj) {
    D_80109278_eatsa_pizza = func_80108FA4_eatsa_pizza(0x2C0000);
    D_80109288_eatsa_pizza[0] = func_80108FEC_eatsa_pizza(D_80109278_eatsa_pizza, 1);
    func_80054904_main(D_80109288_eatsa_pizza[0], 0, 0xA0, 0x78);
    HuSprAttrSet(D_80109288_eatsa_pizza[0], 0, 0x4000);
    obj->func = func_801087DC_eatsa_pizza;
}

void func_801084F8_eatsa_pizza(omObjData *obj) {
    s32 i;
    s32 x;
    s32 y;
    s16 group;

    for (i = 0; i < 2; i++) {
        u16 *image;
        u8 *mask;

        D_8010927A_eatsa_pizza[i] = func_80108FA4_eatsa_pizza((i + 1) | 0x2C0000);
        D_8010928A_eatsa_pizza[i] = func_80108FEC_eatsa_pizza(D_8010927A_eatsa_pizza[i], 1);
        HuSprAttrSet(D_8010928A_eatsa_pizza[i], 0, 0x1008);
        image = func_801090B4_eatsa_pizza(D_8010927A_eatsa_pizza[i], 0);
        for (y = 0; y < 240; y++) {
            for (x = 0; x < 160; x++) {
                if (image[y * 160 + x] & 1) {
                    D_801092B8_eatsa_pizza[i]++;
                    D_801092C0_eatsa_pizza[i][x >> 5][(y - 8) >> 5]++;
                }
            }
        }
        D_8010927E_eatsa_pizza[i] = func_80108FA4_eatsa_pizza((i + 3) | 0x2C0000);
        mask = func_801090B4_eatsa_pizza(D_8010927E_eatsa_pizza[i], 0);
        for (x = 0; x < 0x4B00; x++) {
            if ((mask[x] & 0xF) && !(mask[x] & 8)) {
                D_8010934C_eatsa_pizza[i]++;
            }
            if ((mask[x] & 0xF0) && !(mask[x] & 0x80)) {
                D_8010934C_eatsa_pizza[i]++;
            }
        }
    }
    func_80054904_main(D_8010928A_eatsa_pizza[0], 0, 80, 120);
    func_80054904_main(D_8010928A_eatsa_pizza[1], 0, 240, 120);
    D_80109282_eatsa_pizza[0] = func_80108FA4_eatsa_pizza(0x2C0005);
    D_80109282_eatsa_pizza[1] = func_80108FA4_eatsa_pizza(0x2C0006);
    group = D_8010928A_eatsa_pizza[2] = HuSprGrpCreate(16, 0);
    for (i = 0; i < 16; i++) {
        HuSprAttrSet(group, i, 0x9000);
        D_80109298_eatsa_pizza[i] = 0;
    }
    obj->func = (omObjFunc)func_80108C50_eatsa_pizza;
}

extern s32 D_80109138_eatsa_pizza;
extern u16 D_8010913C_eatsa_pizza;
extern s32 D_80109140_eatsa_pizza;
extern s16 D_80109144_eatsa_pizza;
extern s32 D_80109260_eatsa_pizza[];
extern u16 D_800D530C_main;

void func_801087DC_eatsa_pizza(omObjData *obj) {
    s32 i;

    switch (D_80109350_eatsa_pizza) {
        case 0:
            GMesCreate(5);
            D_8010913C_eatsa_pizza = 900;
            D_80109350_eatsa_pizza++;
        case 1:
            if (WipeStatGet() == 0) {
                if (++D_80109144_eatsa_pizza == 1) {
                    HuAudSeqPlay(0x36);
                }
            }
            if (GMesStatGet() == 0) {
                D_80109350_eatsa_pizza++;
                GMesCreate(0x1A, (D_8010913C_eatsa_pizza + 29) / 30, 160, 32);
                HuAudFXPlay(0xE);
                for (i = 0; i < 2; i++) {
                    D_80109260_eatsa_pizza[i] = D_801092B8_eatsa_pizza[i];
                }
            }
            break;
        case 2:
            for (i = 0; i < 2; i++) {
                if (D_801092B8_eatsa_pizza[i] == 0) {
                    D_80109350_eatsa_pizza = 3;
                }
            }
            D_8010913C_eatsa_pizza--;
            func_8003F578_main((D_8010913C_eatsa_pizza + 29) / 30);
            if (D_8010913C_eatsa_pizza == 0) {
                D_80109350_eatsa_pizza = 3;
            }
            break;
        case 3:
            for (i = 0; i < 2; i++) {
                HuSprAttrSet(D_8010928A_eatsa_pizza[i], 0, 0x4000);
            }
            if (D_80109260_eatsa_pizza[0] != D_801092B8_eatsa_pizza[0] || D_80109260_eatsa_pizza[1] != D_801092B8_eatsa_pizza[1]) {
                if (D_801092B8_eatsa_pizza[0] < D_801092B8_eatsa_pizza[1]) {
                    D_80109268_eatsa_pizza[0][0]->unk34 = 1;
                    D_80109268_eatsa_pizza[0][1]->unk34 = 1;
                    D_80109140_eatsa_pizza = 0;
                } else {
                    D_80109268_eatsa_pizza[1][0]->unk34 = 1;
                    D_80109268_eatsa_pizza[1][1]->unk34 = 1;
                    D_80109140_eatsa_pizza = 1;
                }
            } else {
                D_80109140_eatsa_pizza = -1;
            }
            func_8003F5C0_main();
            GMesCreate(0x10);
            HuAudSeqFadeOut(120);
            D_80109138_eatsa_pizza = 15;
            D_80109350_eatsa_pizza++;
            break;
        case 4:
            if (GMesStatGet() == 0) {
                if (--D_80109138_eatsa_pizza == 0) {
                    if (D_80109140_eatsa_pizza == -1) {
                        GMesCreate(0x20);
                        HuAudSeqPlay(0x6C);
                    } else {
                        GMesCreate(0x1E, GwPlayer[D_80109268_eatsa_pizza[D_80109140_eatsa_pizza][0]->player].chr, GwPlayer[D_80109268_eatsa_pizza[D_80109140_eatsa_pizza][1]->player].chr);
                        HuAudSeqPlay(0x66);
                    }
                    D_80109138_eatsa_pizza = 15;
                    D_80109350_eatsa_pizza++;
                }
            }
            break;
        case 5:
            if (GMesStatGet() == 0) {
                if (--D_80109138_eatsa_pizza == 0) {
                    D_80109350_eatsa_pizza++;
                }
            }
            break;
        case 6:
            if (D_80109138_eatsa_pizza != 0) {
                if (--D_80109138_eatsa_pizza == 0) {
                    D_80109350_eatsa_pizza++;
                }
            } else {
                D_80109138_eatsa_pizza = 16;
                WipeCreateOut(0, D_80109138_eatsa_pizza);
                HuAudSeqFadeOut(D_80109138_eatsa_pizza);
                func_8004AB0C_main(D_80109138_eatsa_pizza);
            }
            break;
        case 7:
            func_8004A950_main();
            omOvlReturnEx(1);
            break;
    }
    if (D_800D530C_main == 1 && WipeStatGet() == 0) {
        D_80109350_eatsa_pizza = 6;
    }
}

extern s16 D_80109298_eatsa_pizza[];
extern s16 D_8010928E_eatsa_pizza;

void func_80108C50_eatsa_pizza(void) {
    HuSprite *sprite;
    s16 group;
    s32 i;

    group = D_8010928E_eatsa_pizza;
    for (i = 0; i < 16; i++) {
        if (D_80109298_eatsa_pizza[i] != 0) {
            sprite = HuSprGet(group, i);
            func_800551AC_main(group, i);
            if (sprite->unk_8A >= sprite->unk_84->unk10 - 1) {
                HuSprAttrSet(group, i, 0x8000);
                D_80109298_eatsa_pizza[i] = 0;
            }
        }
    }
}

extern s16 D_8010928E_eatsa_pizza;
extern s16 D_80109298_eatsa_pizza[16];

s16 func_80108D1C_eatsa_pizza(s16 id, s16 x, s16 y, f32 scale) {
    s16 grp;
    s32 i;

    if (id == -1) {
        return -1;
    }
    for (i = 0; i < 16; i++) {
        if (D_80109298_eatsa_pizza[i] == 0) {
            break;
        }
    }
    if (i >= 16) {
        return -1;
    }
    D_80109298_eatsa_pizza[i] = 1;
    grp = D_8010928E_eatsa_pizza;
    func_80055024_main(grp, i, id, 0);
    func_800550F4_main(grp, i, 2);
    func_80054904_main(grp, i, x, y);
    func_800552DC_main(grp, i, scale);
    HuSprAttrReset(grp, i, 0x8000);
    return i;
}

typedef struct EatsaPizzaTopping {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ char unk08[0xC];
    /* 0x14 */ f32 scale;
} EatsaPizzaTopping;
extern s16 D_80109284_eatsa_pizza;

s16 func_80108E48_eatsa_pizza(u16 color, EatsaPizzaTopping *topping) {
    s32 group;
    s32 member;
    s32 r;
    s32 g;
    s32 b;

    group = D_8010928E_eatsa_pizza;
    member = func_80108D1C_eatsa_pizza(D_80109284_eatsa_pizza, topping->x + 160.0, (s32)(topping->y + 120.0), topping->scale);
    if (member == -1) {
        return -1;
    }
    r = (color >> 11) & 0x1F;
    g = (color >> 6) & 0x1F;
    b = (color >> 1) & 0x1F;
    func_80055484_main(group, member, r << 3, g << 3, b << 3, 256);
    HuSprScaleSet(group, member, 0.75f, 0.75f);
    return member;
}

u32 func_80108F4C_eatsa_pizza(void) {
    u32 temp_v0;

    D_80109148_eatsa_pizza = (D_80109148_eatsa_pizza * 0x41C64E6D) + 0x3039;
    temp_v0 = (rand8() & 0xFF) + D_80109148_eatsa_pizza;
    D_80109148_eatsa_pizza = temp_v0;
    return temp_v0 >> 0x10;
}

s16 func_80108FA4_eatsa_pizza(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_80108FEC_eatsa_pizza(s16 sprite, s16 count) {
    s16 group;
    s32 i;

    if (sprite == -1) {
        return -1;
    }
    group = HuSprGrpCreate(count, 0);
    if (group == -1) {
        return -1;
    }
    for (i = 0; i < count; i++) {
        func_80055024_main(group, i, sprite, 0);
    }
    return group;
}

void *func_801090B4_eatsa_pizza(s16 sprite, s16 index) {
    HuSprite_Unk84_Unk00_Struct *entry;

    entry = &func_80055194_main(sprite)->unk00[index];
    return entry->unk00;
}
