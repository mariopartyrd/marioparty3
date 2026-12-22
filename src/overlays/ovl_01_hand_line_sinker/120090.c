#include "common.h"

typedef struct {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ f32 unk0C;
} func_8010BA50_hand_line_sinker_ObjData;

extern omObjData *D_8010C190_hand_line_sinker;

void func_8000B5F0_main(u8 arg0);
s32 func_8000B638_main(void);
#include "game/camera.h"

typedef struct HlsBufSet {
    /* 0x00 */ s16 model;
    /* 0x02 */ u8 unk02;
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ void *buf200[8];
    /* 0x28 */ void *buf400[8];
} HlsBufSet;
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
    /* 0x04 */ HandLineCamPose *target;
    /* 0x08 */ u16 unk08;
    /* 0x0A */ u16 unk0A;
    /* 0x0C */ f32 unk0C;
} HandLineCamWork; // sizeof 0x10
void func_8010B750_hand_line_sinker(omObjData *);

extern u8 D_800D2008_main;
extern HlsBufSet *D_8010C180_hand_line_sinker;
extern Gfx *D_8010C184_hand_line_sinker;
extern HmfData **D_8010C188_hand_line_sinker;
extern HmfModel *D_8010C18C_hand_line_sinker;
extern Gfx *gMainGfxPos;

void func_8010B5B0_hand_line_sinker(void) {
    func_8000B5F0_main(1);
    func_8000B638_main();
    gCameraList->fov[0] = 40.0f;
}

void func_8010B5EC_hand_line_sinker(HandLineCamPose *pose, HandLineCamPose *target, s16 arg2) {
    HandLineCamWork *work;

    Center = pose->center;
    CRot = pose->rot;
    CZoom = pose->zoom;
    D_8010C190_hand_line_sinker = omAddObj(40, 0, 0, -1, func_8010B750_hand_line_sinker);
    D_8010C190_hand_line_sinker->data = work = HuMemAllocTag(sizeof(HandLineCamWork), 31000);
    work->pose = pose;
    work->target = target;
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

void func_8010B750_hand_line_sinker(omObjData *obj) {
    HandLineCamWork *work = obj->data;
    HandLineCamPose *from;
    HandLineCamPose *to;

    if (D_8010C190_hand_line_sinker->work[1] != 0) {
        from = work->pose;
        to = work->target;
        if (D_8010C190_hand_line_sinker->work[3] == 1) {
            Center.x += (to->center.x - from->center.x) / work->unk08;
            Center.y += (to->center.y - from->center.y) / work->unk08;
            Center.z += (to->center.z - from->center.z) / work->unk08;
            CRot.x += (to->rot.x - from->rot.x) / work->unk08;
            CRot.y += (to->rot.y - from->rot.y) / work->unk08;
            CRot.z += (to->rot.z - from->rot.z) / work->unk08;
            CZoom += (to->zoom - from->zoom) / work->unk08;
            if (--work->unk0A == 0) {
                Center.x = to->center.x;
                Center.y = to->center.y;
                Center.z = to->center.z;
                CRot.x = to->rot.x;
                CRot.y = to->rot.y;
                CRot.z = to->rot.z;
                CZoom = to->zoom;
                obj->work[0] = 0;
                if (obj->work[2] == 1) {
                    omDelObj(obj);
                    D_8010C190_hand_line_sinker = NULL;
                } else {
                    obj->func = NULL;
                }
            }
        } else {
            Center.x = (to->center.x - from->center.x) * work->unk0C + from->center.x;
            Center.y = (to->center.y - from->center.y) * work->unk0C + from->center.y;
            Center.z = (to->center.z - from->center.z) * work->unk0C + from->center.z;
            CRot.x = (to->rot.x - from->rot.x) * work->unk0C + from->rot.x;
            CRot.y = (to->rot.y - from->rot.y) * work->unk0C + from->rot.y;
            CRot.z = (to->rot.z - from->rot.z) * work->unk0C + from->rot.z;
            CZoom = (to->zoom - from->zoom) * work->unk0C + from->zoom;
            if (obj->work[0] == 0) {
                if (obj->work[2] == 1) {
                    D_8010C190_hand_line_sinker = NULL;
                    omDelObj(obj);
                } else {
                    obj->func = NULL;
                }
            }
        }
    }
}

void func_8010BA50_hand_line_sinker(f32 arg0) {
    func_8010BA50_hand_line_sinker_ObjData *temp_data = D_8010C190_hand_line_sinker->data;

    temp_data->unk0C = arg0;
}

void func_8010BA64_hand_line_sinker(void) {
    omOvlReturnEx(1);
}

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

void func_8010BB58_hand_line_sinker(HlsBufSet *set, Vec *point, u16 count) {
    Vtx *vtx;
    Gfx *gfx;
    s16 i;

    if (set != NULL) {
        vtx = set->buf200[D_800D2008_main];
        gfx = set->buf400[D_800D2008_main];
        if (count < 2) {
            osSyncPrintf("Line Count err %d\n", count);
        }
        D_8010C180_hand_line_sinker = set;
        D_8010C18C_hand_line_sinker = &HmfModelData[set->model];
        D_8010C188_hand_line_sinker = &HmfModelData[set->model].hmf;
        D_8010C184_hand_line_sinker = gfx;
        HmfModelData[set->model].hmf->unk3C->unk00[0] = gfx;
        gDPSetScissor(gfx++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
        gDPSetCombine(gfx++, 0xFFFFFF, 0xFFFE793C);
        gDPSetRenderMode(gfx++, 0x552078, 0);
        gSPVertex(gfx++, osVirtualToPhysical(vtx), count + 1, 0);
        vtx->v.ob[0] = point->x;
        vtx->v.ob[1] = point->y;
        vtx->v.ob[2] = point->z;
        vtx->v.cn[0] = set->unk02;
        vtx->v.cn[1] = set->unk03;
        vtx->v.cn[2] = set->unk04;
        vtx->v.tc[0] = vtx->v.tc[1] = 0;
        vtx->v.cn[3] = 255;
        vtx++;
        point++;
        for (i = 1; i < count; i++) {
            gSPLine3D(gfx++, i - 1, i, 0);
            vtx->v.ob[0] = point->x;
            vtx->v.ob[1] = point->y;
            vtx->v.ob[2] = point->z;
            vtx->v.cn[0] = set->unk02;
            vtx->v.cn[1] = set->unk03;
            vtx->v.cn[2] = set->unk04;
            vtx->v.tc[0] = vtx->v.tc[1] = 0;
            vtx->v.cn[3] = 255;
            vtx++;
            point++;
        }
        gDPSetScissor(gMainGfxPos++, G_SC_NON_INTERLACE, 0, 0, 320, 240);
        gSPEndDisplayList(gfx++);
    }
}

void func_8010BE6C_hand_line_sinker(HlsBufSet *set) {
    s16 i;

    func_8001ACDC_main(set->model);
    for (i = 0; i < D_800D1FF0_main; i++) {
        func_80019C00_main(set->buf200[i]);
        func_80019C00_main(set->buf400[i]);
    }
    func_80019C00_main(set);
}
