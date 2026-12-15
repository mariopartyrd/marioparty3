#include "common.h"

extern f32 D_801097B4_dizzy_dinghies;
extern f32 D_801097B8_dizzy_dinghies;
extern f32 D_801097BC_dizzy_dinghies;
extern f32 D_801097C0_dizzy_dinghies;
extern f32 D_801097C4_dizzy_dinghies;
extern f32 D_801097C8_dizzy_dinghies;
extern f32 D_801097CC_dizzy_dinghies;
extern f32 D_801097D0_dizzy_dinghies;

void func_80107738_dizzy_dinghies(s32, s32);

typedef struct BoatTiltData {
    /* 0x00 */ char unk00[0x90];
    /* 0x90 */ Vec tilt;
} BoatTiltData;
void func_80108E30_dizzy_dinghies(Vec *, Vec *, Vec *, Vec *);
void func_800202FC_main(Vec *);

extern s32 D_80109E34_dizzy_dinghies;
extern s16 D_80109E08_dizzy_dinghies[];

void func_80107DE8_dizzy_dinghies(s32);
extern f32 D_800CB890_main;
extern u8 D_800CE20A_main;
extern f32 D_800D5210_main;
extern f32 D_800EB73C_minigame;
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern s16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern s16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern s32 D_801097EC_dizzy_dinghies;
extern u8 D_80109D3C_dizzy_dinghies[];
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80105CAC_dizzy_dinghies(omObjData *);
void func_80107098_dizzy_dinghies(omObjData *);
void func_80109420_dizzy_dinghies(omObjData *);

void func_801059A0_dizzy_dinghies(void) {
    u8 cam;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 20.0f, 80.0f, 8000.0f);
    D_800D5210_main = 20000.0f;
    D_800CB890_main = 12000.0f;
    func_8001F38C_main(0, 0, 0x40);
    HmfLightMaxSet(2);
    HmfLightDirSet(1, -98.0f, 14.0f, 66.0f);
    HmfLightDirSet(2, -84.0f, 83.0f, 12.0f);
    HmfLightColorSet(1, 0x40, 0x40, 0x40);
    HmfLightColorSet(2, 0xE6, 0xE6, 0xE6);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 40, 0, -1, func_80107098_dizzy_dinghies);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 13, 0, -1, (void (*)(omObjData *))func_80107DE8_dizzy_dinghies);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    omSetStatBit(omAddObj(4, 0, 0, -1, func_80105CAC_dizzy_dinghies), 0xA0);
    omSetStatBit(omAddObj(100, 0, 0, -1, func_80109420_dizzy_dinghies), 0xA0);
    D_800EB73C_minigame = 10.0f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(D_80109D3C_dizzy_dinghies);
    D_800EB930_minigame = 50;
    D_800EB932_minigame = 72;
    D_801097EC_dizzy_dinghies = D_800CE20A_main;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80105CAC_dizzy_dinghies);

void func_80105D64_dizzy_dinghies(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

f32 func_80105D90_dizzy_dinghies(f32 arg0, f32 arg1) {
    f32 temp_f20;
    f32 temp_f22;
    f32 temp_f24;

    temp_f24 = sindf((f32)((f64)((D_801097B4_dizzy_dinghies / D_801097B8_dizzy_dinghies) - (HuSqrtf((arg0 * arg0) + (arg1 * arg1)) / D_801097BC_dizzy_dinghies)) * 6.283185307179586)) * D_801097C0_dizzy_dinghies;
    temp_f22 = arg0 + 8000.0f;
    temp_f20 = arg1 + 5000.0f;
    return (temp_f24 + (sindf((f32)((f64)((D_801097C4_dizzy_dinghies / D_801097C8_dizzy_dinghies) - (HuSqrtf((temp_f22 * temp_f22) + (temp_f20 * temp_f20)) / D_801097CC_dizzy_dinghies)) * 6.283185307179586)) * D_801097D0_dizzy_dinghies)) / 2.0f;
}

extern u8 D_800D2008_main;
extern u8 D_800D6A90_main;
extern s32 D_801097D8_dizzy_dinghies;
extern s32 D_801097DC_dizzy_dinghies;
void func_8001E65C_main(s16, s32, s32, s32, s32);

void func_80105EB4_dizzy_dinghies(omObjData *obj) {
    HmfData *hmf;
    Vtx *dst;
    Vtx *src;
    f32 baseX;
    f32 baseZ;
    f32 x;
    f32 z;
    f32 h;
    s32 i;

    baseX = D_800EC598_minigame[0]->trans.x;
    baseZ = D_800EC598_minigame[0]->trans.z;
    hmf = HmfModelData[obj->model[1]].hmf;
    dst = hmf->unk44[D_800D2008_main];
    src = hmf->unk40;
    for (i = 0; i < hmf->unk18; i++, dst++, src++) {
        x = src->v.ob[0] + baseX;
        z = src->v.ob[2] + baseZ;
        h = sindf((D_801097B4_dizzy_dinghies / D_801097B8_dizzy_dinghies - HuSqrtf(x * x + z * z) / D_801097BC_dizzy_dinghies) * 6.283185307179586) * D_801097C0_dizzy_dinghies;
        x += 8000.0f;
        z += 5000.0f;
        h = (h + sindf((D_801097C4_dizzy_dinghies / D_801097C8_dizzy_dinghies - HuSqrtf(x * x + z * z) / D_801097CC_dizzy_dinghies) * 6.283185307179586) * D_801097D0_dizzy_dinghies) / 2.0f;
        dst->v.ob[1] = h;
        if (h > 0.0) {
            h = 256.0f - h;
            dst->v.cn[0] = 0xAA;
            dst->v.cn[1] = 0xAA;
            dst->v.cn[2] = h;
        } else {
            h = 175.0f - h;
            if (h > 255.0f) {
                h = 255.0f;
            }
            dst->v.cn[0] = h;
            dst->v.cn[1] = h;
            dst->v.cn[2] = 0xFF;
        }
    }
    if (func_80049F98_main() + D_800D6A90_main == 0) {
        D_801097B4_dizzy_dinghies += 0.11f;
        D_801097C4_dizzy_dinghies += 0.09f;
        Hu3DModelPosSet(obj->model[1], baseX, 0.0f, baseZ);
    }
    func_8001E65C_main(obj->model[1], D_801097D8_dizzy_dinghies, D_801097DC_dizzy_dinghies, 32, 32);
    if (D_800CDA7C_main[1] & 8) {
        D_801097B8_dizzy_dinghies += 0.001f;
    }
    if (D_800CDA7C_main[1] & 4) {
        D_801097B8_dizzy_dinghies -= 0.001f;
    }
    if (D_801097B8_dizzy_dinghies < 0.01f) {
        D_801097B8_dizzy_dinghies = 0.01f;
    }
    if (D_800CDA7C_main[1] & 1) {
        D_801097BC_dizzy_dinghies += 0.1f;
    }
    if (D_800CDA7C_main[1] & 2) {
        D_801097BC_dizzy_dinghies -= 0.1f;
    }
    if (D_800CDA7C_main[1] & 0x10) {
        D_801097C0_dizzy_dinghies -= 0.1f;
    }
    if (D_800CDA7C_main[1] & 0x20) {
        D_801097C0_dizzy_dinghies += 0.1f;
    }
    D_801097C8_dizzy_dinghies = D_801097B8_dizzy_dinghies - 0.3f;
    D_801097CC_dizzy_dinghies = D_801097BC_dizzy_dinghies - 5.0f;
    D_801097D0_dizzy_dinghies = D_801097C0_dizzy_dinghies - 20.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80106494_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_8010655C_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80106818_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80106970_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80106DF4_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80107098_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80107738_dizzy_dinghies);

void func_80107DE8_dizzy_dinghies(s32 arg0) {
    func_80107738_dizzy_dinghies(arg0, 0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80107E04_dizzy_dinghies);

s32 func_80108488_dizzy_dinghies(s32 unused, s16 value) {
    s32 sum = 0;
    u8 i;

    D_80109E08_dizzy_dinghies[D_80109E34_dizzy_dinghies] = value;
    D_80109E34_dizzy_dinghies++;
    if (D_80109E34_dizzy_dinghies >= 20) {
        D_80109E34_dizzy_dinghies = 0;
    }
    for (i = 0; i < 20; i++) {
        sum += D_80109E08_dizzy_dinghies[i];
    }
    return sum / 20;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80108514_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_801085F4_dizzy_dinghies);

void func_80108E30_dizzy_dinghies(Vec *a, Vec *b, Vec *c, Vec *out) {
    f32 abx = b->x - a->x;
    f32 aby = b->y - a->y;
    f32 abz = b->z - a->z;
    f32 acx = c->x - a->x;
    f32 acy = c->y - a->y;
    f32 acz = c->z - a->z;

    out->x = aby * acz - abz * acy;
    out->y = abz * acx - abx * acz;
    out->z = abx * acy - aby * acx;
    func_800202FC_main(out);
}

void func_80108EC4_dizzy_dinghies(omObjData *obj, f32 x, f32 z) {
    Vec center;
    Vec front;
    Vec side;
    Vec normal;
    BoatTiltData *data;

    center.x = x;
    center.y = func_80105D90_dizzy_dinghies(x, z);
    center.z = z;
    front.x = x + sindf(0.0f) * 10.0f;
    front.z = z + cosdf(0.0f) * 10.0f;
    front.y = func_80105D90_dizzy_dinghies(front.x, front.z);
    side.x = x + sindf(90.0f) * 10.0f;
    side.z = z + cosdf(90.0f) * 10.0f;
    side.y = func_80105D90_dizzy_dinghies(side.x, side.z);
    func_80108E30_dizzy_dinghies(&center, &front, &side, &normal);
    normal.y = 0.0f;
    func_800202FC_main(&normal);
    data = obj->data;
    normal.x *= 5.0f;
    normal.z *= 20.0f;
    if (data->tilt.x < normal.x) {
        data->tilt.x += 1.0f;
    } else if (normal.x < data->tilt.x) {
        data->tilt.x -= 1.0f;
    }
    if (data->tilt.z < normal.z) {
        data->tilt.z += 1.0f;
    } else if (normal.z < data->tilt.z) {
        data->tilt.z -= 1.0f;
    }
    obj->rot.x = data->tilt.x;
    obj->rot.z = data->tilt.z;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_801090BC_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80109238_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_80109420_dizzy_dinghies);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", func_801095D4_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109EF0_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F04_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F14_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F24_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F3C_dizzy_dinghies);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_46_dizzy_dinghies/316DF0", D_80109F50_dizzy_dinghies);
