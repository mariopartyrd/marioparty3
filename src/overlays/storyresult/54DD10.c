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

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80106E48_storyresult);

s16 func_80106FF0_storyresult(void) {
    s16 count = (u8)GwStory.unk_64[0xF] != 0;
    s32 i;

    for (i = 0; i < 12; i++) {
        if ((u8)GwStory.unk_64[i + 3] != 0) {
            count++;
        }
    }
    return count;
}

void func_80050614_main(s32);

void func_80107030_storyresult(void) {
    s32 i;

    GwStory.unk_64[0] = GwStory.unk0;
    GwStory.unk_64[1] = GwStory.unk1;
    GwStory.unk_64[2] = GwStory.unk2;
    GwStory.unk_64[15] = GwStory.unkF;
    for (i = 0; i < 12; i++) {
        GwStory.unk_64[i + 3] = GwStory.unk3[i];
    }
    _ClearFlag(0x28);
    _SetFlag(0x18);
    if (_CheckFlag(0x20) != 0) {
        _SetFlag(0x29);
    } else {
        _ClearFlag(0x29);
    }
    func_80050614_main(1);
}

s16 func_801070D8_storyresult(void) {
    s16 c;
    s16 n;
    s32 i;

    c = GwStory.unk1;
    n = GwStory.unk58[c] != 0;
    for (i = 0; i < 12; i++) {
        if (GwStory.unk10[c][i] != 0) {
            n++;
        }
    }
    return n;
}

void func_80107140_storyresult(void) {
    s16 c;
    s32 i;

    c = GwStory.unk1;
    GwStory.unk58[c] = GwStory.unkF;
    for (i = 0; i < 12; i++) {
        GwStory.unk10[c][i] = GwStory.unk3[i];
    }
    GwStory.unk5E[c] = GwStory.unk2;
    _ClearFlag(0x28);
    if (_CheckFlag(0x20) != 0) {
        _SetFlag(0x29);
    } else {
        _ClearFlag(0x29);
    }
    func_80050614_main(1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80107204_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80107920_storyresult);

extern u16 D_8010ABE0_storyresult;
void func_80107920_storyresult(void);

Process *func_8010818C_storyresult(s16 *out, s16 player) {
    s32 c;
    Process *prc;

    c = func_8010A370_storyresult(player);
    if (c < 0) {
        *out = -1;
        return NULL;
    }
    if (c >= 4) {
        _SetFlag(0x1D);
    }
    _SetFlag(0x1E);
    *out = player;
    D_800EBAF0_minigame = D_8010ABE0_storyresult;
    prc = omAddPrcObj(func_80107920_storyresult, 0x4000, 0x800, 0);
    prc->user_data = out;
    return prc;
}

void func_8010822C_storyresult(void) {
    s16 sp10;

    D_800CD280_main = 0;
    func_801060D0_storyresult(&D_8010AB9C_storyresult[0]);
    D_8010A912_storyresult = 1;
    func_800E4F50_name_81(hvq_data_ROM_START);
    MBDBackLoad(0x20);
    func_800E8180_name_81(1000.0f, 10000.0f);
    D_8010AC2A_storyresult = 0xB;
    WipeCreateIn(0xB, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    func_8010818C_storyresult(&sp10, -1);
    while (sp10 >= -1) {
        HuPrcVSleep();
    }
    D_8010AC2A_storyresult = 0xB;
    D_8010AC28_storyresult = 0x36;
    D_8010A914_storyresult = 2;
    D_8010A910_storyresult = 1;

    while (1) {
        HuPrcVSleep();
    }
}

Process *func_8010832C_storyresult(s16 *handle, s16 id) {
    Process *process;

    if (func_800E905C_minigame(id) < 0) {
        *handle = -1;
        return NULL;
    }
    *handle = id;
    D_800EBAF0_minigame = 0;
    process = omAddPrcObj(func_800E9170_minigame, 0x4000, 0x800, 0);
    process->user_data = handle;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_801083A4_storyresult);

void func_801085E8_storyresult(s16 group, s16 index, s16 spr, s16 prio, s16 x, s16 y) {
    func_80055458_main(group, index, 0x100);
    HuSprAttrReset(group, index, 0xFFFF);
    HuSprAttrSet(group, index, 0x9000);
    HuSprScaleSet(group, index, 1.0f, 1.0f);
    func_800550F4_main(group, index, 0);
    func_80055024_main(group, index, spr, 0);
    HuSprPriSet(group, index, prio);
    func_80054904_main(group, index, x, y);
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_801086E4_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80108884_storyresult);

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80108AC0_storyresult);

s16 func_80108CB8_storyresult(s32 arg0) {
    return func_80108AC0_storyresult(arg0, GwStory.unk58[GwStory.unk1], GwStory.unk10[GwStory.unk1]);
}

s16 func_80108D04_storyresult(s32 arg0) {
    return func_80108AC0_storyresult(arg0, (u8)GwStory.unk_64[0xF], (u8 *)&GwStory.unk_64[3]);
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_80108D34_storyresult);

void func_80108F0C_storyresult(void) {
    s16 cur[3];
    s16 delta[3];
    s32 ids[4];
    StoryResultArg *arg;
    s16 *colWin;
    u8 *cycBase;
    s16 grp;
    s16 state;
    s16 toggle;
    s16 fadeWait;
    s16 alphaStep;
    s16 alpha2;
    s16 alphaStep2;
    s16 showColor;
    s16 period;
    s16 timer;
    s16 cycling;
    s16 page;
    s16 prevPage;
    s16 changing;
    s16 colorIdx;
    s16 c;
    s16 hasPartner;
    s16 flag6;
    StoryResultWork *work;
    StoryResultEnt *e;
    StoryResultSprDef *def;
    s16 *p;
    s16 *q;
    u8 *cyc;
    s32 i;
    s16 j;
    s16 spr;
    s16 x;
    s16 y;
    s16 alpha;
    s32 id;
    s16 val;
    s16 px;
    s16 py;

    arg = HuPrcCurrentGet()->user_data;
    work = HuMemAllocTag(0x150, 0x7918);
    memset(work, 0, 0x150);
    work->arg = arg;
    page = 0;
    prevPage = 0;
    e = work->ent;
    hasPartner = 0;
    for (i = 0; i < 0x18; i++, e++) {
        e->spr = -1;
        e->maxAlpha = 0x100;
        e->state = 0;
        e->unkA = 0;
    }
    work->grp2 = work->spr2 = -1;
    colorIdx = -1;
    ids[3] = 0;
    switch (arg->mode) {
        case 0:
        default:
            showColor = 1;
            colorIdx = func_8010A370_storyresult(arg->player);
            ids[0] = 0x6101;
            ids[2] = D_8010AAA8_storyresult[GwStory.unk5E[arg->player]];
            ids[3] = D_8010AAB8_storyresult[colorIdx];
            work->player = arg->player;
            break;
        case 1:
            arg->player = GwStory.unk1;
            showColor = 1;
            colorIdx = func_8010A370_storyresult(-1);
            ids[0] = 0x6101;
            ids[2] = D_8010AAA8_storyresult[GwStory.unk2];
            ids[3] = D_8010AAB8_storyresult[colorIdx];
            work->player = -1;
            break;
        case 2:
            if (func_80106FF0_storyresult() != 0) {
                hasPartner = 1;
            }
            arg->player = GwStory.unk1;
            ids[0] = 0x6100;
            ids[2] = D_8010AAA8_storyresult[GwStory.unk2];
            work->player = -1;
            showColor = 1;
            if (GwStory.unk0 == 0xC) {
                colorIdx = func_8010A370_storyresult(-1);
                page = 2;
                prevPage = 2;
            } else {
                page = D_8010A924_storyresult[GwStory.unk0];
                prevPage = page;
            }
            break;
    }
    ids[1] = D_8010AA90_storyresult[arg->player];
    grp = HuSprGrpCreate(0x18, 0);
    j = 0;
    def = D_8010A9E4_storyresult;
    e = work->ent;
    for (i = 0; i < 15U; i++, j++, def++, e++) {
        val = 0x4B0;
        e->spr = spr = func_8000B838_main(def->id);
        e->pos = def->pos;
        x = e->pos.x + arg->x;
        y = e->pos.y + arg->y;
        if (i >= 2) {
            val = 0x4AF;
        }
        func_801085E8_storyresult(grp, j, spr, val, x, y);
    }
    HuSprScaleSet(grp, 1, 1.0f, 1.02f);
    if (arg->mode == 2) {
        func_80055420_main(grp, 1, 0, 0, 0);
        func_80055458_main(grp, 1, 0xFF);
    } else {
        func_80055420_main(grp, 1, 0, 0, 0);
        func_80055458_main(grp, 1, 0xFF);
    }
    work->ent[1].maxAlpha = 0xFF;
    work->grp = grp;
    spr = func_8000B838_main(D_8010AA78_storyresult[arg->player]);
    work->ent[15].spr = spr;
    work->ent[15].pos.x = -0x60;
    work->ent[15].pos.y = -0x4A;
    px = work->ent[15].pos.x + arg->x;
    py = arg->y - 0x4A;
    func_801085E8_storyresult(grp, 15, spr, 0x4B0, px, py);
    if (hasPartner != 0) {
        spr = func_8000B838_main(D_8010AA78_storyresult[((u8 *)GwStory.unk_64)[1]]);
        work->ent[23].spr = spr;
        work->ent[23].pos.x = -0x60;
        work->ent[23].pos.y = -0x4A;
        px = work->ent[23].pos.x + arg->x;
        py = arg->y - 0x4A;
        func_801085E8_storyresult(grp, 23, spr, 0x4B0, px, py);
    }
    p = work->spr;
    for (i = 0; i < 4; i++, p++) {
        *p = func_8000B838_main(D_8010AA5C_storyresult[i]);
    }
    work->grp2 = HuSprGrpCreate(0xD, 0);
    work->spr2 = func_8000B838_main(0x15001D);
    y = arg->y - 0x1C;
    for (i = 0; i < 0xD; i++) {
        px = arg->x + (s16)(i * 12 - 24);
        func_801085E8_storyresult(work->grp2, i, work->spr2, 0x4B0, px, y);
    }
    D_800D6B62_main = 0x190;
    p = work->win;
    q = work->winFlag;
    x = arg->x;
    y = arg->y;
    for (i = 0; i < 6U; i++, p++, q++) {
        *p = func_8005A968_main(x + D_8010AB04_storyresult[i].x, y + D_8010AB04_storyresult[i].y,
                                D_8010AB04_storyresult[i].w, D_8010AB04_storyresult[i].h, 0, 0xC);
        func_8005BDFC_main(*p, 0);
        func_8005BEE0_main(*p, 0);
        func_8005C060_main(*p, 2, 0xFF, 0x40, 0x40);
        func_8005C060_main(*p, 5, 0, 0xB0, 0xC0);
        func_8005C060_main(*p, 4, 0x60, 0xFF, 0x40);
        func_8005C060_main(*p, 6, 0xFF, 0xFF, 0x40);
        func_8005C154_main(*p, 0x40, 0x40, 0x40);
        func_8005FBF8_main(*p, 0, 0, 0);
        func_8005C02C_main(*p, 7);
        func_8005BF70_main(*p, 0);
        *q = 0;
    }
    p = work->win;
    q = work->winFlag;
    func_8005B43C_main(work->win[0], ids[0], -1, -1);
    func_8005B43C_main(work->win[1], ids[1], -1, -1);
    func_8005B43C_main(work->win[2], ids[2], -1, -1);
    work->winFlag[0] = work->winFlag[1] = work->winFlag[2] = 1;
    if (showColor != 0) {
        if (ids[3] != 0) {
            func_8005B43C_main(work->win[3], ids[3], -1, -1);
        }
        q[3] = 1;
        func_8005C060_main(p[3], 7, D_8010AAEC_storyresult[colorIdx][0], D_8010AAEC_storyresult[colorIdx][1],
                           D_8010AAEC_storyresult[colorIdx][2]);
    }
    func_8005B43C_main(p[5], 0x6111, -1, -1);
    func_80108D34_storyresult(page, work);
    state = 0;
    work->fade2 = 0;
    toggle = 0;
    fadeWait = 0;
    changing = 0;
    alphaStep = 0;
    alpha = 0;
    alphaStep2 = 0;
    alpha2 = 0;
    cycling = 0;
    timer = 0;
    period = 0;
    colWin = &work->win[3];
    flag6 = 0;
    do {
        if ((state == 1 || state == 2) && work->winFlag[0] == 0) {
            arg->state = 0;
        }
        if (fadeWait != 0 && ((alphaStep == 0) & (alphaStep2 == 0))) {
            fadeWait = 0;
            arg->state = 0;
        }
        if (changing != 0) {
            if (alphaStep == 0 && alphaStep2 == 0) {
                changing = 0;
                func_80108D34_storyresult(page, work);
                alpha = 0;
                alphaStep = 0x33;
                alpha2 = 0;
                alphaStep2 = 0x33;
                fadeWait = 1;
                if (page >= 4) {
                    if (flag6 != 0) {
                        flag6 = 0;
                        if (page == 6) {
                            e = &work->ent[23];
                        } else {
                            e = &work->ent[15];
                        }
                        e->state = 1;
                    }
                    id = 0;
                    if (page == 5) {
                        func_8005B43C_main(work->win[0], ids[0], -1, -1);
                        func_8005B43C_main(work->win[1], ids[1], -1, -1);
                        func_8005B43C_main(work->win[2], ids[2], -1, -1);
                        id = ids[3];
                        c = colorIdx;
                    } else if (page == 4) {
                        c = func_8010A370_storyresult(GwStory.unk1);
                        func_8005B43C_main(work->win[2], D_8010AAA8_storyresult[GwStory.unk5E[GwStory.unk1]], -1, -1);
                        id = 0;
                        if (c < 0) {
                            func_8005B43C_main(work->win[0], 0x6100, -1, -1);
                        } else {
                            func_8005B43C_main(work->win[0], 0x6101, -1, -1);
                            id = D_8010AAB8_storyresult[c];
                        }
                    } else if (page == 6) {
                        c = func_8010A370_storyresult(-2);
                        func_8005B43C_main(work->win[1], D_8010AA90_storyresult[((u8 *)GwStory.unk_64)[1]], -1, -1);
                        func_8005B43C_main(work->win[2], D_8010AAA8_storyresult[((u8 *)GwStory.unk_64)[2]], -1, -1);
                        id = 0;
                        if (c < 0) {
                            func_8005B43C_main(work->win[0], 0x6100, -1, -1);
                        } else {
                            func_8005B43C_main(work->win[0], 0x6101, -1, -1);
                            id = D_8010AAB8_storyresult[c];
                        }
                    }
                    if (id != 0) {
                        func_8005B43C_main(work->win[3], id, -1, -1);
                        func_8005C060_main(work->win[3], 7, D_8010AAEC_storyresult[c][0], D_8010AAEC_storyresult[c][1],
                                           D_8010AAEC_storyresult[c][2]);
                        if (c == 4) {
                            cycling = 1;
                            cyc = cycBase = D_8010AAD4_storyresult;
                            period = 6;
                        } else if (c == 3) {
                            cycling = 1;
                            cyc = cycBase = D_8010AAE0_storyresult;
                            period = 8;
                        }
                    } else {
                        func_8005D294_main(work->win[3]);
                    }
                    for (i = 0; i < 4; i++) {
                        work->winFlag[i] = 1;
                    }
                }
            }
        } else if (prevPage != page) {
            alpha = 0xFF;
            alphaStep = -0x33;
            alpha2 = 0xFF;
            alphaStep2 = -0x33;
            work->winFlag[4] = 1;
            if (prevPage >= 3) {
                work->winFlag[5] = 1;
                work->fade2 = 1;
            }
            for (e = work->ent, i = 0; i < 0x18; i++, e++) {
                if (e->unkA > 0) {
                    e->unkA = 0;
                    e->state = 1;
                }
            }
            if (page >= 4) {
                cycling = 0;
                for (i = 0; i < 4; i++) {
                    work->winFlag[i] = 1;
                }
            }
            if (page == 6 || prevPage == 6) {
                flag6 = 1;
                if (page == 6) {
                    e = &work->ent[15];
                } else {
                    e = &work->ent[23];
                }
                e->state = 2;
            }
            prevPage = page;
            changing = 1;
        }
        if (state != arg->state) {
            e = work->ent;
            switch (arg->state) {
                case 0:
                    break;
                case 0xFF:
                    break;
                case 1:
                    if (toggle == 0) {
                        toggle = 1;
                        alphaStep = 0x24;
                        alpha2 = 0;
                        alphaStep2 = 0x24;
                        e[0].state = toggle;
                        e[1].state = toggle;
                        e[15].state = toggle;
                        alpha = 0;
                        if (colorIdx == 4) {
                            cycling = 1;
                            cyc = cycBase = D_8010AAD4_storyresult;
                            period = 6;
                        } else if (colorIdx == 3) {
                            cycling = 1;
                            cyc = cycBase = D_8010AAE0_storyresult;
                            period = 8;
                        }
                    }
                    break;
                case 2:
                    if (toggle != 0) {
                        toggle = 0;
                        alpha = 0xFF;
                        alphaStep = -0x24;
                        alpha2 = 0xFF;
                        alphaStep2 = -0x24;
                        e[0].state = 1;
                        e[1].state = 1;
                        e[15].state = 1;
                        for (q = work->winFlag, i = 0; i < 5; i++, q++) {
                            *q = 1;
                        }
                        e = work->ent;
                        if (prevPage >= 3) {
                            work->winFlag[5] = 1;
                            work->fade2 = 1;
                        }
                        for (i = 0; i < 0x18; i++, e++) {
                            if (e->unkA > 0) {
                                e->unkA = 0;
                                e->state = 1;
                            }
                        }
                    }
                    break;
                case 3:
                    page++;
                    if (page >= 4) {
                        page = 0;
                    }
                    break;
                case 4:
                    page--;
                    if (page < 0) {
                        page = 3;
                    }
                    break;
                case 5:
                    i = 0;
                    goto setpage;
                case 6:
                    i = 1;
                    goto setpage;
                case 7:
                    i = 2;
                    goto setpage;
                case 8:
                    i = 3;
                    goto setpage;
                case 9:
                    i = 4;
                    goto setpage;
                case 10:
                    i = 5;
                    if (page != 4 && page != 6) {
                        arg->state = 8;
                        i = 3;
                    }
                    goto setpage;
                case 11:
                    i = 6;
                setpage:
                    if (page == i) {
                        arg->state = 0;
                    }
                    page = i;
                    break;
            }
            state = arg->state;
        }
        if (cycling != 0) {
            if (timer != 0) {
                timer--;
                cur[0] -= delta[0];
                cur[1] -= delta[1];
                cur[2] -= delta[2];
                func_8005C060_main(*colWin, 7, (u8)cur[0], (u8)cur[1], (u8)cur[2]);
            } else {
                cur[0] = cyc[0];
                cur[1] = cyc[1];
                cur[2] = cyc[2];
                func_8005C060_main(*colWin, 7, (u8)cur[0], (u8)cur[1], (u8)cur[2]);
                cyc += 3;
                if (cyc[0] == 0 && cyc[1] == 0 && cyc[2] == 0) {
                    cyc = cycBase;
                }
                delta[0] = (cur[0] - cyc[0]) / period;
                delta[1] = (cur[1] - cyc[1]) / period;
                delta[2] = (cur[2] - cyc[2]) / period;
                timer = period - 1;
            }
        }
        if (alphaStep != 0) {
            alpha += alphaStep;
            val = 0;
            if (alpha >= 0xFF) {
                alphaStep = 0;
                alpha = 0xFF;
                val = 1;
            } else if (alpha <= 0) {
                alphaStep = 0;
                alpha = 0;
                val = 1;
            }
            for (e = work->ent, i = 0; i < 0x18; i++, e++) {
                if (e->state > 0) {
                    if (e->state == 1) {
                        e->state = 2;
                        HuSprAttrReset(grp, i, 0x8000);
                    }
                    if (val) {
                        e->state = 0;
                    }
                    if (alpha == 0) {
                        HuSprAttrSet(grp, i, 0x8000);
                    }
                    if (alpha >= e->maxAlpha) {
                        func_80055458_main(grp, i, e->maxAlpha);
                    } else {
                        func_80055458_main(grp, i, alpha);
                    }
                }
            }
            if (work->fade2 != 0) {
                if (val) {
                    work->fade2 = 0;
                }
                x = work->grp2;
                for (i = 0; i < 0xD; i++) {
                    if (alpha == 0) {
                        HuSprAttrSet(x, i, 0x8000);
                    }
                    func_80055458_main(x, i, alpha);
                }
            }
        }
        if (alphaStep2 != 0) {
            alpha2 += alphaStep2;
            val = 0;
            if (alpha2 >= 0xFF) {
                alphaStep2 = 0;
                alpha2 = 0xFF;
                val = 1;
            } else if (alpha2 <= 0) {
                alphaStep2 = 0;
                alpha2 = 0;
                val = 1;
            }
            for (p = work->win, q = work->winFlag, i = 0; i < 6; i++, p++, q++) {
                if (*q > 0) {
                    if (val) {
                        *q = 0;
                    }
                    func_8005BF70_main(*p, alpha2);
                }
            }
        }
        HuPrcVSleep();
    } while (state != 0xFF);
    HuSprGrpKill(grp);
    for (e = work->ent, i = 0; i < 0x17U; i++, e++) {
        if (e->spr >= 0) {
            HuSprKill(e->spr);
        }
    }
    p = work->spr;
    HuSprGrpKill(work->grp2);
    HuSprKill(work->spr2);
    for (i = 0; i < 4; i++, p++) {
        if (*p >= 0) {
            HuSprKill(*p);
        }
    }
    for (p = work->win, i = 0; i < 6U; i++, p++) {
        func_8005F364_main(*p);
    }
    HuMemFree(work);
    arg->state = 0;
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern u8 D_8010AB7C_storyresult[];
extern u8 D_8010AB84_storyresult[];
extern u8 D_8010AB8C_storyresult[];

s16 func_8010A370_storyresult(s16 player) {
    u8 *rank;
    u8 *marks;
    s16 sum;
    s32 i;
    s16 j;

    if (player >= 6) {
        return -1;
    }
    if (player < 0) {
        if (player == -2) {
            rank = (u8 *)&GwStory.unk_64[15];
            marks = (u8 *)&GwStory.unk_64[3];
        } else {
            rank = &GwStory.unkF;
            marks = GwStory.unk3;
        }
    } else {
        rank = &GwStory.unk58[player];
        marks = GwStory.unk10[player];
    }
    if (*rank == 0) {
        return -1;
    }
    if (*rank > 4) {
        *rank = 4;
    }
    sum = D_8010AB84_storyresult[*rank];
    for (i = 0; i < 12; i++, marks++) {
        if (*marks == 0) {
            return -1;
        }
        if (*marks > 4) {
            *marks = 4;
        }
        sum += D_8010AB7C_storyresult[*marks];
    }
    for (j = 0; j < 4; j++) {
        if (sum < D_8010AB8C_storyresult[j]) {
            break;
        }
    }
    return j;
}

Process *func_8010A4A4_storyresult(s16 mode, s16 player) {
    StoryResultArg *arg;
    Process *prc;

    if ((mode == 0 || mode == 1) && func_8010A370_storyresult(player) < 0) {
        return NULL;
    }
    arg = HuMemAllocTag(0xC, 0x7918);
    memset(arg, 0, 0xC);
    arg->x = 0xA0;
    arg->y = 0x78;
    arg->mode = mode;
    arg->player = player;
    prc = omAddPrcObj(func_80108F0C_storyresult, 0x4000, 0x1000, 0);
    prc->user_data = arg;
    return prc;
}

s32 func_8010A558_storyresult(Process *process) {
    StoryResultPrcData *data;
    s32 result;

    if (process == NULL) {
        return 0;
    }
    data = process->user_data;
    data->state = 0xFF;
    while (data->state != 0) {
        HuPrcVSleep();
    }
    result = omDelPrcObj(process);
    HuMemFree(data);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_8010A5C4_storyresult);

s16 func_8010A738_storyresult(s16 p) {
    s32 d;
    s16 r;
    s8 mine;
    s8 other;
    s32 o;

    mine = GwPlayer[p].star;
    o = p == 0;
    other = GwPlayer[o].star;
    d = mine - other;
    if (d >= 3) {
        r = 4;
    } else if (d == 2) {
        r = 3;
    } else if (d == 1) {
        r = 2;
    } else {
        r = 1;
    }
    return r;
}

s32 func_8010A7B0_storyresult(s16 player) {
    s16 index = GwPlayer[player].bonusCoin;
    s32 ret = 0;

    if (index >= 0) {
        ret = D_8010AB90_storyresult[index];
    }
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/storyresult/54DD10", func_8010A7EC_storyresult);
