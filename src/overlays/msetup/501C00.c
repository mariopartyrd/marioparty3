#include "common.h"

typedef s16 Array2D[2][18];

void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, s32);
void func_8000BCC8_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
void func_8000C184_main(u16);
void func_8001ACDC_main(s16);
void Hu3DModelRotSet(s16, f32, f32, f32);
void Hu3DModelScaleSet(s16, f32, f32, f32);
void func_8001C258_main(s16, s32, s32);
void HuSprKill(s16);
void func_8010B82C_msetup(s32);
s32 func_8010B858_msetup();
void func_8010B998_msetup();
s32 func_8010D684_msetup(s16, s16 *);
void func_8010DDD8_msetup(void *);
omObjData *func_8010DE38_msetup(s32, s32, s32);
void func_8010E4BC_msetup(Array2D *, s32, s32);
void func_8010E4D8_msetup(Array2D *, s32);
void func_8010E8C8_msetup(Array2D *, s32, s32, f32, f32, f32, f32, s32);
void func_8010F320_msetup(s32, s32, s16, s16);
extern s32 D_80119420_msetup;
extern s32 D_80119E94_msetup[];
extern s32 D_80119EAC_msetup[];
extern s32 D_80119EC4_msetup[];
extern s32 D_80119EE0_msetup[];
extern s16 D_8011A938_msetup;
extern s16 D_8011A948_msetup;
extern u8 D_8011AA45_msetup; // board index chosen
extern s32 D_8011941C_msetup;
typedef struct UnkStarLift {
    char unk_00[0x04];
    s16 unk4;
} UnkStarLift;

s32 _CheckFlag(s32);            /* extern */
s16 func_80055810_main(void *); /* extern */

s32 func_80113ED4_msetup(UnkStarLift *arg0);

void func_8010A7EC_msetup(s16);

extern s32 D_80119510_msetup;
void func_8010A35C_msetup(s32 *);

extern s16 D_8011A882_msetup;
typedef struct MsetupBoardSel {
    /* 0x00 */ u8 chr;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ u8 unk08[4];
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ u8 unk0D;
} MsetupBoardSel;
extern MsetupBoardSel D_8011AA34_msetup;
void func_8010B968_msetup(u32, s8);
extern s16 D_8011A880_msetup;
void func_8010BE8C_msetup(s16);
typedef struct MsetupEntry14 {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0x10];
} MsetupEntry14; // sizeof 0x14
extern MsetupEntry14 D_8011A9F0_msetup[];
extern u8 D_8011AA41_msetup;
extern s16 D_8011A990_msetup;
void func_8010BBF4_msetup(s16);
extern s16 D_8011A886_msetup;

extern s8 D_8011AA43_msetup;

void func_8010F2F4_msetup(s32, s32);

extern u16 D_80119410_msetup;
extern f32 D_80119414_msetup;
extern void (*D_8011955C_msetup[])(void);
extern s16 D_801198C0_msetup;
extern s16 D_8011A93A_msetup;
extern f32 D_8011A93C_msetup;
extern f32 D_8011A940_msetup;
extern s16 D_8011A944_msetup;
extern Vec D_8011A994_msetup;
extern s16 D_8011AA48_msetup;
void func_80105C4C_msetup(omObjData *);
void func_80106320_msetup(void);
void func_80106DF8_msetup(void);

void func_801059A0_msetup(void) {
    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(0x19);
    omInitObjMan(0x33, 0x19);
    func_8005A6B0_main();
    func_8004A208_main();
    D_800CD280_main = 1;
    D_8011A940_msetup = 80.0f;
    D_8011A93C_msetup = 6000.0f;
    D_80119414_msetup = 58.0f;
    Hu3DCamSetPerspective(0, 58.0f, 80.0f, 6000.0f);
    D_8011A994_msetup.x = 0.0f;
    D_8011A994_msetup.y = 0.0f;
    D_8011A994_msetup.z = 0.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    D_801198C0_msetup = -1;
    omAddObj(10000, 0, 0, -1, func_80105C4C_msetup);
    HmfLightMaxSet(3);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightDirSet(2, 0.0f, 0.0f, 100.0f);
    HmfLightColorSet(3, 0xF0, 0xF0, 0xF0);
    HmfLightDirSet(3, 0.0f, 100.0f, 0.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_8001F38C_main(0x10, 0x10, 0xF0);
    omPrcSetStatBit(omAddPrcObj(func_80106320_msetup, 0x1100, 0x400, 0), 0xA0);
    D_8011A944_msetup = 0;
    func_80106DF8_msetup();
    D_8011A938_msetup = -1;
    switch (omovlevtno) {
        case 0:
            D_8011A938_msetup = 0;
            break;
        case 1:
            D_8011A938_msetup = 1;
            break;
        case 2:
            D_8011A938_msetup = 2;
            break;
        case 3:
            D_8011A938_msetup = 3;
            break;
        case 4:
            D_8011A938_msetup = 4;
            break;
        case 5:
            D_8011A938_msetup = 5;
            break;
        case 6:
            D_8011A938_msetup = 6;
            break;
        case 7:
            D_8011A938_msetup = 7;
            break;
        case 8:
            D_8011A938_msetup = 8;
            break;
    }
    if (D_8011A938_msetup < 0) {
        D_80119410_msetup = 1;
    } else {
        omAddPrcObj(D_8011955C_msetup[D_8011A938_msetup], 0x3F00, 0x1000, 0);
    }
    if (D_8011A938_msetup == 4) {
        WipeColorSet(0xFF, 0xFF, 0xFF);
    } else {
        WipeColorSet(0, 0, 0);
    }
    D_8011AA48_msetup = 11;
    D_8011A93A_msetup = 20;
}

typedef struct MsetupMdlPose {
    /* 0x00 */ s32 dataNum;
    /* 0x04 */ s32 attr;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s32 mode;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec rot;
} MsetupMdlPose; // sizeof 0x28
void func_80105F7C_msetup(MsetupMdlPose *, s16);
extern s16 D_8011A950_msetup[];
extern s16 D_8011A9A0_msetup[];

extern s16 D_80119412_msetup;
extern u8 D_80119419_msetup;
extern u8 D_8011AA30_msetup[];
void func_80105DB4_msetup(void);

void func_80105C4C_msetup(omObjData *obj) {
    s32 i;

    if (D_80119412_msetup != 0) {
        D_80119419_msetup--;
        if (D_80119419_msetup == 0) {
            for (i = 0; i < D_8011AA34_msetup.unk0C; i++) {
                RepeatVibrator(D_8011AA30_msetup[i], 5, 0, 5);
            }
            D_80119419_msetup = 10;
        }
    }
    if (D_80119410_msetup == 0) {
        if (D_800D530C_main != 0) {
            goto exit;
        }
        return;
    }
    if (D_80119410_msetup != 1) {
        D_80119410_msetup--;
        return;
    }
exit:
    if (D_8011A938_msetup == 4) {
        WipeColorSet(0xFF, 0xFF, 0xFF);
        D_8011AA48_msetup = 11;
    } else {
        D_8011AA48_msetup = 2;
    }
    if (D_8011AA48_msetup >= 0) {
        WipeCreateOut(D_8011AA48_msetup, D_8011A93A_msetup);
    }
    if (D_8011A944_msetup == 0) {
        HuAudSeqFadeOut(15);
    }
    obj->func = (void *)func_80105DB4_msetup;
}

extern s16 D_8011AA4C_msetup;
extern s16 D_8011A946_msetup;

void func_80105DB4_msetup(void) {
    s32 stat;

    if (WipeStatGet() == 0) {
        func_8005F524_main();
        func_8010ACB0_msetup();
        stat = 20;
        switch (D_8011A944_msetup) {
            case 0:
            default:
                omOvlReturnEx(1);
                break;
            case 2:
                omOvlCallEx(D_8011AA4C_msetup, D_8011A946_msetup, stat);
                break;
            case 1:
                omOvlGotoEx(D_8011AA4C_msetup, D_8011A946_msetup, stat);
                break;
            case 3:
                omOvlGotoEx(D_8011AA4C_msetup, D_8011A946_msetup, 0x4090);
                break;
            case 4:
                omOvlGotoEx(D_8011AA4C_msetup, D_8011A946_msetup, 0x92);
                break;
        }
    }
}

void func_80105E90_msetup(MsetupMdlPose *p) {
    s16 i;
    s16 m;

    for (i = 0; p->dataNum != -1; i++, p++) {
        m = D_8011A950_msetup[i] = func_8000B108_main(p->dataNum, p->attr);
        func_80105F7C_msetup(p, m);
        D_8011A9A0_msetup[i] = HmfModelData[m].unk02;
        if (D_8011A9A0_msetup[i] != -1) {
            func_8001C814_main(m, -1, p->unk0A);
        }
    }
}

void func_80105F7C_msetup(MsetupMdlPose *def, s16 mdl) {
    switch ((u32)def->mode) {
        case 0:
            break;
        case 1:
            Hu3DModelPosSet(mdl, def->pos.x, def->pos.y, def->pos.z);
            Hu3DModelRotSet(mdl, def->rot.x, def->rot.y, def->rot.z);
            break;
        case 2:
            Hu3DModelPosSet(mdl, def->pos.x * 5.0f, def->pos.y * 5.0f, def->pos.z * 5.0f);
            Hu3DModelRotSet(mdl, def->rot.x, def->rot.y, def->rot.z);
            break;
    }
}

typedef struct MsetupMdlSlot {
    /* 0x00 */ s16 mdl;
    /* 0x02 */ s16 attr;
} MsetupMdlSlot;

void func_80106030_msetup(MsetupMdlPose *p, MsetupMdlSlot *out, s32 n) {
    s16 i;
    s16 m;

    if (p == NULL || out == NULL) {
        return;
    }
    for (i = 0; i < n; p++, i++, out++) {
        m = out->mdl = func_8000B108_main(p->dataNum, p->attr);
        func_80105F7C_msetup(p, m);
        out->attr = HmfModelData[m].unk02;
        if (out->attr >= 0) {
            func_8001C814_main(m, -1, p->unk0A);
        }
    }
}

s32 func_8010610C_msetup(u32 seed) {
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

void func_801061E0_msetup(void) {
    D_8011941C_msetup = func_8010610C_msetup(D_8011941C_msetup);
}

u32 func_80106208_msetup(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_8010610C_msetup(D_8011941C_msetup);
    D_8011941C_msetup = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

typedef struct MsetupCamSet {
    /* 0x00 */ Vec rot;
    /* 0x0C */ Vec center;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 fov;
} MsetupCamSet;

void func_80106260_msetup(MsetupCamSet *c) {
    f32 fov;

    CRot = c->rot;
    D_8011A994_msetup = CRot;
    Center = c->center;
    CZoom = c->zoom;
    fov = c->fov;
    if (fov != D_80119414_msetup) {
        D_80119414_msetup = fov;
        Hu3DCamSetPerspective(0, fov, D_8011A940_msetup, D_8011A93C_msetup);
    }
}

extern s8 D_80119418_msetup;
extern Vec D_8011A920_msetup;
extern Vec D_8011A92C_msetup;
extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
#define MS_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define MS_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define MS_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

void func_80106320_msetup(void) {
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
        if (D_80119418_msetup == 0) {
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
            up.x = MS_ROT_X(dx, dy, dz, rz, ux, uy, uz);
            up.y = MS_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
            up.z = MS_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
        } else {
            pos = D_8011A92C_msetup;
            at = D_8011A920_msetup;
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

typedef struct MsetupCamKey {
    /* 0x00 */ Vec rot;
    /* 0x0C */ Vec center;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 fov;
    /* 0x20 */ f32 t;
} MsetupCamKey; // sizeof 0x24
f32 func_80018ACC_main(f32 *, f32 *, f32);
extern Vec D_8011A994_msetup;
extern f32 D_80119414_msetup;

void func_801068F4_msetup(MsetupCamKey *keys, f32 speed, void (*cb)(s16, s16, s16)) {
    f32 out[10];
    f32 p[4];
    f32 k[4];
    f32 *a;
    f32 *b;
    f32 *c;
    f32 *d;
    f32 *o;
    MsetupCamKey *key;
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
        D_8011A994_msetup.x = CRot.x = out[0];
        D_8011A994_msetup.y = CRot.y = out[1];
        D_8011A994_msetup.z = CRot.z = out[2];
        CZoom = out[6];
        gCameraList->fov[0] = D_80119414_msetup = out[7];
        if (cb != NULL) {
            f((s32)total, seg, i);
        }
        HuPrcVSleep();
    }
    seg++;
    D_8011A994_msetup.x = CRot.x = keys[seg].rot.x;
    D_8011A994_msetup.y = CRot.y = keys[seg].rot.y;
    D_8011A994_msetup.z = CRot.z = keys[seg].rot.z;
    CZoom = keys[seg].zoom;
    Center.x = keys[seg].center.x;
    Center.y = keys[seg].center.y;
    Center.z = keys[seg].center.z;
    gCameraList->fov[0] = D_80119414_msetup = keys[seg].fov;
    D_800CB99C_main = 0;
}

typedef struct MsetupSel {
    /* 0x00 */ u8 pad[4];
    /* 0x04 */ u8 chr[4];
    /* 0x08 */ u8 unk08[4];
    /* 0x0C */ u8 unk0C[4];
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 unk17;
} MsetupSel;
extern MsetupSel D_8011AA30_msetupSel;

void func_80106DF8_msetup(void) {
    s16 i;
    s16 j;
    s16 k;
    s16 n;

    for (i = 0; i < 4; i++) {
        D_8011AA30_msetupSel.pad[i] = 0xFF;
        D_8011AA30_msetupSel.chr[i] = i;
        D_8011AA30_msetupSel.unk08[i] = 0xFF;
        D_8011AA30_msetupSel.unk0C[i] = 0;
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (CheckControllerRead(i)) {
            D_8011AA30_msetupSel.pad[n] = i;
            n++;
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_8011AA30_msetupSel.pad[i] == 0xFF) {
            for (j = 0; j < 4; j++) {
                for (k = 0; k < 4; k++) {
                    if (D_8011AA30_msetupSel.pad[k] == j) {
                        break;
                    }
                }
                if (k == 4) {
                    break;
                }
            }
            D_8011AA30_msetupSel.pad[i] = j;
        }
    }
    D_8011AA30_msetupSel.unk12 = 0;
    D_8011AA30_msetupSel.unk16 = 0;
    D_8011AA30_msetupSel.unk13 = 0;
    D_8011AA30_msetupSel.unk14 = n;
    D_8011AA30_msetupSel.unk10 = 0;
    D_8011AA30_msetupSel.unk11 = 4;
    D_8011AA30_msetupSel.unk15 = 0;
    D_8011AA30_msetupSel.unk17 = 0;
    D_8011A948_msetup = D_8011AA30_msetupSel.pad[0];
}

extern s16 D_8011AA4A_msetup;

f32 func_80106FC0_msetup(Vec *v, u32 mask, f32 radius) {
    f32 ang;
    u32 n;

    n = ((u32(*)(void))func_801061E0_msetup)() & mask;
    v->y -= n;
    n = ((u32(*)(void))func_801061E0_msetup)() & 0x7FFFFFFF;
    if (D_8011AA4A_msetup != 0) {
        n %= 120;
        n += 120;
    } else {
        n %= 360;
    }
    ang = n;
    v->x = radius * sindf(ang);
    v->z = radius * cosdf(ang);
    return ang;
}

typedef struct MsetupScrollWork {
    /* 0x00 */ f32 a[3];
    /* 0x0C */ f32 b[3];
    /* 0x18 */ f32 rot;
    /* 0x1C */ Vec c[3];
    /* 0x40 */ Vec d[6];
} MsetupScrollWork;

void func_801070FC_msetup(omObjData *obj) {
    MsetupScrollWork *w;
    Vec *v;
    f32 y;
    u16 mdl;
    s32 i;

    w = obj->data;
    for (i = 0; i < 3; i++) {
        mdl = obj->model[4 + i];
        y = w->a[i];
        y += 100.0f;
        if (y >= 4000.0f) {
            y -= 12000.0f;
        }
        Hu3DModelPosSet(mdl, 0.0f, y, 0.0f);
        Hu3DModelRotSet(mdl, 0.0f, w->rot, 0.0f);
        w->a[i] = y;
    }
    w->rot += 2.0f;
    for (i = 0; i < 3; i++) {
        mdl = obj->model[1 + i];
        y = w->b[i];
        y += 60.0f;
        if (y >= 4000.0f) {
            y -= 12000.0f;
        }
        Hu3DModelPosSet(mdl, 0.0f, y, 0.0f);
        w->b[i] = y;
    }
    for (i = 0; i < 3; i++) {
        mdl = obj->model[7 + i];
        v = &w->c[i];
        v->y += 40.0f;
        if (v->y > 1000.0f) {
            v->y -= 12000.0f;
            func_80106FC0_msetup(v, 0xFFF, 900.00006f);
        }
        Hu3DModelPosSet(mdl, v->x, v->y, v->z);
    }
    for (i = 0; i < 6; i++) {
        mdl = obj->model[10 + i];
        v = &w->d[i];
        v->y += 75.0f;
        if (v->y > 1000.0f) {
            v->y -= 12000.0f;
            y = func_80106FC0_msetup(v, 0xFFF, 906.00006f);
            Hu3DModelRotSet(mdl, 0.0f, y - 180.0f, 0.0f);
        }
        Hu3DModelPosSet(mdl, v->x, v->y, v->z);
    }
}

extern omObjData *D_80119430_msetup;
void *HuMemAllocTag(s32, s32);

omObjData *func_80107428_msetup(void) {
    omObjData *obj;
    MsetupScrollWork *w;
    Vec *v;
    f32 y;
    s16 base;
    s16 mdl;
    s32 i;

    D_8011AA4A_msetup = 0;
    D_80119430_msetup = obj = omAddObj(0x17D0, 0x10, 0, -1, func_801070FC_msetup);
    if (obj == NULL) {
        return NULL;
    }
    obj->model[0] = -1;
    w = HuMemAllocTag(0x88, 0x7918);
    memset(w, 0, 0x88);
    obj->data = w;
    y = 0.0f;
    base = -1;
    for (i = 0; i < 3; i++) {
        if (base < 0) {
            base = mdl = func_8000B108_main(0x140000, 0x2B9);
        } else {
            mdl = Hu3DModelLink(base);
        }
        obj->model[4 + i] = mdl;
        Hu3DModelPosSet(mdl, 0.0f, y, 0.0f);
        Hu3DModelScaleSet(mdl, 1.2f, 2.0f, 1.2f);
        w->a[i] = y;
        y -= 4000.0f;
    }
    w->rot = 0.0f;
    y = w->rot;
    base = -1;
    for (i = 0; i < 3; i++) {
        if (base < 0) {
            base = mdl = func_8000B108_main(0x140004, 0x299);
        } else {
            mdl = Hu3DModelLink(base);
        }
        obj->model[1 + i] = mdl;
        Hu3DModelPosSet(mdl, 0.0f, y, 0.0f);
        Hu3DModelScaleSet(mdl, 1.2f, 2.0f, 1.2f);
        w->b[i] = y;
        y -= 4000.0f;
    }
    base = -1;
    for (i = 0; i < 3; i++) {
        if (base < 0) {
            base = mdl = func_8000B108_main(0x140002, 0x299);
        } else {
            mdl = Hu3DModelLink(base);
        }
        obj->model[7 + i] = mdl;
        v = &w->c[i];
        v->y = 0.0f;
        func_80106FC0_msetup(v, 0x1FFF, 900.00006f);
        Hu3DModelPosSet(mdl, v->x, v->y, v->z);
    }
    base = -1;
    for (i = 0; i < 6; i++) {
        if (base < 0) {
            base = mdl = func_8000B108_main(0x140005, 0x299);
        } else {
            mdl = Hu3DModelLink(base);
        }
        obj->model[10 + i] = mdl;
        v = &w->d[i];
        v->y = 0.0f;
        y = func_80106FC0_msetup(v, 0x1FFF, 906.00006f);
        Hu3DModelPosSet(mdl, v->x, v->y, v->z);
        Hu3DModelRotSet(mdl, 0.0f, y - 180.0f, 0.0f);
    }
    return obj;
}

s16 func_801077E0_msetup(s32 cursor) {
    D_8011A882_msetup = 1;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup < 0) {
        cursor--;
    } else {
        cursor++;
    }
    return cursor;
}

s16 func_80107840_msetup(s16 sel) {
    s32 i;

    D_8011A882_msetup = 2;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup != -1) {
        D_8011A990_msetup = 0;
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
        func_8010BBF4_msetup(D_8011A880_msetup);
        for (i = 4; i != 0; i--) {
            HuPrcVSleep();
        }
        HuAudFXPlay(0x2DB);
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F0_msetup[i].unk02 = 1;
        }
        while (D_8011A9F0_msetup[3].unk02 != 0) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_80107964_msetup(s16 sel) {
    s32 i;

    if (D_8011AA41_msetup != 0) {
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F0_msetup[i].unk02 = 7;
        }
        D_8011A882_msetup = 3;
        while (TRUE) {
            HuPrcVSleep();
            if (D_8011A882_msetup == 0) {
                break;
            }
        }
    } else {
        D_8011A990_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        HuAudFXPlay(0x2E4);
        func_8010BE8C_msetup(D_8011A880_msetup);
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

typedef struct MsetupStep {
    /* 0x00 */ s16 num;
    /* 0x02 */ s16 step;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 result;
} MsetupStep;
extern MsetupStep D_8011A880_msetupStep;

s16 func_80107A58_msetup(s16 sel) {
    s32 i;

    if (D_8011A880_msetupStep.result < 0) {
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F0_msetup[i].unk02 = 10;
        }
    }
    D_8011A880_msetupStep.step = 6;
    do {
        HuPrcVSleep();
    } while (D_8011A880_msetupStep.step != 0);
    if (D_8011A880_msetupStep.result == 0) {
        D_8011A880_msetupStep.step = 4;
        do {
            HuPrcVSleep();
        } while (D_8011A880_msetupStep.step != 0);
        if (D_8011A880_msetupStep.result >= 0) {
            sel++;
        }
    } else {
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011AA34_msetup.unk08[i] = 0;
        }
        if (D_8011A880_msetupStep.result < 0) {
            sel--;
        } else {
            sel++;
        }
    }
    return sel;
}

void func_8010B9B8_msetup(s32, s32);

s16 func_80107B8C_msetup(s16 sel) {
    s32 i;

    for (i = 0; i < D_8011A880_msetup; i++) {
        D_8011A9F0_msetup[i].unk02 = 12;
    }
    D_8011A990_msetup = 2;
    HuPrcVSleep();
    func_8010B9B8_msetup(0x4000, 0x4000);
    D_8011A882_msetup = 8;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup < 0) {
        func_8010F2F4_msetup(D_80119420_msetup, 0xFF);
    } else {
        func_8010F2F4_msetup(D_80119420_msetup, 1);
    }
    D_8011A990_msetup = 1;
    HuPrcVSleep();
    func_8010B9B8_msetup(0x4000, 0x4000);
    for (i = 0; i < D_8011A880_msetup; i++) {
        D_8011A9F0_msetup[i].unk02 = 11;
    }
    HuPrcVSleep();
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_80107CF4_msetup(s32 cursor) {
    D_8011A882_msetup = 5;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == -1) {
        func_8010F2F4_msetup(D_80119420_msetup, 3);
    } else {
        func_8010F2F4_msetup(D_80119420_msetup, 4);
    }
    if (D_8011A886_msetup < 0) {
        cursor--;
    } else {
        cursor++;
    }
    return cursor;
}

extern s8 D_8011AA47_msetup;

s16 func_80107D84_msetup(s16 sel) {
    s32 i;

    D_8011A882_msetup = 0xD;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == 0) {
        D_8011AA47_msetup = 0;
    } else {
        D_8011AA47_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        func_8010F2F4_msetup(D_80119420_msetup, 6);
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_80107E48_msetup(s32 value) {
    D_8011A882_msetup = 7;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == 0) {
        D_8011AA43_msetup = 1;
    } else {
        D_8011AA43_msetup = 0;
    }
    if (D_8011A886_msetup < 0) {
        value--;
    } else {
        value++;
    }
    return value;
}

s16 func_80107ECC_msetup(s16 sel) {
    D_8011A886_msetup = 0;
    func_8010B82C_msetup(0x152D);
    if (func_8010B858_msetup() == 0) {
        func_8010B82C_msetup(0x152F);
        func_8010B858_msetup();
        sel = -2;
        HuAudFXPlay(0x2A6);
    } else {
        func_8010B82C_msetup(0x152E);
        if (func_8010B858_msetup() == 0) {
            func_8010F2F4_msetup(D_80119420_msetup, 9);
            HuAudFXPlay(0x2E4);
            func_8010BE8C_msetup(D_8011A880_msetup);
            sel = 0;
        } else {
            D_8011A886_msetup = -1;
            sel--;
        }
    }
    return sel;
}

void func_80107F88_msetup(s32 arg0, s32 arg1, s16 arg2) {
    if (arg2 == 0x31) {
        HuAudSeqPlay(9);
    }
}

extern s32 D_80119424_msetup[];
extern MsetupCamSet D_80119580_msetup;
extern MsetupCamKey D_801195A0_msetup[];
extern MsetupCamKey D_801196C0_msetup[];
extern MsetupCamKey D_801197BC_msetup[];
void func_80117820_msetup(void);
void func_8010B1F4_msetup(void);
extern s32 D_80119434_msetup[];
s32 func_8010F2BC_msetup(void);

void func_80107FB4_msetup(void) {
    s16 state[2];
    Process *proc;
    s16 i;
    s32 j;

    D_8011A880_msetup = 4;
    _ClearFlag(0);
    Hu3DModelPosSet(func_8000B108_main(D_80119424_msetup[2], 0x2B9), 0.0f, -37.5f, 100.0f);
    func_80107428_msetup();
    proc = omAddPrcObj(func_80117820_msetup, 0xBB8, 0x1000, 0);
    memset(&D_8011A880_msetupStep.step, 0, 6);
    D_8011A880_msetupStep.result = -1;
    proc->user_data = &D_8011A880_msetupStep.step;
    D_80119420_msetup = func_8010F2BC_msetup();
    proc = omAddPrcObj(func_8010B1F4_msetup, 0x3E8, 0x600, 0);
    memset(state, 0, 4);
    proc->user_data = state;
    func_80106260_msetup(&D_80119580_msetup);
    HuPrcVSleep();
    WipeCreateIn(D_8011AA48_msetup, 0x10);
    HuAudFXPlay(0x2D8);
    func_801068F4_msetup(D_801195A0_msetup, 22.0f, (void (*)(s16, s16, s16))func_80107F88_msetup);
    D_8011AA4A_msetup = 1;
    state[0] = 1;
    while (state[0] == 1) {
        HuPrcVSleep();
    }
    D_8011A990_msetup = 1;
    func_8010B9B8_msetup(0x4000, 0x4000);
    if (_CheckFlag(0x1A) == 0) {
        _SetFlag(0x1A);
        func_8010B82C_msetup(0x1500);
        func_8010B858_msetup();
    }
    func_8010B82C_msetup(0x1502);
    func_8010B858_msetup();
    i = 0;
    do {
        i = ((s16(*)(s16))D_80119434_msetup[i])(i);
    } while (i >= 0);
    func_8010F2F4_msetup(D_80119420_msetup, 8);
    D_8011A990_msetup = 0;
    if (i < -1) {
        for (j = 0; j < D_8011A880_msetup; j++) {
            D_8011A9F0_msetup[j].unk02 = 0xC;
        }
        HuPrcVSleep();
        for (j = 0; j < D_8011A880_msetup; j++) {
            D_8011A9F0_msetup[j].unk02 = 0x10;
        }
        HuAudSeqFadeOut(0x186);
        D_80119412_msetup = 1;
        HuAudFXPlay(0x2DF);
        func_801068F4_msetup(D_801197BC_msetup, 22.0f, NULL);
        GwSystem.current_board_index = D_8011AA30_msetupSel.unk15;
        GwSystem.total_turns = D_8011AA30_msetupSel.unk12;
        GwSystem.current_game_length = D_8011AA30_msetupSel.unk16;
        for (j = 0; j < D_8011A880_msetup; j++) {
            GwPlayer[j].chr = D_8011AA30_msetupSel.chr[j];
            GwPlayer[j].star = D_8011AA30_msetupSel.unk0C[j];
            GwPlayer[j].coin = 0;
            GwPlayer[j].pad = D_8011AA30_msetupSel.pad[j];
            if (D_8011AA30_msetupSel.unk08[j] < 4) {
                GwPlayer[j].cpu_difficulty = D_8011AA30_msetupSel.unk08[j];
                GwPlayer[j].stat = 1;
            } else {
                GwPlayer[j].cpu_difficulty = 1;
                GwPlayer[j].stat = 0;
            }
        }
        if (D_8011AA30_msetupSel.unk13) {
            _SetFlag(0x1B);
        } else {
            _ClearFlag(0x1B);
        }
        if (D_8011AA30_msetupSel.unk17) {
            _SetFlag(0x20);
        } else {
            _ClearFlag(0x20);
        }
        D_8011A944_msetup = 4;
        D_8011AA4C_msetup = 0x47;
        D_8011A946_msetup = 0;
    } else {
        D_80119410_msetup = 0x4B;
        HuAudFXPlay(0x2EC);
        func_801068F4_msetup(D_801196C0_msetup, 25.0f, NULL);
    }
    func_8010F2F4_msetup(D_80119420_msetup, 0xFF);
    D_80119410_msetup = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

s16 func_80108464_msetup(s32 cursor) {
    D_8011A882_msetup = 9;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup < 0) {
        cursor--;
    } else {
        cursor++;
    }
    return cursor;
}

s16 func_801084C4_msetup(s16 sel) {
    s32 i;

    D_8011A882_msetup = 2;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup != -1) {
        D_8011A990_msetup = 0;
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
        func_8010BBF4_msetup(D_8011A880_msetup);
        HuAudFXPlay(0x2DB);
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F0_msetup[i].unk02 = 1;
        }
        while (D_8011A9F0_msetup[1].unk02 != 0) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_801085D4_msetup(s16 sel) {
    s32 i;

    if (D_8011AA41_msetup != 0) {
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F0_msetup[i].unk02 = 6;
        }
        D_8011A882_msetup = 3;
        while (TRUE) {
            HuPrcVSleep();
            if (D_8011A882_msetup == 0) {
                break;
            }
        }
    } else {
        D_8011A990_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        HuAudFXPlay(0x2E4);
        func_8010BE8C_msetup(D_8011A880_msetup);
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_801086C8_msetup(s16 sel) {
    s32 i;

    for (i = 0; i < D_8011A880_msetup; i++) {
        D_8011A9F0_msetup[i].unk02 = 14;
    }
    D_8011A880_msetupStep.step = 11;
    do {
        HuPrcVSleep();
    } while (D_8011A880_msetupStep.step != 0);
    if (D_8011A880_msetupStep.result == 0) {
        D_8011A880_msetupStep.step = 10;
        do {
            HuPrcVSleep();
        } while (D_8011A880_msetupStep.step != 0);
        if (D_8011A880_msetupStep.result >= 0) {
            sel++;
        }
    } else {
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011AA34_msetup.unk08[i] = 5;
        }
        if (D_8011A880_msetupStep.result < 0) {
            sel--;
        } else {
            sel++;
        }
    }
    return sel;
}

s16 func_801087F4_msetup(s16 sel) {
    s32 i;

    D_8011A882_msetup = 8;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup < 0) {
        func_8010F2F4_msetup(D_80119420_msetup, 0xFF);
    } else {
        func_8010F2F4_msetup(D_80119420_msetup, 1);
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_801088A8_msetup(s32 cursor) {
    D_8011A882_msetup = 5;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == -1) {
        func_8010F2F4_msetup(D_80119420_msetup, 3);
    } else {
        func_8010F2F4_msetup(D_80119420_msetup, 4);
    }
    if (D_8011A886_msetup < 0) {
        cursor--;
    } else {
        cursor++;
    }
    return cursor;
}

s16 func_80108938_msetup(s16 sel) {
    s32 i;

    D_8011A882_msetup = 0xD;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup == 0) {
        D_8011AA47_msetup = 0;
    } else {
        D_8011AA47_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        func_8010F2F4_msetup(D_80119420_msetup, 6);
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_801089FC_msetup(s16 sel) {
    D_8011A886_msetup = 0;
    func_8010B82C_msetup(0x241B);
    if (func_8010B858_msetup() == 0) {
        func_8010B82C_msetup(0x241D);
        func_8010B858_msetup();
        sel = -2;
        HuAudFXPlay(0x2A6);
    } else {
        func_8010B82C_msetup(0x241C);
        if (func_8010B858_msetup() == 0) {
            func_8010F2F4_msetup(D_80119420_msetup, 9);
            HuAudFXPlay(0x2E4);
            func_8010BE8C_msetup(D_8011A880_msetup);
            sel = 0;
        } else {
            D_8011A886_msetup = -1;
            sel--;
        }
    }
    return sel;
}

extern s32 D_80119458_msetup[];

void func_80108AB8_msetup(void) {
    s16 state[2];
    Process *proc;
    s16 i;
    s32 j;

    D_8011A880_msetup = 2;
    _ClearFlag(0);
    Hu3DModelPosSet(func_8000B108_main(D_80119424_msetup[1], 0x2B9), 0.0f, -37.5f, 100.0f);
    func_80107428_msetup();
    proc = omAddPrcObj(func_80117820_msetup, 0xBB8, 0x1000, 0);
    memset(&D_8011A880_msetupStep.step, 0, 6);
    D_8011A880_msetupStep.result = -1;
    proc->user_data = &D_8011A880_msetupStep.step;
    D_80119420_msetup = func_8010F2BC_msetup();
    proc = omAddPrcObj(func_8010B1F4_msetup, 0x3E8, 0x600, 0);
    memset(state, 0, 4);
    proc->user_data = state;
    func_80106260_msetup(&D_80119580_msetup);
    HuPrcVSleep();
    for (j = 0; j < D_8011A880_msetup; j++) {
        D_8011AA30_msetupSel.unk0C[j] = 5;
    }
    WipeCreateIn(D_8011AA48_msetup, 0x10);
    HuAudFXPlay(0x2D8);
    func_801068F4_msetup(D_801195A0_msetup, 22.0f, (void (*)(s16, s16, s16))func_80107F88_msetup);
    D_8011AA4A_msetup = 1;
    state[0] = 1;
    while (state[0] == 1) {
        HuPrcVSleep();
    }
    D_8011A990_msetup = 1;
    func_8010B9B8_msetup(0x4000, 0x4000);
    if (_CheckFlag(0x19) == 0) {
        _SetFlag(0x19);
        func_8010B82C_msetup(0x2400);
        func_8010B858_msetup();
    }
    func_8010B82C_msetup(0x2402);
    func_8010B858_msetup();
    i = 0;
    do {
        i = ((s16(*)(s16))D_80119458_msetup[i])(i);
    } while (i >= 0);
    func_8010F2F4_msetup(D_80119420_msetup, 8);
    D_8011A990_msetup = 0;
    if (i < -1) {
        for (j = 0; j < D_8011A880_msetup; j++) {
            D_8011A9F0_msetup[j].unk02 = 0xC;
        }
        HuPrcVSleep();
        for (j = 0; j < D_8011A880_msetup; j++) {
            D_8011A9F0_msetup[j].unk02 = 0x10;
        }
        HuAudSeqFadeOut(0x186);
        D_80119412_msetup = 1;
        HuAudFXPlay(0x2DF);
        func_801068F4_msetup(D_801197BC_msetup, 22.0f, NULL);
        GwSystem.current_board_index = D_8011AA30_msetupSel.unk15;
        GwSystem.total_turns = D_8011AA30_msetupSel.unk12;
        for (j = 0; j < D_8011A880_msetup; j++) {
            GwPlayer[j].chr = D_8011AA30_msetupSel.chr[j];
            GwPlayer[j].star = D_8011AA30_msetupSel.unk0C[j];
            GwPlayer[j].coin = 0;
            GwPlayer[j].pad = D_8011AA30_msetupSel.pad[j];
            if (D_8011AA30_msetupSel.unk08[j] < 4) {
                GwPlayer[j].cpu_difficulty = D_8011AA30_msetupSel.unk08[j];
                GwPlayer[j].stat = 1;
            } else {
                GwPlayer[j].cpu_difficulty = 1;
                GwPlayer[j].stat = 0;
            }
        }
        if (D_8011AA30_msetupSel.unk17) {
            _SetFlag(0x20);
        } else {
            _ClearFlag(0x20);
        }
        D_8011A944_msetup = 3;
        D_8011AA4C_msetup = 0x5A;
        D_8011A946_msetup = 0;
    } else {
        D_80119410_msetup = 0x4B;
        HuAudFXPlay(0x2EC);
        func_801068F4_msetup(D_801196C0_msetup, 25.0f, NULL);
    }
    func_8010F2F4_msetup(D_80119420_msetup, 0xFF);
    D_80119410_msetup = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern u8 D_80119478_msetup[];
extern u8 D_80119488_msetup[];
extern u8 D_80119498_msetup[];

void func_80108F74_msetup(void) {
    u8 order[4];
    s16 type;
    u8 partner;
    s8 star;
    s32 n;
    s32 i;
    u32 r;
    u8 c;
    u32 a;
    u32 b;
    GwSystem.current_board_index = D_80119478_msetup[GwStory.unk0];
    GwSystem.current_game_length = 0;
    type = D_80119488_msetup[GwStory.unk0];
    star = 0;
    if (type == 1) {
        GwSystem.total_turns = 20;
        star = 5;
    } else {
        GwSystem.total_turns = 15;
    }
    GwPlayer[0].chr = GwStory.unk1;
    GwPlayer[0].star = star;
    GwPlayer[0].pad = D_8011A948_msetup;
    GwPlayer[0].cpu_difficulty = 1;
    GwPlayer[0].stat = 0;
    GwPlayer[0].coin = 0;
    partner = D_80119498_msetup[GwStory.unk0];
    if (partner == GwStory.unk1) {
        partner = 1;
    }
    n = 0;
    if (type == 1) {
        GwPlayer[1].chr = partner;
        GwPlayer[1].star = star;
        GwPlayer[1].pad = D_8011AA30_msetup[1];
        GwPlayer[1].cpu_difficulty = GwStory.unk2;
        GwPlayer[1].stat = 1;
        GwPlayer[1].coin = 0;
        return;
    }
    c = 0;
    do {
        if (c != GwStory.unk1) {
            if (c != partner) {
                order[n++] = c;
            }
        }
        c++;
    } while (n < 4);
    for (n = 0x60; n != 0; n--) {
        r = ((u32(*)(void))func_801061E0_msetup)();
        a = r & 3;
        b = (r >> 2) & 3;
        c = order[a];
        order[a] = order[b];
        order[b] = c;
    }

    i = 1;
    if (GwStory.unk0 >= 11) {
        GwPlayer[i].chr = partner;
        GwPlayer[i].star = star;
        GwPlayer[i].pad = D_8011AA30_msetup[i];
        GwPlayer[i].cpu_difficulty = GwStory.unk2;
        GwPlayer[i].stat = 1;
        GwPlayer[i].coin = 0;
        i++;
    }
    for (n = 0; i < 4; i++, n++) {
        GwPlayer[i].chr = order[n];
        GwPlayer[i].star = star;
        GwPlayer[i].pad = D_8011AA30_msetup[i];
        GwPlayer[i].cpu_difficulty = GwStory.unk2;
        GwPlayer[i].stat = 1;
        GwPlayer[i].coin = 0;
    }
}

extern s32 D_801194A8_msetup[];
void func_80108F74_msetup(void);

void func_80109218_msetup(void) {
    s16 state[2];
    Process *proc;
    s32 i;
    s32 loop;

    D_8011A880_msetup = 4;
    func_80108F74_msetup();
    D_8011AA30_msetupSel.unk15 = GwSystem.current_board_index;
    D_8011AA30_msetupSel.unk12 = GwSystem.total_turns;
    D_8011AA30_msetupSel.unk17 = _CheckFlag(0x29);
    for (i = 0; i < D_8011A880_msetup; i++) {
        D_8011AA30_msetupSel.chr[i] = GwPlayer[i].chr;
        D_8011AA30_msetupSel.unk0C[i] = GwPlayer[i].star;
        D_8011AA30_msetupSel.pad[i] = GwPlayer[i].pad;
        if (GwPlayer[i].stat & 1) {
            D_8011AA30_msetupSel.unk08[i] = GwPlayer[i].cpu_difficulty;
        } else {
            D_8011AA30_msetupSel.unk08[i] = 0xFF;
        }
    }
    D_8011AA30_msetupSel.unk10 = 1;
    D_8011AA30_msetupSel.unk11 = 3;
    Hu3DModelPosSet(func_8000B108_main(D_80119424_msetup[2], 0x2B9), 0.0f, -37.5f, 100.0f);
    func_80107428_msetup();
    proc = omAddPrcObj(func_80117820_msetup, 0xBB8, 0x1000, 0);
    memset(&D_8011A880_msetupStep.step, 0, 6);
    D_8011A880_msetupStep.result = -1;
    proc->user_data = &D_8011A880_msetupStep.step;
    proc = omAddPrcObj(func_8010B1F4_msetup, 0x3E8, 0x600, 0);
    memset(state, 0, 4);
    proc->user_data = state;
    func_80106260_msetup(&D_80119580_msetup);
    func_8010BBF4_msetup(D_8011A880_msetup);
    HuPrcVSleep();
    WipeCreateIn(D_8011AA48_msetup, 0x10);
    HuAudFXPlay(0x2D8);
    func_801068F4_msetup(D_801195A0_msetup, 22.0f, (void (*)(s16, s16, s16))func_80107F88_msetup);
    D_8011AA4A_msetup = 1;
    state[0] = 1;
    HuAudFXPlay(0x2DB);
    D_8011A9F0_msetup[0].unk02 = 1;
    while (state[0] == 1) {
        HuPrcVSleep();
    }
    D_8011A990_msetup = 1;
    func_8010B9B8_msetup(0x4000, 0x4000);
    func_8010B998_msetup();
    func_8010B968_msetup(D_8011AA30_msetupSel.chr[0] + 0x1C00, 0);
    func_8010B82C_msetup(0x1A00);
    func_8010B858_msetup();
    func_8010B82C_msetup(D_801194A8_msetup[D_8011AA30_msetupSel.unk15]);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x1A07);
    func_8010B858_msetup();
    func_8010B998_msetup();
    D_8011A990_msetup = 2;
    D_8011A880_msetupStep.step = 0xC;
    do {
        HuPrcVSleep();
    } while (D_8011A880_msetupStep.step != 0);
    D_8011A990_msetup = 1;
    HuPrcVSleep();
    func_8010B9B8_msetup(0x4000, 0x4000);
    func_8010B82C_msetup(0x1A08);
    func_8010B858_msetup();
    D_8011A990_msetup = 0;
    HuAudFXPlay(0x2DB);
    for (i = 1; i < D_8011A880_msetup; i++) {
        D_8011A9F0_msetup[i].unk02 = 1;
    }
    i = 7;
    do {
        i--;
        HuPrcVSleep();
    } while (i != 0);
    D_8011A9F0_msetup[0].unk02 = 0x11;
    while (D_8011A9F0_msetup[D_8011A880_msetup - 1].unk02 != 0) {
        HuPrcVSleep();
    }
    D_8011A990_msetup = 1;
    func_8010B82C_msetup(0x1A09);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x1A0A);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x1A0B);
    func_8010B858_msetup();
    func_8010B82C_msetup(D_8011AA30_msetupSel.unk17 ? 0x1A10 : 0x1A0F);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x1A0C);
    func_8010B858_msetup();
    loop = 1;
    do {
        func_8010B82C_msetup(0x1A0D);
        if (func_8010B858_msetup() == 0) {
            func_8010B82C_msetup(0x1A0E);
            func_8010B858_msetup();
            HuAudFXPlay(0x2A6);
            D_8011A990_msetup = 0;
            for (i = 0; i < D_8011A880_msetup; i++) {
                D_8011A9F0_msetup[i].unk02 = 0x10;
            }
            HuAudSeqFadeOut(0x186);
            D_80119412_msetup = 1;
            HuAudFXPlay(0x2DF);
            func_801068F4_msetup(D_801197BC_msetup, 22.0f, NULL);
            _ClearFlag(0);
            _ClearFlag(0x28);
            _SetFlag(0x1B);
            if (D_8011AA30_msetupSel.unk17) {
                _SetFlag(0x20);
            } else {
                _ClearFlag(0x20);
            }
            GwSystem.playMode = 5;
            D_8011A944_msetup = 4;
            D_8011AA4C_msetup = 0x47;
            D_8011A946_msetup = 0;
            omOvlHisChg(0, 0x7D, 0, 0x4090);
            omovlhisidx++;
            loop = 0;
        } else {
            func_8010B82C_msetup(0x1501);
            if (func_8010B858_msetup() == 0) {
                loop = 0;
                D_8011A990_msetup = 0;
                D_80119410_msetup = 0x4B;
                HuAudFXPlay(0x2EC);
                func_801068F4_msetup(D_801196C0_msetup, 25.0f, NULL);
            }
        }
    } while (loop != 0);
    D_80119410_msetup = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern s32 D_801194C0_msetup[];
extern s32 D_801194D8_msetup[];
extern s32 D_801194F8_msetup[];

void func_80109868_msetup(void) {
    s16 state[2];
    Process *proc;
    s32 i;
    s32 loop;

    D_8011A880_msetup = 2;
    func_80108F74_msetup();
    D_8011AA30_msetupSel.unk15 = GwSystem.current_board_index;
    D_8011AA30_msetupSel.unk12 = GwSystem.total_turns;
    D_8011AA30_msetupSel.unk17 = _CheckFlag(0x29);
    for (i = 0; i < D_8011A880_msetup; i++) {
        D_8011AA30_msetupSel.chr[i] = GwPlayer[i].chr;
        D_8011AA30_msetupSel.unk0C[i] = GwPlayer[i].star;
        D_8011AA30_msetupSel.pad[i] = GwPlayer[i].pad;
        if (GwPlayer[i].stat & 1) {
            D_8011AA30_msetupSel.unk08[i] = GwPlayer[i].cpu_difficulty;
        } else {
            D_8011AA30_msetupSel.unk08[i] = 0xFF;
        }
    }
    D_8011AA30_msetupSel.unk10 = 1;
    D_8011AA30_msetupSel.unk11 = 1;
    Hu3DModelPosSet(func_8000B108_main(D_80119424_msetup[1], 0x2B9), 0.0f, -37.5f, 100.0f);
    func_80107428_msetup();
    proc = omAddPrcObj(func_80117820_msetup, 0xBB8, 0x1000, 0);
    memset(&D_8011A880_msetupStep.step, 0, 6);
    D_8011A880_msetupStep.result = -1;
    proc->user_data = &D_8011A880_msetupStep.step;
    proc = omAddPrcObj(func_8010B1F4_msetup, 0x3E8, 0x600, 0);
    memset(state, 0, 4);
    proc->user_data = state;
    func_80106260_msetup(&D_80119580_msetup);
    func_8010BBF4_msetup(D_8011A880_msetup);
    HuPrcVSleep();
    WipeCreateIn(D_8011AA48_msetup, 0x10);
    HuAudFXPlay(0x2D8);
    func_801068F4_msetup(D_801195A0_msetup, 22.0f, (void (*)(s16, s16, s16))func_80107F88_msetup);
    D_8011AA4A_msetup = 1;
    state[0] = 1;
    HuAudFXPlay(0x2DB);
    D_8011A9F0_msetup[0].unk02 = 1;
    while (state[0] == 1) {
        HuPrcVSleep();
    }
    D_8011A990_msetup = 1;
    func_8010B9B8_msetup(0x4000, 0x4000);
    func_8010B968_msetup(D_8011AA30_msetupSel.chr[0] + 0x1C00, 0);
    func_8010B82C_msetup(0x2900);
    func_8010B858_msetup();
    func_8010B82C_msetup(D_801194C0_msetup[D_8011AA30_msetupSel.unk15]);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x2907);
    func_8010B858_msetup();
    D_8011A880_msetupStep.step = 0xC;
    do {
        HuPrcVSleep();
    } while (D_8011A880_msetupStep.step != 0);
    func_8010B82C_msetup(0x2908);
    func_8010B858_msetup();
    HuAudFXPlay(0x2DB);
    for (i = 1; i < D_8011A880_msetup; i++) {
        D_8011A9F0_msetup[i].unk02 = 1;
    }
    i = 7;
    do {
        i--;
        HuPrcVSleep();
    } while (i != 0);
    D_8011A9F0_msetup[0].unk02 = 0x11;
    while (D_8011A9F0_msetup[D_8011A880_msetup - 1].unk02 != 0) {
        HuPrcVSleep();
    }
    if (D_8011AA30_msetupSel.chr[1] != 1) {
        func_8010B82C_msetup(D_801194D8_msetup[D_8011AA30_msetupSel.chr[1]]);
    } else {
        func_8010B82C_msetup(D_801194F8_msetup[D_8011AA30_msetupSel.unk15]);
    }
    func_8010B858_msetup();
    func_8010B82C_msetup(0x2914);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x2915);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x2916);
    func_8010B858_msetup();
    func_8010B82C_msetup(D_8011AA30_msetupSel.unk17 ? 0x291A : 0x2919);
    func_8010B858_msetup();
    loop = 1;
    do {
        func_8010B82C_msetup(0x2917);
        if (func_8010B858_msetup() == 0) {
            func_8010B82C_msetup(0x2918);
            func_8010B858_msetup();
            HuAudFXPlay(0x2A6);
            D_8011A990_msetup = 0;
            for (i = 0; i < D_8011A880_msetup; i++) {
                D_8011A9F0_msetup[i].unk02 = 0x10;
            }
            HuAudSeqFadeOut(0x186);
            D_80119412_msetup = 1;
            HuAudFXPlay(0x2DF);
            func_801068F4_msetup(D_801197BC_msetup, 22.0f, NULL);
            _ClearFlag(0);
            _ClearFlag(0x28);
            if (D_8011AA30_msetupSel.unk17) {
                _SetFlag(0x20);
            } else {
                _ClearFlag(0x20);
            }
            GwSystem.playMode = 6;
            D_8011A944_msetup = 3;
            D_8011AA4C_msetup = 0x5A;
            D_8011A946_msetup = 0;
            omOvlHisChg(0, 0x7D, 0, 0x4090);
            omovlhisidx++;
            loop = 0;
        } else {
            func_8010B82C_msetup(0x1501);
            if (func_8010B858_msetup() == 0) {
                loop = 0;
                D_8011A990_msetup = 0;
                D_80119410_msetup = 0x4B;
                HuAudFXPlay(0x2EC);
                func_801068F4_msetup(D_801196C0_msetup, 25.0f, NULL);
            }
        }
    } while (loop != 0);
    D_80119410_msetup = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

s16 func_80109EA0_msetup(s16 sel) {
    if (D_8011A886_msetup < 0) {
        return sel - 1;
    }
    func_8010B82C_msetup(0x4900);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x4902);
    func_8010B858_msetup();
    return sel + 1;
}

s16 func_80109F04_msetup(s16 sel) {
    if (D_8011A886_msetup < 0) {
        return sel - 1;
    }
    func_8010B968_msetup(D_8011AA34_msetup.chr + 0x1C00, 0);
    func_8010B82C_msetup(0x4A00);
    func_8010B858_msetup();
    func_8010B82C_msetup(0x4A02);
    func_8010B858_msetup();
    return sel + 1;
}

void func_8010BA6C_msetup(s32, s32);

s16 func_80109F7C_msetup(s16 sel) {
    s32 i;

    D_8011A882_msetup = 2;
    do {
        HuPrcVSleep();
    } while (D_8011A882_msetup != 0);
    if (D_8011A886_msetup != -1) {
        D_8011A990_msetup = 0;
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
        func_8010BA6C_msetup(1, D_8011A880_msetup);
        for (i = 4; i != 0; i--) {
            HuPrcVSleep();
        }
        HuAudFXPlay(0x2DB);
        for (i = 1; i < D_8011A880_msetup; i++) {
            D_8011A9F0_msetup[i].unk02 = 1;
        }
        for (i = 7; i != 0; i--) {
            HuPrcVSleep();
        }
        D_8011A9F0_msetup[0].unk02 = 0x11;
        while (D_8011A9F0_msetup[D_8011A880_msetup - 1].unk02 != 0) {
            HuPrcVSleep();
        }
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_8010A10C_msetup(s16 sel) {
    s32 i;

    if (D_8011AA41_msetup != 0) {
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F0_msetup[i].unk02 = 7;
        }
        D_8011A882_msetup = 3;
        while (TRUE) {
            HuPrcVSleep();
            if (D_8011A882_msetup == 0) {
                break;
            }
        }
    } else {
        D_8011A990_msetup = 1;
    }
    if (D_8011A886_msetup == -1) {
        HuAudFXPlay(0x2E4);
        func_8010BC18_msetup(1, D_8011A880_msetup);
    }
    if (D_8011A886_msetup < 0) {
        sel--;
    } else {
        sel++;
    }
    return sel;
}

s16 func_8010A204_msetup(s16 sel) {
    D_8011A886_msetup = 0;
    func_8010B82C_msetup(0x4919);
    if (func_8010B858_msetup() == 0) {
        func_8010B82C_msetup(0x491B);
        func_8010B858_msetup();
        sel = -2;
        HuAudFXPlay(0x2A6);
    } else {
        func_8010B82C_msetup(0x491A);
        if (func_8010B858_msetup() == 0) {
            HuAudFXPlay(0x2E4);
            func_8010BE8C_msetup(D_8011A880_msetup);
            sel = 1;
        } else {
            D_8011A886_msetup = -1;
            sel--;
        }
    }
    return sel;
}

void func_8010BC18_msetup(s32, s32);

s16 func_8010A2B0_msetup(s16 sel) {
    D_8011A886_msetup = 0;
    func_8010B82C_msetup(0x4919);
    if (func_8010B858_msetup() == 0) {
        func_8010B82C_msetup(0x491B);
        func_8010B858_msetup();
        sel = -2;
        HuAudFXPlay(0x2A6);
    } else {
        func_8010B82C_msetup(0x491A);
        if (func_8010B858_msetup() == 0) {
            HuAudFXPlay(0x2E4);
            func_8010BC18_msetup(1, D_8011A880_msetup);
            sel = 1;
        } else {
            D_8011A886_msetup = -1;
            sel--;
        }
    }
    return sel;
}

void func_8010A35C_msetup(s32 *tbl) {
    s16 state[2];
    Process *proc;
    s16 i;
    s32 j;

    D_8011A880_msetup = 4;
    Hu3DModelPosSet(func_8000B108_main(D_80119424_msetup[0], 0x2B9), 0.0f, -37.5f, 100.0f);
    func_80107428_msetup();
    proc = omAddPrcObj(func_80117820_msetup, 0xBB8, 0x1000, 0);
    memset(&D_8011A880_msetupStep.step, 0, 6);
    D_8011A880_msetupStep.result = -1;
    proc->user_data = &D_8011A880_msetupStep.step;
    proc = omAddPrcObj(func_8010B1F4_msetup, 0x3E8, 0x600, 0);
    memset(state, 0, 4);
    proc->user_data = state;
    if (D_8011A938_msetup == 6) {
        func_8010BA6C_msetup(0, 1);
    }
    func_80106260_msetup(&D_80119580_msetup);
    HuPrcVSleep();
    WipeCreateIn(D_8011AA48_msetup, 0x10);
    D_8011A886_msetup = 0;
    HuAudFXPlay(0x2D8);
    func_801068F4_msetup(D_801195A0_msetup, 22.0f, (void (*)(s16, s16, s16))func_80107F88_msetup);
    D_8011AA4A_msetup = 1;
    if (D_8011A938_msetup == 6) {
        HuAudFXPlay(0x2DB);
        D_8011A9F0_msetup[0].unk02 = 1;
    }
    state[0] = 1;
    while (state[0] == 1) {
        HuPrcVSleep();
    }
    D_8011A990_msetup = 1;
    func_8010B9B8_msetup(0x4000, 0x4000);
    i = 0;
    do {
        i = ((s16(*)(s16))tbl[i])(i);
    } while (i >= 0);
    D_8011A990_msetup = 0;
    if (i < -1) {
        for (j = 0; j < D_8011A880_msetup; j++) {
            D_8011A9F0_msetup[j].unk02 = 0xC;
        }
        HuPrcVSleep();
        for (j = 0; j < D_8011A880_msetup; j++) {
            D_8011A9F0_msetup[j].unk02 = 0x10;
        }
        HuAudSeqFadeOut(0x186);
        D_80119412_msetup = 1;
        HuAudFXPlay(0x2DF);
        func_801068F4_msetup(D_801197BC_msetup, 22.0f, NULL);
        for (j = 0; j < D_8011A880_msetup; j++) {
            GwPlayer[j].chr = D_8011AA30_msetupSel.chr[j];
            GwPlayer[j].star = D_8011AA30_msetupSel.unk0C[j];
            GwPlayer[j].coin = 0;
            GwPlayer[j].pad = D_8011AA30_msetupSel.pad[j];
            if (D_8011AA30_msetupSel.unk08[j] < 4) {
                GwPlayer[j].cpu_difficulty = D_8011AA30_msetupSel.unk08[j];
                GwPlayer[j].stat = 1;
            } else {
                GwPlayer[j].cpu_difficulty = 1;
                GwPlayer[j].stat = 0;
            }
        }
        D_8011A944_msetup = 1;
        D_8011AA4C_msetup = 0x69;
        D_8011A946_msetup = 0;
    } else {
        D_80119410_msetup = 0x4B;
        HuAudFXPlay(0x2EC);
        func_801068F4_msetup(D_801196C0_msetup, 25.0f, NULL);
    }
    D_80119410_msetup = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010A780_msetup(void) {
    func_8010A35C_msetup(&D_80119510_msetup);
}

extern s32 D_80119524_msetup;

void func_8010A7A0_msetup(void) {
    D_8011AA34_msetup.unk0C = 1;
    D_8011AA34_msetup.unk0D = 3;
    D_8011AA34_msetup.chr = GwStory.unk1;
    D_8011AA34_msetup.unk04 = 0xFF;
    func_8010A35C_msetup(&D_80119524_msetup);
}

extern s32 D_80119534_msetup[];
extern s32 D_80119548_msetup[];
s32 func_8010BA3C_msetup(void);
omObjData *func_8010E21C_msetup(void);

void func_8010A7EC_msetup(s16 mode) {
    s16 state[2];
    Process *proc;
    s32 *tbl;
    s32 i;
    s32 star;

    switch (mode) {
        default:
        case 0:
            D_8011A880_msetup = 4;
            D_8011AA30_msetupSel.unk10 = 1;
            D_8011AA30_msetupSel.unk11 = 3;
            D_8011AA30_msetupSel.chr[0] = 3;
            D_8011AA30_msetupSel.chr[1] = 2;
            D_8011AA30_msetupSel.chr[2] = 0;
            D_8011AA30_msetupSel.chr[3] = 4;
            tbl = D_80119534_msetup;
            i = 2;
            break;
        case 1:
            D_8011A880_msetup = 2;
            D_8011AA30_msetupSel.unk10 = 1;
            D_8011AA30_msetupSel.unk11 = 1;
            D_8011AA30_msetupSel.chr[0] = 0;
            D_8011AA30_msetupSel.chr[1] = 1;
            tbl = D_80119548_msetup;
            i = 1;
            break;
    }
    Hu3DModelPosSet(func_8000B108_main(D_80119424_msetup[i], 0x2B9), 0.0f, -37.5f, 100.0f);
    func_80107428_msetup();
    func_8010E21C_msetup();
    proc = omAddPrcObj(func_8010B1F4_msetup, 0x3E8, 0x600, 0);
    memset(state, 0, 4);
    proc->user_data = state;
    func_80106260_msetup(&D_80119580_msetup);
    func_8010BBF4_msetup(D_8011A880_msetup);
    HuPrcVSleep();
    WipeCreateIn(D_8011AA48_msetup, 0x10);
    HuAudFXPlay(0x2D8);
    func_801068F4_msetup(D_801195A0_msetup, 22.0f, (void (*)(s16, s16, s16))func_80107F88_msetup);
    D_8011AA4A_msetup = 1;
    state[0] = 1;
    HuAudFXPlay(0x2DB);
    for (i = 0; i < D_8011A880_msetup; i++) {
        D_8011A9F0_msetup[i].unk02 = 1;
    }
    while (state[0] == 1) {
        HuPrcVSleep();
    }
    D_8011A990_msetup = 1;
    func_8010B9B8_msetup(0x4000, 0x4000);
    func_8010B998_msetup();
    for (i = 0; i < 4; i++) {
        func_8010B82C_msetup(tbl[i]);
        func_8010B858_msetup();
        if (func_8010BA3C_msetup() & 0x4000) {
            func_8010B82C_msetup(tbl[4]);
            if (func_8010B858_msetup() == 0) {
                break;
            }
        }
    }
    if (i < 4) {
        D_8011A990_msetup = 0;
        D_80119410_msetup = 0x4B;
        HuAudFXPlay(0x2EC);
        func_801068F4_msetup(D_801196C0_msetup, 25.0f, NULL);
    } else {
        HuAudFXPlay(0x2A6);
        D_8011A990_msetup = 0;
        for (i = 0; i < D_8011A880_msetup; i++) {
            D_8011A9F0_msetup[i].unk02 = 0x10;
        }
        HuAudSeqFadeOut(0x186);
        D_80119412_msetup = 1;
        HuAudFXPlay(0x2DF);
        func_801068F4_msetup(D_801197BC_msetup, 22.0f, NULL);
        _ClearFlag(0);
        GwSystem.current_board_index = 6;
        GwSystem.total_turns = 20;
        GwSystem.current_game_length = 0;
        switch (mode) {
            default:
            case 0:
                D_8011A944_msetup = 4;
                D_8011AA4C_msetup = 0x47;
                D_8011A946_msetup = 0;
                star = 0;
                break;
            case 1:
                D_8011A944_msetup = 3;
                D_8011AA4C_msetup = 0x5A;
                D_8011A946_msetup = 0;
                star = 5;
                break;
        }
        for (i = 0; i < D_8011A880_msetup; i++) {
            GwPlayer[i].chr = D_8011AA30_msetupSel.chr[i];
            GwPlayer[i].star = star;
            GwPlayer[i].pad = D_8011A948_msetup;
            GwPlayer[i].cpu_difficulty = 1;
            GwPlayer[i].stat = 1;
            GwPlayer[i].coin = 0;
        }
    }
    D_80119410_msetup = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010AC78_msetup(void) {
    func_8010A7EC_msetup(0);
}

void func_8010AC94_msetup(void) {
    func_8010A7EC_msetup(1);
}

void func_8010ACB0_msetup(void) {
}
