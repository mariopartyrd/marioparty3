#include "common.h"
#include "game/camera.h"

extern f32 D_800CB890_main;
extern f32 D_800CCF98_main[];
extern f32 D_800CE17C_main[];
extern f32 D_800D04B8_main[][6];
extern f32 D_800D4198_main[];
extern f32 D_800D5210_main;
extern omObjData *D_800CE194_main;
extern s32 D_800D6AB8_main;
extern Gfx *gMainGfxPos;

void func_8004CF00_main(omObjData *);

void omOutView(omObjData *object) {
    Vec pos, at, up;
    f32 rot_x = CRot.x;
    f32 rot_y = CRot.y;

    pos.x = Center.x + sindf(rot_y) * cosdf(rot_x) * CZoom;
    pos.y = Center.y + -sindf(rot_x) * CZoom;
    pos.z = Center.z + cosdf(rot_y) * cosdf(rot_x) * CZoom;
    at.x = Center.x;
    at.y = Center.y;
    at.z = Center.z;
    up.x = sindf(rot_y) * sindf(rot_x);
    up.y = cosdf(rot_x);
    up.z = cosdf(rot_y) * sindf(rot_x);
    D_800CE17C_main[0] = pos.x;
    D_800CE17C_main[1] = pos.z;
    D_800CE17C_main[-1] = CRot.y; // actually D_800CE178_main?
    D_800CE17C_main[2] = gCameraList->fov[0];
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
    Hu3DCamUpdateMtx(0);
}

void omOutViewMulti(omObjData *object) {
    u8 i;

    for (i = 0; i < object->work[0]; i++) {
        Vec pos, at, up;
        f32 rot_x = CRotM[i].x;
        f32 rot_y = CRotM[i].y;

        pos.x = CenterM[i].x + sindf(rot_y) * cosdf(rot_x) * CZoomM[i];
        pos.y = CenterM[i].y + -sindf(rot_x) * CZoomM[i];
        pos.z = CenterM[i].z + cosdf(rot_y) * cosdf(rot_x) * CZoomM[i];
        at.x = CenterM[i].x;
        at.y = CenterM[i].y;
        at.z = CenterM[i].z;
        up.x = sindf(rot_y) * sindf(rot_x);
        up.y = cosdf(rot_x);
        up.z = cosdf(rot_y) * sindf(rot_x);
        D_800D04B8_main[i][1] = pos.x;
        D_800D04B8_main[i][2] = pos.z;
        D_800D04B8_main[i][0] = CRotM[i].y;
        D_800D04B8_main[i][3] = gCameraList[i].fov[0];
        D_800D04B8_main[i][4] = D_800CCF98_main[i];
        D_800D04B8_main[i][5] = D_800D4198_main[i];
        Hu3DCamSetPositionOrientation(i, &pos, &at, &up);
        Hu3DCamUpdateMtx(i);
    }
}

typedef struct {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
} UnkStruct_800D6A78;

extern UnkStruct_800D6A78 D_800D6A78_main;
void func_8004B7B0_main(s32, s16, s32, f32, Vec *, Vec *);

void func_8004B760_main(s32 arg0, s16 arg1, s32 arg2, f32 arg3, Vec *arg4, Vec *arg5) {
    D_800D6A78_main.unk0 = 0;
    D_800D6A78_main.unk4 = 1.0f;
    D_800D6A78_main.unk8 = 0;
    func_8004B7B0_main(arg0, arg1, arg2, arg3, arg4, arg5);
}

typedef struct UnkStruct_8004B7B0 {
    /* 0x00 */ s16 unk00;
    /* 0x04 */ f32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ UnkStruct_800D6A78 unk20;
    /* 0x2C */ s32 unk2C;
    /* 0x30 */ HuCamera *unk30;
} UnkStruct_8004B7B0; // size: 0x34

void func_8004C4C4_main(omObjData *);
void func_8004CD04_main(Vec *, Vec *, f32 *, Vec *, Vec *);
void func_8004CB44_main(UnkStruct_800D6A78 *, UnkStruct_800D6A78 *);

void func_8004B7B0_main(s32 arg0, s16 arg1, s32 arg2, f32 arg3, Vec *arg4, Vec *arg5) {
    omObjData *obj;
    UnkStruct_8004B7B0 *w;
    HuCamera *cam;
    Mtx unused;

    obj = omAddObj(arg0, 0, 0, -1, func_8004C4C4_main);
    omSetStatBit(obj, 0xA0);
    w = HuMemAllocTag(sizeof(UnkStruct_8004B7B0), 0x7918);
    obj->data = w;
    w->unk2C = arg2;
    w->unk00 = arg1;
    func_8004CD04_main(arg4, arg5, &CZoom, &CRot, &Center);
    Hu3DCamSetPerspective(0, arg3, 80.0f, 8000.0f);
    cam = gCameraList;
    func_8004CB44_main(&w->unk20, &D_800D6A78_main);
    w->unk14 = CZoom;
    w->unk0C = cam->screenScale.x / 640.0f;
    w->unk10 = cam->screenScale.y / 480.0f;
    w->unk04 = w->unk0C;
    w->unk08 = w->unk10;
    w->unk30 = cam;
}

extern UnkStruct_800D6A78 D_800CD2A8_main[4];
void func_8004B984_main(u8, s32, s32, s32, f32, s32, s32);

void func_8004B904_main(u8 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_800CD2A8_main[i].unk0 = 0;
        D_800CD2A8_main[i].unk4 = 1.0f;
        D_800CD2A8_main[i].unk8 = 0;
    }
    func_8004B984_main(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}

void func_8004C76C_main(omObjData *);

void func_8004B984_main(u8 count, s32 arg1, s32 arg2, s32 arg3, f32 fov, s32 arg5, s32 arg6) {
    omObjData *obj;
    UnkStruct_8004B7B0 *w;
    HuCamera *cam;
    s32 i;
    Mtx unused;
    f32 near;
    f32 far;

    obj = omAddObj((s16)arg1, 0, 0, -1, func_8004C76C_main);
    omSetStatBit(obj, 0xA0);
    w = obj->data = HuMemAllocTag(count * sizeof(UnkStruct_8004B7B0), 0x7918);
    func_8004CD04_main((Vec *)arg5, (Vec *)arg6, &CZoom, &CRot, &Center);
    near = 80.0f;
    far = 8000.0f;
    obj->work[0] = count;
    for (i = 0; i < count; i++, w++) {
        Hu3DCamSetPerspective(i, fov, near, far);
        w->unk2C = arg3;
        w->unk00 = ((s16 *)arg2)[i];
        CZoomM[i] = CZoom;
        CRotM[i] = CRot;
        CenterM[i] = Center;
        cam = &gCameraList[i];
        func_8004CB44_main(&w->unk20, &D_800CD2A8_main[i]);
        w->unk14 = CZoom;
        w->unk0C = cam->screenScale.x / 640.0f;
        w->unk10 = cam->screenScale.y / 480.0f;
        w->unk04 = w->unk0C;
        w->unk08 = w->unk10;
        w->unk30 = cam;
    }
}

void func_8004BC00_main(void) {
    gDPPipeSync(gMainGfxPos++);
    gDPSetCycleType(gMainGfxPos++, G_CYC_1CYCLE);
    gDPSetCombineLERP(gMainGfxPos++, TEXEL0, 0, TEXEL0_ALPHA, 0, TEXEL0, 0, PRIM_LOD_FRAC, 0, TEXEL0, 0, TEXEL0_ALPHA, 0, TEXEL0, 0, PRIM_LOD_FRAC, 0);
    gDPSetRenderMode(gMainGfxPos++, G_RM_AA_OPA_SURF, G_RM_AA_OPA_SURF2);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetTextureFilter(gMainGfxPos++, G_TF_BILERP);
    gDPSetTexturePersp(gMainGfxPos++, G_TP_NONE);
}

typedef struct UnkStripDraw {
    /* 0x00 */ s16 sprite;
    /* 0x04 */ f32 scaleX;
    /* 0x08 */ f32 scaleY;
    /* 0x0C */ char unk0C[0xC];
    /* 0x18 */ f32 x;
    /* 0x1C */ f32 y;
    /* 0x20 */ char unk20[0x10];
    /* 0x30 */ HuCamera *cam;
} UnkStripDraw;

void func_8004BCE4_main(UnkStripDraw *arg0) {
    HuSprite *spr;
    u16 width;
    u16 height;
    u16 rows;
    s16 ulx;
    s16 uly;
    s16 lrx;
    s16 lry;
    s32 t;
    f32 hw;
    f32 hh;
    f32 x0;
    f32 y;
    f32 x1;
    f32 y1;
    f32 step;
    f32 yEnd;

    spr = HuSprGet(arg0->sprite, 0);
    width = spr->unk_84->unk14;
    height = spr->unk_84->unk16;
    gDPSetTextureLUT(gMainGfxPos++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gMainGfxPos++, spr->unk_84->unk0C);
    ulx = arg0->cam->screenLeft;
    uly = arg0->cam->screenTop;
    lrx = arg0->cam->screenRight;
    lry = arg0->cam->screenBottom;
    gDPSetScissorFrac(gMainGfxPos++, G_SC_NON_INTERLACE, ulx * 4.0f, uly * 4.0f, lrx * 4.0f, lry * 4.0f);
    hw = width / 2.0f * arg0->scaleX;
    hh = height / 2.0f * arg0->scaleY;
    x0 = (lrx - ulx) / 2.0f - hw - arg0->x + ulx;
    y = (lry - uly) / 2.0f - hh - arg0->y + uly;
    x1 = (lrx - ulx) / 2.0f + hw - arg0->x + ulx;
    y1 = (lry - uly) / 2.0f + hh - arg0->y + uly;
    rows = 0x800 / width - 1;
    x1 -= 1.0f;
    y1 -= 1.0f;
    step = (f32)fabs((f64)y1 - y) / (u16)(height / rows);
    for (t = 0; t < height - 1; t += rows) {
        if (t + rows >= height - 1) {
            rows = height - t - 1;
        }
        yEnd = y + step;
        if (uly <= yEnd) {
            if (y1 < yEnd) {
                step = y1 - y;
            }
            gDPLoadTextureTile(gMainGfxPos++, spr->unk_84->unk08, G_IM_FMT_CI, G_IM_SIZ_8b, width, height, 0, t, width,
                               t + rows, 0, G_TX_WRAP, G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
            gSPScisTextureRectangle(gMainGfxPos++, (s32)(x0 * 4.0f), (s32)(y * 4.0f), (s32)(x1 * 4.0f),
                                    (s32)((y + step) * 4.0f), G_TX_RENDERTILE, 0, t << 5,
                                    (s32)(1024.0f / arg0->scaleX), (s32)(1024.0f / arg0->scaleY));
        }
        y += step;
        if (lry <= y) {
            break;
        }
    }
}


void func_80012B14_main(s16, UnkStruct_800D6A78 *, f32 *);

void func_8004C4C4_main(omObjData *object) {
    UnkStruct_8004B7B0 *w = object->data;
    Vec pos, at, up;
    UnkStruct_800D6A78 hit;
    f32 a[2];
    f32 b[2];
    f32 dist;
    f32 rot_x = CRot.x;
    f32 rot_y = CRot.y;

    pos.x = Center.x + CZoom * (sindf(rot_y) * cosdf(rot_x));
    pos.y = Center.y + -sindf(rot_x) * CZoom;
    pos.z = Center.z + cosdf(rot_y) * cosdf(rot_x) * CZoom;
    at.x = Center.x;
    at.y = Center.y;
    at.z = Center.z;
    up.x = sindf(rot_y) * sindf(rot_x);
    up.y = cosdf(rot_x);
    up.z = cosdf(rot_y) * sindf(rot_x);
    D_800CE17C_main[0] = pos.x;
    D_800CE17C_main[1] = pos.z;
    D_800CE17C_main[-1] = CRot.y;
    D_800CE17C_main[2] = gCameraList->fov[0];
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
    Hu3DCamUpdateMtx(0);
    dist = HuSqrtf((Center.x - pos.x) * (Center.x - pos.x) + (Center.y - pos.y) * (Center.y - pos.y) + (Center.z - pos.z) * (Center.z - pos.z));
    w->unk04 = w->unk14 / dist * w->unk0C;
    w->unk08 = w->unk14 / dist * w->unk10;
    func_8004CB44_main(&hit, &D_800D6A78_main);
    func_80012B14_main(0, &hit, a);
    func_80012B14_main(0, &w->unk20, b);
    w->unk18 = (a[0] - b[0]) * w->unk0C;
    w->unk1C = (a[1] - b[1]) * w->unk10;
    if (w->unk2C != 0) {
        func_8004BC00_main();
        ((void (*)(UnkStruct_8004B7B0 *))w->unk2C)(w);
        gSPEndDisplayList(gMainGfxPos++);
    }
}

void func_8004C76C_main(omObjData *object) {
    UnkStruct_8004B7B0 *w = object->data;
    u32 i;

    func_8004BC00_main();
    for (i = 0; i < object->work[0]; i++, w++) {
        Vec pos, at, up;
        UnkStruct_800D6A78 hit;
        f32 a[2];
        f32 b[2];
        f32 dist;
        f32 rot_x = CRotM[i].x;
        f32 rot_y = CRotM[i].y;

        pos.x = CenterM[i].x + sindf(rot_y) * cosdf(rot_x) * CZoomM[i];
        pos.y = CenterM[i].y + -sindf(rot_x) * CZoomM[i];
        pos.z = CenterM[i].z + CZoomM[i] * (cosdf(rot_y) * cosdf(rot_x));
        at.x = CenterM[i].x;
        at.y = CenterM[i].y;
        at.z = CenterM[i].z;
        up.x = sindf(rot_y) * sindf(rot_x);
        up.y = cosdf(rot_x);
        up.z = cosdf(rot_y) * sindf(rot_x);
        D_800D04B8_main[i][1] = pos.x;
        D_800D04B8_main[i][2] = pos.z;
        D_800D04B8_main[i][0] = CRotM[i].y;
        D_800D04B8_main[i][3] = gCameraList[i].fov[0];
        D_800D04B8_main[i][4] = D_800CCF98_main[i];
        D_800D04B8_main[i][5] = D_800D4198_main[i];
        Hu3DCamSetPositionOrientation(i, &pos, &at, &up);
        Hu3DCamUpdateMtx(i);
        dist = HuSqrtf((CenterM[i].x - pos.x) * (CenterM[i].x - pos.x) + (CenterM[i].y - pos.y) * (CenterM[i].y - pos.y) + (CenterM[i].z - pos.z) * (CenterM[i].z - pos.z));
        w->unk04 = w->unk14 / dist * w->unk0C;
        w->unk08 = w->unk14 / dist * w->unk10;
        func_8004CB44_main(&hit, &D_800CD2A8_main[i]);
        func_80012B14_main(0, &hit, a);
        func_80012B14_main(0, &w->unk20, b);
        w->unk18 = (a[0] - b[0]) * w->unk0C;
        w->unk1C = (a[1] - b[1]) * w->unk10;
        if (w->unk2C != 0) {
            ((void (*)(UnkStruct_8004B7B0 *))w->unk2C)(w);
            if (i != object->work[0] - 1) {
                gDPPipeSync(gMainGfxPos++);
            }
        }
    }
    gSPEndDisplayList(gMainGfxPos++);
}

void func_8004CB44_main(UnkStruct_800D6A78 *out, UnkStruct_800D6A78 *normal) {
    Vec eye;
    f32 rotX;
    f32 rotY;
    f32 dx, dy, dz;
    f32 dist;
    f32 t;

    rotX = CRot.x;
    rotY = CRot.y;
    eye.x = Center.x + sindf(rotY) * cosdf(rotX) * CZoom;
    eye.y = -sindf(rotX) * CZoom + Center.y;
    eye.z = cosdf(rotY) * cosdf(rotX) * CZoom + Center.z;
    dist = HuSqrtf((Center.x - eye.x) * (Center.x - eye.x) + (Center.y - eye.y) * (Center.y - eye.y) + (Center.z - eye.z) * (Center.z - eye.z));
    dx = (eye.x - Center.x) / dist;
    dy = (eye.y - Center.y) / dist;
    dz = (eye.z - Center.z) / dist;
    dist = dx * normal->unk0 + dy * normal->unk4 + dz * normal->unk8;
    t = (-eye.x * normal->unk0 + -eye.y * normal->unk4 + -eye.z * normal->unk8) / dist;
    out->unk0 = dx * t + eye.x;
    out->unk4 = dy * t + eye.y;
    out->unk8 = dz * t + eye.z;
}

void func_8004CD04_main(Vec *eye, Vec *target, f32 *zoom, Vec *rot, Vec *center) {
    f32 m[4][4];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 angle;
    f32 x;
    f32 y;

    dx = eye->x - target->x;
    dy = eye->y - target->y;
    dz = eye->z - target->z;
    *zoom = HuSqrtf(dx * dx + dy * dy + dz * dz);
    angle = atan2df(dz, dx);
    rot->y = -(angle - 90.0f);
    angle = -angle;
    m[0][0] = m[2][2] = cosdf(angle);
    m[2][0] = -sindf(angle);
    m[0][2] = sindf(angle);
    m[1][1] = m[3][3] = 1.0f;
    m[1][0] = m[3][0] = m[0][1] = m[2][1] = m[3][1] = m[1][2] = m[3][2] = m[0][3] = m[1][3] = m[2][3] = 0.0f;
    x = dx * m[0][0] + dy * m[1][0] + dz * m[2][0];
    y = dx * m[0][1] + dy * m[1][1] + dz * m[2][1];
    rot->x = -atan2df(y, x);
    rot->z = 0.0f;
    center->x = target->x;
    center->y = target->y;
    center->z = target->z;
}

void func_8004CEA4_main() {
    D_800CE194_main = omAddObj(0x7FD8, 0, 0, -1, func_8004CF00_main);
    omSetStatBit(D_800CE194_main, 0xA0);
    D_800CE194_main->work[0] = D_800D6AB8_main;
}

void func_8004CF00_main(omObjData *arg0) {
    u32 *temp_v1;

    temp_v1 = arg0->work;
    if (arg0->work[0] == 0) {
        D_800D530C_main = 1;
        return;
    }
    *temp_v1 -= 1;
}

typedef struct UnkStruct_8004CF30 {
    /* 0x00 */ void *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ void *unk0C;
    /* 0x10 */ u8 *unk10;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
    /* 0x18 */ s16 unk18;
    /* 0x1A */ s16 unk1A;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ s16 unk34;
} UnkStruct_8004CF30; // size: 0x38

extern omObjData *D_800D6A40_main;
extern str800D5298 D_800D1398_main;
extern s16 D_800A1910_main;
void func_8004D094_main(omObjData *);

void func_8004CF30_main(void) {
    UnkStruct_8004CF30 *w;
    s32 i;

    D_800D6A40_main = omAddObj(0x7FD8, 0, 0, -1, func_8004D094_main);
    D_800D6A40_main->data = HuMemAllocTag(sizeof(UnkStruct_8004CF30), 0x7918);
    w = D_800D6A40_main->data;
    func_80000EA8_main(&D_800D1398_main);
    D_800A1910_main = D_800D1398_main.unk56;
    w->unk00 = HuMemAllocTag(D_800A1910_main * 4, 0x7918);
    w->unk04 = HuMemAllocTag(D_800A1910_main * 4, 0x7918);
    w->unk08 = HuMemAllocTag(D_800A1910_main * 4, 0x7918);
    w->unk0C = HuMemAllocTag(D_800A1910_main * 4, 0x7918);
    w->unk10 = HuMemAllocTag(D_800A1910_main, 0x7918);
    omSetStatBit(D_800D6A40_main, 0xA0);
    for (i = 0; i < D_800A1910_main; i++) {
        w->unk10[i] = 0;
    }
    w->unk14 = 0;
    w->unk24 = -1.0f;
    w->unk1C = 0;
    w->unk18 = 0;
    w->unk16 = 0;
    w->unk28 = -1.0f;
    w->unk20 = 0;
    w->unk1A = 0;
    w->unk34 = -1;
}

extern u16 D_800A1906_main;
extern s16 D_800D037E_main;
s32 func_800078F8_main(s16);
void func_80007B28_main(s16, s16);
void func_80007DD8_main(s16);

void func_8004D094_main(omObjData *obj) {
    UnkStruct_8004CF30 *w;
    s16 i;
    u8 flags;
    s32 playing;
    f32 v;

    w = D_800D6A40_main->data;
    for (i = 0; i < D_800A1910_main; i++) {
        flags = w->unk10[i];
        playing = func_800078F8_main(i);
        if (flags & 2) {
            if (playing == 0) {
                w->unk10[i] &= ~1;
                w->unk10[i] &= ~4;
            } else if (flags & 4) {
                ((f32 *)w->unk08)[i] -= ((f32 *)w->unk0C)[i];
                if (((f32 *)w->unk08)[i] <= 0.0f) {
                    ((f32 *)w->unk08)[i] = 0.0f;
                    func_80007B28_main(i, 0);
                    w->unk10[i] &= ~4;
                } else {
                    func_80007B28_main(i, ((f32 *)w->unk08)[i]);
                }
            }
        } else if (w->unk10[i] & 1) {
            if (playing == 0) {
                w->unk10[i] &= ~1;
            } else {
                ((f32 *)w->unk00)[i] -= ((f32 *)w->unk04)[i];
                if (((f32 *)w->unk00)[i] <= 0.0f) {
                    ((f32 *)w->unk00)[i] = 0.0f;
                    func_80007B28_main(i, 0);
                    func_80007DD8_main(i);
                    w->unk10[i] &= ~1;
                } else {
                    func_80007B28_main(i, ((f32 *)w->unk00)[i]);
                }
            }
        }
    }
    if ((D_800A1906_main & 0x10) && w->unk34 >= 0) {
        func_8004A72C_main(w->unk34);
        w->unk34 = -1;
    }
    if (w->unk14 == 1) {
        v = w->unk2C += w->unk1C;
        if (w->unk1C < 0.0f) {
            if (v < 0.0f) {
                v = w->unk2C = 0.0f;
                w->unk14 = 0;
            }
        } else if (w->unk24 < v) {
            v = w->unk2C = w->unk24;
            w->unk14 = 0;
        }
        func_800036E8_main(D_800CDBC8_main, v);
    }
    if (w->unk16 == 1) {
        v = w->unk30 += w->unk20;
        if (w->unk20 < 0.0f) {
            if (v < 0.0f) {
                v = w->unk30 = 0.0f;
                w->unk16 = 0;
            }
        } else if (w->unk28 < v) {
            v = w->unk30 = w->unk28;
            w->unk16 = 0;
        }
        func_800036E8_main(D_800D037E_main, v);
    }
}
