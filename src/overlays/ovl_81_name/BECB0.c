#include "common.h"
#include "ovl_81.h"

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/BECB0", func_800D6EE0_name_81);

s32 func_800D7250_name_81(UnkEA790Struct *arg0, s32 arg1) {
    if (arg0->proc != NULL) {
        return osSendMesg(&arg0->unk10, (void *)arg1, 0);
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/BECB0", func_800D7280_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/BECB0", func_800D742C_name_81);

s32 func_800D7518_name_81(UnkEA790Struct *arg0) {
    if (arg0->proc != NULL) {
        HuPrcChildLink(HuPrcCurrentGet(), arg0->proc);
        HuPrcChildWait();
        arg0->proc = NULL;
    }
    return arg0->unk_0C;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/BECB0", func_800D7568_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/BECB0", func_800D75E8_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/BECB0", func_800D76A0_name_81);

f32 func_800D76D0_name_81(Vec *arg0) {
    f32 temp_f16;

    if (arg0->x != 0.0f || arg0->z != 0.0f) {
        if (arg0->x == 0.0f) {
            if (0.0f < arg0->z) {
                return 0.0f;
            }
            return 180.0f;
        }

        if (arg0->z == 0.0f) {
            if (0.0f < arg0->x) {
                return 90.0f;
            }
            return 270.0f;
        }

        temp_f16 = atan2df(arg0->z, arg0->x);

        if (arg0->z < 0.0f) {
            temp_f16 = 90.0f - temp_f16;
        } else {
            temp_f16 = 90.0f - temp_f16;
            if (temp_f16 < 0.0f) {
                temp_f16 += 360.0f;
            }
        }
        return temp_f16;
    }

    return -1.0f;
}

void func_800D7828_name_81(Vec *vec) {
    if ((vec->x == 0.0f) && (vec->y == 0.0f) && (vec->z == 0.0f)) {
        vec->z = 1.0f;
    }

    HuVecNormalize3F(vec);
}

void func_800D7898_name_81(Vec *arg0, f32 arg1) {
    Vec sp10;

    sp10.y = arg0->y;
    sp10.z = arg0->z;

    arg0->y = ((cosdf(arg1) * sp10.y) - (sindf(arg1) * sp10.z));
    arg0->z = ((cosdf(arg1) * sp10.z) + (sindf(arg1) * sp10.y));
}

void func_800D7934_name_81(Vec *arg0, f32 arg1) {
    Vec sp10;

    sp10.x = arg0->x;
    sp10.z = arg0->z;

    arg0->x = ((cosdf(arg1) * sp10.x) + (sindf(arg1) * sp10.z));
    arg0->z = ((cosdf(arg1) * sp10.z) - (sindf(arg1) * sp10.x));
}

void func_800D79D0_name_81(Vec *arg0, f32 arg1) {
    Vec sp10;

    sp10.x = arg0->x;
    sp10.y = arg0->y;

    arg0->x = ((cosdf(arg1) * sp10.x) - (sindf(arg1) * sp10.y));
    arg0->y = ((cosdf(arg1) * sp10.y) + (sindf(arg1) * sp10.x));
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/BECB0", func_800D7A6C_name_81);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_81_name/BECB0", func_800D7CEC_name_81);
