#include "common.h"

extern f32 D_800BD810_main[8];
void func_800575D8_main(f32 *quad);

void func_80057400_main(HuSprite *sprite) {
    HuSprite_Unk84_Unk00_Struct *cel;
    f32 sinVal;
    f32 cosVal;
    f32 x0, y0, x1, y1;

    cel = &sprite->unk_84->unk00[sprite->unk_90];
    sinVal = sindf(sprite->unk_20);
    cosVal = cosdf(sprite->unk_20);
    if (!(sprite->unk_24 & 0x10000)) {
        x0 = -cel->unk08 * sprite->unk_18;
        y0 = -cel->unk0A * sprite->unk_1C;
        x1 = (cel->unk04 - cel->unk08) * sprite->unk_18;
        y1 = (cel->unk06 - cel->unk0A) * sprite->unk_1C;
    } else {
        x0 = sprite->unk_3C;
        y0 = sprite->unk_3E;
        x1 = sprite->unk_40;
        y1 = sprite->unk_42;
    }
    D_800BD810_main[0] = cosVal * x0 + sinVal * y0 + sprite->unk_04;
    D_800BD810_main[1] = -sinVal * x0 + cosVal * y0 + sprite->unk_08;
    D_800BD810_main[2] = cosVal * x1 + sinVal * y0 + sprite->unk_04;
    D_800BD810_main[3] = -sinVal * x1 + cosVal * y0 + sprite->unk_08;
    D_800BD810_main[4] = cosVal * x1 + sinVal * y1 + sprite->unk_04;
    D_800BD810_main[5] = -sinVal * x1 + cosVal * y1 + sprite->unk_08;
    D_800BD810_main[6] = cosVal * x0 + sinVal * y1 + sprite->unk_04;
    D_800BD810_main[7] = -sinVal * x0 + cosVal * y1 + sprite->unk_08;
    func_800575D8_main(D_800BD810_main);
}

INCLUDE_ASM("asm/nonmatchings/sprput", func_800575D8_main);

INCLUDE_ASM("asm/nonmatchings/sprput", func_800579E4_main);

INCLUDE_ASM("asm/nonmatchings/sprput", func_800589F4_main);

INCLUDE_ASM("asm/nonmatchings/sprput", func_8005988C_main);

INCLUDE_ASM("asm/nonmatchings/sprput", func_80059CDC_main);
