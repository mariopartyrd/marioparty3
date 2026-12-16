#include "common.h"
#include "malloc.h"
#include "mallocblock.h"

#define WRAP180(out, d, a, b)         \
    if ((d < 0.0 ? -d : d) > 180.0) { \
        if (a < b) {                  \
            out = d + 360.0;          \
        } else {                      \
            out = d - 360.0;          \
        }                             \
    } else {                          \
        out = d;                      \
    }

extern u8 D_80105630_name_81;
extern s32 D_80105444_name_81[];

typedef struct {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ s16 unk04; // gid?
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 unkA; // x center
    /* 0x0C */ s16 unkC; // y center
    /* 0x0E */ s16 unkE;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char unk22[2];
} D_800CD1DC_main_Struct; // Size 0x24

extern D_800CD1DC_main_Struct *D_800CD1DC_main;
extern s16 D_8011B650_mgmode;
extern s16 D_8011B652_mgmode;
extern u16 *D_8011B654_mgmode[3];
extern void *D_8011B660_mgmode;
extern s16 D_8011A3E0_mgmode;
extern s16 D_8011B668_mgmode;
extern s16 D_8011B66A_mgmode;
extern s16 D_8011B66E_mgmode;
extern s16 D_8011A3F8_mgmode[];
extern u8 D_8011B630_mgmode[];

void func_80050064_main(s32);

typedef struct MgmodePair {
    /* 0x00 */ u16 unk00;
    /* 0x02 */ u16 unk02;
} MgmodePair;
extern MgmodePair *D_8011B670_mgmode;
extern u16 D_8011B664_mgmode;
extern u16 D_8011B666_mgmode;

s16 func_80116B20_mgmode(void) {
    s16 sprGrp;
    s16 i;

    D_8011A3E0_mgmode = func_8000B838_main(0x12000E);
    sprGrp = InitEspriteSlot(D_8011A3E0_mgmode, 0, 1);
    D_8011B650_mgmode = sprGrp;
    for (i = 0; i < ARRAY_COUNT(D_8011B654_mgmode); i++) {
        D_8011B654_mgmode[i] = HuMemAllocTag(0x6000, 0x7918);
    }
    D_8011B660_mgmode = HuSprGet(D_800CD1DC_main[sprGrp].unk04, 0)->unk_84->unk00->unk00;
    D_8011B652_mgmode = 0;
    func_8000BB94_main(sprGrp);
    return sprGrp;
}

void func_80116C18_mgmode(s16 arg0) {
    HvqImageHeader *imageData;
    HvqFileHeader *decodeData;
    u8 *workBuffer;

    imageData = DataRead(arg0 | 0x170000);
    decodeData = DataRead((arg0 + 1) | 0x170000);
    hvqMpsInit1(0xFF);
    hvqMpsDecodeStart1(decodeData);
    workBuffer = HuMemMemoryAllocPerm(0xC00);
    hvqMpsDecode1(imageData, D_8011B654_mgmode[D_8011B652_mgmode], 0x80, workBuffer);
    HuMemMemoryFreePerm(workBuffer);
    DataClose(imageData);
    DataClose(decodeData);
    HuSprGet(D_800CD1DC_main[D_8011B650_mgmode].unk04, 0)->unk_84->unk00->unk00 =
        D_8011B654_mgmode[D_8011B652_mgmode];
    D_8011B652_mgmode++;
    if (D_8011B652_mgmode >= ARRAY_COUNT(D_8011B654_mgmode)) {
        D_8011B652_mgmode = 0;
    }
    func_8000BB54_main(D_8011B650_mgmode);
}

void func_80116D4C_mgmode(void) {
    s16 i;

    if (D_8011A3E0_mgmode != -1) {
        HuSprGet(D_800CD1DC_main[D_8011B650_mgmode].unk04, 0)->unk_84->unk00->unk00 =
            D_8011B660_mgmode;
        func_8000C184_main(D_8011B650_mgmode);
        HuSprKill(D_8011A3E0_mgmode);
        for (i = 0; i < ARRAY_COUNT(D_8011B654_mgmode); i++) {
            HuMemFree(D_8011B654_mgmode[i]);
        }
        D_8011A3E0_mgmode = -1;
    }
}

typedef struct CamData {
    Vec rot;
    Vec center;
    f32 zoom;
    f32 unk_1C;
} CamData;

extern f32 D_8011B6A4_mgmode;
extern Vec D_8011B898_mgmode;
extern CamData *D_8011B954_mgmode;
extern s8 D_8011B958_mgmode;

void func_80116E24_mgmode(s16 arg0) {
    CRot = D_8011B954_mgmode[arg0].rot;
    D_8011B898_mgmode = CRot;

    Center = D_8011B954_mgmode[arg0].center;
    CZoom = D_8011B954_mgmode[arg0].zoom;

    D_8011B6A4_mgmode = D_8011B954_mgmode[arg0].unk_1C;
    D_8011B958_mgmode = arg0;
}

void func_80116ED4_mgmode(s16 presetIdx, s16 duration, s16 easeType, void (*callback)(s16 *)) {
    Vec rotDelta;      /* sp10 */
    Vec centerDelta;   /* sp20 */
    Vec rotStart;      /* sp30 */
    Vec centerStart;   /* sp40 */
    Vec rot;           /* sp50 */
    Vec center;        /* sp60 */
    s16 cbArg[24];     /* sp70..sp9F (0x30 bytes) */
    Vec eye;           /* spA0 */
    void (*cb)(s16 *); /* s8 */
    f32 zoom;          /* f22 */
    f32 zoomDelta;     /* f24 */
    f32 zoomStart;     /* f22_2 */
    f32 unkDelta;      /* f28 */
    f32 unkStart;      /* f26 */
    f64 d;
    s16 i;

    cb = callback;
    rot = D_8011B954_mgmode[presetIdx].rot;
    center = D_8011B954_mgmode[presetIdx].center;
    zoom = D_8011B954_mgmode[presetIdx].zoom;

    eye.x = sindf(rot.y) * cosdf(rot.x) * zoom + center.x;
    eye.y = -sindf(rot.x) * zoom + center.y;
    eye.z = cosdf(rot.y) * cosdf(rot.x) * zoom + center.z;
    d = 100.0f / zoom;
    center.x = eye.x + (center.x - eye.x) * d;
    center.y = eye.y + (center.y - eye.y) * d;
    center.z = eye.z + (center.z - eye.z) * d;
    zoom = 100.0f;

    d = rot.x - CRot.x;
    WRAP180(rotDelta.x, d, rot.x, CRot.x);
    d = rot.y - CRot.y;
    WRAP180(rotDelta.y, d, rot.y, CRot.y);
    d = rot.z - CRot.z;
    WRAP180(rotDelta.z, d, rot.z, CRot.z);

    centerDelta.x = center.x - Center.x;
    centerDelta.y = center.y - Center.y;
    centerDelta.z = center.z - Center.z;
    zoomDelta = zoom - CZoom;
    unkDelta = D_8011B954_mgmode[presetIdx].unk_1C - D_8011B6A4_mgmode;
    cbArg[1] = duration;
    unkStart = D_8011B6A4_mgmode;
    centerStart = Center;
    rotStart = CRot;
    zoomStart = CZoom;

    if (easeType == 1 || easeType == 2) {
        for (i = 0; i < duration; i++) {
            if (easeType != 2) {
                d = sindf(i * 90.0f / duration);
            } else if (i <= duration / 2) {
                d = (1.0f - cosdf(i * 180.0f / duration)) * 0.5f;
            } else {
                d = -cosdf(i * 180.0f / duration) * 0.5f + 0.5f;
            }
            D_8011B898_mgmode.x = CRot.x = d * rotDelta.x + rotStart.x;
            D_8011B898_mgmode.y = CRot.y = d * rotDelta.y + rotStart.y;
            D_8011B898_mgmode.z = CRot.z = d * rotDelta.z + rotStart.z;
            Center.x = d * centerDelta.x + centerStart.x;
            Center.y = d * centerDelta.y + centerStart.y;
            Center.z = d * centerDelta.z + centerStart.z;
            CZoom = d * zoomDelta + zoomStart;
            D_8011B6A4_mgmode = d * unkDelta + unkStart;
            if (callback != (void (*)(s16 *))-1) {
                cbArg[0] = i;
                cb(cbArg);
            }
            HuPrcVSleep();
        }
    } else {
        for (i = 0; i <= duration; i++) {
            d = (1.0f / duration) * i;
            D_8011B898_mgmode.x = CRot.x = d * rotDelta.x + rotStart.x;
            D_8011B898_mgmode.y = CRot.y = d * rotDelta.y + rotStart.y;
            D_8011B898_mgmode.z = CRot.z = d * rotDelta.z + rotStart.z;
            Center.x = d * centerDelta.x + centerStart.x;
            Center.y = d * centerDelta.y + centerStart.y;
            Center.z = d * centerDelta.z + centerStart.z;
            CZoom = d * zoomDelta + zoomStart;
            if (callback != (void (*)(s16 *))-1) {
                cbArg[0] = i;
                cb(cbArg);
            }
            HuPrcVSleep();
        }
    }
    func_80116E24_mgmode(presetIdx);
}

#ifdef NON_MATCHING
f32 atan2df(f32, f32);
void func_801177BC_mgmode(Vec *arg0, Vec *arg1) {
    f32 temp_f0;
    f32 temp_f22;
    f32 temp_f24;
    f32 temp_f26;
    f32 temp_f28;

    temp_f22 = arg0->x - arg1->x;
    temp_f28 = arg0->y - arg1->y;
    temp_f24 = arg0->z - arg1->z;
    CZoom = HuSqrtf((temp_f22 * temp_f22) + (temp_f28 * temp_f28) + (temp_f24 * temp_f24));
    temp_f0 = atan2df(temp_f24, temp_f22);
    CRot.y = -(temp_f0 - 90.0f);
    temp_f26 = cosdf(-temp_f0);
    CRot.x = -atan2df(temp_f28, (temp_f22 * temp_f26) + (temp_f24 * -sindf(-temp_f0)));
    CRot.z = 0.0f;
    Center = *arg1;
}
#else
void func_801177BC_mgmode(Vec *eye, Vec *at) {
    f32 dx;
    f32 dz;
    f32 dy;
    f32 yaw;
    f32 len;

    dx = eye->x - at->x;
    dy = eye->y - at->y;
    dz = eye->z - at->z;
    CZoom = HuSqrtf(dx * dx + dy * dy + dz * dz);
    yaw = atan2df(dz, dx);
    CRot.y = -(yaw - 90.0f);
    yaw = -yaw;
    len = dx * cosdf(yaw) + dz * -sindf(yaw);
    CRot.x = -atan2df(dy, len);
    CRot.z = 0.0f;
    Center = *at;
}
#endif

#define MM_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define MM_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define MM_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

void func_801178E0_mgmode(Vec *center, Vec *rot, f32 zoom, Vec *pos, Vec *at, Vec *up) {
    f32 rx;
    f32 ry;
    f32 rz;
    f32 ux;
    f32 uy;
    f32 uz;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;

    rx = rot->x;
    ry = rot->y;
    rz = rot->z;
    pos->x = sindf(ry) * cosdf(rx) * zoom + center->x;
    pos->y = -sindf(rx) * zoom + center->y;
    pos->z = cosdf(ry) * cosdf(rx) * zoom + center->z;
    *at = *center;
    ux = sindf(ry) * sindf(rx);
    uy = cosdf(rx);
    uz = cosdf(ry) * sindf(rx);
    dx = at->x - pos->x;
    dy = at->y - pos->y;
    dz = at->z - pos->z;
    len = dx * dx + dy * dy;
    len = HuSqrtf(len + dz * dz);
    dx /= len;
    dy /= len;
    dz /= len;
    up->x = MM_ROT_X(dx, dy, dz, rz, ux, uy, uz);
    up->y = MM_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
    up->z = MM_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
}

extern s16 D_8011B66C_mgmode;
void func_801180A4_mgmode(void);

void func_80117DD0_mgmode(void) {
    s16 prev;
    s16 i;
    s16 x0;
    s16 dx;
    s16 y0;
    s16 dy;
    f32 s;

    prev = -1;
    D_8011B66E_mgmode = 0;
    D_8011B66C_mgmode = InitEspriteSlot(func_8000B838_main(0x11000E), 0, 1);
    func_8000BCC8_main(D_8011B66C_mgmode, 1);
    func_8000BBD4_main(D_8011B66C_mgmode, 0xA0, 0x78);
    func_8000BB94_main(D_8011B66C_mgmode);
    D_8011B664_mgmode = 0xA0;
    D_8011B666_mgmode = 0x78;
    D_8011B668_mgmode = 10;
    omAddPrcObj(func_801180A4_mgmode, 0x3F00, 0x800, 0);
    while (TRUE) {
        HuPrcVSleep();
        if (D_8011B66E_mgmode != 0) {
            if (prev != D_8011B66A_mgmode && D_8011B66A_mgmode != -1) {
                if ((s16)D_8011B670_mgmode[D_8011B66A_mgmode].unk00 != (s16)D_8011B664_mgmode || (s16)D_8011B670_mgmode[D_8011B66A_mgmode].unk02 != (s16)D_8011B666_mgmode) {
                    x0 = D_8011B664_mgmode;
                    y0 = D_8011B666_mgmode;
                    dx = D_8011B670_mgmode[D_8011B66A_mgmode].unk00 - D_8011B664_mgmode;
                    dy = D_8011B670_mgmode[D_8011B66A_mgmode].unk02 - D_8011B666_mgmode;
                    for (i = 1; i <= D_8011B668_mgmode; i++) {
                        s = sindf(90.0f / D_8011B668_mgmode * i);
                        D_8011B664_mgmode = (s16)(x0 + dx * s);
                        D_8011B666_mgmode = (s16)(y0 + dy * s);
                        func_8000BBD4_main(D_8011B66C_mgmode, D_8011B664_mgmode, D_8011B666_mgmode);
                        HuPrcVSleep();
                    }
                }
                prev = D_8011B66A_mgmode;
            }
        } else {
            prev = D_8011B66A_mgmode;
        }
        func_8000BBD4_main(D_8011B66C_mgmode, D_8011B664_mgmode, D_8011B666_mgmode);
    }
}

void func_8000BBFC_main(u16, s16);

void func_801180A4_mgmode(void) {
    s16 prev;
    s16 i;

    prev = 0;
    while (TRUE) {
        HuPrcVSleep();
        if (prev == D_8011B66E_mgmode) {
            continue;
        }
        if (D_8011B66E_mgmode != 0) {
            func_8000BB54_main(D_8011B66C_mgmode);
            for (i = 0; i < 5; i++) {
                func_8000BBFC_main(D_8011B66C_mgmode, i * 63.75f);
                HuPrcVSleep();
            }
        } else {
            for (i = 0; i < 5; i++) {
                func_8000BBFC_main(D_8011B66C_mgmode, 255.0f - i * 63.75f);
                HuPrcVSleep();
            }
            func_8000BB94_main(D_8011B66C_mgmode);
        }
        prev = D_8011B66E_mgmode;
    }
}

void func_801181F4_mgmode(s16 index) {
    D_8011B664_mgmode = D_8011B670_mgmode[index].unk00;
    D_8011B666_mgmode = D_8011B670_mgmode[index].unk02;
    D_8011B66A_mgmode = index;
}

void func_8011822C_mgmode(MgmodePair *pairs) {
    s16 i;

    D_8011B670_mgmode = pairs;
    for (i = 0; (s16)pairs[i].unk00 != -1 || (s16)pairs[i].unk02 != -1; i++) {
        D_8011B630_mgmode[i] = 0;
    }
}

void func_8011829C_mgmode(s16 arg0) {
    D_8011B668_mgmode = arg0;
}

void func_801182A8_mgmode(s16 arg0) {
    D_8011B66A_mgmode = arg0;
}

void func_801182B4_mgmode(s16 arg0) {
    D_8011B66E_mgmode = arg0;
}

void func_801182C0_mgmode(s16 arg0) {
    D_8011B630_mgmode[arg0] = 1;
}

s16 func_801182DC_mgmode(s16 dx, s16 dy) {
    f32 dir[32][2];
    f32 dist[32];
    s16 i;
    s16 best;
    f32 x;
    f32 y;
    f32 d;
    f32 nx;
    f32 ny;
    f32 min;

    for (i = 0; (s16)D_8011B670_mgmode[i].unk00 != -1 || (s16)D_8011B670_mgmode[i].unk02 != -1; i++) {
        if (i == D_8011B66A_mgmode || D_8011B630_mgmode[i] != 0) {
            dist[i] = -1.0f;
        } else {
            x = (s16)D_8011B670_mgmode[D_8011B66A_mgmode].unk00 - (s16)D_8011B670_mgmode[i].unk00;
            y = (s16)D_8011B670_mgmode[D_8011B66A_mgmode].unk02 - (s16)D_8011B670_mgmode[i].unk02;
            dist[i] = HuSqrtf(x * x + y * y);
            d = dist[i];
            dir[i][0] = x / d;
            dir[i][1] = y / d;
        }
    }
    d = HuSqrtf(dx * dx + dy * dy);
    nx = dx / d;
    ny = dy / d;
    for (i = 0; (s16)D_8011B670_mgmode[i].unk00 != -1 || (s16)D_8011B670_mgmode[i].unk02 != -1; i++) {
        if (!(dist[i] < 0.0f)) {
            x = nx - dir[i][0];
            y = ny - dir[i][1];
            if (HuSqrtf(x * x + y * y) > 0.5f) {
                dist[i] = -1.0f;
            }
        }
    }
    min = 100000.0f;
    best = -1;
    for (i = 0; (s16)D_8011B670_mgmode[i].unk00 != -1 || (s16)D_8011B670_mgmode[i].unk02 != -1; i++) {
        if (!(dist[i] < 0.0f) && dist[i] < min) {
            min = dist[i];
            best = i;
        }
    }
    return best;
}

void func_80118624_mgmode(s16 dst, s16 src) {
    HmfModelData[dst].pos.x = HmfModelData[src].pos.x;
    HmfModelData[dst].pos.y = HmfModelData[src].pos.y;
    HmfModelData[dst].pos.z = HmfModelData[src].pos.z;
}

typedef struct MgModeFxWork {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ char unk0C[0x10];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
} MgModeFxWork;
extern s32 D_8011A3E4_mgmode[];
extern s16 D_8011A3F4_mgmode;
extern s16 D_8011B678_mgmode[][4];
s16 HmfAnimRead(HmfData *, s32, char *);
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_801188BC_mgmode(omObjData *);
void func_80118B8C_mgmode(s16);

s16 func_80118678_mgmode(f32 x, f32 y, f32 z, f32 w) {
    s16 i;
    s16 model;
    s16 anim;
    MgModeFxWork *work;
    omObjData *obj;

    for (i = 0; i < 4; i++) {
        model = func_8000B108_main(D_8011A3E4_mgmode[i], 0x2A9);
        D_8011B678_mgmode[D_8011A3F4_mgmode][i] = model;
        anim = HmfAnimRead(HmfModelData[model].hmf, 0xB0048, "e268p01_I8");
        func_8001C8A8_main(model, 2);
        func_8003302C_main(anim, i * 2);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        func_8001C2FC_main(model, 0x20000, 0x20000);
        func_8001C448_main(model);
        func_8001C954_main(model);
        func_8001C514_main(model);
        func_80013390_main(model, -1, 0, func_80118B8C_mgmode);
        work = (MgModeFxWork *)HmfModelData[model].unkBC;
        work->unk1C = x;
        work->unk20 = y;
        work->unk24 = z;
        work->unk08 = w;
        func_8001C258_main(model, 4, 4);
    }
    obj = omAddObj(10, 10, 10, -1, func_801188BC_mgmode);
    obj->work[0] = D_8011A3F4_mgmode;
    D_8011A3F4_mgmode++;
    return obj->work[0];
}

void func_80118888_mgmode(s16 arg0) {
    D_8011A3F8_mgmode[arg0] = 1;
}

void func_801188A4_mgmode(s16 arg0) {
    D_8011A3F8_mgmode[arg0] = 0;
}

extern s16 D_8011B698_mgmode[];
void func_801189C4_mgmode(s16);

void func_801188BC_mgmode(omObjData *obj) {
    s16 id;
    s16 i;

    id = obj->work[0];
    if (D_8011A3F8_mgmode[id] != 0) {
        for (i = 0; i < 4; i++) {
            func_8001C258_main(D_8011B678_mgmode[id][i], 4, 0);
            if (((D_8011B698_mgmode[id] + i) & 3) == 0) {
                func_801189C4_mgmode(D_8011B678_mgmode[id][i]);
            }
        }
        D_8011B698_mgmode[id]++;
    }
}

typedef struct MgModeSpark {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 alpha;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec rot;
} MgModeSpark; // sizeof 0x30

typedef struct MgModeSparkState {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 time;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ MgModeSpark *sparks;
} MgModeSparkState;

void func_801189C4_mgmode(s16 model) {
    HmfData *hmf;
    MgModeFxWork *w;
    MgModeSpark *p;
    s16 i;
    s16 r;
    s16 n;

    hmf = HmfModelData[model].hmf;
    w = (MgModeFxWork *)HmfModelData[model].unkBC;
    p = ((MgModeSparkState *)w)->sparks;
    r = w->unk08;
    n = hmf->unk1A;
    for (i = 0; i < n; i++, p++) {
        if (p->pos.y <= 0.0f) {
            p->pos.x = (((rand8() << 1) * r) >> 8) + w->unk1C - r;
            p->pos.y = w->unk20;
            p->pos.z = (((rand8() << 1) * r) >> 8) + w->unk24 - r;
            p->vel.x = (s32)((rand8() * 5u >> 7) - 5) / 2;
            p->vel.y = 0.0f;
            p->vel.z = (s32)((rand8() * 5u >> 7) - 5) / 2;
            p->alpha = 2.0f;
            return;
        }
    }
}

void func_80118B8C_mgmode(s16 modelId) {
    MgModeSparkState *st;
    u16 n;
    HmfData *hmf;
    MgModeSpark *p;
    s16 i;

    hmf = HmfModelData[modelId].hmf;
    st = (MgModeSparkState *)HmfModelData[modelId].unkBC;
    n = hmf->unk1A;
    if (st->time == 0) {
        st->flags &= ~4;
        p = st->sparks;
        for (i = 0; i < (s16)n; i++, p++) {
            p->alpha = p->rot.x = p->rot.y = p->rot.z = p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->scale = 1.0f;
        }
        st->time++;
    }
    p = st->sparks;
    for (i = 0; i < (s16)n; i++, p++) {
        if (p->pos.y > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y += p->vel.y - 8.0f;
            p->pos.z += p->vel.z;
        } else {
            p->alpha = 0.0f;
        }
    }
}

void func_80118CD8_mgmode(void) {
    _ClearFlag(0x1C);
    func_80050064_main(1);
    _ClearFlag(0xD);
    _SetFlag(0x1C);
}

extern s16 D_8011B808_mgmode;

void func_80118D0C_mgmode(void) {
    f32 x;
    f32 y;
    f32 len;

    y = 0.0f;
    x = 0.0f;
    if (D_800CDA7C_main[D_8011B808_mgmode] & 0x200) {
        x = -1.0f;
    }
    if (D_800CDA7C_main[D_8011B808_mgmode] & 0x100) {
        x += 1.0f;
    }
    if (D_800CDA7C_main[D_8011B808_mgmode] & 0x800) {
        y += 1.0f;
    }
    if (D_800CDA7C_main[D_8011B808_mgmode] & 0x400) {
        y += -1.0f;
    }
    if ((x == 0.0f) & (y == 0.0f)) {
        return;
    }
    {
        len = HuSqrtf(x * x + y * y);
        D_800CBB6E_main[D_8011B808_mgmode] = x / len * 50.0f;
        D_800D20A1_main[D_8011B808_mgmode] = y / len * 50.0f;
    }
}
