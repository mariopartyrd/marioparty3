#include "common.h"

extern s16 D_8010A286_water_whirled;
extern s32 D_8010A288_water_whirled;
extern s8 D_8010A28B_water_whirled;
extern f32 D_8010A250_water_whirled;
extern f32 D_8010A254_water_whirled;
extern f32 D_8010A258_water_whirled;
extern f32 D_8010A25C_water_whirled;
extern f32 D_8010A260_water_whirled;
extern f32 D_8010A264_water_whirled;
extern f32 D_8010A268_water_whirled;
extern f32 D_8010A26C_water_whirled;

void func_8010750C_water_whirled(s32, s32);

typedef struct BoatTiltData {
    /* 0x00 */ char unk00[0x90];
    /* 0x90 */ Vec tilt;
} BoatTiltData;
void func_8010860C_water_whirled(Vec *, Vec *, Vec *, Vec *);
void func_800202FC_main(Vec *);

extern f32 D_800D5210_main;
extern f32 D_800EB73C_minigame;
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern s16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern s16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern s32 D_8010A190_water_whirled[4];
extern u8 D_8010A2AC_water_whirled[];
extern Vec D_8010A2D4_water_whirled;
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void func_800EA0FC_minigame(s16, s32, s32);
void func_80105EA0_water_whirled(omObjData *);
void func_801071BC_water_whirled(omObjData *);
void func_80107880_water_whirled(s32);
void func_8010789C_water_whirled(s32);
void func_801078B8_water_whirled(s32);
void func_801078D4_water_whirled(s32);
void func_80108DF8_water_whirled(omObjData *);

void func_801059A0_water_whirled(void) {
    u8 cam;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    D_800D5210_main = 30000.0f;
    Hu3DCamSetPerspective(0, 20.0f, 80.0f, 16000.0f);
    HmfLightDirSet(1, -35.0f, -114.0f, -3.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 10, 0, -1, func_801071BC_water_whirled);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, (void (*)(omObjData *))func_80107880_water_whirled);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, (void (*)(omObjData *))func_8010789C_water_whirled);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, (void (*)(omObjData *))func_801078B8_water_whirled);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 7, 0, -1, (void (*)(omObjData *))func_801078D4_water_whirled);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    omSetStatBit(omAddObj(4, 0, 0, -1, func_80105EA0_water_whirled), 0xA0);
    omSetStatBit(omAddObj(100, 0, 0, -1, func_80108DF8_water_whirled), 0xA0);
    D_800EB73C_minigame = 10.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(D_8010A2AC_water_whirled);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 60;
    func_800EA0FC_minigame(0, 0, D_8010A190_water_whirled[0]);
    func_800EA0FC_minigame(1, 0, D_8010A190_water_whirled[1]);
    func_800EA0FC_minigame(2, 0, D_8010A190_water_whirled[2]);
    func_800EA0FC_minigame(3, 0, D_8010A190_water_whirled[3]);
    HmfLightDirSet(1, D_8010A2D4_water_whirled.x, D_8010A2D4_water_whirled.y, D_8010A2D4_water_whirled.z);
}

void func_80105D64_water_whirled(void) {
    Vec pos;
    Vec at;
    Vec up;
    f32 rx = CRot.x;
    f32 ry = CRot.y;

    pos.x = Center.x + sindf(ry) * cosdf(rx) * CZoom;
    pos.y = Center.y + -sindf(rx) * CZoom;
    pos.z = Center.z + cosdf(ry) * cosdf(rx) * CZoom;
    at.x = Center.x;
    at.y = Center.y;
    at.z = Center.z;
    up.x = sindf(ry) * sindf(rx);
    up.y = cosdf(rx);
    up.z = cosdf(ry) * sindf(rx);
    Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80105EA0_water_whirled);

void func_8010616C_water_whirled(void) {
    if (D_8010A288_water_whirled != 0) {
        D_8010A288_water_whirled = (s32)((f32)D_8010A288_water_whirled * 0.75f);
        func_8004AAD0_main(D_8010A286_water_whirled, D_8010A28B_water_whirled);
    }
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

f32 func_801061E4_water_whirled(f32 arg0, f32 arg1) {
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f24;

    temp_f24 = sindf((f32)((f64)((D_8010A250_water_whirled / D_8010A254_water_whirled) - (HuSqrtf((arg0 * arg0) + (arg1 * arg1)) / D_8010A258_water_whirled)) * 6.283185307179586)) * D_8010A25C_water_whirled;
    temp_f22 = arg0 + 8000.0f;
    temp_f20 = arg1 + 5000.0f;
    return (temp_f24 + (sindf((f32)((f64)((D_8010A260_water_whirled / D_8010A264_water_whirled) - (HuSqrtf((temp_f22 * temp_f22) + (temp_f20 * temp_f20)) / D_8010A268_water_whirled)) * 6.283185307179586)) * D_8010A26C_water_whirled)) / 2.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80106308_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80106680_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010698C_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80106A58_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80106DB8_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801071BC_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010750C_water_whirled);

void func_80107880_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 0);
}

void func_8010789C_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 1);
}

void func_801078B8_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 2);
}

void func_801078D4_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 3);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801078F0_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80107D18_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80107DD4_water_whirled);

typedef struct WwCpuWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[0x13];
    /* 0x57 */ s8 unk57;
    /* 0x58 */ char unk58[1];
    /* 0x59 */ s8 unk59;
} WwCpuWork;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern Vec D_8010A1A0_water_whirled[];
extern Vec D_8010A1D0_water_whirled[];
extern Vec D_8010A200_water_whirled[];
extern f32 D_8010A230_water_whirled[];
extern s32 D_8010A28C_water_whirled[];
extern f32 D_8010A2B4_water_whirled[];
extern f32 D_8010A3CC_water_whirled[];
extern s32 D_8010A3DC_water_whirled[];
extern s32 D_8010AC40_water_whirled;
extern u16 D_8010AC42_water_whirled;
extern s32 D_8010AC44_water_whirled;
extern u16 D_8010AC46_water_whirled;
extern u8 D_8010AC47_water_whirled;
f32 func_800202A8_main(f32);
void func_80088910_main(f32 *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
void func_800E2308_minigame(s16 *, s16 *);
s32 func_800E6E8C_minigame();
void func_801078F0_water_whirled(omObjData *, f32);
s32 func_80107D18_water_whirled(s8, s16);
void func_80107DD4_water_whirled(s8, f32, Vec *);
f32 func_80108B98_water_whirled(omObjData *, f32, f32, f32);
void func_801086A0_water_whirled(omObjData *, f32, f32);
void func_801096BC_water_whirled(omObjData *);
void func_801098AC_water_whirled(omObjData *);
void func_80109E2C_water_whirled(omObjData *);

void func_80107F08_water_whirled(omObjData *obj) {
    Vec move;
    Vec drift;
    s16 stickX;
    s16 stickY;
    WwCpuWork *work;
    s32 player;
    s32 pad;
    f32 speed;
    f32 turn;
    f32 x;
    f32 z;
    f32 y;
    f32 d;
    f32 tf;
    f32 d2;

    work = obj->data;
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
    player = work->unk59;
    pad = work->unk57;
    speed = work->unk40;
    D_8010A1D0_water_whirled[player].x = x = obj->trans.x;
    D_8010A1D0_water_whirled[player].y = y = obj->trans.y;
    D_8010A1D0_water_whirled[player].z = z = obj->trans.z;
    D_8010AC40_water_whirled = (u16)D_800CDA7C_main[pad];
    D_8010AC44_water_whirled = D_800CBB6E_main[pad];
    D_800CBB6E_main[pad] = 0;
    D_800CDA7C_main[pad] = 0;
    if ((func_800E6E8C_minigame() & 0xFF) >= 2) {
        func_801098AC_water_whirled(obj);
        stickX = D_8010AC46_water_whirled;
        stickY = 0;
        if (stickX > 60) {
            stickX = 60;
        }
        if (stickY > 60) {
            stickY = 60;
        }
        if (stickX < -60) {
            stickX = -60;
        }
        if (stickY < -60) {
            stickY = -60;
        }
        func_800E2308_minigame(&stickX, &stickY);
    } else {
        stickY = 0;
        stickX = 0;
        D_8010AC40_water_whirled = 0;
    }
    if (D_8010AC40_water_whirled & 0x8000) {
        if (speed == 0.0f) {
            speed = 1.0f;
        }
        speed *= 1.08f;
        D_8010A3CC_water_whirled[player] *= 1.1f;
    } else {
        speed *= 0.98f;
        D_8010A3CC_water_whirled[player] *= 0.9f;
    }
    tf = func_80107D18_water_whirled(player, stickX);
    turn = tf / 15.0f;
    if (speed < 1.0f) {
        speed = 0.0f;
    }
    if (((f32 *)D_8010A190_water_whirled)[player] < speed) {
        speed = ((f32 *)D_8010A190_water_whirled)[player];
    }
    if (D_8010A3CC_water_whirled[player] < 0.05f) {
        D_8010A3CC_water_whirled[player] = 0.05f;
    }
    if (D_8010A3CC_water_whirled[player] > 1.0f) {
        D_8010A3CC_water_whirled[player] = 1.0f;
    }
    if (D_8010A28C_water_whirled[player] != -1 && (D_8010A3DC_water_whirled[player] & 1)) {
        HuAudFXPitchSet((s16)D_8010A28C_water_whirled[player], (s16)(D_8010A3CC_water_whirled[player] * 400.0f + -400.0f));
        func_8004AAD0_main(D_8010A28C_water_whirled[player], D_8010A3CC_water_whirled[player] * 43.0f + 84.0f);
    }
    D_8010A3DC_water_whirled[player]++;
    work->unk40 = speed;
    move.x = sindf(work->unk3C) * (speed * D_8010A3CC_water_whirled[player]);
    move.y = 0.0f;
    move.z = cosdf(work->unk3C) * (speed * D_8010A3CC_water_whirled[player]);
    work->unk3C = func_800202A8_main(work->unk3C - turn);
    func_80107DD4_water_whirled(player, speed, &drift);
    drift.x += move.x;
    drift.z += move.z;
    d = HuSqrtf(drift.x * drift.x + drift.z * drift.z);
    if (speed < d) {
        d2 = speed / d;
        drift.x = d2 * drift.x;
        drift.z = d2 * drift.z;
    }
    x += D_8010A200_water_whirled[player].x * D_8010A230_water_whirled[player] + drift.x;
    z += D_8010A200_water_whirled[player].z * D_8010A230_water_whirled[player] + drift.z;
    y = func_80108B98_water_whirled(obj, x, 0.0f, z);
    D_8010A1A0_water_whirled[player].x = x - D_8010A1D0_water_whirled[player].x;
    D_8010A1A0_water_whirled[player].y = 0.0f;
    D_8010A1A0_water_whirled[player].z = z - D_8010A1D0_water_whirled[player].z;
    x += D_800EBE2C_minigame;
    z += D_800EC5D8_minigame;
    func_801086A0_water_whirled(obj, x, z);
    speed = work->unk40;
    obj->trans.x -= D_8010A3CC_water_whirled[player] * 50.0f;
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, work->unk3C, 0.0f);
    func_800E17D4_minigame(obj, x, y - 40.0f, z);
    func_801078F0_water_whirled(obj, D_8010A3CC_water_whirled[player]);
    if (D_8010A230_water_whirled[player] != 0.0f) {
        D_8010A230_water_whirled[player] *= 0.9f;
        if (D_8010A230_water_whirled[player] < 1.0f) {
            D_8010A230_water_whirled[player] = 0.0f;
        }
    }
    D_8010A2B4_water_whirled[player] = speed;
    func_801096BC_water_whirled(obj);
    func_80109E2C_water_whirled(obj);
    D_800CDA7C_main[pad] = D_8010AC42_water_whirled;
    D_800CBB6E_main[pad] = D_8010AC47_water_whirled;
}

void func_8010860C_water_whirled(Vec *a, Vec *b, Vec *c, Vec *out) {
    f32 abx = b->x - a->x;
    f32 aby = b->y - a->y;
    f32 abz = b->z - a->z;
    f32 acx = c->x - a->x;
    f32 acy = c->y - a->y;
    f32 acz = c->z - a->z;

    out->x = aby * acz - abz * acy;
    out->y = abz * acx - abx * acz;
    out->z = abx * acy - aby * acx;
    func_800202FC_main(out);
}

void func_801086A0_water_whirled(omObjData *obj, f32 x, f32 z) {
    Vec center;
    Vec front;
    Vec side;
    Vec normal;
    BoatTiltData *data;

    center.x = x;
    center.y = func_801061E4_water_whirled(x, z);
    center.z = z;
    front.x = x + sindf(0.0f) * 10.0f;
    front.z = z + cosdf(0.0f) * 10.0f;
    front.y = func_801061E4_water_whirled(front.x, front.z);
    side.x = x + sindf(90.0f) * 10.0f;
    side.z = z + cosdf(90.0f) * 10.0f;
    side.y = func_801061E4_water_whirled(side.x, side.z);
    func_8010860C_water_whirled(&center, &front, &side, &normal);
    normal.y = 0.0f;
    func_800202FC_main(&normal);
    data = obj->data;
    normal.x *= 5.0f;
    normal.z *= 20.0f;
    if (data->tilt.x < normal.x) {
        data->tilt.x += 1.0f;
    } else if (normal.x < data->tilt.x) {
        data->tilt.x -= 1.0f;
    }
    if (data->tilt.z < normal.z) {
        data->tilt.z += 1.0f;
    } else if (normal.z < data->tilt.z) {
        data->tilt.z -= 1.0f;
    }
    obj->rot.x = data->tilt.x;
    obj->rot.z = data->tilt.z;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80108898_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801089C0_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80108B98_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80108DF8_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80109340_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80109458_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010956C_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010960C_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801096BC_water_whirled);

extern f32 D_8010A3FC_water_whirled[];
extern f32 D_8010A40C_water_whirled[];
extern f32 D_8010A41C_water_whirled[];
extern f32 D_8010A860_water_whirled[2];
extern s32 D_8010AC40_water_whirled;
extern s32 D_8010AC44_water_whirled;
s32 func_800E6E8C_minigame();
s32 func_8010960C_water_whirled(omObjData *);
f32 func_800E2ED4_minigame(f32, f32, f32, f32);

void func_801098AC_water_whirled(omObjData *obj) {
    WwCpuWork *work;
    s32 player;
    s32 go;
    s32 sel;
    f32 rot;
    f32 a;
    f32 dx;
    f32 dz;
    f32 angle;
    f32 dist;

    work = obj->data;
    player = work->unk59;
    if ((u8)func_800E6E8C_minigame() != 2 || (GwPlayer[player].stat & 1)) {
        D_8010AC40_water_whirled = 0;
        D_8010AC44_water_whirled = 0;
        sel = func_8010960C_water_whirled(obj);
        go = 1;
        switch (sel) {
            case 0:
                D_8010A860_water_whirled[0] = obj->trans.x + 100.0f;
                D_8010A860_water_whirled[1] = obj->trans.z - 50.0f;
                if (D_8010A860_water_whirled[1] < D_8010A3FC_water_whirled[player] + 400.0f) {
                    D_8010A860_water_whirled[1] = D_8010A3FC_water_whirled[player] + 400.0f;
                }
                D_8010A40C_water_whirled[player] = (rand8() & 0xFF) * D_8010A41C_water_whirled[GwPlayer[player].cpu_difficulty];
                break;
            case 1:
                dx = obj->trans.x - 700.0f;
                dz = obj->trans.z;
                angle = atan2df(dx, dz);
                dist = HuSqrtf(dx * dx + dz * dz) - 150.0f + D_8010A40C_water_whirled[player];
                D_8010A860_water_whirled[0] = sindf(angle + 15.0f) * dist + 700.0f;
                D_8010A860_water_whirled[1] = cosdf(angle + 15.0f) * dist;
                if (obj->trans.x < 800.0f && obj->trans.z > 0.0f && work->unk40 > 20.0f) {
                    go = 0;
                }
                D_8010A3FC_water_whirled[player] = (rand8() & 0xFF) * D_8010A41C_water_whirled[GwPlayer[player].cpu_difficulty];
                break;
            case 2:
                D_8010A860_water_whirled[0] = obj->trans.x - 100.0f;
                D_8010A860_water_whirled[1] = obj->trans.z + 50.0f;
                if (D_8010A860_water_whirled[1] > D_8010A3FC_water_whirled[player] + -400.0f) {
                    D_8010A860_water_whirled[1] = D_8010A3FC_water_whirled[player] + -400.0f;
                }
                D_8010A40C_water_whirled[player] = (rand8() & 0xFF) * D_8010A41C_water_whirled[GwPlayer[player].cpu_difficulty];
                break;
            case 3:
                dx = obj->trans.x + 700.0f;
                dz = obj->trans.z;
                angle = atan2df(dx, dz);
                dist = HuSqrtf(dx * dx + dz * dz) - 150.0f + D_8010A40C_water_whirled[player];
                D_8010A860_water_whirled[0] = sindf(angle + 15.0f) * dist + -700.0f;
                D_8010A860_water_whirled[1] = cosdf(angle + 15.0f) * dist;
                if (obj->trans.x > -800.0f && obj->trans.z < 0.0f && work->unk40 > 20.0f) {
                    go = 0;
                }
                D_8010A3FC_water_whirled[player] = (rand8() & 0xFF) * D_8010A41C_water_whirled[GwPlayer[player].cpu_difficulty];
                break;
        }
        angle = work->unk3C - 90.0f;
        dx = D_8010A860_water_whirled[0] - obj->trans.x;
        dz = D_8010A860_water_whirled[1] - obj->trans.z;
        D_8010AC44_water_whirled = (s8)(func_800E2ED4_minigame(dx, dz, sindf(angle), cosdf(angle)) * 120.0f);
        rot = work->unk3C;
        dx = D_8010A860_water_whirled[0];
        dz = D_8010A860_water_whirled[1];
        dx -= obj->trans.x;
        dz -= obj->trans.z;
        a = sindf(rot);
        rot = cosdf(rot);
        if (func_800E2ED4_minigame(dx, dz, a, rot) < 0.0f) {
            D_8010AC44_water_whirled = 60;
        } else if (go == 1) {
            D_8010AC40_water_whirled |= 0x8000;
        } else if (D_8010AC44_water_whirled > 0) {
            D_8010AC44_water_whirled = 60;
        } else {
            D_8010AC44_water_whirled = -60;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80109E2C_water_whirled);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", D_8010A520_water_whirled);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", D_8010A540_water_whirled);
