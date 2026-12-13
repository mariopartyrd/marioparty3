#include "common.h"
#include "overlays/minigame.h"

extern u32 D_8010A1E8_locked_out;

extern f32 D_8010A700_locked_out;
extern f32 D_8010A680_locked_out[4][4];
extern f32 D_8010A6C0_locked_out[4][4];
void func_80105CB4_locked_out(f32 (*)[4], f32 (*)[4]);

typedef struct LockedOutBlock {
    /* 0x00 */ Vec pos;
    /* 0x0C */ u8 active;
    /* 0x0D */ u8 unk0D;
    /* 0x0E */ u8 model;
    /* 0x0F */ char unk0F[5];
} LockedOutBlock; // sizeof 0x14
extern LockedOutBlock D_8010A638_locked_out[];
extern D_800CCF58_main_Struct *D_800CCF58_main;
f32 func_80109DBC_locked_out(f32, f32);
f32 func_80109E34_locked_out(Vec *, Vec *);

extern omObjData *D_8010A610_locked_out[];
extern s16 D_8010A676_locked_out;

void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);

void func_800E18D8_minigame(void);
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
void func_801071D8_locked_out(omObjData *);

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_8007DE20_main(f32 a[4][4], f32 b[4][4], f32 r[4][4]);

extern f32 D_8010A6B8_locked_out;

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

typedef struct LockedOutWorkB4 {
    u8 unk00[3];
    u8 unk03;
    u8 unk04;
    u8 unk05[0xAF];
} LockedOutWorkB4;
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E139C_minigame(omObjData *, s32, f32, f32, f32, f32);

void func_800E1490_minigame(s32);
void func_80106134_locked_out(omObjData *);
u32 func_80109D70_locked_out(void);
void func_80106424_locked_out(omObjData *);
extern s16 D_8010A674_locked_out;
extern s16 D_8010A67A_locked_out;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_801059A0_locked_out);

void func_80105B38_locked_out(omObjData *obj) {
    HuCamera *camera;

    CZoom = 1400.0f;
    CRot.x = -40.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 110.0f;
    Center.z = 0.0f;
    omOutView(obj);
    camera = gCameraList;
    D_8010A700_locked_out = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_8010A680_locked_out, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_8010A6C0_locked_out, &camera->mtxs[0].lookAtMtx);
    func_80105CB4_locked_out(D_8010A6C0_locked_out, D_8010A6C0_locked_out);
}

void func_80105C34_locked_out(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80105CB4_locked_out);

void func_80105EA4_locked_out(Vec *pos, Vec2f *out) {
    f32 mf[4][4];
    f32 z;

    func_8007DFE0_main(mf, pos->x, pos->y, pos->z);
    func_8007DE20_main(mf, D_8010A680_locked_out, mf);
    z = fabs(mf[3][2] * D_8010A700_locked_out);
    if (z != 0.0) {
        out->x = mf[3][0] * 160.0f / z / 1.3333334f;
        out->y = -mf[3][1] * 120.0f / z;
    }
}

void func_80105F74_locked_out(f32 x, f32 y, f32 dist, Vec *out) {
    f32 mf[4][4];
    f32 z = dist + D_8010A6B8_locked_out;
    f32 t = fabs(z * D_8010A700_locked_out);
    f32 px = 2.0f * x * t * 1.3333334f;
    f32 sx = px / 320.0f;
    f32 py = -((2.0f * y * t) / 240.0f);

    func_8007DFE0_main(mf, sx, py, z);
    func_8007DE20_main(mf, D_8010A6C0_locked_out, mf);
    out->x = mf[3][0];
    out->y = mf[3][1];
    out->z = mf[3][2];
}

void func_80106040_locked_out(void) {
    omObjData *obj;

    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_8010A67A_locked_out = (f32)(s32)func_80109D70_locked_out() * 1.52587890625e-05 * 3.0;
    obj = omAddObj(5, 8, 0, -1, func_80106134_locked_out);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    obj = omAddObj(5, 1, 0, -1, func_80106424_locked_out);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = obj;
    D_8010A674_locked_out = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80106134_locked_out);

void func_80106424_locked_out(omObjData *obj) {
    LockedOutWorkB4 *work;

    obj->data = work = HuMemAllocTag(0xB4, 0x7918);
    memset(work, 0, 0xB4);
    work->unk03 = 1;
    work->unk04 = 0;
    func_800E131C_minigame(obj, 20.0f);
    func_800E1304_minigame(obj, 0.5f);
    func_800E1310_minigame(obj, 10.0f);
    func_800E139C_minigame(obj, 0, -600.0f, -615.0f, 600.0f, 665.0f);
    obj->func = NULL;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_801064E0_locked_out);

void func_80106FBC_locked_out(omObjData *obj) {
    Vec pos;
    LockedOutBlock *block;
    f32 radius;
    f32 angle;
    f32 size;
    s32 i;

    for (i = 0; i < 3; i++) {
        block = &D_8010A638_locked_out[i];
        if (!block->active) {
            continue;
        }
        size = D_800CCF58_main[HmfModelData[block->model].unk02].unk02;
        radius = HmfModelData[block->model].unk40 * 175.0 / size + 50.0;
        pos.x = block->pos.x - 86.5;
        pos.y = block->pos.y;
        pos.z = block->pos.z;
        if (radius < func_80109E34_locked_out(&pos, &obj->trans)) {
            continue;
        }
        angle = func_80109DBC_locked_out(pos.x - obj->trans.x, pos.z - obj->trans.z);
        obj->trans.x = pos.x - radius * sindf(angle);
        obj->trans.z = pos.z - radius * cosdf(angle);
    }
}

void func_8010713C_locked_out(void) {
    s32 i;

    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    D_800EC280_minigame = 0;
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 15, 50, -1, func_801071D8_locked_out);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", D_8010A298_locked_out);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", D_8010A2A0_locked_out);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_801071D8_locked_out);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80107844_locked_out);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80107ABC_locked_out);

void func_801089F8_locked_out(omObjData *obj, f32 x, f32 y, f32 z) {
    s32 i;

    for (i = 9; i < 12; i++) {
        if (HmfModelData[obj->model[i]].unk18 & 4) {
            func_800E4C88_minigame(obj, i, x, y, z, 0, 0);
            break;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80108A90_locked_out);

void func_801090FC_locked_out(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    *arg1 = temp_data;
    *arg2 = temp_data->unk158;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80109110_locked_out);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80109264_locked_out);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", D_8010A468_locked_out);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80109444_locked_out);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1A_locked_out/1D4970", func_80109858_locked_out);

void func_80109CDC_locked_out(void) {
    s32 i;
    omObjData *obj;

    for (i = 0; i < D_8010A676_locked_out; i++) {
        obj = D_8010A610_locked_out[i];
        func_8001ACDC_main(obj->model[0]);
        func_8001ACDC_main(obj->model[1]);
        HuMemFree(obj->data);
        obj->data = NULL;
        omDelObj(obj);
    }
}

u32 func_80109D70_locked_out(void) {
    u32 temp_v0;

    temp_v0 = (((rand8() & 0xFF) + D_8010A1E8_locked_out) * 0x41C64E6D) + 0x3039;
    D_8010A1E8_locked_out = temp_v0;
    return temp_v0 >> 0x10;
}

f32 func_80109DBC_locked_out(f32 y, f32 x) {
    f32 range = 360.0f;
    f32 angle = atan2df(y, x);

    if (angle < -180.0f) {
        angle += range;
    } else if (angle >= 180.0) {
        angle -= range;
    }
    return angle;
}

f32 func_80109E34_locked_out(Vec *a, Vec *b) {
    return sqrtf((a->x - b->x) * (a->x - b->x) + (a->z - b->z) * (a->z - b->z));
}

void func_80109E88_locked_out(s16 model, char *name, s16 part, Vec *out) {
    f32 xform[4][4];
    f32 world[4][4];
    f32 local[4][4];
    HmfModel *m;
    f32(*lp)[4];

    func_80016B00_main(model, part, name, lp = local);
    m = &HmfModelData[model];
    func_80088800_main(xform, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(xform, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(xform, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(lp, xform, world);
    out->x = world[0][0] + world[1][0] + world[2][0] + world[3][0];
    out->y = world[0][1] + world[1][1] + world[2][1] + world[3][1];
    out->z = world[0][2] + world[1][2] + world[2][2] + world[3][2];
}

s16 func_80109FAC_locked_out(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_80109FF4_locked_out(s16 sprite, s16 count) {
    s16 group;
    s32 i;

    if (sprite == -1) {
        return -1;
    }
    group = HuSprGrpCreate(count, 0);
    if (group == -1) {
        return -1;
    }
    for (i = 0; i < count; i++) {
        func_80055024_main(group, i, sprite, 0);
    }
    return group;
}

HuSprite_Unk84_Unk00_Struct *func_8010A0BC_locked_out(s16 sprite, s16 index) {
    return &func_80055194_main(sprite)->unk00[index];
}
