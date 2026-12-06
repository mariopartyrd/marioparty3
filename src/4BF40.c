#include "common.h"
#include "game/camera.h"

extern f32 D_800CB890_main;
extern f32 D_800CCF98_main[];
extern f32 D_800CE17C_main[];
extern f32 D_800D04B8_main[][6];
extern f32 D_800D4198_main[];
extern f32 D_800D5210_main;
extern omObjData *D_800CE194_main;
extern s32 D_800D6AB8_main;
extern Gfx *gMainGfxPos;

void func_8004CF00_main(omObjData *);

void omOutView(omObjData *object) {
    Vec pos, at, up;
    f32 rot_x = CRot.x;
    f32 rot_y = CRot.y;

    pos.x = Center.x + sindf(rot_y) * cosdf(rot_x) * CZoom;
    pos.y = Center.y + -sindf(rot_x) * CZoom;
    pos.z = Center.z + cosdf(rot_y) * cosdf(rot_x) * CZoom;
    at.x = Center.x;
    at.y = Center.y;
    at.z = Center.z;
    up.x = sindf(rot_y) * sindf(rot_x);
    up.y = cosdf(rot_x);
    up.z = cosdf(rot_y) * sindf(rot_x);
    D_800CE17C_main[0] = pos.x;
    D_800CE17C_main[1] = pos.z;
    D_800CE17C_main[-1] = CRot.y; // actually D_800CE178_main?
    D_800CE17C_main[2] = gCameraList->fov[0];
    D_800CE17C_main[3] = D_800D5210_main;
    D_800CE17C_main[4] = D_800CB890_main;
    Hu3DCamSetPositionOrientation(0, &pos, &at, &up);
    Hu3DCamUpdateMtx(0);
}

void omOutViewMulti(omObjData *object) {
    u8 i;

    for (i = 0; i < object->work[0]; i++) {
        Vec pos, at, up;
        f32 rot_x = CRotM[i].x;
        f32 rot_y = CRotM[i].y;

        pos.x = CenterM[i].x + sindf(rot_y) * cosdf(rot_x) * CZoomM[i];
        pos.y = CenterM[i].y + -sindf(rot_x) * CZoomM[i];
        pos.z = CenterM[i].z + cosdf(rot_y) * cosdf(rot_x) * CZoomM[i];
        at.x = CenterM[i].x;
        at.y = CenterM[i].y;
        at.z = CenterM[i].z;
        up.x = sindf(rot_y) * sindf(rot_x);
        up.y = cosdf(rot_x);
        up.z = cosdf(rot_y) * sindf(rot_x);
        D_800D04B8_main[i][1] = pos.x;
        D_800D04B8_main[i][2] = pos.z;
        D_800D04B8_main[i][0] = CRotM[i].y;
        D_800D04B8_main[i][3] = gCameraList[i].fov[0];
        D_800D04B8_main[i][4] = D_800CCF98_main[i];
        D_800D04B8_main[i][5] = D_800D4198_main[i];
        Hu3DCamSetPositionOrientation(i, &pos, &at, &up);
        Hu3DCamUpdateMtx(i);
    }
}

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ s32 unk8;
} UnkStruct_800D6A78;

extern UnkStruct_800D6A78 D_800D6A78_main;
void func_8004B7B0_main(s32, s16, s32, s32, s32, s32);

void func_8004B760_main(s32 arg0, s16 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    D_800D6A78_main.unk0 = 0;
    D_800D6A78_main.unk4 = 1.0f;
    D_800D6A78_main.unk8 = 0;
    func_8004B7B0_main(arg0, arg1, arg2, arg3, arg4, arg5);
}

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004B7B0_main);

extern UnkStruct_800D6A78 D_800CD2A8_main[4];
void func_8004B984_main(u8, s32, s32, s32, f32, s32, s32);

void func_8004B904_main(u8 arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4, s32 arg5, s32 arg6) {
    s32 i;

    for (i = 0; i < 4; i++) {
        D_800CD2A8_main[i].unk0 = 0;
        D_800CD2A8_main[i].unk4 = 1.0f;
        D_800CD2A8_main[i].unk8 = 0;
    }
    func_8004B984_main(arg0, arg1, arg2, arg3, arg4, arg5, arg6);
}

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004B984_main);

void func_8004BC00_main(void) {
    gDPPipeSync(gMainGfxPos++);
    gDPSetCycleType(gMainGfxPos++, G_CYC_1CYCLE);
    gDPSetCombineLERP(gMainGfxPos++, TEXEL0, 0, TEXEL0_ALPHA, 0, TEXEL0, 0, PRIM_LOD_FRAC, 0, TEXEL0, 0, TEXEL0_ALPHA, 0, TEXEL0, 0, PRIM_LOD_FRAC, 0);
    gDPSetRenderMode(gMainGfxPos++, G_RM_AA_OPA_SURF, G_RM_AA_OPA_SURF2);
    gDPSetAlphaCompare(gMainGfxPos++, G_AC_THRESHOLD);
    gDPSetTextureFilter(gMainGfxPos++, G_TF_BILERP);
    gDPSetTexturePersp(gMainGfxPos++, G_TP_NONE);
}

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004BCE4_main);

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004C4C4_main);

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004C76C_main);

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004CB44_main);

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004CD04_main);

void func_8004CEA4_main() {
    D_800CE194_main = omAddObj(0x7FD8, 0, 0, -1, func_8004CF00_main);
    omSetStatBit(D_800CE194_main, 0xA0);
    D_800CE194_main->work[0] = D_800D6AB8_main;
}

void func_8004CF00_main(omObjData *arg0) {
    u32 *temp_v1;

    temp_v1 = arg0->work;
    if (arg0->work[0] == 0) {
        D_800D530C_main = 1;
        return;
    }
    *temp_v1 -= 1;
}

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004CF30_main);

INCLUDE_ASM("asm/nonmatchings/4BF40", func_8004D094_main);
