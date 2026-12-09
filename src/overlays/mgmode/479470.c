#include "common.h"
#include "game/window.h"

extern s32 D_801195D0_mgmode;

void func_801168E0_mgmode(s32);

extern s32 D_801194C0_mgmode;
void func_80115CDC_mgmode(s32, s32, s16, s32);

s32 func_80116794_mgmode(void *);
extern u8 D_8011A270_mgmode[];
void func_80115CAC_mgmode(s16);

extern void *D_8011B610_mgmode[3];

void func_801169C8_mgmode(s32, s16);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80112200_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80112CF4_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80112F98_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80113204_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801134C0_mgmode);

extern s16 D_800D1F2C_main;
extern s32 D_800CE298_main;
extern s32 D_800D1FDC_main;
extern s16 D_800CE29C_main;
#define MGQ_MG D_800CE29C_main
extern s16 D_800D1FE0_main;
extern s16 D_800CB894_main;
#define MGQ_COIN D_800D1FE0_main
extern u16 D_800A6D46_main[];
extern s16 D_8011B8B0_mgmode[];
extern s8 D_80118EB1_mgmode;
extern s16 D_80118EB4_mgmode;
extern u16 D_801194C4_mgmode;
extern s32 D_801194C8_mgmode;
extern s32 D_801194CC_mgmode;
extern s16 D_8011B6A8_mgmode;
extern s16 D_8011B790_mgmode;
extern s16 D_8011B79A_mgmode;
extern s16 D_8011B800_mgmode;
extern s16 D_8011B808_mgmode;
extern s16 D_8011B950_mgmode;
extern s16 D_8011B95A_mgmode;
extern u16 D_800D5558_main[4];
void func_8000BC48_main(u16, s32);
void func_8000BBD4_main(u16 spriteId, s16 x, s16 y);
void func_8000BCC8_main(u16, s32);
s32 func_80114048_mgmode(void);
void func_801141EC_mgmode(s32);
void func_80114404_mgmode(void);
void func_80114614_mgmode(s32);
void func_801146D8_mgmode(void);
s16 func_801149F4_mgmode(void);
s16 func_80114C80_mgmode(void);
void func_80114EBC_mgmode(void);
void func_80114FA0_mgmode(void);
void func_801152C0_mgmode(void);
void func_80115848_mgmode(void);
void func_80115C5C_mgmode(s32);
void func_80115E20_mgmode(void);
void func_80115E9C_mgmode(s32, s32, s32);
u16 func_80116B20_mgmode(void);
void func_80116C18_mgmode(s32);
void func_80116E24_mgmode(s32);
void func_80118CD8_mgmode(void);
void func_8001C258_main(s16 arg0, s32 arg1, s32 arg2);
void func_8001C624_main(s16, s16, s16, s16, s16);
s32 func_8004AC5C_main(s16 arg0, s16 arg1);
void func_8005B43C_main(s16, s32, s32, s32);
s32 func_8005B68C_main(s16);
void func_8005B6BC_main(s16 win_id, u32 arg1, s8 arg2);
s16 func_8005E0C0_main(s16);
s32 func_8005E1D8_main(s16, s16, s32);
void func_80061388_main(s16);
void func_80061A5C_main(s16, s16);

s32 func_801136EC_mgmode(void) {
    s16 first = 0;
    s16 i;
    s16 ret;

    D_800D1F2C_main++;
    D_800D1F2C_main %= 8;
    func_80116E24_mgmode(6);
    func_801141EC_mgmode(0);
    D_801194C4_mgmode = func_80116B20_mgmode();
    func_8000BCC8_main(D_801194C4_mgmode, 15);
    func_8000BC48_main(D_801194C4_mgmode, 0x5008);
    func_8000BBD4_main(D_801194C4_mgmode, 0xB8, 0x84);
    func_80116C18_mgmode(D_800A6D46_main[MGQ_MG * 10] & 0x7FF);
    func_80115E9C_mgmode(MGQ_MG + 0x4700, 0xB8, 0x3E);
    func_80115C5C_mgmode(MGQ_COIN);
    Hu3DModelPosSet(D_8011B8B0_mgmode[0], -208.0f, 63.75f, -332.0f);
    HmfModelData[D_8011B8B0_mgmode[0]].rot.y = 15.0f;
    func_8001C258_main(D_8011B8B0_mgmode[4], 4, 0);
    Hu3DModelPosSet(D_8011B8B0_mgmode[4], 2.0f, 0.0f, -332.0f);
    func_8001C258_main(D_8011B8B0_mgmode[13], 4, 0);
    Hu3DModelPosSet(D_8011B8B0_mgmode[13], 2.0f, 63.75f, -332.0f);
    WipeCreateIn(0xFF, 10);
    func_8001C258_main(D_8011B8B0_mgmode[14], 4, 0);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(10);
    func_80114EBC_mgmode();
    func_8005B43C_main(D_8011B6A8_mgmode, 0x580C, -1, -1);
    func_80061388_main(D_8011B6A8_mgmode);
    func_80114404_mgmode();
    while (!(D_800D5558_main[D_8011B808_mgmode] & 0xC000)) {
        HuPrcVSleep();
    }
    if (MGQ_COIN <= 0) {
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5811, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B79A_mgmode, 0, 4, 0);
        func_8004AC5C_main(GwPlayer[0].chr + 0x26C, 0);
        func_8005B43C_main(D_8011B6A8_mgmode, 0x5812, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        ret = func_8005E1D8_main(D_8011B6A8_mgmode, 0, 0);
        func_80114614_mgmode(8);
        func_801146D8_mgmode();
        func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B790_mgmode, 0, 8, 2);
        if (ret == 0) {
            func_80115E20_mgmode();
            func_80061A5C_main(D_8011B6A8_mgmode, 0);
            return 1;
        }
    } else if (MGQ_COIN >= 1000) {
        omAddPrcObj(func_801152C0_mgmode, 0x3F00, 0x800, 0);
        func_8005B43C_main(D_8011B6A8_mgmode, 0x580D, -1, -1);
        while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
            HuPrcVSleep();
        }
        while (D_801194C8_mgmode == 0) {
            HuPrcVSleep();
        }
        D_801194C8_mgmode = 0;
        if (_CheckFlag(0x1F) != 0) {
            func_8005B6BC_main(D_8011B6A8_mgmode, GwPlayer[D_8011B800_mgmode].chr + 0x1C00, 0);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5810, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
        } else {
            _SetFlag(0x1F);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x580E, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            func_80114FA0_mgmode();
            func_8005B43C_main(D_8011B6A8_mgmode, 0x580F, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            func_8005B6BC_main(D_8011B6A8_mgmode, GwPlayer[D_8011B800_mgmode].chr + 0x1C00, 0);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5810, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            func_80114614_mgmode(8);
            first = 1;
        }
        func_801146D8_mgmode();
        func_80115848_mgmode();
        HuAudSeqFadeOut(60);
        D_801194CC_mgmode = 1;
        if (first != 0) {
            func_80118CD8_mgmode();
            return 0;
        }
        return 0;
    } else {
        if (!(D_800D5558_main[D_8011B808_mgmode] & 0x4000) || (HuAudFXPlay(4), func_80114048_mgmode() == 0)) {
            func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B790_mgmode, 0, 10, 2);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x5809, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            if (func_8005B68C_main(D_8011B6A8_mgmode) & 8) {
                func_80061388_main(D_8011B6A8_mgmode);
            }
            func_801146D8_mgmode();
            MGQ_MG = func_801149F4_mgmode();
            func_8005B6BC_main(D_8011B6A8_mgmode, MGQ_MG + 0x4700, 0);
            func_8005B43C_main(D_8011B6A8_mgmode, 0x580A, -1, -1);
            while (func_8005E0C0_main(D_8011B6A8_mgmode) != 0) {
                HuPrcVSleep();
            }
            if (func_8005B68C_main(D_8011B6A8_mgmode) & 8) {
                func_80061388_main(D_8011B6A8_mgmode);
            }
            if (!(D_800CC69C_main[D_8011B6A8_mgmode].unkA8 & 0x4000) || (HuAudFXPlay(4), func_80114048_mgmode() == 0)) {
                func_8005B43C_main(D_8011B6A8_mgmode, 0x580B, -1, -1);
                if (func_8005B68C_main(D_8011B6A8_mgmode) & 8) {
                    func_80061388_main(D_8011B6A8_mgmode);
                }
                D_800CB894_main = -1;
                do {
                    D_800CB894_main = func_80114C80_mgmode();
                    if (D_800CB894_main < 0) {
                        if (func_80114048_mgmode() != 0) {
                            goto cancel;
                        }
                        func_8005B43C_main(D_8011B6A8_mgmode, 0x580B, -1, -1);
                        if (func_8005B68C_main(D_8011B6A8_mgmode) & 8) {
                            func_80061388_main(D_8011B6A8_mgmode);
                        }
                    }
                } while (D_800CB894_main < 0);
                MGQ_COIN -= D_800CB894_main;
                GwPlayer[0].gameCoin = D_800CB894_main;
                GwPlayer[0].group = 0;
                for (i = 1; i < 4; i++) {
                    GwPlayer[i].group = 1;
                }
                _SetFlag(0xD);
                GwSystem.minigame_index = ((u8 *)&D_800CE298_main)[5] + 1;
                omOvlHisChg(0, 0x69, 5, 0x84);
                D_80118EB1_mgmode = 1;
                D_8011B95A_mgmode = 0x70;
                D_8011B950_mgmode = 0;
                D_80118EB4_mgmode = 2;
                while (TRUE) {
                    HuPrcVSleep();
                }
            }
        }
    cancel:
        func_801146D8_mgmode();
        func_8001C624_main(D_8011B8B0_mgmode[4], D_8011B790_mgmode, 0, 8, 2);
    }
    func_80115848_mgmode();
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114048_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801141EC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114344_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114404_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114614_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801146D8_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114804_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801149F4_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114C80_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114EBC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80114FA0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801152C0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115590_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115848_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115A9C_mgmode);

void func_80115BB8_mgmode(s16 arg0) {
    func_80115CDC_mgmode(D_801194C0_mgmode, 0x11, arg0, 4);
}

void func_80115BE8_mgmode(void) {
    s16 i;

    func_801169C8_mgmode(D_801194C0_mgmode, 15);
    func_801169C8_mgmode(D_801194C0_mgmode, 16);
    for (i = 0; i < 4; i++) {
        func_801169C8_mgmode(D_801194C0_mgmode, i + 17);
    }
}

void func_80115C5C_mgmode(s32 arg0) {
    if (D_801195D0_mgmode == -1) {
        D_801195D0_mgmode = func_80116794_mgmode(D_8011A270_mgmode);
        func_80115CAC_mgmode(arg0);
    }
}

void func_80115CAC_mgmode(s16 arg0) {
    func_80115CDC_mgmode(D_801195D0_mgmode, 2, arg0, 4);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/479470", D_8011A688_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115CDC_mgmode);

void func_80115E20_mgmode(void) {
    func_801168E0_mgmode(D_801195D0_mgmode);
    D_801195D0_mgmode = -1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115E4C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80115E9C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_80116024_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801160A0_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_8011611C_mgmode);

void func_80116260_mgmode(void) {
    memset(D_8011B610_mgmode[0], 0xFF, 0x4B00);
    memset(D_8011B610_mgmode[1], 0xFF, 0x4B00);
    memset(D_8011B610_mgmode[2], 0xFF, 0x4B00);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/479470", func_801162B4_mgmode);
