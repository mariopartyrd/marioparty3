#include "common.h"

INCLUDE_ASM("asm/nonmatchings/13F90", func_80013390_main);

void func_800138EC_main(s16 arg0, s32 arg1, s32 arg2) {
    HmfModelData[arg0].unkBC->unk04 = arg2 | (HmfModelData[arg0].unkBC->unk04 & ~arg1);
}

s16 func_80013928_main(s16 model) {
    return HmfModelData[model].unkBC->unk04;
}

void func_80013954_main(s16 model, s16 arg1) {
    HmfModelData[model].unkBC->unk02 = arg1;
}

s16 func_80013980_main(s16 model) {
    return HmfModelData[model].unkBC->unk02;
}

INCLUDE_ASM("asm/nonmatchings/13F90", func_800139AC_main);

void func_80013D44_main(void) {
}

void func_80013D4C_main(s16 arg0) {
    HmfData *hmf;
    HmfModelData_UnkBC_Struct *fx;
    HmfModelData_UnkBC_Unk58_Struct *e;
    u16 count;
    s16 i;
    f32 scale;
    f32 t;
    f32 r;

    hmf = HmfModelData[arg0].hmf;
    fx = HmfModelData[arg0].unkBC;
    if (fx->unk00 == -1) {
        count = hmf->unk1A;
    } else {
        count = hmf->unk60[fx->unk00].unk2E;
    }
    e = fx->unk58;
    if (fx->unk02 >= 50) {
        if (!(fx->unk04 & 1)) {
            return;
        }
        fx->unk02 = 0;
    }
    scale = 2.0f * cosdf(fx->unk02 * 1.8f);
    if (fx->unk02 <= 0) {
        fx->unk04 &= ~4;
        fx->unk08 = 0.0f;
        fx->unk0C = 10.0f;
        for (i = 0; i < (s16)count; i++) {
            e[i].unk04 = (rand8() & 0xF) * 0.1f;
        }
        scale = 0.0f;
    }
    t = fx->unk08;
    for (i = 0; i < (s16)count; i++, e++) {
        r = e->unk04;
        e->unk0C = t * e->unk18 * r;
        e->unk10 = t * e->unk1C * r;
        e->unk14 = t * e->unk20 * r;
        e->unk08 = scale;
    }
    fx->unk08 += fx->unk0C;
    fx->unk0C *= 0.98;
    if (++fx->unk02 >= 50) {
        fx->unk04 |= 4;
    }
}

void func_80013FB4_main(s16 arg0) {
    HmfData *hmf;
    HmfModelData_UnkBC_Struct *fx;
    HmfModelData_UnkBC_Unk58_Struct *e;
    u16 count;
    s16 i;
    f32 scale;
    f32 y;

    hmf = HmfModelData[arg0].hmf;
    fx = HmfModelData[arg0].unkBC;
    if (fx->unk00 == -1) {
        count = hmf->unk1A;
    } else {
        count = hmf->unk60[fx->unk00].unk2E;
    }
    if (fx->unk02 >= 100) {
        if (!(fx->unk04 & 1)) {
            return;
        }
        fx->unk02 = 0;
    }
    scale = 2.0f * cosdf(fx->unk02 * 0.9f);
    if (fx->unk02 <= 0) {
        fx->unk04 &= ~4;
        scale = 0.0f;
        e = fx->unk58;
        for (i = 0; i < (s16)count; i++, e++) {
            e->unk0C = e->unk10 = e->unk14 = 0.0f;
            e->unk24 = e->unk18 * 10.0f;
            e->unk28 = e->unk1C * 10.0f;
            e->unk2C = e->unk20 * 10.0f;
        }
    }
    e = fx->unk58;
    y = HmfModelData[arg0].pos.y;
    for (i = 0; i < (s16)count; i++, e++) {
        e->unk0C = e->unk24 * e->unk04 + e->unk0C;
        e->unk10 = e->unk28 * e->unk04 + e->unk10;
        e->unk14 = e->unk2C * e->unk04 + e->unk14;
        e->unk28 -= 0.1f;
        if (y + e->unk10 < 0.0f) {
            e->unk10 = -y;
            e->unk24 *= 0.9f;
            e->unk28 = -(e->unk28 * 0.3f);
            e->unk2C *= 0.9f;
        }
        e->unk24 *= 0.999f;
        e->unk28 *= 0.999f;
        e->unk2C *= 0.999f;
        e->unk08 = scale;
    }
    if (++fx->unk02 >= 100) {
        fx->unk04 |= 4;
    }
}
