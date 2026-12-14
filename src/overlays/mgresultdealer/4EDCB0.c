#include "common.h"

extern s8 D_801098E2_mgresultdealer;
extern s8 D_80109911_mgresultdealer;
extern s8 D_80109931_mgresultdealer;
extern s8 D_80109938_mgresultdealer;
extern s32 D_8010A240_mgresultdealer;
extern s32 D_8010A244_mgresultdealer;
extern s8 D_80109941_mgresultdealer;
extern s16 D_8010993A_mgresultdealer;
void func_80106EC0_mgresultdealer(void);
extern void (*D_8010A254_mgresultdealer)(void);
extern s8 D_80109930_mgresultdealer;
extern s32 D_80109934_mgresultdealer;
extern s8 D_801098D0_mgresultdealer;

void func_80106EEC_mgresultdealer(void);
void func_80106A50_mgresultdealer(void);

extern s8 D_80109940_mgresultdealer;
extern s32 D_80109944_mgresultdealer;
void func_80109100_mgresultdealer(void);

extern omObjData *D_8010A250_mgresultdealer;
extern s8 D_8010A266_mgresultdealer;
extern s16 D_80109A68_mgresultdealer;

void func_8000BC48_main(u16, u16);

extern s32 D_80109950_mgresultdealer;
void func_80109710_mgresultdealer(void);
extern void (*D_8010A260_mgresultdealer)(void);

void func_80019828_main(s16, s32);
void func_80013320_main(s16, s32);
void func_8010630C_mgresultdealer(s16);

extern s16 D_8010990C_mgresultdealer;
extern s16 D_801099F8_mgresultdealer[];
void func_801070EC_mgresultdealer(s16);

typedef struct MrdlCoinFall {
    /* 0x00 */ u8 active;
    /* 0x02 */ u16 spr;
    /* 0x04 */ s32 timer;
    /* 0x08 */ Vec pos;
    /* 0x14 */ f32 bounce;
} MrdlCoinFall; // sizeof 0x18

typedef struct MrdlSprModelEntry {
    /* 0x00 */ u16 model;
    /* 0x02 */ u16 data;
    /* 0x04 */ s16 frame;
    /* 0x06 */ s16 anim;
    /* 0x08 */ s16 unk8;
    /* 0x0A */ u8 pad[0x1A];
} MrdlSprModelEntry;

typedef struct MrdlSprAnim {
    /* 0x00 */ s16 frames;
    /* 0x02 */ s16 pad[3];
} MrdlSprAnim;

typedef struct MrdlSprData {
    /* 0x00 */ u8 pad[0x10];
    /* 0x10 */ MrdlSprAnim *anims;
    /* 0x14 */ u8 pad2[4];
} MrdlSprData;

extern MrdlSprModelEntry *D_800CBB60_main;
extern u16 D_80109A70_mgresultdealer;
extern u16 D_80109A72_mgresultdealer;
extern MrdlCoinFall D_80109A78_mgresultdealer[40];
extern MrdlCoinFall D_80109E38_mgresultdealer[40];
extern s8 D_80109910_mgresultdealer;
extern omObjData *D_8010A274_mgresultdealer;
extern void (*D_8010A278_mgresultdealer)(omObjData *);
s16 func_80014618_main(s16, s32);
void func_8001C2FC_main(s16, s32, s32);
void func_80107888_mgresultdealer(omObjData *obj);
void func_80107E3C_mgresultdealer(void);

void func_801074A0_mgresultdealer(void) {
    omObjData *obj;
    void *data;
    s8 i;

    obj = omAddObj(20, 81, 0, -1, NULL);
    D_8010A274_mgresultdealer = obj;
    data = DataRead(0x210026);
    D_80109A70_mgresultdealer = HmfSprModelCreate(data, 0x2BD, 8);
    DataClose(data);
    func_8001C2FC_main(D_800CBB60_main[D_80109A70_mgresultdealer].model, 0x70000000, 0x70000000);
    for (i = 0; i < 40; i++) {
        D_80109A78_mgresultdealer[i].active = 0;
        D_80109A78_mgresultdealer[i].spr = func_80014618_main(D_80109A70_mgresultdealer, 8);
        D_80109A78_mgresultdealer[i].timer = 0;
        obj->model[i + 1] = D_800CBB60_main[D_80109A78_mgresultdealer[i].spr].model;
        Hu3DModelPosSet(obj->model[i + 1], 0.0f, 400.0f, 0.0f);
        func_8001C8A8_main(obj->model[i + 1], 1);
        func_8001C92C_main(obj->model[i + 1], 2.0f);
        Hu3DModelScaleSet(D_800CBB60_main[i + 1].model, 1.5f, 1.5f, 1.5f);
    }
    data = DataRead(0xC);
    D_80109A72_mgresultdealer = HmfSprModelCreate(data, 0x2BD, 8);
    DataClose(data);
    func_8001C2FC_main(D_800CBB60_main[D_80109A72_mgresultdealer].model, 0x70000000, 0x70000000);
    Hu3DModelScaleSet(D_800CBB60_main[D_80109A72_mgresultdealer].model, 1.0f, 1.0f, 1.0f);
    for (i = 0; i < 40; i++) {
        D_80109E38_mgresultdealer[i].active = 0;
        D_80109E38_mgresultdealer[i].spr = func_80014618_main(D_80109A72_mgresultdealer, 8);
        D_80109E38_mgresultdealer[i].timer = 0;
        obj->model[i + 41] = D_800CBB60_main[D_80109E38_mgresultdealer[i].spr].model;
        Hu3DModelPosSet(obj->model[i + 41], 0.0f, 400.0f, 0.0f);
        func_8001C8A8_main(obj->model[i + 41], 1);
        func_8001C92C_main(obj->model[i + 41], 1.0f);
        Hu3DModelScaleSet(D_800CBB60_main[i + 41].model, 3.0f, 3.0f, 3.0f);
    }
    obj->model[0] = -1;
    D_80109910_mgresultdealer = 0;
    D_80109911_mgresultdealer = 0;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    omPrcSetDestructor(0, func_80107E3C_mgresultdealer);
    D_8010A278_mgresultdealer = func_80107888_mgresultdealer;
    while (TRUE) {
        D_8010A278_mgresultdealer(obj);
        HuPrcVSleep();
    }
}

extern MrdlSprData *D_800D408C_main;
extern s32 D_80109914_mgresultdealer;
extern s32 D_80109918_mgresultdealer;
extern s32 D_8010991C_mgresultdealer;
extern s32 D_80109920_mgresultdealer;
extern s32 D_80109924_mgresultdealer;
extern s32 D_80109928_mgresultdealer;
extern s32 D_8010992C_mgresultdealer;
void func_80014714_main(s16, s32);

void func_80107888_mgresultdealer(omObjData *obj) {
    MrdlSprModelEntry *spr;
    MrdlSprAnim *anim;
    MrdlSprData *sd;
    f32 x;
    f32 y;
    f32 z;
    s32 max;
    s32 t;
    s16 cnt;
    u8 more;
    s8 n;
    s8 i;

    if (D_80109910_mgresultdealer == 0) {
        return;
    }
    t = D_8010991C_mgresultdealer < D_80109920_mgresultdealer;
    more = t;
    if (t == 1) {
        n = 0;
        for (i = 0; i < 40; i++) {
            if (D_80109A78_mgresultdealer[i].active != 0) {
                continue;
            }
            if (D_80109914_mgresultdealer % D_80109924_mgresultdealer != 0) {
                continue;
            }
            spr = &D_800CBB60_main[D_80109A78_mgresultdealer[i].spr];
            sd = &D_800D408C_main[spr->data];
            anim = &sd->anims[spr->anim];
            func_8001C258_main(obj->model[i + 1], 4, 0);
            if (D_80109918_mgresultdealer >= 20) {
                max = (rand8() & 1) + 1;
            } else {
                max = 1;
            }
            Hu3DModelPosSet(obj->model[i + 1], 0.0f, 400.0f, 0.0f);
            D_80109A78_mgresultdealer[i].pos.x = (u8)(rand8() % 60) - 30;
            D_80109A78_mgresultdealer[i].pos.y = 400.0f;
            D_80109A78_mgresultdealer[i].pos.z = (u8)(rand8() % 60) - 30;
            D_80109A78_mgresultdealer[i].active = 1;
            D_80109A78_mgresultdealer[i].bounce = 0.98f;
            spr->frame = (u8)rand8() % anim->frames;
            spr->unk8 = 0;
            D_8010991C_mgresultdealer++;
            if (D_8010991C_mgresultdealer >= D_80109920_mgresultdealer) {
                break;
            }
            if (++n >= max) {
                break;
            }
        }
    }
    cnt = 0;
    for (i = 0; i < 40; i++) {
        if (D_80109A78_mgresultdealer[i].active == 1) {
            x = D_80109A78_mgresultdealer[i].pos.x;
            y = D_80109A78_mgresultdealer[i].pos.y;
            z = D_80109A78_mgresultdealer[i].pos.z;
            Hu3DModelPosSet(obj->model[i + 1], x, y, z);
            D_80109A78_mgresultdealer[i].pos.y -= D_80109A78_mgresultdealer[i].bounce;
            D_80109A78_mgresultdealer[i].bounce += 0.98f;
            D_80109A78_mgresultdealer[i].timer++;
            if (y <= 152.5f) {
                D_80109A78_mgresultdealer[i].active = 0;
                func_8001C258_main(obj->model[i + 1], 4, 4);
                func_8001C258_main(obj->model[i + 41], 4, 0);
                Hu3DModelPosSet(obj->model[i + 41], x, y, z);
                func_8001C6A8_main(obj->model[i + 41], 0.0f);
                func_80014714_main(D_80109E38_mgresultdealer[i].spr, 0);
                HuAudFXPlay(9);
                if (D_8010992C_mgresultdealer == 0) {
                    if (!(GwPlayer[D_8010A266_mgresultdealer].stat & 1)) {
                        omVibrate(D_8010A266_mgresultdealer, 5, 0, 5);
                    }
                    D_8010992C_mgresultdealer = 1;
                }
            }
            cnt++;
        }
    }
    if (cnt == 0 && more != 1) {
        if (D_80109928_mgresultdealer == 0) {
            HuAudFXPlay(0x517);
            D_80109928_mgresultdealer = 1;
        }
        D_80109911_mgresultdealer = 1;
    }
    D_80109914_mgresultdealer++;
}

void func_80107E3C_mgresultdealer(void) {
}

extern s8 D_80109910_mgresultdealer;
extern s32 D_80109914_mgresultdealer;
extern s32 D_80109918_mgresultdealer;
extern s32 D_8010991C_mgresultdealer;
extern s32 D_80109920_mgresultdealer;
extern s32 D_80109924_mgresultdealer;
extern MrdlCoinFall D_80109A78_mgresultdealer[];
extern omObjData *D_8010A274_mgresultdealer;

void func_80107E44_mgresultdealer(s32 coins) {
    omObjData *obj;
    s32 n;
    s8 i;

    obj = D_8010A274_mgresultdealer;
    if (coins > 0) {
        n = 999;
        if (coins < 1000) {
            n = coins;
        }
        coins = n;
        D_80109918_mgresultdealer = coins;
        D_8010991C_mgresultdealer = 0;
        D_80109914_mgresultdealer = 0;
        if (coins <= 50) {
            D_80109920_mgresultdealer = n;
        } else {
            D_80109920_mgresultdealer = 50;
        }
        if (coins > 40) {
            D_80109924_mgresultdealer = 100 / (D_80109920_mgresultdealer + 1);
        } else if (coins > 20) {
            D_80109924_mgresultdealer = 80 / (D_80109920_mgresultdealer + 1);
        } else {
            D_80109924_mgresultdealer = 60 / (D_80109920_mgresultdealer + 1);
        }
        for (i = 0; i < 40; i++) {
            D_80109A78_mgresultdealer[i].active = 0;
            D_80109A78_mgresultdealer[i].timer = 0;
            D_80109A78_mgresultdealer[i].pos.x = D_80109A78_mgresultdealer[i].pos.y = D_80109A78_mgresultdealer[i].pos.z = 0.0f;
            D_80109A78_mgresultdealer[i].bounce = 0.98f;
            func_8001C258_main(obj->model[i + 1], 4, 4);
            Hu3DModelPosSet(obj->model[i + 1], 0.0f, 400.0f, 0.0f);
        }
        D_80109910_mgresultdealer = 1;
        D_80109911_mgresultdealer = 0;
    }
}

s8 func_80108034_mgresultdealer(void) {
    return D_80109911_mgresultdealer;
}

typedef struct MrdlObjProc {
    omObjData *obj;
    void (*func)(omObjData *);
} MrdlObjProc;
extern MrdlObjProc D_8010A26C_mgresultdealer;
extern s16 D_8010A200_mgresultdealer;
extern s32 D_8010A204_mgresultdealer;
extern HuSprite *D_8010A208_mgresultdealer;
extern void *D_8010A20C_mgresultdealer;
void func_801082A8_mgresultdealer(Gfx **, s32, s32);
void func_80108194_mgresultdealer();
void func_80108258_mgresultdealer(void);

void func_80108040_mgresultdealer(void) {
    omObjData *obj;
    s16 sprite;
    s16 group;
    HuSprite *spr;
    s16 model;

    obj = omAddObj(20, 1, 0, -1, NULL);
    D_8010A26C_mgresultdealer.obj = obj;
    sprite = func_8000B838_main(0x190001);
    D_8010A204_mgresultdealer = sprite;
    group = HuSprGrpCreate(1, 0);
    HuSprAttrSet(group, 0, 0x8000);
    func_80055024_main(group, 0, sprite, 0);
    spr = HuSprGet(group, 0);
    D_8010A208_mgresultdealer = spr;
    D_8010A20C_mgresultdealer = spr->unk_84->unk00->unk00;
    model = func_8001AC8C_main(0, func_801082A8_mgresultdealer, 2);
    D_8010A200_mgresultdealer = model;
    func_8001C8A8_main(model, 1);
    D_80109930_mgresultdealer = 0;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    omPrcSetDestructor(0, func_80108258_mgresultdealer);
    D_8010A26C_mgresultdealer.func = func_80108194_mgresultdealer;
    while (TRUE) {
        D_8010A26C_mgresultdealer.func(obj);
        HuPrcVSleep();
    }
}

void func_80108560_mgresultdealer(u8);

void func_80108194_mgresultdealer(void) {
    f32 f;

    if (D_80109930_mgresultdealer != 0) {
        f = 8.5f;
        func_80108560_mgresultdealer(D_80109934_mgresultdealer * f);
        if (++D_80109934_mgresultdealer >= 30) {
            func_80108560_mgresultdealer(0xFF);
            D_80109931_mgresultdealer = 1;
            D_80109930_mgresultdealer = 0;
        }
    }
}

void func_80108258_mgresultdealer(void) {
}

void func_80108260_mgresultdealer(void) {
    D_80109930_mgresultdealer = 1;
    D_80109931_mgresultdealer = 0;
    D_80109934_mgresultdealer = 0;
    func_80108544_mgresultdealer();
    func_80108560_mgresultdealer(0U);
}

s8 func_8010829C_mgresultdealer(void) {
    return D_80109931_mgresultdealer;
}

void func_801082A8_mgresultdealer(Gfx **gfx, s32 arg1, s32 arg2) {
    Gfx *g;
    s32 i;
    s32 alpha;

    if (D_80109938_mgresultdealer != 0) {
        alpha = D_8010993A_mgresultdealer;
        g = *gfx;
        gDPPipeSync(g++);
        gDPSetCycleType(g++, G_CYC_1CYCLE);
        gSPClearGeometryMode(g++, 0x3F0604);
        gSPSetGeometryMode(g++, 0x200404);
        gDPSetTexturePersp(g++, G_TP_NONE);
        gDPSetPrimColor(g++, 0, 0, 0, 0, 0, alpha);
        gDPSetRenderMode(g++, G_RM_XLU_SURF, G_RM_XLU_SURF2);
        gDPSetCombine(g++, 0x119623, 0xFF2FFFFF);
        gDPSetTextureLUT(g++, G_TT_NONE);
        for (i = 0; i < 240; i += 10) {
            gDPLoadTextureTile_4b(g++, D_8010A20C_mgresultdealer, G_IM_FMT_I, 320, 240, 0, i, 319, i + 9, 0,
                                  G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMIRROR | G_TX_WRAP, G_TX_NOMASK, G_TX_NOMASK,
                                  G_TX_NOLOD, G_TX_NOLOD);
            gDPSetTileSize(g++, G_TX_RENDERTILE, 0, 0, 320 << 2, 10 << 2);
            gSPTextureRectangle(g++, 0, i << 2, 320 << 2, (i + 10) << 2, G_TX_RENDERTILE, 0, 0, 1 << 10, 1 << 10);
        }
        *gfx = g;
    }
}

void func_80108544_mgresultdealer(void) {
    D_80109938_mgresultdealer = 1;
}

void func_80108554_mgresultdealer(void) {
    D_80109938_mgresultdealer = 0;
}

void func_80108560_mgresultdealer(u8 arg0) {
    D_8010993A_mgresultdealer = arg0;
}

extern u16 D_8010A210_mgresultdealer[];
extern s16 D_8010A258_mgresultdealer;
extern s16 D_8010A264_mgresultdealer;
extern omObjData *D_8010A25C_mgresultdealer;
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);
void func_8000BBFC_main(u16, s32);
void func_8000BD08_main(u16, f32);
void func_80108AEC_mgresultdealer(void);
void func_801090AC_mgresultdealer(void);

void func_80108570_mgresultdealer(void) {
    omObjData *obj;
    s16 x;
    s16 digit;
    s16 sign;
    s8 i;

    obj = omAddObj(20, 0, 0, -1, NULL);
    D_8010A25C_mgresultdealer = obj;
    D_8010A210_mgresultdealer[1] = D_8010A264_mgresultdealer / 100 % 10;
    D_8010A210_mgresultdealer[2] = D_8010A264_mgresultdealer / 10 % 10;
    D_8010A210_mgresultdealer[3] = D_8010A264_mgresultdealer % 10;
    D_8010A210_mgresultdealer[8] = D_8010A258_mgresultdealer / 100 % 10;
    D_8010A210_mgresultdealer[9] = D_8010A258_mgresultdealer / 10 % 10;
    D_8010A210_mgresultdealer[10] = D_8010A258_mgresultdealer % 10;
    D_8010A210_mgresultdealer[15] = 0;
    D_8010A210_mgresultdealer[16] = 0;
    D_8010A210_mgresultdealer[17] = 0;
    digit = func_8000B838_main(0x190005);
    D_8010A210_mgresultdealer[22] = InitEspriteSlot(digit, 0, 1);
    func_8000BBFC_main(D_8010A210_mgresultdealer[22], 0x7F);
    func_8000BBD4_main(D_8010A210_mgresultdealer[22], 0xA9, 0x60);
    func_8000BB94_main(D_8010A210_mgresultdealer[22]);
    x = 0x5C;
    digit = func_8000B838_main(0x190004);
    D_8010A210_mgresultdealer[21] = InitEspriteSlot(digit, 0, 1);
    func_8000BBD4_main(D_8010A210_mgresultdealer[21], 0xA3, 0x5A);
    func_8000BB94_main(D_8010A210_mgresultdealer[21]);
    digit = func_8000B838_main(0x190009);
    D_8010A210_mgresultdealer[0] = InitEspriteSlot(digit, 0, 1);
    func_8000BBD4_main(D_8010A210_mgresultdealer[0], 0x4C, 0x5A);
    func_8000BD94_main(D_8010A210_mgresultdealer[0], 0, 0);
    func_8000BD08_main(D_8010A210_mgresultdealer[0], 2.0f);
    func_8000BDDC_main(D_8010A210_mgresultdealer[0], 0);
    func_8000BB94_main(D_8010A210_mgresultdealer[0]);
    digit = func_8000B838_main(0xC0086);
    for (i = 0; i < 3; i++) {
        D_8010A210_mgresultdealer[i + 4] = InitEspriteSlot(digit, 0, 0);
        func_8000BBD4_main(D_8010A210_mgresultdealer[i + 4], x, 0x5A);
        func_8000BD94_main(D_8010A210_mgresultdealer[i + 4], D_8010A210_mgresultdealer[i + 1], 0);
        func_8000BB94_main(D_8010A210_mgresultdealer[i + 4]);
        x += 16;
    }
    sign = func_8000B838_main(0xC008C);
    D_8010A210_mgresultdealer[7] = InitEspriteSlot(sign, 0, 0);
    func_8000BBD4_main(D_8010A210_mgresultdealer[7], x, 0x5A);
    func_8000BD94_main(D_8010A210_mgresultdealer[7], 0, 0);
    func_8000BB94_main(D_8010A210_mgresultdealer[7]);
    x += 16;
    for (i = 0; i < 3; i++) {
        D_8010A210_mgresultdealer[i + 11] = InitEspriteSlot(digit, 0, 0);
        func_8000BBD4_main(D_8010A210_mgresultdealer[i + 11], x, 0x5A);
        func_8000BD94_main(D_8010A210_mgresultdealer[i + 11], D_8010A210_mgresultdealer[i + 8], 0);
        func_8000BB94_main(D_8010A210_mgresultdealer[i + 11]);
        x += 16;
    }
    D_8010A210_mgresultdealer[14] = InitEspriteSlot(sign, 0, 0);
    func_8000BBD4_main(D_8010A210_mgresultdealer[14], x, 0x5A);
    func_8000BD94_main(D_8010A210_mgresultdealer[14], 3, 0);
    func_8000BB94_main(D_8010A210_mgresultdealer[14]);
    x += 16;
    for (i = 0; i < 3; i++) {
        D_8010A210_mgresultdealer[i + 18] = InitEspriteSlot(digit, 0, 0);
        func_8000BBD4_main(D_8010A210_mgresultdealer[i + 18], x, 0x5A);
        func_8000BD94_main(D_8010A210_mgresultdealer[i + 18], D_8010A210_mgresultdealer[i + 15], 0);
        func_8000BB94_main(D_8010A210_mgresultdealer[i + 18]);
        x += 16;
    }
    omPrcSetDestructor(0, func_801090AC_mgresultdealer);
    D_8010A260_mgresultdealer = func_80108AEC_mgresultdealer;
    while (TRUE) {
        ((void (*)(omObjData *))D_8010A260_mgresultdealer)(obj);
        HuPrcVSleep();
    }
}

extern s32 D_80109948_mgresultdealer;
extern u16 D_8010A210_mgresultdealer[];
extern s16 D_8010A258_mgresultdealer;
extern s16 D_8010A264_mgresultdealer;
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);
void func_80108BD4_mgresultdealer(void);

void func_80108AEC_mgresultdealer(void) {
    if (D_80109940_mgresultdealer != 0) {
        if (++D_80109948_mgresultdealer >= 15) {
            D_80109948_mgresultdealer = 0;
            if (D_8010A264_mgresultdealer * D_8010A258_mgresultdealer == 0) {
                D_80109940_mgresultdealer = 0;
                D_80109941_mgresultdealer = 1;
                D_80109948_mgresultdealer = 0;
                D_8010A244_mgresultdealer = 0;
                D_8010A260_mgresultdealer = func_80109710_mgresultdealer;
            } else {
                func_8000BD94_main(D_8010A210_mgresultdealer[0], 0, 0);
                func_8000BDDC_main(D_8010A210_mgresultdealer[0], 1);
                func_8000BB54_main(D_8010A210_mgresultdealer[0]);
                D_8010A260_mgresultdealer = func_80108BD4_mgresultdealer;
            }
        }
    }
}

extern s32 D_8010994C_mgresultdealer;
void func_80109044_mgresultdealer(void);

void func_80108BD4_mgresultdealer(void) {
    s32 total;
    s32 t;
    s16 n;
    s8 i;

    if (D_80109940_mgresultdealer != 0) {
        total = D_8010A264_mgresultdealer * D_8010A258_mgresultdealer;
        if (total < 1000) {
            t = total;
        } else {
            t = 999;
        }
        total = t;
        n = total / 28.0f * D_80109944_mgresultdealer;
        D_8010A210_mgresultdealer[15] = n / 100 % 10;
        D_8010A210_mgresultdealer[16] = n / 10 % 10;
        D_8010A210_mgresultdealer[17] = n % 10;
        for (i = 0; i < 3; i++) {
            func_8000BDDC_main(D_8010A210_mgresultdealer[i + 18], 1);
            func_8000BD94_main(D_8010A210_mgresultdealer[i + 18], D_8010A210_mgresultdealer[i + 15], 0);
        }
        if (n < 10) {
            func_8000BB94_main(D_8010A210_mgresultdealer[18]);
            func_8000BB94_main(D_8010A210_mgresultdealer[19]);
        } else if (n < 100) {
            func_8000BB94_main(D_8010A210_mgresultdealer[18]);
            func_8000BB54_main(D_8010A210_mgresultdealer[19]);
        } else {
            func_8000BB54_main(D_8010A210_mgresultdealer[18]);
            func_8000BB54_main(D_8010A210_mgresultdealer[19]);
        }
        func_8000BB54_main(D_8010A210_mgresultdealer[20]);
        if (D_8010994C_mgresultdealer < n) {
            HuAudFXPlay(9);
            D_8010994C_mgresultdealer = n;
        }
        if (++D_80109944_mgresultdealer >= 28) {
            HuAudFXPlay(9);
            n = total;
            D_8010A210_mgresultdealer[15] = n / 100 % 10;
            D_8010A210_mgresultdealer[16] = n / 10 % 10;
            D_8010A210_mgresultdealer[17] = n % 10;
            for (i = 0; i < 3; i++) {
                func_8000BDDC_main(D_8010A210_mgresultdealer[i + 18], 1);
                func_8000BD94_main(D_8010A210_mgresultdealer[i + 18], D_8010A210_mgresultdealer[i + 15], 0);
            }
            if (n < 10) {
                func_8000BB94_main(D_8010A210_mgresultdealer[18]);
                func_8000BB94_main(D_8010A210_mgresultdealer[19]);
            } else if (n < 100) {
                func_8000BB94_main(D_8010A210_mgresultdealer[18]);
                func_8000BB54_main(D_8010A210_mgresultdealer[19]);
            } else {
                func_8000BB54_main(D_8010A210_mgresultdealer[18]);
                func_8000BB54_main(D_8010A210_mgresultdealer[19]);
            }
            func_8000BB54_main(D_8010A210_mgresultdealer[20]);
            func_8000BDDC_main(D_8010A210_mgresultdealer[0], 0);
            D_8010994C_mgresultdealer = 0;
            D_8010A260_mgresultdealer = func_80109044_mgresultdealer;
        }
    }
}

void func_80109044_mgresultdealer(void) {
    if (D_80109940_mgresultdealer != 0) {
        if (++D_80109950_mgresultdealer >= 15) {
            D_80109940_mgresultdealer = 0;
            D_80109941_mgresultdealer = 1;
            D_80109950_mgresultdealer = 0;
            D_8010A244_mgresultdealer = 0;
            D_8010A260_mgresultdealer = func_80109710_mgresultdealer;
        }
    }
}

void func_801090AC_mgresultdealer(void) {
}

void func_801090B4_mgresultdealer(void) {
    D_80109940_mgresultdealer = 1;
    D_80109941_mgresultdealer = 0;
    D_80109944_mgresultdealer = 0;
    func_80109100_mgresultdealer();
}

s32 func_801090E8_mgresultdealer(void) {
    return D_8010A240_mgresultdealer;
}

s32 func_801090F4_mgresultdealer(void) {
    return D_8010A244_mgresultdealer;
}

void func_8000BE5C_main(u16, f32, f32);
void func_80109484_mgresultdealer(void);

void func_80109100_mgresultdealer(void) {
    s32 i;

    D_8010A240_mgresultdealer = 0;
    func_8000BB54_main(D_8010A210_mgresultdealer[21]);
    func_8000BB54_main(D_8010A210_mgresultdealer[22]);
    func_8000BB54_main(D_8010A210_mgresultdealer[0]);
    func_8000BB54_main(D_8010A210_mgresultdealer[7]);
    func_8000BB54_main(D_8010A210_mgresultdealer[14]);
    if ((s16)D_8010A210_mgresultdealer[1] == 0) {
        func_8000BB94_main(D_8010A210_mgresultdealer[4]);
        if ((s16)D_8010A210_mgresultdealer[2] == 0) {
            func_8000BB94_main(D_8010A210_mgresultdealer[5]);
        } else {
            func_8000BB54_main(D_8010A210_mgresultdealer[5]);
        }
    } else {
        func_8000BB54_main(D_8010A210_mgresultdealer[4]);
        func_8000BB54_main(D_8010A210_mgresultdealer[5]);
    }
    func_8000BB54_main(D_8010A210_mgresultdealer[6]);
    if ((s16)D_8010A210_mgresultdealer[8] == 0) {
        func_8000BB94_main(D_8010A210_mgresultdealer[11]);
        if ((s16)D_8010A210_mgresultdealer[9] == 0) {
            func_8000BB94_main(D_8010A210_mgresultdealer[12]);
        } else {
            func_8000BB54_main(D_8010A210_mgresultdealer[12]);
        }
    } else {
        func_8000BB54_main(D_8010A210_mgresultdealer[11]);
        func_8000BB54_main(D_8010A210_mgresultdealer[12]);
    }
    func_8000BB54_main(D_8010A210_mgresultdealer[13]);
    if ((s16)D_8010A210_mgresultdealer[15] == 0) {
        func_8000BB94_main(D_8010A210_mgresultdealer[18]);
        if ((s16)D_8010A210_mgresultdealer[16] == 0) {
            func_8000BB94_main(D_8010A210_mgresultdealer[19]);
        } else {
            func_8000BB54_main(D_8010A210_mgresultdealer[19]);
        }
    } else {
        func_8000BB54_main(D_8010A210_mgresultdealer[18]);
        func_8000BB54_main(D_8010A210_mgresultdealer[19]);
    }
    func_8000BB54_main(D_8010A210_mgresultdealer[20]);
    func_8000BE5C_main(D_8010A210_mgresultdealer[21], 1.0f, 0.0f);
    func_8000BE5C_main(D_8010A210_mgresultdealer[22], 1.0f, 0.0f);
    func_8000BE5C_main(D_8010A210_mgresultdealer[0], 1.0f, 0.0f);
    func_8000BE5C_main(D_8010A210_mgresultdealer[7], 1.0f, 0.0f);
    func_8000BE5C_main(D_8010A210_mgresultdealer[14], 1.0f, 0.0f);
    for (i = 0; i < 3; i++) {
        func_8000BE5C_main(D_8010A210_mgresultdealer[i + 4], 1.0f, 0.0f);
        func_8000BE5C_main(D_8010A210_mgresultdealer[i + 11], 1.0f, 0.0f);
        func_8000BE5C_main(D_8010A210_mgresultdealer[i + 18], 1.0f, 0.0f);
    }
    D_8010A260_mgresultdealer = func_80109484_mgresultdealer;
}

void func_801093A0_mgresultdealer(void) {
    s8 i;

    func_8000BB94_main(D_8010A210_mgresultdealer[21]);
    func_8000BB94_main(D_8010A210_mgresultdealer[22]);
    func_8000BB94_main(D_8010A210_mgresultdealer[0]);
    func_8000BB94_main(D_8010A210_mgresultdealer[7]);
    func_8000BB94_main(D_8010A210_mgresultdealer[14]);
    for (i = 0; i < 3; i++) {
        func_8000BB94_main(D_8010A210_mgresultdealer[i + 4]);
        func_8000BB94_main(D_8010A210_mgresultdealer[i + 11]);
        func_8000BB94_main(D_8010A210_mgresultdealer[i + 18]);
    }
}

s8 func_80109478_mgresultdealer(void) {
    return D_80109941_mgresultdealer;
}

void func_80109484_mgresultdealer(void) {
    f32 s;
    s32 t;
    s32 i;

    s = 0.0f;
    for (t = 0; t < 10; t++) {
        func_8000BE5C_main(D_8010A210_mgresultdealer[21], 1.0f, s);
        func_8000BE5C_main(D_8010A210_mgresultdealer[22], 1.0f, s);
        func_8000BE5C_main(D_8010A210_mgresultdealer[0], 1.0f, s);
        func_8000BE5C_main(D_8010A210_mgresultdealer[7], 1.0f, s);
        func_8000BE5C_main(D_8010A210_mgresultdealer[14], 1.0f, s);
        for (i = 0; i < 3; i++) {
            func_8000BE5C_main(D_8010A210_mgresultdealer[i + 4], 1.0f, s);
            func_8000BE5C_main(D_8010A210_mgresultdealer[i + 11], 1.0f, s);
            func_8000BE5C_main(D_8010A210_mgresultdealer[i + 18], 1.0f, s);
        }
        s = sindf(t * 9.0f) * 1.1f;
        HuPrcVSleep();
    }
    func_8000BE5C_main(D_8010A210_mgresultdealer[21], 1.0f, 1.0f);
    func_8000BE5C_main(D_8010A210_mgresultdealer[22], 1.0f, 1.0f);
    func_8000BE5C_main(D_8010A210_mgresultdealer[0], 1.0f, 1.0f);
    func_8000BE5C_main(D_8010A210_mgresultdealer[7], 1.0f, 1.0f);
    func_8000BE5C_main(D_8010A210_mgresultdealer[14], 1.0f, 1.0f);
    for (i = 0; i < 3; i++) {
        func_8000BE5C_main(D_8010A210_mgresultdealer[i + 4], 1.0f, 1.0f);
        func_8000BE5C_main(D_8010A210_mgresultdealer[i + 11], 1.0f, 1.0f);
        func_8000BE5C_main(D_8010A210_mgresultdealer[i + 18], 1.0f, 1.0f);
    }
    D_8010A240_mgresultdealer = 1;
    D_8010A260_mgresultdealer = func_80108AEC_mgresultdealer;
}

void func_80109710_mgresultdealer(void) {
    f32 s;
    s32 t;
    s32 i;

    s = 1.0f;
    for (t = 0; t < 5; t++) {
        func_8000BE5C_main(D_8010A210_mgresultdealer[21], 1.0f, s);
        func_8000BE5C_main(D_8010A210_mgresultdealer[22], 1.0f, s);
        func_8000BE5C_main(D_8010A210_mgresultdealer[0], 1.0f, s);
        func_8000BE5C_main(D_8010A210_mgresultdealer[7], 1.0f, s);
        func_8000BE5C_main(D_8010A210_mgresultdealer[14], 1.0f, s);
        for (i = 0; i < 3; i++) {
            func_8000BE5C_main(D_8010A210_mgresultdealer[i + 4], 1.0f, s);
            func_8000BE5C_main(D_8010A210_mgresultdealer[i + 11], 1.0f, s);
            func_8000BE5C_main(D_8010A210_mgresultdealer[i + 18], 1.0f, s);
        }
        s = cosdf(t * 18.0f);
        HuPrcVSleep();
    }
    func_801093A0_mgresultdealer();
    D_8010A244_mgresultdealer = 1;
    D_8010A260_mgresultdealer = func_80108AEC_mgresultdealer;
}
