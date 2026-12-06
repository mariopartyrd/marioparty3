#include "common.h"
#include "../ovl_80_shared_board/FA250.h"

s32 func_800329B4_main(void *);

void MBModelInit(void);
void func_800F26E8_shared_board(void);
void func_800EE700_shared_board(void);
void func_800F2A20_shared_board(void);

void func_800F2A34_shared_board(void);
void func_800EE740_shared_board(void);
void func_800F27C4_shared_board(void);
void MBModelClose(void);

GW_PLAYER *MBPlayerGet(s32 playerIndex);

void func_8010751C_opboardtutorial(void);
extern s32 D_801075C0_opboardtutorial;
void func_800F4730_shared_board(void);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_801059A0_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80105AFC_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80105C7C_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80105DE0_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80105FA8_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_801060B4_opboardtutorial);

s16 func_80106184_opboardtutorial(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

void func_801061CC_opboardtutorial(s32 arg0, s32 arg1) {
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

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80106254_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_801062E8_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_801063A4_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_801068E4_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80106990_opboardtutorial);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", D_80107740_opboardtutorial);

INCLUDE_RODATA("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", D_80107744_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80106F40_opboardtutorial);

INCLUDE_ASM("asm/nonmatchings/overlays/opboardtutorial/3CDEC0", func_80107408_opboardtutorial);

void func_80107448_opboardtutorial(void) {
    if (WipeStatGet() == 0) {
        func_80107594_opboardtutorial();
        func_8010751C_opboardtutorial();
        func_8005F524_main();
        if (D_801075C0_opboardtutorial != 0) {
            func_800F4730_shared_board();
        }
        omOvlReturnEx(1);
    }
}

void func_801074A4_opboardtutorial(omObjData *obj) {
    if (D_800D530C_main != 0) {
        WipeCreateOut(2, 20);
        obj->func = (void *)func_80107448_opboardtutorial;
    }
}

void func_801074E8_opboardtutorial(void) {
    MBModelInit();
    func_800F26E8_shared_board();
    func_800EE700_shared_board();
    func_800F2A20_shared_board();
}

void func_8010751C_opboardtutorial(void) {
    func_800F2A34_shared_board();
    func_800EE740_shared_board();
    func_800F27C4_shared_board();
    MBModelClose();
}

void func_80107550_opboardtutorial(void) {
    Hu3DCamInit(1);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    func_800E6630_shared_board((u32)hvq_data_ROM_START);
    MBBackLoad(0x15);
}

void func_80107594_opboardtutorial() {
    MBBackKill();
    MBBackClose();
}
