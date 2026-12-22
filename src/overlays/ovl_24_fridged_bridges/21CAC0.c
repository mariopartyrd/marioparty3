#include "common.h"

extern u16 D_8010DA30_fridged_bridges[][12];
extern u16 D_8010DA48_fridged_bridges[][12];
extern s16 D_8010CF48_fridged_bridges[];
extern void (*D_8010D244_fridged_bridges[])(omObjData *);
extern s32 D_8010D248_fridged_bridges[];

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

omObjData *func_8010BFD0_fridged_bridges(u16 kind, u16 fog, f32 x, f32 y, f32 z) {
    omObjData *obj;
    u16 model;
    s32 i;

    for (i = 0; i < 12; i++) {
        if (D_8010DA48_fridged_bridges[kind][i] == 0) {
            break;
        }
    }
    if (i == 12) {
        return NULL;
    }
    model = D_8010DA30_fridged_bridges[kind][i];
    D_8010DA48_fridged_bridges[kind][i] = 1;
    obj = omAddObj(60, 1, 0, -1, D_8010D244_fridged_bridges[kind]);
    obj->model[0] = model;
    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C8A8_main(obj->model[0], D_8010CF48_fridged_bridges[fog]);
    func_8001C6A8_main(obj->model[0], 0.0f);
    omSetTra(obj, x, y, z);
    omSetSca(obj, 2.0f, 1.0f, 2.0f);
    obj->work[0] = D_8010D248_fridged_bridges[kind];
    obj->work[1] = i;
    return obj;
}

void func_8010C178_fridged_bridges(omObjData *obj) {
    if (--obj->work[0] == 0) {
        func_8001C258_main(obj->model[0], 4, 4);
        D_8010DA48_fridged_bridges[0][obj->work[1]] = 0;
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

typedef struct UnkHmfXform20A20 {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec pos;
    /* 0x14 */ Vec rot;
    /* 0x20 */ Vec scale;
} UnkHmfXform20A20;
extern s32 D_800C9940_main;
extern HuCamera *D_800D10F4_main;
extern s16 D_800D418E_main;
extern Mtx *MTXBuf;
extern s16 MTXBufNum;
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void func_8007DE20_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

void func_8010C46C_fridged_bridges(HmfModel *model, f32 (*mf)[4]) {
    f32 tmp[4][4];
    UnkHmfXform20A20 *xf;

    D_800C9940_main = model->unk18;
    guMtxL2F(mf, &D_800D10F4_main->mtxs[D_800D418E_main].lookAtMtx);
    if (model->pos.x != 0.0f || model->pos.y != 0.0f || model->pos.z != 0.0f) {
        func_80017C10_main((Mtx *)mf, model->pos.x, model->pos.y, model->pos.z);
    }
    if (model->rot.x != 0.0f || model->rot.y != 0.0f || model->rot.z != 0.0f) {
        func_80017D24_main(mf, model->rot.x, model->rot.y, model->rot.z);
    }
    if (model->scale.x != 1.0f || model->scale.y != 1.0f || model->scale.z != 1.0f) {
        func_80017CD0_main(mf, model->scale.x, model->scale.y, model->scale.z);
    }
    func_80018044_main((f32(*)[4])model->mtx, mf, mf);
    xf = (UnkHmfXform20A20 *)model->hmf->unk68;
    guMtxIdentF(tmp);
    if (xf->pos.x == 0.0f || xf->pos.y == 0.0f || xf->pos.z == 0.0f) {
        func_80017C10_main((Mtx *)tmp, xf->pos.x, xf->pos.y, xf->pos.z);
    }
    if (xf->rot.x == 0.0f || xf->rot.y == 0.0f || xf->rot.z == 0.0f) {
        func_80017D24_main(tmp, xf->rot.x, xf->rot.y, xf->rot.z);
    }
    if (xf->scale.x != 1.0f || xf->scale.y != 1.0f || xf->scale.z != 1.0f) {
        func_80017CD0_main(tmp, xf->scale.x, xf->scale.y, xf->scale.z);
    }
    func_8007DE20_main(tmp, mf, mf);
    guMtxF2L(mf, &MTXBuf[MTXBufNum]);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_24_fridged_bridges/21CAC0", func_8010C738_fridged_bridges);

typedef struct FridgedDrawModel {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ s16 active;
    /* 0x12 */ char unk12[0x2A];
    /* 0x3C */ void **dlist;
    /* 0x40 */ char unk40[0x9C];
} FridgedDrawModel; // sizeof 0xDC

typedef struct FridgedGfxCmd {
    /* 0x00 */ u32 w0;
    /* 0x04 */ void *w1;
} FridgedGfxCmd;

typedef struct FridgedDrawSet {
    /* 0x000 */ char unk00[0x18];
    /* 0x018 */ u16 count[3];
    /* 0x020 */ FridgedDrawModel model[3];
    /* 0x2B4 */ char unk2B4[4];
    /* 0x2B8 */ FridgedGfxCmd gfx[3][100];
} FridgedDrawSet;

void func_8010CDE4_fridged_bridges(u16 index, FridgedDrawSet *set, FridgedDrawModel *src, u16 part) {
    FridgedGfxCmd *gfx;
    u16 i;

    if (set->count[index] == 0) {
        set->model[index] = *src;
        *set->model[index].dlist = set->gfx[index];
        set->model[index].active = 1;
    }
    i = index; // the copy is required to match
    if (set->count[i] == 0) {
        gfx = set->gfx[i];
        gfx->w0 = 0xDE000000;
        gfx->w1 = src->dlist[part];
        set->count[i]++;
    }
}
