#include "common.h"

extern s16 D_8010DA48_fridged_bridges[];

typedef struct FridgedCamState {
    /* 0x00 */ f32 rotY;
    /* 0x04 */ f32 x;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 fov;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ char unk18[0xC00];
} FridgedCamState; // sizeof 0xC18
extern FridgedCamState D_8010DA90_fridged_bridges[];
extern f32 D_800CCF98_main[];
extern f32 D_800D4198_main[];

typedef struct FridgedCenterWork {
    /* 0x00 */ u16 index;
    /* 0x04 */ omObjData *target;
} FridgedCenterWork;

typedef struct FridgedOwnerWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 index;
    /* 0x04 */ char unk04[0x28];
    /* 0x2C */ omObjData *center;
} FridgedOwnerWork;
void func_8010BE88_fridged_bridges(omObjData *);

void func_8010BDF0_fridged_bridges(void) {
    omOvlReturnEx(1);
}

void func_8010BE0C_fridged_bridges(omObjData *obj) {
    FridgedOwnerWork *owner = obj->data;
    omObjData *center = omAddObj(0x32, 0, 0, -1, func_8010BE88_fridged_bridges);
    FridgedCenterWork *work;

    owner->center = center;
    work = HuMemAllocTag(sizeof(FridgedCenterWork), 31000);
    center->data = work;
    work->index = owner->index;
    work->target = obj;
    center->work[0] = 0;
}

void func_8010BE88_fridged_bridges(omObjData *obj) {
    FridgedCenterWork *work = obj->data;

    if (obj->work[0] != 0) {
        CenterM[work->index].x = work->target->trans.x;
        CenterM[work->index].z = work->target->trans.z;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/21CAC0", func_8010BEE8_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/21CAC0", func_8010BFD0_fridged_bridges);

void func_8010C178_fridged_bridges(omObjData *obj) {
    if (--obj->work[0] == 0) {
        func_8001C258_main(obj->model[0], 4, 4);
        D_8010DA48_fridged_bridges[obj->work[1]] = 0;
        omDelObj(obj);
    }
}

void func_8010C1D8_fridged_bridges(omObjData *obj) {
    Vec pos;
    Vec at;
    Vec up;
    f32 rx;
    f32 ry;
    u8 i;

    for (i = 0; i < obj->work[0]; i++) {
        rx = CRotM[i].x;
        ry = CRotM[i].y;
        pos.x = sindf(ry) * cosdf(rx) * CZoomM[i] + CenterM[i].x;
        pos.y = -sindf(rx) * CZoomM[i] + CenterM[i].y;
        pos.z = cosdf(ry) * cosdf(rx) * CZoomM[i] + CenterM[i].z;
        at.x = CenterM[i].x;
        at.y = CenterM[i].y;
        at.z = CenterM[i].z;
        up.x = sindf(ry) * sindf(rx);
        up.y = cosdf(rx);
        up.z = cosdf(ry) * sindf(rx);
        D_8010DA90_fridged_bridges[i].x = pos.x;
        D_8010DA90_fridged_bridges[i].z = pos.z;
        D_8010DA90_fridged_bridges[i].rotY = CRotM[i].y;
        D_8010DA90_fridged_bridges[i].fov = gCameraList[i].fov[0];
        D_8010DA90_fridged_bridges[i].unk10 = D_800CCF98_main[i];
        D_8010DA90_fridged_bridges[i].unk14 = D_800D4198_main[i];
        Hu3DCamSetPositionOrientation(i, &pos, &at, &up);
        Hu3DCamUpdateMtx(i);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/21CAC0", func_8010C46C_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/21CAC0", func_8010C738_fridged_bridges);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/21CAC0", func_8010CDE4_fridged_bridges);
