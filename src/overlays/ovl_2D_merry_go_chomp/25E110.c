#include "common.h"

void func_8010C030_merry_go_chomp(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010BBA0_merry_go_chomp(omObjData *obj);

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84
extern CoconutConkWork D_8010C500_merry_go_chomp[50];

extern omObjData *D_8010CCBC_merry_go_chomp;
void func_801064E8_merry_go_chomp(omObjData *);

extern omObjData *D_8010D1E4_merry_go_chomp;
void func_80106920_merry_go_chomp(omObjData *);

extern omObjData *D_8010CA28_merry_go_chomp;
void func_8010A9D0_merry_go_chomp(omObjData *);

extern omObjData *D_8010D478_merry_go_chomp;
void func_8010AE2C_merry_go_chomp(omObjData *);

void func_80106384_merry_go_chomp(omObjData *);

typedef struct MerryGoChompPathPoint {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 z;
    /* 0x08 */ f32 rotY;
    /* 0x0C */ char unk0C[0x18];
} MerryGoChompPathPoint; // sizeof 0x24
extern MerryGoChompPathPoint D_8010C420_merry_go_chomp[];

typedef struct MerryGoChompEntry84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ char unk04[2];
    /* 0x06 */ s16 unk6;
    /* 0x08 */ char unk08[2];
    /* 0x0A */ s16 unkA;
    /* 0x0C */ char unk0C[2];
    /* 0x0E */ s16 unkE;
    /* 0x10 */ char unk10[0x74];
} MerryGoChompEntry84; // sizeof 0x84
extern MerryGoChompEntry84 D_8010C794_merry_go_chomp[];

f32 func_801059BC_merry_go_chomp(f32, f32);

extern s32 D_8010C254_merry_go_chomp;

extern s8 D_8010C418_merry_go_chomp;
extern s8 D_8010C4B0_merry_go_chomp;
extern s8 D_8010C4BC_merry_go_chomp;
extern s8 D_8010C4CE_merry_go_chomp;
extern s8 D_8010DEC8_merry_go_chomp;
extern s8 D_8010DED8_merry_go_chomp;
extern s8 D_8010DEDC_merry_go_chomp;
extern s16 D_8010C410_merry_go_chomp;
extern s16 D_8010C4B2_merry_go_chomp;
extern s16 D_8010C4C4_merry_go_chomp;
extern f32 D_8010DED4_merry_go_chomp;
void func_80109420_merry_go_chomp(void);
void func_8010BC30_merry_go_chomp(omObjData *);

void func_8010BEBC_merry_go_chomp(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_8010C400_merry_go_chomp;

void func_8000BC48_main(u16, s32);
void func_80106054_merry_go_chomp(Gfx **, s32, s32);
extern HuSprite_Unk84_Struct *D_8010C414_merry_go_chomp;
extern s16 D_8010C540_merry_go_chomp;
extern s16 D_8010C542_merry_go_chomp;
extern f32 D_8010C544_merry_go_chomp;
extern f32 D_8010C548_merry_go_chomp;

typedef struct MotionCtl {
    omObjData *obj;
    s16 unk4;
    s16 motion;
} MotionCtl;
void func_80045ED0_main(s32);
extern s32 D_8010C140_merry_go_chomp[];

extern f32 D_8010CD04_merry_go_chomp;
extern f32 D_8010CD08_merry_go_chomp;

extern f32 D_8010C1D8_merry_go_chomp[][5];

typedef struct MgCamDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} MgCamDef; // sizeof 0x2C
extern MgCamDef D_8010C258_merry_go_chomp[];

void func_801059A0_merry_go_chomp(void) {
    func_8010C030_merry_go_chomp();
}

f32 func_801059BC_merry_go_chomp(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_merry_go_chomp(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_merry_go_chomp(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010C500_merry_go_chomp; i < 50; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

void func_80105B3C_merry_go_chomp(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_merry_go_chomp(f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 zoom;
    f32 rot;
    f32 dx;
    f32 dz;

    dx = (x0 - x1) * 5.0f;
    dz = (z0 - z1) * 5.0f;

    if (dx < 0.0f) {
        dx = 0.0f - dx;
    }
    if (dz < 0.0f) {
        dz = 0.0f - dz;
    }
    zoom = sqrtf(dx * dx + dz * dz);
    rot = func_801059BC_merry_go_chomp(atan2df(dx, dz), 0.0f);
    osSyncPrintf("Zoom = %f\n", zoom);
    osSyncPrintf("Rot  = %f\n", 360.0f - rot);
}

s32 func_80105CE4_merry_go_chomp(s32 arg0) {
    return (s32)(rand8() & 0xFF) % arg0;
}

void func_80105D38_merry_go_chomp(omObjData *obj, u16 motion, s16 attr) {
    func_8001C5B4_main(obj->model[0], obj->motion[motion]);
    func_8001C814_main(obj->model[0], attr, attr);
}

void func_80105DA0_merry_go_chomp(omObjData *obj, u16 motion, s16 start, s16 end, s16 attr) {
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
}

void func_80105E0C_merry_go_chomp(f32 x0, f32 z0, f32 x1, f32 z1, f32 *outX, f32 *outZ, f32 *outAngle, f32 maxSpeed) {
    f32 dx = x0 - x1;
    f32 dz = z0 - z1;
    f32 dist = sqrtf(dx * dx + dz * dz);
    f32 scale;

    if (dist == 0.0f) {
        *outX = 0.0f;
        *outZ = 0.0f;
        return;
    }
    if (dist <= maxSpeed) {
        *outX = dx;
        *outZ = dz;
    } else {
        scale = dist / maxSpeed;
        if (dx != 0.0f) {
            *outX = dx / scale;
        } else {
            *outX = 0.0f;
        }
        if (dz != 0.0f) {
            *outZ = dz / scale;
        } else {
            *outZ = 0.0f;
        }
    }
    *outAngle = atan2df(dx, dz);
}

s32 func_80105F40_merry_go_chomp(omObjData *obj, f32 target) {
    f32 cur = obj->rot.y;
    f32 diff = target - cur;

    if (diff < 0.0f) {
        diff = 0.0f - diff;
    }
    if (diff < 15.0f) {
        obj->rot.y = target;
        return 0;
    }
    if (cur < target) {
        if (diff > 180.0f) {
            obj->rot.y = func_801059BC_merry_go_chomp(obj->rot.y, -15.0f);
        } else {
            obj->rot.y = func_801059BC_merry_go_chomp(obj->rot.y, 15.0f);
        }
        return 1;
    }
    if (target < cur) {
        if (diff > 180.0f) {
            obj->rot.y = func_801059BC_merry_go_chomp(obj->rot.y, 15.0f);
        } else {
            obj->rot.y = func_801059BC_merry_go_chomp(obj->rot.y, -15.0f);
        }
        return 1;
    }
    return 0;
}

void func_80106054_merry_go_chomp(Gfx **gfxp, s32 arg1, s32 arg2) {
    Gfx *gfx;
    s32 i;
    s32 x;
    s32 y;

    gfx = *gfxp;
    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gSPClearGeometryMode(gfx++, 0x3F0604);
    gSPSetGeometryMode(gfx++, 0x200404);
    gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFCF279);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, 255);
    gDPSetRenderMode(gfx++, 0x553048, 0);
    gDPSetTextureLUT(gfx++, G_TT_RGBA16);
    gDPLoadTLUT_pal256(gfx++, D_8010C414_merry_go_chomp->unk0C);
    i = 0;
    y = 180;
    x = 0;
    for (; i < 0x3C; i += 4) {
        gDPLoadTextureTile(gfx++, D_8010C414_merry_go_chomp->unk08, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, i, 320, i + 4, 0,
                           G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 320 << 2, 4 << 2);
        gSPTextureRectangle(gfx++, x << 2, (y + i) << 2, (x + 320) << 2, (y + i + 4) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
    *gfxp = gfx;
}

void func_8010637C_merry_go_chomp(void) {
}

void func_80106384_merry_go_chomp(omObjData *obj) {
    D_8010C544_merry_go_chomp = 160.0f;
    D_8010C548_merry_go_chomp = 107.0f;
    D_8010C540_merry_go_chomp = func_8000B838_main(0x4E0000);
    D_8010C542_merry_go_chomp = InitEspriteSlot(D_8010C540_merry_go_chomp, 0, 0);
    func_8000BC48_main(D_8010C542_merry_go_chomp, 0x5000);
    func_8000BBD4_main(D_8010C542_merry_go_chomp, D_8010C544_merry_go_chomp, D_8010C548_merry_go_chomp);
    D_8010C414_merry_go_chomp = func_80055194_main(func_8000B838_main(0x4E0001));
    func_8001C8A8_main(func_8001AC8C_main(0, func_80106054_merry_go_chomp, 2), 1);
    obj->model[0] = -1;
    obj->func = (void (*)(omObjData *))func_8010637C_merry_go_chomp;
}

void func_801064A0_merry_go_chomp(void) {
    omObjData *obj = omAddObj(500, 1, 1, -1, func_80106384_merry_go_chomp);

    obj->work[0] = 0;
    D_8010C500_merry_go_chomp[0].obj = obj;
}

void func_801064E0_merry_go_chomp(void) {
}

void func_801064E8_merry_go_chomp(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x4E0004, 0x2B9);
    obj->model[1] = func_8000B108_main(0x4E0005, 0x2B9);
    obj->model[2] = func_8000B108_main(0x4E0002, 0x2B9);
    obj->trans.x = -500.0f;
    D_8010CD04_merry_go_chomp = obj->trans.y = 0.0f;
    obj->trans.z = -400.0f;
    D_8010CD08_merry_go_chomp = -225.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, D_8010CD04_merry_go_chomp, D_8010CD08_merry_go_chomp);
    Hu3DModelPosSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    func_8001C8A8_main(obj->model[0], 2);
    func_8001C8A8_main(obj->model[1], 2);
    func_8001C8A8_main(obj->model[2], 2);
    obj->func = (void (*)(omObjData *))func_801064E0_merry_go_chomp;
}

void func_8010662C_merry_go_chomp(void) {
    D_8010CCBC_merry_go_chomp = omAddObj(700, 4, 1, -1, func_801064E8_merry_go_chomp);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80106668_merry_go_chomp);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80106920_merry_go_chomp);

void func_80106AB8_merry_go_chomp(void) {
    D_8010D1E4_merry_go_chomp = omAddObj(600, 5, 1, -1, func_80106920_merry_go_chomp);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80106AF4_merry_go_chomp);

void func_80106B9C_merry_go_chomp(omObjData *obj, s8 motion) {
    u32 index = obj->work[0];
    s8 chr = GwPlayer[index].chr;
    MotionCtl *ctl = (MotionCtl *)&D_8010C794_merry_go_chomp[index];
    s16 attr;

    if (ctl->motion != motion) {
        switch (motion) {
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
                attr = 0;
                break;
            case 0:
                attr = 2;
                break;
            case 1:
                attr = 2;
                break;
            case 2:
                attr = 2;
                break;
            case 3:
                attr = 2;
                break;
            case 4:
                attr = 2;
                break;
            case 5:
                attr = 2;
                break;
            default:
                attr = 2;
                break;
        }
        func_8001C92C_main(obj->model[0], 1.0f);
        func_80105DA0_merry_go_chomp(obj, motion, 0, 5, attr);
        ctl->motion = motion;
        if (motion == 9) {
            func_80045ED0_main((D_8010C140_merry_go_chomp[chr] << 16) | 0x30);
        }
    }
}

extern s8 D_8010DECC_merry_go_chomp[];
extern s8 D_8010C4BE_merry_go_chomp[4];

s32 func_80106CC4_merry_go_chomp(omObjData *obj) {
    CoconutConkWork *w;
    CoconutConkWork *p;
    s8 sel;
    f32 rot;

    w = &D_8010C500_merry_go_chomp[obj->work[0] + 5];
    sel = 99;
    p = &D_8010C500_merry_go_chomp[25];
    rot = func_801059BC_merry_go_chomp(p->obj->rot.y, -120.0f);
    if (!(GwPlayer[obj->work[0]].stat & 1)) {
        switch (D_8010C4CE_merry_go_chomp) {
            case 0:
                if ((rot >= 324.0f) | (rot < 36.0f)) {
                    sel = 0;
                }
                if ((rot >= 36.0f) & (rot < 108.0f)) {
                    sel = 1;
                }
                if ((rot >= 108.0f) & (rot < 180.0f)) {
                    sel = 2;
                }
                if ((rot >= 180.0f) & (rot < 252.0f)) {
                    sel = 3;
                }
                if ((rot >= 252.0f) & (rot < 324.0f)) {
                    sel = 4;
                }
                break;
            case 1:
                if ((rot >= 315.0f) | (rot < 45.0f)) {
                    sel = 0;
                }
                if ((rot >= 45.0f) & (rot < 135.0f)) {
                    sel = 1;
                }
                if ((rot >= 135.0f) & (rot < 225.0f)) {
                    sel = 2;
                }
                if ((rot >= 225.0f) & (rot < 315.0f)) {
                    sel = 3;
                }
                break;
            case 2:
                if ((rot >= 300.0f) | (rot < 60.0f)) {
                    sel = 0;
                }
                if ((rot >= 60.0f) & (rot < 180.0f)) {
                    sel = 1;
                }
                if ((rot >= 180.0f) & (rot < 300.0f)) {
                    sel = 2;
                }
                break;
        }
    } else {
        switch (D_8010C4CE_merry_go_chomp) {
            case 0:
                if ((rot >= 324.0f) | (rot < 36.0f)) {
                    sel = 0;
                }
                if ((rot >= 36.0f) & (rot < 108.0f)) {
                    sel = 1;
                }
                if ((rot >= 108.0f) & (rot < 180.0f)) {
                    sel = 2;
                }
                if ((rot >= 180.0f) & (rot < 252.0f)) {
                    sel = 3;
                }
                if ((rot >= 252.0f) & (rot < 324.0f)) {
                    sel = 4;
                }
                break;
            case 1:
                if (rot >= 315.0f) {
                    sel = 0;
                }
                if ((rot >= 45.0f) & (rot < 90.0f)) {
                    sel = 1;
                }
                if ((rot >= 135.0f) & (rot < 180.0f)) {
                    sel = 2;
                }
                if ((rot >= 225.0f) & (rot < 270.0f)) {
                    sel = 3;
                }
                break;
            case 2:
                if (rot >= 300.0f) {
                    sel = 0;
                }
                if ((rot >= 60.0f) & (rot < 120.0f)) {
                    sel = 1;
                }
                if ((rot >= 180.0f) & (rot < 240.0f)) {
                    sel = 2;
                }
                break;
        }
        if (sel == 99) {
            return 0;
        }
    }
    if (!(GwPlayer[obj->work[0]].stat & 1) || D_8010C4B2_merry_go_chomp <= 0) {
        if (D_8010C4BE_merry_go_chomp[sel] != 0) {
            w->unk_0A = sel;
            D_8010DECC_merry_go_chomp[w->unk_0A] = obj->work[0];
            D_8010C4BE_merry_go_chomp[sel] = 0;
            return 1;
        }
    } else if (w->unk_0C == sel) {
        w->unk_0A = sel;
        D_8010DECC_merry_go_chomp[w->unk_0A] = obj->work[0];
        D_8010C4BE_merry_go_chomp[sel] = 0;
        return 1;
    }
    return 0;
}

void func_80107664_merry_go_chomp(omObjData *obj) {
    MerryGoChompEntry84 *entry = &D_8010C794_merry_go_chomp[obj->work[0]];
    omObjData *center = D_8010C794_merry_go_chomp[20].obj;
    MerryGoChompPathPoint *point = &D_8010C420_merry_go_chomp[obj->work[0]];
    f32 angle;

    angle = func_801059BC_merry_go_chomp(center->rot.y, -D_8010C1D8_merry_go_chomp[D_8010C4CE_merry_go_chomp][entry->unkA]);
    angle = func_801059BC_merry_go_chomp(angle, -(D_8010DED4_merry_go_chomp * 15.0f));
    point->x = sindf(angle) * 180.0f;
    point->z = cosdf(angle) * 180.0f;
    point->x = (point->x - obj->trans.x) / 15.0f;
    point->z = (point->z - obj->trans.z) / 15.0f;
    point->rotY = atan2df(point->x, point->z);
    func_80105D38_merry_go_chomp(obj, 6, 0);
    func_8001C92C_main(obj->model[0], 1.5f);
    entry->unk6 = 6;
}

void func_801077D0_merry_go_chomp(omObjData *obj) {
    MerryGoChompPathPoint *point = &D_8010C420_merry_go_chomp[obj->work[0]];

    obj->trans.x += point->x;
    obj->trans.z += point->z;
    obj->rot.y = point->rotY;
}

void func_80107818_merry_go_chomp(omObjData *obj, f32 *x, f32 *z, f32 dist) {
    f32 angle = obj->rot.y;
    s16 quadrant = 0;

    if (angle >= 90.0f) {
        quadrant = 1;
    }
    if (angle >= 180.0f) {
        quadrant++;
    }
    if (angle >= 270.0f) {
        quadrant++;
    }
    switch (quadrant) {
        case 0:
            *x = angle * dist;
            *z = (90.0f - angle) * dist;
            break;
        case 1:
            angle -= 90.0f;
            *x = (90.0f - angle) * dist;
            *z = -(angle * dist);
            break;
        case 2:
            angle -= 180.0f;
            *x = -(angle * dist);
            *z = -(90.0f - angle) * dist;
            break;
        case 3:
            angle -= 270.0f;
            *x = -(90.0f - angle) * dist;
            *z = angle * dist;
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80107980_merry_go_chomp);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80107E34_merry_go_chomp);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_801084C8_merry_go_chomp);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80108A88_merry_go_chomp);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_801090B0_merry_go_chomp);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80109420_merry_go_chomp);

void func_80109604_merry_go_chomp(void) {
    s8 i;
    MerryGoChompEntry84 *entries;

    for (i = 0, entries = D_8010C794_merry_go_chomp; i < 4; i++) {
        GwPlayer[entries[i].obj->work[0]].bonusCoin = entries[i].unkE;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80109670_merry_go_chomp);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_80109A04_merry_go_chomp);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_8010A9D0_merry_go_chomp);

void func_8010ADE8_merry_go_chomp(void) {
    D_8010CA28_merry_go_chomp = omAddObj(900, 15, 4, -1, func_8010A9D0_merry_go_chomp);
}

void func_8010AE24_merry_go_chomp(void) {
}

void func_8010AE2C_merry_go_chomp(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x4E0003, 0x2B9);
    func_8001C258_main(obj->model[0], 4, 4);
    func_8001C92C_main(obj->model[0], 0.0f);
    obj->scale.x = obj->scale.y = obj->scale.z = 2.5f;
    obj->rot.y = 270.0f;
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = (omObjFunc)func_8010AE24_merry_go_chomp;
}

void func_8010AECC_merry_go_chomp(void) {
    D_8010D478_merry_go_chomp = omAddObj(1000, 1, 1, -1, func_8010AE2C_merry_go_chomp);
}

extern f32 D_8010C4B4_merry_go_chomp[2];
extern s16 D_8010C4CC_merry_go_chomp;
extern s16 D_8010DEDA_merry_go_chomp;
extern s8 D_8010DEDD_merry_go_chomp;
s8 func_80107980_merry_go_chomp(void);

void func_8010AF08_merry_go_chomp(void) {
    omObjData *obj;
    s8 r;

    obj = D_8010D1E4_merry_go_chomp;
    switch (D_8010C4B0_merry_go_chomp) {
        case 0:
            GMesCreate(0x1A, 10, 0xA0, 0x1C);
            D_8010C4B2_merry_go_chomp = 151;
            if (D_8010C418_merry_go_chomp == D_8010C4CE_merry_go_chomp) {
                D_8010C4C4_merry_go_chomp = HuAudFXPlay(0x471);
                D_8010C410_merry_go_chomp = -1;
                D_8010C418_merry_go_chomp++;
            }
            D_8010DED4_merry_go_chomp = 3.0f;
            D_8010C4B0_merry_go_chomp = 1;
            break;
        case 1:
            if (D_8010C4B2_merry_go_chomp > 0) {
                D_8010C4B2_merry_go_chomp--;
                func_8003F578_main((D_8010C4B2_merry_go_chomp + 29) / 30);
            } else {
                func_8003F5C0_main();
            }
            if (D_8010DEDC_merry_go_chomp != 0) {
                D_8010DEDC_merry_go_chomp = 0;
                func_8003F5C0_main();
                D_8010C4B2_merry_go_chomp = 0;
                D_8010C4B0_merry_go_chomp = 2;
            }
            break;
        case 2:
            if (D_8010C4B2_merry_go_chomp < 15) {
                D_8010C4B2_merry_go_chomp++;
            } else {
                D_8010DEDD_merry_go_chomp++;
                if (D_8010DEDD_merry_go_chomp == 4 - D_8010C4CE_merry_go_chomp) {
                    D_8010C4B0_merry_go_chomp = 3;
                    D_8010C4B2_merry_go_chomp = 0;
                    switch (D_8010C4CE_merry_go_chomp) {
                        case 0:
                            D_8010DED8_merry_go_chomp = func_80105CE4_merry_go_chomp(5);
                            D_8010C4B4_merry_go_chomp[0] = func_801059BC_merry_go_chomp(270.0f, -D_8010DED8_merry_go_chomp * 72);
                            break;
                        case 1:
                            D_8010DED8_merry_go_chomp = func_80105CE4_merry_go_chomp(4);
                            D_8010C4B4_merry_go_chomp[0] = func_801059BC_merry_go_chomp(270.0f, -D_8010DED8_merry_go_chomp * 90);
                            break;
                        case 2:
                            D_8010DED8_merry_go_chomp = func_80105CE4_merry_go_chomp(3);
                            D_8010C4B4_merry_go_chomp[0] = func_801059BC_merry_go_chomp(270.0f, -D_8010DED8_merry_go_chomp * 120);
                            break;
                    }
                    D_8010C4B4_merry_go_chomp[0] = func_801059BC_merry_go_chomp(D_8010C4B4_merry_go_chomp[0], -3.0f);
                    D_8010C4B4_merry_go_chomp[1] = func_801059BC_merry_go_chomp(D_8010C4B4_merry_go_chomp[0], 6.0f);
                    D_8010C410_merry_go_chomp = HuAudFXPlay(0x472);
                } else {
                    D_8010C4B0_merry_go_chomp = 0;
                }
            }
            break;
        case 3:
            D_8010DEDA_merry_go_chomp = D_8010DED4_merry_go_chomp * 40.0f;
            if (D_8010DEDA_merry_go_chomp > 1200) {
                D_8010DEDA_merry_go_chomp = 1200;
            }
            HuAudFXPitchSet(D_8010C4C4_merry_go_chomp, D_8010DEDA_merry_go_chomp);
            if (D_8010C410_merry_go_chomp > 0) {
                D_8010C4CC_merry_go_chomp = D_8010DED4_merry_go_chomp * 26.0f;
                HuAudFXPitchSet(D_8010C410_merry_go_chomp, D_8010DEDA_merry_go_chomp);
            }
            if (D_8010C4B2_merry_go_chomp < 54) {
                D_8010C4B2_merry_go_chomp++;
                D_8010DED4_merry_go_chomp += 0.5;
                if (D_8010C4B2_merry_go_chomp == 53) {
                    obj->rot.y -= 0.5;
                }
            } else {
                D_8010C4B2_merry_go_chomp = 0;
                D_8010DED4_merry_go_chomp = 30.0f;
                D_8010C4B0_merry_go_chomp = 4;
            }
            break;
        case 4:
            D_8010DEDA_merry_go_chomp = D_8010DED4_merry_go_chomp * 40.0f;
            if (D_8010DEDA_merry_go_chomp > 1200) {
                D_8010DEDA_merry_go_chomp = 1200;
            }
            HuAudFXPitchSet(D_8010C4C4_merry_go_chomp, D_8010DEDA_merry_go_chomp);
            HuAudFXPitchSet(D_8010C410_merry_go_chomp, D_8010DEDA_merry_go_chomp);
            D_8010C4B2_merry_go_chomp++;
            if (D_8010DED4_merry_go_chomp > 3.0f) {
                D_8010DED4_merry_go_chomp -= 0.2f;
            } else {
                D_8010DED4_merry_go_chomp = 3.0f;
                if ((obj->rot.y >= D_8010C4B4_merry_go_chomp[0] && obj->rot.y <= D_8010C4B4_merry_go_chomp[1]) || (obj->rot.y >= D_8010C4B4_merry_go_chomp[0] && obj->rot.y > 355.0f && D_8010C4B4_merry_go_chomp[1] < 5.0f) || (obj->rot.y < 5.0f && obj->rot.y <= D_8010C4B4_merry_go_chomp[1] && D_8010C4B4_merry_go_chomp[0] > 355.0f)) {
                    D_8010DED4_merry_go_chomp = 0.0f;
                    D_8010C4B2_merry_go_chomp = 0;
                    HuAudFXStop(D_8010C4C4_merry_go_chomp);
                    HuAudFXStop(D_8010C410_merry_go_chomp);
                    HuAudFXPlay(0x477);
                    r = func_80107980_merry_go_chomp();
                    if (r == -1) {
                        D_8010C4B2_merry_go_chomp = 0;
                        D_8010C4B0_merry_go_chomp = 6;
                    } else {
                        D_8010DEC8_merry_go_chomp = r;
                        D_8010C4B0_merry_go_chomp = 5;
                    }
                }
            }
            break;
        case 6:
            if (++D_8010C4B2_merry_go_chomp > 60) {
                switch (D_8010C4CE_merry_go_chomp) {
                    case 0:
                        D_8010DED8_merry_go_chomp = func_80105CE4_merry_go_chomp(4) + 1;
                        D_8010C4B4_merry_go_chomp[0] = func_801059BC_merry_go_chomp(obj->rot.y, -D_8010DED8_merry_go_chomp * 72);
                        break;
                    case 1:
                        D_8010DED8_merry_go_chomp = func_80105CE4_merry_go_chomp(3) + 1;
                        D_8010C4B4_merry_go_chomp[0] = func_801059BC_merry_go_chomp(obj->rot.y, -D_8010DED8_merry_go_chomp * 90);
                        break;
                    case 2:
                        D_8010DED8_merry_go_chomp = func_80105CE4_merry_go_chomp(2) + 1;
                        D_8010C4B4_merry_go_chomp[0] = func_801059BC_merry_go_chomp(obj->rot.y, -D_8010DED8_merry_go_chomp * 120);
                        break;
                }
                D_8010C4B4_merry_go_chomp[0] = func_801059BC_merry_go_chomp(D_8010C4B4_merry_go_chomp[0], -3.0f);
                D_8010C4B4_merry_go_chomp[1] = func_801059BC_merry_go_chomp(D_8010C4B4_merry_go_chomp[0], 6.0f);
                D_8010C4B0_merry_go_chomp = 7;
                D_8010DED4_merry_go_chomp = 3.0f;
                D_8010C4B2_merry_go_chomp = 0;
                D_8010C4C4_merry_go_chomp = HuAudFXPlay(0x471);
                D_8010C410_merry_go_chomp = HuAudFXPlay(0x472);
            }
            break;
        case 7:
            D_8010DEDA_merry_go_chomp = D_8010DED4_merry_go_chomp * 40.0f;
            if (D_8010DEDA_merry_go_chomp > 1200) {
                D_8010DEDA_merry_go_chomp = 1200;
            }
            HuAudFXPitchSet(D_8010C4C4_merry_go_chomp, D_8010DEDA_merry_go_chomp);
            if (D_8010C410_merry_go_chomp > 0) {
                D_8010C4CC_merry_go_chomp = D_8010DED4_merry_go_chomp * 26.0f;
                HuAudFXPitchSet(D_8010C410_merry_go_chomp, D_8010DEDA_merry_go_chomp);
            }
            if (D_8010C4B2_merry_go_chomp < 54) {
                D_8010C4B2_merry_go_chomp++;
                D_8010DED4_merry_go_chomp += 0.5;
                if (D_8010C4B2_merry_go_chomp == 53) {
                    obj->rot.y -= 0.5;
                }
            } else {
                D_8010C4B2_merry_go_chomp = 0;
                D_8010DED4_merry_go_chomp = 30.0f;
                D_8010C4B0_merry_go_chomp = 4;
            }
            break;
        case 8:
            D_8010DEDA_merry_go_chomp = D_8010DED4_merry_go_chomp * 40.0f;
            if (D_8010DEDA_merry_go_chomp > 1200) {
                D_8010DEDA_merry_go_chomp = 1200;
            }
            HuAudFXPitchSet(D_8010C4C4_merry_go_chomp, D_8010DEDA_merry_go_chomp);
            HuAudFXPitchSet(D_8010C410_merry_go_chomp, D_8010DEDA_merry_go_chomp);
            D_8010C4B2_merry_go_chomp++;
            if (D_8010DED4_merry_go_chomp > 3.0f) {
                D_8010DED4_merry_go_chomp -= 0.2f;
            } else {
                D_8010DED4_merry_go_chomp = 3.0f;
                if ((obj->rot.y >= D_8010C4B4_merry_go_chomp[0] && obj->rot.y <= D_8010C4B4_merry_go_chomp[1]) || (obj->rot.y >= D_8010C4B4_merry_go_chomp[0] && obj->rot.y > 355.0f && D_8010C4B4_merry_go_chomp[1] < 5.0f) || (obj->rot.y < 5.0f && obj->rot.y <= D_8010C4B4_merry_go_chomp[1] && D_8010C4B4_merry_go_chomp[0] > 355.0f)) {
                    D_8010DED4_merry_go_chomp = 0.0f;
                    D_8010C4B2_merry_go_chomp = 0;
                    HuAudFXStop(D_8010C4C4_merry_go_chomp);
                    HuAudFXStop(D_8010C410_merry_go_chomp);
                    HuAudFXPlay(0x477);
                    r = func_80107980_merry_go_chomp();
                    if (r == -1) {
                        D_8010C4B2_merry_go_chomp = 0;
                        D_8010C4B0_merry_go_chomp = 6;
                    } else {
                        D_8010DEC8_merry_go_chomp = r;
                        D_8010C4B0_merry_go_chomp = 5;
                    }
                }
            }
            break;
        case 5:
            if (D_8010C4B2_merry_go_chomp < 80) {
                D_8010C4B2_merry_go_chomp++;
            } else {
                D_8010C4B2_merry_go_chomp = 0;
                if (D_8010C4CE_merry_go_chomp == 2) {
                    D_8010C4B0_merry_go_chomp = 10;
                } else {
                    D_8010C4B0_merry_go_chomp = 9;
                }
            }
            break;
        case 9:
            if (D_8010C4B2_merry_go_chomp < 50) {
                D_8010C4B2_merry_go_chomp++;
            }
            if ((D_8010C4CE_merry_go_chomp == 0 && D_8010DEDC_merry_go_chomp == 15) || (D_8010C4CE_merry_go_chomp == 1 && D_8010DEDC_merry_go_chomp == 11)) {
                D_8010DEDC_merry_go_chomp = 0;
                D_8010C4B2_merry_go_chomp = 0;
                D_8010DEDD_merry_go_chomp = 0;
                D_8010C4BE_merry_go_chomp[0] = 1;
                D_8010C4BE_merry_go_chomp[1] = 1;
                D_8010C4BE_merry_go_chomp[2] = 1;
                D_8010C4BE_merry_go_chomp[3] = 1;
                D_8010C4CE_merry_go_chomp++;
                D_8010C4B0_merry_go_chomp = 0;
            }
            break;
        case 10:
            break;
    }
}

void func_8010BAB8_merry_go_chomp(void) {
    u32 i;

    if (D_8010C254_merry_go_chomp == 0) {
        D_8010C254_merry_go_chomp = 1;
        for (i = 0; i < 2; i++) {
            CZoomM[i] = 2023.019f;
            CRotM[i].x = 330.45712f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = 500.0f;
            CenterM[i].z = 140.0f;
        }
    }
}

void func_8010BB7C_merry_go_chomp(void) {
    osViBlack(0U);
    omOvlReturnEx(1);
}

void func_8010BBA0_merry_go_chomp(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010BB7C_merry_go_chomp;
    }
}

void func_8010BBD8_merry_go_chomp(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010BBA0_merry_go_chomp;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", func_8010BC30_merry_go_chomp);

void func_8010BDE8_merry_go_chomp(omObjData *obj) {
    D_8010C4BC_merry_go_chomp = 0;
    D_8010C4B0_merry_go_chomp = 20;
    D_8010DEDC_merry_go_chomp = 0;
    D_8010C4B2_merry_go_chomp = 0;
    D_8010C4CE_merry_go_chomp = 0;
    D_8010DED4_merry_go_chomp = 0.0f;
    D_8010C410_merry_go_chomp = -1;
    D_8010C4C4_merry_go_chomp = -1;
    D_8010DED8_merry_go_chomp = 0;
    D_8010DEC8_merry_go_chomp = 0;
    D_8010C418_merry_go_chomp = 0;
    func_8010BAB8_merry_go_chomp();
    func_801064A0_merry_go_chomp();
    func_80109420_merry_go_chomp();
    func_8010ADE8_merry_go_chomp();
    func_80106AB8_merry_go_chomp();
    func_8010662C_merry_go_chomp();
    func_8010AECC_merry_go_chomp();
    WipeCreateIn(0xFF, 16);
    obj->func = func_8010BC30_merry_go_chomp;
}

void func_8010BEB4_merry_go_chomp(void) {
}

void func_8010BEBC_merry_go_chomp(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 2;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    for (i = 0; i < 2; i++) {
        ScissorSet(i, D_8010C258_merry_go_chomp[i].scissor[0], D_8010C258_merry_go_chomp[i].scissor[1], D_8010C258_merry_go_chomp[i].scissor[2], D_8010C258_merry_go_chomp[i].scissor[3]);
        ViewportSet(i, D_8010C258_merry_go_chomp[i].viewport[0], D_8010C258_merry_go_chomp[i].viewport[1], D_8010C258_merry_go_chomp[i].viewport[2], D_8010C258_merry_go_chomp[i].viewport[3], D_8010C258_merry_go_chomp[i].viewport[4], D_8010C258_merry_go_chomp[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010C258_merry_go_chomp[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010C030_merry_go_chomp(void) {
    Hu3DAnimInit(50);
    func_800142A0_main(50);
    omInitObjMan(60, 0);
    func_8004A208_main();
    func_8010BEBC_merry_go_chomp();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightDirSet(0, -33.0f, 0.0f, 115.0f);
    HmfLightDirSet(1, -33.0f, 0.0f, 115.0f);
    HmfLightDirSet(2, -33.0f, 0.0f, 115.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(&D_8010C400_merry_go_chomp, 0);
    func_80045010_main(&D_8010C400_merry_go_chomp, 1);
    omAddObj(1500, 0, 0, -1, func_8010BDE8_merry_go_chomp);
    omAddObj(1500, 0, 0, -1, func_8010BBD8_merry_go_chomp);
    func_80105A74_merry_go_chomp();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2D_merry_go_chomp/25E110", D_8010C400_merry_go_chomp);
