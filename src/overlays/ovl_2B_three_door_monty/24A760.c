#include "common.h"

void func_8010C8C0_three_door_monty(omObjData *obj);
void func_8010CA48_three_door_monty(void);
extern s16 D_800EBE28_minigame;
extern s16 D_800EC1B8_minigame;
extern s16 D_800EC280_minigame;
extern s16 D_8010D228_three_door_monty;

void func_8010BC08_three_door_monty(omObjData *);

extern s16 D_8010D234_three_door_monty[];
extern f32 D_8010D8A8_three_door_monty;
void func_80107384_three_door_monty(omObjData *obj);

extern s16 D_8010D230_three_door_monty;
extern s16 D_8010D244_three_door_monty[];
extern u16 D_8010D254_three_door_monty;
extern s16 D_8010D258_three_door_monty;
extern s16 D_8010EC44_three_door_monty;
extern s32 D_8010CDA4_three_door_monty[];
void func_80109F0C_three_door_monty(omObjData *);
void func_8010A27C_three_door_monty(void);

typedef struct ThreeDoorMontyWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 motion;
    /* 0x06 */ s16 state;
    /* 0x08 */ s16 target;
    /* 0x0A */ s16 prev;
    /* 0x0C */ char unk0C[2];
    /* 0x0E */ s16 count;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 timer;
    /* 0x18 */ f32 vel;
    /* 0x1C */ f32 angle;
    /* 0x20 */ f32 shadow;
    /* 0x24 */ f32 floor;
    /* 0x28 */ char unk28[0x14];
    /* 0x3C */ f32 turn;
    /* 0x40 */ char unk40[0x44];
} ThreeDoorMontyWork; // sizeof 0x84
#define TDM_WORK(i) ((ThreeDoorMontyWork *)&D_8010D260_three_door_monty[i])
extern f32 D_8010CD1C_three_door_monty[];
extern f32 D_8010CD40_three_door_monty[][2];
void func_8010642C_three_door_monty(f32, f32, f32, f32, f32 *, f32 *, f32);
void func_8010658C_three_door_monty(omObjData *, f32 *, f32 *, f32);
f32 func_801066F4_three_door_monty(f32, f32, f32);

extern s16 D_8010D250_three_door_monty;
extern s16 D_8010D252_three_door_monty;
extern s16 D_8010EC32_three_door_monty;
extern s16 D_8010EC3A_three_door_monty;
extern s16 D_8010EC3C_three_door_monty;
extern s8 D_8010EC42_three_door_monty;
extern s16 D_8010EC46_three_door_monty;
extern s16 D_8010EC48_three_door_monty;
extern s16 D_8010EC4A_three_door_monty[3];
extern f32 D_8010CD10_three_door_monty[];

extern u8 D_8010EC30_three_door_monty;

void func_8010CBBC_three_door_monty(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010C358_three_door_monty(omObjData *obj);

void func_8010C2DC_three_door_monty(omObjData *obj);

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
    /* 0x18 */ f32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ f32 unk_20;
    /* 0x24 */ f32 unk_24;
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
extern CoconutConkWork D_8010D260_three_door_monty[50];

void func_801071FC_three_door_monty(omObjData *);

void func_80109594_three_door_monty(omObjData *);

void func_8010742C_three_door_monty(omObjData *);

extern void *D_8010D238_three_door_monty[3];
extern s16 D_8010EC3E_three_door_monty;

extern char D_8010CEFC_three_door_monty[];

f32 func_80109A90_three_door_monty(s16, f32);

extern HuSprite_Unk84_Struct *D_8010EC28_three_door_monty[2];
extern s16 D_8010CDC4_three_door_monty[][2];

void func_801059A0_three_door_monty(void) {
    func_8010CBBC_three_door_monty();
}

f32 func_801059BC_three_door_monty(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_three_door_monty(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_three_door_monty(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010D260_three_door_monty; i < 50; i++, work++) {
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
        work->unk_18 = 0.0f;
        work->unk_1C = 0;
        work->unk_20 = 0.0f;
        work->unk_24 = 0.0f;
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

void func_80105B3C_three_door_monty(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

void func_80105BB4_three_door_monty(f32 x0, f32 z0, f32 x1, f32 z1) {
    f32 dx;
    f32 dz;
    f32 zoom;
    f32 rot;

    dx = __builtin_fabs(x0 - x1) * 5.0;
    dz = __builtin_fabs(z0 - z1) * 5.0;
    zoom = sqrtf(dx * dx + dz * dz);
    rot = func_801059BC_three_door_monty(atan2df(dx, dz), 0.0f);
    osSyncPrintf("Zoom = %f\n", zoom);
    osSyncPrintf("Rot  = %f\n", 360.0f - rot);
}

void func_80105CBC_three_door_monty(s32 arg0) {
    s16 no = arg0;
    s16 i;

    if ((u16)arg0 >= 4) {
        osSyncPrintf("\n ConNo False! \n");
        return;
    }
    if (D_800CDA7C_main[no] & 0x400) {
        for (i = 0; i < 3; i++) {
            CRotM[i].x = func_801059BC_three_door_monty(CRotM[i].x, 1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x800) {
        for (i = 0; i < 3; i++) {
            CRotM[i].x = func_801059BC_three_door_monty(CRotM[i].x, -1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x200) {
        for (i = 0; i < 3; i++) {
            CRotM[i].y = func_801059BC_three_door_monty(CRotM[i].y, 1.0f);
        }
    }
    if (D_800CDA7C_main[no] & 0x100) {
        for (i = 0; i < 3; i++) {
            CRotM[i].y = func_801059BC_three_door_monty(CRotM[i].y, -1.0f);
        }
    }
    if ((u16)D_800CDA7C_main[no] & 0x8000) {
        for (i = 0; i < 3; i++) {
            CZoomM[i] += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 0x4000) {
        for (i = 0; i < 3; i++) {
            CZoomM[i] -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 2) {
        for (i = 0; i < 3; i++) {
            CenterM[i].x -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 1) {
        for (i = 0; i < 3; i++) {
            CenterM[i].x += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 8) {
        for (i = 0; i < 3; i++) {
            CenterM[i].y += 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 4) {
        for (i = 0; i < 3; i++) {
            CenterM[i].y -= 10.0f;
        }
    }
    if (D_800CDA7C_main[no] & 0x2000) {
        osSyncPrintf("\n");
        for (i = 0; i < 3; i++) {
            osSyncPrintf("CameraNo / %d   Zoom / %f\n", i, CZoomM[i]);
            osSyncPrintf("Rot:   X / %f   Y / %f   Z / %f\n", CRotM[i].x, CRotM[i].y, CRotM[i].z);
            osSyncPrintf("Center:   X / %f   Y / %f   Z / %f\n", CenterM[i].x, CenterM[i].y, CenterM[i].z);
        }
    }
}

void func_801062E8_three_door_monty(u8 arg0) {
    D_8010EC30_three_door_monty = arg0;
}

void func_801062F4_three_door_monty(omObjData *obj, s16 motion, s16 start, s16 end, s16 attr, s16 *current) {
    if (*current != motion) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
        *current = motion;
    }
}

void func_80106390_three_door_monty(omObjData *obj, s16 motion, s16 attr, s16 flag, s16 *current) {
    if (*current != motion) {
        func_8001C5B4_main(obj->model[0], obj->motion[motion]);
        func_8001C814_main(obj->model[0], attr, flag);
        *current = motion;
    }
}

void func_8010642C_three_door_monty(f32 x0, f32 z0, f32 x1, f32 z1, f32 *outX, f32 *outZ, f32 speed) {
    f32 dx = x1 - x0;
    f32 dz = z1 - z0;
    f32 adx = fabsf(dx);
    f32 adz = fabsf(dz);
    f32 num;
    f32 div;
    f32 len;

    if (adx >= adz) {
        if (dx >= 0.0f) {
            *outX = -speed;
        } else {
            *outX = speed;
        }
        num = dz;
        div = speed;
        len = adx;
        if (div == 0.0f) {
            div = 1.0f;
        }
        div = len / div;
        if (div == 0.0f) {
            div = 1.0f;
        }
        *outZ = -(num / div);
    } else {
        if (dz >= 0.0f) {
            *outZ = -speed;
        } else {
            *outZ = speed;
        }
        dz = adz; // reusing dz here decides which registers speed and adz get
        num = dx;
        div = speed;
        len = dz;
        if (div == 0.0f) {
            div = 1.0f;
        }
        div = len / div;
        if (div == 0.0f) {
            div = 1.0f;
        }
        *outX = -(num / div);
    }
}

void func_8010658C_three_door_monty(omObjData *obj, f32 *x, f32 *z, f32 s) {
    f32 a;
    s16 q;

    a = obj->rot.y;
    q = 0;
    if (a >= 90.0f) {
        q = 1;
    }
    if (a >= 180.0f) {
        q++;
    }
    if (a >= 270.0f) {
        q++;
    }
    switch (q) {
        case 0:
            *x = a * s;
            *z = (90.0f - a) * s;
            break;
        case 1:
            a -= 90.0f;
            *x = (90.0f - a) * s;
            *z = -(a * s);
            break;
        case 2:
            a -= 180.0f;
            *x = -(a * s);
            *z = -(90.0f - a) * s;
            break;
        case 3:
            a -= 270.0f;
            *x = -(90.0f - a) * s;
            *z = a * s;
            break;
    }
}

f32 func_801066F4_three_door_monty(f32 cur, f32 target, f32 step) {
    f32 diff = target - cur;

    if (diff < 0.0f) {
        diff = -diff;
    }
    if (diff < step) {
        return target;
    }

    if (cur < target) {
        if (diff > 180.0f) {
            cur = func_801059BC_three_door_monty(cur, -step);
        } else {
            cur = func_801059BC_three_door_monty(cur, step);
        }
        return cur;
    }
    if (cur > target) {
        if (diff > 180.0f) {
            cur = func_801059BC_three_door_monty(cur, step);
        } else {
            cur = func_801059BC_three_door_monty(cur, -step);
        }
        return cur;
    }
    return 0.0f;
}

f32 func_801067C4_three_door_monty(f32 arg0, f32 *arg1, f32 arg2) {
    f32 temp_f0;

    temp_f0 = *arg1;
    *arg1 = temp_f0 - arg2;
    return arg0 + temp_f0;
}

void func_801067E0_three_door_monty(omObjData *obj, u8 index) {
    func_80033354_main(D_8010EC3E_three_door_monty);
    D_8010EC3E_three_door_monty = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010D238_three_door_monty[index], 0, D_8010CEFC_three_door_monty);
}

extern HuSprite_Unk84_Struct *D_8010D24C_three_door_monty;
extern HuSprite_Unk84_Struct *D_8010EC34_three_door_monty;

void func_80106868_three_door_monty(Gfx **gfxp, s32 arg1, s32 arg2) {
    Gfx *gfx;
    s32 i;
    s32 x;
    s32 y;
    s32 row;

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
    gDPLoadTLUT_pal256(gfx++, D_8010D24C_three_door_monty->unk0C);
    i = 0;
    y = 49;
    row = 0;
    x = 0;
    for (; i < 0xBF; i += 4) {
        i -= row >= 12;
        gDPLoadTextureTile(gfx++, D_8010D24C_three_door_monty->unk08, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, i, 320, i + 4, 0,
                           G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 320 << 2, 4 << 2);
        gSPTextureRectangle(gfx++, x << 2, (y + i) << 2, (x + 320) << 2, (y + i + 4) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
    *gfxp = gfx;
}

extern HuSprite_Unk84_Struct *D_8010EC34_three_door_monty;

void func_80106B98_three_door_monty(Gfx **gfxp, s32 arg1, s32 arg2) {
    Gfx *gfx;
    s32 i;
    s32 x;
    s32 y;
    s32 row;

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
    gDPLoadTLUT_pal256(gfx++, D_8010EC34_three_door_monty->unk0C);
    i = 0;
    y = 0;
    row = 0;
    x = 0;
    for (; i < 0x33; i += 4, row++) {
        i -= row >= 12;
        gDPLoadTextureTile(gfx++, D_8010EC34_three_door_monty->unk08, G_IM_FMT_CI, G_IM_SIZ_8b, 320, 0, 0, i, 320, i + 4, 0,
                           G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 320 << 2, 4 << 2);
        gSPTextureRectangle(gfx++, x << 2, (y + i) << 2, (x + 320) << 2, (y + i + 4) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
    *gfxp = gfx;
}

void func_80106EDC_three_door_monty(Gfx **gfxp, s32 arg1, s32 arg2) {
    Gfx *gfx;
    s32 i;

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
    for (i = 0; i < 2; i++) {
        gDPLoadTLUT_pal16(gfx++, 0, D_8010EC28_three_door_monty[i]->unk0C);
        gDPLoadTextureTile_4b(gfx++, D_8010EC28_three_door_monty[i]->unk08, G_IM_FMT_CI, 8, 0, 0, 0, 8, 32, 0,
                              G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK, G_TX_NOLOD, G_TX_NOLOD);
        gDPSetTileSize(gfx++, G_TX_RENDERTILE, 0, 0, 8 << 2, 32 << 2);
        gSPTextureRectangle(gfx++, D_8010CDC4_three_door_monty[i][0] << 2, D_8010CDC4_three_door_monty[i][1] << 2, (D_8010CDC4_three_door_monty[i][0] + 8) << 2, (D_8010CDC4_three_door_monty[i][1] + 32) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
    }
    *gfxp = gfx;
}

void func_801071F4_three_door_monty(void) {
}

void func_80106868_three_door_monty(Gfx **, s32, s32);
void func_80106B98_three_door_monty(Gfx **, s32, s32);
void func_80106EDC_three_door_monty(Gfx **, s32, s32);
extern HuSprite_Unk84_Struct *D_8010EC28_three_door_monty[2];

void func_801071FC_three_door_monty(omObjData *obj) {
    D_8010EC34_three_door_monty = func_80055194_main(func_8000B838_main(0x4C0004));
    func_8001C8A8_main(func_8001AC8C_main(0, func_80106B98_three_door_monty, 2), 2);
    D_8010D24C_three_door_monty = func_80055194_main(func_8000B838_main(0x4C0003));
    func_8001C8A8_main(func_8001AC8C_main(0, func_80106868_three_door_monty, 2), 1);
    D_8010EC28_three_door_monty[0] = func_80055194_main(func_8000B838_main(0x4C0005));
    D_8010EC28_three_door_monty[1] = func_80055194_main(func_8000B838_main(0x4C0006));
    func_8001C8A8_main(func_8001AC8C_main(0, func_80106EDC_three_door_monty, 2), 2);
    obj->model[0] = func_8000B108_main(0x4C000F, 0x289);
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = (void (*)(omObjData *))func_801071F4_three_door_monty;
}

void func_80107344_three_door_monty(void) {
    omObjData *obj = omAddObj(50, 5, 10, -1, func_801071FC_three_door_monty);

    obj->work[0] = 0;
    D_8010D260_three_door_monty[0].obj = obj;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", D_8010CEFC_three_door_monty);

typedef struct ThreeDoorScroll {
    /* 0x00 */ char unk00[0x18];
    /* 0x18 */ f32 scroll;
} ThreeDoorScroll;
extern ThreeDoorScroll D_8010D890_three_door_monty;
extern u8 D_800D6A90_main;
u16 func_80049F98_main(void);
void func_8001E888_main(s16 model, f32 scroll, s32 arg2, u16 arg3, u16 arg4, char *name, s32 arg6);

void func_80107384_three_door_monty(omObjData *obj) {
    ThreeDoorScroll *scroll = &D_8010D890_three_door_monty;

    if (func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010D8A8_three_door_monty += 0.05f;
    }
    func_8001E888_main(obj->model[0], scroll->scroll, 0, D_8010D234_three_door_monty[0], D_8010D234_three_door_monty[1], "dammy-castle_ground1_2", 0);
}

void func_8010742C_three_door_monty(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x4C000D, 0x2A9);
    func_8001C954_main(obj->model[0]);
    func_800335BC_main("243_water_DEF", D_8010D234_three_door_monty);
    D_8010D8A8_three_door_monty = 0;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    func_8001C8A8_main(obj->model[0], 1);
    obj->func = func_80107384_three_door_monty;
}

void func_801074B4_three_door_monty(void) {
    omObjData *obj = omAddObj(270, 1, 0, -1, func_8010742C_three_door_monty);

    obj->work[0] = 0;
    D_8010D260_three_door_monty[12].obj = obj;
    omSetStatBit(obj, 0xA0);
}

void func_80107500_three_door_monty(omObjData *obj) {
    ThreeDoorMontyWork *work;
    ThreeDoorMontyWork *wi;
    ThreeDoorMontyWork *wj;
    omObjData *oi;
    omObjData *oj;
    f32 dz;
    f32 dx;
    f32 tmp;
    s16 i;
    s16 j;
    s16 k;
    s16 n;

    work = TDM_WORK(obj->work[0] + 5);
    dx = dz = 0.0f;
    switch (work->state) {
        case 0:
            if (work->target == -1) {
                k = (u8)(rand8() % 3);
                for (;;) {
                    if (D_8010EC32_three_door_monty < 60) {
                        if (k != work->prev) {
                        exit0:
                            work->target = k;
                            break;
                        }
                    } else if (D_8010EC4A_three_door_monty[k] == -1) {
                        goto exit0;
                    }
                    n = k + 1;
                    k = n;
                    if (n >= 3) {
                        k = 0;
                    }
                }
            } else {
                work->prev = work->target;
                if (obj->trans.z > D_8010CD40_three_door_monty[work->target][1] + 300.0f) {
                    if (D_8010EC32_three_door_monty < 60) {
                        func_8010642C_three_door_monty(D_8010CD40_three_door_monty[work->target][0], D_8010CD40_three_door_monty[work->target][1] + 300.0f, obj->trans.x, obj->trans.z, &dx, &dz, D_8010CD10_three_door_monty[obj->work[0]]);
                    } else {
                        func_8010642C_three_door_monty(D_8010CD40_three_door_monty[work->target][0], D_8010CD40_three_door_monty[work->target][1] + 300.0f, obj->trans.x, obj->trans.z, &dx, &dz, D_8010CD1C_three_door_monty[obj->work[0]]);
                    }
                    work->angle = atan2df(D_8010CD40_three_door_monty[work->target][0] - obj->trans.x, D_8010CD40_three_door_monty[work->target][1] + 300.0f - obj->trans.z);
                    work->angle = func_801059BC_three_door_monty(work->angle, 0.0f);
                    obj->rot.y = func_801066F4_three_door_monty(obj->rot.y, work->angle, 15.0f);
                    obj->trans.x += dx;
                    obj->trans.z += dz;
                } else if (obj->trans.z > D_8010CD40_three_door_monty[work->target][1] - 500.0f) {
                    if (D_8010EC32_three_door_monty < 60) {
                        func_8010642C_three_door_monty(D_8010CD40_three_door_monty[work->target][0], D_8010CD40_three_door_monty[work->target][1] - 500.0f, obj->trans.x, obj->trans.z, &dx, &dz, D_8010CD10_three_door_monty[obj->work[0]]);
                    } else {
                        func_8010642C_three_door_monty(D_8010CD40_three_door_monty[work->target][0], D_8010CD40_three_door_monty[work->target][1] - 500.0f, obj->trans.x, obj->trans.z, &dx, &dz, D_8010CD1C_three_door_monty[obj->work[0]]);
                    }
                    work->angle = atan2df(D_8010CD40_three_door_monty[work->target][0] - obj->trans.x, D_8010CD40_three_door_monty[work->target][1] - 500.0f - obj->trans.z);
                    work->angle = func_801059BC_three_door_monty(work->angle, 0.0f);
                    obj->rot.y = func_801066F4_three_door_monty(obj->rot.y, work->angle, 15.0f);
                    obj->trans.x += dx;
                    obj->trans.z += dz;
                } else if (D_8010EC32_three_door_monty < 60) {
                    if ((u8)(rand8() % 30) == 0) {
                        work->state = 2;
                    }
                } else {
                    D_8010EC4A_three_door_monty[work->target] = obj->work[0];
                    work->state = 5;
                }
            }
            break;
        case 2:
            if (obj->trans.z < D_8010CD40_three_door_monty[work->target][1] + 260.0f) {
                if (D_8010EC32_three_door_monty < 60) {
                    func_8010642C_three_door_monty(D_8010CD40_three_door_monty[work->target][0], D_8010CD40_three_door_monty[work->target][1] + 280.0f, obj->trans.x, obj->trans.z, &dx, &dz, D_8010CD10_three_door_monty[obj->work[0]]);
                } else {
                    func_8010642C_three_door_monty(D_8010CD40_three_door_monty[work->target][0], D_8010CD40_three_door_monty[work->target][1] + 280.0f, obj->trans.x, obj->trans.z, &dx, &dz, D_8010CD1C_three_door_monty[obj->work[0]]);
                }
                work->angle = atan2df(D_8010CD40_three_door_monty[work->target][0] - obj->trans.x, D_8010CD40_three_door_monty[work->target][1] + 280.0f - obj->trans.z);
                work->angle = func_801059BC_three_door_monty(work->angle, 0.0f);
                obj->rot.y = func_801066F4_three_door_monty(obj->rot.y, work->angle, 15.0f);
                obj->trans.x += dx;
                obj->trans.z += dz;
                break;
            }
            k = (u8)(rand8() % 3);
            for (;;) {
                if (D_8010EC32_three_door_monty < 60) {
                    if (k != work->prev) {
                    exit1:
                        work->target = k;
                        break;
                    }
                } else if (D_8010EC4A_three_door_monty[k] == -1) {
                    goto exit1;
                }
                n = k + 1;
                k = n;
                if (n >= 3) {
                    k = 0;
                }
            }
            switch (work->prev) {
                case 0:
                    if (work->target == 1) {
                        work->state = 3;
                        work->turn = 4.0f;
                    }
                    if (work->target == 2) {
                        work->state = 6;
                        work->turn = 4.0f;
                    }
                    work->timer = 0;
                    break;
                case 1:
                    if (work->target == 0) {
                        work->state = 3;
                        work->turn = -4.0f;
                    }
                    if (work->target == 2) {
                        work->state = 3;
                        work->turn = 4.0f;
                    }
                    work->timer = 0;
                    break;
                case 2:
                    if (work->target == 0) {
                        work->state = 6;
                        work->turn = -4.0f;
                    }
                    if (work->target == 1) {
                        work->state = 3;
                        work->turn = -4.0f;
                    }
                    work->timer = 0;
                    break;
                default:
                    work->timer = 0;
                    break;
            }
            break;
        case 3:
            work->prev = work->target;
            func_8010658C_three_door_monty(obj, &dx, &dz, 0.17f);
            obj->trans.x += dx;
            obj->trans.z += dz;
            obj->rot.y = func_801059BC_three_door_monty(obj->rot.y, work->turn);
            if (++work->timer >= 46) {
                work->state = 0;
            }
            break;
        case 4:
            if (work->motion != 0) {
                obj->rot.y = func_801066F4_three_door_monty(obj->rot.y, 0.0f, 15.0f);
            }
            if (obj->trans.z < -225.0f) {
                if (D_8010EC32_three_door_monty < 60) {
                    dz = D_8010CD10_three_door_monty[obj->work[0]];
                } else {
                    dz = D_8010CD1C_three_door_monty[obj->work[0]];
                }
                obj->trans.z += dz;
                break;
            }
            func_801062F4_three_door_monty(obj, 0, 0, 3, 2, &work->motion);
            if (work->count >= 5) {
                work->state = 0;
                work->count = 0;
                func_801062F4_three_door_monty(obj, 1, 0, 3, 2, &work->motion);
            } else {
                work->count++;
            }
            break;
        case 6:
            func_8010658C_three_door_monty(obj, &dx, &dz, 0.25f);
            obj->trans.x += dx;
            obj->trans.z += dz;
            obj->rot.y = func_801059BC_three_door_monty(obj->rot.y, work->turn);
            if (++work->timer >= 23) {
                work->state = 0;
            }
            break;
    }
    if (obj->work[0] == 2) {
        for (i = 0; i < 3; i++) {
            wi = TDM_WORK(i + 5);
            oi = wi->obj;
            for (j = 0; j < 3; j++) {
                wj = TDM_WORK(j + 5);
                oj = wj->obj;
                if (oj->work[0] != oi->work[0] && oj->trans.x + 50.0f > oi->trans.x - 50.0f && oj->trans.x - 50.0f < oi->trans.x + 50.0f && oj->trans.z + 50.0f > oi->trans.z - 50.0f && oj->trans.z - 50.0f < oi->trans.z + 50.0f) {
                    if (oi->trans.z < D_8010CD40_three_door_monty[0][1] - 350.0f && oj->trans.z < D_8010CD40_three_door_monty[0][1] - 350.0f) {
                        if (rand8() & 1) {
                            tmp = oj->trans.z;
                            oj->trans.z = oi->trans.z;
                            oi->trans.z = tmp;
                        }
                        if (oi->trans.z < oj->trans.z) {
                            wi->state = 0;
                            wj->state = 2;
                        } else {
                            wi->state = 2;
                            wj->state = 0;
                        }
                    } else if (oj->trans.z < oi->trans.z) {
                        wi->state = 4;
                        wi->target = -1;
                    } else if (oj->trans.z == oi->trans.z) {
                        if (oj->work[0] > oi->work[0]) {
                            wi->state = 4;
                            wi->target = -1;
                        } else if (wi->state != 3) {
                            wi->state = 0;
                            wi->target = wi->prev;
                        }
                    } else if (oj->trans.z > oi->trans.z) {
                        if (wi->state != 3) {
                            wi->state = 0;
                            wi->target = wi->prev;
                        }
                    }
                }
            }
        }
    }
}

void func_80108034_three_door_monty(omObjData *arg0) {
    ThreeDoorMontyWork *work;
    ThreeDoorMontyWork *ptrs[3];
    ThreeDoorMontyWork *w;
    omObjData *obj;
    s16 i;
    s16 flag;

    work = TDM_WORK(arg0->work[0] + 5);
    for (i = 0; i < 3; i++) {
        ptrs[i] = TDM_WORK(i + 9);
    }
    switch (D_8010EC30_three_door_monty) {
        case 1:
            flag = 0;
            if (D_8010EC32_three_door_monty >= 15) {
                for (i = 0; i < 3; i++) {
                    if (ptrs[i]->motion != 5 && ptrs[i]->motion != 6) {
                        ptrs[i]->motion = 5;
                    }
                }
            }
            for (i = 0; i < 3; i++) {
                if (ptrs[i]->state != 1) {
                    flag = 1;
                }
            }
            if (flag == 0) {
                if (arg0->trans.z < -450.0f) {
                    func_801062F4_three_door_monty(arg0, 1, 0, 3, 2, &work->motion);
                    arg0->trans.z += D_8010CD10_three_door_monty[arg0->work[0]];
                }
                for (i = 0; i < 3; i++) {
                    w = TDM_WORK(i + 5);
                    obj = w->obj;
                    if (obj->trans.z < -450.0f) {
                        flag = 1;
                    } else {
                        func_801062F4_three_door_monty(obj, 0, 0, 3, 2, &w->motion);
                    }
                }
                if (flag == 0) {
                    D_8010EC42_three_door_monty = 1;
                }
            }
            break;
        case 3:
            func_80107500_three_door_monty(arg0);
            func_801062F4_three_door_monty(arg0, 1, 0, 3, 2, &work->motion);
            flag = 0;
            if (arg0->work[0] == 2) {
                if (arg0->trans.z < -350.0f) {
                    D_8010D252_three_door_monty = 2;
                }
                switch (D_8010D252_three_door_monty) {
                    case 0:
                        if ((u8)(rand8() % 10) == 0) {
                            D_8010D252_three_door_monty = 1;
                        }
                        break;
                    case 1:
                        D_8010EC46_three_door_monty -= 10;
                        if (D_8010EC46_three_door_monty <= 0) {
                            D_8010EC46_three_door_monty = 0;
                            if ((u8)(rand8() % 50) == 0) {
                                D_8010D252_three_door_monty = 2;
                            }
                        }
                        break;
                    case 2:
                        D_8010EC46_three_door_monty += 10;
                        if (D_8010EC46_three_door_monty >= 255) {
                            D_8010D252_three_door_monty = 0;
                            D_8010EC46_three_door_monty = 255;
                        }
                        break;
                }
                flag = 0;
                func_8001F9E4_main(arg0->model[0], D_8010EC46_three_door_monty);
                func_8001F9E4_main(arg0->model[1], D_8010EC46_three_door_monty);
            }
            for (i = 0; i < 3; i++) {
                w = TDM_WORK(i + 5);
                if (w->state != 5) {
                    flag = 1;
                }
            }
            if (flag == 0) {
                D_8010EC46_three_door_monty = 255;
                func_8001F9E4_main(arg0->model[0], D_8010EC46_three_door_monty);
                func_8001F9E4_main(arg0->model[1], D_8010EC46_three_door_monty);
                for (i = 0; i < 3; i++) {
                    if ((u16)ptrs[i]->motion >= 2) {
                        ptrs[i]->motion = 0;
                    }
                    D_8010EC42_three_door_monty = 3;
                }
            }
            break;
        case 4:
            work->state = 0;
            break;
        case 7:
            D_8010EC3A_three_door_monty = 0;
            break;
        case 8:
        case 10:
        case 11:
        case 12:
        case 13:
            for (i = 0; i < 3; i++) {
                D_8010EC4A_three_door_monty[i] = -1;
            }
            for (i = 0; i < 3; i++) {
                if (ptrs[i]->motion != 5 && ptrs[i]->motion != 6) {
                    ptrs[i]->motion = 5;
                }
            }
            arg0->rot.y = 0.0f;
            if (arg0->work[0] == D_8010D250_three_door_monty) {
                switch (work->state) {
                    case 0:
                        if (ptrs[work->target]->state == 1) {
                            if (arg0->trans.z > -600.0f && D_8010EC3C_three_door_monty == 0) {
                                D_8010EC3C_three_door_monty = 1;
                            }
                            if (arg0->trans.z < -450.0f) {
                                func_801062F4_three_door_monty(arg0, 1, 0, 3, 2, &work->motion);
                                arg0->trans.z += D_8010CD10_three_door_monty[arg0->work[0]];
                            } else {
                                func_8001C92C_main(arg0->model[0], 0.5f);
                                work->vel = 20.0f;
                                work->state = 1;
                            }
                        }
                        break;
                    case 1:
                        arg0->trans.y = func_801067C4_three_door_monty(arg0->trans.y, &work->vel, 2.0f);
                        if (arg0->trans.y < work->floor) {
                            arg0->trans.y = work->floor;
                        }
                        if (arg0->trans.y <= work->floor) {
                            func_8001C92C_main(arg0->model[0], 1.0f);
                            func_801062F4_three_door_monty(arg0, 0, 0, 3, 2, &work->motion);
                            work->state = 2;
                        }
                        break;
                    case 2:
                        D_8010EC3A_three_door_monty = 1;
                        if ((D_8010EC30_three_door_monty == 10 || D_8010EC30_three_door_monty == 11 || D_8010EC30_three_door_monty == 12 || D_8010EC30_three_door_monty == 13) && D_8010EC48_three_door_monty == 1) {
                            if (arg0->trans.y <= work->floor) {
                                func_801062F4_three_door_monty(arg0, 1, 0, 3, 2, &work->motion);
                                func_8001C92C_main(arg0->model[0], 0.5f);
                                work->vel = 20.0f;
                            }
                            arg0->trans.y = func_801067C4_three_door_monty(arg0->trans.y, &work->vel, 2.0f);
                            if (arg0->trans.y < work->floor) {
                                arg0->trans.y = work->floor;
                            }
                        }
                        break;
                }
            } else if (TDM_WORK(D_8010D250_three_door_monty + 5)->state == 2) {
                switch (work->state) {
                    case 0:
                        if (ptrs[work->target]->state == 1) {
                            if (arg0->trans.z < -450.0f) {
                                func_801062F4_three_door_monty(arg0, 1, 0, 3, 2, &work->motion);
                                arg0->trans.z += D_8010CD10_three_door_monty[arg0->work[0]];
                            } else {
                                func_801062F4_three_door_monty(arg0, 0, 0, 3, 2, &work->motion);
                                work->state = 1;
                            }
                        }
                        break;
                    case 1:
                        work->state = 2;
                        break;
                    case 2:
                        if (D_8010EC30_three_door_monty == 10 || D_8010EC30_three_door_monty == 11 || D_8010EC30_three_door_monty == 12 || D_8010EC30_three_door_monty == 13) {
                            if (arg0->trans.y <= work->floor) {
                                func_801062F4_three_door_monty(arg0, 1, 0, 3, 2, &work->motion);
                                func_8001C92C_main(arg0->model[0], 0.5f);
                                work->vel = 20.0f;
                            }
                            arg0->trans.y = func_801067C4_three_door_monty(arg0->trans.y, &work->vel, 2.0f);
                            if (arg0->trans.y < work->floor) {
                                arg0->trans.y = work->floor;
                            }
                            D_8010EC48_three_door_monty = 1;
                        }
                        break;
                }
            }
            if (D_8010EC30_three_door_monty == 8) {
                flag = 0;
                if (arg0->work[0] == 2) {
                    for (i = 0; i < 3; i++) {
                        w = TDM_WORK(i + 5);
                        if (w->state != 2) {
                            flag = 1;
                        }
                    }
                    if (flag == 0) {
                        for (i = 0; i < 3; i++) {
                            w = TDM_WORK(i + 5);
                            w->state = 0;
                            w->target = -1;
                        }
                        D_8010EC42_three_door_monty = 8;
                    }
                }
            }
            break;
    }
    Hu3DModelPosSet(arg0->model[0], arg0->trans.x, arg0->trans.y, arg0->trans.z);
    Hu3DModelRotSet(arg0->model[0], arg0->rot.x, arg0->rot.y, arg0->rot.z);
    Hu3DModelScaleSet(arg0->model[0], arg0->scale.x, arg0->scale.y, arg0->scale.z);
    Hu3DModelPosSet(arg0->model[1], arg0->trans.x, 0.0f, arg0->trans.z);
    Hu3DModelRotSet(arg0->model[1], arg0->rot.x, arg0->rot.y, arg0->rot.z);
    if (work->vel > 0.0f) {
        work->shadow -= 0.02f;
    } else if (work->vel < 0.0f) {
        work->shadow += 0.02f;
    }
    if (work->shadow < 0.1f) {
        work->shadow = 0.1f;
    } else if (work->shadow > 1.0f) {
        work->shadow = 1.0f;
    }
    Hu3DModelScaleSet(arg0->model[1], work->shadow, arg0->scale.y, work->shadow);
}

void func_80088800_main(f32 (*)[4], f32, f32, f32);
extern CoconutConkWork D_8010D4F4_three_door_monty[];
extern s32 D_8010CD28_three_door_monty[][2];

void func_80108C28_three_door_monty(omObjData *obj) {
    CoconutConkWork *work = &D_8010D4F4_three_door_monty[obj->work[0]];

    switch (obj->work[0]) {
        case 0:
            obj->model[0] = func_8000B108_main(0xA0000, 0x2A9);
            func_8000B460_main(obj, 0, D_8010CD28_three_door_monty[obj->work[0]][0] | 0xA0000);
            func_8000B460_main(obj, 1, D_8010CD28_three_door_monty[obj->work[0]][1] | 0xA0000);
            obj->trans.x = D_8010CD40_three_door_monty[obj->work[0]][0];
            work->unk_24 = obj->trans.y = 10.0f;
            obj->trans.z = D_8010CD40_three_door_monty[obj->work[0]][1] - 300.0f;
            obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
            obj->scale.z = obj->scale.y = obj->scale.x = 1.0f;
            break;
        case 1:
            obj->model[0] = func_8000B108_main(0xA008E, 0x2A9);
            func_8000B460_main(obj, 0, D_8010CD28_three_door_monty[obj->work[0]][0] | 0xA0000);
            func_8000B460_main(obj, 1, D_8010CD28_three_door_monty[obj->work[0]][1] | 0xA0000);
            obj->trans.x = D_8010CD40_three_door_monty[obj->work[0]][0];
            work->unk_24 = obj->trans.y = 30.0f;
            obj->trans.z = D_8010CD40_three_door_monty[obj->work[0]][1] - 300.0f;
            obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
            obj->scale.z = obj->scale.y = obj->scale.x = 1.0f;
            break;
        case 2:
            obj->model[0] = func_8000B108_main(0xA00C4, 0x2A9);
            func_8000B460_main(obj, 0, D_8010CD28_three_door_monty[obj->work[0]][0] | 0xA0000);
            func_8000B460_main(obj, 1, D_8010CD28_three_door_monty[obj->work[0]][1] | 0xA0000);
            obj->trans.x = D_8010CD40_three_door_monty[obj->work[0]][0];
            work->unk_24 = obj->trans.y = 0.0f;
            obj->trans.z = D_8010CD40_three_door_monty[obj->work[0]][1] - 300.0f;
            obj->rot.x = obj->rot.y = obj->rot.z = 0.0f;
            obj->scale.z = obj->scale.y = obj->scale.x = 0.52f;
            D_8010EC46_three_door_monty = 255;
            func_8001FA68_main(obj->model[0]);
            func_8001F9E4_main(obj->model[0], D_8010EC46_three_door_monty);
            break;
    }
    obj->model[1] = func_8000B0A0_main(0, 0xC9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_80088800_main(HmfModelData[obj->model[1]].mtx, 0.0f, 15.0f, 0.0f);
    if (obj->work[0] == 2) {
        func_8001FA68_main(obj->model[1]);
        func_8001F9E4_main(obj->model[1], D_8010EC46_three_door_monty);
    } else {
        func_8001C448_main(obj->model[1]);
        func_8001C514_main(obj->model[1]);
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    work->unk_20 = 1.0f;
    Hu3DModelScaleSet(obj->model[1], work->unk_20, obj->scale.y, work->unk_20);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    func_8001C6A8_main(obj->model[0], 0.0f);
    work->unk_08 = -1;
    func_8001C8A8_main(obj->model[0], 2);
    func_8001C8A8_main(obj->model[1], 2);
    obj->func = func_80108034_three_door_monty;
}

extern CoconutConkWork D_8010D4F4_three_door_monty[];
void func_80108C28_three_door_monty(omObjData *obj);

void func_801090C8_three_door_monty(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D4F4_three_door_monty[i];
        obj = omAddObj(150, 5, 10, -1, func_80108C28_three_door_monty);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

typedef struct ThreeDoorMontyObjSlot84 {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 state;
    /* 0x06 */ s16 open;
    /* 0x08 */ char unk08[0x7C];
} ThreeDoorMontyObjSlot84; // sizeof 0x84
extern ThreeDoorMontyObjSlot84 D_8010D704_three_door_monty[];
extern s16 D_8010EC50_three_door_monty;

void func_8010916C_three_door_monty(omObjData *obj) {
    ThreeDoorMontyObjSlot84 *slot[3];
    CoconutConkWork *work = &D_8010D260_three_door_monty[8];
    s16 closed;
    s16 i;

    for (i = 0; i < 3; i++) {
        slot[i] = &D_8010D704_three_door_monty[i];
    }
    switch (D_8010EC30_three_door_monty) {
        case 1:
        case 2:
        case 3:
            break;
        case 4:
            closed = 0;
            for (i = 0; i < 3; i++) {
                if (slot[i]->open != 1) {
                    closed = 1;
                }
            }
            if (closed == 0) {
                func_8001C258_main(obj->model[0], 4, 0);
                work->unk_18 += 0.1f;
                if (work->unk_18 > 1.0f) {
                    work->unk_18 = 1.0f;
                    D_8010D250_three_door_monty = (u8)(rand8() % 3);
                    func_801067E0_three_door_monty(obj, D_8010D250_three_door_monty);
                    D_8010EC42_three_door_monty = 4;
                    HuAudFXPlay(0x453);
                    D_8010EC50_three_door_monty = 0;
                }
            }
            break;
        case 5:
            func_8001C92C_main(obj->model[0], 1.0f);
            if (HmfModelData[obj->model[0]].unk40 >= 60.0f && D_8010EC50_three_door_monty == 0) {
                HuAudFXPlay(0x453);
                D_8010EC50_three_door_monty = 1;
            }
            if (HmfModelData[obj->model[0]].unk40 >= 120.0f && D_8010EC50_three_door_monty == 1) {
                HuAudFXPlay(0x453);
                D_8010EC50_three_door_monty = 2;
            }
            if (HmfModelData[obj->model[0]].unk40 >= 180.0f && D_8010EC50_three_door_monty == 2) {
                switch (D_8010D250_three_door_monty) {
                    case 0:
                        HuAudFXPlay(0x455);
                        break;
                    case 1:
                        HuAudFXPlay(0x457);
                        break;
                    case 2:
                        HuAudFXPlay(0x456);
                        break;
                }
                D_8010EC50_three_door_monty = 3;
            }
            if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
                D_8010EC42_three_door_monty = 5;
            }
            break;
        case 8:
        case 10:
        case 11:
        case 13:
            if (work->unk_18 > 0.1f) {
                work->unk_18 -= 0.1f;
            } else {
                work->unk_18 = 0.1f;
                func_8001C258_main(obj->model[0], 4, 4);
                func_8001C6A8_main(obj->model[0], 0.0f);
                func_8001C92C_main(obj->model[0], 0.0f);
            }
            break;
    }
    obj->scale.x = obj->scale.y = work->unk_18;
}

extern volatile f32 D_8010D698_three_door_monty;
void func_8010916C_three_door_monty(omObjData *);

void func_80109594_three_door_monty(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x4C000E, 0x2A9);
    D_8010D238_three_door_monty[0] = DataRead(0x4C0000);
    D_8010D238_three_door_monty[1] = DataRead(0x4C0001);
    D_8010D238_three_door_monty[2] = DataRead(0x4C0002);
    D_8010EC3E_three_door_monty = HmfAnimCreate(HmfModelData[obj->model[0]].hmf, D_8010D238_three_door_monty[0], 0, D_8010CEFC_three_door_monty);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_8001C6A8_main(obj->model[0], 0.0f);
    func_8001C92C_main(obj->model[0], 0.0f);
    func_8001C258_main(obj->model[0], 4, 4);
    obj->trans.x = 0.0f;
    obj->trans.y = 450.0f;
    obj->trans.z = 0.0f;
    D_8010D698_three_door_monty = 0.1f;
    obj->scale.x = 0.1f;
    obj->scale.y = D_8010D698_three_door_monty;
    obj->scale.z = 1.0f;
    func_8001C8A8_main(obj->model[0], 2);
    obj->func = func_8010916C_three_door_monty;
}

void func_801096FC_three_door_monty(void) {
    omObjData *obj = omAddObj(200, 5, 10, -1, func_80109594_three_door_monty);

    obj->work[0] = 0;
    D_8010D260_three_door_monty[8].obj = obj;
}

extern ThreeDoorMontyObjSlot84 D_8010D704_three_door_monty[];

void func_8010973C_three_door_monty(omObjData *obj) {
    ThreeDoorMontyObjSlot84 *slot = &D_8010D704_three_door_monty[obj->work[0]];

    switch (slot->state) {
        case 0:
            slot->state = 1;
            HuAudFXPlay(0x452);
            break;
        case 1:
            if (obj->trans.y > 0.0f) {
                obj->trans.y -= 15.0f;
            }
            if (obj->trans.y < 0.0f) {
                obj->trans.y = 0.0f;
                slot->open = 0;
            }
            break;
        case 5:
            slot->state = 6;
            HuAudFXPlay(0x451);
            break;
        case 6:
            if (obj->trans.y < 185.0f) {
                obj->trans.y += 10.0f;
            }
            if (obj->trans.y > 185.0f) {
                obj->trans.y = 185.0f;
                slot->open = 1;
            }
            break;
    }
}

void func_80109890_three_door_monty(omObjData *);

void func_80109890_three_door_monty(omObjData *obj) {
    ThreeDoorMontyObjSlot84 *slot = &D_8010D704_three_door_monty[obj->work[0]];

    switch (obj->work[0]) {
        case 0:
            obj->model[0] = func_8000B108_main(0x4C000C, 0x2B9);
            break;
        case 1:
            obj->model[0] = func_8000B108_main(0x4C000B, 0x2B9);
            break;
        case 2:
            obj->model[0] = func_8000B108_main(0x4C000A, 0x2B9);
            break;
    }
    obj->trans.x = D_8010CD40_three_door_monty[obj->work[0]][0];
    obj->trans.y = 0.0f;
    obj->trans.z = D_8010CD40_three_door_monty[obj->work[0]][1];
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->rot.x = 0.0f;
    obj->rot.y = 0.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->scale.x = 1.0f;
    obj->scale.y = 1.0f;
    obj->scale.z = 1.0f;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    func_8001C8A8_main(obj->model[0], 2);
    slot->state = 1;
    obj->func = func_8010973C_three_door_monty;
}

void func_80109890_three_door_monty(omObjData *obj);

void func_801099EC_three_door_monty(void) {
    s16 i;
    CoconutConkWork *slot;
    omObjData *obj;

    for (i = 0; i < 3; i++) {
        slot = &D_8010D704_three_door_monty[i];
        obj = omAddObj(250, 5, 10, -1, func_80109890_three_door_monty);
        obj->work[0] = i;
        slot->obj = obj;
    }
}

f32 func_80109A90_three_door_monty(s16 type, f32 arg) {
    f32 result = 0.0f;

    switch (type) {
        case 1:
            result = rand8() + arg;
            break;
        case 2:
            result = rand8() - arg;
            break;
        case 3:
            result = rand8() * arg;
            break;
        case 4:
            result = rand8() / (s16)arg;
            break;
        case 5:
            result = rand8() % (s16)arg;
            break;
        case 6:
            if (rand8() % (s16)arg == 0) {
                result = 1.0f;
            }
            break;
        case 0:
        default:
            result = rand8();
            break;
    }
    return result;
}

void func_80109C84_three_door_monty(omObjData *obj) {
    s16 action = 0;
    s16 press = 0;
    s16 door = 0;
    s16 i;

    for (i = 0; i < 3; i++) {
        if (D_8010EC4A_three_door_monty[i] == D_8010D250_three_door_monty) {
            door = i;
        }
    }
    switch (GwPlayer[obj->work[0]].cpu_difficulty) {
        case 0:
            press = func_80109A90_three_door_monty(6, 50.0f);
            action = func_80109A90_three_door_monty(5, 10.0f);
            break;
        case 1:
            press = func_80109A90_three_door_monty(6, 30.0f);
            action = func_80109A90_three_door_monty(5, 15.0f);
            break;
        case 2:
            press = func_80109A90_three_door_monty(6, 15.0f);
            action = func_80109A90_three_door_monty(5, 20.0f);
            break;
        case 3:
            press = func_80109A90_three_door_monty(6, 10.0f);
            action = func_80109A90_three_door_monty(5, 25.0f);
            break;
    }
    if ((s16)D_8010D254_three_door_monty >= 4957) {
        press = 1;
    }
    if (press != 0) {
        switch (action) {
            case 0:
                D_800D5558_main[obj->work[3]] |= 0x2000;
                break;
            case 1:
                D_800D5558_main[obj->work[3]] |= 0x4000;
                break;
            case 2:
                D_800D5558_main[obj->work[3]] |= 0x8000;
                break;
            default:
                if (door == 0) {
                    D_800D5558_main[obj->work[3]] |= 0x2000;
                } else if (door == 1) {
                    D_800D5558_main[obj->work[3]] |= 0x4000;
                } else if (door == 2) {
                    D_800D5558_main[obj->work[3]] |= 0x8000;
                }
                break;
        }
    }
}

typedef struct ThreeDoorMontyPlayer {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 motion;
    /* 0x06 */ s16 door;
    /* 0x08 */ s16 state;
    /* 0x0A */ char unk0A[8];
    /* 0x12 */ s16 time;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 score;
    /* 0x18 */ char unk18[0x6C];
} ThreeDoorMontyPlayer; // sizeof 0x84
extern ThreeDoorMontyPlayer D_8010D2E4_three_door_monty[];

void func_80109F0C_three_door_monty(omObjData *obj) {
    ThreeDoorMontyPlayer *player = &D_8010D2E4_three_door_monty[obj->work[0]];

    if (player->unk14 == 0) {
        return;
    }
    if (GwPlayer[obj->work[0]].stat & 1) {
        func_80105B3C_three_door_monty(obj->work[0]);
        if ((s16)D_8010D254_three_door_monty >= 165) {
            func_80109C84_three_door_monty(obj);
        }
    }
    if (player->door == -1) {
        if (D_800D5558_main[obj->work[3]] & 0x8000) {
            player->time = (s16)D_8010D254_three_door_monty >= 34 ? D_8010D254_three_door_monty - (u8)(rand8() % 3) * 10 : D_8010D254_three_door_monty;
            func_801062F4_three_door_monty(obj, 4, 0, 3, 0, &player->motion);
            func_8001C258_main(obj->model[2], 4, 0);
            func_8001C258_main(obj->model[3], 4, 4);
            func_8001C258_main(obj->model[4], 4, 4);
            player->door = 2;
        }
        if (D_800D5558_main[obj->work[3]] & 0x4000) {
            player->time = (s16)D_8010D254_three_door_monty >= 34 ? D_8010D254_three_door_monty - (u8)(rand8() % 3) * 10 : D_8010D254_three_door_monty;
            func_801062F4_three_door_monty(obj, 4, 0, 3, 0, &player->motion);
            func_8001C258_main(obj->model[2], 4, 4);
            func_8001C258_main(obj->model[3], 4, 0);
            func_8001C258_main(obj->model[4], 4, 4);
            player->door = 1;
        }
        if (D_800D5558_main[obj->work[3]] & 0x2000) {
            player->time = (s16)D_8010D254_three_door_monty >= 34 ? D_8010D254_three_door_monty - (u8)(rand8() % 3) * 10 : D_8010D254_three_door_monty;
            func_801062F4_three_door_monty(obj, 4, 0, 3, 0, &player->motion);
            func_8001C258_main(obj->model[2], 4, 4);
            func_8001C258_main(obj->model[3], 4, 4);
            func_8001C258_main(obj->model[4], 4, 0);
            player->door = 0;
        }
    }
}

extern s16 D_8010EC38_three_door_monty;

void func_8010A27C_three_door_monty(void) {
    ThreeDoorMontyPlayer *player[4];
    omObjData *playerObj[4];
    f32 best;
    s16 out;
    s16 i;
    s16 j;

    for (i = 0; i < 4; i++) {
        player[i] = &D_8010D2E4_three_door_monty[i];
        playerObj[i] = player[i]->obj;
    }
    out = 0;
    for (i = 0; i < 4; i++) {
        if (player[i]->unk14 == 1 && player[i]->door == -1) {
            player[i]->score = D_8010EC38_three_door_monty;
            player[i]->unk14 = 0;
            player[i]->state = 1;
            D_8010D230_three_door_monty++;
            out = 1;
        }
        if (player[i]->unk14 == 1 && D_8010EC4A_three_door_monty[player[i]->door] != D_8010D250_three_door_monty) {
            player[i]->score = D_8010EC38_three_door_monty;
            player[i]->unk14 = 0;
            player[i]->state = 2;
            D_8010D230_three_door_monty++;
            out = 1;
        }
    }
    if (out == 1) {
        D_8010EC38_three_door_monty--;
    }
    if (D_8010D230_three_door_monty < 3) {
        for (j = 0; j < 4; j++) {
            for (i = 0; i < 4; i++) {
                if (player[i]->unk14 == 1) {
                    best = -100.0f;
                }
            }
            for (i = 0; i < 4; i++) {
                if (player[i]->unk14 == 1 && best <= (s16)(player[i]->time / 10)) {
                    best = (s16)(player[i]->time / 10);
                }
            }
            for (i = 0; i < 4; i++) {
                if (player[i]->unk14 == 1 && (s16)(player[i]->time / 10) == best) {
                    player[i]->score = D_8010EC38_three_door_monty;
                    player[i]->unk14 = 0;
                    player[i]->state = 3;
                    D_8010D230_three_door_monty++;
                }
            }
            D_8010EC38_three_door_monty--;
        }
        for (i = 0; i < 4; i++) {
            if (player[i]->state == 3 && (s16)(player[i]->time / 10) == best) {
                player[i]->unk14 = 1;
                player[i]->state = 0;
                D_8010D230_three_door_monty--;
            }
        }
    }
}

void func_8010A678_three_door_monty(omObjData *obj) {
    ThreeDoorMontyWork *work;
    ThreeDoorMontyWork *w;
    s16 i;
    s16 flag;

    work = TDM_WORK(obj->work[0] + 1);
    switch (D_8010EC30_three_door_monty) {
        case 1:
            break;
        case 3:
            if (obj->rot.y >= 0.0f && obj->rot.y < 180.0f) {
                obj->rot.y = func_801059BC_three_door_monty(obj->rot.y, 9.0f);
                func_801062F4_three_door_monty(obj, 1, 0, 3, 2, &work->motion);
            } else {
                obj->rot.y = 180.0f;
                func_801062F4_three_door_monty(obj, 2, 0, 3, 2, &work->motion);
            }
            break;
        case 4:
        case 5:
            if (obj->rot.y > 0.0f && obj->rot.y < 270.0f) {
                obj->rot.y = func_801059BC_three_door_monty(obj->rot.y, -9.0f);
                func_801062F4_three_door_monty(obj, 1, 0, 3, 2, &work->motion);
            } else {
                obj->rot.y = 0.0f;
                func_801062F4_three_door_monty(obj, 3, 0, 20, 2, &work->motion);
            }
            work->state = -1;
            break;
        case 6:
            if (D_8010D254_three_door_monty > 32 && D_8010D254_three_door_monty < 4958) {
                func_80109F0C_three_door_monty(obj);
            }
            if (obj->work[0] == 3) {
                flag = 0;
                for (i = 0; i < 4; i++) {
                    w = TDM_WORK(i + 1);
                    if (w->unk14 == 1 && w->state == -1) {
                        flag = 1;
                    }
                }
                if (flag == 0) {
                    D_8010EC44_three_door_monty = 1;
                }
            }
            break;
        case 7:
            if (obj->work[0] == 3) {
                func_8010A27C_three_door_monty();
                D_8010EC42_three_door_monty = 7;
                D_8010D258_three_door_monty = 0;
                for (i = 0; i < 4; i++) {
                    w = TDM_WORK(i + 1);
                    if (w->target == 1 || w->target == 2 || w->target == 3) {
                        D_8010D258_three_door_monty++;
                    }
                }
                if (D_8010D258_three_door_monty >= 4) {
                    for (i = 0; i < 4; i++) {
                        w = TDM_WORK(i + 1);
                        w->timer = 99;
                    }
                }
            }
            break;
        case 8:
        case 9:
            if (D_8010D230_three_door_monty >= 3) {
                break;
            }
            if (work->unk14 == 0) {
                switch (work->target) {
                    case 1:
                    case 2:
                        if (D_8010EC3C_three_door_monty >= 2) {
                            for (i = 0; i < 3; i++) {
                                func_8001C258_main(obj->model[i + 2], 4, 4);
                            }
                            func_80106390_three_door_monty(obj, 6, 2, 0, &work->motion);
                            if (D_8010D244_three_door_monty[obj->work[0]] == 0) {
                                func_8004ACE0_main(0x286, obj->work[0]);
                                D_8010D244_three_door_monty[obj->work[0]] = 1;
                            }
                            if (work->motion == 6 && D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                                work->target = 10;
                            }
                        }
                        break;
                    case 3:
                        if (D_8010EC3C_three_door_monty >= 2) {
                            for (i = 0; i < 3; i++) {
                                func_8001C258_main(obj->model[i + 2], 4, 4);
                            }
                            func_80106390_three_door_monty(obj, 6, 2, 0, &work->motion);
                            if (D_8010D244_three_door_monty[obj->work[0]] == 0) {
                                func_8004ACE0_main(0x286, obj->work[0]);
                                D_8010D244_three_door_monty[obj->work[0]] = 1;
                            }
                            if (work->motion == 6 && D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                                work->target = 10;
                            }
                        }
                        break;
                    case 10:
                        func_801062F4_three_door_monty(obj, 1, 0, 30, 2, &work->motion);
                        if (obj->trans.z < 500.0f) {
                            obj->trans.z += 10.0f;
                            obj->trans.y -= 3.0f;
                        } else {
                            obj->trans.z = 500.0f;
                            work->target = 50;
                        }
                        break;
                    case 50:
                        break;
                }
            }
            if (D_8010EC30_three_door_monty == 9 && obj->work[0] == 3) {
                flag = 0;
                for (i = 0; i < 4; i++) {
                    w = TDM_WORK(i + 1);
                    if (w->unk14 == 0 && w->target != 50) {
                        flag = 1;
                    }
                }
                if (flag == 0) {
                    D_8010EC42_three_door_monty = 9;
                }
            }
            break;
        case 12:
            if (work->unk14 != 0) {
                if (D_8010EC3C_three_door_monty >= 2) {
                    for (i = 0; i < 3; i++) {
                        func_8001C258_main(obj->model[i + 2], 4, 4);
                    }
                    func_801062F4_three_door_monty(obj, 5, 0, 30, 0, &work->motion);
                    if (D_8010D244_three_door_monty[obj->work[0]] == 0) {
                        func_80045ED0_main((D_8010CDA4_three_door_monty[GwPlayer[obj->work[0]].chr] << 16) | 0x2F);
                        D_8010D244_three_door_monty[obj->work[0]] = 1;
                    }
                }
            }
            if (work->unk14 == 0) {
                switch (work->target) {
                    case 1:
                    case 2:
                        if (D_8010EC3C_three_door_monty >= 2) {
                            for (i = 0; i < 3; i++) {
                                func_8001C258_main(obj->model[i + 2], 4, 4);
                            }
                            func_80106390_three_door_monty(obj, 6, 2, 0, &work->motion);
                            if (D_8010D230_three_door_monty >= 4 && D_8010D244_three_door_monty[obj->work[0]] == 0) {
                                D_8010D244_three_door_monty[obj->work[0]] = 1;
                            }
                            goto check;
                        }
                        break;
                    case 3:
                        if (D_8010EC3C_three_door_monty >= 2) {
                            for (i = 0; i < 3; i++) {
                                func_8001C258_main(obj->model[i + 2], 4, 4);
                            }
                            func_80106390_three_door_monty(obj, 6, 2, 0, &work->motion);
                            if (D_8010D230_three_door_monty >= 4 && D_8010D244_three_door_monty[obj->work[0]] == 0) {
                                func_80045ED0_main((D_8010CDA4_three_door_monty[GwPlayer[obj->work[0]].chr] << 16) | 0x36);
                                D_8010D244_three_door_monty[obj->work[0]] = 1;
                            }
                        check:
                            if (work->motion == 6 && D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                                work->target = 10;
                            }
                        }
                        break;
                    case 10:
                        break;
                    case 50:
                        break;
                }
            }
            break;
    }
    if (GwPlayer[obj->work[0]].chr != 5) {
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    } else {
        Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z - 20.0f);
    }
}

void func_8001EF6C_main(s16, s16, char *);
extern s32 D_800A178C_main[][6];
extern s32 D_8010CD58_three_door_monty[];

void func_8010B138_three_door_monty(omObjData *obj) {
    ThreeDoorMontyPlayer *player = &D_8010D2E4_three_door_monty[obj->work[0]];
    s8 chr = GwPlayer[obj->work[0]].chr;
    s16 i;

    obj->model[0] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][3], 0x2A9);
    func_8001C448_main(obj->model[0]);
    func_8001C514_main(obj->model[0]);
    func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
    func_8000B460_main(obj, 1, func_80017BB8_main(chr, 1));
    func_8000B460_main(obj, 2, func_80017BB8_main(chr, 108));
    func_8000B460_main(obj, 3, func_80017BB8_main(chr, 102));
    func_8000B460_main(obj, 4, func_80017BB8_main(chr, 138));
    func_8000B460_main(obj, 5, func_80017BB8_main(chr, 47));
    func_8000B460_main(obj, 6, func_80017BB8_main(chr, 54));
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    player->motion = 0;
    obj->model[1] = func_8000B0A0_main(0, 0x14C9);
    func_8001C2FC_main(obj->model[1], 0x80000000, 0);
    func_8001C448_main(obj->model[1]);
    func_8001C514_main(obj->model[1]);
    switch (obj->work[1]) {
        case 0:
            obj->trans.x = -325.0f;
            break;
        case 1:
            obj->trans.x = -110.0f;
            break;
        case 2:
            obj->trans.x = 110.0f;
            break;
        case 3:
            obj->trans.x = 325.0f;
            break;
    }
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    if (chr != 5) {
        Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    } else {
        Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z + 30.0f);
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = 0.0f;
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    for (i = 0; i < 3; i++) {
        obj->model[i + 2] = func_8000B108_main(D_8010CD58_three_door_monty[i] | 0x4C0000, 0xA9);
        func_8001EF6C_main(obj->model[i + 2], obj->model[0], "item_hook");
        func_8001C258_main(obj->model[i + 2], 0x4000, 0x4000);
        if (i == 0) {
            func_8001C258_main(obj->model[2], 4, 0);
        } else {
            func_8001C258_main(obj->model[i + 2], 4, 4);
        }
    }
    func_8001C8A8_main(obj->model[0], 4);
    func_8001C8A8_main(obj->model[1], 4);
    func_8001C8A8_main(obj->model[2], 4);
    func_8001C8A8_main(obj->model[3], 4);
    func_8001C8A8_main(obj->model[4], 4);
    player->unk14 = 1;
    obj->func = func_8010A678_three_door_monty;
}

extern ThreeDoorMontyPlayer D_8010D2E4_three_door_monty[];
void func_8010B138_three_door_monty(omObjData *);

void func_8010B5A8_three_door_monty(void) {
    s16 order[4];
    omObjData *obj;
    ThreeDoorMontyPlayer *slot;
    s32 player;
    s16 i;
    s16 j;
    s16 k;

    for (i = 0; i < 4; i++) {
        order[i] = i;
    }
    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                player = 0;
                break;
            case 1:
                player = 1;
                break;
            case 2:
                player = 2;
                break;
            case 3:
                player = 3;
                break;
            default:
                player = 0;
                break;
        }
        slot = &D_8010D2E4_three_door_monty[i];
        obj = omAddObj(100, 10, 60, -1, func_8010B138_three_door_monty);
        obj->work[0] = (u16)player;
        obj->work[3] = GwPlayer[(u16)player].pad;
        slot->obj = obj;
        k = rand8() % (4 - i);
        obj->work[1] = order[k];
        order[k] = -1;
        for (j = 1; j < 4 - i; j++) {
            if (order[j - 1] == -1) {
                order[j - 1] = order[j];
                order[j] = -1;
            }
        }
    }
}

void func_8000BD50_main(u16, s16);
extern s16 D_8010D256_three_door_monty;
extern s16 D_8010EC40_three_door_monty;

void func_8010B7B8_three_door_monty(omObjData *obj) {
    ThreeDoorMontyPlayer *player[4];
    omObjData *playerObj[4];
    CoconutConkWork *digit;
    s16 count;
    s16 state;
    s32 no;
    s32 col;
    u8 i;

    no = obj->work[0] * 4;
    col = obj->work[1] + 13;
    digit = &D_8010D260_three_door_monty[no + col];
    for (i = 0; i < 4; i++) {
        player[i] = &D_8010D2E4_three_door_monty[i];
        playerObj[i] = player[i]->obj;
    }
    switch (D_8010EC30_three_door_monty) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            func_8000BB94_main(digit->unk_42);
            break;
        case 7:
            func_8000BB94_main(digit->unk_42);
            if (obj->work[1] != 1) {
                digit->unk_04 = (u8)(rand8() % 10);
            }
            D_8010EC40_three_door_monty = 0;
            break;
        case 8:
        case 10:
        case 11:
        case 13:
            count = 0;
            for (i = 0; i < 4; i++) {
                if (player[i]->state == 0 || player[i]->state == 3) {
                    count++;
                }
            }
            if (count >= 2) {
                state = player[obj->work[0]]->state;
                if ((state == 0 || state == 3) && D_8010EC3C_three_door_monty > 0) {
                    func_8000BB54_main(digit->unk_42);
                    if (D_8010EC40_three_door_monty == 0) {
                        D_8010D256_three_door_monty = HuAudFXPlay(0x454);
                        D_8010EC40_three_door_monty = 1;
                    }
                    if (obj->work[1] == 1) {
                        digit->unk_04 = 11;
                        func_8000BD50_main(digit->unk_42, digit->unk_04);
                    } else {
                        digit->unk_04++;
                        if (digit->unk_04 >= 10) {
                            digit->unk_04 = 0;
                        }
                        switch (obj->work[1]) {
                            case 0:
                                if (D_8010EC32_three_door_monty < 50) {
                                    digit->unk_04 = player[obj->work[0]]->time / 1000;
                                }
                                func_8000BD50_main(digit->unk_42, digit->unk_04);
                                break;
                            case 2:
                                if (D_8010EC32_three_door_monty < 40) {
                                    digit->unk_04 = player[obj->work[0]]->time / 100 % 10;
                                }
                                func_8000BD50_main(digit->unk_42, digit->unk_04);
                                break;
                            case 3:
                                if (D_8010EC32_three_door_monty < 30) {
                                    digit->unk_04 = player[obj->work[0]]->time / 10 % 10;
                                    if (D_8010EC40_three_door_monty == 1) {
                                        HuAudFXStop(D_8010D256_three_door_monty);
                                        D_8010EC40_three_door_monty = 2;
                                    }
                                    if (D_8010EC3C_three_door_monty == 1) {
                                        D_8010EC3C_three_door_monty = 2;
                                    }
                                }
                                func_8000BD50_main(digit->unk_42, digit->unk_04);
                                break;
                            default:
                                func_8000BD50_main(digit->unk_42, digit->unk_04);
                                break;
                        }
                    }
                }
            } else if (D_8010EC3C_three_door_monty == 1) {
                D_8010EC3C_three_door_monty = 2;
            }
            break;
    }
}

typedef struct ThreeDoorMontyMarkPos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} ThreeDoorMontyMarkPos; // sizeof 0x04

typedef struct ThreeDoorMontyMarkRow {
    /* 0x00 */ ThreeDoorMontyMarkPos pos[4];
} ThreeDoorMontyMarkRow; // sizeof 0x10

void func_8000BD50_main(u16, s16);
extern ThreeDoorMontyMarkRow D_8010CD64_three_door_monty[];
void func_8010B7B8_three_door_monty(omObjData *);

void func_8010BC08_three_door_monty(omObjData *obj) {
    s32 slot = obj->work[0] * 4;
    s32 column = obj->work[1] + 13;
    CoconutConkWork *mark;
    ThreeDoorMontyMarkPos *pos;
    ThreeDoorMontyMarkRow *row;
    s32 kind;
    ThreeDoorMontyPlayer *players[4];
    omObjData *objs[4];
    u8 i;

    slot += column;
    mark = &D_8010D260_three_door_monty[slot];
    for (i = 0; i < 4; i++) {
        players[i] = &D_8010D2E4_three_door_monty[i];
        objs[i] = players[i]->obj;
    }
    mark->unk_40 = func_8000B838_main(0x31);
    mark->unk_42 = InitEspriteSlot(mark->unk_40, 0, 0);
    if (obj->work[1] == 1) {
        mark->unk_04 = 11;
        func_8000BD50_main(mark->unk_42, mark->unk_04);
    } else {
        mark->unk_04 = (u8)rand8() % 10;
        func_8000BD50_main(mark->unk_42, mark->unk_04);
    }
    kind = (s16)objs[obj->work[0]]->work[1];
    row = D_8010CD64_three_door_monty;
    pos = row[kind].pos;
    func_8000BBD4_main(mark->unk_42, pos[obj->work[1]].y, 0x8C);
    func_8000BB94_main(mark->unk_42);
    obj->func = func_8010B7B8_three_door_monty;
}

void func_8010BD88_three_door_monty(void) {
    u8 i;
    u8 j;
    omObjData *obj;
    omObjData **slot;
    s32 k;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 4; j++) {
            k = j + 13;
            slot = &D_8010D260_three_door_monty[i * 4 + k].obj;
            obj = omAddObj(300, 1, 10, -1, func_8010BC08_three_door_monty);
            obj->work[0] = i;
            obj->work[1] = j;
            *slot = obj;
        }
    }
}

void func_8010BE64_three_door_monty(void) {
    ThreeDoorMontyPlayer *player[4];
    omObjData *obj[4];
    s16 score[4];
    s16 rank[4];
    s16 i;

    for (i = 0; i < 4; i++) {
        score[i] = 4;
        rank[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        player[i] = &D_8010D2E4_three_door_monty[i];
        obj[i] = player[i]->obj;
        if (score[0] > player[i]->score) {
            score[0] = player[i]->score;
        }
    }
    for (i = 0; i < 4; i++) {
        if (score[0] < player[i]->score && score[1] > player[i]->score) {
            score[1] = player[i]->score;
        }
    }
    for (i = 0; i < 4; i++) {
        if (score[1] < player[i]->score && score[2] > player[i]->score) {
            score[2] = player[i]->score;
        }
    }
    for (i = 0; i < 4; i++) {
        if (score[2] < player[i]->score && score[3] > player[i]->score) {
            score[3] = player[i]->score;
        }
    }
    for (i = 0; i < 4; i++) {
        if (score[0] == player[i]->score) {
            rank[i] = 0;
        }
        if (score[1] == player[i]->score) {
            rank[i] = 1;
        }
        if (score[2] == player[i]->score) {
            rank[i] = 2;
        }
        if (score[3] == player[i]->score) {
            rank[i] = 3;
        }
    }
    for (i = 0; i < 4; i++) {
        if (player[i]->score == 99) {
            rank[i] = 3;
        }
    }
    for (i = 0; i < 4; i++) {
        GwPlayer[obj[i]->work[0]].bonusCoin = rank[i];
    }
}

extern s32 D_8010CDCC_three_door_monty;

void func_8010C1B4_three_door_monty(void) {
    u32 i;

    if (D_8010CDCC_three_door_monty == 0) {
        D_8010CDCC_three_door_monty = 1;
        for (i = 0; i < 2; i++) {
            CZoomM[i] = 1641.4171f;
            CRotM[i].x = 322.53763f;
            CRotM[i].y = 0.0f;
            CRotM[i].z = 0.0f;
            CenterM[i].x = 0.0f;
            CenterM[i].y = 150.0f;
            CenterM[i].z = -290.0f;
        }
        CZoomM[2] = 1641.4171f;
        CRotM[2].x = 342.44815f;
        CRotM[2].y = 0.0f;
        CRotM[2].z = 0.0f;
        CenterM[2].x = 0.0f;
        CenterM[2].y = 240.0f;
        CenterM[2].z = -220.0f;
    }
}

void func_8010C2DC_three_door_monty(omObjData *obj) {
    s16 i;

    for (i = 0; i < 3; i++) {
        DataClose(D_8010D238_three_door_monty[i]);
    }
    func_80033354_main(D_8010EC3E_three_door_monty);
    osViBlack(0);
    omOvlReturnEx(1);
}

void func_8010C358_three_door_monty(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010C2DC_three_door_monty;
    }
}

void func_8010C390_three_door_monty(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010C358_three_door_monty;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

void func_8010BE64_three_door_monty(void);
extern s16 D_8010D232_three_door_monty;

void func_8010C3E8_three_door_monty(omObjData *obj) {
    switch (D_8010EC30_three_door_monty) {
        case 0:
            func_801062E8_three_door_monty(1);
            break;
        case 1:
            if ((u8)D_8010EC42_three_door_monty == 1) {
                func_801062E8_three_door_monty(2);
                D_8010EC32_three_door_monty = 0;
            } else if (++D_8010EC32_three_door_monty > 50) {
                D_8010EC32_three_door_monty = 50;
            }
            break;
        case 2:
            if (D_8010EC32_three_door_monty == 0) {
                GMesCreate(7);
                D_8010EC32_three_door_monty++;
            } else if (D_8010EC32_three_door_monty > 62) {
                HuAudSeqPlay(0x31);
            } else {
                D_8010EC32_three_door_monty++;
            }
            if (GMesStatGet() == 0) {
                func_801062E8_three_door_monty(3);
                D_8010EC32_three_door_monty = 0;
            }
            break;
        case 3:
            if ((u8)D_8010EC42_three_door_monty == 3) {
                func_801062E8_three_door_monty(4);
                D_8010EC3C_three_door_monty = 0;
                D_800D6A58_main = 1;
            } else {
                D_8010EC32_three_door_monty++;
            }
            break;
        case 4:
            if ((u8)D_8010EC42_three_door_monty == 4) {
                func_801062E8_three_door_monty(5);
                D_8010EC32_three_door_monty = 0;
            }
            break;
        case 5:
            if ((u8)D_8010EC42_three_door_monty == 5) {
                func_801062E8_three_door_monty(6);
                D_8010EC32_three_door_monty = 151;
                GMesCreate(0x1A, 5, 160, 28);
            }
            break;
        case 6:
            if (D_8010EC32_three_door_monty <= 0 || D_8010EC44_three_door_monty == 1) {
                D_8010D254_three_door_monty = 0;
                D_8010EC44_three_door_monty = 0;
                func_8003F5C0_main();
                func_801062E8_three_door_monty(7);
                D_800D6A58_main = 0;
            } else {
                D_8010EC32_three_door_monty--;
                D_8010D254_three_door_monty += 33;
                if ((s16)D_8010D254_three_door_monty % 1000 == 990) {
                    D_8010D254_three_door_monty += 10;
                }
            }
            func_8003F578_main((D_8010EC32_three_door_monty + 29) / 30);
            break;
        case 7:
            if ((u8)D_8010EC42_three_door_monty == 7) {
                func_801062E8_three_door_monty(10);
                D_8010EC32_three_door_monty = 150;
                if (D_8010D230_three_door_monty == 4) {
                    func_801062E8_three_door_monty(11);
                }
            }
            break;
        case 10:
            if (D_8010EC3C_three_door_monty == 2) {
                GMesCreate(0x12);
                HuAudSeqFadeOut(120);
                D_8010EC3C_three_door_monty = 3;
            }
            if (D_8010EC3C_three_door_monty == 3 && GMesStatGet() == 0) {
                if (D_8010D232_three_door_monty >= 0) {
                    D_8010EC32_three_door_monty = 99;
                    func_801062E8_three_door_monty(12);
                }
                D_8010D232_three_door_monty++;
            }
            if (D_8010EC32_three_door_monty > 0) {
                D_8010EC32_three_door_monty--;
            } else {
                D_8010EC32_three_door_monty = 0;
            }
            break;
        case 11:
            if (D_8010EC3C_three_door_monty == 2) {
                GMesCreate(0x12);
                HuAudSeqFadeOut(120);
                D_8010EC3C_three_door_monty = 3;
            }
            if (D_8010EC3C_three_door_monty == 3 && GMesStatGet() == 0) {
                if (D_8010D232_three_door_monty >= 0) {
                    D_8010EC32_three_door_monty = 144;
                    func_801062E8_three_door_monty(12);
                }
                D_8010D232_three_door_monty++;
            }
            break;
        case 12:
            if (D_8010D230_three_door_monty == 4) {
                if (D_8010EC32_three_door_monty == 144) {
                    HuAudSeqPlay(0x6C);
                }
            } else {
                if (D_8010EC32_three_door_monty == 98) {
                    HuAudSeqPlay(0x65);
                }
            }
            if (D_8010EC32_three_door_monty > 0) {
                D_8010EC32_three_door_monty--;
            } else {
                D_8010EC32_three_door_monty = 0;
                func_801062E8_three_door_monty(13);
            }
            break;
        case 13:
            if (D_8010EC32_three_door_monty == 0) {
                func_8010BE64_three_door_monty();
                WipeCreateOut(0, 20);
                obj->func = func_8010C358_three_door_monty;
                D_8010EC32_three_door_monty++;
            }
            break;
    }
}

extern s16 D_8010EC40_three_door_monty;

void func_8010C8C0_three_door_monty(omObjData *obj) {
    s16 i;

    WipeCreateIn(0xFF, 16);
    func_80107344_three_door_monty();
    func_801090C8_three_door_monty();
    func_801096FC_three_door_monty();
    func_801099EC_three_door_monty();
    func_8010B5A8_three_door_monty();
    func_801074B4_three_door_monty();
    func_8010BD88_three_door_monty();
    func_8010C1B4_three_door_monty();
    D_8010EC32_three_door_monty = 0;
    D_8010EC30_three_door_monty = 0;
    D_8010EC42_three_door_monty = 0;
    D_8010D254_three_door_monty = 0;
    D_8010EC3A_three_door_monty = 0;
    D_8010D250_three_door_monty = -1;
    D_8010EC38_three_door_monty = 3;
    D_8010EC3C_three_door_monty = 0;
    D_8010D230_three_door_monty = 0;
    D_8010D252_three_door_monty = 0;
    D_8010EC46_three_door_monty = 0;
    for (i = 0; i < 3; i++) {
        D_8010EC4A_three_door_monty[i] = -1;
    }
    D_8010EC48_three_door_monty = 0;
    D_8010EC44_three_door_monty = 0;
    for (i = 0; i < 4; i++) {
        D_8010D244_three_door_monty[i] = 0;
    }
    D_8010D258_three_door_monty = 0;
    D_8010EC40_three_door_monty = 0;
    D_8010EC50_three_door_monty = 0;
    D_8010D232_three_door_monty = -15;
    obj->func = func_8010C3E8_three_door_monty;
}

void func_8010CA40_three_door_monty(void) {
}

typedef struct CamViewDef {
    /* 0x00 */ f32 scissor[4];
    /* 0x10 */ f32 viewport[6];
    /* 0x28 */ f32 fov;
} CamViewDef; // sizeof 0x2C
extern CamViewDef D_8010CDD0_three_door_monty[];
void func_8010CA48_three_door_monty(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    obj->work[0] = 3;
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(3);
    func_8000B710_main(3);
    for (i = 0; i < 3; i++) {
        ScissorSet(i, D_8010CDD0_three_door_monty[i].scissor[0], D_8010CDD0_three_door_monty[i].scissor[1], D_8010CDD0_three_door_monty[i].scissor[2], D_8010CDD0_three_door_monty[i].scissor[3]);
        ViewportSet(i, D_8010CDD0_three_door_monty[i].viewport[0], D_8010CDD0_three_door_monty[i].viewport[1], D_8010CDD0_three_door_monty[i].viewport[2], D_8010CDD0_three_door_monty[i].viewport[3], D_8010CDD0_three_door_monty[i].viewport[4], D_8010CDD0_three_door_monty[i].viewport[5]);
        Hu3DCamSetPerspective(i, D_8010CDD0_three_door_monty[i].fov, 80.0f, 8000.0f);
    }
}

void func_8010CBBC_three_door_monty(void) {
    Hu3DAnimInit(0x32);
    func_800142A0_main(0x32);
    omInitObjMan(0x3C, 0);
    func_8004A208_main();
    func_8010CA48_three_door_monty();
    HmfLightMaxSet(1);
    HmfLightMaxSet(2);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(0, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(1, 0.0f, 90.0f, 560.0f);
    HmfLightColorSet(2, 0xFF, 0xFF, 0xFF);
    HmfLightDirSet(2, 0.0f, 90.0f, 560.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_80045010_main(&D_8010D228_three_door_monty, 0);
    func_80045010_main(&D_8010D228_three_door_monty, 1);
    omAddObj(0x3E8, 0, 0, -1, func_8010C8C0_three_door_monty);
    omAddObj(0x3E8, 0, 0, -1, func_8010C390_three_door_monty);
    func_80105A74_three_door_monty();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2B_three_door_monty/24A760", D_8010D228_three_door_monty);
