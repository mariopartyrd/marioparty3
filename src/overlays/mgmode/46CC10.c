#include "common.h"

extern s32 D_8011B3EC_mgmode;
extern s16 D_8011B3E4_mgmode;
void func_801168E0_mgmode(s32);

extern s16 D_8011B8B6_mgmode[];
extern Vec D_8011AA80_mgmode[][25];

void func_8010BD98_mgmode(omObjData *);
extern u8 D_80118EB1_mgmode;
extern u16 D_80118EB4_mgmode;

extern s16 D_8011B884_mgmode;
extern Gfx D_80119290_mgmode[];

extern s16 D_8011B8B2_mgmode;

extern s16 *D_8011B3E0_mgmode;
void func_80116968_mgmode(s32, s32, s16, s16);

extern u8 D_80118EB2_mgmode;
extern s16 D_8011B950_mgmode;
extern s16 D_8011B95A_mgmode;
void func_80116D4C_mgmode(void);
void func_80118CD8_mgmode(void);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_801059A0_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A400_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A404_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A40C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010606C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80107298_mgmode);

void func_80107610_mgmode(void) {
    s32 angle = 0;

    Hu3DModelScaleSet(D_8011B8B2_mgmode, 0.5f, 0.5f, 0.5f);
    while (TRUE) {
        HuPrcVSleep();
        HmfModelData[D_8011B8B2_mgmode].pos.y = sindf(angle) * 20.0f;
        angle += 2;
        if (angle > 360) {
            angle -= 360;
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A430_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A434_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A43C_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A444_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A44C_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A454_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A45C_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A464_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A46C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_801076B0_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A484_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A490_mgmode);

INCLUDE_RODATA("asm/nonmatchings/overlays/mgmode/46CC10", D_8011A49C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80107D0C_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80108824_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80108C88_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80108CF4_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80108DDC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_801090C4_mgmode);

void func_80109C10_mgmode(s16 mode, s16 slot) {
    s16 model;
    f32 x;
    f32 z;
    f32 len;

    if (mode == 6 && slot == 0) {
        model = D_8011B8B6_mgmode[7];
    } else {
        model = D_8011B8B6_mgmode[mode];
    }
    func_8001C258_main(model, 4, 0);
    Hu3DModelRotSet(model, 15.0f, CRot.y, 0.0f);
    x = sindf(CRot.y) * cosdf(CRot.x);
    z = cosdf(CRot.y) * cosdf(CRot.x);
    len = HuSqrtf(x * x + z * z);
    x = x / len * 20.0f;
    z = z / len * 20.0f;
    Hu3DModelPosSet(model, x + D_8011AA80_mgmode[mode][slot].x, D_8011AA80_mgmode[mode][slot].y - 3.0f,
                    z + D_8011AA80_mgmode[mode][slot].z);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_80109DBC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010A148_mgmode);

void func_8010A5F0_mgmode(void) {
    func_801168E0_mgmode(D_8011B3EC_mgmode);
    func_80061A5C_main(D_8011B3E4_mgmode, 0);
    func_8005F364_main(D_8011B3E4_mgmode);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010A62C_mgmode);

void func_8010A824_mgmode(s32 x, s16 y) {
    int new_var;
    new_var = 0x54;
    func_80116968_mgmode(D_8011B3EC_mgmode, 18, D_8011B3E0_mgmode[4] + (x - new_var), y);
    func_80116968_mgmode(D_8011B3EC_mgmode, 8, (D_8011B3E0_mgmode[0] + x) - 0x70, y);
    func_80116968_mgmode(D_8011B3EC_mgmode, 9, (D_8011B3E0_mgmode[3] + x) - 0x38, y);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010A8E4_mgmode);

void func_8010AF78_mgmode(Gfx **gfx) {
    if (D_8011B884_mgmode != 0) {
        gDPSetDepthImage((*gfx)++, 0x3D0800);
        gDPSetColorImage((*gfx)++, G_IM_FMT_RGBA, G_IM_SIZ_16b, 320, 0x3D0800);
        gSPDisplayList((*gfx)++, D_80119290_mgmode);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010AFEC_mgmode);

INCLUDE_ASM("asm/nonmatchings/overlays/mgmode/46CC10", func_8010B574_mgmode);

void func_8010BD28_mgmode(omObjData *obj) {
    if (D_80118EB1_mgmode != 0 || D_800D530C_main != 0) {
        if (!(D_80118EB4_mgmode & 0x80)) {
            WipeCreateOut(11, 8);
            HuAudSeqFadeOut(60);
        }
        obj->func = func_8010BD98_mgmode;
    }
}

void func_8010BD98_mgmode(omObjData *obj) {
    if (WipeStatGet() == 0) {
        func_8005F524_main();
        if (D_80118EB2_mgmode != 0) {
            func_80118CD8_mgmode();
        }
        func_80116D4C_mgmode();
        D_80118EB4_mgmode &= 0xF;
        _ClearFlag(0x1C);
        if (*(s16 *)&D_80118EB4_mgmode == 0) {
            omOvlReturnEx(1);
            return;
        }
        if ((s16)D_80118EB4_mgmode == 2) {
            if (D_8011B95A_mgmode == 0x68) {
                _SetFlag(0x1C);
            }
            if (D_8011B95A_mgmode == 0x70) {
                _SetFlag(0x1C);
                omOvlCallEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x82);
                return;
            }
            omOvlCallEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x84);
            return;
        }
        omOvlGotoEx(D_8011B95A_mgmode, D_8011B950_mgmode, 0x82);
    }
}
