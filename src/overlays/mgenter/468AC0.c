#include "common.h"

extern s16 D_80109B20_mgenter;
extern s16 D_80109B34_mgenter;
extern s16 D_80109B36_mgenter;
extern s16 D_80109B38_mgenter;
extern s16 D_80109B3A_mgenter;

extern u16 D_80109AA4_mgenter;
extern s16 D_80109AA6_mgenter;
extern u16 D_800D530C_main;
void func_801089A0_mgenter(omObjData *);

void func_80109820_mgenter(void);
extern s16 D_80109B76_mgenter;
extern s16 D_80109B7C_mgenter;
extern s16 D_80109B98_mgenter;

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_801059D0_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80105C60_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80105CD8_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80106294_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80106568_mgenter);

void func_80106710_mgenter(u8 *str) {
    u8 *src = str;

    while (*src != 0) {
        *str = *src;
        if (*src >= 0x20 || *src == 0x10 || *src == 0x20 || *src == 0x11) {
            str++;
        }
        src++;
    }
    *str = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_8010677C_mgenter);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgenter/468AC0", D_80109AC0_mgenter);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgenter/468AC0", D_80109AC4_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80106BD0_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_801079B4_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80107E5C_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80107F0C_mgenter);

void func_80108560_mgenter(s16 arg0, s16 arg1, s16 arg2, s16 arg3) {
    D_80109B34_mgenter = arg0;
    D_80109B36_mgenter = arg2;
    D_80109B38_mgenter = arg1;
    D_80109B3A_mgenter = arg3;
    D_80109B20_mgenter = 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_80108590_mgenter);

INCLUDE_ASM("asm/nonmatchings/overlays/mgenter/468AC0", func_801087C0_mgenter);

void func_80108934_mgenter(omObjData *obj) {
    if (D_80109AA4_mgenter != 0 || D_800D530C_main != 0) {
        WipeCreateOut(0, 8);
        if (D_80109AA6_mgenter == 0) {
            HuAudSeqFadeOut(60);
        }
        obj->func = func_801089A0_mgenter;
    }
}

void func_801089A0_mgenter(omObjData *obj) {
    if (WipeStatGet() == 0) {
        func_80109820_mgenter();
        func_8005F524_main();
        switch (D_80109B7C_mgenter) {
            case 0:
                omOvlReturnEx(1);
                break;
            case 2:
                omOvlCallEx(D_80109B76_mgenter, D_80109B98_mgenter, 0x111);
                break;
            case 1:
                omOvlGotoEx(D_80109B76_mgenter, D_80109B98_mgenter, 0x111);
                break;
        }
    }
}
