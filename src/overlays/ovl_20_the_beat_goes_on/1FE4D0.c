#include "common.h"

extern s8 D_8010C4E9_the_beat_goes_on;

typedef struct BeatGoesOnWork {
    /* 0x00 */ char unk00[0x16];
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_20_the_beat_goes_on/1FE4D0", func_8010B6DC_the_beat_goes_on);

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
