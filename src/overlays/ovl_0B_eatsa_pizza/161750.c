#include "common.h"
#include "overlays/minigame.h"

extern u32 D_80109148_eatsa_pizza;

extern f32 D_801093D8_eatsa_pizza;
extern f32 D_80109358_eatsa_pizza[4][4];
extern f32 D_80109398_eatsa_pizza[4][4];
void func_80105C64_eatsa_pizza(f32 (*)[4], f32 (*)[4]);

void func_80106084_eatsa_pizza(omObjData *);

extern s16 D_80109278_eatsa_pizza;
extern s16 D_80109288_eatsa_pizza[];
s16 func_80108FA4_eatsa_pizza(s32 arg0);
s16 func_80108FEC_eatsa_pizza(s16 sprite, s16 count);
void func_801087DC_eatsa_pizza(omObjData *);

void func_8007DFE0_main(f32 mf[4][4], f32 x, f32 y, f32 z);
void func_8007DE20_main(f32 a[4][4], f32 b[4][4], f32 r[4][4]);

extern f32 D_80109390_eatsa_pizza;

void func_800E1490_minigame(s32);
void func_801084F8_eatsa_pizza(omObjData *obj);
void func_80108470_eatsa_pizza(omObjData *obj);
extern s16 D_80109350_eatsa_pizza;

extern s16 D_80109298_eatsa_pizza[];
extern s16 D_8010928E_eatsa_pizza;

void func_80021BE0_main(void *, s32);
extern u8 D_800EBEB0_minigame[];
s32 func_8000B638_main(void);
void func_800E1804_minigame(void);
void func_80105AF4_eatsa_pizza(omObjData *);
void func_801083BC_eatsa_pizza(void);
void func_80105FF0_eatsa_pizza(void);

void func_801059A0_eatsa_pizza(void) {
    omObjData *obj;
    u8 cam;

    Hu3DAnimInit(1);
    func_80021BE0_main(D_800EBEB0_minigame, 64);
    omInitObjMan(16, 0);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 5.0f, 80.0f, 4000.0f);
    func_800E1804_minigame();
    func_80105AF4_eatsa_pizza(obj);
    func_801083BC_eatsa_pizza();
    func_80105FF0_eatsa_pizza();
    func_8001F38C_main(0, 0, 0);
    WipeCreateIn(0xFF, 16);
}

void func_80105AF4_eatsa_pizza(omObjData *obj) {
    HuCamera *camera;

    CZoom = 2000.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 0.0f;
    Center.z = -100.0f;
    omOutView(obj);
    camera = gCameraList;
    D_801093D8_eatsa_pizza = sindf(camera->fov[0] / 2.0) / cosdf(camera->fov[0] / 2.0);
    guMtxL2F(D_80109358_eatsa_pizza, &camera->mtxs[0].lookAtMtx);
    guMtxL2F(D_80109398_eatsa_pizza, &camera->mtxs[0].lookAtMtx);
    func_80105C64_eatsa_pizza(D_80109398_eatsa_pizza, D_80109398_eatsa_pizza);
}

void func_80105BE4_eatsa_pizza(HuMtx4F mtx, f32 x, f32 y, f32 z, Vec *out) {
    out->x = x * mtx[0][0] + y * mtx[1][0] + z * mtx[2][0];
    out->y = x * mtx[0][1] + y * mtx[1][1] + z * mtx[2][1];
    out->z = x * mtx[0][2] + y * mtx[1][2] + z * mtx[2][2];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80105C64_eatsa_pizza);

void func_80105E54_eatsa_pizza(Vec *pos, Vec2f *out) {
    f32 mf[4][4];
    f32 z;

    func_8007DFE0_main(mf, pos->x, pos->y, pos->z);
    func_8007DE20_main(mf, D_80109358_eatsa_pizza, mf);
    z = fabs(mf[3][2] * D_801093D8_eatsa_pizza);
    if (z != 0.0) {
        out->x = mf[3][0] * 160.0f / z / 1.3333334f;
        out->y = -mf[3][1] * 120.0f / z;
    }
}

void func_80105F24_eatsa_pizza(f32 x, f32 y, f32 dist, Vec *out) {
    f32 mf[4][4];
    f32 z = dist + D_80109390_eatsa_pizza;
    f32 t = fabs(z * D_801093D8_eatsa_pizza);
    f32 px = 2.0f * x * t * 1.3333334f;
    f32 sx = px / 320.0f;
    f32 py = -((2.0f * y * t) / 240.0f);

    func_8007DFE0_main(mf, sx, py, z);
    func_8007DE20_main(mf, D_80109398_eatsa_pizza, mf);
    out->x = mf[3][0];
    out->y = mf[3][1];
    out->z = mf[3][2];
}

void func_80105FF0_eatsa_pizza(void) {
    s32 i;

    func_800E18D8_minigame();
    D_800EC280_minigame = 0;
    for (i = 0; i < 4; i++) {
        D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(2, 11, 50, -1, func_80106084_eatsa_pizza);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80106084_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80106504_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_8010679C_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801070E8_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801078C4_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80107A64_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80107E6C_eatsa_pizza);

void func_801083A8_eatsa_pizza(omObjData *arg0, func_800E1BA8_minigame_ObjData **arg1, s32 *arg2) {
    func_800E1BA8_minigame_ObjData *temp_data = arg0->data;

    *arg1 = temp_data;
    *arg2 = temp_data->unk158;
}

void func_801083BC_eatsa_pizza(void) {
    D_800EBE28_minigame = 0;
    func_800E1490_minigame(0);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_80108470_eatsa_pizza);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(5, 1, 0, -1, func_801084F8_eatsa_pizza);
    D_80109350_eatsa_pizza = 0;
}

void func_80108470_eatsa_pizza(omObjData *obj) {
    D_80109278_eatsa_pizza = func_80108FA4_eatsa_pizza(0x2C0000);
    D_80109288_eatsa_pizza[0] = func_80108FEC_eatsa_pizza(D_80109278_eatsa_pizza, 1);
    func_80054904_main(D_80109288_eatsa_pizza[0], 0, 0xA0, 0x78);
    HuSprAttrSet(D_80109288_eatsa_pizza[0], 0, 0x4000);
    obj->func = func_801087DC_eatsa_pizza;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801084F8_eatsa_pizza);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_801087DC_eatsa_pizza);

void func_80108C50_eatsa_pizza(void) {
    HuSprite *sprite;
    s16 group;
    s32 i;

    group = D_8010928E_eatsa_pizza;
    for (i = 0; i < 16; i++) {
        if (D_80109298_eatsa_pizza[i] != 0) {
            sprite = HuSprGet(group, i);
            func_800551AC_main(group, i);
            if (sprite->unk_8A >= sprite->unk_84->unk10 - 1) {
                HuSprAttrSet(group, i, 0x8000);
                D_80109298_eatsa_pizza[i] = 0;
            }
        }
    }
}

s16 func_80108D1C_eatsa_pizza(s16 sprite, s16 x, s16 y, f32 scale) {
    s32 i;
    s16 group;

    if (sprite != -1) {
        for (i = 0; i < 16; i++) {
            if (D_80109298_eatsa_pizza[i] == 0) {
                break;
            }
        }
        if (i < 16) {
            D_80109298_eatsa_pizza[i] = 1;
            group = D_8010928E_eatsa_pizza;
            func_80055024_main(group, i, sprite, 0);
            func_800550F4_main(group, i, 2);
            func_80054904_main(group, i, x, y);
            func_800552DC_main(group, i, scale);
            HuSprAttrReset(group, i, 0x8000);
            return i;
        }
    }
    return -1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0B_eatsa_pizza/161750", func_80108E48_eatsa_pizza);

u32 func_80108F4C_eatsa_pizza(void) {
    u32 temp_v0;

    D_80109148_eatsa_pizza = (D_80109148_eatsa_pizza * 0x41C64E6D) + 0x3039;
    temp_v0 = (rand8() & 0xFF) + D_80109148_eatsa_pizza;
    D_80109148_eatsa_pizza = temp_v0;
    return temp_v0 >> 0x10;
}

s16 func_80108FA4_eatsa_pizza(s32 arg0) {
    s16 temp_s0;
    void *temp_v0;

    temp_v0 = DataRead(arg0);
    temp_s0 = func_80055810_main(temp_v0);
    DataClose(temp_v0);
    return temp_s0;
}

s16 func_80108FEC_eatsa_pizza(s16 sprite, s16 count) {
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

void *func_801090B4_eatsa_pizza(s16 sprite, s16 index) {
    HuSprite_Unk84_Unk00_Struct *entry;

    entry = &func_80055194_main(sprite)->unk00[index];
    return entry->unk00;
}
