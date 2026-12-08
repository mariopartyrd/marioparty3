#include "common.h"
extern s32 D_8010E5D8_picking_panic;
extern u8 D_8010EEF0_picking_panic[];
extern f32 D_8010EEF4_picking_panic[];
extern omObjData *D_8010EEFC_picking_panic;
extern s8 D_8010EF14_picking_panic;
extern s16 *D_8010EF18_picking_panic[][4][3];
extern f32 D_8010EF78_picking_panic;
extern s16 D_8010EF80_picking_panic;
extern f32 D_8010EF84_picking_panic[];
extern f32 D_8010EF8C_picking_panic[];
extern f32 D_8010EF94_picking_panic;
extern s8 D_8010EF98_picking_panic[];
extern f32 D_8010EF9C_picking_panic[];
extern u8 D_8010EFA4_picking_panic;
extern s32 D_8010EFA8_picking_panic;
extern f32 D_8010EFAC_picking_panic[];
extern f32 D_8010EFB4_picking_panic[];
extern f32 D_8010EFC4_picking_panic[];
extern f32 D_8010EFE4_picking_panic[];
extern f32 D_8010EFEC_picking_panic[];
void func_80107A48_picking_panic(void);

void func_8010B908_picking_panic(s32, s32);

void func_8010B220_picking_panic(omObjData *, s32);

void func_8010B8D0_picking_panic(s32);

void func_8010B8EC_picking_panic(s32);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_801059A0_picking_panic);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_80105D3C_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010E720_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010E758_picking_panic);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_80106020_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010E798_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010E7C0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010E7E8_picking_panic);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_8010664C_picking_panic);

void func_80106E84_picking_panic(void) {
    f32 vx[2];
    f32 vy[2];
    f32 vz[2];
    s32 i;
    f32 *px;
    f32 *py;
    f32 sc;
    s32 other;
    s32 cur;
    s32 idx;
    f32 t;
    f32 a;
    f32 b;
    f32 sa;
    f32 sb;

    i = 0;
    if (D_8010EF14_picking_panic < 2 && D_8010EFA4_picking_panic < 0xFF) {
        cur = D_8010EF14_picking_panic;
        other = 1 - cur;
        a = 1.0 - D_8010EFA4_picking_panic / 46.0;
        b = a;
        a = (a < 0.0f) ? 0.0f : ((a > 1.0f) ? 1.0f : a);
        sa = a * (f32)(cur * 2 - 1);
        if (b < 0.0f) {
            b = 0.0f;
        } else {
            b = (b > 1.0f) ? 1.0f : b;
        }
        b = (b + (1.0f - (1.0f - b) * (1.0f - b))) / 2.0f;
        sb = b * (f32)(cur * 2 - 1);
        D_8010EF78_picking_panic = 0.5 - sa * 0.5;
        D_8010EEF4_picking_panic[cur] = D_8010EFC4_picking_panic[cur] =
            2.0f * a + 1.0f;
        D_8010EFEC_picking_panic[cur] = 1.0f / D_8010EEF4_picking_panic[cur];
        D_8010EF8C_picking_panic[cur] = 1.0f / D_8010EFC4_picking_panic[cur];
        D_8010EFB4_picking_panic[cur] = 0.5f;
        D_8010EFE4_picking_panic[cur] = cur * 0.5 + 0.25 - sa * 0.25;
        D_8010EF9C_picking_panic[cur] =
            (-D_8010EFB4_picking_panic[cur] * D_8010EEF4_picking_panic[cur] + 0.5) * 320.0 * 4.0;
        D_8010EFAC_picking_panic[cur] = (cur != 0) ? a * -1.5 * 240.0 * 4.0 : 0.0f;
        a = (a >= 0.99) ? 0.99f : a;
        sa = a * (f32)(cur * 2 - 1);
        D_8010EEF4_picking_panic[other] = 1.0f;
        D_8010EFC4_picking_panic[other] = 1.0f - a;
        D_8010EFEC_picking_panic[other] = 1.0f / D_8010EEF4_picking_panic[other];
        D_8010EF8C_picking_panic[other] = 1.0f / D_8010EFC4_picking_panic[other];
        D_8010EFB4_picking_panic[other] = 0.5f;
        D_8010EFE4_picking_panic[other] = other * 0.5 + 0.25 - sa * 0.25;
        D_8010EF9C_picking_panic[other] =
            (-D_8010EFB4_picking_panic[other] * D_8010EEF4_picking_panic[other] + 0.5) * 320.0 * 4.0;
        D_8010EFAC_picking_panic[other] = (other != 0) ? a * 240.0 * 4.0 : 0.0f;
        vx[cur] = vy[cur] = 2.0f * b + 1.0f;
        vz[cur] = cur * 0.5 + 0.25 - sb * 0.25;
        vx[other] = 1.0f;
        vy[other] = 1.0f - a;
        vz[other] = other * 0.5 + 0.25 - sa * 0.25;
        idx = D_8010EF98_picking_panic[cur];
        if (idx != -1) {
            Hu3DModelPosSet(
                *D_8010EF18_picking_panic[cur][D_8010EEF0_picking_panic[cur]]
                                         [idx],
                a * 200.0f + -855.0f, -25.0f - a * ((cur != 0) ? 460.0f : 215.0f), 0.0f);
        }
        if (D_8010EFA4_picking_panic == 30) {
            for (i = 0; i < 10; i++) {
                func_8001C258_main(D_8010EEFC_picking_panic->model[i + 12], 4, 4);
                func_8001C258_main(D_8010EEFC_picking_panic->model[i + 22], 4, 4);
            }
        }
    } else {
        for (i = 0; i < 2; i++) {
            px = &D_8010EEF4_picking_panic[i];
            py = &D_8010EFC4_picking_panic[i];
            if (D_8010EF94_picking_panic > 0.0f && D_8010E5D8_picking_panic == 2) {
                sc =
                    sindf(sindf(270.0 - D_8010EF94_picking_panic / 120.0 * 360.0) * 90.0f + 90.0f) * 0.125 + 1.0;
            } else if (D_8010EF94_picking_panic > 0.0f && D_8010E5D8_picking_panic == 1) {
                if (D_8010EF94_picking_panic < 52.5 && D_8010EF94_picking_panic >= 37.5) {
                    sc =
                        1.125 - (D_8010EF94_picking_panic - 37.5) / 15.0 * 0.125;
                } else if (!(D_8010EF94_picking_panic < 37.5) || !(D_8010EF94_picking_panic >= 22.5)) {
                    if (D_8010EF94_picking_panic < 22.5 && D_8010EF94_picking_panic >= 7.5) {
                        sc = (D_8010EF94_picking_panic - 7.5) / 15.0 * 0.125 + 1.0;
                    } else {
                        sc = 1.0f;
                    }
                } else {
                    sc = 1.125f;
                }
            } else if (D_8010EF80_picking_panic == 0) {
                if (D_8010EFA8_picking_panic >= 35) {
                    if (D_8010EFA8_picking_panic < 66) {
                        sc = 2.5 - (D_8010EFA8_picking_panic - 35) * 1.5 / 30.0;
                    } else {
                        sc = 1.0f;
                    }
                } else {
                    sc = 2.5f;
                }
            } else {
                sc = 1.0f;
            }
            *px = *py = sc;
            D_8010EFEC_picking_panic[i] = 1.0f / D_8010EEF4_picking_panic[i];
            D_8010EF8C_picking_panic[i] = 1.0f / D_8010EFC4_picking_panic[i];
            D_8010EFB4_picking_panic[i] = 0.5f;
            D_8010EFE4_picking_panic[i] = i * 0.5 + 0.25;
            D_8010EF9C_picking_panic[i] = (-D_8010EFB4_picking_panic[i] * D_8010EEF4_picking_panic[i] + 0.5) * 320.0 * 4.0;
            D_8010EFAC_picking_panic[i] =
                (-D_8010EFE4_picking_panic[i] * D_8010EFC4_picking_panic[i] + 0.25 + i * 0.5) * 240.0 * 4.0;
            D_8010EF78_picking_panic = 0.5f;
            vx[i] = D_8010EEF4_picking_panic[i];
            vy[i] = D_8010EFC4_picking_panic[i];
            vz[i] = D_8010EFE4_picking_panic[i];
        }
    }
    D_8010EF84_picking_panic[0] = D_8010EF84_picking_panic[1] = 0.0f;
    func_80107A48_picking_panic();
    ScissorSet(0, 0.0f, 0.0f, 320.0f,
               (D_8010EF78_picking_panic * 240.0f - 1.0f < 0.0f) ? 0.0f : D_8010EF78_picking_panic * 240.0f - 1.0f);
    ScissorSet(1, 0.0f,
               (D_8010EF78_picking_panic * 240.0f + 1.0f > 240.0f) ? 240.0f : D_8010EF78_picking_panic * 240.0f + 1.0f,
               320.0f, 240.0f);
    ViewportSet(0, vx[0] * 640.0f, vy[0] * 480.0f, 511.0f, 640.0f, vz[0] * 4.0f * 240.0f, 511.0f);
    ViewportSet(1, vx[1] * 640.0f, vy[1] * 480.0f, 511.0f, 640.0f, vz[1] * 4.0f * 240.0f, 511.0f);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_80107A48_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010E990_picking_panic);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_80109C00_picking_panic);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_8010B11C_picking_panic);

void func_8010B160_picking_panic(omObjData *obj) {
    func_8010B220_picking_panic(obj, 0);
    obj->func = (void *)func_8010B8D0_picking_panic;
}

void func_8010B194_picking_panic(omObjData *arg0) {
    func_8010B220_picking_panic(arg0, 1);
    arg0->func = NULL;
}

void func_8010B1C0_picking_panic(omObjData *obj) {
    func_8010B220_picking_panic(obj, 2);
    obj->func = (void *)func_8010B8EC_picking_panic;
}

void func_8010B1F4_picking_panic(omObjData *arg0) {
    func_8010B220_picking_panic(arg0, 3);
    arg0->func = NULL;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_8010B220_picking_panic);

void func_8010B8D0_picking_panic(s32 arg0) {
    func_8010B908_picking_panic(arg0, 0);
}

void func_8010B8EC_picking_panic(s32 arg0) {
    func_8010B908_picking_panic(arg0, 1);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010E9E0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EA00_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EA20_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EA40_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EA80_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EA8C_picking_panic);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", func_8010B908_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EAB8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EAE8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EAF0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EAF8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EAFC_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB00_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB04_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB08_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB10_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB18_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB20_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB28_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB30_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB38_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB40_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB48_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB50_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB58_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB60_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB68_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB70_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB78_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB80_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB88_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB90_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EB98_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBA0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBA8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBB0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBB8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBC0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBC8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBD0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBD8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBE0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBE8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBF0_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EBF8_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EC00_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EC08_picking_panic);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_0F_picking_panic/181950", D_8010EC10_picking_panic);
