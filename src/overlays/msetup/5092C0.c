#include "common.h"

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
void func_8010E4BC_msetup(Array2D *, s32, f32);
void func_8010E4D8_msetup(s16 (*)[18], s32);
void func_8010E8C8_msetup(void *, s16, s16, f32, f32, f32, f32, s16);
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
typedef struct MsetupSel5 {
    /* 0x00 */ u8 pad[4];
    /* 0x04 */ u8 chr[4];
    /* 0x08 */ u8 com[4];
    /* 0x0C */ u8 unk0C[4];
    /* 0x10 */ u8 first;
    /* 0x11 */ u8 count;
    /* 0x12 */ u8 unk12;
    /* 0x13 */ u8 unk13;
    /* 0x14 */ u8 unk14;
    /* 0x15 */ u8 unk15;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 unk17;
} MsetupSel5;
extern MsetupSel5 D_8011AA30_msetupSel;

typedef struct UnkStarLift {
    char unk_00[0x04];
    s16 unk4;
} UnkStarLift;

s32 _CheckFlag(s32);            /* extern */
s16 func_80055810_main(void *); /* extern */

s32 func_80113ED4_msetup(UnkStarLift *arg0);

void func_8010BA6C_msetup(s32, s32);

void func_8010BC18_msetup(s32, s32);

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

typedef struct MsetupMenuEnt {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ s8 unk03;
    /* 0x04 */ char unk04[5];
    /* 0x09 */ u8 unk09;
    /* 0x0A */ char unk0A[6];
} MsetupMenuEnt; // sizeof 0x10

typedef struct MsetupMenu {
    /* 0x00 */ char unk00[0x84];
    /* 0x84 */ MsetupMenuEnt *ents;
} MsetupMenu;

extern s16 D_8011A058_msetup[4][4];
extern s16 D_8011A078_msetup[4][4];
extern Vec D_8011A028_msetup[];

void func_800332D4_main(s16, f32);
u16 HmfAnimRead(void *, s32, char *);
extern s32 D_8011A098_msetup[];
extern f32 D_8011A0A8_msetup[];
extern f32 D_8011A0B8_msetup[];
extern s32 D_80119B34_msetup[];
extern char D_8011A6D8_msetup[];

void func_8010D060_msetup(MsetupMenu *menu, s16 i) {
    if (menu->ents[i].unk03 != -1) {
        menu->ents[i].unk09 |= 0x80;
    }
}

void func_8010D094_msetup(MsetupMenu *menu, s16 i) {
    if (menu->ents[i].unk03 != -1) {
        menu->ents[i].unk09 &= 0x7F;
    }
}

typedef struct MsetupTexEnt {
    /* 0x00 */ char name[0x22];
    /* 0x22 */ u16 hash;
    /* 0x24 */ char unk24[0x10];
} MsetupTexEnt; // sizeof 0x34
extern MsetupTexEnt *D_800D1FCC_main;
s16 func_80011460_main(char *);
s32 strcmp(const char *, const char *);
void osSyncPrintf(const char *, ...);

s16 func_8010D0C8_msetup(s16 mdl, char *name) {
    HmfData *hmf;
    MsetupTexEnt *found;
    s32 i;
    s16 hash;

    hmf = HmfModelData[mdl].hmf;
    hash = func_80011460_main(name);
    found = NULL;
    for (i = 0; i < 128; i++) {
        if (D_800D1FCC_main[i].hash == hash && strcmp(D_800D1FCC_main[i].name, name) == 0) {
            found = &D_800D1FCC_main[i];
            break;
        }
    }
    if (i == 128 || found == NULL) {
        osSyncPrintf("Can't Find TextureName! mSetupGetMpAttrIdx\n");
        return -1;
    }
    for (i = 0; i < hmf->unk12; i++) {
        if ((void *)hmf->unk84[i].unkC == found) {
            break;
        }
    }
    if (i >= hmf->unk12) {
        i = -1;
    }
    return i;
}

s16 func_8010D234_msetup(MsCurPos *pos, u8 *used, s16 n, s16 cur, s16 dx, s16 dy) {
    f32 cx;
    f32 cy;
    f32 len;
    f32 best;
    f32 vx;
    f32 vy;
    f32 d;
    f32 nx;
    f32 ny;
    f32 ux;
    f32 uy;
    s16 sel;
    s16 i;

    cx = pos[cur].x;
    cy = pos[cur].y;
    len = HuSqrtf(dx * dx + dy * dy);
    if (len == 0.0f) {
        return cur;
    }
    ux = dx / len;
    uy = dy / len;
    best = 100000.0f;
    sel = -1;
    for (i = 0; i < n; i++) {
        if (i == cur || used[i] != 0) {
            continue;
        }
        vx = cx - pos[i].x;
        vy = cy - pos[i].y;
        d = HuSqrtf(vx * vx + vy * vy);
        if (d != 0.0f) {
            nx = vx / d;
            ny = vy / d;
        } else {
            nx = ny = 0.0f;
        }
        vx = ux - nx;
        vy = uy - ny;
        ny = vx * vx + vy * vy;
        if (!(ny > 0.25f) && d < best) {
            best = d;
            sel = i;
        }
    }
    return sel;
}

s16 func_8010D234_msetup(MsCurPos *, u8 *, s16, s16, s16, s16);

s16 func_8010D4DC_msetup(MsCurPos *pos, u8 *buf, s32 a2, s16 a3, s16 pad, s16 btn) {
    s16 dx;
    s16 dy;

    dx = -D_800CBB6E_main[pad];
    dy = D_800D20A1_main[pad];
    if (btn & 0x200) {
        if (dx < 30) {
            dx = 100;
        }
    } else if (btn & 0x100) {
        if (dx > -30) {
            dx = -100;
        }
    }
    if (btn & 0x800) {
        if (dy < 30) {
            dy = 100;
        }
    } else if (btn & 0x400) {
        if (dy > -30) {
            dy = -100;
        }
    }
    return func_8010D234_msetup(pos, buf, a2, a3, dx, dy);
}

s16 func_8010D5EC_msetup(s16 pad) {
    u16 buttons = D_800CDA7C_main[pad];
    s8 stickY = D_800D20A1_main[pad];
    s8 stickX = D_800CBB6E_main[pad];

    if (stickX > 30) {
        buttons |= 0x100;
    } else if (stickX < -30) {
        buttons |= 0x200;
    }
    if (stickY > 30) {
        buttons |= 0x800;
    } else if (stickY < -30) {
        buttons |= 0x400;
    }
    return buttons;
}

s32 func_8010D684_msetup(s16 pad, s16 *prev) {
    u16 old;
    s16 cur;

    old = *prev;
    cur = func_8010D5EC_msetup(pad);
    old &= cur;
    old ^= cur;
    *prev = cur;
    return (s16)old;
}

typedef struct MsetupSlideWork {
    /* 0x00 */ MsCurPos pos;
    /* 0x04 */ MsCurPos *tbl;
    /* 0x08 */ s32 file;
    /* 0x0C */ s16 idx;
    /* 0x0E */ s16 cmd;
    /* 0x10 */ s16 time;
    /* 0x12 */ s16 attr;
} MsetupSlideWork;

void func_8010D6D0_msetup(void) {
    MsetupSlideWork *w;
    MsCurPos *pos;
    s16 file;
    u16 spr;
    s16 cmd;
    s16 visible;
    s16 alpha;
    s16 step;
    s16 time;
    s16 x;
    s16 y;
    s16 tx;
    s16 ty;
    s16 fx;
    s16 fy;
    s16 dx;
    s16 dy;
    s16 idx;
    f32 s;

    w = HuPrcCurrentGet()->user_data;
    pos = &w->pos;
    file = func_8000B838_main(w->file);
    spr = InitEspriteSlot(file, w->attr, 1);
    func_8000BCC8_main(spr, 1);
    x = tx = w->pos.x;
    y = ty = w->pos.y;
    func_8000BBD4_main(spr, x, y);
    func_8000BB94_main(spr);
    visible = 0;
    alpha = 0;
    step = 0;
    idx = w->idx;
    time = 0;
    cmd = w->cmd;
    fx = x;
    fy = y;
    dy = 0;
    dx = 0;
    while (TRUE) {
        if (cmd != w->cmd) {
            switch (w->cmd) {
                case 0:
                    break;
                case 1:
                    step = 0x40;
                    if (!visible) {
                        alpha = 0;
                        func_8000BBFC_main(spr, 0);
                        func_8000BB54_main(spr);
                        visible = 1;
                    }
                    break;
                case 2:
                    if (visible) {
                        step = -0x40;
                    }
                    break;
                case -1:
                    func_8000C184_main(spr);
                    HuSprKill(file);
                    w->cmd = 100;
                    while (TRUE) {
                        HuPrcVSleep();
                    }
            }
            cmd = w->cmd;
        }
        if (idx != w->idx) {
            idx = w->idx;
            if (w->tbl != NULL) {
                pos->x = w->tbl[idx].x;
                pos->y = w->tbl[idx].y;
            }
        }
        if (tx != pos->x || ty != pos->y) {
            tx = pos->x;
            ty = pos->y;
            time = w->time;
            if (time != 0) {
                fx = x;
                fy = y;
                dx = tx - x;
                dy = ty - y;
            }
        }
        if (step != 0) {
            alpha += step;
            if (alpha >= 0x100) {
                alpha = 0xFF;
                step = 0;
            } else if (alpha < 0) {
                alpha = 0;
                step = 0;
                func_8000BB94_main(spr);
                visible = 0;
            }
            func_8000BBFC_main(spr, alpha);
        }
        if ((x != tx) | (y != ty)) {
            if (time == 0) {
                x = tx;
                y = ty;
            } else {
                time--;
                s = sindf(90.0f / w->time * (w->time - time));
                x = fx + dx * s;
                y = fy + dy * s;
            }
            func_8000BBD4_main(spr, x, y);
        }
        HuPrcVSleep();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/5092C0", func_8010DAC4_msetup);

void func_8010DDD8_msetup(void *arg0) {
    omObjData *obj = arg0;

    func_8000C184_main(obj->model[0]);
    func_8000C184_main(obj->model[1]);
    HuSprKill(obj->model[2]);
    HuSprKill(obj->model[3]);
    HuMemFree(obj->data);
    omDelObj(obj);
}

typedef struct MsetupGaugeWork {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 x0;
    /* 0x0A */ s16 y0;
    /* 0x0C */ s16 x1;
    /* 0x0E */ s16 y1;
} MsetupGaugeWork; // sizeof 0x10
void func_8010DAC4_msetup(omObjData *);
void *HuMemAllocTag(s32, s32);

omObjData *func_8010DE38_msetup(s32 x0, s32 x1, s32 y) {
    omObjData *obj;
    MsetupGaugeWork *w;
    s16 file;
    u16 spr;
    s16 i;

    obj = omAddObj(0x17D0, 4, 0, -1, func_8010DAC4_msetup);
    if (obj == NULL) {
        return NULL;
    }
    omSetStatBit(obj, 0x100);
    w = HuMemAllocTag(0x10, 0x7918);
    memset(w, 0, 0x10);
    obj->data = w;
    file = func_8000B838_main(0x140012);
    i = InitEspriteSlot(file, 0, 1);
    spr = obj->model[0] = i;
    obj->model[2] = file;
    func_8000BCC8_main(spr, 0x4800);
    func_8000BBD4_main(spr, x0, y);
    func_8000BB94_main(spr);
    w->x0 = x0;
    w->y0 = y;
    file = func_8000B838_main(0x140013);
    spr = obj->model[1] = InitEspriteSlot(file, 0, 1);
    obj->model[3] = file;
    func_8000BCC8_main(spr, 0x4800);
    func_8000BBD4_main(spr, x1, y);
    func_8000BB94_main(spr);
    w->x1 = x1;
    w->y1 = y;
    for (i = 0; i < 4; i++) {
        obj->work[i] = 0;
    }
    return obj;
}

s16 func_8010E00C_msetup(omObjData *obj, s16 value) {
    MSetupE00CWork *work;

    if (obj == NULL) {
        return 0;
    }
    work = obj->data;
    if (value >= 5) {
        value = 4;
    }
    work->value = value;
    return value;
}

void func_8010E044_msetup(omObjData *obj, s16 index, s16 value, f32 x, f32 y, f32 z) {
    MsetupPosWork *work;

    if (obj != NULL) {
        work = obj->data;
        if (index < work->count) {
            work->pos[index].x = x;
            work->pos[index].y = y;
            work->pos[index].z = z;
            work->value[index] = value;
        }
    }
}

extern f32 D_80119AF4_msetup;
extern f32 D_80119AF8_msetup;
extern f32 D_80119AFC_msetup;
void func_8000CD74_main(s16, f32, f32, f32);

void func_8010E09C_msetup(omObjData *obj) {
    s16 new_var;
    s32 mdl;
    MsetupPosWork *w;
    s32 i;
    s32 v;
    s16 new_var2;
    Vec *p;
    f32 dx;
    f32 dz;
    s32 pad[2];
    mdl = obj->model[0];
    new_var2 = mdl;
    if (obj->work[1] != obj->work[2]) {
        func_8000CD00_main(new_var2, D_80119AF4_msetup, D_80119AF8_msetup, D_80119AFC_msetup);
        obj->work[2] = obj->work[1];
    }
    w = obj->data;
    switch (obj->work[0]) {
        case 0:
            break;

        case 1:
            for (i = 0; i < w->count; i++) {
                new_var = w->value[i];
                v = new_var;
                p = &w->pos[i];
                dx = ((rand8() * v) / 256) - (v / 2);
                dz = ((rand8() * v) / 256) - (v / 2);
                func_8000CD74_main(new_var2, dx + p->x, p->y, dz + p->z);
            }

            break;
    }
}

typedef struct MsetupCursorBC {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ char unk14[8];
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
} MsetupCursorBC;
void *HuMemAllocTag(s32, s32);
s16 func_8000CBA0_main(s32, s32);
void func_8010E09C_msetup(omObjData *);
extern omObjData *D_80119AF0_msetup;

omObjData *func_8010E21C_msetup(void) {
    omObjData *obj;
    void *w;
    s16 mdl;
    MsetupCursorBC *bc;

    D_80119AF0_msetup = obj = omAddObj(0x17D0, 1, 0, -1, func_8010E09C_msetup);
    if (obj == NULL) {
        return NULL;
    }
    omSetStatBit(obj, 0x100);
    w = HuMemAllocTag(0x3C, 0x7918);
    memset(w, 0, 0x3C);
    obj->data = w;
    mdl = obj->model[0] = func_8000CBA0_main(0x110012, 0x289);
    bc = (MsetupCursorBC *)HmfModelData[mdl].unkBC;
    bc->unk1C = bc->unk20 = bc->unk24 = 0.0f;
    bc->unk10 = 100.0f;
    obj->trans.x = obj->trans.y = obj->trans.z = 0.0f;
    obj->work[0] = 0;
    obj->work[1] = 0;
    obj->work[2] = 0xFF;
    obj->work[3] = 0;
    return obj;
}

typedef struct MsetupRing {
    /* 0x00 */ Vec pos;
    /* 0x0C */ Vec rot;
    /* 0x18 */ s16 mdl;
    /* 0x1A */ s16 anim;
    /* 0x1C */ s16 slot;
    /* 0x1E */ s16 prevSlot;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ char unk22[2];
} MsetupRing; // sizeof 0x24
extern Vec D_80119B20_msetup;

void func_8010E32C_msetup(void *arg, s32 n, f32 rotY, s32 link) {
    MsetupRing *r;
    Vec *rot;
    s16 base;
    u16 mdl;
    s32 i;

    base = -1;
    for (i = 0; i < n; i++) {
        if (base < 0 || link == 0) {
            mdl = base = func_8000B108_main(0x140003, 0x2A9);
        } else {
            mdl = Hu3DModelLink(base);
        }
        ((MsetupRing *)arg)[i].mdl = mdl;
        ((MsetupRing *)arg)[i].unk20 = 0;
        r = &((MsetupRing *)arg)[i];
        rot = &r->rot;
        r->rot.x = r->rot.z = 0.0f;
        if (i != 0) {
            r->rot.y = rotY + 180.0f;
        } else {
            rot->y = rotY;
        }
        Hu3DModelRotSet(mdl, rot->x, rot->y, rot->z);
        r->pos = D_80119B20_msetup;
        Hu3DModelPosSet(mdl, r->pos.x, r->pos.y, r->pos.z);
        Hu3DModelScaleSet(mdl, 0.1f, 0.1f, 0.1f);
        HuPrcVSleep();
    }
}

void func_8010E32C_msetup(void *, s32, f32, s32);

void func_8010E4BC_msetup(Array2D *arg0, s32 arg1, f32 arg2) {
    func_8010E32C_msetup(arg0, arg1, arg2, 1);
}

void func_8010E4D8_msetup(s16 (*row)[18], s32 n) {
    s32 i;

    for (i = 0; i < n; i++, row++) {
        func_8001C514_main((*row)[12]);
    }
}

typedef struct MsetupRingGoal {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 rotY;
} MsetupRingGoal;

void func_8010E52C_msetup(MsetupRing *ring, MsetupRingGoal *goal, s16 n, s16 steps, s16 *mdls, s16 cnt, f32 scale0, f32 scale1) {
    MsetupRing *r;
    Vec p;
    f32 t;
    f32 a;
    f32 rot;
    f32 dScale;
    s16 mdl;
    s32 i;
    s32 j;
    s32 k;
    Vec *rv;
    MsetupRingGoal *g;

    dScale = scale1 - scale0;
    for (j = 0; j < steps; j++) {
        t = (f32)j / steps;
        for (i = 0; i < n; i++) {
            if (ring[i].unk20 & 1) {
                continue;
            }
            mdl = ring[i].mdl;
            r = &ring[i];
            g = &goal[i];
            p.x = (g->pos.x - r->pos.x) * t;
            p.y = (g->pos.y - r->pos.y) * t;
            p.z = (g->pos.z - r->pos.z) * t;
            p.x += r->pos.x;
            p.y += r->pos.y;
            p.z += r->pos.z;
            rv = &r->rot;
            if (r->rot.y > 180.0f) {
                a = r->rot.y - 360.0f;
                rot = (g->rotY - a) * t + a;
            } else {
                rot = (goal[i].rotY - rv->y) * t + rv->y;
            }
            Hu3DModelRotSet(mdl, rv->x, rot, rv->z);
            Hu3DModelPosSet(mdl, p.x, p.y, p.z);
        }
        a = scale0 + t * dScale;
        if (mdls != NULL) {
            for (k = 0; k < cnt; k++) {
                if (mdls[k] >= 0) {
                    Hu3DModelScaleSet(mdls[k], a, a, a);
                }
            }
        }
        HuPrcVSleep();
    }
    for (i = 0; i < n; i++) {
        if (ring[i].unk20 & 1) {
            continue;
        }
        mdl = ring[i].mdl;
        r = &ring[i];
        r->pos = goal[i].pos;
        r->rot.y = goal[i].rotY;
        Hu3DModelPosSet(mdl, r->pos.x, r->pos.y, r->pos.z);
        Hu3DModelRotSet(mdl, r->rot.x, r->rot.y, r->rot.z);
    }
    if (mdls != NULL) {
        for (k = 0; k < cnt; k++) {
            if (mdls[k] >= 0) {
                Hu3DModelScaleSet(mdls[k], scale1, scale1, scale1);
            }
        }
    }
}

void func_8010E8C8_msetup(void *arg, s16 n, s16 steps, f32 rotY, f32 posY, f32 scale0, f32 scale1, s16 cnt) {
    MsetupRing *r;
    f32 dRot;
    f32 dPos;
    f32 dScale;
    Vec *rot;
    s16 mdl;
    s32 i;
    Vec *pos;

    if ((D_80119AF0_msetup != NULL) & (cnt != 0)) {
        D_80119AF0_msetup->work[0] = 1;
        D_80119AF0_msetup->work[1] = 1;
        cnt = func_8010E00C_msetup(D_80119AF0_msetup, cnt);
    } else {
        cnt = 0;
    }
    dRot = rotY / steps;
    dPos = posY / steps;
    dScale = (scale1 - scale0) / steps;
    for (; steps != 0; steps--) {
        r = arg;
        for (i = 0; i < n; i++) {
            if (r->unk20 & 1) {
                continue;
            }
            mdl = r->mdl;
            pos = &r->pos;
            rot = &r->rot;
            r->rot.y += dRot;
            if (r->rot.y >= 360.0f) {
                r->rot.y -= 360.0f;
            }
            if (rot->y < 0.0f) {
                rot->y += 360.0f;
            }
            pos->y += dPos;
            Hu3DModelRotSet(mdl, rot->x, rot->y, rot->z);
            Hu3DModelPosSet(mdl, pos->x, pos->y, pos->z);
            Hu3DModelScaleSet(mdl, scale0, scale0, scale0);
            if (i < cnt) {
                func_8010E044_msetup(D_80119AF0_msetup, i, 120, pos->x, pos->y, pos->z);
            }
            r++;
        }
        scale0 += dScale;
        HuPrcVSleep();
    }
    r = arg;
    for (i = 0; i < n; i++) {
        if (!(r->unk20 & 1)) {
            Hu3DModelScaleSet(r->mdl, scale1, scale1, scale1);
            r++;
        }
    }
    if (cnt != 0) {
        D_80119AF0_msetup->work[0] = 0;
    }
}

typedef struct MsetupLogoWork {
    /* 0x00 */ s16 cmd;
    /* 0x02 */ s16 pad;
    /* 0x04 */ s16 mdl[8];
    /* 0x14 */ s16 spr[8];
} MsetupLogoWork;
extern f32 D_80119B0C_msetup[];

void func_8010EB94_msetup(void) {
    f32 scale[2];
    f32 step[2];
    s16 flag[4];
    s16 speed[1];
    s16 alpha[1];
    MsetupLogoWork *w;
    s16 *mdl;
    s16 *spr;
    s16 prev;
    s16 id;
    s16 j;
    s32 i;

    w = HuPrcCurrentGet()->user_data;
    mdl = w->mdl;
    spr = w->spr;
    for (i = 0; i < 8; i++) {
        mdl[i] = -1;
        spr[i] = -1;
        flag[i] = 0;
    }
    for (i = 0; i < 2; i++) {
        step[i] = 0.0f;
    }
    for (i = 0; i < 1; i++) {
        speed[i] = 0;
    }
    w->cmd = 0;
    prev = 0;
    while (TRUE) {
        if (prev != w->cmd) {
            switch (w->cmd) {
                case 0:
                    break;
                case 1:
                    if (mdl[0] >= 0 && mdl[2] >= 0) {
                        scale[0] = 0.0f;
                        step[0] = 1.0f / 7;
                        id = mdl[0];
                        func_8001C258_main(id, 4, 0);
                        Hu3DModelPosSet(id, 260.0f, 345.0f, -40.0f);
                        Hu3DModelRotSet(id, 0.0f, 180.0f, 0.0f);
                        alpha[0] = 0;
                        speed[0] = 25;
                        id = mdl[2];
                        if ((s16)D_8011A938_msetup == 0) {
                            func_8000BE5C_main(id, 0.8f, 0.8f);
                        } else if ((s16)D_8011A938_msetup == 1) {
                            func_8000BE5C_main(id, 0.8f, 0.8f);
                        }
                        func_8000BBD4_main(id, 0x107, 0x30);
                        func_8000BB54_main(id);
                        flag[0] = 0;
                        flag[2] = 0;
                    }
                    w->cmd = 0;
                    break;
                case 3:
                    flag[0] = 1;
                    flag[2] = 1;
                case 2:
                    if (mdl[0] >= 0 && mdl[2] >= 0) {
                        step[0] = -1.0f / 7;
                        alpha[0] = 255;
                        speed[0] = -36;
                    }
                    w->cmd = 0;
                    break;
                case 4:
                    if (mdl[1] >= 0) {
                        scale[1] = 0.0f;
                        step[1] = 1.0f / 7;
                        id = mdl[1];
                        func_8001C258_main(id, 4, 0);
                        Hu3DModelPosSet(id, 260.0f, 175.0f, -80.0f);
                        Hu3DModelRotSet(id, 0.0f, 180.0f, 0.0f);
                        flag[1] = 0;
                    }
                    w->cmd = 0;
                    break;
                case 6:
                    flag[1] = 1;
                case 5:
                    if (mdl[1] >= 0) {
                        step[1] = -1.0f / 7;
                    }
                    w->cmd = 0;
                    break;
                case 9:
                    for (i = 0; i < 8; i++) {
                        if (mdl[i] >= 0) {
                            flag[i] = 1;
                        }
                    }
                case 8:
                    for (id = 0, i = 0; i < 2; i++, id++) {
                        if (mdl[id] >= 0) {
                            step[i] = -1.0f / 7;
                        }
                    }
                    for (id = 2, i = 0; i < 1; i++, id++) {
                        if (mdl[id] >= 0) {
                            speed[i] = -36;
                        }
                    }
                    break;
                case 0xFF:
                    for (id = 0, i = 0; i < 2; i++, id++) {
                        if (spr[id] >= 0) {
                            func_80033430_main(spr[id]);
                        }
                        if (mdl[id] >= 0) {
                            func_8001ACDC_main(mdl[id]);
                        }
                    }
                    id = 2;
                    for (i = 0; i < 1; i++) {
                        if (mdl[id] >= 0) {
                            func_8000C184_main(mdl[id]);
                        }
                        if (spr[id] >= 0) {
                            HuSprKill(spr[id]);
                        }
                    }
                    for (i = 0; i < 2; i++) {
                        step[i] = 0.0f;
                    }
                    for (i = 0; i < 1; i++) {
                        speed[i] = 0;
                    }
                    w->cmd = 0;
                    break;
            }
            prev = w->cmd;
        }
        for (i = 0; i < 2; i++) {
            if (step[i] == 0.0f) {
                continue;
            }
            {
                j = i;
                id = mdl[j];
                if (id >= 0) {
                    scale[i] += step[i];
                    if (D_80119B0C_msetup[j] <= scale[i]) {
                        scale[i] = D_80119B0C_msetup[j];
                        step[i] = 0.0f;
                    } else if (scale[i] <= 0.0f) {
                        scale[i] = 0.0f;
                        step[i] = 0.0f;
                        func_8001C258_main(id, 4, 4);
                        if (flag[j] != 0) {
                            if (spr[j] >= 0) {
                                func_80033430_main(spr[j]);
                                spr[j] = -1;
                            }
                            func_8001ACDC_main(id);
                            flag[j] = 0;
                            mdl[j] = -1;
                            id = -1;
                        }
                    }
                    if (id >= 0) {
                        Hu3DModelScaleSet(id, scale[i], scale[i], scale[i]);
                    }
                }
            }
        }
        for (i = 0; i < 1; i++) {
            if (speed[i] != 0) {
                j = i + 2;
                id = mdl[j];
                if (id >= 0) {
                    alpha[i] += speed[i];
                    if (alpha[i] >= 256) {
                        alpha[i] = 255;
                        speed[i] = 0;
                    } else if (alpha[i] < 0) {
                        alpha[i] = 0;
                        speed[i] = 0;
                        func_8000BB94_main(id);
                        if (flag[j] != 0) {
                            func_8000C184_main(id);
                            if (spr[j] >= 0) {
                                HuSprKill(spr[j]);
                                spr[j] = -1;
                            }
                            flag[j] = 0;
                            mdl[j] = -1;
                            id = -1;
                        }
                    }
                    if (id >= 0) {
                        func_8000BBFC_main(id, alpha[i]);
                    }
                }
            }
        }
        HuPrcVSleep();
    }
}

void func_8010F2BC_msetup(void) {
    omAddPrcObj(func_8010EB94_msetup, 0x3F00, 0x600, 0)->user_data = D_8011A8B0_msetup;
}

s16 func_8010F2F4_msetup(Process *process, s16 val) {
    s16 *w = process->user_data;

    if (val == 0) {
        return *w;
    }
    *w = val;
    return val;
}

void func_8010F320_msetup(Process *process, s32 slot, s16 arg2, s16 arg3) {
    MsetupSlotWork *work = process->user_data;

    work->unk04[(s16)slot] = arg2;
    work->unk14[(s16)slot] = arg3;
}

void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

void func_8010F33C_msetup(s16 mdl, Vec *out, f32 (*hook)[4]) {
    f32 mtx[4][4];
    f32 res[4][4];
    HmfModel *m;

    m = &HmfModelData[mdl];
    func_80088800_main(mtx, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(mtx, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(mtx, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(hook, mtx, res);
    out->x = res[0][0] + res[1][0] + res[2][0] + res[3][0];
    out->y = res[0][1] + res[1][1] + res[2][1] + res[3][1];
    out->z = res[0][2] + res[1][2] + res[2][2] + res[3][2];
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/5092C0", func_8010F43C_msetup);

void func_8010F4E0_msetup(MsetupRing *ring, s16 n, s16 row) {
    Vec pos;
    s16 *slots[4];
    Vec *prev;
    f32 w;
    s32 i;
    s32 t;

    if (n == 3) {
        for (i = 0; i < 4; i++) {
            slots[i] = D_8011A078_msetup[i];
        }
    } else {
        for (i = 0; i < 4; i++) {
            slots[i] = D_8011A058_msetup[i];
        }
    }
    for (i = 0; i < n; i++) {
        ring[i].slot = slots[row][i];
    }
    for (t = 0; t < 15; t++) {
        w = sindf(t * 6.428571f);
        for (i = 0; i < n; i++) {
            prev = &D_8011A028_msetup[ring[i].prevSlot];
            pos = D_8011A028_msetup[ring[i].slot];
            pos.x -= prev->x;
            pos.y -= prev->y;
            pos.z -= prev->z;
            pos.x = w * pos.x;
            pos.y = w * pos.y;
            pos.z = w * pos.z;
            pos.x += prev->x;
            pos.y += prev->y;
            pos.z += prev->z;
            Hu3DModelPosSet(ring[i].mdl, pos.x, pos.y, pos.z);
            if (ring[i].slot == 0) {
                Hu3DModelRotSet(ring[i].mdl, 0, sindf(t * 6.428571f) * 180.0f, 0);
            } else if (ring[i].prevSlot == 0) {
                Hu3DModelRotSet(ring[i].mdl, 0, 180.0f - sindf(t * 6.428571f) * 180.0f, 0);
            }
        }
        HuPrcVSleep();
    }
    for (i = 0; i < n; i++) {
        prev = &D_8011A028_msetup[ring[i].slot];
        Hu3DModelPosSet(ring[i].mdl, prev->x, prev->y, prev->z);
        ring[i].pos = *prev;
        ring[i].prevSlot = ring[i].slot;
    }
}

s16 func_8010F87C_msetup(UnkStarLift *arg0) {
    MsetupRing ring[4];
    Vec p;
    s16 *slots[4];
    s16 prev;
    omObjData *gauge;
    MsetupRing *r;
    Vec *goal;
    Vec *rot;
    s16 total;
    s16 n;
    s16 row;
    s16 mdl;
    s16 j;
    s16 slot;
    s16 redraw;
    s32 btn;
    s32 i;
    s32 num;
    f32 t;
    f32 rotY;

    gauge = NULL;
    total = D_8011AA30_msetupSel.unk14;
    if (arg0->unk4 < 0) {
        i = D_8011AA30_msetupSel.first;
        for (row = 0; row < 4; row++) {
            if (i == D_8011A0B8_msetup[row]) {
                break;
            }
        }
        row = row < 4 ? row : 0;
        arg0->unk4 = row;
    } else {
        if (arg0->unk4 >= 4) {
            arg0->unk4 = 0;
        }
        row = arg0->unk4;
    }
    num = total;
    if (num < D_8011A0B8_msetup[row]) {
        for (row = 0; row < 4; row++) {
            if (num == D_8011A0B8_msetup[row]) {
                break;
            }
        }
        row = row < 4 ? row : 0;
        arg0->unk4 = row;
    }
    func_8010B998_msetup();
    n = total;
    if (n < 2) {
        n = 2;
    }
    for (i = 0; i < n; i++) {
        mdl = func_8000B108_main(0x140003, 0x2A9);
        ring[i].mdl = mdl;
        ring[i].anim = HmfAnimRead(HmfModelData[mdl].hmf, D_8011A098_msetup[i], D_8011A6D8_msetup);
        func_800332D4_main(ring[i].anim, 0.75f);
        func_8001C448_main(mdl);
        func_8001C514_main(mdl);
        ring[i].unk20 = 0;
        r = &ring[i];
        rot = &r->rot;
        r->rot.x = r->rot.y = r->rot.z = 0.0f;
        if (i & 1) {
            r->rot.y = 180.0f;
        }
        Hu3DModelRotSet(mdl, rot->x, rot->y, rot->z);
        r->pos = D_80119B20_msetup;
        Hu3DModelPosSet(mdl, r->pos.x, r->pos.y, r->pos.z);
        Hu3DModelScaleSet(mdl, 0.1f, 0.1f, 0.1f);
        HuPrcVSleep();
    }
    if (n == 3) {
        for (i = 0; i < 4; i++) {
            slots[i] = D_8011A078_msetup[i];
        }
    } else {
        for (i = 0; i < 4; i++) {
            slots[i] = D_8011A058_msetup[i];
        }
    }
    if (total >= 2) {
        gauge = func_8010DE38_msetup(0x40, 0x100, 0x40);
    }
    func_8010B82C_msetup(0x1503);
    func_8010B858_msetup();
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(ring, n, 15, 720.0f, 565.0f, 0.1f, 1.0f, 1);
    if (total >= 2) {
        gauge->work[0] = 1;
        gauge->work[1] = 0x24;
        for (j = 0; j < 7; j++) {
            t = j / 7.0f;
            for (i = 0; i < n; i++) {
                slot = slots[row][i];
                r = &ring[i];
                goal = &D_8011A028_msetup[slot];
                p.x = (goal->x - r->pos.x) * t;
                p.y = (goal->y - r->pos.y) * t;
                p.z = (goal->z - r->pos.z) * t;
                p.x += r->pos.x;
                p.y += r->pos.y;
                p.z += r->pos.z;
                rotY = (D_8011A0A8_msetup[slot] - r->rot.y) * t;
                rotY += r->rot.y;
                mdl = r->mdl;
                Hu3DModelRotSet(mdl, r->rot.x, rotY, r->rot.z);
                Hu3DModelPosSet(mdl, p.x, p.y, p.z);
            }
            HuPrcVSleep();
        }
        for (i = 0; i < n; i++) {
            slot = slots[row][i];
            r = &ring[i];
            r->pos = D_8011A028_msetup[slot];
            r->rot.y = D_8011A0A8_msetup[slot];
            mdl = r->mdl;
            Hu3DModelPosSet(mdl, r->pos.x, r->pos.y, r->pos.z);
            Hu3DModelRotSet(mdl, r->rot.x, r->rot.y, r->rot.z);
        }
    } else {
        func_8001C258_main(ring[1].mdl, 4, 4);
        rotY = ring[0].rot.y;
        t = 180.0f / 7.0f;
        mdl = ring[0].mdl;
        for (j = 0; j < 7; j++) {
            rotY += t;
            if (rotY > 360.0f) {
                rotY -= 360.0f;
            }
            Hu3DModelRotSet(mdl, 0.0f, rotY, 0.0f);
            HuPrcVSleep();
        }
        ring[0].rot.y = rotY;
    }
    for (i = 0; i < n; i++) {
        ring[i].slot = ring[i].prevSlot = slots[row][i];
    }
    redraw = 1;
    func_8010D684_msetup(D_8011A948_msetup, &prev);
    while (1) {
        if (redraw != 0) {
            func_8010B82C_msetup(D_80119B34_msetup[arg0->unk4]);
            redraw = 0;
        }
        btn = func_8010D684_msetup(D_8011A948_msetup, &prev);
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            func_8010B82C_msetup(0x1501);
            if (func_8010B858_msetup() == 0) {
                arg0->unk4 = -1;
                break;
            }
            func_8010B82C_msetup(0x1503);
            func_8010B858_msetup();
            redraw = 1;
            btn = func_8010D684_msetup(D_8011A948_msetup, &prev);
        } else if (btn & 0x8000) {
            HuAudFXPlay(2);
            i = D_8011A0B8_msetup[arg0->unk4];
            D_8011AA30_msetupSel.first = i;
            D_8011AA30_msetupSel.count = 4 - i;
            for (i = 0; i < D_8011AA30_msetupSel.first; i++) {
                RepeatVibrator(D_8011AA30_msetupSel.pad[i], 10, 0, 10);
            }
            break;
        }
        if (total >= 2) {
            if (btn & 0x900) {
                arg0->unk4++;
                if (arg0->unk4 >= total) {
                    arg0->unk4 = 0;
                }
                gauge->work[0] = 4;
            } else if (btn & 0x600) {
                arg0->unk4--;
                if (arg0->unk4 < 0) {
                    arg0->unk4 = total - 1;
                }
                gauge->work[0] = 3;
            }
        }
        if (row != arg0->unk4) {
            HuAudFXPlay(1);
            func_8010F4E0_msetup(ring, n, arg0->unk4);
            redraw = 1;
            row = arg0->unk4;
        }
        HuPrcVSleep();
    }
    if (total >= 2) {
        gauge->work[0] = 2;
        gauge->work[1] = 0x11;
    } else {
        rotY = ring[0].rot.y;
        t = 180.0f / 7.0f;
        mdl = ring[0].mdl;
        for (j = 0; j < 7; j++) {
            rotY += t;
            if (rotY > 360.0f) {
                rotY -= 360.0f;
            }
            Hu3DModelRotSet(mdl, 0.0f, rotY, 0.0f);
            HuPrcVSleep();
        }
        ring[0].rot.y = rotY;
        func_8001C258_main(ring[1].mdl, 4, 0);
    }
    func_8010B998_msetup();
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(ring, n, 7, 360.0f, 400.0f, 1.0f, 0.1f, 4);
    if (total >= 2) {
        func_8010DDD8_msetup(gauge);
    }
    for (i = 0; i < n; i++) {
        func_80033430_main(ring[i].anim);
        func_8001ACDC_main(ring[i].mdl);
    }
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/5092C0", func_8011035C_msetup);

void func_80110954_msetup(void) {
    MsCurIcons ic;
    u8 buf[8];
    s16 padbuf;
    MsCurPos *pos;
    s32 *tbl;
    s16 sprId;
    s16 espr;
    s16 lastCmd;
    s16 active;
    s16 alpha;
    s16 alphaSpd;
    s16 curX;
    s16 curY;
    s16 startX;
    s16 startY;
    s16 tgtX;
    s16 tgtY;
    s16 dX;
    s16 dY;
    s16 offX;
    s16 offY;
    s16 lastCursor;
    s16 timer;
    s16 setGlobal;
    MsCurWork *w;
    s16 cursor;
    s16 count;
    s16 selecting;
    s16 dirty;
    s32 btn;
    s32 i;
    s16 res;
    f32 t;

    w = HuPrcCurrentGet()->user_data;
    setGlobal = 0;
    switch (D_8011A938_msetup) {
        default:
        case 0:
            tbl = D_80119CC0_msetup;
            break;
        case 1:
            tbl = D_80119CE0_msetup;
            setGlobal = 1;
            break;
        case 5:
            tbl = D_80119D00_msetup;
            break;
        case 6:
            tbl = D_80119D20_msetup;
            break;
    }
    if (w->kind < 0) {
        sprId = func_8000B838_main(0x11000E);
        espr = InitEspriteSlot(sprId, 0, 1);
    } else {
        sprId = func_8000B838_main(0x140042);
        espr = InitEspriteSlot(sprId, w->kind, 1);
    }
    func_8000BCC8_main(espr, 1);
    pos = &w->pos;
    offX = (w->kind & 1) ? 1 : -1;
    offY = (w->kind & 2) ? 1 : -1;
    if (w->tbl != NULL && w->cursor >= 0) {
        w->pos.x = offX + w->tbl[w->cursor].x;
        w->pos.y = offY + w->tbl[w->cursor].y;
    }
    curX = tgtX = pos->x;
    curY = tgtY = pos->y;
    func_8000BBD4_main(espr, curX, curY);
    func_8000BB94_main(espr);
    active = 0;
    alpha = 0;
    alphaSpd = 0;
    lastCursor = w->cursor;
    timer = 0;
    lastCmd = w->cmd;
    startX = curX;
    startY = curY;
    dY = 0;
    dX = 0;
    cursor = lastCursor;
    w->result = 0;
    count = 0;
    selecting = 0;
    for (i = 0; i < w->num; i++) {
        ic.order[i] = w->kind + (s16)(i + 1);
    }
    HuPrcVSleep();
    for (i = 0; i < 4; i++) {
        ic.espr[i] = -1;
        ic.spr[i] = -1;
    }
    for (i = 0; i < w->num; i++) {
        ic.spr[i] = func_8000B838_main(D_80119AD0_msetup[w->kind]);
        ic.espr[i] = InitEspriteSlot(ic.spr[i], 0, 1);
        func_8000BCC8_main(ic.espr[i], 2);
        func_8000BE5C_main(ic.espr[i], 0.75f, 0.75f);
        func_8000BBFC_main(ic.espr[i], 0x100);
        func_8000BB94_main(ic.espr[i]);
    }
    dirty = 0;
    HuPrcVSleep();
    if (setGlobal) {
        D_8011A906_msetup = cursor;
    }
    while (1) {
        if (lastCmd != w->cmd) {
            switch (w->cmd) {
                case 1:
                    alphaSpd = 0x40;
                    if (active == 0) {
                        if (w->result == 1) {
                            count--;
                            i = ic.slot[count];
                            if (ic.order[count] == w->items[i].state) {
                                w->items[i].state = 0;
                                HuSprAttrSet(w->items[i].spr, w->items[i].off, 0x8000);
                                HuSprAttrReset(w->items[i].spr, w->items[i].on, 0x8000);
                                func_8000BB94_main(ic.espr[count]);
                            }
                        }
                        w->result = 0;
                        alpha = 0;
                        func_8000BBFC_main(espr, 0);
                        func_8000BB54_main(espr);
                        func_8010D684_msetup(w->pad, &padbuf);
                        func_8010D684_msetup(w->pad, &padbuf);
                        active = 1;
                        dirty = 1;
                        cursor = lastCursor;
                        selecting = 1;
                        if (!(w->items[cursor].state & 0xFFEF)) {
                            w->items[cursor].state = 0x10;
                        }
                    }
                    break;
                case 2:
                    if (active) {
                        alphaSpd = -0x40;
                        active = 0;
                        selecting = 0;
                        if (!(w->items[cursor].state & 0xFFEF)) {
                            w->items[cursor].state = 0;
                        }
                        HuSprAttrSet(w->items[cursor].spr, w->items[cursor].off, 0x8000);
                        HuSprAttrReset(w->items[cursor].spr, w->items[cursor].on, 0x8000);
                    }
                    break;
                case 0:
                    break;
                case -1:
                    func_8000C184_main(espr);
                    HuSprKill(sprId);
                    for (i = 0; i < 4; i++) {
                        if (ic.espr[i] >= 0) {
                            func_8000C184_main(ic.espr[i]);
                        }
                        if (ic.spr[i] >= 0) {
                            HuSprKill(ic.spr[i]);
                        }
                    }
                    w->cmd = 100;
                    while (1) {
                        HuPrcVSleep();
                    }
            }
            lastCmd = w->cmd;
        }
        if (active) {
            if (dirty) {
                if (w->kind == 4) {
                    func_8010B82C_msetup(tbl[cursor]);
                }
                if (setGlobal) {
                    D_8011A906_msetup = cursor;
                }
                HuSprAttrSet(w->items[cursor].spr, w->items[cursor].on, 0x8000);
                HuSprAttrReset(w->items[cursor].spr, w->items[cursor].off, 0x8000);
                dirty = 0;
            }
            btn = func_8010D684_msetup(w->pad, &padbuf);
            if (btn & 0x4000) {
                HuAudFXPlay(4);
                if (count != 0) {
                    count--;
                    i = ic.slot[count];
                    if (ic.order[count] == w->items[i].state) {
                        w->items[i].state = 0;
                        if (i == cursor) {
                            w->items[i].state = 0x10;
                        } else {
                            HuSprAttrSet(w->items[i].spr, w->items[i].off, 0x8000);
                            HuSprAttrReset(w->items[i].spr, w->items[i].on, 0x8000);
                        }
                        func_8000BB94_main(ic.espr[count]);
                    }
                    w->result = 0;
                    selecting = 1;
                } else {
                    w->result = -1;
                }
            } else if (selecting) {
                if ((btn & 0x8000) && !(w->items[cursor].state & 0xFFEF)) {
                    if (w->kind != 4) {
                        func_8004AC5C_main(D_80119CB0_msetup[cursor], w->pad);
                        RepeatVibrator(w->pad, 5, 0, 5);
                    } else {
                        HuAudFXPlay(D_80119CB0_msetup[cursor]);
                    }
                    w->items[cursor].state = ic.order[count];
                    HuSprAttrSet(w->items[cursor].spr, w->items[cursor].on, 0x8000);
                    HuSprAttrReset(w->items[cursor].spr, w->items[cursor].off, 0x8000);
                    ic.slot[count] = cursor;
                    func_8000BBD4_main(ic.espr[count], tgtX, tgtY + 13);
                    func_8000BB54_main(ic.espr[count]);
                    count++;
                    if (count >= w->num) {
                        w->result = 1;
                        selecting = 0;
                    } else {
                        for (i = cursor + 1; i < 8; i++) {
                            if (w->items[i].state == 0) {
                                break;
                            }
                        }
                        if (i >= 8) {
                            for (i = 0; i < cursor; i++) {
                                if (w->items[i].state == 0) {
                                    break;
                                }
                            }
                            if (i >= 8) {
                                i = 0;
                            }
                        }
                        cursor = i;
                        w->cursor = cursor;
                        w->items[cursor].state = 0x10;
                        dirty = 1;
                    }
                }
            }
            if (selecting && (btn & 0xF00)) {
                for (i = 0; i < 8; i++) {
                    buf[i] = w->items[i].state;
                }
                res = func_8010D4DC_msetup(w->tbl, buf, 8, cursor, w->pad, btn);
                if (res >= 0) {
                    HuAudFXPlay(1);
                    if (!(w->items[cursor].state & 0xFFEF)) {
                        w->items[cursor].state = 0;
                    }
                    HuSprAttrSet(w->items[cursor].spr, w->items[cursor].off, 0x8000);
                    HuSprAttrReset(w->items[cursor].spr, w->items[cursor].on, 0x8000);
                    cursor = res;
                    w->cursor = cursor;
                    w->items[cursor].state = 0x10;
                    dirty = 1;
                }
            }
        }
        if (lastCursor != w->cursor) {
            lastCursor = w->cursor;
            if (w->tbl != NULL) {
                pos->x = offX + w->tbl[lastCursor].x;
                pos->y = offY + w->tbl[lastCursor].y;
            }
            cursor = lastCursor;
        }
        if (tgtX != pos->x || tgtY != pos->y) {
            tgtX = pos->x;
            tgtY = pos->y;
            if ((timer = w->time) != 0) {
                startX = curX;
                startY = curY;
                dX = tgtX - curX;
                dY = tgtY - curY;
            }
        }
        if (alphaSpd != 0) {
            alpha += alphaSpd;
            if (alpha >= 0x100) {
                alpha = 0xFF;
                alphaSpd = 0;
                w->cmd = 0;
            } else if (alpha < 0) {
                alpha = 0;
                alphaSpd = 0;
                func_8000BB94_main(espr);
                active = 0;
                w->cmd = 0;
            }
            func_8000BBFC_main(espr, alpha);
        }
        if ((curX != tgtX) | (curY != tgtY)) {
            if (timer == 0) {
                curX = tgtX;
                curY = tgtY;
            } else {
                timer--;
                t = sindf(90.0f / w->time * (w->time - timer));
                curX = startX + dX * t;
                curY = startY + dY * t;
            }
            func_8000BBD4_main(espr, curX, curY);
        }
        HuPrcVSleep();
    }
}

extern MsetupRingGoal D_80119C28_msetup;
extern MsetupRingGoal D_80119C48_msetup;
extern u8 D_80119C68_msetup[];
extern s32 D_80119C70_msetup[];
extern s32 D_80119D68_msetup[];
extern s32 D_80119D88_msetup[];
extern s32 D_80119DA8_msetup[];
extern s32 D_80119DB8_msetup[];
extern Process *D_8011A900_msetup;
extern s16 D_8011A904_msetup[];
void func_8011035C_msetup(void);
void func_8010F43C_msetup(s16, s32, f32 *);

s16 func_80111650_msetup(UnkStarLift *arg0) {
    MsetupRing ring[2];
    MsCurItem items[8];
    MsCurWork work[4];
    Process *prc[4];
    s16 spr[16];
    f32 xy[2];
    MsCurPos tbl[8];
    s32 file[2];
    s8 order[4];
    s16 mdl;
    s32 *msg;
    s16 grp;
    s16 com;
    s16 n;
    s16 start;
    s16 espr;
    s16 cspr;
    MsCurWork *w;
    MsCurItem *it;
    s16 total;
    s16 state;
    s16 owner;
    s16 ok;
    s16 a;
    s16 j;
    s32 i;
    s32 l;
    s32 k;
    s16 cnt;

    func_8010B998_msetup();
    arg0->unk4 = 0;
    D_8011A900_msetup = NULL;
    cspr = -1;
    espr = -1;
    switch (D_8011A938_msetup) {
        case 0:
        default:
            msg = D_80119DA8_msetup;
            break;
        case 1:
            msg = D_80119DB8_msetup;
            D_8011A904_msetup[0] = 0;
            D_8011A904_msetup[1] = 0;
            D_8011A900_msetup = omAddPrcObj(func_8011035C_msetup, 0x3F00, 0x600, 0);
            D_8011A900_msetup->user_data = D_8011A904_msetup;
            break;
    }
    func_8010E4BC_msetup((Array2D *)ring, 2, 90.0f);
    func_8010E4D8_msetup((s16(*)[18])ring, 2);
    mdl = func_8000B108_main(0x140007, 0x289);
    func_8001C448_main(mdl);
    func_8001C258_main(mdl, 4, 4);
    Hu3DModelScaleSet(mdl, 1.2f, 1.2f, 1.2f);
    Hu3DModelPosSet(mdl, 0.0f, 300.0f, -280.0f);
    func_8001C814_main(mdl, 1, 1);
    grp = HuSprGrpCreate(16, 0);
    for (i = 0; i < 8; i++) {
        func_8010F43C_msetup(mdl, D_80119D68_msetup[i], xy);
        file[0] = D_80119D88_msetup[i];
        file[1] = D_80119C70_msetup[i];
        owner = 0;
        if (i == 3) {
            if (_CheckFlag(0x2E) == 0) {
                owner = -1;
            }
        } else if (i == 7) {
            if (_CheckFlag(0x2F) == 0) {
                owner = -1;
            }
        }
        if (owner == -1) {
            file[0] = 0x14001C;
            file[1] = 0x14001C;
        }
        items[i].spr = grp;
        items[i].on = i;
        items[i].off = i + 8;
        items[i].state = owner;
        tbl[i].x = xy[0] + 6.0f;
        tbl[i].y = xy[1] - 2.0f;
        for (l = 0, k = i; l < 2; l++, k += 8) {
            s16 id = func_8000B838_main(file[l]);

            spr[k] = id;
            func_80055458_main(grp, k, 0x100);
            HuSprAttrReset(grp, k, 0xFFFF);
            HuSprAttrSet(grp, k, 0x9000);
            HuSprScaleSet(grp, k, 1.0f, 1.0f);
            func_800550F4_main(grp, k, 0);
            func_80055024_main(grp, k, id, 0);
            HuSprPriSet(grp, k, 600);
            func_80054904_main(grp, k, xy[0], xy[1]);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        prc[i] = NULL;
        order[i] = -1;
    }
    n = D_8011AA30_msetupSel.first;
    com = D_8011AA30_msetupSel.count;
    total = n;
    cnt = n;
    if (com != 0) {
        total = cnt + 1;
    }
    for (i = 0; i < n; i++) {
        if (items[i].state == 0) {
            order[i] = i;
        } else {
            for (j = i + 1; j < 8; j++) {
                if (items[j].state == 0) {
                    break;
                }
            }
            if (j >= 8) {
                j = i;
            }
            order[i] = j;
        }
    }
    for (i = 0; i < total; i++) {
        prc[i] = omAddPrcObj(func_80110954_msetup, 0x3F00, 0x800, 0);
        w = &work[i];
        prc[i]->user_data = w;
        w->items = items;
        w->tbl = tbl;
        w->cmd = 0;
        if (i < n) {
            w->kind = i;
            w->pad = D_8011AA30_msetupSel.pad[i];
            w->cursor = order[i];
            w->time = 4;
            w->num = 1;
        } else {
            w->kind = 4;
            w->pad = D_8011A948_msetup;
            w->cursor = 0;
            w->time = 0;
            w->num = com;
        }
        w->result = 0;
    }
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(ring, 2, 15, 720.0f, 565.0f, 0.1f, 1.0f, 1);
    Hu3DModelPosSet(mdl, 0.0f, 300.0f, -280.0f);
    func_8001C258_main(mdl, 4, 0);
    func_8010E52C_msetup(ring, &D_80119C28_msetup, 2, 7, &mdl, 1, 0.1f, 1.2f);
    for (i = 0; i < 8; i++) {
        HuSprAttrReset(grp, i, 0x8000);
    }
    for (a = 0; a < 0x100; a += 0x24) {
        for (i = 0; i < 8; i++) {
            func_80055458_main(grp, i, a);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 8; i++) {
        func_80055458_main(grp, i, 0x100);
    }
    switch (D_8011A938_msetup) {
        case 0:
        default:
            start = 0;
            state = 0;
            break;
        case 1:
            start = 2;
            state = 2;
            D_8011A904_msetup[1] = 0;
            D_8011A904_msetup[0] = 1;
            break;
        case 6:
            start = 3;
            state = 3;
            i = D_8011AA30_msetupSel.chr[0];
            for (j = 0; j < 8; j++) {
                if (D_80119C68_msetup[j] == i) {
                    break;
                }
            }
            if (j >= 8) {
                j = 0;
            }
            items[j].state = 1;
            it = &items[j];
            cspr = func_8000B838_main(D_80119AD0_msetup[0]);
            espr = InitEspriteSlot(cspr, 0, 1);
            func_8000BCC8_main(espr, 2);
            func_8000BE5C_main(espr, 0.75f, 0.75f);
            func_8000BBFC_main(espr, 0x100);
            func_8000BBD4_main(espr, tbl[j].x, tbl[j].y + 12);
            HuSprAttrSet(grp, it->on, 0x8000);
            HuSprAttrReset(grp, it->off, 0x8000);
            break;
    }
    do {
        switch (state) {
            case 0:
                func_8010B82C_msetup(msg[0]);
                func_8010B858_msetup();
                for (i = 0; i < n; i++) {
                    work[i].cmd = 1;
                }
                do {
                    j = 0;
                    HuPrcVSleep();
                    ok = 1;
                    for (i = 0; i < n; i++) {
                        if (work[i].result > 0) {
                            j++;
                        }
                    }
                    if (work[0].result < 0) {
                        ok = 0;
                    }
                } while (ok && j < n);
                for (i = 0; i < n; i++) {
                    work[i].cmd = 2;
                    owner = work[i].kind + 1;
                    for (j = 0; j < 8; j++) {
                        if (owner == items[j].state) {
                            break;
                        }
                    }
                    D_8011AA30_msetupSel.chr[i] = D_80119C68_msetup[j];
                    D_8011AA30_msetupSel.com[i] = 0xFF;
                }
                state = com ? 1 : -1;
                if (!ok) {
                    state = -1;
                    arg0->unk4 = state;
                }
                break;
            case 1:
                func_8010B82C_msetup(msg[com]);
                func_8010B858_msetup();
                w = &work[cnt];
                for (i = 0; i < 8; i++) {
                    if (items[i].state == 0) {
                        break;
                    }
                }
                if (i >= 8) {
                    i = 0;
                }
                w->time = 0;
                w->cursor = i;
                HuPrcVSleep();
                w->time = 4;
                w->cmd = 1;
                do {
                    HuPrcVSleep();
                } while (w->result == 0);
                w->cmd = 2;
                if (w->result < 0) {
                    state = start;
                } else {
                    for (j = 0; j < 8; j++) {
                        if (w->kind < items[j].state) {
                            i = cnt + (s16)(items[j].state - w->kind - 1);
                            if (i < 4) {
                                D_8011AA30_msetupSel.chr[i] = D_80119C68_msetup[j];
                                D_8011AA30_msetupSel.com[i] = 1;
                            }
                        }
                    }
                    state = -1;
                }
                break;
            case 2:
                func_8010B82C_msetup(msg[0]);
                func_8010B858_msetup();
                state = com ? 1 : -1;
                for (j = 0; j < n; j++) {
                    w = &work[j];
                    owner = w->kind + 1;
                    for (i = 0; i < 8; i++) {
                        if (owner == items[i].state) {
                            break;
                        }
                    }
                    if (i >= 8) {
                        for (i = 0; i < 8; i++) {
                            if (items[i].state == 0) {
                                break;
                            }
                        }
                        if (i >= 8) {
                            i = 0;
                        }
                    }
                    w->time = 0;
                    w->cursor = i;
                    HuPrcVSleep();
                    w->time = 4;
                    w->cmd = 1;
                    do {
                        HuPrcVSleep();
                    } while (w->result == 0);
                    w->cmd = 2;
                    if (w->result < 0) {
                        if (--j < 0) {
                            state = -1;
                            arg0->unk4 = state;
                            break;
                        }
                        j--;
                        continue;
                    }
                    owner = work[j].kind + 1;
                    for (i = 0; i < 8; i++) {
                        if (owner == items[i].state) {
                            break;
                        }
                    }
                    D_8011AA30_msetupSel.chr[j] = D_80119C68_msetup[i];
                    D_8011AA30_msetupSel.com[j] = 0xFF;
                }
                break;
            case 3:
                func_8010B82C_msetup(msg[com]);
                func_8010B858_msetup();
                w = &work[cnt];
                for (i = 0; i < 8; i++) {
                    if (items[i].state == 0) {
                        break;
                    }
                }
                if (i >= 8) {
                    i = 0;
                }
                w->time = 0;
                w->cursor = i;
                HuPrcVSleep();
                w->time = 4;
                w->cmd = 1;
                do {
                    HuPrcVSleep();
                } while (w->result == 0);
                w->cmd = 2;
                if (w->result < 0) {
                    func_8010B82C_msetup(0x1501);
                    if (func_8010B858_msetup() != 0) {
                        state = 3;
                    } else {
                        arg0->unk4 = -1;
                        func_8000BB94_main(espr);
                        state = -1;
                    }
                } else {
                    for (j = 0; j < 8; j++) {
                        if (w->kind < items[j].state) {
                            i = cnt + (s16)(items[j].state - w->kind - 1);
                            if (i < 4) {
                                D_8011AA30_msetupSel.chr[i] = D_80119C68_msetup[j];
                                D_8011AA30_msetupSel.com[i] = 1;
                            }
                        }
                    }
                    func_8000BB94_main(espr);
                    state = -1;
                }
                break;
        }
        HuPrcVSleep();
    } while (state >= 0);
    func_8010B998_msetup();
    if (D_8011A900_msetup != NULL) {
        D_8011A904_msetup[0] = 2;
    }
    for (i = 0; i < 4; i++) {
        if (prc[i] != NULL) {
            work[i].cmd = -1;
        }
    }
    for (a = 0x100; a > 0; a -= 0x24) {
        for (i = 0; i < 16; i++) {
            func_80055458_main(grp, i, a);
        }
        HuPrcVSleep();
    }
    for (i = 0; i < 16; i++) {
        HuSprAttrSet(grp, i, 0x8000);
    }
    func_8010E52C_msetup(ring, &D_80119C48_msetup, 2, 7, &mdl, 1, 1.2f, 0.0f);
    if (D_8011A900_msetup != NULL) {
        D_8011A904_msetup[0] = 3;
    }
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(ring, 2, 7, 360.0f, 400.0f, 1.0f, 0.1f, 1);
    if (D_8011A900_msetup != NULL) {
        omDelPrcObj(D_8011A900_msetup);
    }
    for (i = 0; i < 4; i++) {
        if (prc[i] != NULL) {
            omDelPrcObj(prc[i]);
        }
    }
    for (i = 0; i < 2; i++) {
        func_8001ACDC_main(ring[i].mdl);
    }
    HuSprGrpKill(grp);
    for (i = 0; i < 16; i++) {
        HuSprKill(spr[i]);
    }
    func_8001ACDC_main(mdl);
    if (espr >= 0) {
        func_8000C184_main(espr);
    }
    if (cspr >= 0) {
        HuSprKill(cspr);
    }
    return 0;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A6D8_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A6E4_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A6F0_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A6FC_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A708_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A714_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A720_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A72C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A738_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A744_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A74C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A754_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A75C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A764_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A76C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A774_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A77C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A784_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A78C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A794_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A79C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A7A4_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A7AC_msetup);

typedef struct MsetupHelpLocal {
    /* 0x00 */ s16 files[6];
    /* 0x0C */ s16 pad[2];
    /* 0x10 */ f32 pos[2];
    /* 0x18 */ s16 alpha[4];
    /* 0x20 */ s16 speed[4];
    /* 0x28 */ s16 on[4];
    /* 0x30 */ s16 delay[4];
} MsetupHelpLocal;

typedef struct MsetupHelpWork {
    /* 0x00 */ s16 cmd;
    /* 0x02 */ s16 sel;
    /* 0x04 */ s16 mode;
} MsetupHelpWork;

void func_8010F43C_msetup(s16, s32, f32 *);
extern s32 D_80119E20_msetup[];
extern s32 D_80119E38_msetup[];
extern s16 D_80119E50_msetup[];
extern s16 D_80119E54_msetup[];

void func_80112804_msetup(void) {
    MsetupHelpLocal l;
    MsetupHelpWork *w;
    s16 grp;
    s16 sel;
    s32 i;
    s16 j;
    s32 k;
    s16 last;
    u16 first;
    u16 end;

    w = HuPrcCurrentGet()->user_data;
    sel = w->sel;
    grp = HuSprGrpCreate(6, 0);
    for (k = 0; k < 6; k++) {
        j = func_8000B838_main(D_80119E38_msetup[k]);
        l.files[k] = j;
        func_80055458_main(grp, k, 0);
        HuSprAttrReset(grp, k, 0xFFFF);
        HuSprAttrSet(grp, k, 0x9000);
        HuSprScaleSet(grp, k, 1.0f, 1.0f);
        func_800550F4_main(grp, k, 0);
        func_80055024_main(grp, k, j, 0);
        HuSprPriSet(grp, k, 0x258);
    }
    for (k = 0; k < 2; k++) {
        l.alpha[k] = 0;
        l.speed[k] = 0;
        l.on[k] = 0;
        l.delay[k] = 0;
    }
    last = 0;
    while (TRUE) {
        if (last != w->cmd) {
            switch (w->cmd) {
                case 0:
                    break;
                case 1:
                    j = 0;
                    goto show;
                case 3:
                    j = 1;
                show:
                    if (l.on[j] == 0) {
                        l.alpha[j] = 0;
                        l.speed[j] = 0x24;
                        l.on[j] = 1;
                        l.delay[j] = 3;
                    }
                    w->cmd = 0;
                    break;
                case 2:
                    j = 0;
                    goto hide;
                case 4:
                    j = 1;
                hide:
                    if (l.on[j] != 0) {
                        l.alpha[j] = 0x100;
                        l.speed[j] = -0x24;
                        l.delay[j] = 0;
                    }
                    w->cmd = 0;
                    break;
                case 5:
                    j = 0;
                    i = 0;
                    if (l.on[0] != 0 && l.on[1] == 0) {
                        i = 1;
                    } else if (l.on[1] != 0 && l.on[0] == 0) {
                        j = 1;
                        i = 0;
                    }
                    if ((j != 0) | (i != 0)) {
                        l.alpha[j] = 0x100;
                        l.speed[j] = -0x55;
                        l.delay[j] = 0;
                        l.alpha[i] = 0;
                        l.speed[i] = 0x55;
                        l.on[i] = 1;
                        l.delay[i] = 4;
                    }
                    w->cmd = 0;
                    break;
                case 6:
                    for (j = 0; j < 2; j++) {
                        if (l.on[j] != 0) {
                            l.alpha[j] = 0x100;
                            l.speed[j] = -0x24;
                            l.delay[j] = 0;
                        }
                    }
                    w->cmd = 0;
                    break;
                case 7:
                    w->cmd = -1;
                    break;
            }
            last = w->cmd;
        }
        for (i = 0; i < 2; i++) {
            if (l.on[i] == 0) {
                continue;
            }
            if (l.delay[i] != 0) {
                l.delay[i]--;
                continue;
            }
            first = D_80119E50_msetup[i];
            end = D_80119E54_msetup[i];
            if (i == 1 && w->mode == 3) {
                end--;
            }
            for (k = (s16)first; k <= (s16)end; k++) {
                func_8010F43C_msetup(sel, D_80119E20_msetup[k], l.pos);
                func_80054904_main(grp, k, l.pos[0], l.pos[1]);
            }
            if (l.speed[i] != 0) {
                j = l.alpha[i];
                l.alpha[i] += l.speed[i];
                if (l.alpha[i] <= 0) {
                    l.alpha[i] = 0;
                    l.speed[i] = 0;
                    l.on[i] = 0;
                    for (k = (s16)first; k <= (s16)end; k++) {
                        HuSprAttrSet(grp, k, 0x8000);
                    }
                } else if (l.alpha[i] >= 0x100) {
                    l.alpha[i] = 0x100;
                    l.speed[i] = 0;
                } else if (j == 0) {
                    for (k = (s16)first; k <= (s16)end; k++) {
                        HuSprAttrReset(grp, k, 0x8000);
                    }
                }
                for (k = (s16)first; k <= (s16)end; k++) {
                    func_80055458_main(grp, k, l.alpha[i]);
                }
            }
        }
        HuPrcVSleep();
        if (last < 0) {
            break;
        }
    }
    HuSprGrpKill(grp);
    for (k = 0; k < 6; k++) {
        if (l.files[k] >= 0) {
            HuSprKill(l.files[k]);
        }
    }
    w->cmd = 0;
    while (TRUE) {
        HuPrcVSleep();
    }
}

extern s32 D_80119E18_msetup[];

s16 func_80112E08_msetup(s16 sel, s16 *btnPrev, MsCurWork *w) {
    s16 last;
    s32 btn;

    func_8010B82C_msetup(0x1514);
    last = -1;
    func_8010B858_msetup();
    w->cursor = sel;
    HuPrcVSleep();
    w->time = 4;
    w->cmd = 1;
    func_8010D684_msetup(D_8011A948_msetup, btnPrev);
    while (TRUE) {
        if (last != sel) {
            last = sel;
            func_8010B82C_msetup(D_80119E18_msetup[sel]);
        }
        btn = func_8010D684_msetup(D_8011A948_msetup, btnPrev);
        if (btn & 0x900) {
            sel = 0;
        } else if (btn & 0x600) {
            sel = 1;
        }
        if (sel != w->cursor) {
            HuAudFXPlay(1);
            w->cursor = sel;
        }
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            sel = -1;
            break;
        }
        if (btn & 0x8000) {
            HuAudFXPlay(2);
            break;
        }
        HuPrcVSleep();
    }
    w->cmd = 2;
    return sel;
}

void func_8010B968_msetup(u32, s8);

s16 func_80112F5C_msetup(mode, max, btnPrev, w)
s16 mode;
u16 max;
s16 *btnPrev;
MsCurWork *w;
{
    s16 order[4];
    s16 c;
    s16 cnt;
    s16 i;
    s16 last;
    s16 sel;
    s32 btn;
    s32 msg;
    s32 j;
    s16 k;

    c = D_8011AA30_msetupSel.first;
    cnt = D_8011AA30_msetupSel.count;
    for (i = 0; c < 4; i++, c++) {
        order[i] = c;
    }
    i = 0;
    last = -1;
    w->time = 0;
    sel = D_8011AA30_msetupSel.com[order[0]];
    w->cursor = sel;
    HuPrcVSleep();
    HuPrcVSleep();
    w->time = 4;
    w->cmd = 1;
    func_8010D684_msetup(D_8011A948_msetup, btnPrev);
    while (TRUE) {
        if (last != i) {
            if (mode) {
                func_8010B968_msetup(D_8011AA30_msetupSel.chr[order[i]] + 0x1C00, 0);
                msg = 0x1518;
            } else {
                msg = 0x1517;
            }
            last = i;
            func_8010B82C_msetup(msg);
            sel = D_8011AA30_msetupSel.com[order[i]];
        }
        btn = func_8010D684_msetup(D_8011A948_msetup, btnPrev);
        if (btn & 0x900) {
            sel++;
            if (sel >= (s16)max) {
                sel = max - 1;
            }
        } else if (btn & 0x600) {
            sel--;
            if (sel < 0) {
                sel = 0;
            }
        }
        if (sel != w->cursor) {
            HuAudFXPlay(1);
            w->cursor = sel;
        }
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            if (mode == 0 || --i < 0) {
                sel = -1;
                break;
            }
            D_8011A9F0_msetup[order[i]].unk02 = 6;
        }
        if (btn & 0x8000) {
            HuAudFXPlay(2);
            if (mode) {
                k = order[i];
                D_8011AA30_msetupSel.com[k] = sel;
                D_8011A9F0_msetup[k].unk02 = 5;
                i++;
                if (i >= cnt) {
                    break;
                }
            } else {
                for (j = 0; j < cnt; j++) {
                    k = order[j];
                    D_8011AA30_msetupSel.com[k] = sel;
                    D_8011A9F0_msetup[k].unk02 = 5;
                }
                break;
            }
        }
        HuPrcVSleep();
    }
    w->cmd = 2;
    return sel;
}

extern s32 D_80119B2C_msetup[];
extern MsCurPos D_80119DFC_msetup[];
extern MsCurPos *D_80119E0C_msetup[];
extern MsetupRingGoal D_80119C48_msetup;
extern MsetupRingGoal D_80119DC8_msetup;
extern s16 D_8011A990_msetup;
extern u8 D_8011AA41_msetup;

s16 func_801132C4_msetup(s32 work) {
    Process *procs[2];
    MsetupSlideWork slides[2];
    MsetupHelpWork help;
    Array2D rings;
    s16 mdl;
    s16 btnPrev;
    Process *helpPrc;
    Process *prc;
    MsetupSlideWork *s;
    f32 rot;
    s16 r;
    s16 sel;
    s16 state;
    s32 i;
    s32 mode;

    ((UnkStarLift *)work)->unk4 = 0;
    func_8010B998_msetup();
    func_8010E4BC_msetup(&rings, 2, 90.0f);
    func_8010E4D8_msetup(rings, 2);
    mdl = func_8000B108_main(0x140007, 0x289);
    func_8001C448_main(mdl);
    func_8001C258_main(mdl, 4, 4);
    Hu3DModelScaleSet(mdl, 1.0f, 1.0f, 1.0f);
    Hu3DModelPosSet(mdl, 0.0f, -300.0f, -280.0f);
    func_8001C814_main(mdl, 1, 1);
    if (_CheckFlag(0x2D)) {
        func_8001C6A8_main(mdl, D_800CCF58_main[HmfModelData[mdl].unk02].unk02);
        mode = 4;
    } else {
        func_8001C6A8_main(mdl, 0.0f);
        mode = 3;
    }
    if (D_8011AA41_msetup == 1) {
        Hu3DModelRotSet(mdl, 180.0f, 0.0f, 0.0f);
    }
    help.cmd = 0;
    help.sel = mdl;
    help.mode = mode;
    helpPrc = omAddPrcObj(func_80112804_msetup, 0x3F00, 0x800, 0);
    helpPrc->user_data = &help;
    for (i = 0; i < 2; i++) {
        prc = omAddPrcObj(func_8010D6D0_msetup, 0x3F00, 0x800, 0);
        procs[i] = prc;
        s = &slides[i];
        prc->user_data = s;
        s->pos.x = 0xA0;
        s->pos.y = 0x78;
        if (i == 1 && mode == 4) {
            s->tbl = D_80119DFC_msetup;
        } else {
            s->tbl = D_80119E0C_msetup[i];
        }
        s->file = D_80119B2C_msetup[1 - i];
        s->idx = -1;
        s->cmd = 0;
        s->time = 0;
        s->attr = 0;
    }
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(&rings, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.0f, 1);
    Hu3DModelPosSet(mdl, 0.0f, 300.0f, -280.0f);
    D_8011A990_msetup = 1;
    Hu3DModelScaleSet(mdl, 0.1f, 0.1f, 0.1f);
    func_8001C258_main(mdl, 4, 0);
    if (D_8011AA41_msetup == 1) {
        help.cmd = 3;
    } else {
        help.cmd = 1;
    }
    func_8010E52C_msetup((MsetupRing *)rings, &D_80119DC8_msetup, 2, 7, &mdl, 1, 0.1f, 1.2f);
    state = (D_8011AA41_msetup == 1) ? 2 : 1;
    sel = 0;
    do {
        switch (state) {
            case 1:
                r = func_80112E08_msetup(sel, &btnPrev, (MsCurWork *)&slides[0]);
                if (r < 0) {
                    ((UnkStarLift *)work)->unk4 = -1;
                    state = -1;
                } else {
                    sel = r;
                    state++;
                    rot = 0.0f;
                    help.cmd = 5;
                    for (i = 0; i < 7; i++) {
                        rot += 180.0f / 7.0f;
                        Hu3DModelRotSet(mdl, rot, 0.0f, 0.0f);
                        HuPrcVSleep();
                    }
                }
                break;
            case 2:
                if (func_80112F5C_msetup(sel, mode, &btnPrev, (MsCurWork *)&slides[1]) < 0) {
                    if (D_8011AA41_msetup == 1) {
                        ((UnkStarLift *)work)->unk4 = -1;
                        state = -1;
                    } else {
                        state = 1;
                        rot = 180.0f;
                        help.cmd = 5;
                        for (i = 0; i < 7; i++) {
                            rot -= 180.0f / 7.0f;
                            Hu3DModelRotSet(mdl, rot, 0.0f, 0.0f);
                            HuPrcVSleep();
                        }
                    }
                } else {
                    state = -1;
                }
                break;
        }
        HuPrcVSleep();
    } while (state > 0);
    help.cmd = 6;
    func_8010E52C_msetup((MsetupRing *)rings, &D_80119C48_msetup, 2, 7, &mdl, 1, 1.1f, 0.0f);
    slides[0].cmd = -1;
    slides[1].cmd = -1;
    help.cmd = 7;
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(&rings, 2, 7, 360.0f, 400.0f, 1.0f, 0.1f, 1);
    omDelPrcObj(helpPrc);
    omDelPrcObj(procs[0]);
    omDelPrcObj(procs[1]);
    for (i = 0; i < 2; i++) {
        func_8001ACDC_main(rings[i][12]);
    }
    func_8001ACDC_main(mdl);
    return 0;
}

u16 HmfAnimRead(void *, s32, char *);
void func_80032FC0_main(s16, s32, s32);
extern char D_8011A6D8_msetup[];

s16 func_801138F8_msetup(s32 work, s32 file, s32 *msgs, s32 sel) {
    Array2D sp20;
    s16 btnPrev;
    f32 rot;
    f32 step;
    omObjData *gauge;
    s16 anim;
    s16 temp;
    s16 last;
    s16 dir;
    s32 btn;
    s32 i;

    ((UnkStarLift *)work)->unk4 = sel;
    func_8010B998_msetup();
    func_8010E4BC_msetup(&sp20, 2, 0);
    temp = sp20[0][12];
    anim = HmfAnimRead(HmfModelData[temp].hmf, file, D_8011A6D8_msetup);
    func_8001C448_main(temp);
    func_80032FC0_main(anim, 1, 1);
    func_8010E4D8_msetup(sp20, 2);
    func_80032FF8_main(anim, sel & 0xFF);
    gauge = func_8010DE38_msetup(0x60, 0xE0, 0x48);
    if (msgs != NULL) {
        func_8010B82C_msetup(msgs[0]);
        func_8010B858_msetup();
    }
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(&sp20, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.52f, 1);
    gauge->work[0] = 1;
    gauge->work[1] = 36;
    func_8001C258_main(sp20[1][12], 4, 4);
    for (rot = 0.0f; rot < 180.0f; rot += (180.0f / 7.0f)) {
        Hu3DModelRotSet(temp, 0, rot, 0);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(temp, 0, 180.0f, 0);
    last = -1;
    func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
    while (TRUE) {
        if (msgs != NULL && last != (s16)sel) {
            last = sel;
            func_8010B82C_msetup(msgs[(s16)sel + 1]);
        }
        btn = func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
        if (btn & 0x8000) {
            HuAudFXPlay(2);
            break;
        }
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            sel = -1;
            break;
        }
        dir = 0;
        if (btn & 0x900) {
            dir = 1;
        } else if (btn & 0x600) {
            dir = -1;
        }
        if (dir != 0) {
            HuAudFXPlay(1);
            sel ^= 1;
            if (dir > 0) {
                gauge->work[0] = 4;
                step = 45.0f;
            } else {
                gauge->work[0] = 3;
                step = -45.0f;
            }
            i = 4;
            rot = 180.0f;
            do {
                rot += step;
                Hu3DModelRotSet(temp, 0, rot, 0);
                i--;
                HuPrcVSleep();
            } while (i != 0);
            func_80032FF8_main(anim, sel & 0xFF);
            i = 4;
            rot = 0.0f;
            do {
                rot += step;
                Hu3DModelRotSet(temp, 0, rot, 0);
                i--;
                HuPrcVSleep();
            } while (i != 0);
        }
        HuPrcVSleep();
    }
    ((UnkStarLift *)work)->unk4 = sel;
    gauge->work[0] = 2;
    gauge->work[1] = 17;
    for (rot = 180.0f; rot < 360.0f; rot += (180.0f / 7.0f)) {
        Hu3DModelRotSet(temp, 0, rot, 0);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(temp, 0, 0.0f, 0);
    func_8001C258_main(sp20[1][12], 4, 0);
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(&sp20, 2, 7, 360.0f, 400.0f, 1.52f, 0.1f, 1);
    func_8010DDD8_msetup(gauge);
    if (anim >= 0) {
        func_80033430_main(anim);
    }
    for (i = 0; i < 2; i++) {
        func_8001ACDC_main(sp20[i][12]);
    }
    return 0;
}

s16 func_80113DEC_msetup(s32 arg0) {
    return func_801138F8_msetup(arg0, 0x140021, D_80119E58_msetup, 1);
}

s16 func_80113E20_msetup(s32 arg0) {
    return func_801138F8_msetup(arg0, 0x140022, D_80119E64_msetup, 0);
}

s16 func_80113E54_msetup(s32 arg0) {
    return func_801138F8_msetup(arg0, 0x140021, D_80119E70_msetup, 1);
}

s16 func_80113E88_msetup(s32 arg0) {
    s32 *table = D_80119E88_msetup;

    if (D_8011A938_msetup == 1) {
        table = D_80119E7C_msetup;
    }
    return func_801138F8_msetup(arg0, 0x140050, table, 0);
}

s32 func_80113ED4_msetup(UnkStarLift *arg0) {
#define MODE_PARTY 0
#define MODE_DUEL 1
#define FLAG_WALUIGIS_ISLAND 0x31
#define FLAG_BACKTRACK 0x30
    Array2D sp20;
    s16 unk_68;
    s32 *mainFSArray;
    s32 boardCountMaxCopy;
    f32 var_f20;
    void *temp_v0_4;
    omObjData *temp_s5;
    s16 prevBoardIndex;
    s16 backgroundEspriteSlot;
    s16 var_s6;
    s32 pad;
    s32 var_fp;
    s32 boardCountMax;
    s32 *boardDescriptionId;
    s16 curBoardIndex;
    s16 temp;
    s32 i;
    f32 tempFloat;

    boardDescriptionId = NULL;
    mainFSArray = NULL;
    curBoardIndex = D_8011AA45_msetup;
    arg0->unk4 = 0;
    backgroundEspriteSlot = -1;
    var_s6 = -1;
    boardCountMax = 6;
    var_fp = 70;
    tempFloat = 1.0f;

    switch (D_8011A938_msetup) { // current mode
        case MODE_PARTY:
            boardDescriptionId = D_80119EC4_msetup;
            mainFSArray = D_80119E94_msetup; // party mode board backgrounds
            tempFloat = 1.0f;
            var_fp = 74;
            boardCountMax = 5;
            if (_CheckFlag(FLAG_WALUIGIS_ISLAND) != 0) {
                boardCountMax = 6;
            }
            break;
        case MODE_DUEL:
            boardDescriptionId = D_80119EE0_msetup;
            mainFSArray = D_80119EAC_msetup; // duel mode board backgrounds
            var_fp = 74;
            boardCountMax = 5;
            if (_CheckFlag(FLAG_BACKTRACK) != 0) {
                boardCountMax = 6;
            }
            break;
    }

    func_8010B998_msetup();
    func_8010E4BC_msetup(&sp20, 2, 0);
    func_8010E4D8_msetup(sp20, 2);
    temp = sp20[0][12];
    temp_s5 = func_8010DE38_msetup(0x40, 0x100, 0x48);
    func_8010B82C_msetup(boardDescriptionId[6]);
    func_8010B858_msetup();
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(&sp20, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.0f, 1);
    func_8001C258_main(sp20[1][12], 4, 4);

    for (var_f20 = 0.0f; var_f20 < 180.0f; var_f20 += (180.0f / 7.0f)) {
        Hu3DModelRotSet(temp, 0, var_f20, 0);
        HuPrcVSleep();
    }

    Hu3DModelRotSet(temp, 0, 180.0f, 0);
    temp_s5->work[0] = 1;
    temp_s5->work[1] = 36;

    for (var_f20 = 1.0f; var_f20 < 2.5f; var_f20 += (3.0f / 14.0f)) {
        Hu3DModelScaleSet(temp, var_f20, var_f20, var_f20);
        HuPrcVSleep();
    }

    Hu3DModelScaleSet(temp, 2.5f, 2.5f, 2.5f);
    prevBoardIndex = -1;
    pad = func_8010D684_msetup(D_8011A948_msetup, &unk_68);
    boardCountMaxCopy = boardCountMax;
    while (1) {
        pad = func_8010D684_msetup(D_8011A948_msetup, &unk_68);
        if (pad & A_BUTTON) {
            HuAudFXPlay(2);
            break;
        }
        if (pad & B_BUTTON) {
            HuAudFXPlay(4);
            curBoardIndex = -1;
            break;
        }
        if (pad & (U_JPAD | R_JPAD)) {
            curBoardIndex++;
            curBoardIndex = (boardCountMaxCopy <= curBoardIndex) ? 0 : curBoardIndex;
            HuAudFXPlay(1);
            temp_s5->work[0] = 4;
        } else {
            if (pad & (D_JPAD | L_JPAD)) {
                if (--curBoardIndex < 0) {
                    curBoardIndex = boardCountMax - 1;
                }
                HuAudFXPlay(1);
                temp_s5->work[0] = 3;
            }
        }
        // check if background image should update
        if (prevBoardIndex != curBoardIndex) {
            if (backgroundEspriteSlot >= 0) {
                for (i = 255; i > 0; i -= (255 / 5)) {
                    func_8000BBFC_main(backgroundEspriteSlot, i);
                    HuPrcVSleep();
                }
                func_8000C184_main(backgroundEspriteSlot);
                HuSprKill(var_s6);
            }
            temp_v0_4 = DataReadTemp(mainFSArray[curBoardIndex]);
            var_s6 = func_80055810_main(temp_v0_4);
            DataCloseTemp(temp_v0_4);
            backgroundEspriteSlot = InitEspriteSlot(var_s6, 0, 1);
            func_8000BC48_main(backgroundEspriteSlot, 0x1000);
            func_8000BCC8_main(backgroundEspriteSlot, 1);
            func_8000BBD4_main(backgroundEspriteSlot, 0xA0, var_fp);
            func_8000BE5C_main(backgroundEspriteSlot, tempFloat, tempFloat);
            for (i = 0; i < 255; i += (255 / 5)) {
                func_8000BBFC_main(backgroundEspriteSlot, i);
                HuPrcVSleep();
            }
            func_8000BBFC_main(backgroundEspriteSlot, 0xFF);
            prevBoardIndex = curBoardIndex;
            func_8010B82C_msetup(boardDescriptionId[curBoardIndex]);
        }
        HuPrcVSleep();
    }

    arg0->unk4 = curBoardIndex;
    if (curBoardIndex >= 0) {
        D_8011AA45_msetup = curBoardIndex;
    }

    temp_s5->work[0] = 2;
    temp_s5->work[1] = 17;

    for (i = 255; i > 0; i -= (255 / 5)) {
        func_8000BBFC_main(backgroundEspriteSlot, i);
        HuPrcVSleep();
    }

    func_8000BBFC_main(backgroundEspriteSlot, 0);

    for (var_f20 = 2.5f; var_f20 > 1.0f; var_f20 += -(3.0f / 14.0f)) {
        Hu3DModelScaleSet(temp, var_f20, var_f20, var_f20);
        HuPrcVSleep();
    }

    Hu3DModelScaleSet(temp, 1.0f, 1.0f, 1.0f);

    for (var_f20 = 180.0f; var_f20 < 360.0f; var_f20 += (180.0f / 7.0f)) {
        Hu3DModelRotSet(temp, 0, var_f20, 0);
        HuPrcVSleep();
    }

    Hu3DModelRotSet(temp, 0, 0.0f, 0);
    func_8001C258_main(sp20[1][12], 4, 0);
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(&sp20, 2, 7, 360.0f, 400.0f, 1.0f, 0.1f, 1);

    if (curBoardIndex >= 0) {
        func_8010F320_msetup(D_80119420_msetup, 0, sp20[0][12], -1);
        func_8010F320_msetup(D_80119420_msetup, 2, backgroundEspriteSlot, var_s6);
        func_8001ACDC_main(sp20[1][12]);
    } else {
        for (i = 0; i < 2; i++) {
            func_8001ACDC_main(sp20[i][12]);
        }
        func_8000C184_main(backgroundEspriteSlot);
        HuSprKill(var_s6);
    }
    func_8010DDD8_msetup(temp_s5);
    return 0;
}

extern s32 D_80119EFC_msetup[];
extern s32 D_80119F14_msetup[];

s32 func_801145D0_msetup(UnkStarLift *arg0) {
    Array2D sp20;
    s32 *mainFSArray;
    f32 var_f20;
    void *temp_v0_4;
    s16 backgroundEspriteSlot;
    s16 var_s6;
    s32 var_fp;
    s32 *boardDescriptionId;
    u8 curBoardIndex;
    s16 temp;
    s32 i;
    f32 tempFloat;

    boardDescriptionId = NULL;
    mainFSArray = NULL;
    curBoardIndex = D_8011AA45_msetup;
    arg0->unk4 = 0;
    var_fp = 70;
    tempFloat = 1.0f;
    switch (D_8011A938_msetup) {
        case 2:
            boardDescriptionId = D_80119EFC_msetup;
            mainFSArray = D_80119E94_msetup;
            tempFloat = 1.0f;
            var_fp = 74;
            break;
        case 3:
            boardDescriptionId = D_80119F14_msetup;
            mainFSArray = D_80119EAC_msetup;
            tempFloat = 1.0f;
            var_fp = 74;
            break;
    }
    func_8010B998_msetup();
    func_8010E4BC_msetup(&sp20, 2, 0);
    func_8010E4D8_msetup(sp20, 2);
    temp = sp20[0][12];
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(&sp20, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.0f, 1);
    func_8001C258_main(sp20[1][12], 4, 4);
    for (var_f20 = 0.0f; var_f20 < 180.0f; var_f20 += (180.0f / 7.0f)) {
        Hu3DModelRotSet(temp, 0, var_f20, 0);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(temp, 0, 180.0f, 0);
    for (var_f20 = 1.0f; var_f20 < 2.5f; var_f20 += (3.0f / 14.0f)) {
        Hu3DModelScaleSet(temp, var_f20, var_f20, var_f20);
        HuPrcVSleep();
    }
    Hu3DModelScaleSet(temp, 2.5f, 2.5f, 2.5f);
    temp_v0_4 = DataReadTemp(mainFSArray[curBoardIndex]);
    var_s6 = func_80055810_main(temp_v0_4);
    DataCloseTemp(temp_v0_4);
    backgroundEspriteSlot = InitEspriteSlot(var_s6, 0, 1);
    func_8000BC48_main(backgroundEspriteSlot, 0x1000);
    func_8000BCC8_main(backgroundEspriteSlot, 1);
    func_8000BBD4_main(backgroundEspriteSlot, 0xA0, var_fp);
    func_8000BE5C_main(backgroundEspriteSlot, tempFloat, tempFloat);
    for (i = 0; i < 255; i += (255 / 7)) {
        func_8000BBFC_main(backgroundEspriteSlot, i);
        HuPrcVSleep();
    }
    func_8000BBFC_main(backgroundEspriteSlot, 0xFF);
    func_8010B82C_msetup(boardDescriptionId[curBoardIndex]);
    func_8010B858_msetup();
    for (i = 255; i > 0; i -= (255 / 7)) {
        func_8000BBFC_main(backgroundEspriteSlot, i);
        HuPrcVSleep();
    }
    for (var_f20 = 2.5f; var_f20 > 1.0f; var_f20 += -(3.0f / 14.0f)) {
        Hu3DModelScaleSet(temp, var_f20, var_f20, var_f20);
        HuPrcVSleep();
    }
    Hu3DModelScaleSet(temp, 1.0f, 1.0f, 1.0f);
    for (var_f20 = 180.0f; var_f20 < 360.0f; var_f20 += (180.0f / 7.0f)) {
        Hu3DModelRotSet(temp, 0, var_f20, 0);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(temp, 0, 0.0f, 0);
    func_8001C258_main(sp20[1][12], 4, 0);
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(&sp20, 2, 7, 360.0f, 400.0f, 1.0f, 0.1f, 1);
    for (i = 0; i < 2; i++) {
        func_8001ACDC_main(sp20[i][12]);
    }
    func_8000C184_main(backgroundEspriteSlot);
    HuSprKill(var_s6);
    return 0;
}

extern char D_8011A6D8_msetup[];
void func_80032FC0_main(s16, s32, s32);
u16 HmfAnimRead(void *, s32, char *);

s16 func_80114AA0_msetup(s32 work) {
    UnkStarLift *arg0 = (UnkStarLift *)work;
    MsetupRing ring[2];
    s16 btnPrev;
    s16 mdl;
    u16 anim;
    s16 last;
    s16 sel;
    s16 pl;
    s16 old;
    s16 dir;
    s32 neg;
    s32 i;
    s32 btn;
    f32 r;
    f32 step;
    omObjData *gauge;

    arg0->unk4 = 0;
    sel = D_8011AA30_msetupSel.unk0C[0];
    pl = 0;
    func_8010B998_msetup();
    func_8010E4BC_msetup((Array2D *)ring, 2, 0.0f);
    mdl = ring[0].mdl;
    anim = HmfAnimRead(HmfModelData[mdl].hmf, 0x140023, D_8011A6D8_msetup);
    func_8001C448_main(mdl);
    func_80032FC0_main(anim, 1, 1);
    func_8010E4D8_msetup((s16(*)[18])ring, 2);
    func_80032FF8_main((s16)anim, sel);
    gauge = func_8010DE38_msetup(0x60, 0xE0, 0x48);
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(ring, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.4f, 1);
    gauge->work[0] = 1;
    gauge->work[1] = 0x24;
    func_8001C258_main(ring[1].mdl, 4, 4);
    for (r = 0.0f; r < 180.0f; r += 180.0f / 7.0f) {
        Hu3DModelRotSet(mdl, 0.0f, r, 0.0f);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(mdl, 0.0f, 180.0f, 0.0f);
    old = sel;
    last = -1;
    func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
    while (1) {
        if (last != pl) {
            func_8010B968_msetup(D_8011AA30_msetupSel.chr[pl] + 0x1C00, 0);
            func_8010B82C_msetup(0x151C);
            last = pl;
        }
        btn = func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
        if (btn & 0x8000) {
            HuAudFXPlay(2);
            D_8011AA30_msetupSel.unk0C[pl] = sel;
            if (sel != 0) {
                D_8011A9F0_msetup[pl].unk02 = 8;
            } else {
                D_8011A9F0_msetup[pl].unk02 = 10;
            }
            pl++;
            if (pl >= 4) {
                arg0->unk4 = 0;
                break;
            }
            sel = D_8011AA30_msetupSel.unk0C[pl];
        } else if (btn & 0x4000) {
            HuAudFXPlay(4);
            pl--;
            if (pl < 0) {
                arg0->unk4 = -1;
                break;
            }
            D_8011A9F0_msetup[pl].unk02 = 9;
            sel = D_8011AA30_msetupSel.unk0C[pl];
        }
        dir = 0;
        if (btn & 0x900) {
            sel++;
            if (sel >= 10) {
                sel = 0;
            }
            gauge->work[0] = 4;
        } else if (btn & 0x600) {
            sel--;
            if (sel < 0) {
                sel = 9;
            }
            gauge->work[0] = 3;
            dir = 1;
        }
        if (old != sel) {
            HuAudFXPlay(1);
            neg = dir;
            step = 45.0f;
            i = 4;
            if (neg) {
                step = -45.0f;
            }
            r = 180.0f;
            do {
                r += step;
                Hu3DModelRotSet(mdl, 0.0f, r, 0.0f);
                HuPrcVSleep();
            } while (--i != 0);
            func_80032FF8_main((s16)anim, sel);
            i = 4;
            r = 0.0f;
            do {
                r += step;
                Hu3DModelRotSet(mdl, 0.0f, r, 0.0f);
                HuPrcVSleep();
            } while (--i != 0);
            old = sel;
        }
        HuPrcVSleep();
    }
    gauge->work[0] = 2;
    gauge->work[1] = 0x11;
    for (r = 180.0f; r < 360.0f; r += 180.0f / 7.0f) {
        Hu3DModelRotSet(mdl, 0.0f, r, 0.0f);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(mdl, 0.0f, 0.0f, 0.0f);
    func_8001C258_main(ring[1].mdl, 4, 0);
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(ring, 2, 7, 360.0f, 400.0f, 1.4f, 0.1f, 1);
    func_8010DDD8_msetup(gauge);
    if ((s16)anim >= 0) {
        func_80033430_main(anim);
    }
    for (i = 0; i < 2; i++) {
        func_8001ACDC_main(ring[i].mdl);
    }
    return 0;
}

s16 func_801150A0_msetup(s16 pad) {
    u8 sx;
    u8 sy;
    f32 ang;
    s16 dir;

    sx = D_800CBB6E_main[pad];
    sy = D_800D20A1_main[pad];
    dir = 0;
    if ((u8)(sx + 30) < 61 && (u8)(sy + 30) < 61) {
        return -1;
    }
    ang = atan2df((s8)sx, (s8)sy);
    if (ang < 0.0f) {
        ang += 360.0f;
    }
    if ((ang >= 0.0f) & (ang < 90.0f)) {
        dir = 0;
    } else if ((ang >= 90.0f) & (ang < 180.0f)) {
        dir = 1;
    } else if ((ang >= 180.0f) & (ang < 270.0f)) {
        dir = 2;
    } else if ((ang >= 270.0f) & (ang < 360.0f)) {
        dir = 3;
    }
    return dir;
}

extern char D_8011A7D8_msetup[];
extern char D_8011A7E0_msetup[];
extern char D_8011A7E8_msetup[];
extern char D_8011A7F0_msetup[];
extern char D_8011A7F8_msetup[];
extern f32 D_8011A908_msetup;
extern f32 D_80119F4C_msetup[];
extern s32 D_80119F3C_msetup[];

s16 func_801152C4_msetup(s16 mdl, s16 anim, f32 (*mtx)[4], s16 *btnPrev, s32 arg4) {
    s32 obj[4];
    s8 unused[4];
    f32 base[4][4][4];
    f32(*m)[4];
    f32 t;
    f32 rot;
    f32 target;
    f32 d;
    f32 s;
    s16 cur;
    s16 prev;
    s16 next;
    s16 i;
    s32 dir;
    s32 pad;
    s32 part;

    cur = arg4;
    obj[0] = func_8001D33C_main(mdl, D_8011A7D8_msetup);
    func_8002367C_main(base[0], obj[0] + 0x58);
    obj[1] = func_8001D33C_main(mdl, D_8011A7E0_msetup);
    func_8002367C_main(base[1], obj[1] + 0x58);
    obj[2] = func_8001D33C_main(mdl, D_8011A7E8_msetup);
    func_8002367C_main(base[2], obj[2] + 0x58);
    obj[3] = func_8001D33C_main(mdl, D_8011A7F0_msetup);
    func_8002367C_main(base[3], obj[3] + 0x58);
    t = 0.0f;
    for (i = 0; i < 4; i++) {
        unused[i] = 0;
    }
    rot = D_8011A908_msetup;
    target = D_80119F4C_msetup[cur];
    prev = -1;
    while (TRUE) {
        u32 btn;
        pad = D_8011A948_msetup;
        btn = func_8010D684_msetup(pad, btnPrev);
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            cur = -1;
            break;
        }
        if (btn & 0x8000) {
            if (cur < 3) {
                HuAudFXPlay(0x139);
            } else {
                HuAudFXPlay(2);
            }
            break;
        }
        dir = btn >> 8;
        dir &= 0xF;
        if (dir != 0) {
            if (D_800CDA7C_main[D_8011A948_msetup] & 0x300) {
                if (D_800CDA7C_main[D_8011A948_msetup] & 0x100) {
                    next = cur + 1;
                    cur = next < 4 ? next : 0;
                    HuAudFXPlay(1);
                } else if (D_800CDA7C_main[D_8011A948_msetup] & 0x200) {
                    next = cur - 1;
                    cur = next < 0 ? 3 : next;
                    HuAudFXPlay(1);
                }
            } else {
                dir = func_801150A0_msetup(D_8011A948_msetup);
                if (dir >= 0 && cur != dir) {
                    HuAudFXPlay(1);
                    cur = dir;
                }
            }
        }
        if (prev != cur) {
            func_8010B82C_msetup(D_80119F3C_msetup[cur]);
            D_8011A908_msetup = target = D_80119F4C_msetup[cur];
            if (prev >= 0) {
                m = (f32(*)[4])(obj[prev] + 0x58);
                func_8002367C_main(m, base[prev]);
                func_80017CD0_main(m, 1.0f, 1.0f, 1.0f);
            }
            prev = cur;
        }
        if (target != rot) {
            d = target - rot;
            s = fabsf(d);
            if (s > 180.0f) {
                d = -d;
            }
            if (d < 0.0f) {
                d = -24.0f;
            } else {
                d = 24.0f;
            }
            rot += d;
            if (rot > 360.0f) {
                rot -= 360.0f;
            } else if (rot < 0.0f) {
                rot += 360.0f;
            }
            m = (f32(*)[4])(func_8001D33C_main(mdl, D_8011A7F8_msetup) + 0x58);
            func_8002367C_main(m, mtx);
            func_80017D24_main(m, 0.0f, 0.0f, rot);
        }
        t += 12.0f;
        if (t >= 180.0f) {
            t -= 180.0f;
        }
        s = sindf(t) * 0.5f + 1.0f;
        m = (f32(*)[4])(obj[cur] + 0x58);
        func_8002367C_main(m, base[cur]);
        func_80017CD0_main(m, s, s, s);
        HuPrcVSleep();
    }
    m = (f32(*)[4])(obj[prev] + 0x58);
    func_8002367C_main(m, base[prev]);
    func_80017CD0_main(m, 1.0f, 1.0f, 1.0f);
    return cur;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/5092C0", func_801157B8_msetup);

extern char D_8011A7D8_msetup[];
extern char D_8011A7F8_msetup[];
extern char D_8011A800_msetup[];
extern f32 D_8011A908_msetup;
extern f32 D_80119F60_msetup[];
extern s32 D_80119F8C_msetup[];

s16 func_80115A9C_msetup(s16 mdl, s16 anim, f32 (*mtx)[4], s16 *btnPrev, s32 arg4) {
    s32 obj[2];
    f32 base[2][4][4];
    f32(*m)[4];
    f32 t;
    f32 rot;
    f32 target;
    f32 d;
    f32 s;
    s16 cur;
    s16 prev;

    cur = arg4;
    obj[0] = func_8001D33C_main(mdl, D_8011A7D8_msetup);
    func_8002367C_main(base[0], obj[0] + 0x58);
    obj[1] = func_8001D33C_main(mdl, D_8011A800_msetup);
    func_8002367C_main(base[1], obj[1] + 0x58);
    t = 0.0f;
    rot = D_8011A908_msetup;
    target = D_80119F60_msetup[(s16)arg4];
    prev = -1;
    while (TRUE) {
        u32 btn;
        btn = func_8010D684_msetup(D_8011A948_msetup, btnPrev);
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            cur = -1;
            break;
        }
        if (btn & 0x8000) {
            HuAudFXPlay(0x139);
            break;
        }
        if (btn & 0x900) {
            if ((s16)cur != 0) {
                HuAudFXPlay(1);
            }
            cur = 0;
        } else if (btn & 0x600) {
            if ((s16)cur == 0) {
                HuAudFXPlay(1);
            }
            cur = 1;
        }
        if ((s16)prev != (s16)cur) {
            {
                s32 v = D_80119F8C_msetup[(s16)cur];
                func_8010B82C_msetup(v);
            }
            D_8011A908_msetup = target = D_80119F60_msetup[(s16)cur];
            if ((s16)prev >= 0) {
                m = (f32(*)[4])(obj[(s16)prev] + 0x58);
                func_8002367C_main(m, base[(s16)prev]);
                func_80017CD0_main(m, 1.0f, 1.0f, 1.0f);
            }
            prev = cur;
        }
        if (target != rot) {
            d = target - rot;
            s = fabsf(d);
            if (s > 180.0f) {
                d = -d;
            }
            rot += (d < 0.0f) ? -24.0f : 24.0f;
            if (rot > 360.0f) {
                rot -= 360.0f;
            } else if (rot < 0.0f) {
                rot += 360.0f;
            }
            m = (f32(*)[4])(func_8001D33C_main(mdl, D_8011A7F8_msetup) + 0x58);
            func_8002367C_main(m, mtx);
            func_80017D24_main(m, 0.0f, 0.0f, rot);
        }
        t += 12.0f;
        if (t >= 180.0f) {
            t -= 180.0f;
        }
        s = sindf(t) * 0.5f + 1.0f;
        m = (f32(*)[4])(obj[(s16)cur] + 0x58);
        func_8002367C_main(m, base[(s16)cur]);
        func_80017CD0_main(m, s, s, s);
        HuPrcVSleep();
    }
    m = (f32(*)[4])(obj[(s16)prev] + 0x58);
    func_8002367C_main(m, base[(s16)prev]);
    func_80017CD0_main(m, 1.0f, 1.0f, 1.0f);
    return (s16)cur;
}

void func_80115E78_msetup(s16 index, f32 x, f32 y, f32 z) {
    if (index >= 0 && HmfModelData[index].hmf != NULL) {
        HmfModelData[index].pos.x += x;
        HmfModelData[index].pos.y += y;
        HmfModelData[index].pos.z += z;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A7D8_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A7E0_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A7E8_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A7F0_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A7F8_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/5092C0", D_8011A800_msetup);

typedef struct MsetupBoardPick {
    /* 0x00 */ u8 board;
    /* 0x01 */ u8 pad[3];
    /* 0x04 */ s8 mode;
} MsetupBoardPick;

extern MsetupBoardPick D_8011AA42_msetup;
extern u8 D_80119F6D_msetup[][2];
extern s16 D_80119F78_msetup[];
extern char D_8011A7E0_msetup[];
extern char D_8011A7E8_msetup[];
extern char D_8011A7F0_msetup[];
extern char D_8011A7F8_msetup[];
extern char D_8011A800_msetup[];
extern f32 D_8011A908_msetup;
s16 func_801152C4_msetup(s16, s16, f32 (*)[4], s16 *, s32);
s16 func_801157B8_msetup(s16, s16, s16 *, s16, MsetupRing *, omObjData *);
s16 func_80115A9C_msetup(s16, s16, f32 (*)[4], s16 *, s32);

s16 func_80115EE0_msetup(s32 work) {
    UnkStarLift *arg0 = (UnkStarLift *)work;
    MsetupRing ring[2];
    Vec pos;
    Vec rot;
    f32 mtx[4][4];
    s16 btnPrev;
    s16 mdl;
    u16 anim;
    omObjData *gauge;
    s32 msg;
    s32 i;
    s16 state;
    s16 sel;
    s16 ret;
    f32 r;
    s16 m0;
    MsetupBoardPick *p;
    s16 m1;
    s16 m2;
    s16 a;
    f32 step;
    Vec *rp;

    arg0->unk4 = 0;
    func_8010B998_msetup();
    func_8010E4BC_msetup((Array2D *)ring, 2, 0.0f);
    func_8010E4D8_msetup((s16(*)[18])ring, 2);
    mdl = func_8000B108_main(0x140008, 0x2A9);
    m0 = mdl;
    anim = HmfAnimRead(HmfModelData[mdl].hmf, 0x140024, "uramen_CIDX");
    func_8001C448_main(mdl);
    rot.x = rot.y = rot.z = 0.0f;
    Hu3DModelRotSet(mdl, rot.x, rot.y, rot.z);
    pos = D_80119B20_msetup;
    Hu3DModelPosSet(mdl, pos.x, pos.y, pos.z);
    Hu3DModelScaleSet(mdl, 0.1f, 0.1f, 0.1f);
    func_8002367C_main(mtx, (f32(*)[4])(func_8001D33C_main(mdl, D_8011A7F8_msetup) + 0x58));
    msg = 0;
    switch (D_8011A938_msetup) {
        case 0:
            func_80017CD0_main((f32(*)[4])(func_8001D33C_main(m0, D_8011A800_msetup) + 0x58), 0.0f, 0.0f, 0.0f);
            msg = 0x1524;
            break;
        case 1:
            func_80017CD0_main((f32(*)[4])(func_8001D33C_main(m0, D_8011A7E0_msetup) + 0x58), 0.0f, 0.0f, 0.0f);
            func_80017CD0_main((f32(*)[4])(func_8001D33C_main(m0, D_8011A7E8_msetup) + 0x58), 0.0f, 0.0f, 0.0f);
            func_80017CD0_main((f32(*)[4])(func_8001D33C_main(m0, D_8011A7F0_msetup) + 0x58), 0.0f, 0.0f, 0.0f);
            msg = 0x242E;
            break;
    }
    gauge = func_8010DE38_msetup(0x60, 0xE0, 0x48);
    func_8010B82C_msetup(msg);
    i = 0;
    func_8010B858_msetup();
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(ring, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.5f, 1);
    ring[0].pos.z -= 1.5f;
    ring[1].pos.z -= 1.5f;
    m1 = ring[1].mdl;
    Hu3DModelPosSet(m1, ring[1].pos.x, ring[1].pos.y, ring[1].pos.z);
    func_8001C258_main(m1, 4, 4);
    m0 = ring[0].mdl;
    Hu3DModelPosSet(m0, ring[0].pos.x, ring[0].pos.y, ring[0].pos.z);
    pos.y += 565.0f;
    Hu3DModelPosSet(mdl, pos.x, pos.y, pos.z);
    rot.y = 180.0f;
    Hu3DModelScaleSet(mdl, 1.5f, 1.5f, 1.5f);
    rp = &ring[0].rot;
    step = 180.0f / 7.0f;
    for (; i < 7; i++) {
        rot.y += step;
        if (rot.y > 360.0f) {
            rot.y -= 360.0f;
        }
        Hu3DModelRotSet(mdl, rot.x, rot.y, rot.z);
        rp->y += step;
        if (rp->y > 360.0f) {
            rp->y -= 360.0f;
        }
        Hu3DModelRotSet(m0, rp->x, rp->y, rp->z);
        HuPrcVSleep();
    }
    rot.y = 0.0f;
    Hu3DModelRotSet(mdl, rot.x, rot.y, rot.z);
    func_8001C258_main(m0, 4, 4);
    state = 0;
    switch (D_8011A938_msetup) {
        case 0:
            state = 0;
            break;
        case 1:
            state = 2;
            break;
    }
    sel = 0;
    D_8011A908_msetup = 0;
    func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
    do {
        func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
        switch (state) {
            case 0:
                sel = func_801152C4_msetup(mdl, anim, mtx, &btnPrev, sel);
                if (sel < 0) {
                    arg0->unk4 = -1;
                } else if (sel < 3) {
                    D_8011AA42_msetup.board = D_80119F6D_msetup[sel][0];
                    D_8011AA42_msetup.mode = sel;
                    sel = -1;
                } else {
                    sel = 0;
                    state++;
                }
                break;
            case 1:
                gauge->work[0] = 1;
                gauge->work[1] = 0x24;
                sel = func_801157B8_msetup(mdl, anim, &btnPrev, sel, ring, gauge);
                if (sel < 0) {
                    sel = 3;
                    state--;
                } else {
                    D_8011AA42_msetup.board = ((u8 *)D_80119F78_msetup)[sel * 2 + 1];
                    D_8011AA42_msetup.mode = 3;
                    sel = -1;
                }
                gauge->work[0] = 2;
                gauge->work[1] = 0x24;
                break;
            case 2:
                sel = func_80115A9C_msetup(mdl, anim, mtx, &btnPrev, sel);
                if (sel < 0) {
                    arg0->unk4 = -1;
                } else if (sel < 2) {
                    D_8011AA30_msetupSel.unk12 = (sel == 0) ? 0x14 : 0xFF;
                    sel = -1;
                } else {
                    arg0->unk4 = -1;
                    sel = -1;
                }
                break;
        }
        HuPrcVSleep();
    } while (sel >= 0);
    func_8010B998_msetup();
    m0 = m1 = ring[1].mdl;
    func_8001C258_main(m1, 4, 0);
    Hu3DModelRotSet(m1, 0.0f, 180.0f, 0.0f);
    for (r = 0.0f; r < 180.0f; r += 180.0f / 7.0f) {
        Hu3DModelRotSet(mdl, 0.0f, r, 0.0f);
        Hu3DModelRotSet(ring[0].mdl, 0.0f, r, 0.0f);
        Hu3DModelRotSet(m0, 0.0f, r + 180.0f, 0.0f);
        HuPrcVSleep();
    }
    func_8001C258_main(ring[0].mdl, 4, 0);
    func_8001C258_main(mdl, 4, 4);
    ring[0].rot.y = 0.0f;
    ring[1].rot.y = 180.0f;
    ring[0].pos.z += 1.5f;
    ring[1].pos.z += 1.5f;
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(ring, 2, 7, 360.0f, 400.0f, 1.5f, 0.1f, 2);
    func_8010DDD8_msetup(gauge);
    for (i = 0; i < 2; i++) {
        func_8001ACDC_main(ring[i].mdl);
    }
    if (arg0->unk4 >= 0) {
        switch (D_8011A938_msetup) {
            case 0:
                for (i = 0; i < 9; i++) {
                    if (D_8011AA42_msetup.board == D_80119F78_msetup[i]) {
                        break;
                    }
                }
                if (i >= 9) {
                    i = 0;
                }
                break;
            case 1:
                i = 2;
                if (D_8011AA42_msetup.board == 0xFF) {
                    i = 9;
                }
                break;
        }
        a = anim;
        func_80032FF8_main(a, i);
        func_8010F320_msetup((Process *)D_80119420_msetup, 1, mdl, a);
    } else {
        if ((s16)anim >= 0) {
            func_80033430_main(anim);
        }
        func_8001ACDC_main(mdl);
    }
    return 0;
}

extern f32 D_8011A0B8_msetup[];
extern s32 D_80119FD4_msetup[];
extern s32 D_80119FDC_msetup[];
extern char D_8011A6D8_msetup[];
extern MsetupRingGoal D_80119F94_msetup;
extern MsetupRingGoal D_80119FB4_msetup;
void func_800332D4_main(s16, f32);

s16 func_801167B8_msetup(s32 work) {
    UnkStarLift *arg0 = (UnkStarLift *)work;
    MsetupRing ring[2];
    s16 btnPrev;
    s32 n;
    s32 fixed;
    s16 cnt;
    s16 m;
    s16 sel;
    s32 idx;
    s16 old;
    s16 redraw;
    s32 i;
    s16 mdl;
    s32 btn;
    omObjData *gauge;
    f32 s;
    f32 s2;
    f32 r;

    cnt = D_8011AA30_msetupSel.unk14;
    gauge = NULL;
    if (arg0->unk4 < 0) {
        i = D_8011AA30_msetupSel.first;
        for (sel = 0; sel < 2; sel++) {
            if (i == D_8011A0B8_msetup[sel]) {
                break;
            }
        }
        if (sel >= 2) {
            sel = 0;
        }
        arg0->unk4 = sel;
    } else {
        if (arg0->unk4 >= 2) {
            arg0->unk4 = 0;
        }
        sel = arg0->unk4;
    }
    n = cnt;
    if (n < D_8011A0B8_msetup[sel]) {
        for (sel = 0; sel < 2; sel++) {
            if (n == D_8011A0B8_msetup[sel]) {
                break;
            }
        }
        if (sel >= 2) {
            sel = 0;
        }
        arg0->unk4 = sel;
    }
    func_8010B998_msetup();
    if (cnt >= 2) {
        r = 90.0f;
    } else {
        r = 0.0f;
    }
    func_8010E32C_msetup(ring, 2, r, 0);
    for (i = 0; i < 2; i++) {
        mdl = ring[i].mdl;
        ring[i].anim = HmfAnimRead(HmfModelData[mdl].hmf, D_80119FDC_msetup[i], D_8011A6D8_msetup);
        func_8001C448_main(mdl);
        func_800332D4_main(ring[i].anim, 0.75f);
    }
    func_8010E4D8_msetup((s16(*)[18])ring, 2);
    if (cnt >= 2) {
        gauge = func_8010DE38_msetup(0x40, 0x100, 0x48);
    }
    func_8010B82C_msetup(0x2403);
    func_8010B858_msetup();
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(ring, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.0f, 1);
    if (cnt >= 2) {
        gauge->work[0] = 1;
        gauge->work[1] = 0x24;
        func_8010E52C_msetup(ring, &D_80119F94_msetup, 2, 7, NULL, 0, 0.0f, 1.0f);
        s = 1.0f;
        for (i = 4; i != 0; i--) {
            s += 0.1f;
            Hu3DModelScaleSet(ring[sel].mdl, s, s, s);
            HuPrcVSleep();
        }
    } else {
        func_8001C258_main(ring[1].mdl, 4, 4);
        r = ring[0].rot.y;
        s2 = 180.0f / 7.0f;
        m = ring[0].mdl;
        for (i = 0; i < 7; i++) {
            r += s2;
            if (r > 360.0f) {
                r -= 360.0f;
            }
            Hu3DModelRotSet(m, 0.0f, r, 0.0f);
            HuPrcVSleep();
        }
        ring[0].rot.y = r;
    }
    old = sel;
    redraw = 1;
    func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
    fixed = cnt < 2;
    while (1) {
        if (redraw) {
            redraw = 0;
            idx = sel * 4;
            func_8010B82C_msetup(*(s32 *)((u8 *)D_80119FD4_msetup + idx));
        }
        btn = func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
        if (btn & 0x8000) {
            HuAudFXPlay(2);
            arg0->unk4 = sel;
            break;
        }
        if (btn & 0x4000) {
            HuAudFXPlay(4);
            func_8010B82C_msetup(0x2401);
            if (func_8010B858_msetup() == 0) {
                arg0->unk4 = -1;
                break;
            }
            redraw = 1;
            func_8010B82C_msetup(0x2403);
            func_8010B858_msetup();
            btn = func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
        }
        if (!fixed) {
            if (btn & 0x900) {
                sel++;
                if (sel >= 2) {
                    sel = 0;
                }
                gauge->work[0] = 4;
            } else if (btn & 0x600) {
                sel--;
                if (sel < 0) {
                    sel = 1;
                }
                gauge->work[0] = 3;
            }
        }
        if (old != sel) {
            HuAudFXPlay(1);
            s = 1.0f;
            s2 = 1.4f;
            for (i = 4; i != 0; i--) {
                s += 0.1f;
                s2 += -0.1f;
                Hu3DModelScaleSet(ring[sel].mdl, s, s, s);
                Hu3DModelScaleSet(ring[old].mdl, s2, s2, s2);
                HuPrcVSleep();
            }
            old = sel;
            redraw = 1;
        }
        HuPrcVSleep();
    }
    if (arg0->unk4 >= 0) {
        i = D_8011A0B8_msetup[arg0->unk4];
        D_8011AA30_msetupSel.first = i;
        D_8011AA30_msetupSel.count = 2 - i;
        for (i = 0; i < D_8011AA30_msetupSel.first; i++) {
            RepeatVibrator(D_8011AA30_msetupSel.pad[i], 10, 0, 10);
        }
    }
    if (cnt >= 2) {
        gauge->work[0] = 2;
        gauge->work[1] = 0x11;
        func_8010E52C_msetup(ring, &D_80119FB4_msetup, 2, 7, NULL, 0, 0.0f, 1.0f);
    } else {
        r = ring[0].rot.y;
        s2 = 180.0f / 7.0f;
        m = ring[0].mdl;
        for (i = 0; i < 7; i++) {
            r += s2;
            if (r > 360.0f) {
                r -= 360.0f;
            }
            Hu3DModelRotSet(m, 0.0f, r, 0.0f);
            HuPrcVSleep();
        }
        ring[0].rot.y = r;
        func_8001C258_main(ring[1].mdl, 4, 0);
    }
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(ring, 2, 7, 360.0f, 400.0f, 1.0f, 0.1f, 2);
    if (cnt >= 2) {
        func_8010DDD8_msetup(gauge);
    }
    for (i = 0; i < 2; i++) {
        func_80033430_main(ring[i].anim);
        func_8001ACDC_main(ring[i].mdl);
    }
    return 0;
}

void func_80032FC0_main(s16, s32, s32);
u16 HmfAnimRead(void *, s32, char *);
extern s16 D_80119FE4_msetup[];

s16 func_80116FE0_msetup(s32 work) {
    UnkStarLift *arg0 = (UnkStarLift *)work;
    MsetupRing ring[2];
    s16 btnPrev;
    s16 mdl;
    u16 anim;
    s16 last;
    s16 a;
    s16 sel;
    s16 pl;
    s16 old;
    s32 dir;
    s32 i;
    s32 btn;
    f32 r;
    f32 step;
    omObjData *gauge;

    arg0->unk4 = 0;
    for (sel = 0; sel < 5; sel++) {
        if ((s16)D_8011AA30_msetupSel.unk0C[0] == D_80119FE4_msetup[sel]) {
            break;
        }
    }
    if (sel >= 5) {
        sel = 0;
    }
    pl = 0;
    func_8010B998_msetup();
    func_8010E4BC_msetup((Array2D *)ring, 2, 0.0f);
    func_8010E4D8_msetup((s16(*)[18])ring, 2);
    mdl = func_8000B108_main(0x14000A, 0x2A9);
    anim = HmfAnimRead(HmfModelData[mdl].hmf, 0x140034, "sitagocoro_DEF");
    func_8001C448_main(mdl);
    func_8001C514_main(mdl);
    a = anim;
    func_80032FC0_main(a, 1, 1);
    func_80032FF8_main(a, sel);
    func_8001C258_main(mdl, 4, 4);
    gauge = func_8010DE38_msetup(0x60, 0xE0, 0x48);
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(ring, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.0f, 1);
    gauge->work[0] = 1;
    gauge->work[1] = 0x24;
    func_8001C258_main(ring[1].mdl, 4, 4);
    Hu3DModelPosSet(mdl, D_80119B20_msetup.x, D_80119B20_msetup.y + 565.0f, D_80119B20_msetup.z + 0.5f);
    Hu3DModelRotSet(mdl, 0.0f, 180.0f, 0.0f);
    func_8001C258_main(mdl, 4, 0);
    for (r = 0.0f; r < 180.0f; r += 180.0f / 7.0f) {
        Hu3DModelRotSet(ring[0].mdl, 0.0f, r, 0.0f);
        Hu3DModelRotSet(mdl, 0.0f, r + 180.0f, 0.0f);
        HuPrcVSleep();
    }
    Hu3DModelRotSet(mdl, 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(ring[0].mdl, 0.0f, 180.0f, 0.0f);
    old = sel;
    last = -1;
    func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
    while (1) {
        if (last != pl) {
            func_8010B968_msetup(D_8011AA30_msetupSel.chr[pl] + 0x1C00, 0);
            func_8010B82C_msetup(0x2413);
            last = pl;
        }
        btn = func_8010D684_msetup(D_8011A948_msetup, &btnPrev);
        if (btn & 0x8000) {
            HuAudFXPlay(2);
            D_8011AA30_msetupSel.unk0C[pl] = D_80119FE4_msetup[sel];
            D_8011A9F0_msetup[pl].unk02 = 0xD;
            pl++;
            if (pl >= 2) {
                arg0->unk4 = 0;
                break;
            }
            i = D_8011AA30_msetupSel.unk0C[pl];
            for (sel = 0; sel < 5; sel++) {
                if (i == D_80119FE4_msetup[sel]) {
                    break;
                }
            }
            if (sel >= 5) {
                sel = 0;
            }
        } else if (btn & 0x4000) {
            HuAudFXPlay(4);
            pl--;
            if (pl < 0) {
                arg0->unk4 = -1;
                break;
            }
            D_8011A9F0_msetup[pl].unk02 = 0xE;
            i = D_8011AA30_msetupSel.unk0C[pl];
            for (sel = 0; sel < 5; sel++) {
                if (i == D_80119FE4_msetup[sel]) {
                    break;
                }
            }
            if (sel >= 5) {
                sel = 0;
            }
        }
        i = 0;
        if (btn & 0x900) {
            sel++;
            if (sel >= 5) {
                sel = 0;
            }
            gauge->work[0] = 4;
        } else if (btn & 0x600) {
            sel--;
            if (sel < 0) {
                sel = 4;
            }
            gauge->work[0] = 3;
            i = 1;
        }
        if (old != sel) {
            HuAudFXPlay(1);
            dir = i;
            step = 45.0f;
            i = 4;
            if (dir) {
                step = -45.0f;
            }
            r = 0.0f;
            do {
                r += step;
                if (r < 0.0f) {
                    r += 360.0f;
                }
                Hu3DModelRotSet(mdl, 0.0f, r, 0.0f);
                Hu3DModelRotSet(ring[0].mdl, 0.0f, r + 180.0f, 0.0f);
                HuPrcVSleep();
            } while (--i != 0);
            func_80032FF8_main((s16)anim, sel);
            i = 4;
            r = 180.0f;
            do {
                r += step;
                if (r >= 360.0f) {
                    r -= 360.0f;
                }
                Hu3DModelRotSet(mdl, 0.0f, r, 0.0f);
                Hu3DModelRotSet(ring[0].mdl, 0.0f, r + 180.0f, 0.0f);
                HuPrcVSleep();
            } while (--i != 0);
            old = sel;
        }
        HuPrcVSleep();
    }
    gauge->work[0] = 2;
    gauge->work[1] = 0x11;
    for (r = 0.0f; r < 180.0f; r += 180.0f / 7.0f) {
        Hu3DModelRotSet(mdl, 0.0f, r, 0.0f);
        Hu3DModelRotSet(ring[0].mdl, 0.0f, r + 180.0f, 0.0f);
        HuPrcVSleep();
    }
    func_8001C258_main(ring[1].mdl, 4, 0);
    Hu3DModelRotSet(ring[1].mdl, 0.0f, 0.0f, 0.0f);
    func_8001C258_main(mdl, 4, 4);
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(ring, 2, 7, 360.0f, 400.0f, 1.0f, 0.1f, 2);
    func_8010DDD8_msetup(gauge);
    if ((s16)anim >= 0) {
        func_80033430_main(anim);
    }
    if (mdl >= 0) {
        func_8001ACDC_main(mdl);
    }
    for (i = 0; i < 2; i++) {
        func_8001ACDC_main(ring[i].mdl);
    }
    return 0;
}

s32 func_80117818_msetup(void) {
    return 0;
}

extern MsCurItem D_8011A8E0_msetup[];
extern s16 (*D_80119FF0_msetup[])(s16 *);

void func_80117820_msetup(void) {
    s16 *w;
    s16 i;

    w = HuPrcCurrentGet()->user_data;
    for (i = 0; i < 4; i++) {
        D_8011A8E0_msetup[i].spr = -1;
        D_8011A8E0_msetup[i].on = -1;
        D_8011A8E0_msetup[i].off = -1;
        D_8011A8E0_msetup[i].state = -1;
    }
    func_8010E21C_msetup();
    i = 0;
    while (TRUE) {
        if (i != *w) {
            i = (u16)*w < 14 ? *w : 0;
        }
        *w = D_80119FF0_msetup[i](w);
        HuPrcVSleep();
    }
}
