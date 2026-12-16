#include "common.h"

void func_8010A04C_game_guys_lucky_7(omObjData *);

extern s16 D_8010D758_game_guys_lucky_7;
void func_8010A458_game_guys_lucky_7(omObjData *);

void func_8010A328_game_guys_lucky_7(omObjData *);

extern s16 D_8010D76E_game_guys_lucky_7;
void func_8010A19C_game_guys_lucky_7(omObjData *);

extern u16 D_8010D258_game_guys_lucky_7;
extern u16 D_8010D25A_game_guys_lucky_7;
extern u16 D_8010D25C_game_guys_lucky_7;
extern f32 D_8010D260_game_guys_lucky_7;
extern u16 D_8010D264_game_guys_lucky_7;
extern Vec D_8010D26C_game_guys_lucky_7[];
extern u16 D_8010D726_game_guys_lucky_7;
extern u16 D_8010D728_game_guys_lucky_7;
extern f32 D_8010D72C_game_guys_lucky_7;
extern f32 D_8010D730_game_guys_lucky_7;
extern f32 D_8010D734_game_guys_lucky_7;
extern f32 D_8010D738_game_guys_lucky_7;
extern u16 D_8010D73C_game_guys_lucky_7;
extern u16 D_8010D73E_game_guys_lucky_7;
extern s16 D_8010D740_game_guys_lucky_7;
extern s16 D_8010D800_game_guys_lucky_7;

extern s16 D_8010D772_game_guys_lucky_7;
extern s16 D_8010D774_game_guys_lucky_7;
extern s16 D_8010D776_game_guys_lucky_7;
extern s16 D_8010D778_game_guys_lucky_7;
extern s16 D_8010D77A_game_guys_lucky_7;
extern f32 D_8010D75C_game_guys_lucky_7;
extern f32 D_8010D760_game_guys_lucky_7;
extern f32 D_8010D764_game_guys_lucky_7;
extern u16 D_8010D76C_game_guys_lucky_7;
extern u16 D_8010D770_game_guys_lucky_7;

void func_80105A28_game_guys_lucky_7(void);

void func_801083A0_game_guys_lucky_7(void);
void func_80108498_game_guys_lucky_7(void);
void func_801085D4_game_guys_lucky_7(void);

extern u16 D_800D530C_main;

void func_80107DE4_game_guys_lucky_7(omObjData *);

void func_800557A0_main(void);
void func_8010C824_game_guys_lucky_7(void);

void func_80107FD8_game_guys_lucky_7(void);
void func_801080E8_game_guys_lucky_7(void);
void func_8010826C_game_guys_lucky_7(void);
void func_80108374_game_guys_lucky_7(void);

extern s16 D_8010D804_game_guys_lucky_7;
extern s16 D_8010D798_game_guys_lucky_7[];
void func_8010B528_game_guys_lucky_7(s16);

void func_80105AC0_game_guys_lucky_7(void);
void func_80105AC8_game_guys_lucky_7(void);
void func_80105C08_game_guys_lucky_7(void);
void func_80105C24_game_guys_lucky_7(void);
void func_80105E34_game_guys_lucky_7(omObjData *);
void func_80107F44_game_guys_lucky_7(omObjData *);

void func_801059A0_game_guys_lucky_7(void) {
    func_80105A28_game_guys_lucky_7();
}

s32 func_801059BC_game_guys_lucky_7(f32 arg0) { // 800EEF80 in party mode
    // rand8 returns an unsigned byte
    u8 randomByte1 = rand8();
    u8 randomByte2 = rand8();
    s32 shiftedByte1 = (randomByte1 << 8);

    // Normalize the 16-bit number to the range [0, 1), then multiply by arg0
    s32 scaledRandom = ((randomByte2 | shiftedByte1) / 65536.0f) * arg0;

    return scaledRandom;
}

void func_80105A28_game_guys_lucky_7(void) {
    Hu3DAnimInit(32);
    func_800142A0_main(32);
    omInitObjMan(32, 32);
    func_8004A208_main();
    func_80105AC0_game_guys_lucky_7();
    func_80105AC8_game_guys_lucky_7();
    func_80105C08_game_guys_lucky_7();
    func_80105C24_game_guys_lucky_7();
    omAddObj(1000, 0, 0, -1, func_80105E34_game_guys_lucky_7);
    omAddObj(2000, 0, 0, -1, func_80107F44_game_guys_lucky_7);
}

void func_80105AC0_game_guys_lucky_7(void) {
}

void func_80105AC8_game_guys_lucky_7(void) {
    s16 temp_v0;
    u8 temp_s1;

    omSetStatBit(omAddObj(0x7FDA, 0U, 0U, -1, omOutView), 0xA0U);
    func_8000B5F0_main(1U);
    temp_v0 = func_8000B638_main();
    temp_s1 = temp_v0 & 0xFF;
    ScissorSet(temp_s1, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(temp_s1, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(temp_v0, 6.57f, 2000.0f, 8500.0f);
    CZoom = 8075.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 350.0f;
    Center.z = 0.0f;
}

void func_80105C08_game_guys_lucky_7(void) {
    func_8005A6B0_main();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80105C24_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80105E34_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D310_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D31C_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D32C_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D334_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D340_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D34C_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D358_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D364_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D370_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80105F70_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80106248_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80106370_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80106500_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80106854_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80106A0C_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80106CF4_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80107090_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D3B4_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80107270_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80107668_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010783C_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80107AC4_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80107DE4_game_guys_lucky_7);

void func_80107EEC_game_guys_lucky_7(void) {
    if (WipeStatGet() != 1) {
        osViBlack(0);
        func_8010C824_game_guys_lucky_7();
        GMesClose();
        func_8005F524_main();
        func_800557A0_main();
        omOvlReturnEx(1);
    }
}

void func_80107F44_game_guys_lucky_7(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        arg0->func = func_80107DE4_game_guys_lucky_7;
    }
}

void func_80107F6C_game_guys_lucky_7(void) {
    D_8010D772_game_guys_lucky_7 = 0;
    D_8010D774_game_guys_lucky_7 = 0;
    D_8010D776_game_guys_lucky_7 = 0;
    D_8010D778_game_guys_lucky_7 = 0;
    D_8010D77A_game_guys_lucky_7 = 0;
}

void func_80107F98_game_guys_lucky_7(omObjData *obj) {
    func_80107FD8_game_guys_lucky_7();
    func_801080E8_game_guys_lucky_7();
    func_8010826C_game_guys_lucky_7();
    obj->func = (omObjFunc)func_80108374_game_guys_lucky_7;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80107FD8_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_801080E8_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010826C_game_guys_lucky_7);

void func_80108374_game_guys_lucky_7(void) {
    func_801083A0_game_guys_lucky_7();
    func_80108498_game_guys_lucky_7();
    func_801085D4_game_guys_lucky_7();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_801083A0_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80108498_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_801085D4_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_801087B4_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D404_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D434_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D488_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_80108B64_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_801092B0_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D508_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D518_game_guys_lucky_7);

void func_80109570_game_guys_lucky_7(omObjData *obj) {
    f32 scale;
    u16 i;

    if (D_8010D258_game_guys_lucky_7 != D_8010D73C_game_guys_lucky_7) {
        switch (D_8010D73C_game_guys_lucky_7) {
            case 9:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D73C_game_guys_lucky_7]].unk02, 0, 10, 0);
                break;
            case 0:
            case 3:
            case 5:
            case 8:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D73C_game_guys_lucky_7]].unk02, 0, 4, 2);
                break;
            case 1:
            case 2:
            case 4:
            case 7:
                func_8001C5B4_main(obj->model[0], obj->motion[D_8010D73C_game_guys_lucky_7]);
                break;
            case 6:
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010D73C_game_guys_lucky_7]].unk02, 0, 15, 0);
                break;
        }
        D_8010D258_game_guys_lucky_7 = D_8010D73C_game_guys_lucky_7;
    }
    if (D_8010D800_game_guys_lucky_7 == 3) {
        if (D_8010D73C_game_guys_lucky_7 == 6 && HmfModelData[obj->model[0]].unk40 >= 30.0f) {
            func_8001C6A8_main(obj->model[0], 15.0f);
            D_8010D73E_game_guys_lucky_7 = 0;
            func_8001C92C_main(obj->model[0], 0.0f);
            D_8010D800_game_guys_lucky_7 = 0;
        }
    }
    if (D_8010D800_game_guys_lucky_7 == 4) {
        D_8010D73E_game_guys_lucky_7 = 1;
        func_8001C92C_main(obj->model[0], 1.0f);
        if (HmfModelData[obj->model[0]].unk40 == D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
            D_8010D73C_game_guys_lucky_7 = 0;
            D_8010D800_game_guys_lucky_7 = 0;
        }
    }
    if (D_8010D728_game_guys_lucky_7 == 1) {
        switch (D_8010D25A_game_guys_lucky_7) {
            case 0:
                D_8010D260_game_guys_lucky_7 = -1.47f;
                if (D_8010D738_game_guys_lucky_7 == 270.0f) {
                    D_8010D25A_game_guys_lucky_7 += 2;
                } else {
                    D_8010D73C_game_guys_lucky_7 = 0;
                    D_8010D25A_game_guys_lucky_7++;
                }
                break;
            case 1:
                D_8010D738_game_guys_lucky_7 -= 10.0f;
                if (D_8010D738_game_guys_lucky_7 <= 270.0f) {
                    D_8010D738_game_guys_lucky_7 = 270.0f;
                    D_8010D73C_game_guys_lucky_7 = 0;
                    D_8010D25A_game_guys_lucky_7++;
                }
                break;
            case 2:
                if (D_8010D25C_game_guys_lucky_7 >= 4) {
                    D_8010D25C_game_guys_lucky_7 = 0;
                    D_8010D25A_game_guys_lucky_7++;
                    HuAudFXPlay(0x519);
                    D_8010D73C_game_guys_lucky_7 = 3;
                } else {
                    D_8010D25C_game_guys_lucky_7++;
                }
                break;
            case 3:
                if (D_8010D260_game_guys_lucky_7 >= 1.7f) {
                    D_8010D260_game_guys_lucky_7 = 1.7f;
                }
                if (D_8010D264_game_guys_lucky_7 == 7 && D_8010D260_game_guys_lucky_7 >= 0.8f) {
                    D_8010D774_game_guys_lucky_7++;
                    D_8010D25A_game_guys_lucky_7 += 2;
                    D_8010D800_game_guys_lucky_7 = 3;
                    D_8010D73C_game_guys_lucky_7 = 6;
                } else {
                    if (D_8010D264_game_guys_lucky_7 == 0) {
                        D_8010D72C_game_guys_lucky_7 -= 11.5f;
                    } else if (D_8010D264_game_guys_lucky_7 == 7) {
                        D_8010D72C_game_guys_lucky_7 -= 17.0f;
                        D_8010D738_game_guys_lucky_7 += 5.0f;
                    } else {
                        D_8010D72C_game_guys_lucky_7 -= 7.14f;
                    }
                    D_8010D730_game_guys_lucky_7 += D_8010D260_game_guys_lucky_7 * D_8010D260_game_guys_lucky_7 * (D_8010D260_game_guys_lucky_7 >= 0.0f ? -35.0f : 35.0f);
                    if (D_8010D730_game_guys_lucky_7 < D_8010D26C_game_guys_lucky_7[D_8010D264_game_guys_lucky_7].x && D_8010D260_game_guys_lucky_7 >= 0.0f) {
                        D_8010D730_game_guys_lucky_7 = D_8010D26C_game_guys_lucky_7[D_8010D264_game_guys_lucky_7].x;
                        HuAudFXPlay(0x51A);
                        if ((u16)D_8010D774_game_guys_lucky_7 != 7) {
                            D_8010D73C_game_guys_lucky_7 = 9;
                        }
                        D_8010D774_game_guys_lucky_7++;
                        D_8010D25A_game_guys_lucky_7 += 2;
                    }
                    D_8010D260_game_guys_lucky_7 += 0.22f;
                }
                break;
            case 4:
                if (D_8010D25C_game_guys_lucky_7 >= 3) {
                    D_8010D25C_game_guys_lucky_7 = 0;
                    D_8010D25A_game_guys_lucky_7++;
                    D_8010D73C_game_guys_lucky_7 = 0;
                } else {
                    D_8010D25C_game_guys_lucky_7++;
                }
                break;
            case 5:
                D_8010D260_game_guys_lucky_7 = 0.0f;
                D_8010D25A_game_guys_lucky_7 = 0;
                D_8010D25C_game_guys_lucky_7 = 0;
                D_8010D264_game_guys_lucky_7++;
                D_8010D728_game_guys_lucky_7 = 0;
                break;
        }
    }
    omSetTra(obj, D_8010D72C_game_guys_lucky_7, D_8010D730_game_guys_lucky_7, D_8010D734_game_guys_lucky_7);
    omSetRot(obj, 0.0f, D_8010D738_game_guys_lucky_7, 0.0f);
    func_8001C92C_main(obj->model[0], D_8010D73E_game_guys_lucky_7);
    if (D_8010D726_game_guys_lucky_7 == 1) {
        for (i = 2; i < 4; i++) {
            func_8001C6A8_main(obj->model[i], 0.0f);
        }
        D_8010D726_game_guys_lucky_7 = 0;
    }
    if (D_8010D726_game_guys_lucky_7 == 2) {
        func_8001C6A8_main(obj->model[2], 0.0f);
        D_8010D726_game_guys_lucky_7 = 0;
        Hu3DModelPosSet(obj->model[2], D_8010D72C_game_guys_lucky_7, D_8010D730_game_guys_lucky_7, -100.0f);
    }
    scale = (1340.0f - D_8010D730_game_guys_lucky_7) * 0.00074626866f;
    if (D_8010D72C_game_guys_lucky_7 >= 350.0f || D_8010D72C_game_guys_lucky_7 <= -400.0f) {
        for (i = 1; i < 4; i++) {
            Hu3DModelPosSet(obj->model[i], D_8010D72C_game_guys_lucky_7, 0.0f, -100.0f);
        }
        Hu3DModelScaleSet(obj->model[1], scale, scale, scale);
    } else {
        Hu3DModelPosSet(obj->model[1], D_8010D72C_game_guys_lucky_7, 5000.0f, -100.0f);
    }
    D_8010D740_game_guys_lucky_7 = (s16)HmfModelData[obj->model[0]].unk40 / 2;
    if (D_8010D800_game_guys_lucky_7 == 5) {
        if (obj->trans.z < 900.0f) {
            obj->trans.z += 100.0f;
            D_8010D734_game_guys_lucky_7 = obj->trans.z;
        } else if (obj->trans.x < 0.0f) {
            obj->rot.y = 90.0f;
            D_8010D738_game_guys_lucky_7 = 90.0f;
            obj->trans.x += 15.0f;
            D_8010D72C_game_guys_lucky_7 = obj->trans.x;
        } else if (obj->rot.y > 0.0f) {
            obj->rot.y -= 10.0f;
            D_8010D738_game_guys_lucky_7 = obj->rot.y;
            if (obj->rot.y <= 0.0f) {
                obj->rot.y = 0.0f;
                D_8010D738_game_guys_lucky_7 = 0.0f;
                D_8010D800_game_guys_lucky_7 = 0;
                D_8010D73C_game_guys_lucky_7 = 0;
            }
        }
    }
}

void func_80109FA4_game_guys_lucky_7(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x83, 0x2A9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, 0x83);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    D_8010D76C_game_guys_lucky_7 = 0;
    obj->func = func_8010A04C_game_guys_lucky_7;
}

void func_8010A04C_game_guys_lucky_7(omObjData *arg0) {
    if (D_8010D76C_game_guys_lucky_7 == 1) {
        func_8001C5B4_main(*arg0->model, *arg0->motion);
        D_8010D76C_game_guys_lucky_7 = 0;
    }
    omSetTra(arg0, D_8010D75C_game_guys_lucky_7, D_8010D760_game_guys_lucky_7 - 50.0f, D_8010D764_game_guys_lucky_7 + 120.0f);
}

void func_8010A0DC_game_guys_lucky_7(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0xB002F, 0x2A9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    func_8000B460_main(obj, 0, 0xB002F);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C8A8_main(obj->model[0], 0);
    D_8010D76E_game_guys_lucky_7 = 0;
    obj->func = func_8010A19C_game_guys_lucky_7;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010A19C_game_guys_lucky_7);

void func_8010A278_game_guys_lucky_7(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0xB0006, 0x2A9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 2.0f, 2.0f, 2.0f);
    func_8000B460_main(obj, 0, 0xB0006);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    D_8010D770_game_guys_lucky_7 = 0;
    obj->func = func_8010A328_game_guys_lucky_7;
}

void func_8010A328_game_guys_lucky_7(omObjData *arg0) {
    if (D_8010D770_game_guys_lucky_7 == 1) {
        func_8001C5B4_main(*arg0->model, *arg0->motion);
        D_8010D770_game_guys_lucky_7 = 0;
    }
    omSetTra(arg0, D_8010D75C_game_guys_lucky_7, D_8010D760_game_guys_lucky_7 - 50.0f, D_8010D764_game_guys_lucky_7 + 120.0f);
}

void func_8010A3B8_game_guys_lucky_7(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x64000B, 0x2A9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    D_8010D758_game_guys_lucky_7 = 0;
    D_8010D75C_game_guys_lucky_7 = 0.0f;
    D_8010D760_game_guys_lucky_7 = 0.0f;
    D_8010D764_game_guys_lucky_7 = 0.0f;
    obj->func = func_8010A458_game_guys_lucky_7;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010A458_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010A8A4_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010AA8C_game_guys_lucky_7);

s16 func_8010AD44_game_guys_lucky_7(s16 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg0, (s32)arg1, (s32)arg2);
    func_8005B63C_main(temp_v0, 2, 2);
    func_80061100_main(temp_v0, 1);
    func_8005BDFC_main(temp_v0, 0);
    func_8005D294_main(temp_v0);
    return temp_v0;
}

void func_8010ADB8_game_guys_lucky_7(s16 arg0) {
    func_8005D294_main(arg0);
    func_80060EA8_main(arg0, 1);
    func_800610E0_main(arg0);
}

typedef struct GGPair {
    u8 a;
    u8 b;
} GGPair;
extern GGPair D_8010D188_game_guys_lucky_7[];
extern s16 D_8010D802_game_guys_lucky_7;

void func_8010ADF8_game_guys_lucky_7(s16 win, s16 pad, s16 mode) {
    s16 i;

    func_8005F904_main();
    while (func_8005E0C0_main(win) != 0) {
        switch (mode) {
            case 0:
                if (D_800D5558_main[pad] & 0x8000) {
                    func_8005F744_main(-0x8000, -0x8000, -0x8000, -0x8000);
                }
                break;
            case 1:
                for (i = 0; i < 10; i++) {
                    func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, (D_8010D188_game_guys_lucky_7 + D_8010D802_game_guys_lucky_7)->b);
                }
                while (func_8005E0C0_main(win) != 0) {
                    HuPrcVSleep();
                }
                break;
        }
        HuPrcVSleep();
    }
    func_8005F904_main();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010AF44_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010B13C_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D580_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D598_game_guys_lucky_7);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", D_8010D5A0_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010B334_game_guys_lucky_7);

void func_8010B498_game_guys_lucky_7(void) {
    s16 i;

    for (i = 0; i < 4; i++) {
        if (((D_8010D804_game_guys_lucky_7 + i) & 7) == 0) {
            func_8010B528_game_guys_lucky_7(D_8010D798_game_guys_lucky_7[i]);
        }
    }
    D_8010D804_game_guys_lucky_7++;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010B528_game_guys_lucky_7);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_43_game_guys_lucky_7/3010E0", func_8010B6E0_game_guys_lucky_7);
