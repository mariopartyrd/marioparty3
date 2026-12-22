#include "common.h"
#include "game/gamework_data.h"
#include "game/object.h"
#include "game/wipe.h"
#include "../ovl_80_shared_board/FA250.h"

void func_80105E0C_mgresultbattle(void);
void func_80105F78_mgresultbattle(Gfx **, s32, s32);
void func_80105EF4_mgresultbattle(void);
void func_801060A4_mgresultbattle(void);
void func_80106660_mgresultbattle(void);
void func_80106BA0_mgresultbattle(void);
void func_80107400_mgresultbattle(void);
void func_80107D10_mgresultbattle(void);
void func_80108130_mgresultbattle(void);
void MBBackCreate(s32, s32);
void func_80105CAC_mgresultbattle(omObjData *);
void func_80105E64_mgresultbattle(omObjData *);
void func_80105F50_mgresultbattle(void);

extern u8 D_80108F8C_mgresultbattle[4];
extern const s32 D_80108908_mgresultbattle[];
void func_80107610_mgresultbattle(void);
extern void (*D_80108F94_mgresultbattle)(void);
void func_801082C0_mgresultbattle(void);
extern void (*D_80108F88_mgresultbattle)(void);
extern s8 D_801088D8_mgresultbattle;

extern s32 D_801088E0_mgresultbattle[4];

typedef struct MRBHookObj {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ void (*func)(void); // same storage as D_80108F94_mgresultbattle
} MRBHookObj;

extern MRBHookObj D_80108F90_mgresultbattle;

extern u16 D_80108F30_mgresultbattle[];
extern u16 D_80108F38_mgresultbattle[][3];

extern omObjData *D_80108F7C_mgresultbattle;

void func_801059A0_mgresultbattle(void) {
    s16 var_a0_2;
    s16 var_a1;
    s16 i;
    s16 j;

    var_a1 = 0;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < MB_MAX_PLAYERS; j++) {
            if (i != GwPlayer[j].group) {
                continue;
            }
            D_80108F8C_mgresultbattle[var_a1] = j;
            var_a1++;

            if (var_a1 >= 4) {
                break;
            }
        }
        if (var_a1 >= 4) {
            break;
        }
    }
    func_800142A0_main(0x78);
    omInitObjMan(0x1E, 0x1E);
    func_8000B690_main(1);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 30.0f, 80.0f, 8000.0f);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);

    for (var_a0_2 = 0, i = 0; i < MB_MAX_PLAYERS; i++) {
        if (GwPlayer[i].bonusCoin == 3) {
            var_a0_2++;
        }
    }

    if (var_a0_2 >= 4) {
        func_80037258_main();
        MBBackKill();
        MBBackClose();
        omOvlReturnEx(1);
        return;
    }
    func_801060A4_mgresultbattle();
    omAddPrcObj(func_80108130_mgresultbattle, 0x1001, 0x2000, 0);
    omAddPrcObj(func_80107400_mgresultbattle, 0x1001, 0x2000, 0);
    omAddPrcObj(func_80107D10_mgresultbattle, 0x1001, 0x2000, 0);
    omAddPrcObj(func_80106660_mgresultbattle, 0x1001, 0x2000, 0);
    omAddPrcObj(func_80106BA0_mgresultbattle, 0x1001, 0x2000, 0);
    omAddObj(0, 0, 0, -1, func_80105CAC_mgresultbattle);
    omAddObj(0, 0, 0, -1, func_80105E64_mgresultbattle);
    func_80105EF4_mgresultbattle();
    func_80105E0C_mgresultbattle();
    WipeCreateIn(0xFF, 0x10);
}

extern s8 D_801088D0_mgresultbattle;
extern s32 D_801088D4_mgresultbattle;
void func_801075FC_mgresultbattle(void);
void MBPlayerCoinAdd(s32, s32);

void func_80105CAC_mgresultbattle(omObjData *obj) {
    s32 step;
    s32 i;
    s32 coin;
    s16 v;

    step = D_801088D0_mgresultbattle;
    switch (step) {
        case 0:
            HuAudSeqPlay(0x15);
            D_801088D4_mgresultbattle = 0;
            step++;
            break;
        case 1:
            step++;
            break;
        case 2:
            if (D_801088D4_mgresultbattle++ >= 6) {
                func_801075FC_mgresultbattle();
                D_801088D4_mgresultbattle = 0;
                step++;
            }
            break;
        case 4:
            for (i = 0; i < 4; i++) {
                coin = GwPlayer[i].coin + GwPlayer[i].gameCoin;
                v = 999;
                if (coin < 1000) {
                    v = coin;
                }
                GwPlayer[i].coin = v;
                MBPlayerCoinAdd(i, 0);
            }
            WipeCreateOut(0, 20);
            HuAudSeqFadeOut(30);
            func_8004AB0C_main(30);
            step++;
            break;
        case 5:
            if (WipeStatGet() == 0) {
                func_80037258_main();
                MBBackKill();
                MBBackClose();
                omOvlReturnEx(1);
            }
            break;
    }
    D_801088D0_mgresultbattle = step;
}

void func_80105E0C_mgresultbattle(void) {
    CZoom = 2300.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 390.0f;
    Center.z = -460.0f;
}

void func_80105E64_mgresultbattle(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        if (D_801088D8_mgresultbattle == 0) {
            WipeCreateOut(0, 0x14);
            D_801088D8_mgresultbattle = 1;
            return;
        }
        if (WipeStatGet() == 0) {
            HuAudSeqFadeOut(0x1E);
            func_8004AB0C_main(0x1E);
            func_80037258_main();
            MBBackKill();
            MBBackClose();
            omOvlReturnEx(1);
        }
    }
}

void func_80105EF4_mgresultbattle(void) {
    GW_SYSTEM *system = &GwSystem;

    func_800E6630_shared_board((u32)hvq_data_ROM_START);

    if (!(system->playMode & 2)) {
        MBBackCreate(D_80108908_mgresultbattle[system->current_board_index], 0);
    } else {
        MBBackCreate(0x17, 0);
    }
    func_80105F50_mgresultbattle();
}

void func_80105F50_mgresultbattle(void) {
    func_8001AC8C_main(0, func_80105F78_mgresultbattle, 0);
}

void func_80105F78_mgresultbattle(Gfx **dl, s32 arg1, s32 arg2) {
    Gfx *gfx = *dl;

    gDPPipeSync(gfx++);
    gDPSetCycleType(gfx++, G_CYC_1CYCLE);
    gSPClearGeometryMode(gfx++, G_SHADE | G_SHADING_SMOOTH | G_CULL_BOTH | G_FOG | G_LIGHTING | G_TEXTURE_GEN | G_TEXTURE_GEN_LINEAR | G_LOD);
    gSPSetGeometryMode(gfx++, G_SHADE | G_CULL_BACK | G_SHADING_SMOOTH);
    gDPSetTexturePersp(gfx++, G_TP_NONE);
    gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, 127);
    gDPSetRenderMode(gfx++, G_RM_AA_XLU_SURF, G_RM_AA_XLU_SURF2);
    gDPSetCombineMode(gfx++, G_CC_PRIMITIVE, G_CC_PRIMITIVE);
    gDPSetTextureLUT(gfx++, G_TT_NONE);
    gDPSetFillColor(gfx++, 0x10001);
    gDPFillRectangle(gfx++, 0, 0, 319, 239);
    *dl = gfx;
}

extern u16 D_800CC698_main;
extern const f32 D_80108920_mgresultbattle[][4];
extern const s8 D_801089A0_mgresultbattle[];
extern s32 D_80108F70_mgresultbattle;

void func_801060A4_mgresultbattle(void) {
    s32 sorted[4];
    s32 order[4];
    s8 cnt[4];
    s32 i;
    s32 r;
    s32 n;
    s32 sum;
    s32 kind;
    s32 total;
    s32 p;
    s8 div;

    for (i = 0, r = 0; i < 4; i++) {
        r += GwPlayer[i].bonusCoin >= 3;
    }
    if (r >= 4) {
        D_80108F70_mgresultbattle = 0;
        for (i = 0; i < 4; i++) {
            GwPlayer[i].gameCoin = 0;
            GwPlayer[i].coin += GwPlayer[i].checkCoin;
        }
        return;
    }
    sum = 0;
    n = 0;
    for (r = 0; r < 4; r++) {
        for (i = 0; i < 4; i++) {
            if (r == GwPlayer[i].bonusCoin) {
                n++;
                order[i] = sum;
            }
        }
        sum += n;
        n = 0;
    }
    for (i = 0; i < 4; i++) {
        GwPlayer[i].bonusCoin = order[i];
    }
    for (i = 0; i < 4; i++) {
        cnt[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        cnt[GwPlayer[i].bonusCoin]++;
    }
    kind = 0;
    if (cnt[0] == 1 && cnt[1] == 1 && cnt[2] == 1 && cnt[3] == 1) {
        kind = 0;
    } else if (cnt[0] == 2 && cnt[2] == 2) {
        kind = 2;
    } else if (cnt[0] == 2) {
        kind = 1;
    } else if (cnt[0] == 3) {
        kind = 3;
    } else if (cnt[1] == 2) {
        kind = 4;
    } else if (cnt[1] == 3) {
        kind = 5;
    } else if (cnt[2] == 2) {
        kind = 6;
    } else if (cnt[0] == 4) {
        kind = 7;
    }
    total = 0;
    div = D_801089A0_mgresultbattle[kind];
    for (i = 0; i < 4; i++) {
        if (div == 0) {
            GwPlayer[i].gameCoin = D_800CC698_main * D_80108920_mgresultbattle[kind][GwPlayer[i].bonusCoin];
        } else if (D_80108920_mgresultbattle[kind][GwPlayer[i].bonusCoin] != 0.0f) {
            GwPlayer[i].gameCoin = D_800CC698_main / D_80108920_mgresultbattle[kind][GwPlayer[i].bonusCoin];
        } else {
            GwPlayer[i].gameCoin = 0;
        }
        total += GwPlayer[i].gameCoin;
    }
    D_80108F70_mgresultbattle = D_800CC698_main - total;
    switch (kind) {
        case 4:
            if (D_80108F70_mgresultbattle == 2) {
                for (i = 0; i < 4; i++) {
                    if (GwPlayer[i].bonusCoin == 1) {
                        GwPlayer[i].gameCoin += 1;
                    }
                }
                D_80108F70_mgresultbattle = 0;
            }
            break;
        case 5:
            if (D_80108F70_mgresultbattle == 3) {
                for (i = 0; i < 4; i++) {
                    if (GwPlayer[i].bonusCoin == 1) {
                        GwPlayer[i].gameCoin += 1;
                    }
                }
                D_80108F70_mgresultbattle = 0;
            }
            break;
        case 6:
            if (D_80108F70_mgresultbattle == 2) {
                for (i = 0; i < 4; i++) {
                    if (GwPlayer[i].bonusCoin == 0) {
                        GwPlayer[i].gameCoin += 2;
                        break;
                    }
                }
                D_80108F70_mgresultbattle = 0;
            }
            break;
    }
    n = 0;
    for (i = 0; i < 4; i++) {
        for (r = 0; r < 4; r++) {
            p = (s8)D_80108F8C_mgresultbattle[r];
            if (i == GwPlayer[p].bonusCoin) {
                sorted[n++] = p;
            }
        }
    }
    for (i = 0; i < 4; i++) {
        D_80108F8C_mgresultbattle[i] = sorted[i];
    }
}

typedef struct MRBPlayerObj {
    omObjData *obj;
    void (*func)();
} MRBPlayerObj;

extern MRBPlayerObj D_80108F50_mgresultbattle[4];
extern Vec D_801089D0_mgresultbattle[4];
extern s32 D_800A178C_main[][6];
void func_80106908_mgresultbattle(void);
void func_80106910_mgresultbattle(void);

void func_80106660_mgresultbattle(void) {
    omObjData *obj;
    s32 i;
    s32 chr;

    for (i = 0; i < 4; i++) {
        obj = omAddObj(0x14, 4, 8, -1, NULL);
        D_80108F50_mgresultbattle[i].obj = obj;
        chr = GwPlayer[(s8)D_80108F8C_mgresultbattle[i]].chr;
        obj->model[1] = func_8000B108_main(D_800A178C_main[chr][0] | D_800A178C_main[chr][1], 0x2B9);
        func_8001C814_main(obj->model[1], 2, 2);
        obj->model[2] = func_8000B108_main(9, 0x2B9);
        Hu3DModelPosSet(obj->model[2], 0.0f, -5.0f, 0.0f);
        func_8000B460_main(obj, 0, func_80017BB8_main(chr, 0));
        func_8000B460_main(obj, 1, func_80017BB8_main(chr, 0x2F));
        func_8000B460_main(obj, 2, func_80017BB8_main(chr, 0x36));
        func_8000B460_main(obj, 3, func_80017BB8_main(chr, 0x25));
        func_8001C5B4_main(obj->model[1], obj->motion[0]);
        func_8001C814_main(obj->model[1], 2, 2);
        Hu3DModelPosSet(obj->model[1], D_801089D0_mgresultbattle[i].x, D_801089D0_mgresultbattle[i].y, D_801089D0_mgresultbattle[i].z);
        Hu3DModelPosSet(obj->model[2], D_801089D0_mgresultbattle[i].x, D_801089D0_mgresultbattle[i].y, D_801089D0_mgresultbattle[i].z);
        obj->trans.x = 0.0f;
        obj->trans.y = 0.0f;
        obj->trans.z = 0.0f;
        Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
        omPrcSetDestructor(0, func_80106908_mgresultbattle);
        D_80108F50_mgresultbattle[i].func = func_80106910_mgresultbattle;
    }
    while (1) {
        for (i = 0; i < 4; i++) {
            D_80108F50_mgresultbattle[i].func(obj);
            HuPrcVSleep();
        }
    }
}

void func_80106908_mgresultbattle(void) {
}

void func_80106910_mgresultbattle(void) {
}

extern void (*D_80108F54_mgresultbattle)();
void func_801069FC_mgresultbattle(omObjData *obj);
void func_8001C624_main(s16, s16, s16, s16, s16);

void func_80106918_mgresultbattle(void) {
    s16 coin;
    omObjData *obj;
    s32 i;
    s32 m;
    s32 p;

    for (i = 0; i < 4; i++) {
        obj = D_80108F50_mgresultbattle[i].obj;
        p = (s8)D_80108F8C_mgresultbattle[i];
        coin = GwPlayer[p].gameCoin;
        m = 1;
        if (coin > 0) {
            func_8004ACE0_main(0x274, p);
        } else {
            m = 2;
        }
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[m]].unk02, 0, 20, 0);
    }
    D_80108F54_mgresultbattle = func_801069FC_mgresultbattle;
}

extern void (*D_80108F54_mgresultbattle)();

void func_801069FC_mgresultbattle(omObjData *obj) {
    s32 pressed;
    s32 t;
    s32 i;

    HuPrcSleep(5);
    while (!(func_8001C7D0_main(obj->model[1]) < 0.0f)) {
        HuPrcVSleep();
    }
    while (TRUE) {
        if (D_800CCF58_main[HmfModelData[obj->model[1]].unk02].unk02 <= HmfModelData[obj->model[1]].unk40) {
            pressed = 0;
            for (t = 0; t < 40; t++) {
                for (i = 0; i < 4; i++) {
                    if (!(GwPlayer[i].stat & 1) && (D_800D5558_main[GwPlayer[i].pad] & 0x8000)) {
                        pressed = 1;
                        break;
                    }
                }
                if (pressed == 1) {
                    break;
                }
                HuPrcVSleep();
            }
            D_801088D0_mgresultbattle = 4;
            break;
        }
        HuPrcVSleep();
    }
    D_80108F54_mgresultbattle = func_80106910_mgresultbattle;
}

const s32 D_80108908_mgresultbattle[] = { 4, 7, 10, 13, 16, 19 };
const f32 D_80108920_mgresultbattle[][4] = {
    { 0.7f, 0.3f, 0.0f, 0.0f },
    { 0.5f, 0.0f, 0.0f, 0.0f },
    { 0.5f, 0.0f, 0.0f, 0.0f },
    { 3.0f, 0.0f, 0.0f, 0.0f },
    { 0.6f, 0.2f, 0.0f, 0.0f },
    { 0.7f, 0.1f, 0.0f, 0.0f },
    { 0.7f, 0.3f, 0.0f, 0.0f },
    { 0.25f, 0.0f, 0.0f, 0.0f },
};
const s8 D_801089A0_mgresultbattle[] = { 0, 0, 0, 1, 0, 0, 0, 0, 0, 0, 0, 0, 67, -106, 0, 0, 0, 0, 0, 0 };

// "item_hook" is used by 4F4980.c, but its bytes sit in this file's rodata.
const char D_801089B4_mgresultbattle[] = "item_hook";
