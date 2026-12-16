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

typedef struct HandLineCamPose {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
} HandLineCamPose;
typedef struct HandLineCamWork {
    /* 0x00 */ HandLineCamPose *pose;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ f32 unk0C;
} HandLineCamWork; // sizeof 0x10
void func_8010B750_hand_line_sinker(omObjData *);

void func_8010B5B0_hand_line_sinker(void) {
    func_8000B5F0_main(1);
    func_8000B638_main();
    gCameraList->fov[0] = 40.0f;
}

void func_8010B5EC_hand_line_sinker(HandLineCamPose *pose, s32 arg1, s16 arg2) {
    HandLineCamWork *work;

    Center = pose->center;
    CRot = pose->rot;
    CZoom = pose->zoom;
    D_8010C190_hand_line_sinker = omAddObj(40, 0, 0, -1, func_8010B750_hand_line_sinker);
    D_8010C190_hand_line_sinker->data = work = HuMemAllocTag(sizeof(HandLineCamWork), 31000);
    work->pose = pose;
    work->unk04 = arg1;
    work->unk0A = arg2;
    work->unk08 = arg2;
    work->unk0C = 0.0f;
    Center = pose->center;
    CRot = pose->rot;
    CZoom = pose->zoom;
    D_8010C190_hand_line_sinker->work[0] = 1;
    D_8010C190_hand_line_sinker->work[1] = 0;
    D_8010C190_hand_line_sinker->work[2] = 0;
    if (arg2 >= 0) {
        D_8010C190_hand_line_sinker->work[3] = 1;
    } else {
        D_8010C190_hand_line_sinker->work[3] = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/120090", func_8010B750_hand_line_sinker);

void func_8010BA50_hand_line_sinker(f32 arg0) {
    func_8010BA50_hand_line_sinker_ObjData *temp_data = D_8010C190_hand_line_sinker->data;

    temp_data->unk0C = arg0;
}

void func_8010BA64_hand_line_sinker(void) {
    omOvlReturnEx(1);
}

typedef struct HlsBufSet {
    /* 0x00 */ s16 model;
    /* 0x02 */ u8 unk02;
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ void *buf200[8];
    /* 0x28 */ void *buf400[8];
} HlsBufSet;

HlsBufSet *func_8010BA80_hand_line_sinker(s32 arg0, s32 arg1, s32 arg2) {
    HlsBufSet *set;
    s16 i;

    set = HuMemAlloc(sizeof(HlsBufSet));
    set->model = func_8001A894_main(0x1080, NULL, 4);
    for (i = 0; i < D_800D1FF0_main; i++) {
        set->buf200[i] = HuMemAlloc(0x200);
        set->buf400[i] = HuMemAlloc(0x400);
    }
    set->unk02 = arg0;
    set->unk03 = arg1;
    set->unk04 = arg2;
    return set;
}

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
