#include "common.h"

typedef struct MsPlayerWork {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 rotY;
    /* 0x10 */ s16 player;
    /* 0x12 */ s16 cmd;
} MsPlayerWork;

extern u8 D_800D20B8_main[][3];
extern u8 D_800D5570_main[][3];
extern s16 D_801198C0_msetup;
extern s32 D_80119964_msetup[];
extern u8 D_80119984_msetup[];
extern s32 D_8011998C_msetup[];
extern s32 D_801199AC_msetup[];
extern s32 D_801199EC_msetup[];
extern s32 D_80119A7C_msetup[];
extern s32 D_80119A8C_msetup[];
extern s32 D_80119AB4_msetup[];
extern u8 D_80119AC8_msetup[];
extern u16 D_80119ACC_msetup;
extern u8 D_8011AA34_msetup[];
extern u8 D_8011AA38_msetup[];
extern u8 D_8011AA3C_msetup[];
s16 func_8000B13C_main(s32);
void func_80012B14_main(s32, Vec *, f32 *);
void func_8010CD14_msetup(s16, f32, f32, f32);
s16 func_8010CAF0_msetup(s32, s32);

typedef struct MsCurItem {
    /* 0x0 */ s16 spr;
    /* 0x2 */ s16 on;
    /* 0x4 */ s16 off;
    /* 0x6 */ s16 state;
} MsCurItem;

typedef struct MsCurPos {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
} MsCurPos;

typedef struct MsCurWork {
    /* 0x00 */ MsCurItem *items;
    /* 0x04 */ MsCurPos pos;
    /* 0x08 */ MsCurPos *tbl;
    /* 0x0C */ s16 cursor;
    /* 0x0E */ s16 cmd;
    /* 0x10 */ s16 time;
    /* 0x12 */ s16 pad;
    /* 0x14 */ s16 kind;
    /* 0x16 */ s16 num;
    /* 0x18 */ s16 result;
} MsCurWork;

typedef struct MsCurIcons {
    s16 order[4];
    s16 slot[4];
    s16 spr[4];
    s16 espr[4];
} MsCurIcons;

extern s32 D_80119AD0_msetup[];
extern s16 D_80119CB0_msetup[];
extern s32 D_80119CC0_msetup[];
extern s32 D_80119CE0_msetup[];
extern s32 D_80119D00_msetup[];
extern s32 D_80119D20_msetup[];
extern s16 D_8011A906_msetup;
s16 func_8010D4DC_msetup(MsCurPos *, u8 *, s32, s16, s16, s16);

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork; // sizeof 0xC
extern MotionLinkWork *D_800D1714_main;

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
void func_8010F320_msetup(Process *, s32, s16, s16);
extern s32 D_80119420_msetup;
extern s32 D_80119E94_msetup[];
extern s32 D_80119EAC_msetup[];
extern s32 D_80119EC4_msetup[];
extern s32 D_80119EE0_msetup[];
extern s16 D_8011A938_msetup;
extern s16 D_8011A948_msetup;
extern u8 D_8011AA45_msetup; // board index chosen
extern s16 D_8011A890_msetup;
typedef struct UnkStarLift {
    char unk_00[0x04];
    s16 unk4;
} UnkStarLift;

s32 _CheckFlag(s32);            /* extern */
s16 func_80055810_main(void *); /* extern */

s32 func_80113ED4_msetup(UnkStarLift *arg0);

void func_8010BA6C_msetup(s16, s16);

void func_8010BC18_msetup(s16, s16);

s32 func_800329B4_main(void *);

extern s32 D_8011A8B0_msetup[];
void func_8010EB94_msetup(void);

typedef struct OpSwirlParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 riseAngle;
    /* 0x08 */ f32 height;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 radiusSpeed;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 angleSpeed;
    /* 0x28 */ f32 yScale;
    /* 0x2C */ f32 xzScale;
} OpSwirlParticle; // size 0x30

typedef struct OpSwirlWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 duration;
    /* 0x0C */ f32 totalAngle;
    /* 0x10 */ f32 maxRadius;
    /* 0x14 */ f32 riseSpeed;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec center;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ OpSwirlParticle *particles;
} OpSwirlWork;

void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_8010CE8C_msetup(s16);

typedef struct MsetupSlotWork {
    /* 0x00 */ s16 unk00[2];
    /* 0x04 */ s16 unk04[8];
    /* 0x14 */ s16 unk14[8];
} MsetupSlotWork;

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E58_msetup[];

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E64_msetup[];

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E70_msetup[];

typedef struct MsetupEntry14 {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0x10];
} MsetupEntry14; // sizeof 0x14
extern MsetupEntry14 D_8011A9F0_msetup[];

extern s32 D_80119E7C_msetup[];
extern s32 D_80119E88_msetup[];

typedef struct MsetupPosWork {
    /* 0x00 */ Vec pos[4];
    /* 0x30 */ s16 value[5];
    /* 0x3A */ s16 count;
} MsetupPosWork;

s32 func_8005B68C_main(s16);

typedef struct MSetupE00CWork {
    /* 0x00 */ char unk00[0x3A];
    /* 0x3A */ s16 value;
} MSetupE00CWork;

extern TextWindow *D_800CC69C_main;

extern s8 D_800CBB6E_main[];

void func_8010E044_msetup(omObjData *obj, s16 index, s16 value, f32 x, f32 y, f32 z);
extern omObjData *D_80119AF0_msetup;

void func_8010ACC0_msetup(s16 m0, s16 m3) {
    f32 ang;
    f32 t;
    f32 x;
    f32 y;
    f32 z;
    f32 s;
    f32 r;
    s32 i;
    f32 dAng;
    f32 dY;
    f32 dT;

    ang = 330.0f;
    dAng = -4.0f;
    t = 0.0f;
    dT = 5.625f;
    y = 260.0f;
    dY = -18.571428f;
    x = -86.0f;
    z = 617.0f;
    for (i = 0; i < 15; i++) {
        Hu3DModelPosSet(m0, x, y, z);
        Hu3DModelPosSet(m3, x, 0.0f, z);
        r = y + 100.0f;
        func_8010E044_msetup(D_80119AF0_msetup, 0, 100, x, r, z);
        func_8010E044_msetup(D_80119AF0_msetup, 1, 100, x, r, z);
        r = (1.0 - y * 0.009) * 0.6;
        if (r < 0.0f) {
            r = 0.0f;
        }
        Hu3DModelScaleSet(m3, r, 1.0f, r);
        ang += dAng;
        y += dY;
        t += dT;
        r = 500.0f - sindf(t) * 500.0f;
        x = r * sindf(ang) + 194.0f;
        z = r * cosdf(ang) + 197.0f;
        HuPrcVSleep();
    }
    Hu3DModelPosSet(m0, 194.0f, 0.0f, 197.0f);
    Hu3DModelPosSet(m3, 194.0f, 0.0f, 197.0f);
}

typedef struct MsetupAnimSlot {
    /* 0x00 */ s16 link;
    /* 0x02 */ s16 anim;
    /* 0x04 */ s16 motion;
} MsetupAnimSlot;

typedef struct MsetupMdlSlot {
    /* 0x00 */ s16 mdl;
    /* 0x02 */ s16 attr;
} MsetupMdlSlot;

extern omObjData *D_80119AF0_msetup;
s16 func_8010E00C_msetup(omObjData *obj, s16 value);
void func_8010ACC0_msetup(s16, s16);
void func_8010B4B8_msetup(s16 model, s16 *index, s16 motion);

void func_8010AF40_msetup(MsetupMdlSlot *slots, MsetupAnimSlot *anim, s16 *motion) {
    u16 m0;
    u16 m3;

    m0 = slots[0].mdl;
    m3 = slots[3].mdl;
    D_80119AF0_msetup->work[0] = 1;
    D_80119AF0_msetup->work[1] = 1;
    func_8010E00C_msetup(D_80119AF0_msetup, 2);
    func_8001C258_main(m0, 4, 0);
    func_8001C258_main(m3, 4, 0);
    func_8010ACC0_msetup(m0, m3);
    D_80119AF0_msetup->work[0] = 0;
    HuAudFXPlay(0x135);
    func_8001C814_main(m0, 2, 0);
    while (HmfModelData[(s16)m0].unk40 < 40.0) {
        HuPrcVSleep();
    }
    func_8001C5B4_main(m0, slots[2].mdl);
    while (HmfModelData[(s16)m0].unk40 < 45.0) {
        HuPrcVSleep();
    }
    HuAudFXPlay(0x2A8);
    func_8010B4B8_msetup(m0, &anim->link, *motion);
    while (HmfModelData[(s16)m0].unk40 < 80.0) {
        HuPrcVSleep();
    }
    func_8001F304_main(m0, slots[0].attr);
    func_8001C814_main(m0, 2, 2);
}

extern s32 D_801198C4_msetup[];
void func_80106030_msetup(void *, MsetupMdlSlot *, s32);
void func_8010AF40_msetup(MsetupMdlSlot *, MsetupAnimSlot *, s16 *);
void func_8010B5D0_msetup(void);
void func_8001F304_main(s16, s16);
s16 func_8010B388_msetup(s16 model, MsetupAnimSlot *slot, s32 dataNum, char *name);
void func_8010B4B8_msetup(s16 model, s16 *index, s16 motion);

void func_8010B1F4_msetup(void) {
    s16 *state;
    MsetupMdlSlot slots[4];
    MsetupAnimSlot anim;
    s16 motion;
    s16 cur;
    s16 m3;
    u16 m0;
    state = HuPrcCurrentGet()->user_data;
    omAddPrcObj(func_8010B5D0_msetup, 0x3F00, 0x800, 0);
    func_80106030_msetup(D_801198C4_msetup, slots, 4);
    m0 = slots[0].mdl;
    m3 = slots[3].mdl;
    Hu3DModelScaleSet(m3, 0.6f, 1.0f, 0.6f);
    func_8001F304_main(m0, slots[1].attr);
    func_8001C814_main(m0, 2, 2);
    anim.link = -1;
    motion = func_8010B388_msetup(m0, &anim, 0xA007E, "c204n_0_DEF");
    func_8010B4B8_msetup(m0, &anim.link, -1);
    cur = 0;
    while (1) {
        if (cur != (*state)) {
            cur = *state;
        }
        switch (cur) {
            case 0:
                break;

            case 1:
                func_8010AF40_msetup(slots, &anim, &motion);
                *state = 0;
                break;

            case 2:
                func_8001C258_main(m0, 4, 4);
                func_8001C258_main(m3, 4, 4);
                *state = 0;
                break;
        }

        HuPrcVSleep();
    }
}

s16 func_8010B388_msetup(s16 model, MsetupAnimSlot *slot, s32 dataNum, char *name) {
    void *data;
    s32 anim;
    s16 motion;
    s16 idx;

    if (slot->link >= 0) {
        func_80033354_main(slot->link);
        func_80033354_main(slot->anim);
    }
    data = DataRead(dataNum);
    anim = HmfAnimCreate(HmfModelData[model].hmf, data, 0, name);
    slot->anim = anim;
    idx = anim;
    func_80032FC0_main(idx, 1, 1);
    DataClose(data);
    motion = D_800D1714_main[idx].unk_00;
    slot->motion = motion;
    slot->link = func_80032694_main(HmfModelData[model].hmf, anim, 0, name);
    func_8001C448_main(model);
    return motion;
}

void func_8010B4B8_msetup(s16 model, s16 *index, s16 motion) {
    MotionLinkWork *work;

    if (*index >= 0) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[*index];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_8010B588_msetup(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

extern s16 D_8011A892_msetup[2];
extern s16 D_8011A990_msetup;
void func_8006105C_main(s16, s32);
void func_8005C060_main(s16, s32, s32, s32, s32);

void func_8010B5D0_msetup(void) {
    s16 win;
    s16 prev;

    win = func_80060880_main(0xFA, 0xCC, 8);
    func_8005FE54_main(win, 1 << D_8011A948_msetup);
    func_8006105C_main(win, 0xE0);
    func_8005C060_main(win, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(win, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(win, 6, 0xFF, 0xFF, 0x40);
    D_8011A890_msetup = D_8011A892_msetup[0] = win;
    win = func_80060880_main(0xFA, 0xCC, 0x12);
    func_8005FE54_main(win, 1 << D_8011A948_msetup);
    func_8006105C_main(win, 0xE0);
    func_8005C060_main(win, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(win, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(win, 6, 0xFF, 0xFF, 0x40);
    D_8011A892_msetup[1] = win;
    D_8011A990_msetup = 0;
    prev = 0;
loop: {
    if (prev != D_8011A990_msetup) {
        switch (D_8011A990_msetup) {
            case 0:
                func_80060EA8_main(D_8011A890_msetup, 1);
                break;
            case 1:
                win = D_8011A890_msetup;
                D_8011A890_msetup = D_8011A892_msetup[0];
                goto show;
            case 2:
                win = D_8011A890_msetup;
                D_8011A890_msetup = D_8011A892_msetup[1];
            show:
                if (prev != 0) {
                    func_80060EA8_main(win, 1);
                }
                func_8005D294_main(D_8011A890_msetup);
                func_80060C14_main(D_8011A890_msetup, 1);
                break;
        }
        prev = D_8011A990_msetup;
    }
    HuPrcVSleep();
}
    goto loop;
}

void func_8010B82C_msetup(s32 arg0) {
    func_8005B43C_main(D_8011A890_msetup, arg0, -1, -1);
}

s32 func_8010B858_msetup(void) {
    while (func_8005E0C0_main(D_8011A890_msetup) != 0) {
        HuPrcVSleep();
    }
    if (D_800CC69C_main[D_8011A890_msetup].unk_30 != 0) {
        return func_8005E1D8_main(D_8011A890_msetup, 0, 0);
    }
    return 0;
}

s32 func_8010B8E0_msetup(void) {
    while (func_8005E0C0_main(D_8011A890_msetup) != 0) {
        HuPrcVSleep();
    }
    if (D_800CC69C_main[D_8011A890_msetup].unk_30 != 0) {
        return func_8005E1D8_main(D_8011A890_msetup, 1, 0);
    }
    return 0;
}

void func_8010B968_msetup(u32 arg0, s8 arg1) {
    func_8005B6BC_main(D_8011A890_msetup, arg0, arg1);
}

void func_8010B998_msetup(void) {
    func_8005D294_main(D_8011A890_msetup);
}

void func_8010B9B8_msetup(s32 mask, s32 value) {
    while ((~func_8005B68C_main(D_8011A890_msetup) & mask) == value) {
        HuPrcVSleep();
    }
}

void func_8010BA10_msetup(s32 arg0, s32 arg1) {
    func_8005B63C_main(D_8011A890_msetup, arg0, arg1);
}

s16 func_8010BA3C_msetup(void) {
    return D_800CC69C_main[D_8011A890_msetup].unkA8;
}

typedef struct MsetupDrop {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ s16 idx;
    /* 0x12 */ s16 state;
} MsetupDrop; // sizeof 0x14
extern MsetupDrop D_8011A9E0_msetupDrop[];
extern Vec D_80119A0C_msetup[];
extern Vec D_80119A3C_msetup[];
extern f32 D_80119A54_msetup[];
extern f32 D_80119A64_msetup[];
extern s16 D_80119A6C_msetup[];
extern Process *D_8011A898_msetup[];
void func_8010BEF8_msetup(void);

void func_8010BA6C_msetup(s16 start, s16 end) {
    Vec *pos;
    f32 *val;
    s32 i;
    s16 wait;
    Vec *v;
    Process *proc;

    if (end != 2) {
        pos = D_80119A0C_msetup;
        val = D_80119A54_msetup;
    } else {
        pos = D_80119A3C_msetup;
        val = D_80119A64_msetup;
    }
    wait = D_80119A6C_msetup[D_8011A938_msetup];
    for (i = start; i < end; i++) {
        D_8011A9E0_msetupDrop[i].state = 0;
        D_8011A9E0_msetupDrop[i].idx = i;
        D_8011A9E0_msetupDrop[i].pos = pos[i];
        v = &D_8011A9E0_msetupDrop[i].pos;
        D_8011A9E0_msetupDrop[i].unk0C = val[i];
        proc = omAddPrcObj(func_8010BEF8_msetup, 0x4000, 0xC00, 0);
        D_8011A898_msetup[i] = proc;
        proc->user_data = v;
        if (wait != 0) {
            HuPrcSleep(wait);
        }
    }
}

void func_8010BBF4_msetup(s16 arg0) {
    func_8010BA6C_msetup(0, arg0);
}

void func_8010BC18_msetup(s16 start, s16 end) {
    s32 i;
    s32 last;

    last = end - 1;
    for (i = start; i < end; i++) {
        D_8011A9E0_msetupDrop[i].state = 0xC;
    }
    while (D_8011A9E0_msetupDrop[last].state != 0) {
        HuPrcVSleep();
    }
    for (i = start; i < end; i++) {
        D_8011A9E0_msetupDrop[i].state = 2;
    }
    while (D_8011A9E0_msetupDrop[last].state != 0) {
        HuPrcVSleep();
    }
    for (i = 30; i != 0; i--) {
        HuPrcVSleep();
    }
    for (i = start; i < end; i++) {
        D_8011A9E0_msetupDrop[i].state = 0x12;
    }
    HuPrcVSleep();
    while (D_8011A9E0_msetupDrop[last].state != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    for (i = start; i < end; i++) {
        omDelPrcObj(D_8011A898_msetup[i]);
        D_8011A898_msetup[i] = NULL;
    }
    HuPrcVSleep();
    HuPrcVSleep();
}

void func_8010BE8C_msetup(s16 arg0) {
    func_8010BC18_msetup(0, arg0);
}

s16 func_8010BEB0_msetup(s16 index, s16 value) {
    s16 old = D_8011A9F0_msetup[index].unk02;

    if (value >= 0) {
        D_8011A9F0_msetup[index].unk02 = value;
    }
    return old;
}

void func_8010BEF8_msetup(void) {
    s16 ofs[2];
    f32 scr[2];
    s16 spr[4];
    s16 espr[4];
    s16 alpha[4];
    s16 speed[4];
    s16 target[4];
    s16 flag[4];
    s16 motion[4];
    s16 model;
    s16 no;
    s16 link;
    s16 sprite;
    s16 chr;
    s16 useAlt;
    s16 playing;
    MsPlayerWork *w;
    Vec *pos;
    HmfModel *m;
    s16 cmd;
    s32 file;
    s32 id;
    s32 i;
    f32 scale;
    f32 step;

    w = HuPrcCurrentGet()->user_data;
    for (i = 0; i < 4; i++) {
        espr[i] = -1;
        spr[i] = -1;
        speed[i] = 0;
        target[i] = 0;
        alpha[i] = 0;
        flag[i] = 0;
    }
    motion[0] = -1;
    motion[1] = -1;
    chr = D_8011AA34_msetup[w->player];
    model = func_8000B108_main(D_80119964_msetup[chr], 0x2A9);
    no = model;
    func_8001C814_main(no, 2, 2);
    func_8001C258_main(no, 4, 4);
    pos = &w->pos;
    Hu3DModelPosSet(no, w->pos.x, w->pos.y, w->pos.z);
    Hu3DModelRotSet(no, 0.0f, w->rotY, 0.0f);
    motion[3] = HmfModelData[no].unk02;
    HuPrcVSleep();
    if (D_80119984_msetup[chr]) {
        func_80017790_main(no, 1, chr, func_80017BB8_main(chr, 0xA4));
    } else {
        func_80017790_main(no, 0, chr, func_80017BB8_main(chr, 0xA3));
    }
    func_8001C514_main(no);
    HuPrcVSleep();
    if (D_801198C0_msetup < 0) {
        no = D_801198C0_msetup = func_8000B108_main(9, 0x299);
    } else {
        no = Hu3DModelLink(D_801198C0_msetup);
    }
    link = no;
    func_8001C258_main(no, 4, 4);
    Hu3DModelPosSet(no, pos->x, 0.0f, pos->z);
    HuPrcVSleep();
    useAlt = 0;
    if ((D_80119ACC_msetup >> D_8011A938_msetup) & 1) {
        useAlt = 1;
        id = D_801199AC_msetup[chr];
    } else {
        id = D_8011998C_msetup[chr];
    }
    cmd = 0;
    motion[0] = func_8000B13C_main(id);
    HuPrcVSleep();
    motion[1] = func_8000B13C_main(D_801199EC_msetup[chr]);
    HuPrcVSleep();
    sprite = func_8010CAF0_msetup(0x110012, 0x289);
    scale = 0.0f;
    step = 0.0f;
    playing = 0;
    do {
        HuPrcVSleep();
        if (cmd != w->cmd) {
            cmd = w->cmd;
        }
        switch (cmd) {
            case 1:
                for (i = 15; i != 0; i--) {
                    func_8010CD14_msetup(sprite, pos->x, pos->y + 50.0f, pos->z);
                    HuPrcVSleep();
                }
                w->cmd = 3;
                break;
            case 3:
                func_8001C258_main(model, 4, 0);
                func_8001C258_main(link, 4, 0);
                if (motion[0] >= 0 && (!useAlt || w->player != 0)) {
                    func_8001C5B4_main(model, motion[0]);
                    playing = 1;
                }
                scale = 0.0f;
                step = 1.0f / 15;
                for (i = 15; i != 0; i--) {
                    scale += step;
                    Hu3DModelScaleSet(model, scale, 1.0f, scale);
                    Hu3DModelScaleSet(link, scale, 1.0f, scale);
                    HuPrcVSleep();
                }
                w->cmd = 0;
                break;
            case 2:
                scale = 1.0f;
                step = 1.0f / 7;
                w->cmd = 4;
                break;
            case 4:
                scale -= step;
                if (scale <= 0.0f) {
                    scale = 0.0f;
                    func_8001C258_main(model, 4, 4);
                    func_8001C258_main(link, 4, 4);
                    w->cmd = 0;
                }
                Hu3DModelScaleSet(model, scale, 1.0f, scale);
                Hu3DModelScaleSet(link, scale, 1.0f, scale);
                func_8010CD14_msetup(sprite, pos->x, pos->y + 50.0f, pos->z);
                break;
            case 11:
                for (i = 0; i < 4; i++) {
                    if (espr[i] >= 0) {
                        func_8000BB54_main(espr[i]);
                        target[i] = D_80119AC8_msetup[i];
                        speed[i] = (u8)(D_80119AC8_msetup[i] / 5);
                    }
                }
                w->cmd = 0;
                break;
            case 12:
                for (i = 0; i < 4; i++) {
                    target[i] = 0;
                    speed[i] = -alpha[i] / 5;
                }
                w->cmd = 0;
                break;
            case 13:
                i = D_8011AA3C_msetup[w->player];
                if ((s16)(i - 1) >= 0) {
                    file = D_80119AB4_msetup[(s16)(i - 1)];
                    no = 2;
                    ofs[0] = 28;
                    ofs[1] = -48;
                    goto show;
                }
                break;
            case 15:
                flag[2] = 1;
            case 14:
                no = 2;
                goto hide;
            case 5:
                file = D_80119A7C_msetup[D_8011AA38_msetup[w->player]];
                no = 0;
                ofs[0] = 8;
                ofs[1] = -6;
                goto show;
            case 7:
                flag[0] = 1;
            case 6:
                no = 0;
                goto hide;
            case 8:
                file = D_80119A8C_msetup[D_8011AA3C_msetup[w->player]];
                no = 1;
                ofs[0] = 16;
                ofs[1] = -30;
            show:
                if (espr[no] >= 0) {
                    func_8000C184_main(espr[no]);
                }
                if (spr[no] >= 0) {
                    HuSprKill(spr[no]);
                }
                flag[no] = 0;
                spr[no] = func_8000B838_main(file);
                espr[no] = InitEspriteSlot(spr[no], 0, 1);
                func_8000BCC8_main(espr[no], 1);
                func_80012B14_main(0, pos, scr);
                func_8000BBD4_main(espr[no], ofs[0] + scr[0], ofs[1] + scr[1]);
                func_8000BBFC_main(espr[no], 0);
                func_8000BB54_main(espr[no]);
                target[no] = D_80119AC8_msetup[no];
                speed[no] = (u8)(D_80119AC8_msetup[no] / 7);
                w->cmd = 0;
                break;
            case 10:
                flag[1] = 1;
            case 9:
                no = 1;
            hide:
                target[no] = 0;
                speed[no] = -alpha[no] / 7;
                w->cmd = 0;
                if (alpha[no] == 0 && flag[no] != 0) {
                    flag[no] = 0;
                    if (espr[no] >= 0) {
                        func_8000C184_main(espr[no]);
                        espr[no] = -1;
                    }
                    if (spr[no] >= 0) {
                        HuSprKill(spr[no]);
                        spr[no] = -1;
                    }
                }
                break;
            case 16:
                if (motion[1] >= 0) {
                    func_8001C5B4_main(model, motion[1]);
                }
                w->cmd = 0;
                break;
            case 17:
                if (motion[0] >= 0) {
                    func_8001C624_main(model, HmfModelData[motion[0]].unk02, 0, 6, 0);
                }
                w->cmd = 0;
                playing = 1;
                break;
            case 18:
                cmd = -1;
                break;
            case 0:
                break;
        }
        if (playing) {
            if (D_800CCF58_main[HmfModelData[model].unk02].unk02 <= HmfModelData[model].unk40) {
                func_8001C624_main(model, motion[3], 0, 30, 2);
                playing = 0;
            }
        }
        for (i = 0; i < 4; i++) {
            if (espr[i] >= 0 && speed[i] != 0) {
                alpha[i] += speed[i];
                if (speed[i] < 0) {
                    if (alpha[i] <= target[i]) {
                        alpha[i] = target[i];
                        speed[i] = 0;
                    }
                } else {
                    if (alpha[i] >= target[i]) {
                        alpha[i] = target[i];
                        speed[i] = 0;
                    }
                }
                func_8000BBFC_main(espr[i], alpha[i]);
                if (alpha[i] == 0) {
                    func_8000BB94_main(espr[i]);
                    if (flag[i]) {
                        flag[i] = 0;
                        if (espr[i] >= 0) {
                            func_8000C184_main(espr[i]);
                            espr[i] = -1;
                        }
                        if (spr[i] >= 0) {
                            HuSprKill(spr[i]);
                            spr[i] = -1;
                        }
                    }
                }
            }
        }
    } while (cmd >= 0);
    for (i = 0; i < 4; i++) {
        if (espr[i] >= 0) {
            func_8000C184_main(espr[i]);
        }
        if (spr[i] >= 0) {
            HuSprKill(spr[i]);
        }
    }
    if (D_800D20B8_main[chr][1] != 0xFF) {
        func_80033354_main(D_800D20B8_main[chr][1]);
        func_80033354_main(D_800D5570_main[chr][1]);
        D_800D20B8_main[chr][1] = 0xFF;
    }
    func_8001ACDC_main(model);
    func_8001ACDC_main(link);
    if (D_801198C0_msetup == link) {
        D_801198C0_msetup = -1;
    }
    for (i = 0; i < 2; i++) {
        if (motion[i] >= 0) {
            func_8001ACDC_main(motion[i]);
        }
    }
    func_8001ACDC_main(sprite);
    w->cmd = 0;
    while (1) {
        HuPrcVSleep();
    }
}
