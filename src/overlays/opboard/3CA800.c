#include "common.h"
#include "../ovl_80_shared_board/FA250.h"

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_800EE700_shared_board(void);
void func_800F2A20_shared_board(void);

void func_800F2A34_shared_board(void);
void func_800EE740_shared_board(void);
void func_800F27C4_shared_board(void);
void MBModelClose(void);

GW_PLAYER *MBPlayerGet(s32 playerIndex);

void func_80108C8C_opboard(void);
extern s32 D_80108D70_opboard;
void func_800F4730_shared_board(void);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801059A0_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80105AE0_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80105C60_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80105DC4_opboard);

void func_80105F8C_opboard(s32 arg0, s32 arg1) {
    GW_PLAYER *temp_s1;
    GW_PLAYER *temp_s2;
    void *temp_v0;

    temp_s1 = MBPlayerGet(arg0);
    temp_s2 = MBPlayerGet(arg1);
    temp_v0 = HuMemMemoryAllocPerm(0x38U);
    bcopy(temp_s1, temp_v0, 0x38);
    bcopy(temp_s2, temp_s1, 0x38);
    bcopy(temp_v0, temp_s2, 0x38);
    HuMemMemoryFreePerm(temp_v0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80106014_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801060A8_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801061FC_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801062CC_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80106388_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801066F0_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80106CFC_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_801071F4_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_8010727C_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80107580_opboard);

void func_80107E28_opboard(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80107E58_opboard);

INCLUDE_ASM("asm/nonmatchings/overlays/opboard/3CA800", func_80108B3C_opboard);

void func_80108BB0_opboard(void) {
    if (WipeStatGet() == 0) {
        func_80108D44_opboard();
        func_80108C8C_opboard();
        func_8005F524_main();
        if (D_80108D70_opboard != 0) {
            func_800F4730_shared_board();
        }
        omOvlReturnEx(1);
    }
}

void func_80108C0C_opboard(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        HuAudSeqFadeOut(60);
        obj->func = (void *)func_80108BB0_opboard;
    }
}

void func_80108C58_opboard(void) {
    MBModelInit();
    func_800F26E8_shared_board();
    func_800EE700_shared_board();
    func_800F2A20_shared_board();
}

void func_80108C8C_opboard(void) {
    func_800F2A34_shared_board();
    func_800EE740_shared_board();
    func_800F27C4_shared_board();
    MBModelClose();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108F80_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108F98_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108FB0_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108FC0_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108FD8_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80108FF0_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80109008_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80109020_opboard);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboard/3CA800", D_80109038_opboard);

void func_80108CC0_opboard(void) {
    s32 sp10[] = { 3, 6, 9, 0xC, 0xF, 0x12 };

    Hu3DCamInit(1);
    func_800E6630_shared_board((u32)hvq_data_ROM_START);
    MBBackLoad(sp10[GwSystem.current_board_index]);
}

void func_80108D44_opboard() {
    MBBackKill();
    MBBackClose();
}
