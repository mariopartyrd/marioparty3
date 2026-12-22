#include "common.h"

extern s16 D_8011A948_msetup;
void func_8000BC48_main(u16, s32);
void func_80118D48_msetup(void);

f32 func_80054B1C_main(s16, s16, s16, f32, f32, f32);
extern s16 D_800D418E_main;

void func_80117910_msetup(s16 grp, s16 mem, s16 cam, f32 x, f32 y, f32 z, f32 scale) {
    HuSprite *spr;
    HuCamera *c;
    f64 d;

    spr = HuSprGrpData[grp]->members[mem];
    c = &gCameraList[cam];
    d = func_80054B1C_main(grp, mem, cam, x, y, z);
    if (d != 0.0) {
        spr->unk_60 = c->viewports[D_800D418E_main].vp.vscale[0] * scale / 4.0 / d / 1.3333333730697632;
        spr->unk_64 = c->viewports[D_800D418E_main].vp.vscale[1] * scale / 4.0 / d;
    }
}

typedef struct MsetupStoryWork {
    /* 0x00 */ Vec pos;
    /* 0x0C */ s16 cmd;
    /* 0x0E */ s16 kind;
    /* 0x10 */ s16 result;
    /* 0x12 */ s16 pad;
} MsetupStoryWork;

typedef struct MsCurPos {
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
} MsCurPos;

typedef struct MsetupSlideWork {
    /* 0x00 */ MsCurPos pos;
    /* 0x04 */ MsCurPos *tbl;
    /* 0x08 */ s32 file;
    /* 0x0C */ s16 idx;
    /* 0x0E */ s16 cmd;
    /* 0x10 */ s16 time;
    /* 0x12 */ s16 attr;
} MsetupSlideWork;

typedef struct MsStoryIcon {
    /* 0x00 */ s32 file;
    /* 0x04 */ Vec ofs;
} MsStoryIcon;

extern Vec *D_8011A16C_msetup[];
extern MsStoryIcon D_8011A178_msetup[];
extern MsStoryIcon D_8011A218_msetup[];
extern MsStoryIcon D_8011A2B8_msetup[];
extern MsStoryIcon D_8011A3B8_msetup[];
extern MsStoryIcon D_8011A428_msetup[];
extern MsStoryIcon D_8011A478_msetup[];
extern MsStoryIcon D_8011A4C8_msetup[];
extern Vec D_8011A368_msetup[];
extern Vec D_8011A38C_msetup[];
extern MsCurPos *D_8011A544_msetup[];
extern s32 D_8011A508_msetup[];
extern u8 D_8011A550_msetup[];
extern s16 D_8011A0D0_msetup[];
extern MsCurPos D_8011A514_msetup[];
s16 func_8010D4DC_msetup(MsCurPos *, u8 *, s32, s16, s16, s16);
s32 func_8010D684_msetup(s16, s16 *);
void func_8010D6D0_msetup(void);
void Hu3DModelRotSet(s16, f32, f32, f32);
void Hu3DModelScaleSet(s16, f32, f32, f32);
void func_8001C258_main(s16, s32, s32);
void RepeatVibrator(s16, s16, s16, s16);

void func_80117A3C_msetup(void) {
    MsetupSlideWork slide;
    Vec ofs[16];
    Vec pos;
    Vec prev;
    Vec start;
    Vec delta;
    s16 spr[16];
    s16 spr2[8];
    s16 angle[16];
    u8 buf[6];
    s16 padbuf;
    MsetupStoryWork *w;
    Vec *wp;
    MsStoryIcon *icons;
    MsStoryIcon *items;
    Vec *mofs;
    Vec *path;
    Vec *dst;
    s16 grp;
    s16 grp2;
    s16 grp3;
    s16 file;
    s16 nIcons;
    s16 nItems;
    s16 mdl;
    s16 mdl2;
    s16 lastCmd;
    s16 max;
    s32 i;
    s16 seg;
    s16 cur;
    s16 btn;
    f32 t;
    f32 len;
    f32 step;
    f32 x;
    f32 y;
    f32 z;

    step = 3.0f;
    w = HuPrcCurrentGet()->user_data;
    wp = &w->pos;
    switch (w->kind) {
        case 0:
        default:
            icons = D_8011A178_msetup;
            nIcons = 10;
            items = D_8011A3B8_msetup;
            nItems = 7;
            break;
        case 1:
            icons = D_8011A218_msetup;
            nIcons = 10;
            if (_CheckFlag(0x2D)) {
                items = D_8011A428_msetup;
                nItems = 5;
                max = 4;
            } else {
                items = D_8011A478_msetup;
                nItems = 5;
                max = 3;
            }
            break;
        case 2:
            icons = D_8011A2B8_msetup;
            nIcons = 11;
            items = D_8011A4C8_msetup;
            nItems = 4;
            break;
    }
    path = D_8011A16C_msetup[w->kind];
    for (i = 0; i < nIcons; i++) {
        spr[i] = -1;
    }
    for (i = 0; i < nItems; i++) {
        spr2[i] = -1;
    }
    grp3 = -1;
    *wp = *path;
    grp = HuSprGrpCreate(nIcons, 0);
    for (i = 0; i < nIcons; i++) {
        spr[i] = func_8000B838_main(icons[i].file);
        func_80055458_main(grp, i, 0x100);
        HuSprAttrReset(grp, i, 0xFFFF);
        HuSprAttrSet(grp, i, 0x1000);
        HuSprScaleSet(grp, i, 1.0f, 1.0f);
        func_800550F4_main(grp, i, 0);
        func_80055024_main(grp, i, spr[i], 0);
        HuSprPriSet(grp, i, 600);
        func_80055420_main(grp, i, 255, 255, 255);
        dst = &ofs[i];
        *dst = icons[i].ofs;
        angle[i] = (i * 90 + i * 5) % 360;
    }
    if (w->kind == 2) {
        HuSprScaleSet(grp, 0, 4.0f, 2.0f);
    }
    grp2 = HuSprGrpCreate(nItems, 0);
    for (i = 0; i < nItems; i++) {
        spr2[i] = func_8000B838_main(items[i].file);
        HuSprAttrReset(grp2, i, 0xFFFF);
        HuSprAttrSet(grp2, i, 0x1000);
        func_800550F4_main(grp2, i, 0);
        func_80055024_main(grp2, i, spr2[i], 0);
        func_80055458_main(grp2, i, 0x100);
        if (i != 0) {
            HuSprPriSet(grp2, i, 400);
            switch (w->kind) {
                case 0:
                    HuSprAttrSet(grp2, i, 0x9000);
                    break;
                case 1:
                    func_80055458_main(grp2, i, 0x40);
                    break;
                case 2:
                    break;
            }
        } else {
            HuSprPriSet(grp2, i, 500);
        }
    }
    if (w->kind == 0) {
        grp3 = HuSprGrpCreate(nItems, 0);
        file = func_8000B838_main(0x140064);
        for (i = 0; i < nItems; i++) {
            HuSprAttrReset(grp3, i, 0xFFFF);
            HuSprAttrSet(grp3, i, 0x9000);
            func_800550F4_main(grp3, i, 0);
            func_80055024_main(grp3, i, file, 0);
            func_80055458_main(grp3, i, 0x80);
            HuSprPriSet(grp3, i, 450);
            func_80055420_main(grp3, i, 0, 0, 0);
        }
    } else if (w->kind == 2) {
        HuSprPriSet(grp2, 1, 500);
        func_80055458_main(grp2, 0, 0x40);
        func_80055458_main(grp2, 1, 0x40);
    }
    mdl = func_8000B108_main(0xA0089, 0x29D);
    mdl2 = func_8000B108_main(0x140068, 0x29D);
    func_8001C814_main(mdl, 2, 2);
    func_8001C258_main(mdl, 4, 0);
    func_8001C258_main(mdl2, 4, 0);
    Hu3DModelScaleSet(mdl, 0.8f, 0.8f, 0.8f);
    Hu3DModelScaleSet(mdl2, 0.8f, 0.8f, 0.8f);
    dst = &D_8011A38C_msetup[w->kind];
    Hu3DModelRotSet(mdl, dst->x, dst->y, dst->z);
    Hu3DModelRotSet(mdl2, dst->x, dst->y, dst->z);
    mofs = &D_8011A368_msetup[w->kind];
    pos.x = wp->x + mofs->x;
    pos.y = wp->y + mofs->y;
    pos.z = wp->z + mofs->z;
    Hu3DModelPosSet(mdl, pos.x, pos.y, pos.z);
    Hu3DModelPosSet(mdl2, pos.x, pos.y, pos.z);
    omAddPrcObj(func_8010D6D0_msetup, 0x3F00, 0x800, 0)->user_data = &slide;
    slide.pos.x = 160;
    slide.pos.y = 120;
    slide.tbl = D_8011A544_msetup[w->kind];
    slide.file = D_8011A508_msetup[w->kind];
    slide.idx = -1;
    slide.cmd = 0;
    slide.time = 0;
    slide.attr = 0;
    HuPrcVSleep();
    for (i = 0; i < sizeof(buf); i++) {
        buf[i] = 0;
    }
    prev.x = prev.y = prev.z = 0.0f;
    seg = 0;
    t = 0.0f;
    len = 0.0f;
    lastCmd = 0;
    cur = D_8011A550_msetup[w->kind];
    slide.idx = cur;
    slide.time = 4;
    func_8010D684_msetup(D_8011A948_msetup, &padbuf);
    while (TRUE) {
        if (lastCmd != w->cmd) {
            switch (w->cmd) {
                case 0:
                    break;
                case 6:
                    slide.cmd = 2;
                    start = path[seg];
                    pos = path[seg];
                    pos.y += 800.0f;
                    dst = &pos;
                    seg = 0;
                    goto move;
                case 4:
                    slide.cmd = 2;
                    start = path[seg];
                    dst = &path[0];
                    seg = 0;
                    goto move;
                case 3:
                    slide.cmd = 2;
                    start = path[seg];
                    dst = &path[2];
                    seg = 2;
                    goto move;
                case 7:
                    slide.cmd = 2;
                    start = path[seg];
                    dst = &path[3];
                    seg = 3;
                    goto move;
                case 2:
                    switch (w->kind) {
                        case 0:
                            for (i = 0; i < nItems; i++) {
                                HuSprAttrSet(grp3, i, 0x8000);
                            }
                            break;
                        case 1:
                            func_80055458_main(grp2, cur + 1, 0x40);
                            break;
                    }
                case 1:
                    start = path[seg];
                    dst = &path[1];
                    seg = 1;
                move:
                    delta.x = dst->x - start.x;
                    delta.y = dst->y - start.y;
                    delta.z = dst->z - start.z;
                    if (delta.x == 0.0f && delta.y == 0.0f && delta.z == 0.0f) {
                        len = 0.0f;
                        t = 0.0f;
                        w->cmd = 0;
                    } else {
                        len = 30.0f;
                        t = 0.0f;
                    }
                    break;
                case 5:
                    func_8010D684_msetup(D_8011A948_msetup, &padbuf);
                    slide.cmd = 1;
                    switch (w->kind) {
                        case 0:
                            HuSprAttrReset(grp2, cur + 1, 0x8000);
                            break;
                        case 1:
                            func_80055458_main(grp2, cur + 1, 0x100);
                            break;
                        case 2:
                            func_80055458_main(grp2, cur, 0x100);
                            break;
                    }
                    break;
            }
            lastCmd = w->cmd;
        }
        if (len != 0.0f) {
            t += 1.0f;
            x = sindf(step * t);
            wp->x = x * delta.x + start.x;
            wp->y = x * delta.y + start.y;
            wp->z = x * delta.z + start.z;
            if (t >= len) {
                len = 0.0f;
                t = 0.0f;
                w->cmd = 0;
            }
        }
        for (i = 0; i < nIcons; i++) {
            dst = &ofs[i];
            x = wp->x + dst->x + sindf(angle[i]);
            y = wp->y + dst->y + cosdf(angle[i] * 2);
            z = wp->z + dst->z;
            angle[i] += 4;
            if (angle[i] > 360) {
                angle[i] -= 360;
            }
            func_80117910_msetup(grp, i, 0, x, y, z, 2.5f);
        }
        for (i = 0; i < nItems; i++) {
            dst = &items[i].ofs;
            x = wp->x + dst->x;
            y = wp->y + dst->y;
            z = wp->z + dst->z;
            func_80117910_msetup(grp2, i, 0, x, y, z, 2.5f);
            if (w->kind == 0) {
                func_80117910_msetup(grp3, i, 0, x, y, z, 2.5f);
            }
        }
        pos.x = wp->x + mofs->x;
        pos.y = wp->y + mofs->y;
        pos.z = wp->z + mofs->z;
        Hu3DModelPosSet(mdl, pos.x, pos.y, pos.z);
        Hu3DModelPosSet(mdl2, pos.x, pos.y, pos.z);
        if (seg == 1 && prev.x == wp->x && prev.y == wp->y && prev.z == wp->z) {
            for (i = 0; i < nItems; i++) {
                HuSprScaleSet(grp2, i, 1.0f, 1.0f);
            }
        }
        prev.x = wp->x;
        prev.y = wp->y;
        prev.z = wp->z;
        btn = func_8010D684_msetup(D_8011A948_msetup, &padbuf);
        if (lastCmd == 5) {
            switch (w->kind) {
                case 0:
                    if (btn & 0xF00) {
                        i = func_8010D4DC_msetup(D_8011A514_msetup, buf, 6, cur, D_8011A948_msetup, btn);
                        if (i >= 0 && i < sizeof(buf)) {
                            cur = i;
                        }
                        if (slide.idx != cur) {
                            HuAudFXPlay(1);
                            HuSprAttrSet(grp2, slide.idx + 1, 0x8000);
                            HuSprAttrReset(grp2, cur + 1, 0x8000);
                            slide.idx = cur;
                        }
                    }
                    if (btn & 0x8000) {
                        w->cmd = 0;
                        w->result = cur;
                        HuSprAttrReset(grp2, cur + 1, 0x8000);
                        HuAudFXPlay(D_8011A0D0_msetup[cur]);
                        RepeatVibrator(D_8011A948_msetup, 5, 0, 5);
                        for (i = 1; i < nItems; i++) {
                            if (i != cur + 1) {
                                HuSprAttrReset(grp3, i, 0x8000);
                            }
                        }
                    } else if (btn & 0x4000) {
                        switch (w->kind) {
                            case 0:
                                HuAudFXPlay(5);
                                break;
                            case 1:
                                HuAudFXPlay(4);
                                w->cmd = 0;
                                w->result = -1;
                                break;
                        }
                    }
                    break;
                case 1:
                    if (btn & 0x600) {
                        cur++;
                        if (cur >= max) {
                            cur = max - 1;
                        }
                    } else if (btn & 0x900) {
                        cur--;
                        if (cur < 0) {
                            cur = 0;
                        }
                    }
                    if (slide.idx != cur) {
                        HuAudFXPlay(1);
                        func_80055458_main(grp2, slide.idx + 1, 0x40);
                        func_80055458_main(grp2, cur + 1, 0x100);
                        slide.idx = cur;
                    }
                    if (btn & 0x8000) {
                        HuAudFXPlay(2);
                        w->cmd = 0;
                        w->result = cur;
                    } else if (btn & 0x4000) {
                        HuAudFXPlay(4);
                        w->cmd = 0;
                        w->result = -1;
                        func_80055458_main(grp2, slide.idx + 1, 0x40);
                    }
                    break;
                case 2:
                    if (btn & 0x600) {
                        cur = 0;
                    } else if (btn & 0x900) {
                        cur = 1;
                    }
                    if (slide.idx != cur) {
                        HuAudFXPlay(1);
                        func_80055458_main(grp2, slide.idx, 0x40);
                        func_80055458_main(grp2, cur, 0x100);
                        slide.idx = cur;
                        w->result = cur;
                    }
                    if (btn & 0x8000) {
                        HuAudFXPlay(2);
                        w->cmd = 0;
                        w->result = cur;
                    } else if (btn & 0x4000) {
                        HuAudFXPlay(4);
                        w->cmd = 0;
                        w->result = -1;
                        func_80055458_main(grp2, slide.idx, 0x40);
                    }
                    break;
            }
        }
        HuPrcVSleep();
    }
}

/* MsetupStoryWork is defined above func_80117A3C_msetup. */

void func_8006105C_main(s16, s32);
extern s16 D_8011A910_msetup;
extern s16 D_8011AA48_msetup;
extern s16 D_8011A944_msetup;
extern s16 D_8011A946_msetup;
extern s16 D_8011AA4C_msetup;
extern s16 D_80119410_msetup;
extern s8 D_800CE20A_main;
extern u8 D_8011A3B0_msetup[];
extern u8 D_8011A554_msetup[];
void func_80106260_msetup(void *);
void func_80117A3C_msetup(void);

void func_80118D48_msetup(void) {
    MsetupStoryWork w0;
    MsetupStoryWork w1;
    MsetupStoryWork w2;
    s16 a[8];
    s16 b[8];
    s32 i;
    s16 spr;
    s16 win;
    s32 state;
    s16 last;
    u16 r;

    D_800CD280_main = 1;
    func_80106260_msetup(D_8011A554_msetup);
    for (i = 0; i < 6; i++) {
        b[6] = -1;
        a[6] = -1;
    }
    memset(&w0, 0, sizeof(w0));
    omAddPrcObj(func_80117A3C_msetup, 0x3F00, 0x800, 0)->user_data = &w0;
    w0.kind = 0;
    w0.pos.x = 0;
    w0.pos.y = 0;
    w0.pos.z = 0;
    memset(&w1, 0, sizeof(w1));
    omAddPrcObj(func_80117A3C_msetup, 0x3F00, 0x800, 0)->user_data = &w1;
    w1.kind = 1;
    w1.pos.x = 0;
    w1.pos.y = 0;
    w1.pos.z = 0;
    memset(&w2, 0, sizeof(w2));
    omAddPrcObj(func_80117A3C_msetup, 0x3F00, 0x800, 0)->user_data = &w2;
    w2.kind = 2;
    w2.pos.x = 0;
    w2.pos.y = 0;
    w2.pos.z = 0;
    spr = InitEspriteSlot(func_8000B838_main(0x140067), 0, 0);
    func_8000BC48_main(spr, 0x4000);
    func_8000BBD4_main(spr, 0xA0, 0x78);
    win = func_80060880_main(0xA0, 0xCC, 0x13);
    D_8011A910_msetup = win;
    func_8005FE54_main(win, 1 << D_8011A948_msetup);
    func_8006105C_main(D_8011A910_msetup, 0xE0);
    func_8005C060_main(D_8011A910_msetup, 2, 0xFF, 0x40, 0x40);
    func_8005C060_main(D_8011A910_msetup, 4, 0x60, 0xFF, 0x40);
    func_8005C060_main(D_8011A910_msetup, 6, 0xFF, 0xFF, 0x40);
    func_80060C14_main(D_8011A910_msetup, 0);
    HuAudSeqPlay(0xA);
    WipeColorSet(0xFF, 0xFF, 0xFF);
    WipeCreateIn(D_8011AA48_msetup, 0x10);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    state = 0;
    D_800CD280_main = 0;
    while (TRUE) {
        switch (state) {
            case 0:
                func_8005B43C_main(D_8011A910_msetup, 0x6000, -1, -1);
                while (func_8005E0C0_main(D_8011A910_msetup) != 0) {
                    HuPrcVSleep();
                }
                state++;
                break;
            case 1:
                HuAudFXPlay(0x213);
                w0.cmd = 2;
                do {
                    HuPrcVSleep();
                } while (w0.cmd != 0);
                func_8005B43C_main(D_8011A910_msetup, 0x6001, -1, -1);
                w0.cmd = 5;
                do {
                    HuPrcVSleep();
                } while (w0.cmd != 0);
                func_8005D294_main(D_8011A910_msetup);
                if (w0.result >= 0) {
                    w0.cmd = 3;
                    state++;
                }
                break;
            case 2:
                HuAudFXPlay(0x213);
                w1.cmd = 2;
                do {
                    HuPrcVSleep();
                } while (w1.cmd != 0);
                func_8005B43C_main(D_8011A910_msetup, 0x6002, -1, -1);
                w1.cmd = 5;
                do {
                    HuPrcVSleep();
                } while (w1.cmd != 0);
                func_8005D294_main(D_8011A910_msetup);
                if (w1.result < 0) {
                    w1.cmd = 3;
                    state--;
                } else {
                    w0.cmd = 4;
                    w1.cmd = 4;
                    state++;
                }
                break;
            case 3:
                HuAudFXPlay(0x213);
                w2.cmd = 2;
                do {
                    HuPrcVSleep();
                } while (w2.cmd != 0);
                func_8005B43C_main(D_8011A910_msetup, 0x6004, -1, -1);
                while (func_8005E0C0_main(D_8011A910_msetup) != 0) {
                    HuPrcVSleep();
                }
                last = -1;
                w2.cmd = 5;
                do {
                    if (last != w2.result) {
                        last = w2.result;
                        if (w2.result != 0) {
                            func_8005B43C_main(D_8011A910_msetup, 0x6006, -1, -1);
                        } else {
                            func_8005B43C_main(D_8011A910_msetup, 0x6005, -1, -1);
                        }
                    }
                    HuPrcVSleep();
                } while (w2.cmd != 0);
                func_8005D294_main(D_8011A910_msetup);
                if (w2.result < 0) {
                    w2.cmd = 3;
                    w0.cmd = 3;
                    state--;
                } else {
                    w2.cmd = 7;
                    state++;
                }
                break;
            case 4:
                HuAudFXPlay(0x213);
                w0.cmd = 7;
                w1.cmd = 7;
                do {
                    HuPrcVSleep();
                } while (w1.cmd != 0);
                func_8005B43C_main(D_8011A910_msetup, 0x6003, -1, -1);
                while (func_8005E0C0_main(D_8011A910_msetup) != 0) {
                    HuPrcVSleep();
                }
                if (func_8005E1D8_main(D_8011A910_msetup, 0, 0) != 0) {
                    w0.cmd = 4;
                    w1.cmd = 4;
                    state--;
                } else {
                    state = -2;
                    r = w0.result;
                    if (r < 6) {
                        GwStory.unk1 = D_8011A3B0_msetup[(s16)r];
                        GwStory.unk2 = w1.result;
                        GwStory.unk0 = 0;
                        GwStory.unkF = 0;
                        for (i = 0; i < 12; i++) {
                            GwStory.unk3[i] = 0;
                        }
                        GwSystem.playMode = 5;
                        if (w2.result == 1) {
                            _SetFlag(0x29);
                        } else {
                            _ClearFlag(0x29);
                        }
                        _ClearFlag(0x18);
                        _ClearFlag(0x28);
                        _ClearFlag(0);
                        GwStory.unk_64[1] = GwStory.unk1;
                        GwStory.unk_64[0] = 0;
                        GwStory.unk_64[15] = 0;
                        GwStory.unk_64[2] = GwStory.unk2;
                        for (i = 0; i < 12; i++) {
                            GwStory.unk_64[3 + i] = 0;
                        }
                        func_8005035C_main(1);
                    }
                    HuAudFXPlay(0x214);
                    w0.cmd = 6;
                    w1.cmd = 6;
                    w2.cmd = 6;
                }
                func_8005D294_main(D_8011A910_msetup);
                break;
        }
        HuPrcVSleep();
        if (state < 0) {
            break;
        }
    }
    if (state < -1) {
        D_8011A944_msetup = 1;
        D_8011AA4C_msetup = 0x75;
        D_8011A946_msetup = 0;
        D_800CE20A_main = 1;
    }
    D_80119410_msetup = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}
