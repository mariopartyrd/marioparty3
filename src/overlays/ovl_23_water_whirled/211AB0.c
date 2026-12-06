#include "common.h"

extern s16 D_8010A286_water_whirled;
extern s32 D_8010A288_water_whirled;
extern s8 D_8010A28B_water_whirled;
extern f32 D_8010A250_water_whirled;
extern f32 D_8010A254_water_whirled;
extern f32 D_8010A258_water_whirled;
extern f32 D_8010A25C_water_whirled;
extern f32 D_8010A260_water_whirled;
extern f32 D_8010A264_water_whirled;
extern f32 D_8010A268_water_whirled;
extern f32 D_8010A26C_water_whirled;

void func_8010750C_water_whirled(s32, s32);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801059A0_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80105D64_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80105EA0_water_whirled);

void func_8010616C_water_whirled(void) {
    if (D_8010A288_water_whirled != 0) {
        D_8010A288_water_whirled = (s32)((f32)D_8010A288_water_whirled * 0.75f);
        func_8004AAD0_main(D_8010A286_water_whirled, D_8010A28B_water_whirled);
    }
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

f32 func_801061E4_water_whirled(f32 arg0, f32 arg1) {
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f24;

    temp_f24 = sindf((f32)((f64)((D_8010A250_water_whirled / D_8010A254_water_whirled) - (HuSqrtf((arg0 * arg0) + (arg1 * arg1)) / D_8010A258_water_whirled)) * 6.283185307179586)) * D_8010A25C_water_whirled;
    temp_f22 = arg0 + 8000.0f;
    temp_f20 = arg1 + 5000.0f;
    return (temp_f24 + (sindf((f32)((f64)((D_8010A260_water_whirled / D_8010A264_water_whirled) - (HuSqrtf((temp_f22 * temp_f22) + (temp_f20 * temp_f20)) / D_8010A268_water_whirled)) * 6.283185307179586)) * D_8010A26C_water_whirled)) / 2.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80106308_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80106680_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010698C_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80106A58_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80106DB8_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801071BC_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010750C_water_whirled);

void func_80107880_water_whirled(s32 arg0) {
    func_8010750C_water_whirled(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010789C_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801078B8_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801078D4_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801078F0_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80107D18_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80107DD4_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80107F08_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010860C_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801086A0_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80108898_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801089C0_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80108B98_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80108DF8_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80109340_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80109458_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010956C_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_8010960C_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801096BC_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_801098AC_water_whirled);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", func_80109E2C_water_whirled);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", D_8010A520_water_whirled);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_23_water_whirled/211AB0", D_8010A540_water_whirled);
