#include "common.h"
#include "../ovl_81_name/ovl_81.h"
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_800138EC_main(s16, s32, s32);
s32 func_80013928_main(s16);
void func_80013954_main(s16, s32);
void func_8010F04C_staff(s16, u32);
void func_8010F3E4_staff(s16, f32, f32, f32, f32, f32, f32, s32, s32, s32);
void func_8010F4C4_staff(s16);
void func_8010F9D4_staff(s16);

typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct UnkStaff {
    char unk_00[0x18];
    s16 unk_18;
    s16 unk_1A;
    s16 unk_1C;
    s16 unk_1E;
} UnkStaff;

typedef struct UnkStaff_1 {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
    /* 0x18 */ Vec unk_18;
    /* 0x24 */ f32 unk_24;
    /* 0x28 */ s16 unk_28;
    /* 0x2A */ s16 unk_2A;
} UnkStaff_1; // sizeof 0x2C

typedef struct UnkStaff_2 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ Vec unk_0C;
    /* 0x18 */ Vec unk_18;
} UnkStaff_2;

typedef struct StaffModelDef {
    /* 0x00 */ s32 dir;
    /* 0x04 */ s32 file;
    /* 0x08 */ char unk08[2];
    /* 0x0A */ s16 motion;
    /* 0x0C */ char unk0C[0x1C];
} StaffModelDef; // sizeof 0x28

void func_80105E6C_staff(StaffModelDef *, s16 *, s32);
void func_8010C680_staff(s16 *, s32 *, f32 *, void *);
void func_8010C8F4_staff(UnkStaff_1 *);
void func_8010CD74_staff(UnkStaff_1 *);
void func_8010CFD4_staff(UnkStaff *);
extern f32 D_80110534_staff;
extern s8 D_80110538_staff;
extern StaffModelDef D_80110FF4_staff[];
extern Vec D_80111534_staff;
extern Vec D_80111540_staff;
extern f32 D_80111560_staff;
extern f32 D_80111564_staff;
extern s32 D_8011053C_staff;

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

static void func_8010615C_staff(void);

typedef struct ResultFadeWork {
    char unk_00[0x18];
    s32 unk_18;
    f32 unk_1C;
    s32 unk_20;
    char unk_24[0x28];
} ResultFadeWork;
void func_8010FB88_staff(void);

typedef struct StaffSprEntry {
    /* 0x00 */ void *unk00;
    /* 0x04 */ void *unk04;
    /* 0x08 */ void *unk08;
    /* 0x0C */ s16 group;
    /* 0x0E */ s16 sprite;
    /* 0x10 */ char unk10[4];
} StaffSprEntry; // sizeof 0x14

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
void func_8010DF34_staff(void);

extern Vec D_80110FA0_staff[];

extern s16 D_80111512_staff;
extern u16 D_80111514_staff;
extern s16 D_80111530_staff;
extern s16 D_8011154C_staff;
extern s16 D_8011155C_staff;
extern Vec D_80111550_staff;
void func_80105BD4_staff(omObjData *);
void func_80106720_staff(void);
void func_80106C50_staff(void);
void func_80106E20_staff(void);

void func_801059A0_staff(void) {
    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(25);
    omInitObjMan(51, 25);
    func_8005A6B0_main();
    func_8004A208_main();
    D_800CD280_main = 0;
    D_80111564_staff = 80.0f;
    D_80111560_staff = 6000.0f;
    D_80110534_staff = 58.0f;
    Hu3DCamSetPerspective(0, 58.0f, 80.0f, 6000.0f);
    D_80111550_staff.x = 0.0f;
    D_80111550_staff.y = 0.0f;
    D_80111550_staff.z = 0.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    func_8010615C_staff();
    omAddObj(10000, 0, 0, -1, func_80105BD4_staff);
    HmfLightMaxSet(3);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightDirSet(2, 0.0f, 0.0f, 100.0f);
    HmfLightColorSet(3, 0xF0, 0xF0, 0xF0);
    HmfLightDirSet(3, 0.0f, 100.0f, 0.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_8001F38C_main(0, 0, 0);
    omPrcSetStatBit(omAddPrcObj(func_80106720_staff, 0x1100, 0x400, 0), 0xA0);
    D_8011155C_staff = 0;
    func_80106C50_staff();
    D_80111514_staff = 0;
    D_80111512_staff = 0;
    if (omovlevtno >= 0 && omovlevtno < 6) {
        D_80111514_staff = omovlevtno;
    } else if (omovlevtno >= 6) {
        D_80111514_staff = GwStory.unk1;
        D_80111512_staff = 1;
    }
    omAddPrcObj(func_80106E20_staff, 0x3F00, 0x1000, 0);
    WipeColorSet(0, 0, 0);
    D_80111530_staff = 11;
    D_8011154C_staff = 20;
}

extern s16 D_80111510_staff;
extern s16 D_80111512_staff;
extern s16 D_8011155C_staff;
extern u16 D_80110530_staff;
extern s16 D_80111530_staff;
extern s16 D_8011154C_staff;
void func_80105CB4_staff(omObjData *);

void func_80105BD4_staff(omObjData *obj) {
    if (D_80111512_staff == 0 && (D_800D5558_main[D_80111510_staff] & 0x1000)) {
        D_8011155C_staff = 0;
        D_80110530_staff = 1;
    }
    if (D_80110530_staff == 0) {
        if (D_800D530C_main != 0) {
            goto end;
        }
        return;
    }
    if (D_80110530_staff != 1) {
        D_80110530_staff--;
        return;
    }
end:
    if (D_80111530_staff >= 0) {
        WipeCreateOut(D_80111530_staff, D_8011154C_staff);
    }
    HuAudSeqFadeOut(15);
    obj->func = func_80105CB4_staff;
}

extern s16 D_80111516_staff;
extern s16 D_80111532_staff;

void func_80105CB4_staff(omObjData *obj) {
    s32 stat;

    if (WipeStatGet() != 0) {
        return;
    }
    func_8005F524_main();
    stat = 0x14;
    switch (D_8011155C_staff) {
        case 0:
        default:
            if (D_80111512_staff != 0) {
                omovlhisidx = -1;
                omOvlCallEx(0x58, 0, 0x84);
            } else {
                omOvlReturnEx(1);
            }
            break;
        case 2:
            omOvlCallEx(D_80111516_staff, D_80111532_staff, stat);
            break;
        case 1:
            omOvlGotoEx(D_80111516_staff, D_80111532_staff, stat);
            break;
        case 3:
            omOvlGotoEx(D_80111516_staff, D_80111532_staff, 0x4090);
            break;
        case 4:
            omOvlGotoEx(D_80111516_staff, D_80111532_staff, 0x92);
            break;
    }
}

typedef struct StaffPoseWork {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ u32 mode;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec rot;
} StaffPoseWork;

void func_80105DB8_staff(StaffPoseWork *work, s16 model) {
    switch (work->mode) {
        case 1:
            Hu3DModelPosSet(model, work->pos.x, work->pos.y, work->pos.z);
            Hu3DModelRotSet(model, work->rot.x, work->rot.y, work->rot.z);
            break;
        case 0:
            break;
        case 2:
            Hu3DModelPosSet(model, work->pos.x * 5.0f, work->pos.y * 5.0f, work->pos.z * 5.0f);
            Hu3DModelRotSet(model, work->rot.x, work->rot.y, work->rot.z);
            break;
    }
}void func_80105DB8_staff(StaffPoseWork *work, s16 model);

void func_80105E6C_staff(StaffModelDef *def, s16 *slot, s32 count) {
    s16 model;
    s16 i;

    if (def == NULL || slot == NULL) {
        return;
    }
    for (i = 0; i < count; def++, i++, slot += 2) {
        model = slot[0] = func_8000B108_main(def->dir, def->file);
        func_80105DB8_staff(def, model);
        slot[1] = HmfModelData[model].unk02;
        if (slot[1] >= 0) {
            func_8001C814_main(model, -1, def->motion);
        }
    }
}

s32 func_80105F48_staff(u32 seed) {
    u32 hi;
    u32 lo;

    if (seed == 0) {
        seed = rand8();
        seed ^= osGetCount();
        seed ^= 0xD826BC89;
    }
    hi = seed / 127773;
    lo = seed % 127773;
    seed = hi * 2836;
    return seed - lo * 16807;
}

s32 func_8010601C_staff(void) {
    return D_8011053C_staff = func_80105F48_staff(D_8011053C_staff);
}

u32 func_80106044_staff(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_80105F48_staff(D_8011053C_staff);
    D_8011053C_staff = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

typedef struct StaffCamKey {
    /* 0x00 */ Vec rot;
    /* 0x0C */ Vec center;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 fov;
    /* 0x20 */ f32 t;
} StaffCamKey; // sizeof 0x24

void func_8010609C_staff(StaffCamKey *key) {
    f32 fov;

    CRot = key->rot;
    D_80111550_staff = CRot;
    Center = key->center;
    CZoom = key->zoom;
    fov = key->fov;
    if (fov != D_80110534_staff) {
        D_80110534_staff = fov;
        Hu3DCamSetPerspective(0, fov, D_80111564_staff, D_80111560_staff);
    }
}

extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;

#define ST2_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define ST2_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define ST2_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

void func_8010615C_staff(void) {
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

    if (D_80110538_staff == 0) {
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
        len = dx * dx + dy * dy;
        len = HuSqrtf(len + dz * dz);
        dx /= len;
        dy /= len;
        dz /= len;
        up.x = ST2_ROT_X(dx, dy, dz, rz, ux, uy, uz);
        up.y = ST2_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
        up.z = ST2_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
    } else {
        pos = D_80111540_staff;
        at = D_80111534_staff;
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
}

void func_80106720_staff(void) {
    while (1) {
        func_8010615C_staff();
        HuPrcVSleep();
    }
}

void func_8010674C_staff(StaffCamKey *keys, f32 speed, void (*cb)(s16, s16, s16)) {
    f32 out[10];
    f32 p[4];
    f32 k[4];
    f32 *a;
    f32 *b;
    f32 *c;
    f32 *d;
    f32 *o;
    StaffCamKey *key;
    f32 total;
    f32 px;
    f32 py;
    f32 pz;
    f32 x;
    f32 y;
    f32 z;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 len;
    s16 i;
    s16 seg;
    s16 j;
    void (*f)(s16, s16, s16);

    f = cb;
    total = px = py = pz = 0.0f;
    for (i = 0, key = keys; key->zoom != 0.0f; i++, key = &keys[i]) {
        if (speed != 0.0f) {
            x = sindf(key->rot.y) * cosdf(key->rot.x) * key->zoom + key->center.x;
            y = -sindf(key->rot.x) * key->zoom + key->center.y;
            z = cosdf(key->rot.y) * cosdf(key->rot.x) * key->zoom + key->center.z;
            if (i > 0) {
                dx = px - x;
                dy = py - y;
                dz = pz - z;
                dx = dx * dx + dy * dy;
                len = HuSqrtf(dx + dz * dz);
                if (len == 0.0f) {
                    len = speed * 10.0f;
                }
                total += len / speed;
                key->t = total;
            }
            px = x;
            py = y;
            pz = z;
        } else {
            total = key->t;
        }
    }
    total -= 10.0f;
    for (i = 10, seg = 1; i < total; i++) {
        if (i > keys[seg + 1].t) {
            seg++;
        }
        k[0] = keys[seg - 1].t;
        k[1] = keys[seg].t;
        k[2] = keys[seg + 1].t;
        k[3] = keys[seg + 2].t;
        a = (f32 *)&keys[seg - 1];
        b = (f32 *)&keys[seg];
        c = (f32 *)&keys[seg + 1];
        d = (f32 *)&keys[seg + 2];
        o = out;
        for (j = 0; j < 8; j++) {
            p[0] = *a++;
            p[1] = *b++;
            p[2] = *c++;
            p[3] = *d++;
            *o++ = func_80018ACC_main(p, k, i);
        }
        Center.x = out[3];
        Center.y = out[4];
        Center.z = out[5];
        D_80111550_staff.x = CRot.x = out[0];
        D_80111550_staff.y = CRot.y = out[1];
        D_80111550_staff.z = CRot.z = out[2];
        CZoom = out[6];
        gCameraList->fov[0] = D_80110534_staff = out[7];
        if (cb != NULL) {
            f((s32)total, seg, i);
        }
        HuPrcVSleep();
    }
    seg++;
    D_80111550_staff.x = CRot.x = keys[seg].rot.x;
    D_80111550_staff.y = CRot.y = keys[seg].rot.y;
    D_80111550_staff.z = CRot.z = keys[seg].rot.z;
    CZoom = keys[seg].zoom;
    Center.x = keys[seg].center.x;
    Center.y = keys[seg].center.y;
    Center.z = keys[seg].center.z;
    gCameraList->fov[0] = D_80110534_staff = keys[seg].fov;
    D_800CB99C_main = 0;
}

typedef struct StaffPadSetup {
    /* 0x00 */ u8 pad[4];
    /* 0x04 */ u8 player[4];
    /* 0x08 */ u8 unk08[4];
    /* 0x0C */ u8 unk0C[4];
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 padCount;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
} StaffPadSetup;
extern StaffPadSetup D_80111518_staff;

void func_80106C50_staff(void) {
    s16 i;
    s16 j;
    s16 k;
    s16 n;

    for (i = 0; i < 4; i++) {
        D_80111518_staff.pad[i] = 0xFF;
        D_80111518_staff.player[i] = i;
        D_80111518_staff.unk08[i] = 0xFF;
        D_80111518_staff.unk0C[i] = 0;
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (CheckControllerRead(i)) {
            D_80111518_staff.pad[n] = i;
            n++;
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_80111518_staff.pad[i] == 0xFF) {
            for (j = 0; j < 4; j++) {
                for (k = 0; k < 4; k++) {
                    if (D_80111518_staff.pad[k] == j) {
                        break;
                    }
                }
                if (k == 4) {
                    break;
                }
            }
            D_80111518_staff.pad[i] = j;
        }
    }
    D_80111518_staff.unk12 = 0;
    D_80111518_staff.unk16 = 0;
    D_80111518_staff.unk13 = 0;
    D_80111518_staff.padCount = n;
    D_80111518_staff.unk10 = 0;
    D_80111518_staff.unk11 = 4;
    D_80111518_staff.unk15 = 0;
    D_80111510_staff = D_80111518_staff.pad[0];
}
