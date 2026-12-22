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

typedef struct MsetupArrowPos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} MsetupArrowPos; // sizeof 0x04

typedef struct MsetupArrowWork {
    /* 0x00 */ f32 angle;
    /* 0x04 */ f32 speed;
    /* 0x08 */ MsetupArrowPos pos[2];
} MsetupArrowWork; // sizeof 0x10

void func_8010DAC4_msetup(omObjData *obj) {
    MsetupArrowWork *w = obj->data;
    s32 alpha;
    u16 spr;
    s16 x;
    s16 y;
    f32 offset;

    if (obj->work[0] != obj->work[3]) {
        switch (obj->work[0]) {
            case 0:
                break;
            case 1:
                obj->work[2] = 0;
                func_8000BB54_main(obj->model[0]);
                func_8000BB54_main(obj->model[1]);
                break;
            case 2:
                obj->work[2] = 255;
                break;
            case 3:
                if (obj->work[3] == 4) {
                    alpha = obj->work[2];
                    spr = obj->model[alpha];
                    x = w->pos[alpha].x;
                    y = w->pos[alpha].y;
                    func_8000BBD4_main(spr, x, y);
                }
                obj->work[2] = 0;
                obj->work[1] = 5;
                w->angle = 360.0f;
                w->speed = -36.0f;
                break;
            case 4:
                if (obj->work[3] == 3) {
                    alpha = obj->work[2];
                    spr = obj->model[alpha];
                    x = w->pos[alpha].x;
                    y = w->pos[alpha].y;
                    func_8000BBD4_main(spr, x, y);
                }
                obj->work[2] = 1;
                obj->work[1] = 5;
                w->angle = 0.0f;
                w->speed = 36.0f;
                break;
            case 255:
                func_8000C184_main(obj->model[0]);
                func_8000C184_main(obj->model[1]);
                HuSprKill(obj->model[2]);
                HuSprKill(obj->model[3]);
                obj->work[0] = 0;
                break;
        }
        obj->work[3] = obj->work[0];
    }
    switch (obj->work[3]) {
        case 0:
            break;
        case 1:
            alpha = obj->work[2] + obj->work[1];
            if (alpha >= 256) {
                alpha = 255;
                obj->work[0] = 0;
            }
            obj->work[2] = alpha;
            func_8000BBFC_main(obj->model[0], alpha);
            func_8000BBFC_main(obj->model[1], alpha);
            break;
        case 2:
            alpha = obj->work[2] - obj->work[1];
            if (alpha < 0) {
                alpha = 0;
                func_8000BB94_main(obj->model[0]);
                func_8000BB94_main(obj->model[1]);
                obj->work[0] = 0;
            }
            obj->work[2] = alpha;
            func_8000BBFC_main(obj->model[0], alpha);
            func_8000BBFC_main(obj->model[1], alpha);
            break;
        case 3:
        case 4:
            alpha = obj->work[2];
            spr = obj->model[alpha];
            x = w->pos[alpha].x;
            y = w->pos[alpha].y;
            if (obj->work[1] == 0) {
                obj->work[0] = 0;
            } else {
                obj->work[1]--;
                w->angle += w->speed;
                offset = sindf(w->angle);
                offset *= 12.0f;
                x += offset;
            }
            func_8000BBD4_main(spr, x, y);
            break;
    }
}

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

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);

void func_8010F43C_msetup(s16 mdl, char *name, Vec2f *out) {
    f32 mtx[4][4];
    Vec pos;

    func_80016B00_main(mdl, HmfModelData[mdl].unk40, name, mtx);
    func_8010F33C_msetup(mdl, &pos, mtx);
    Hu3DCam3DToScreen(0, &pos, out);
}
