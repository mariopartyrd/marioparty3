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
extern s32 D_80108908_mgresultbattle[];
void func_80107610_mgresultbattle(void);
extern void (*D_80108F94_mgresultbattle)(void);
void func_801082C0_mgresultbattle(void);
extern void (*D_80108F88_mgresultbattle)();
extern s8 D_801088D8_mgresultbattle;

extern s32 D_801088E0_mgresultbattle[4];

extern omObjData *D_80108F90_mgresultbattle;

extern u16 D_80108F30_mgresultbattle[];
extern u16 D_80108F38_mgresultbattle[][3];

extern omObjData *D_80108F7C_mgresultbattle;

typedef struct MrbPair8 {
    omObjData *obj;
    s32 unk4;
} MrbPair8;
void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
extern Vec D_801089D0_mgresultbattle[];
extern MrbPair8 D_80108F50_mgresultbattle[];

extern omObjData *D_80108F84_mgresultbattle;
void func_8010829C_mgresultbattle(void);
void func_801082A4_mgresultbattle(void);

extern s8 D_801088D0_mgresultbattle;
extern s32 D_801088D4_mgresultbattle;
void func_801075FC_mgresultbattle(void);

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

void func_80105CAC_mgresultbattle(omObjData *obj) {
    s32 state = D_801088D0_mgresultbattle;
    s32 i;
    s32 coin;
    s32 sum;

    switch (state) {
        case 0:
            HuAudSeqPlay(0x15);
            D_801088D4_mgresultbattle = 0;
            state++;
            break;
        case 2:
            if (D_801088D4_mgresultbattle++ < 6) {
                break;
            }
            func_801075FC_mgresultbattle();
            D_801088D4_mgresultbattle = 0;
            state++;
            break;
        case 1:
            state++;
            break;
        case 4:
            for (i = 0; i < 4; i++) {
                sum = GwPlayer[i].coin + GwPlayer[i].gameCoin;
                if (sum < 1000) {
                    coin = sum;
                } else {
                    coin = 999;
                }
                GwPlayer[i].coin = coin;
                MBPlayerCoinAdd(i, 0);
            }
            WipeCreateOut(0, 20);
            HuAudSeqFadeOut(30);
            func_8004AB0C_main(30);
            state++;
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
    D_801088D0_mgresultbattle = state;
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

void func_80105F78_mgresultbattle(Gfx **gfxp, s32 arg1, s32 arg2) {
    Gfx *gfx = *gfxp;

    gDPPipeSync(gfx++);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, 20, 2, 0x0);
    gSPClearGeometryMode(gfx++, 0x3F0604);
    gSPSetGeometryMode(gfx++, 0x200404);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, 19, 1, 0x0);
    gDPSetPrimColor(gfx++, 0, 0, 0, 0, 0, 127);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_L, 3, 29, 0x5041C8);
    gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFDF6FB);
    gSPSetOtherMode(gfx++, G_SETOTHERMODE_H, 14, 2, 0x0);
    gDPSetFillColor(gfx++, 0x10001);
    gDPFillRectangle(gfx++, 0, 0, 319, 239);
    *gfxp = gfx;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_801060A4_mgresultbattle);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80106660_mgresultbattle);

void func_80106908_mgresultbattle(void) {
}

void func_80106910_mgresultbattle(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80106918_mgresultbattle);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_801069FC_mgresultbattle);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80106BA0_mgresultbattle);

void func_80106E98_mgresultbattle(void) {
}

void func_80106EA0_mgresultbattle(void) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_801088E0_mgresultbattle[i] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80106ED0_mgresultbattle);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80107260_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_80108908_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_80108920_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_801089A0_mgresultbattle);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80107400_mgresultbattle);

void func_801075EC_mgresultbattle(void) {
}

void func_801075F4_mgresultbattle(void) {
}

void func_801075FC_mgresultbattle(void) {
    D_80108F94_mgresultbattle = func_80107610_mgresultbattle;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80107610_mgresultbattle);

void func_80107B5C_mgresultbattle(f32 x, f32 y, f32 z) {
    omObjData *obj = D_80108F90_mgresultbattle;

    Hu3DModelPosSet(obj->model[1], x, y, z);
    Hu3DModelPosSet(obj->model[3], x, y, z);
}

void func_80107BDC_mgresultbattle(f32 rotZ) {
    omObjData *obj = D_80108F90_mgresultbattle;

    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, rotZ);
    Hu3DModelRotSet(obj->model[3], 0.0f, 0.0f, rotZ);
}

void func_80107C44_mgresultbattle(void) {
    omObjData *obj = D_80108F90_mgresultbattle;

    func_8001C258_main(obj->model[1], 4, 0);
    func_8001C258_main(obj->model[2], 4, 0);
    func_8001C258_main(obj->model[3], 4, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80107CA4_mgresultbattle);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80107D10_mgresultbattle);

void func_80107F94_mgresultbattle(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_801089C0_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_801089D0_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_801089D4_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_801089D8_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_80108A00_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F3780", D_80108A10_mgresultbattle);

void func_80107F9C_mgresultbattle(omObjData *obj) {
    f32 mtx[4][4];
    s16 model;
    s32 i;

    for (i = 0; i < 4; i++) {
        model = obj->model[i + 1];
        func_80016B00_main(model, HmfModelData[model].unk40, "chara", mtx);
        Hu3DModelPosSet(D_80108F50_mgresultbattle[i].obj->model[1], mtx[3][0] + D_801089D0_mgresultbattle[i].x,
                        mtx[3][1] + D_801089D0_mgresultbattle[i].y, mtx[3][2] + D_801089D0_mgresultbattle[i].z);
    }
}

void func_801080A0_mgresultbattle(void) {
    omObjData *obj = D_80108F7C_mgresultbattle;
    s32 i;

    for (i = 0; i < 4; i++) {
        func_8001C258_main(obj->model[i + 1], 4, 0);
        func_8001C814_main(obj->model[i + 1], 1, 0);
        func_8001C6A8_main(obj->model[i + 1], 0);
    }
}

void func_80108130_mgresultbattle(void) {
    omObjData *obj;
    s16 file;
    s32 i;
    s32 j;

    obj = omAddObj(0x14, 0, 0, -1, NULL);
    D_80108F84_mgresultbattle = obj;
    file = func_8000B838_main(0x1B0006);
    for (j = 0; j < 4; j++) {
        D_80108F30_mgresultbattle[j] = InitEspriteSlot(file, 0, 0);
        func_8000BB94_main(D_80108F30_mgresultbattle[j]);
    }
    file = func_8000B838_main(0x1B0007);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            D_80108F38_mgresultbattle[i][j] = InitEspriteSlot(file, 0, 0);
            func_8000BB94_main(D_80108F38_mgresultbattle[i][j]);
        }
    }
    omPrcSetDestructor(NULL, func_801082A4_mgresultbattle);
    D_80108F88_mgresultbattle = func_8010829C_mgresultbattle;
    while (1) {
        D_80108F88_mgresultbattle(obj);
        HuPrcVSleep();
    }
}

void func_8010829C_mgresultbattle(void) {
}

void func_801082A4_mgresultbattle(void) {
}

void func_801082AC_mgresultbattle(void) {
    D_80108F88_mgresultbattle = func_801082C0_mgresultbattle;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_801082C0_mgresultbattle);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F3780", func_80108510_mgresultbattle);

void func_80108858_mgresultbattle(s16 index) {
    func_8000BB94_main(D_80108F30_mgresultbattle[index]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][0]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][1]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][2]);
}
