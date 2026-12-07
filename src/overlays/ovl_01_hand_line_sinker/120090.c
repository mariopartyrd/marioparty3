#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ f32 unk0C;
} func_8010BA50_hand_line_sinker_ObjData;

extern omObjData *D_8010C190_hand_line_sinker;

void func_8000B5F0_main(u8 arg0);
s32 func_8000B638_main(void);
#include "game/camera.h"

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/120090", func_8010BE6C_hand_line_sinker);
