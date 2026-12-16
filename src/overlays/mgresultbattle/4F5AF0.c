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
extern void (*D_80108F88_mgresultbattle)(void);
extern s8 D_801088D8_mgresultbattle;

extern s32 D_801088E0_mgresultbattle[4];

extern omObjData *D_80108F90_mgresultbattle;

extern u16 D_80108F30_mgresultbattle[];
extern u16 D_80108F38_mgresultbattle[][3];

extern omObjData *D_80108F7C_mgresultbattle;

extern s32 D_80108A00_mgresultbattle[];
extern f32 D_80108A10_mgresultbattle[];
extern Vec D_801089D0_mgresultbattle[4];
extern void (*D_80108F80_mgresultbattle)(omObjData *);
void func_80107F94_mgresultbattle(void);
void func_80107F9C_mgresultbattle(omObjData *);

void func_80107D10_mgresultbattle(void) {
    omObjData *obj;
    s32 i;

    obj = omAddObj(0x14, 8, 8, -1, NULL);
    D_80108F7C_mgresultbattle = obj;
    obj->model[0] = func_8000B108_main(0x1B0005, 0x2B9);
    for (i = 0; i < 4; i++) {
        obj->model[i + 1] = func_8000B108_main(D_80108A00_mgresultbattle[GwPlayer[(s8)D_80108F8C_mgresultbattle[i]].bonusCoin], 0x16B9);
        func_8001C814_main(obj->model[i + 1], 2, 0);
        func_8001C814_main(obj->model[i + 1], 1, 1);
        func_8001C258_main(obj->model[i + 1], 4, 4);
        Hu3DModelPosSet(obj->model[i + 1], D_801089D0_mgresultbattle[i].x, D_801089D0_mgresultbattle[i].y, D_801089D0_mgresultbattle[i].z);
        Hu3DModelRotSet(obj->model[i + 1], 0.0f, D_80108A10_mgresultbattle[i], 0.0f);
        func_8001C258_main(obj->model[i + 1], 4, 0);
        func_8001C6A8_main(obj->model[i + 1], D_800CCF58_main[HmfModelData[obj->model[i + 1]].unk02].unk02);
        func_8001C814_main(obj->model[i + 1], 1, 1);
    }
    obj->trans.x = 0.0f;
    obj->trans.y = -5.0f;
    obj->trans.z = 0.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    omPrcSetDestructor(0, func_80107F94_mgresultbattle);
    D_80108F80_mgresultbattle = func_80107F9C_mgresultbattle;
    HuPrcSleep(2);
    while (1) {
        D_80108F80_mgresultbattle(obj);
        HuPrcVSleep();
    }
}

void func_80107F94_mgresultbattle(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_801089C0_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_801089D0_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_801089D4_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_801089D8_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_80108A00_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_80108A10_mgresultbattle);

typedef struct MRBPlayerObj {
    omObjData *obj;
    void (*func)();
} MRBPlayerObj;
extern MRBPlayerObj D_80108F50_mgresultbattle[4];
extern Vec D_801089D0_mgresultbattle[4];
void func_80016B00_main(s16, s16, char *, f32 (*)[4]);

void func_80107F9C_mgresultbattle(omObjData *obj) {
    f32 mtx[4][4];
    s32 i;
    s16 model;

    for (i = 0; i < 4; i++) {
        model = obj->model[i + 1];
        func_80016B00_main(model, HmfModelData[model].unk40, "chara", mtx);
        Hu3DModelPosSet(D_80108F50_mgresultbattle[i].obj->model[1],
                        mtx[3][0] + D_801089D0_mgresultbattle[i].x,
                        mtx[3][1] + D_801089D0_mgresultbattle[i].y,
                        mtx[3][2] + D_801089D0_mgresultbattle[i].z);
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

extern omObjData *D_80108F84_mgresultbattle;
void func_8010829C_mgresultbattle(void);
void func_801082A4_mgresultbattle(void);

void func_80108130_mgresultbattle(void) {
    omObjData *obj;
    s16 sprite;
    s16 sprite2;
    s32 i;
    s32 j;

    obj = omAddObj(20, 0, 0, -1, NULL);
    D_80108F84_mgresultbattle = obj;
    sprite = func_8000B838_main(0x1B0006);
    for (j = 0; j < 4; j++) {
        D_80108F30_mgresultbattle[j] = InitEspriteSlot(sprite, 0, 0);
        func_8000BB94_main(D_80108F30_mgresultbattle[j]);
    }
    sprite2 = func_8000B838_main(0x1B0007);
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            D_80108F38_mgresultbattle[i][j] = InitEspriteSlot(sprite2, 0, 0);
            func_8000BB94_main(D_80108F38_mgresultbattle[i][j]);
        }
    }
    omPrcSetDestructor(0, func_801082A4_mgresultbattle);
    D_80108F88_mgresultbattle = func_8010829C_mgresultbattle;
    while (TRUE) {
        ((void (*)(omObjData *))D_80108F88_mgresultbattle)(obj);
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

void func_8000BE5C_main(u16, f32, f32);
void func_80108510_mgresultbattle(s16, s16, s16);
void func_80106918_mgresultbattle(void);

void func_801082C0_mgresultbattle(void) {
    Vec pos;
    Vec2f scr;
    Vec2f spot[4];
    s32 i;

    for (i = 0; i < 4; i++) {
        pos.x = HmfModelData[D_80108F50_mgresultbattle[i].obj->model[1]].pos.x;
        pos.y = HmfModelData[D_80108F50_mgresultbattle[i].obj->model[1]].pos.y;
        pos.z = HmfModelData[D_80108F50_mgresultbattle[i].obj->model[1]].pos.z;
        Hu3DCam3DToScreen(0, &pos, &scr);
        func_8000BBD4_main(D_80108F30_mgresultbattle[i], scr.x, (s32)scr.y - 48);
        func_8000BB54_main(D_80108F30_mgresultbattle[i]);
        func_8000BE5C_main(D_80108F30_mgresultbattle[i], 0.0f, 0.0f);
        spot[i] = scr;
    }
    for (i = 0; i < 20; i++) {
        sindf(i * 4.5f);
        HuPrcVSleep();
    }
    for (i = 0; i < 4; i++) {
        func_8000BE5C_main(D_80108F30_mgresultbattle[i], 1.0f, 1.0f);
        func_80108510_mgresultbattle(i, spot[i].x, (s32)spot[i].y - 48);
    }
    func_80106918_mgresultbattle();
    HuPrcSleep(50);
    D_80108F88_mgresultbattle = func_8010829C_mgresultbattle;
}

void func_8000BD50_main(u16, s16);

void func_80108510_mgresultbattle(s16 player, s16 x, s16 y) {
    s32 coin = GwPlayer[(s8)D_80108F8C_mgresultbattle[player]].gameCoin;

    if (coin < 10) {
        func_8000BB54_main(D_80108F38_mgresultbattle[player][0]);
        func_8000BB54_main(D_80108F38_mgresultbattle[player][1]);
        func_8000BBD4_main(D_80108F38_mgresultbattle[player][0], x - 6, y - 18);
        func_8000BBD4_main(D_80108F38_mgresultbattle[player][1], x + 4, y - 18);
        func_8000BD50_main(D_80108F38_mgresultbattle[player][0], 11);
        func_8000BD50_main(D_80108F38_mgresultbattle[player][1], coin % 10);
    } else {
        func_8000BB54_main(D_80108F38_mgresultbattle[player][0]);
        func_8000BB54_main(D_80108F38_mgresultbattle[player][1]);
        func_8000BB54_main(D_80108F38_mgresultbattle[player][2]);
        func_8000BBD4_main(D_80108F38_mgresultbattle[player][0], x - 11, y - 18);
        func_8000BBD4_main(D_80108F38_mgresultbattle[player][1], x - 1, y - 18);
        func_8000BBD4_main(D_80108F38_mgresultbattle[player][2], x + 9, y - 18);
        if (coin < 100) {
            func_8000BD50_main(D_80108F38_mgresultbattle[player][0], 11);
        } else {
            func_8000BD50_main(D_80108F38_mgresultbattle[player][0], coin / 100 % 10);
        }
        func_8000BD50_main(D_80108F38_mgresultbattle[player][1], coin / 10 % 10);
        func_8000BD50_main(D_80108F38_mgresultbattle[player][2], coin % 10);
    }
}

void func_80108858_mgresultbattle(s16 index) {
    func_8000BB94_main(D_80108F30_mgresultbattle[index]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][0]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][1]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][2]);
}
