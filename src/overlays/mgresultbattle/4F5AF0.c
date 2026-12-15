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

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", func_80107D10_mgresultbattle);

void func_80107F94_mgresultbattle(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_801089C0_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_801089D0_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_801089D4_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_801089D8_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_80108A00_mgresultbattle);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", D_80108A10_mgresultbattle);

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

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", func_801082C0_mgresultbattle);

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultbattle/4F5AF0", func_80108510_mgresultbattle);

void func_80108858_mgresultbattle(s16 index) {
    func_8000BB94_main(D_80108F30_mgresultbattle[index]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][0]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][1]);
    func_8000BB94_main(D_80108F38_mgresultbattle[index][2]);
}
