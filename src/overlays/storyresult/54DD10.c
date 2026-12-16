#include "common.h"
#include "../ovl_81_name/ovl_81.h"

typedef struct StoryResultPos {
    s16 x;
    s16 y;
} StoryResultPos;

typedef struct StoryResultEnt {
    /* 0x00 */ StoryResultPos pos;
    /* 0x04 */ s16 spr;
    /* 0x06 */ s16 maxAlpha;
    /* 0x08 */ s16 state;
    /* 0x0A */ s16 unkA;
} StoryResultEnt; /* size = 0xC */

typedef struct StoryResultArg {
    /* 0x00 */ s16 mode;
    /* 0x02 */ s16 player;
    /* 0x04 */ s16 state;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 x;
    /* 0x0A */ s16 y;
} StoryResultArg;

typedef struct StoryResultWork {
    /* 0x000 */ StoryResultArg *arg;
    /* 0x004 */ StoryResultEnt ent[0x18];
    /* 0x124 */ s16 player;
    /* 0x126 */ s16 win[6];
    /* 0x132 */ s16 winFlag[6];
    /* 0x13E */ s16 grp;
    /* 0x140 */ s16 spr[4];
    /* 0x148 */ s16 grp2;
    /* 0x14A */ s16 spr2;
    /* 0x14C */ s16 fade2;
} StoryResultWork;

typedef struct StoryResultSprDef {
    s32 id;
    StoryResultPos pos;
} StoryResultSprDef;

typedef struct StoryResultWinDef {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
} StoryResultWinDef;

extern u8 D_8010A924_storyresult[];
extern StoryResultSprDef D_8010A9E4_storyresult[15];
extern s32 D_8010AA5C_storyresult[];
extern s32 D_8010AA78_storyresult[];
extern s32 D_8010AA90_storyresult[];
extern s32 D_8010AAA8_storyresult[];
extern s32 D_8010AAB8_storyresult[];
extern u8 D_8010AAD4_storyresult[];
extern u8 D_8010AAE0_storyresult[];
extern u8 D_8010AAEC_storyresult[][3];
extern StoryResultWinDef D_8010AB04_storyresult[];
extern s16 D_800D6B62_main;

void func_801085E8_storyresult(s16, s16, s16, s16, s16, s16);
void func_80108D34_storyresult(s16, StoryResultWork *);
s16 func_8010A370_storyresult(s16);
void func_8005BF70_main(s16, s16);

void func_801060D0_storyresult(Vec *);
Process *func_8010818C_storyresult(s16 *, s16);
extern u16 D_8010A910_storyresult;
extern s16 D_8010A912_storyresult;
extern s16 D_8010A914_storyresult;
extern Vec D_8010AB9C_storyresult[];
extern s16 D_8010AC28_storyresult;
extern s16 D_8010AC2A_storyresult;
extern s32 D_8010A920_storyresult;

static void func_80106190_storyresult(void);

extern u8 D_8010AB90_storyresult[];

s16 func_80108AC0_storyresult(s32, s32, u8 *);

typedef struct StoryResultPrcData {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 state;
} StoryResultPrcData;

s16 func_800E905C_minigame(s16);
void func_800E9170_minigame(void);
extern s16 D_800EBAF0_minigame;

void func_80106754_storyresult(void);
void func_8010822C_storyresult(void);
extern Vec D_8010AC0C_storyresult;
extern f32 D_8010A918_storyresult;
extern s16 D_8010ABE2_storyresult;
extern f32 D_8010AC24_storyresult;
extern f32 D_8010AC2C_storyresult;
extern u16 omovlstat;
void func_800E989C_minigame(void);
void func_80105C30_storyresult(omObjData *);
void func_80106C84_storyresult(void);
s16 func_80106E48_storyresult(void);
void func_80107204_storyresult(void);
void func_801083A4_storyresult(void);

void func_801059A0_storyresult(void) {
    omInitObjMan(51, 25);
    switch (omovlevtno) {
        case 0:
            if (func_80106E48_storyresult() == 0) {
                return;
            }
            break;
        case 2:
            func_800E989C_minigame();
            return;
    }
    Hu3DCamInit(1);
    Hu3DAnimInit(1);
    func_800142A0_main(25);
    func_8005A6B0_main();
    D_800CD280_main = 0;
    D_8010AC24_storyresult = 80.0f;
    D_8010AC2C_storyresult = 6000.0f;
    D_8010A918_storyresult = 58.0f;
    Hu3DCamSetPerspective(0, 58.0f, 80.0f, 6000.0f);
    D_8010AC0C_storyresult.x = 0.0f;
    D_8010AC0C_storyresult.y = 0.0f;
    D_8010AC0C_storyresult.z = 0.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    func_80106190_storyresult();
    omAddObj(10000, 0, 0, -1, func_80105C30_storyresult);
    HmfLightMaxSet(3);
    HmfLightColorSet(2, 0, 0, 0);
    HmfLightDirSet(2, 0.0f, 0.0f, 100.0f);
    HmfLightColorSet(3, 0xF0, 0xF0, 0xF0);
    HmfLightDirSet(3, 0.0f, 100.0f, 0.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_8001F38C_main(0x10, 0x10, 0xF0);
    omPrcSetStatBit(omAddPrcObj(func_80106754_storyresult, 0x1100, 0x400, 0), 0xA0);
    D_8010ABE2_storyresult = 0;
    func_80106C84_storyresult();
    switch (omovlevtno) {
        case 0:
            if (omovlstat & 0x4000) {
                omAddPrcObj(func_80107204_storyresult, 0x3F00, 0x1000, 0);
            }
            break;
        case 1:
            omAddPrcObj(func_8010822C_storyresult, 0x3F00, 0x1000, 0);
            break;
        case 2:
            break;
        case 3:
            omAddPrcObj(func_801083A4_storyresult, 0x3F00, 0x1000, 0);
            break;
    }
    WipeColorSet(0, 0, 0);
    D_8010AC2A_storyresult = 2;
    D_8010AC28_storyresult = 20;
}

void func_80105CF8_storyresult(omObjData *);

void func_80105C30_storyresult(omObjData *obj) {
    if (D_8010A910_storyresult == 0) {
        if (D_800D530C_main != 0) {
            goto wipe;
        }
    } else if (D_8010A910_storyresult != 1) {
        D_8010A910_storyresult--;
    } else {
    wipe:
        if (D_8010AC2A_storyresult >= 0) {
            WipeCreateOut(D_8010AC2A_storyresult, D_8010AC28_storyresult);
        }
        switch (D_8010A914_storyresult) {
            case 1:
                HuAudSeqFadeOut(30);
                break;
            case 2:
                HuAudSeqFadeOut(81);
                break;
        }
        obj->func = func_80105CF8_storyresult;
    }
}

extern s16 D_8010AC30_storyresult;
extern s16 D_8010AC32_storyresult;

void func_80105CF8_storyresult(omObjData *obj) {
    s32 stat;

    if (WipeStatGet() != 0) {
        return;
    }
    if (D_8010A912_storyresult != 0) {
        MBDBackKill();
        MBDBackClose();
    }
    func_8005F524_main();
    stat = 20;
    switch (D_8010ABE2_storyresult) {
        case 0:
        default:
            omOvlReturnEx(1);
            break;
        case 2:
            omOvlCallEx(D_8010AC32_storyresult, D_8010AC30_storyresult, stat);
            break;
        case 1:
            omOvlGotoEx(D_8010AC32_storyresult, D_8010AC30_storyresult, stat);
            break;
        case 3:
            omOvlGotoEx(D_8010AC32_storyresult, D_8010AC30_storyresult, 0x4090);
            break;
        case 4:
            omOvlGotoEx(D_8010AC32_storyresult, D_8010AC30_storyresult, 0x92);
            break;
    }
}

typedef struct StoryMdlDef {
    /* 0x00 */ s32 file;
    /* 0x04 */ s32 attr;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ s16 motAttr;
    /* 0x0C */ u32 mode;
    /* 0x10 */ Vec pos;
    /* 0x1C */ Vec rot;
} StoryMdlDef; /* size = 0x28 */

typedef struct StoryMdl {
    /* 0x00 */ s16 mdl;
    /* 0x02 */ s16 mot;
} StoryMdl;

void func_80105DEC_storyresult(StoryMdlDef *def, s16 mdl) {
    switch (def->mode) {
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

void func_80105EA0_storyresult(StoryMdlDef *def, StoryMdl *out, s32 n) {
    s16 i;
    s16 mdl;
    s32 mot;

    if (def == NULL || out == NULL) {
        return;
    }
    for (i = 0; i < n; i++) {
        out->mdl = func_8000B108_main(def->file, def->attr);
        mdl = out->mdl;
        func_80105DEC_storyresult(def, mdl);
        mot = HmfModelData[mdl].unk02;
        out->mot = mot;
        if (mot >= 0) {
            func_8001C814_main(mdl, -1, def->motAttr);
        }
        def++;
        out++;
    }
}

s32 func_80105F7C_storyresult(u32 seed) {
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

void func_80106050_storyresult(void) {
    D_8010A920_storyresult = func_80105F7C_storyresult(D_8010A920_storyresult);
}

u32 func_80106078_storyresult(u32 arg0) {
    s32 temp_v0;

    temp_v0 = func_80105F7C_storyresult(D_8010A920_storyresult);
    D_8010A920_storyresult = temp_v0;
    return (u32)(temp_v0 & 0x7FFFFFFF) % arg0;
}

typedef struct StoryCamDef {
    /* 0x00 */ Vec rot;
    /* 0x0C */ Vec center;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 fov;
} StoryCamDef;

void func_801060D0_storyresult(Vec *arg) {
    StoryCamDef *c = (StoryCamDef *)arg;
    f32 fov;

    CRot = c->rot;
    D_8010AC0C_storyresult = CRot;
    Center = c->center;
    CZoom = c->zoom;
    fov = c->fov;
    if (fov != D_8010A918_storyresult) {
        D_8010A918_storyresult = fov;
        Hu3DCamSetPerspective(0, fov, D_8010AC24_storyresult, D_8010AC2C_storyresult);
    }
}

extern s8 D_8010A91C_storyresult;
extern Vec D_8010AC00_storyresult;
extern Vec D_8010AC18_storyresult;
extern f32 D_800CE17C_main[];
extern f32 D_800D5210_main;
extern f32 D_800CB890_main;
#define SR_ROT_X(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (x) + (1.0f - (x) * (x)) * cosdf(a)) + (vy) * ((x) * (y) * (1.0f - cosdf(a)) - (z) * sindf(a)) + (vz) * ((x) * (z) * (1.0f - cosdf(a)) + (y) * sindf(a)))
#define SR_ROT_Y(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (y) * (1.0f - cosdf(a)) + (z) * sindf(a)) + (vy) * ((y) * (y) + (1.0f - (y) * (y)) * cosdf(a)) + (vz) * ((y) * (z) * (1.0f - cosdf(a)) - (x) * sindf(a)))
#define SR_ROT_Z(x, y, z, a, vx, vy, vz) \
    ((vx) * ((x) * (z) * (1.0f - cosdf(a)) - (y) * sindf(a)) + (vy) * ((y) * (z) * (1.0f - cosdf(a)) + (x) * sindf(a)) + (vz) * ((z) * (z) + (1.0f - (z) * (z)) * cosdf(a)))

void func_80106190_storyresult(void) {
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

    if (D_8010A91C_storyresult == 0) {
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
        up.x = SR_ROT_X(dx, dy, dz, rz, ux, uy, uz);
        up.y = SR_ROT_Y(dx, dy, dz, rz, ux, uy, uz);
        up.z = SR_ROT_Z(dx, dy, dz, rz, ux, uy, uz);
    } else {
        pos = D_8010AC18_storyresult;
        at = D_8010AC00_storyresult;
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

void func_80106754_storyresult(void) {
    while (1) {
        func_80106190_storyresult();
        HuPrcVSleep();
    }
}

typedef struct StoryResultCamKey {
    /* 0x00 */ Vec rot;
    /* 0x0C */ Vec center;
    /* 0x18 */ f32 zoom;
    /* 0x1C */ f32 fov;
    /* 0x20 */ f32 t;
} StoryResultCamKey; // sizeof 0x24
f32 func_80018ACC_main(f32 *, f32 *, f32);
extern Vec D_8010AC0C_storyresult;
extern f32 D_8010A918_storyresult;

void func_80106780_storyresult(StoryResultCamKey *keys, f32 speed, void (*cb)(s16, s16, s16)) {
    f32 out[10];
    f32 p[4];
    f32 k[4];
    f32 *a;
    f32 *b;
    f32 *c;
    f32 *d;
    f32 *o;
    StoryResultCamKey *key;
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
        D_8010AC0C_storyresult.x = CRot.x = out[0];
        D_8010AC0C_storyresult.y = CRot.y = out[1];
        D_8010AC0C_storyresult.z = CRot.z = out[2];
        CZoom = out[6];
        gCameraList->fov[0] = D_8010A918_storyresult = out[7];
        if (cb != NULL) {
            f((s32)total, seg, i);
        }
        HuPrcVSleep();
    }
    seg++;
    D_8010AC0C_storyresult.x = CRot.x = keys[seg].rot.x;
    D_8010AC0C_storyresult.y = CRot.y = keys[seg].rot.y;
    D_8010AC0C_storyresult.z = CRot.z = keys[seg].rot.z;
    CZoom = keys[seg].zoom;
    Center.x = keys[seg].center.x;
    Center.y = keys[seg].center.y;
    Center.z = keys[seg].center.z;
    gCameraList->fov[0] = D_8010A918_storyresult = keys[seg].fov;
    D_800CB99C_main = 0;
}

typedef struct StoryMgSetup {
    /* 0x00 */ u8 order[4];
    /* 0x04 */ s8 slot[4];
    /* 0x08 */ u8 team[4];
    /* 0x0C */ u8 flag[4];
    /* 0x10 */ u8 unk10;
    /* 0x11 */ u8 unk11;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 humans;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
} StoryMgSetup;

extern StoryMgSetup D_8010ABE8_storyresult;
extern u16 D_8010ABE0_storyresult;

void func_80106C84_storyresult(void) {
    s16 i;
    s16 n;
    s16 c;
    s16 j;

    for (i = 0; i < 4; i++) {
        D_8010ABE8_storyresult.order[i] = 0xFF;
        D_8010ABE8_storyresult.slot[i] = i;
        D_8010ABE8_storyresult.team[i] = 0xFF;
        D_8010ABE8_storyresult.flag[i] = 0;
    }
    for (i = 0, n = 0; i < 4; i++) {
        if (CheckControllerRead(i) != 0) {
            D_8010ABE8_storyresult.order[n] = i;
            n++;
        }
    }
    for (i = 0; i < 4; i++) {
        if (D_8010ABE8_storyresult.order[i] == 0xFF) {
            for (c = 0; c < 4; c++) {
                for (j = 0; j < 4; j++) {
                    if (D_8010ABE8_storyresult.order[j] == c) {
                        break;
                    }
                }
                if (j == 4) {
                    break;
                }
            }
            D_8010ABE8_storyresult.order[i] = c;
        }
    }
    D_8010ABE8_storyresult.unk12 = 0;
    D_8010ABE8_storyresult.unk16 = 0;
    D_8010ABE8_storyresult.unk13 = 0;
    D_8010ABE8_storyresult.humans = n;
    D_8010ABE8_storyresult.unk10 = 0;
    D_8010ABE8_storyresult.unk11 = 4;
    D_8010ABE8_storyresult.unk15 = 0;
    D_8010ABE0_storyresult = D_8010ABE8_storyresult.order[0];
}

extern u16 kakusiMasuItemHis[];
extern s8 D_800CE20A_main;

s16 func_80106E48_storyresult(void) {
    s16 r;
    s16 i;
    u16 p;

    r = 0;
    switch (D_8010A924_storyresult[GwStory.unk0]) {
        case 0:
            if ((p = kakusiMasuItemHis[0]) < 6 && GwStory.unk1 == GwPlayer[(s16)p].chr) {
                r++;
            }
            break;
        case 1:
            if (((s16 *)kakusiMasuItemHis)[2] == 0) {
                if ((p = kakusiMasuItemHis[0]) < 6 && GwStory.unk1 == GwPlayer[(s16)p].chr) {
                    r++;
                }
            }
            break;
        case 2:
            for (i = 0; i < 2; i++) {
                if (GwPlayer[i].chr == GwStory.unk1) {
                    break;
                }
            }
            if (i < 2 && GwPlayer[i].bonusCoin >= 0) {
                r++;
            }
            break;
        default:
            r++;
            break;
    }
    if (r == 0) {
        D_8010ABE2_storyresult = 1;
        D_8010AC32_storyresult = 0x75;
        D_8010AC30_storyresult = 0;
        D_800CE20A_main = 15;
        omOvlGotoEx(0x75, 0, 0x14);
    }
    return r;
}
