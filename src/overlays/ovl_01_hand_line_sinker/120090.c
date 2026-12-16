#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ f32 unk0C;
} func_8010BA50_hand_line_sinker_ObjData;

extern omObjData *D_8010C190_hand_line_sinker;

void func_8000B5F0_main(u8 arg0);
s32 func_8000B638_main(void);
#include "game/camera.h"

typedef struct HandLineModelSet {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[6];
    /* 0x08 */ void *unk08[8];
    /* 0x28 */ void *unk28[8];
} HandLineModelSet;
extern u8 D_800D1FF0_main;
void func_80019C00_main(void *);
void func_8001ACDC_main(s16);

void func_8010B5B0_hand_line_sinker(void) {
    func_8000B5F0_main(1);
    func_8000B638_main();
    gCameraList->fov[0] = 40.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/120090", func_8010B5EC_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/120090", func_8010B750_hand_line_sinker);

void func_8010BA50_hand_line_sinker(f32 arg0) {
    func_8010BA50_hand_line_sinker_ObjData *temp_data = D_8010C190_hand_line_sinker->data;

    temp_data->unk0C = arg0;
}

void func_8010BA64_hand_line_sinker(void) {
    omOvlReturnEx(1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/120090", func_8010BA80_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/120090", func_8010BB58_hand_line_sinker);

void func_8010BE6C_hand_line_sinker(HandLineModelSet *set) {
    s16 i;

    func_8001ACDC_main(set->model);
    for (i = 0; i < D_800D1FF0_main; i++) {
        func_80019C00_main(set->unk08[i]);
        func_80019C00_main(set->unk28[i]);
    }
    func_80019C00_main(set);
}
