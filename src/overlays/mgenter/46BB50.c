#include "common.h"

#include "malloc.h"
#include "mallocblock.h"
#include "PR/ultratypes.h"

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
extern s16 D_80109B40_mgenter;
extern s16 D_80109B42_mgenter;
extern u16 *D_80109B48_mgenter[3];
extern void *D_80109B54_mgenter;
extern s16 D_80109B44_mgenter;
extern D_800CD1DC_main_Struct *D_800CD1DC_main;

extern f32 D_80109AB0_mgenter;
extern f32 D_80109B64_mgenter;
extern f32 D_80109B78_mgenter;

void func_80108A60_mgenter(void) {
    f32 rx;
    f32 ry;
    f32 spd;
    f32 len;
    f32 s;

    if (D_800D5558_main[1] & 0x10) {
        osSyncPrintf("\t{\n\t{%4.1f,%4.1f,%4.1f},\n", CRot.x, CRot.y, CRot.z);
        osSyncPrintf("\t{%4.1f,%4.1f,%4.1f},\n", Center.x, Center.y, Center.z);
        osSyncPrintf("\t%4.1f,%4.1f\n\t},\n", CZoom, D_80109AB0_mgenter);
    }
    if (D_800CDA7C_main[1] & 8) {
        CZoom = (D_800CDA7C_main[1] & 0x2000) ? CZoom + 30.0f : CZoom + 10.0f;
    }
    if ((D_800CDA7C_main[1] & 4) && CZoom - 10.0f != 0.0f) {
        CZoom = (D_800CDA7C_main[1] & 0x2000) ? CZoom - 30.0f : CZoom - 10.0f;
    }
    if (D_800CDA7C_main[1] & 2) {
        D_80109AB0_mgenter += 1.0f;
    }
    if (D_800CDA7C_main[1] & 1) {
        D_80109AB0_mgenter -= 1.0f;
    }
    Hu3DCamSetPerspective(0, D_80109AB0_mgenter, D_80109B64_mgenter, D_80109B78_mgenter);
    rx = CRot.x;
    ry = CRot.y;
    spd = (D_800CDA7C_main[1] & 0x2000) ? 5.0f : 2.0f;
    ry += (-D_800CBB6E_main[1] / 30) * spd;
    if (ry >= 360.0f) {
        ry -= 360.0f;
    } else if (ry < 0.0f) {
        ry += 360.0f;
    }
    CRot.y = ry;
    rx += (s8)(D_800D20A1_main[1] / 30) * spd;
    if (rx >= 360.0f) {
        rx -= 360.0f;
    } else if (rx < 0.0f) {
        rx += 360.0f;
    }
    CRot.x = rx;
    spd = (D_800CDA7C_main[1] & 0x2000) ? 10.0f : 2.0f;
    if (D_800CDA7C_main[1] & 0x800) {
        Center.x += sindf(ry) * sindf(rx) * -spd;
        Center.y += cosdf(rx) * -spd;
        Center.z += cosdf(ry) * sindf(rx) * -spd;
    } else if (D_800CDA7C_main[1] & 0x400) {
        Center.x += sindf(ry) * sindf(rx) * spd;
        Center.y += cosdf(rx) * spd;
        Center.z += cosdf(ry) * sindf(rx) * spd;
    } else if (D_800CDA7C_main[1] & 0x200) {
        rx = gCameraList->pos.z - Center.z;
        s = -(gCameraList->pos.x - Center.x);
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    } else if (D_800CDA7C_main[1] & 0x100) {
        rx = -(gCameraList->pos.z - Center.z);
        s = gCameraList->pos.x - Center.x;
        len = 1.0f / HuSqrtf(rx * rx + s * s);
        Center.x += rx * len * spd;
        Center.y += 0.0f;
        Center.z += s * len * spd;
    }
}

extern s8 D_80109AB4_mgenter;
extern Vec D_80109B88_mgenter;
extern Vec D_80109BA4_mgenter;
extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
#define MG_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define MG_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define MG_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

void func_80109020_mgenter(void) {
    Vec pos;
    Vec at;
    Vec up;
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

    while (TRUE) {
        if (D_80109AB4_mgenter == 0) {
            rx = CRot.x;
            ry = CRot.y;
            rz = CRot.z;
            pos.x = Center.x + sindf(ry) * cosdf(rx) * CZoom;
            pos.y = -sindf(rx) * CZoom + Center.y;
            pos.z = cosdf(ry) * cosdf(rx) * CZoom + Center.z;
            at.x = Center.x;
            at.y = Center.y;
            at.z = Center.z;
            ux = sindf(ry) * sindf(rx);
            uy = cosdf(rx);
            uz = cosdf(ry) * sindf(rx);
            dx = at.x - pos.x;
            dy = at.y - pos.y;
            dz = at.z - pos.z;
            len = HuSqrtf(dx * dx + dy * dy + dz * dz);
            dx /= len;
            dy /= len;
            dz /= len;
            up.x = MG_ROT_X(dx, dy, dz, rz, ux, uy, uz);
            up.y = MG_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
            up.z = MG_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
        } else {
            pos = D_80109BA4_mgenter;
            at = D_80109B88_mgenter;
            up.x = 0.0f;
            up.y = 1.0f;
            up.z = 0.0f;
        }
        D_800CE17C_main[0] = pos.x;
        D_800CE17C_main[1] = pos.z;
        D_800CE17C_main[-1] = CRot.y;
        D_800CE17C_main[2] = gCameraList->fov[0];
        D_800CE17C_main[3] = D_800D5210_main;
        D_800CE17C_main[4] = D_800CB890_main;
        Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
        Hu3DCamUpdateMtx(0);
        HuPrcVSleep();
    }
}

s16 func_801095F4_mgenter(void) {
    s16 sprGrp;
    s16 i;

    D_80109B40_mgenter = func_8000B838_main(0x12000E);
    sprGrp = InitEspriteSlot(D_80109B40_mgenter, 0, 1);
    D_80109B42_mgenter = sprGrp;
    for (i = 0; i < ARRAY_COUNT(D_80109B48_mgenter); i++) {
        D_80109B48_mgenter[i] = HuMemAllocTag(0x6000, 0x7918);
    }
    D_80109B54_mgenter = HuSprGet(D_800CD1DC_main[sprGrp].unk04, 0)->unk_84->unk00->unk00;
    D_80109B44_mgenter = 0;
    func_8000BB94_main(sprGrp);
    return sprGrp;
}

void func_801096EC_mgenter(s16 arg0) {
    HvqImageHeader *imageData;
    HvqFileHeader *decodeData;
    u8 *workBuffer;

    imageData = DataRead(arg0 | 0x170000);
    decodeData = DataRead((arg0 + 1) | 0x170000);
    hvqMpsInit1(0xFF);
    hvqMpsDecodeStart1(decodeData);
    workBuffer = HuMemMemoryAllocPerm(0xC00);
    hvqMpsDecode1(imageData, D_80109B48_mgenter[D_80109B44_mgenter], 0x80, workBuffer);
    HuMemMemoryFreePerm(workBuffer);
    DataClose(imageData);
    DataClose(decodeData);
    HuSprGet(D_800CD1DC_main[D_80109B42_mgenter].unk04, 0)->unk_84->unk00->unk00 =
        D_80109B48_mgenter[D_80109B44_mgenter];
    D_80109B44_mgenter++;
    if (D_80109B44_mgenter >= ARRAY_COUNT(D_80109B48_mgenter)) {
        D_80109B44_mgenter = 0;
    }
    func_8000BB54_main(D_80109B42_mgenter);
}

void func_80109820_mgenter(void) {
    s16 i;

    HuSprGet(D_800CD1DC_main[D_80109B42_mgenter].unk04, 0)->unk_84->unk00->unk00 = D_80109B54_mgenter;
    func_8000C184_main(D_80109B42_mgenter);
    HuSprKill(D_80109B40_mgenter);
    for (i = 0; i < ARRAY_COUNT(D_80109B48_mgenter); i++) {
        HuMemFree(D_80109B48_mgenter[i]);
    }
}

extern s16 D_80109B74_mgenter;

void func_801098D8_mgenter(void) {
    f32 y = 0.0f;
    f32 x = 0.0f;
    f32 len;

    if (D_800CDA7C_main[D_80109B74_mgenter] & 0x200) {
        x -= 1.0f;
    }
    if (D_800CDA7C_main[D_80109B74_mgenter] & 0x100) {
        x += 1.0f;
    }
    if (D_800CDA7C_main[D_80109B74_mgenter] & 0x800) {
        y += 1.0f;
    }
    if (D_800CDA7C_main[D_80109B74_mgenter] & 0x400) {
        y += -1.0f;
    }
    if (x == 0.0f && y == 0.0f) {
        return;
    }
    len = HuSqrtf(x * x + y * y);
    D_800CBB6E_main[D_80109B74_mgenter] = x / len * 50.0f;
    D_800D20A1_main[D_80109B74_mgenter] = y / len * 50.0f;
}
