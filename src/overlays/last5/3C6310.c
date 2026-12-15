#include "common.h"
#include "../ovl_80_shared_board/FA250.h"

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_800EE700_shared_board(void);

void MBModelClose(void);
void func_800EE740_shared_board(void);
void func_800F27C4_shared_board(void);

void func_800F4730_shared_board(void);

void func_80105F9C_last5(void);

extern s32 D_801074F0_last5[];
extern s32 D_80107568_last5[];
void MBStatusPosSet(s32, s16, s16);

typedef struct Last5Size {
    /* 0x00 */ s16 w;
    /* 0x02 */ s16 h;
} Last5Size;

#include "game/window.h"
void func_800EE2C0_shared_board(s16);

extern omObjData *D_8010757C_last5;

void func_801072FC_last5(omObjData *);
void func_800D95C4_shared_board(f32);
void func_800F453C_shared_board(void);
void func_800F7108_shared_board(void);
void func_80107178_last5(void);
extern u8 D_80107550_last5;

typedef struct L5Spr {
    char pad0[0xA];
    s16 group;
    s16 *sprites;
} L5Spr;
extern L5Spr *D_80107578_last5;

void func_80106100_last5(void);
void func_80106768_last5(void);
extern s32 D_80107558_last5[];
s32 MBRand(f32);
s32 BoardPlayerRankCalc(s32 player);

void func_801059A0_last5(void) {
    s32 i;

    D_80107550_last5 = GwSystem.current_board_index;
    omInitObjMan(50, 50);
    func_801073B0_last5();
    func_80107358_last5();
    func_800D95C4_shared_board(1000.0f);
    func_8005A6B0_main();
    func_800F453C_shared_board();
    func_800F7108_shared_board();
    for (i = 0; i < 4; i++) {
        MBStatusPosSet(i, 30, -50);
    }
    omAddPrcObj(func_80107178_last5, 0x300, 0x2000, 0);
    omAddObj(0x1000, 0, 0, -1, func_801072FC_last5);
}

s16 func_80105A68_last5(Last5Size *size, s16 x, s16 y) {
    return func_80061188_main(-1, x, y, size->w, size->h, 0);
}

void func_80105AAC_last5(s16 window) {
    D_800CC69C_main[window].unk20 = 1;
    HuPrcVSleep();
    func_800EE2C0_shared_board(window);
}

s16 func_80105B04_last5(s32 mess, u32 ins0, u32 ins1, u32 ins2, u32 ins3, u32 ins4, s16 x, s16 y) {
    Last5Size size;
    s16 window;

    if (ins0 != 0) {
        func_8006022C_main(ins0, 0);
    }
    if (ins1 != 0) {
        func_8006022C_main(ins1, 1);
    }
    if (ins2 != 0) {
        func_8006022C_main(ins2, 2);
    }
    if (ins3 != 0) {
        func_8006022C_main(ins3, 3);
    }
    if (ins4 != 0) {
        func_8006022C_main(ins4, 4);
    }
    func_80060394_main(1, &size.w, mess);
    window = func_80105A68_last5(&size, x, y);
    if (ins0 != 0) {
        func_8005B6BC_main(window, ins0, 0);
    }
    if (ins1 != 0) {
        func_8005B6BC_main(window, ins1, 1);
    }
    if (ins2 != 0) {
        func_8005B6BC_main(window, ins2, 2);
    }
    if (ins3 != 0) {
        func_8005B6BC_main(window, ins3, 3);
    }
    if (ins4 != 0) {
        func_8005B6BC_main(window, ins4, 4);
    }
    func_8005B43C_main(window, mess, -1, -1);
    func_80061388_main(window);
    func_800EE2C0_shared_board(window);
    return window;
}

void func_80105C9C_last5(s16 arg0) {
    func_80061A5C_main(arg0, 0);
    func_8005F364_main(arg0);
}

void func_80105CD4_last5(omObjData *obj) {
    f32 scale;

    obj->work[0]++;
    obj->rot.x += 30.0f;
    obj->scale.x = scale = sindf(obj->rot.x) + 1.0f;
    HuSprScaleSet(D_80107578_last5->group, 1, scale, scale);
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
    if (obj->work[0] >= 21) {
        func_80055458_main(D_80107578_last5->group, 0, (31 - obj->work[0]) * 25);
        func_80055458_main(D_80107578_last5->group, 1, (31 - obj->work[0]) * 25);
    }
}

L5Spr *func_800F2C48_shared_board(s16, s16);
void func_800F2CA4_shared_board(L5Spr *);

void func_80105DEC_last5(void) {
    void *data;
    omObjData *obj;

    D_80107578_last5 = func_800F2C48_shared_board(2, 0);
    data = DataRead(0x1301DE);
    D_80107578_last5->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80107578_last5->group, 0, D_80107578_last5->sprites[0], 0);
    HuSprPriSet(D_80107578_last5->group, 0, 0x11);
    HuSprAttrSet(D_80107578_last5->group, 0, 0x1000);
    func_80054904_main(D_80107578_last5->group, 0, 160, 100);
    data = DataRead(0x1301DF);
    D_80107578_last5->sprites[1] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80107578_last5->group, 1, D_80107578_last5->sprites[1], 3);
    HuSprPriSet(D_80107578_last5->group, 1, 0x10);
    HuSprAttrSet(D_80107578_last5->group, 1, 0x1000);
    func_80054904_main(D_80107578_last5->group, 1, 160, 100);
    obj = omAddObj(0x1000, 0, 0, -1, func_80105CD4_last5);
    HuPrcSleep(30);
    omDelObj(obj);
    func_800F2CA4_shared_board(D_80107578_last5);
    HuPrcSleep(10);
}

void func_80105F9C_last5(void) {
    s32 angle = 0;
    s32 player = *(s32 *)HuPrcCurrentGet()->user_data;

    do {
        MBStatusPosSet(D_80107568_last5[player], 30, sindf(angle) * 250.0f - (241 - D_801074F0_last5[player]));
        angle += 5;
        HuPrcVSleep();
    } while (angle < 110);
    MBStatusPosSet(D_80107568_last5[player], 30, D_801074F0_last5[player]);
    omDelPrcObj(NULL);
}

Process *func_801060A4_last5(s32 arg0) {
    Process *process;
    s32 *work;

    process = omAddPrcObj(func_80105F9C_last5, 0xA, 0, 0x40);
    work = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = work;
    *work = arg0;
    return process;
}

INCLUDE_ASM("asm/nonmatchings/overlays/last5/3C6310", func_80106100_last5);

void func_801066E0_last5(omObjData *obj) {
    D_8010757C_last5->scale.x = sindf(obj->rot.x) * 20.0f + obj->rot.y;
    obj->rot.x += 5.0f;
    if (obj->rot.x >= 360.0f) {
        obj->rot.x -= 360.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/last5/3C6310", func_80106768_last5);

void func_80107178_last5(void) {
    s32 i;
    s32 rank;
    s32 count;

    for (i = 0; i < 4; i++) {
        D_80107558_last5[i] = BoardPlayerRankCalc(i);
    }
    for (rank = 0; rank < 4; rank++) {
        for (count = 0, i = 0; i < 4; i++) {
            if (D_80107558_last5[i] == rank) {
                count++;
                if (count >= 2) {
                    D_80107558_last5[i] = rank + count - 1;
                }
            }
        }
    }
    for (i = 0; i < 4; i++) {
        D_80107568_last5[D_80107558_last5[i]] = i;
    }
    if (MBRand(3.0f) == 0) {
        func_80106100_last5();
    } else {
        func_80106768_last5();
    }
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_801072B0_last5(void) {
    if (WipeStatGet() == 0) {
        func_80107450_last5();
        func_80107384_last5();
        func_800F4730_shared_board();
        func_8005F524_main();
        omOvlReturnEx(1);
    }
}

void func_801072FC_last5(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeColorSet(255, 255, 255);
        WipeCreateOut(2, 20);
        HuAudSeqFadeOut(60);
        obj->func = (void *)func_801072B0_last5;
    }
}

void func_80107358_last5(void) {
    MBModelInit();
    func_800F26E8_shared_board();
    func_800EE700_shared_board();
}

void func_80107384_last5(void) {
    func_800EE740_shared_board();
    func_800F27C4_shared_board();
    MBModelClose();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/last5/3C6310", D_80107510_last5);

INCLUDE_RODATA("asm/nonmatchings/overlays/last5/3C6310", D_80107520_last5);

void func_801073B0_last5(void) {
    s32 sp10[] = { 4, 7, 0xA, 0xD, 0x10, 0x13 };

    Hu3DCamInit(1);
    func_800E6630_shared_board((u32)hvq_data_ROM_START);
    MBBackLoad(sp10[GwSystem.current_board_index]);
    func_800E9344_shared_board(1000.0f, 10000.0f);
}

void func_80107450_last5(void) {
    MBBackKill();
    MBBackClose();
}
