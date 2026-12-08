#include "common.h"
void func_8000BE5C_main(u16, f32, f32);
extern u8 D_800D6A90_main;
extern u16 D_8010C508_the_beat_goes_on[2];
extern u16 D_8010C50C_the_beat_goes_on;
extern u16 D_8010C50E_the_beat_goes_on;
extern u16 D_8010C510_the_beat_goes_on;
extern u16 D_8010C518_the_beat_goes_on[16];
extern u16 D_8010C538_the_beat_goes_on[16];
extern u16 D_8010C558_the_beat_goes_on[16];
extern u16 D_8010C578_the_beat_goes_on[16];
extern f32 D_8010C378_the_beat_goes_on;
extern f32 D_8010C37C_the_beat_goes_on;
extern f32 D_8010C380_the_beat_goes_on;
extern s8 D_8010C384_the_beat_goes_on;
extern s8 D_8010C475_the_beat_goes_on;
extern omObjData *D_8010C4E0_the_beat_goes_on;
extern s8 D_8010C4E8_the_beat_goes_on;
void func_8010C0F4_the_beat_goes_on(s16 *pos);

extern s8 D_8010C4E9_the_beat_goes_on;

typedef struct BeatGoesOnWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ u8 unk08;
    /* 0x09 */ u8 unk09;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ u8 unk0C;
    /* 0x0D */ char unk0D;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ u8 unk16;
    /* 0x17 */ u8 unk17;
    /* 0x18 */ u8 unk18;
    /* 0x19 */ u8 unk19;
    /* 0x1A */ u8 unk1A[16];
    /* 0x2A */ u8 unk2A[16];
    /* 0x3A */ u8 unk3A[16];
    /* 0x4A */ u8 unk4A[16];
} BeatGoesOnWork;
extern omObjData *D_8010C4E4_the_beat_goes_on;

typedef struct BeatGoesOnPlayer {
    /* 0x00 */ u8 unk00;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ u8 unk02;
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ u8 unk05;
    /* 0x06 */ u8 unk06;
    /* 0x07 */ char unk07;
    /* 0x08 */ s32 unk08[4];
    /* 0x18 */ u8 unk18[4];
    /* 0x1C */ s16 unk1C;
    /* 0x1E */ s16 unk1E;
    /* 0x20 */ s16 unk20;
    /* 0x22 */ s16 unk22;
    /* 0x24 */ s16 unk24;
} BeatGoesOnPlayer;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_801059A0_the_beat_goes_on);

void func_80105C68_the_beat_goes_on(BeatGoesOnPlayer *player) {
    s32 i;

    player->unk00 = 0;
    player->unk01 = 0;
    player->unk02 = 2;
    player->unk03 = 0;
    player->unk04 = 0;
    player->unk05 = 0;
    player->unk06 = 0;
    player->unk1C = 64;
    player->unk1E = -1;
    player->unk20 = 0;
    player->unk22 = -1;
    player->unk24 = 150;
    for (i = 0; i < 4; i++) {
        player->unk08[i] = 0;
        player->unk18[i] = 0xFF;
    }
}

void func_80105CDC_the_beat_goes_on(void) {
    f32 temp_f20;
    s16 temp_v0;
    u8 temp_s1;

    Center.x = 0.0f;
    Center.y = 110.0f;
    Center.z = 140.0f;
    CRot.x = -40.0f;
    temp_f20 = Center.x;
    CRot.z = temp_f20;
    CRot.y = temp_f20;
    CZoom = 1060.0f;
    func_8000B5F0_main(1U);
    temp_v0 = func_8000B638_main();
    temp_s1 = temp_v0 & 0xFF;
    ScissorSet(temp_s1, temp_f20, temp_f20, 320.0f, 240.0f);
    ViewportSet(temp_s1, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(temp_v0, 30.0f, 80.0f, 8000.0f);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80105E0C_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80105F60_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_801060B0_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80106204_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80106358_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80106708_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80106BE0_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80106E40_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80107504_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010775C_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_801080DC_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80108198_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80108324_the_beat_goes_on);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", D_8010C3B8_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_80108810_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010A5FC_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010A88C_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010A94C_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010AD60_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010AF10_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010B058_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010B0E0_the_beat_goes_on);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010B17C_the_beat_goes_on);

void func_8010B6DC_the_beat_goes_on(omObjData *obj) {
    BeatGoesOnWork *work;
    s16 pos[2];
    s32 i;
    s32 j;
    f32 scale;
    f32 scale2;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        func_8000BB94_main(D_8010C50C_the_beat_goes_on);
        func_8000BB94_main(D_8010C50E_the_beat_goes_on);
        func_8000BB94_main(D_8010C510_the_beat_goes_on);
        for (i = 0; i < 2; i++) {
            func_8000BB94_main(D_8010C508_the_beat_goes_on[i]);
        }
        for (i = 0; i < 15; i++) {
            func_8000BB94_main(D_8010C518_the_beat_goes_on[i]);
        }
        for (j = 0; j < 2; j++) {
            for (i = 0; i < 8; i++) {
                func_8000BB94_main(D_8010C538_the_beat_goes_on[j * 8 + i]);
                func_8000BB94_main(D_8010C558_the_beat_goes_on[j * 8 + i]);
                func_8000BB94_main(D_8010C578_the_beat_goes_on[j * 8 + i]);
            }
        }
        return;
    }
    work = obj->data;
    func_8000BBD4_main(D_8010C50E_the_beat_goes_on, work->unk0E, work->unk10);
    for (i = 0; i < 2; i++) {
        if (work->unk16 == 1) {
            func_8000BCC8_main(D_8010C508_the_beat_goes_on[i], 0x30);
            func_8000BB54_main(D_8010C508_the_beat_goes_on[i]);
        } else {
            func_8000BB94_main(D_8010C508_the_beat_goes_on[i]);
        }
    }
    if (work->unk17 == 1) {
        func_8000BB54_main(D_8010C50C_the_beat_goes_on);
    } else {
        func_8000BB94_main(D_8010C50C_the_beat_goes_on);
        D_8010C378_the_beat_goes_on = 20.0f;
    }
    if (work->unk18 == 1) {
        func_8000BB54_main(D_8010C50E_the_beat_goes_on);
    } else {
        func_8000BB94_main(D_8010C50E_the_beat_goes_on);
    }
    if (work->unk19 == 1) {
        func_8000BB54_main(D_8010C510_the_beat_goes_on);
    } else {
        func_8000BB94_main(D_8010C510_the_beat_goes_on);
    }
    for (i = 0; i < 15; i++) {
        if (work->unk1A[i] == 1) {
            func_8000BB54_main(D_8010C518_the_beat_goes_on[i]);
        } else {
            func_8000BB94_main(D_8010C518_the_beat_goes_on[i]);
        }
    }
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 8; i++) {
            if (work->unk2A[j * 8 + i] == 1) {
                func_8000BB54_main(D_8010C538_the_beat_goes_on[j * 8 + i]);
            } else {
                func_8000BB94_main(D_8010C538_the_beat_goes_on[j * 8 + i]);
            }
            if (work->unk3A[j * 8 + i] == 1) {
                func_8000BB54_main(D_8010C558_the_beat_goes_on[j * 8 + i]);
            } else {
                func_8000BB94_main(D_8010C558_the_beat_goes_on[j * 8 + i]);
            }
            if (work->unk4A[j * 8 + i] == 1) {
                func_8000BB54_main(D_8010C578_the_beat_goes_on[j * 8 + i]);
            } else {
                func_8000BB94_main(D_8010C578_the_beat_goes_on[j * 8 + i]);
            }
        }
    }
    if (work->unk08 == 0) {
        D_8010C384_the_beat_goes_on = 90;
        func_8000BBD4_main(D_8010C50C_the_beat_goes_on, work->unk04, work->unk06);
        D_8010C380_the_beat_goes_on = 0.0f;
        func_8000BE5C_main(D_8010C50E_the_beat_goes_on, 1.0f, 1.0f);
        D_8010C37C_the_beat_goes_on = 0.0f;
        for (j = 0; j < 2; j++) {
            for (i = 0; i < 8; i++) {
                func_8000BE5C_main(D_8010C538_the_beat_goes_on[j * 8 + i], 1.0f, 1.0f);
                func_8000BE5C_main(D_8010C558_the_beat_goes_on[j * 8 + i], 1.0f, 1.0f);
                func_8000BE5C_main(D_8010C578_the_beat_goes_on[j * 8 + i], 1.0f, 1.0f);
            }
        }
        for (i = 0; i < 15; i++) {
            func_8000BE5C_main(D_8010C518_the_beat_goes_on[i], 1.0f, 1.0f);
        }
        return;
    }
    if (D_8010C4E9_the_beat_goes_on == D_8010C4E8_the_beat_goes_on) {
        func_8010C0F4_the_beat_goes_on(pos);
        if (work->unk18 == 1 && (work->unk04 - pos[0] < 0 ? pos[0] - work->unk04 : work->unk04 - pos[0]) <= 0 && pos[1] == work->unk06 && D_8010C384_the_beat_goes_on != 0) {
            D_8010C384_the_beat_goes_on--;
            D_8010C380_the_beat_goes_on += 30.0f;
            if (D_8010C380_the_beat_goes_on >= 180.0f) {
                D_8010C380_the_beat_goes_on = 0.0f;
            }
            scale2 = sindf(D_8010C380_the_beat_goes_on) * 0.5f + 1.0f;
            func_8000BE5C_main(D_8010C50E_the_beat_goes_on, scale2, scale2);
            goto moved;
        }
    }
    D_8010C378_the_beat_goes_on += 1.33333f;
moved:
    work->unk04 = D_8010C378_the_beat_goes_on;
    if (work->unk04 >= 280) {
        if (work->unk06 == 30) {
            if (D_8010C4E8_the_beat_goes_on + 1 == 8) {
                work->unk04 = 280;
                D_8010C378_the_beat_goes_on = 280.0f;
            } else {
                work->unk04 = 40;
                D_8010C378_the_beat_goes_on = 40.0f;
                if (D_8010C4E8_the_beat_goes_on + 1 >= 9) {
                    work->unk06 += 20;
                }
            }
        } else {
            work->unk04 = 280;
        }
    }
    func_8000BBD4_main(D_8010C50C_the_beat_goes_on, work->unk04, work->unk06);
    if (work->unk0C != 0) {
        if (D_8010C37C_the_beat_goes_on == 0.0f) {
            D_8010C475_the_beat_goes_on = D_8010C4E9_the_beat_goes_on;
        }
        if (work->unk19 != 0) {
            D_8010C37C_the_beat_goes_on += 36.0f;
            if (D_8010C37C_the_beat_goes_on >= 36.0f) {
                D_8010C37C_the_beat_goes_on = 36.0f;
                work->unk0C = 0;
            }
        } else {
            D_8010C37C_the_beat_goes_on += 36.0f;
            if (D_8010C37C_the_beat_goes_on >= 180.0f) {
                D_8010C37C_the_beat_goes_on = 0.0f;
                work->unk0C = 0;
            }
        }
        scale = sindf(D_8010C37C_the_beat_goes_on) + 1.0f;
        switch (work->unk0A) {
            case 0x8000:
                if (D_8010C4E0_the_beat_goes_on->work[0] != 6) {
                    func_8000BE5C_main(D_8010C538_the_beat_goes_on[D_8010C475_the_beat_goes_on - 1], scale, scale);
                } else {
                    func_8000BE5C_main(D_8010C538_the_beat_goes_on[D_8010C475_the_beat_goes_on], scale, scale);
                }
                break;
            case 0x4000:
                if (D_8010C4E0_the_beat_goes_on->work[0] != 6) {
                    func_8000BE5C_main(D_8010C558_the_beat_goes_on[D_8010C475_the_beat_goes_on - 1], scale, scale);
                } else {
                    func_8000BE5C_main(D_8010C558_the_beat_goes_on[D_8010C475_the_beat_goes_on], scale, scale);
                }
                break;
            case 0x2000:
                if (D_8010C4E0_the_beat_goes_on->work[0] != 6) {
                    func_8000BE5C_main(D_8010C578_the_beat_goes_on[D_8010C475_the_beat_goes_on - 1], scale, scale);
                } else {
                    func_8000BE5C_main(D_8010C578_the_beat_goes_on[D_8010C475_the_beat_goes_on], scale, scale);
                }
                break;
            case 0x800:
                func_8000BE5C_main(D_8010C518_the_beat_goes_on[D_8010C475_the_beat_goes_on], scale, scale);
                break;
            case 0x400:
                func_8000BE5C_main(D_8010C50E_the_beat_goes_on, scale, scale);
                break;
        }
    }
    if (D_8010C4E0_the_beat_goes_on->work[0] == 6) {
        func_8010C0F4_the_beat_goes_on(pos);
        if ((work->unk04 - pos[0] < 0 ? pos[0] - work->unk04 : work->unk04 - pos[0]) <= 10 && pos[1] == work->unk06) {
            work->unk09 = 1;
        } else {
            work->unk09 = 0;
        }
        if (work->unk09 == 1 && work->unk19 == 0) {
            work->unk12 = pos[0];
            work->unk14 = pos[1];
            func_8000BBD4_main(D_8010C510_the_beat_goes_on, work->unk12, work->unk14);
        }
    }
}

void func_8010C0F4_the_beat_goes_on(s16 *pos) {
    if (D_8010C4E9_the_beat_goes_on < 8) {
        pos[0] = D_8010C4E9_the_beat_goes_on * 30 + 55;
        pos[1] = 30;
    } else {
        pos[0] = (D_8010C4E9_the_beat_goes_on - 8) * 30 + 55;
        pos[1] = 50;
    }
}

void func_8010C14C_the_beat_goes_on(void) {
    BeatGoesOnWork *work = D_8010C4E4_the_beat_goes_on->data;
    s32 i;

    work->unk16 = work->unk17 = work->unk18 = work->unk19 = 0;
    for (i = 0; i < 16; i++) {
        if (i < 15) {
            work->unk1A[i] = 0;
        }
        work->unk2A[i] = 0;
        work->unk3A[i] = 0;
        work->unk4A[i] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010C1A4_the_beat_goes_on);
