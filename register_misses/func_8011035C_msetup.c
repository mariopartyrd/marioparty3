typedef struct MsetupPanelWork {
    /* 0x00 */ s16 mode;
    /* 0x02 */ s16 sel;
} MsetupPanelWork;

typedef struct MsetupPanelPos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} MsetupPanelPos;

typedef struct MsetupPanelWin {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ s16 w;
    /* 0x06 */ s16 h;
} MsetupPanelWin;

extern s32 D_80119B44_msetup[];
extern MsetupPanelPos D_80119B60_msetup[];
extern MsetupPanelWin D_80119B90_msetup[];
extern s32 D_80119BA0_msetup[];
extern s32 D_80119BD0_msetup[];
extern s32 D_80119BF0_msetup[];
extern u8 D_80119C10_msetup[][3];
//DECLS_END
void func_8011035C_msetup(void) {
    s16 spr[8];
    s16 spr2[8];
    s16 file[8];
    s16 win[2];
    MsetupPanelWork *w;
    s32 i;
    s16 j;
    s16 grp;
    s16 grp2;
    s16 id;
    s16 shown;
    s16 sel;
    s16 cur;
    u16 mode;
    u16 data;
    w = HuPrcCurrentGet()->user_data;
    grp2 = -1;
    for (i = 0; i < 8; i++) {
        spr2[i] = -1;
        spr[i] = -1;
    }
    for (i = 0; i < 2; i++) {
        win[i] = -1;
    }
    for (i = 0; i < 8; i++) {
        file[i] = func_8000B838_main(D_80119BA0_msetup[i]);
        if (i & 1) {
            HuPrcVSleep();
        }
    }
    grp = HuSprGrpCreate(8, 0);
    for (j = 0; j < 8; j++) {
        if (j == 7) {
            data = file[w->sel];
        } else {
            data = func_8000B838_main(D_80119B44_msetup[j]);
            spr[j] = data;
        }
        func_80055458_main(grp, j, 0x100);
        HuSprAttrReset(grp, j, 0xFFFF);
        HuSprAttrSet(grp, j, 0x9000);
        HuSprScaleSet(grp, j, 1.0f, 1.0f);
        func_800550F4_main(grp, j, 1);
        func_80055024_main(grp, j, data, 0);
        HuSprPriSet(grp, j, 0x3A98);
        func_80054904_main(grp, j, D_80119B60_msetup[j].x, D_80119B60_msetup[j].y);
        HuPrcVSleep();
    }
    for (i = 0, j = 4, sel = w->sel; i < 2; i++, j++) {
        func_80054FF8_main(grp, j, D_80119C10_msetup[sel][i]);
    }
    for (i = 0; i < 2; i++) {
        id = func_8005A968_main(D_80119B90_msetup[i].x, D_80119B90_msetup[i].y, D_80119B90_msetup[i].w, D_80119B90_msetup[i].h, 0, 0xC);
        win[i] = id;
        func_8005BDFC_main(id, 0);
        func_8005BEE0_main(id, 0);
        func_8005FBF8_main(id, 0xFF, 0xFF, 0xFF);
        func_8005D294_main(id);
        func_8005FE90_main(id);
        HuPrcVSleep();
    }
    shown = 0;
    func_8005F904_main();
    cur = w->sel;
    mode = 0;
    do {
        if ((s16)mode != w->mode) {
            switch (w->mode) {
                case 0:
                    break;
                case 1:
                    for (i = 0; i < 8; i++) {
                        HuSprAttrReset(grp, i, 0x8000);
                    }
                    cur = -1;
                    func_8005FFA8_main(win[0]);
                    shown = 1;
                    func_8005FFA8_main(win[1]);
                    break;
                case 2:
                    for (i = 0; i < 8; i++) {
                        HuSprAttrSet(grp, i, 0x8000);
                    }
                    shown = 0;
                    func_8005FE90_main(win[0]);
                    func_8005FE90_main(win[1]);
                    break;
                case 3:
                    break;
            }
            mode = w->mode;
        }
        if (shown != 0) {
            if (cur != w->sel) {
                cur = w->sel;
                func_80055024_main(grp, 7, file[w->sel], 0);
                for (i = 0, j = 4; i < 3; i++, j++) {
                    func_80054FF8_main(grp, j, D_80119C10_msetup[cur][i]);
                }
                func_8005B43C_main(win[0], D_80119BD0_msetup[cur], -1, -1);
                func_8005D294_main(win[1]);
                func_8005B43C_main(win[1], D_80119BF0_msetup[cur], -2, -1);
                cur = w->sel;
            }
        }
        HuPrcVSleep();
    } while ((s16)mode != 3);
    for (i = 0; i < 8; i++) {
        if (file[i] >= 0) {
            HuSprKill(file[i]);
        }
    }
    for (i = 0; i < 8; i++) {
        if (spr[i] >= 0) {
            HuSprKill(spr[i]);
        }
    }
    if (grp >= 0) {
        HuSprGrpKill(grp);
    }
    if (grp2 >= 0) {
        HuSprGrpKill(grp2);
    }
    for (i = 0; i < 2; i++) {
        if (win[i] >= 0) {
            func_8005F364_main(win[i]);
        }
    }
    w->mode = 0;
    while (1) {
        HuPrcVSleep();
    }
}
