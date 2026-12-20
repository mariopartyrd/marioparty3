#include "common.h"

void func_80105A28_game_guys_sweet_surprise(void);

void func_80107B8C_game_guys_sweet_surprise(void);
void func_80107CAC_game_guys_sweet_surprise(void);
void func_80107F74_game_guys_sweet_surprise(void);
void func_80108218_game_guys_sweet_surprise(void);
void func_80108538_game_guys_sweet_surprise(void);

extern u16 D_800D530C_main;

void func_801072B4_game_guys_sweet_surprise(omObjData *);

void func_800557A0_main(void);
void func_8010C244_game_guys_sweet_surprise(void);

s16 func_8010AD94_game_guys_sweet_surprise(s32, s32, u16, s16, s16);
extern s16 D_8010CF82_game_guys_sweet_surprise;

extern s16 D_8010CFFC_game_guys_sweet_surprise;

void func_8010AB3C_game_guys_sweet_surprise(omObjData *);
void func_8010ABD8_game_guys_sweet_surprise(omObjData *);

void func_80107478_game_guys_sweet_surprise(void);
void func_80107514_game_guys_sweet_surprise(void);
void func_80107550_game_guys_sweet_surprise(void);
void func_80107750_game_guys_sweet_surprise(void);
void func_801077D4_game_guys_sweet_surprise(void);
void func_80107894_game_guys_sweet_surprise(void);
void func_80107A8C_game_guys_sweet_surprise(void);
void func_80107B50_game_guys_sweet_surprise(void);

void func_80105AB8_game_guys_sweet_surprise(void);
void func_80105C18_game_guys_sweet_surprise(void);
void func_80105C34_game_guys_sweet_surprise(void);
void func_80105DCC_game_guys_sweet_surprise(omObjData *);
void func_801073F0_game_guys_sweet_surprise(omObjData *);

extern s16 D_8010CFEA_game_guys_sweet_surprise;

extern s16 D_8010CFE8_game_guys_sweet_surprise;

extern u16 D_8010CF78_game_guys_sweet_surprise[];
void func_8000BB94_main(u16);

void func_8010AA94_game_guys_sweet_surprise(omObjData *);

void func_8010AC74_game_guys_sweet_surprise(omObjData *);

void func_8010AD04_game_guys_sweet_surprise(omObjData *);

extern s16 D_8010CBB2_game_guys_sweet_surprise;
extern s16 D_8010CF66_game_guys_sweet_surprise;
extern s16 D_8010CF68_game_guys_sweet_surprise;
extern s16 D_8010CF6C_game_guys_sweet_surprise;
extern s16 D_8010CFF2_game_guys_sweet_surprise;
extern s16 D_8010CFF4_game_guys_sweet_surprise;
extern s16 D_8010CFF6_game_guys_sweet_surprise;
extern s16 D_8010CFF8_game_guys_sweet_surprise;
void func_8010612C_game_guys_sweet_surprise(omObjData *);

extern s16 D_8010CB70_game_guys_sweet_surprise[];
extern s16 D_8010D002_game_guys_sweet_surprise;

void func_801059A0_game_guys_sweet_surprise(void) {
    func_80105A28_game_guys_sweet_surprise();
}

s32 func_801059BC_game_guys_sweet_surprise(f32 arg0) { // 800EEF80 in party mode
    // rand8 returns an unsigned byte
    u8 randomByte1 = rand8();
    u8 randomByte2 = rand8();
    s32 shiftedByte1 = (randomByte1 << 8);

    // Normalize the 16-bit number to the range [0, 1), then multiply by arg0
    s32 scaledRandom = ((randomByte2 | shiftedByte1) / 65536.0f) * arg0;

    return scaledRandom;
}

void func_80105A28_game_guys_sweet_surprise(void) {
    Hu3DAnimInit(32);
    func_800142A0_main(32);
    omInitObjMan(32, 32);
    func_8004A208_main();
    func_80105AB8_game_guys_sweet_surprise();
    func_80105C18_game_guys_sweet_surprise();
    func_80105C34_game_guys_sweet_surprise();
    omAddObj(1000, 0, 0, -1, func_80105DCC_game_guys_sweet_surprise);
    omAddObj(2000, 0, 0, -1, func_801073F0_game_guys_sweet_surprise);
}

void func_80105AB8_game_guys_sweet_surprise(void) {
    s16 temp_v0;
    u8 temp_s1;

    omSetStatBit(omAddObj(0x7FDA, 0U, 0U, -1, omOutView), 0xA0U);
    func_8000B5F0_main(1U);
    temp_v0 = func_8000B638_main();
    temp_s1 = temp_v0 & 0xFF;
    ScissorSet(temp_s1, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(temp_s1, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(temp_v0, 12.37f, 2000.0f, 8000.0f);
    CZoom = 3275.61f;
    CRot.x = -8.7f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 187.6f;
    Center.z = -16.89f;
}

void func_80105C18_game_guys_sweet_surprise(void) {
    func_8005A6B0_main();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80105C34_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80105DCC_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80105F24_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CC90_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CC9C_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CCAC_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CCB4_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CCC0_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CCCC_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CCD8_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CCE4_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CCF0_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_8010612C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_801063F0_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80106594_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_8010672C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80106918_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80106C0C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80106CB4_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80106D48_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80106EE4_game_guys_sweet_surprise);

void func_801071F8_game_guys_sweet_surprise(omObjData *obj) {
    if (D_8010CBB2_game_guys_sweet_surprise == 0) {
        if (D_8010CF6C_game_guys_sweet_surprise == 0) {
            D_8010CFF6_game_guys_sweet_surprise = 1;
            D_8010CFF4_game_guys_sweet_surprise = 1;
            D_8010CFF8_game_guys_sweet_surprise = 2;
        } else {
            D_8010CFF2_game_guys_sweet_surprise = 1;
            D_8010CFF4_game_guys_sweet_surprise = 2;
            D_8010CFF8_game_guys_sweet_surprise = 1;
        }
        if (D_8010CF68_game_guys_sweet_surprise == D_8010CF6C_game_guys_sweet_surprise) {
            D_8010CF66_game_guys_sweet_surprise = 1;
        } else {
            D_8010CF66_game_guys_sweet_surprise = 0;
        }
        HuAudSeqFadeOut(30);
        obj->func = func_8010612C_game_guys_sweet_surprise;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_801072B4_game_guys_sweet_surprise);

void func_80107398_game_guys_sweet_surprise(void) {
    if (WipeStatGet() != 1) {
        osViBlack(0);
        func_8010C244_game_guys_sweet_surprise();
        GMesClose();
        func_8005F524_main();
        func_800557A0_main();
        omOvlReturnEx(1);
    }
}

void func_801073F0_game_guys_sweet_surprise(omObjData *arg0) {
    if (D_800D530C_main == 1) {
        arg0->func = func_801072B4_game_guys_sweet_surprise;
    }
}

void func_80107418_game_guys_sweet_surprise(omObjData *obj) {
    func_80107478_game_guys_sweet_surprise();
    func_80107514_game_guys_sweet_surprise();
    func_80107550_game_guys_sweet_surprise();
    func_80107750_game_guys_sweet_surprise();
    func_801077D4_game_guys_sweet_surprise();
    func_80107894_game_guys_sweet_surprise();
    func_80107A8C_game_guys_sweet_surprise();
    obj->func = func_80107B50_game_guys_sweet_surprise;
}

void func_80107478_game_guys_sweet_surprise(void) {
    D_8010CF78_game_guys_sweet_surprise[0] = func_8010AD94_game_guys_sweet_surprise(0x660000, 0x4000, 1000, 160, 120);
    D_8010CF78_game_guys_sweet_surprise[1] = func_8010AD94_game_guys_sweet_surprise(0x660001, 0x4000, 1000, 160, 120);
    D_8010CF78_game_guys_sweet_surprise[2] = func_8010AD94_game_guys_sweet_surprise(0x660002, 0x4000, 1000, 160, 120);
    func_8000BB94_main(D_8010CF78_game_guys_sweet_surprise[1]);
    func_8000BB94_main(D_8010CF78_game_guys_sweet_surprise[2]);
}

void func_80107514_game_guys_sweet_surprise(void) {
    D_8010CF82_game_guys_sweet_surprise = func_8010AD94_game_guys_sweet_surprise(0x660003, 0, 900, 269, 44);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80107550_game_guys_sweet_surprise);

extern s16 D_8010CFDE_game_guys_sweet_surprise;

void func_80107750_game_guys_sweet_surprise(void) {
    s32 i = 15;

    D_8010CF78_game_guys_sweet_surprise[i] = func_8010AD94_game_guys_sweet_surprise(0x660004, 0, 800, 257, 33);
    D_8010CF78_game_guys_sweet_surprise[i + 1] = func_8010AD94_game_guys_sweet_surprise(0x660005, 0, 800, 257, 55);
    func_8000BB94_main(D_8010CF78_game_guys_sweet_surprise[i]);
    func_8000BB94_main(D_8010CF78_game_guys_sweet_surprise[i + 1]);
    D_8010CFDE_game_guys_sweet_surprise = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_801077D4_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80107894_game_guys_sweet_surprise);

void func_80107A8C_game_guys_sweet_surprise(void) {
    s32 i = 30;

    D_8010CF78_game_guys_sweet_surprise[i] = func_8010AD94_game_guys_sweet_surprise(0x21001A, 0, 600, i, 22);
    D_8010CF78_game_guys_sweet_surprise[31] = func_8010AD94_game_guys_sweet_surprise(0x21001B, 0, 600, 42, 22);
    D_8010CF78_game_guys_sweet_surprise[32] = func_8010AD94_game_guys_sweet_surprise(0x31, 0, 600, 54, 22);
    D_8010CF78_game_guys_sweet_surprise[33] = func_8010AD94_game_guys_sweet_surprise(0x31, 0, 600, 66, 22);
    D_8010CF78_game_guys_sweet_surprise[34] = func_8010AD94_game_guys_sweet_surprise(0x31, 0, 600, 78, 22);
}

void func_80107B50_game_guys_sweet_surprise(void) {
    func_80107B8C_game_guys_sweet_surprise();
    func_80107CAC_game_guys_sweet_surprise();
    func_80107F74_game_guys_sweet_surprise();
    func_80108218_game_guys_sweet_surprise();
    func_80108538_game_guys_sweet_surprise();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80107B8C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80107CAC_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80107F74_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80108218_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80108538_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_8010878C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80108878_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CD50_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CD70_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CD90_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CD9C_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80108AC4_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80108CB8_game_guys_sweet_surprise);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80108FE0_game_guys_sweet_surprise);

extern s16 D_8010CC18_game_guys_sweet_surprise;
extern s16 D_8010CC1A_game_guys_sweet_surprise;
extern s16 D_8010CC1C_game_guys_sweet_surprise;
extern f32 D_8010CC20_game_guys_sweet_surprise;
extern s16 D_8010CC24_game_guys_sweet_surprise;
extern s16 D_8010CC26_game_guys_sweet_surprise;
extern f32 D_8010CC28_game_guys_sweet_surprise;
extern f32 D_8010CC2C_game_guys_sweet_surprise;
extern f32 D_8010CC30_game_guys_sweet_surprise;
extern s16 D_8010CFF2_game_guys_sweet_surprise;
extern s16 D_8010CFF4_game_guys_sweet_surprise;

void func_801092F0_game_guys_sweet_surprise(omObjData *obj) {
    f32 step;
    f32 ang;
    f32 amp;

    if (D_8010CC1C_game_guys_sweet_surprise != D_8010CFF2_game_guys_sweet_surprise) {
        if (D_8010CFF2_game_guys_sweet_surprise < 4) {
            if (D_8010CFF2_game_guys_sweet_surprise >= 0) {
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010CFF2_game_guys_sweet_surprise]].unk02, 0, 30, 2);
            }
        }
        D_8010CC1C_game_guys_sweet_surprise = D_8010CFF2_game_guys_sweet_surprise;
    }
    if (D_8010CFF4_game_guys_sweet_surprise == 0) {
        if (D_8010CFF2_game_guys_sweet_surprise == 2 || D_8010CFF2_game_guys_sweet_surprise == 3) {
            if (obj->trans.x < -190.0f) {
                obj->trans.x += 5.0f;
            } else {
                D_8010CC2C_game_guys_sweet_surprise += D_8010CC28_game_guys_sweet_surprise;
                if (D_8010CC2C_game_guys_sweet_surprise <= -20.0f || D_8010CC2C_game_guys_sweet_surprise >= 20.0f) {
                    D_8010CC28_game_guys_sweet_surprise = -D_8010CC28_game_guys_sweet_surprise;
                }
                obj->rot.y = D_8010CC2C_game_guys_sweet_surprise + 90.0f;
                if (D_8010CC2C_game_guys_sweet_surprise > 0.0f) {
                    obj->trans.x = D_8010CC2C_game_guys_sweet_surprise / 2.0f + -190.0f;
                } else {
                    obj->trans.x = -190.0f - D_8010CC2C_game_guys_sweet_surprise / 2.0f;
                }
            }
        }
        if (D_8010CFF2_game_guys_sweet_surprise == 2) {
            if (HmfModelData[obj->model[0]].unk40 == 4.0f) {
                HuAudFXPlay(0x53A);
            }
        } else if (D_8010CFF2_game_guys_sweet_surprise == 3) {
            if (HmfModelData[obj->model[0]].unk40 == 8.0f) {
                HuAudFXPlay(0x53A);
            }
        }
    }
    D_8010CC20_game_guys_sweet_surprise = 2.0f - obj->trans.y * 0.002f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], D_8010CC20_game_guys_sweet_surprise, D_8010CC20_game_guys_sweet_surprise, D_8010CC20_game_guys_sweet_surprise);
    step = ((obj->trans.x - 90.0f) - HmfModelData[obj->model[2]].pos.x) / 3.0f;
    HmfModelData[obj->model[3]].pos.x = step + HmfModelData[obj->model[2]].pos.x;
    HmfModelData[obj->model[4]].pos.x = step + HmfModelData[obj->model[3]].pos.x;
    HmfModelData[obj->model[5]].pos.x = step + HmfModelData[obj->model[4]].pos.x;
    if (D_8010CC1A_game_guys_sweet_surprise >= 4) {
        D_8010CC18_game_guys_sweet_surprise = -1;
    } else if (D_8010CC1A_game_guys_sweet_surprise < -3) {
        D_8010CC18_game_guys_sweet_surprise = 1;
    }
    D_8010CC1A_game_guys_sweet_surprise += D_8010CC18_game_guys_sweet_surprise;
    amp = 10.0f;
    ang = step * 3.0f * 0.45f;
    HmfModelData[obj->model[3]].pos.y = sindf(sindf(ang) * 30.0f) * amp + D_8010CC1A_game_guys_sweet_surprise;
    HmfModelData[obj->model[4]].pos.y = sindf(sindf(ang) * 60.0f) * 20.0f - D_8010CC1A_game_guys_sweet_surprise;
    HmfModelData[obj->model[5]].pos.y = sindf(sindf(ang) * 90.0f) * 30.0f + D_8010CC1A_game_guys_sweet_surprise;
    if (D_8010CFF4_game_guys_sweet_surprise == 1) {
        switch (D_8010CC24_game_guys_sweet_surprise) {
            case 0:
                D_8010CC26_game_guys_sweet_surprise = 0;
                D_8010CC30_game_guys_sweet_surprise = obj->trans.x;
                D_8010CC24_game_guys_sweet_surprise++;
                break;
            case 1:
                obj->trans.x = sindf(D_8010CC26_game_guys_sweet_surprise++ * 4.5f) * 100.0f + D_8010CC30_game_guys_sweet_surprise;
                if (D_8010CC26_game_guys_sweet_surprise >= 21) {
                    D_8010CC26_game_guys_sweet_surprise = 0;
                    D_8010CC24_game_guys_sweet_surprise++;
                }
                break;
            case 2:
                obj->rot.y = 90.0f - sindf(D_8010CC26_game_guys_sweet_surprise++ * 9.0f) * 90.0f;
                if (obj->rot.y <= 0.0f || D_8010CC26_game_guys_sweet_surprise >= 11) {
                    D_8010CC24_game_guys_sweet_surprise++;
                }
                break;
            case 3:
                HuAudFXPlay(0x53E);
                D_8010CFF2_game_guys_sweet_surprise = 2;
                D_8010CC24_game_guys_sweet_surprise++;
                break;
        }
    }
    if (D_8010CFF4_game_guys_sweet_surprise == 3) {
        if (obj->rot.y == 90.0f) {
            D_8010CFF4_game_guys_sweet_surprise = 0;
        } else if (obj->rot.y > 90.0f) {
            obj->rot.y -= 1.0f;
            if (obj->rot.y <= 90.0f) {
                obj->rot.y = 90.0f;
                D_8010CFF4_game_guys_sweet_surprise = 0;
            }
        } else if (obj->rot.y < 90.0f) {
            obj->rot.y += 1.0f;
            if (obj->rot.y >= 90.0f) {
                obj->rot.y = 90.0f;
                D_8010CFF4_game_guys_sweet_surprise = 0;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_80109AA8_game_guys_sweet_surprise);

extern s16 D_8010CC34_game_guys_sweet_surprise;
extern s16 D_8010CC36_game_guys_sweet_surprise;
extern f32 D_8010CC38_game_guys_sweet_surprise;
extern f32 D_8010CC3C_game_guys_sweet_surprise;
extern s16 D_8010CC40_game_guys_sweet_surprise;
extern f32 D_8010CC44_game_guys_sweet_surprise;
extern s16 D_8010CC48_game_guys_sweet_surprise;
extern s16 D_8010CC4A_game_guys_sweet_surprise;
extern f32 D_8010CC4C_game_guys_sweet_surprise;
extern f32 D_8010CC50_game_guys_sweet_surprise;
extern f32 D_8010CC54_game_guys_sweet_surprise;
extern s16 D_8010CFF6_game_guys_sweet_surprise;
extern s16 D_8010CFF8_game_guys_sweet_surprise;

void func_80109DE4_game_guys_sweet_surprise(omObjData *obj) {
    f32 d;

    if (D_8010CC40_game_guys_sweet_surprise != D_8010CFF6_game_guys_sweet_surprise) {
        if (D_8010CFF6_game_guys_sweet_surprise < 4) {
            if (D_8010CFF6_game_guys_sweet_surprise >= 0) {
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[D_8010CFF6_game_guys_sweet_surprise]].unk02, 0, 30, 2);
            }
        }
        D_8010CC40_game_guys_sweet_surprise = D_8010CFF6_game_guys_sweet_surprise;
    }
    if (D_8010CFF8_game_guys_sweet_surprise == 0) {
        if (D_8010CFF6_game_guys_sweet_surprise == 2 || D_8010CFF6_game_guys_sweet_surprise == 3) {
            if (obj->trans.x > 175.0f) {
                obj->trans.x -= 5.0f;
            } else {
                D_8010CC50_game_guys_sweet_surprise += D_8010CC4C_game_guys_sweet_surprise;
                if (D_8010CC50_game_guys_sweet_surprise <= -20.0f || D_8010CC50_game_guys_sweet_surprise >= 20.0f) {
                    D_8010CC4C_game_guys_sweet_surprise = -D_8010CC4C_game_guys_sweet_surprise;
                }
                obj->rot.y = D_8010CC50_game_guys_sweet_surprise + 270.0f;
                if (D_8010CC50_game_guys_sweet_surprise > 0.0f) {
                    obj->trans.x = 175.0f - D_8010CC50_game_guys_sweet_surprise / 2.0f;
                } else {
                    obj->trans.x = D_8010CC50_game_guys_sweet_surprise / 2.0f + 175.0f;
                }
            }
        }
        if (D_8010CFF6_game_guys_sweet_surprise == 2) {
            if (HmfModelData[obj->model[0]].unk40 == 4.0f) {
                HuAudFXPlay(0x53B);
            }
        } else if (D_8010CFF6_game_guys_sweet_surprise == 3) {
            if (HmfModelData[obj->model[0]].unk40 == 8.0f) {
                HuAudFXPlay(0x53B);
            }
        }
    }
    D_8010CC44_game_guys_sweet_surprise = 1.0f - obj->trans.y * 0.001f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[1], D_8010CC44_game_guys_sweet_surprise, D_8010CC44_game_guys_sweet_surprise, D_8010CC44_game_guys_sweet_surprise);
    D_8010CC38_game_guys_sweet_surprise = (obj->trans.x + 60.0f - HmfModelData[obj->model[2]].pos.x) / 3.0f;
    HmfModelData[obj->model[3]].pos.x = HmfModelData[obj->model[2]].pos.x + D_8010CC38_game_guys_sweet_surprise;
    HmfModelData[obj->model[4]].pos.x = HmfModelData[obj->model[3]].pos.x + D_8010CC38_game_guys_sweet_surprise;
    HmfModelData[obj->model[5]].pos.x = HmfModelData[obj->model[4]].pos.x + D_8010CC38_game_guys_sweet_surprise;
    if (D_8010CC36_game_guys_sweet_surprise >= 2) {
        D_8010CC34_game_guys_sweet_surprise = -1;
    } else if (D_8010CC36_game_guys_sweet_surprise < -1) {
        D_8010CC34_game_guys_sweet_surprise = 1;
    }
    D_8010CC36_game_guys_sweet_surprise += D_8010CC34_game_guys_sweet_surprise;
    D_8010CC3C_game_guys_sweet_surprise = 6.6666665f;
    HmfModelData[obj->model[3]].pos.y = sindf(sindf(D_8010CC38_game_guys_sweet_surprise * 3.0f * -0.225f) * 30.0f) * D_8010CC3C_game_guys_sweet_surprise + D_8010CC36_game_guys_sweet_surprise;
    HmfModelData[obj->model[4]].pos.y = 2.0f * D_8010CC3C_game_guys_sweet_surprise * sindf(sindf(D_8010CC38_game_guys_sweet_surprise * 3.0f * -0.225f) * 60.0f) - D_8010CC36_game_guys_sweet_surprise;
    HmfModelData[obj->model[5]].pos.y = D_8010CC3C_game_guys_sweet_surprise * 3.0f * sindf(sindf(D_8010CC38_game_guys_sweet_surprise * 3.0f * -0.225f) * 90.0f) + D_8010CC36_game_guys_sweet_surprise;
    if (D_8010CFF8_game_guys_sweet_surprise == 1) {
        switch (D_8010CC48_game_guys_sweet_surprise) {
            case 0:
                D_8010CC4A_game_guys_sweet_surprise = 0;
                D_8010CC54_game_guys_sweet_surprise = obj->trans.x;
                D_8010CC48_game_guys_sweet_surprise++;
                break;
            case 1:
                obj->trans.x = D_8010CC54_game_guys_sweet_surprise - sindf(D_8010CC4A_game_guys_sweet_surprise++ * 4.5f) * 100.0f;
                if (D_8010CC4A_game_guys_sweet_surprise >= 21) {
                    D_8010CC4A_game_guys_sweet_surprise = 0;
                    D_8010CC48_game_guys_sweet_surprise++;
                }
                break;
            case 2:
                obj->rot.y = sindf(D_8010CC4A_game_guys_sweet_surprise++ * 9.0f) * 90.0f + 270.0f;
                if (obj->rot.y >= 360.0f || D_8010CC4A_game_guys_sweet_surprise >= 11) {
                    D_8010CC48_game_guys_sweet_surprise++;
                }
                break;
            case 3:
                HuAudFXPlay(0x53F);
                D_8010CFF6_game_guys_sweet_surprise = 2;
                D_8010CC48_game_guys_sweet_surprise++;
                break;
        }
    }
    if (D_8010CFF8_game_guys_sweet_surprise == 3) {
        if (obj->rot.y == 270.0f) {
            D_8010CFF8_game_guys_sweet_surprise = 0;
        } else if (obj->rot.y > 270.0f) {
            obj->rot.y -= 1.0f;
            if (obj->rot.y <= 270.0f) {
                obj->rot.y = 270.0f;
                D_8010CFF8_game_guys_sweet_surprise = 0;
            }
        } else if (obj->rot.y < 270.0f) {
            obj->rot.y += 1.0f;
            if (obj->rot.y >= 270.0f) {
                obj->rot.y = 270.0f;
                D_8010CFF8_game_guys_sweet_surprise = 0;
            }
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_8010A604_game_guys_sweet_surprise);

void func_8010A784_game_guys_sweet_surprise(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0xB0006, 0x2A9);
    omSetTra(obj, 125.0f, 125.0f, -400.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 2.0f, 2.0f, 2.0f);
    func_8000B460_main(obj, 0, 0xB0006);
    obj->func = func_8010AA94_game_guys_sweet_surprise;
    D_8010CFFC_game_guys_sweet_surprise = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_8010A820_game_guys_sweet_surprise);

void func_8010AA94_game_guys_sweet_surprise(omObjData *obj) {
    if (D_8010CFFC_game_guys_sweet_surprise == 1) {
        func_8001C5B4_main(obj->model[0], obj->motion[0]);
        D_8010CFFC_game_guys_sweet_surprise = 0;
    }
}

void func_8010AAD8_game_guys_sweet_surprise(omObjData *obj) {
    omAddObj(200, 10, 10, -1, func_8010AB3C_game_guys_sweet_surprise);
    omAddObj(300, 10, 10, -1, func_8010ABD8_game_guys_sweet_surprise);
    obj->func = NULL;
}

void func_8010AB3C_game_guys_sweet_surprise(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x66000E, 0x2A9);
    omSetTra(obj, -80.0f, 0.0f, -400.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 2.0f, 2.0f, 2.0f);
    func_8000B460_main(obj, 0, 0x66000E);
    obj->func = func_8010AC74_game_guys_sweet_surprise;
    D_8010CFEA_game_guys_sweet_surprise = 0;
}

void func_8010ABD8_game_guys_sweet_surprise(omObjData *obj) {
    obj->model[0] = func_8000B108_main(0x66000E, 0x2A9);
    omSetTra(obj, 80.0f, 0.0f, -400.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 2.0f, 2.0f, 2.0f);
    func_8000B460_main(obj, 0, 0x66000E);
    obj->func = func_8010AD04_game_guys_sweet_surprise;
    D_8010CFE8_game_guys_sweet_surprise = 0;
}

void func_8010AC74_game_guys_sweet_surprise(omObjData *obj) {
    if (D_8010CFEA_game_guys_sweet_surprise == 1) {
        if (func_801059BC_game_guys_sweet_surprise(3.0f) == 0) {
            obj->scale.x = obj->scale.y = obj->scale.z = 1.5f;
        } else {
            obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
        }
        func_8001C5B4_main(obj->model[0], obj->motion[0]);
        D_8010CFEA_game_guys_sweet_surprise = 0;
    }
}

void func_8010AD04_game_guys_sweet_surprise(omObjData *obj) {
    if (D_8010CFE8_game_guys_sweet_surprise == 1) {
        if (func_801059BC_game_guys_sweet_surprise(3.0f) == 0) {
            obj->scale.x = obj->scale.y = obj->scale.z = 1.25f;
        } else {
            obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
        }
        func_8001C5B4_main(obj->model[0], obj->motion[0]);
        D_8010CFE8_game_guys_sweet_surprise = 0;
    }
}

void func_8000BC48_main(u16, u16);

s16 func_8010AD94_game_guys_sweet_surprise(s32 file, s32 attr, u16 prio, s16 x, s16 y) {
    s16 id = InitEspriteSlot(func_8000B838_main(file), 0, 0);

    func_8000BC48_main(id, attr | 8);
    func_8000BCC8_main(id, prio);
    func_8000BBD4_main(id, x, y);
    return id;
}

s16 func_8010AE44_game_guys_sweet_surprise(s16 arg0, s16 arg1, s16 arg2) {
    s16 temp_v0;

    temp_v0 = func_80060880_main((s32)arg0, (s32)arg1, (s32)arg2);
    func_8005B63C_main(temp_v0, 2, 2);
    func_80061100_main(temp_v0, 1);
    func_8005BDFC_main(temp_v0, 0);
    func_8005D294_main(temp_v0);
    return temp_v0;
}

void func_8010AEB8_game_guys_sweet_surprise(s16 win, s16 pad, s16 mode) {
    s16 i;

    func_8005F904_main();
    while (TRUE) {
        if (func_8005E0C0_main(win) == 0) {
            break;
        }
        switch (mode) {
            case 0:
                if (D_800D5558_main[pad] & 0x8000) {
                    func_8005F744_main(-0x8000, -0x8000, -0x8000, -0x8000);
                }
                break;
            case 1:
                for (i = 0; i < 10; i++) {
                    func_8005F698_main(-0x8000, -0x8000, -0x8000, -0x8000, D_8010CB70_game_guys_sweet_surprise[D_8010D002_game_guys_sweet_surprise]);
                }
                while (TRUE) {
                    if (func_8005E0C0_main(win) == 0) {
                        break;
                    }
                    HuPrcVSleep();
                }
                break;
        }
        HuPrcVSleep();
    }
    func_8005F904_main();
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", func_8010B004_game_guys_sweet_surprise);

void func_8010B1B4_game_guys_sweet_surprise(s16 arg0) {
    func_8005D294_main(arg0);
    func_80060EA8_main(arg0, 1);
    func_800610E0_main(arg0);
}

Vec2f func_8010B1F4_game_guys_sweet_surprise(f32 x, f32 y, f32 z) {
    Vec pos;
    Vec2f screen;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    Hu3DCam3DToScreen(0, &pos, &screen);
    return screen;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CDEC_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CDF8_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CE08_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CE14_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CE24_game_guys_sweet_surprise);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_45_game_guys_sweet_surprise/30F940", D_8010CE2C_game_guys_sweet_surprise);
