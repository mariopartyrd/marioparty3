#include "common.h"
extern f32 D_8010F534_thwomp_pull[2];
extern s32 D_8010F53C_thwomp_pull;
extern u8 D_8010F564_thwomp_pull;
extern u8 D_8010F565_thwomp_pull;
extern s8 D_8010F566_thwomp_pull;
extern omObjData *D_8010F568_thwomp_pull[];
extern f32 D_8010F588_thwomp_pull;
void func_80107FF4_thwomp_pull(s16 *, s16 *, s16 *, s16 *);

void func_801097AC_thwomp_pull(omObjData *, s32);

void func_8010AF88_thwomp_pull(omObjData *);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_801059A0_thwomp_pull);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_80105D3C_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010EFD0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F008_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F018_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F028_thwomp_pull);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_80105F14_thwomp_pull);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_80106D5C_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F080_thwomp_pull);

void func_80106E78_thwomp_pull(void) {
    s16 x0[2];
    s16 y0[2];
    s16 x1[2];
    s16 y1[2];
    f32 sciL[2];
    f32 sciR[2];
    f32 scale[2];
    f32 vpX[2];
    f32 vpY[2];
    f32 p;
    f32 inv;
    f32 t;
    f32 u;
    f32 k;
    f32 m;
    s32 d;
    s32 other;
    s32 i;
    s32 n;
    u8 c;
    u8 *q;
    omObjData *obj;

    x0[0] = 0;
    x0[1] = 160;
    y0[0] = 0;
    y0[1] = 0;
    x1[0] = 160;
    x1[1] = 320;
    y1[0] = 240;
    y1[1] = 240;
    if (D_8010F53C_thwomp_pull == 100) {
        CenterM[0].x = CenterM[1].x = 0.0f;
        CenterM[0].y = CenterM[1].y = 115.0f;
        CenterM[0].z = CenterM[1].z = -500.0f;
        CRotM[0].x = CRotM[1].x = -16.0f;
        CRotM[0].y = CRotM[1].y = 0.0f;
        CRotM[0].z = CRotM[1].z = 0.0f;
        CZoomM[0] = CZoomM[1] = 1260.0f;
        Hu3DCamSetPerspective(0, 65.0f, 500.0f, 3000.0f);
        Hu3DCamSetPerspective(1, 65.0f, 500.0f, 3000.0f);
    }
    // reading the side index through D_8010F564 keeps gcc from reusing this load below
    if (D_8010F588_thwomp_pull > 0.0f && ((s8 *)&D_8010F564_thwomp_pull)[2] < 2) {
        p = D_8010F588_thwomp_pull;
        inv = 1.0f - p;
        sciL[0] = 0.0f;
        sciL[1] = 180.0f;
        sciR[0] = 140.0f;
        sciR[1] = 320.0f;
        scale[0] = 1.0f;
        scale[1] = 1.0f;
        vpX[0] = 320.0f;
        vpX[1] = 960.0f;
        vpY[0] = 480.0f;
        vpY[1] = 480.0f;
        CenterM[D_8010F566_thwomp_pull].y = inv * 115.0f - p * 80.0f;
        CRotM[D_8010F566_thwomp_pull].x = inv * -16.0f - p * 6.0f;
        CZoomM[D_8010F566_thwomp_pull] =
            inv * 1260.0f + (D_8010F566_thwomp_pull * 150 + 1600) * p;
        scale[D_8010F566_thwomp_pull] = p + 1.0f;
        sciL[D_8010F566_thwomp_pull] = inv * sciL[D_8010F566_thwomp_pull] + p * 0.0f;
        sciR[D_8010F566_thwomp_pull] = inv * sciR[D_8010F566_thwomp_pull] + p * 320.0f;
        vpX[D_8010F566_thwomp_pull] = inv * vpX[D_8010F566_thwomp_pull] + p * 640.0f;
        vpY[D_8010F566_thwomp_pull] =
            inv * vpY[D_8010F566_thwomp_pull] + p * (D_8010F566_thwomp_pull != 0 ? 780.0 : 720.0);
        x0[D_8010F566_thwomp_pull] = x0[D_8010F566_thwomp_pull] * inv + p * 0.0f;
        x1[D_8010F566_thwomp_pull] = x1[D_8010F566_thwomp_pull] * inv + p * 320.0f;
        y0[D_8010F566_thwomp_pull] =
            y0[D_8010F566_thwomp_pull] * inv + p * (D_8010F566_thwomp_pull != 0 ? -30.0f : -60.0f);
        y1[D_8010F566_thwomp_pull] =
            y1[D_8010F566_thwomp_pull] * inv + p * (D_8010F566_thwomp_pull != 0 ? 450.0f : 420.0f);
        if (D_8010F566_thwomp_pull == 0) {
            sciL[1] = inv * sciL[1] + p * 318.0f;
            sciR[1] = inv * sciR[1] + p * 320.0f;
            vpX[1] += p * 712.0f;
            d = p * 178.0f;
            x0[1] += d;
            x1[1] += d;
        } else {
            sciL[0] = inv * sciL[0] + p * 0.0f;
            sciR[0] = inv * sciR[0] + 2.0f * p;
            vpX[0] -= p * 712.0f;
            d = p * 178.0f;
            x0[0] -= d;
            x1[0] -= d;
        }
        ScissorSet(0, sciL[0], 0.0f, sciR[0], 240.0f);
        ScissorSet(1, sciL[1], 0.0f, sciR[1], 240.0f);
        ViewportSet(0, scale[0] * 640.0f, scale[0] * 480.0f, 511.0f, vpX[0], vpY[0], 511.0f);
        ViewportSet(1, scale[1] * 640.0f, scale[1] * 480.0f, 511.0f, vpX[1], vpY[1], 511.0f);
        func_80107FF4_thwomp_pull(x0, y0, x1, y1);
        if (D_8010F588_thwomp_pull == 1.0f) {
            obj = D_8010F568_thwomp_pull[1 - D_8010F566_thwomp_pull];
            other = 1 - D_8010F566_thwomp_pull;
            func_8001C258_main(obj->model[7], 4, 4);
            for (i = 0; i < other * 2 + 1; i++) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
            for (i = 0; i < 3; i++) {
                func_8001C258_main(obj->model[i + 4], 4, 4);
            }
            for (i = 0; i < 4; i++) {
                func_8001C258_main(obj->model[i + 12], 4, 4);
                func_8001C258_main(obj->model[i + 18], 4, 4);
            }
        }
    } else if (D_8010F53C_thwomp_pull < 100) {
        if (D_8010F53C_thwomp_pull < 80) {
            t = D_8010F53C_thwomp_pull / 80.0;
        } else {
            t = 1.0f;
        }
        u = 1.0f - t;
        CenterM[0].x = CenterM[1].x = t * 435.0f - u * 60.0f;
        CenterM[0].y = CenterM[1].y = 140.0f;
        CenterM[0].z = CenterM[1].z = -660.0f;
        CRotM[0].x = CRotM[1].x = -8.0f;
        CRotM[0].y = CRotM[1].y = -225.0f;
        CRotM[0].z = CRotM[1].z = 0.0f;
        CZoomM[0] = CZoomM[1] = 100.0f;
        CenterM[1].x = -CenterM[0].x;
        CRotM[1].y = -CRotM[0].y;
        Hu3DCamSetPerspective(0, 65.0f, 50.0f, 4000.0f);
        Hu3DCamSetPerspective(1, 65.0f, 50.0f, 4000.0f);
        y0[0] += D_8010F534_thwomp_pull[0];
        y1[0] += D_8010F534_thwomp_pull[0];
        y0[1] += D_8010F534_thwomp_pull[1];
        y1[1] += D_8010F534_thwomp_pull[1];
        func_80107FF4_thwomp_pull(x0, y0, x1, y1);
        ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, D_8010F534_thwomp_pull[0] * 4.0f + 480.0f, 511.0f);
        ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, D_8010F534_thwomp_pull[1] * 4.0f + 480.0f, 511.0f);
    } else {
        if (D_8010F53C_thwomp_pull < 150) {
            if (D_8010F53C_thwomp_pull >= 100) {
                if (D_8010F53C_thwomp_pull < 115) {
                    k = (D_8010F53C_thwomp_pull - 100) / 15.0;
                } else {
                    k = 1.0f;
                }
            } else {
                k = 0.0f;
            }
            k = ((1.0f - k) * (1.0f - k) * (1.0f - k) * 0.75 + (1.0f - k) * 0.25) * 0.5 + 1.0;
            ViewportSet(0, k * 640.0f, k * 480.0f, 511.0f, 320.0f, 480.0f, 511.0f);
            ViewportSet(1, k * 640.0f, k * 480.0f, 511.0f, 960.0f, 480.0f, 511.0f);
            x0[0] = (x0[0] - 80) * k + 80.0f;
            y0[0] = (y0[0] - 120) * k + 120.0f;
            x1[0] = (x1[0] - 80) * k + 80.0f;
            y1[0] = (y1[0] - 120) * k + 120.0f;
            x0[1] = (x0[1] - 240) * k + 240.0f;
            y0[1] = (y0[1] - 120) * k + 120.0f;
            x1[1] = (x1[1] - 240) * k + 240.0f;
            y1[1] = (y1[1] - 120) * k + 120.0f;
            Hu3DCamSetPerspective(0, 65.0f, 500.0f, 3000.0f);
            Hu3DCamSetPerspective(1, 65.0f, 500.0f, 3000.0f);
        } else {
            if (D_8010F53C_thwomp_pull >= 90) {
                if (D_8010F53C_thwomp_pull < 120) {
                    m = 2.5 - (D_8010F53C_thwomp_pull - 90) / 30.0 * 1.5;
                } else {
                    m = 1.0f;
                }
            } else {
                m = 2.5f;
            }
            ViewportSet(0, m * 640.0f, m * 480.0f, 511.0f, 320.0f, D_8010F534_thwomp_pull[0] * 4.0f + 480.0f, 511.0f);
            ViewportSet(1, m * 640.0f, m * 480.0f, 511.0f, 960.0f, D_8010F534_thwomp_pull[1] * 4.0f + 480.0f, 511.0f);
            x0[0] = (x0[0] - 80) * m + 80.0f;
            y0[0] = (y0[0] - 120) * m + 120.0f;
            x1[0] = (x1[0] - 80) * m + 80.0f;
            y1[0] = (y1[0] - 120) * m + 120.0f;
            x0[1] = (x0[1] - 240) * m + 240.0f;
            y0[1] = (y0[1] - 120) * m + 120.0f;
            x1[1] = (x1[1] - 240) * m + 240.0f;
            y1[1] = (y1[1] - 120) * m + 120.0f;
            y0[0] += D_8010F534_thwomp_pull[0];
            y1[0] += D_8010F534_thwomp_pull[0];
            y0[1] += D_8010F534_thwomp_pull[1];
            y1[1] += D_8010F534_thwomp_pull[1];
        }
        func_80107FF4_thwomp_pull(x0, y0, x1, y1);
    }
    if (!func_80049F98_main()) {
        n = D_8010F564_thwomp_pull;
        D_8010F534_thwomp_pull[0] = ((n & 1) ? -n : n) * 0.5;
        q = &D_8010F564_thwomp_pull;
        c = *q;
        if (c != 0) {
            c--;
        }
        *q = c;
        n = D_8010F565_thwomp_pull;
        D_8010F534_thwomp_pull[1] = ((n & 1) ? -n : n) * 0.5;
        q = &D_8010F565_thwomp_pull;
        c = *q;
        if (c != 0) {
            c--;
        }
        *q = c;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_80107FF4_thwomp_pull);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_801089B4_thwomp_pull);

void func_8010974C_thwomp_pull(omObjData *obj) {
    func_801097AC_thwomp_pull(obj, 0);
    obj->func = func_8010AF88_thwomp_pull;
}

void func_80109780_thwomp_pull(omObjData *arg0) {
    func_801097AC_thwomp_pull(arg0, 1);
    arg0->func = NULL;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F140_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F150_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F170_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F190_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F1B0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F1F0_thwomp_pull);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_801097AC_thwomp_pull);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_8010AF18_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F238_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F244_thwomp_pull);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", func_8010AF88_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F280_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F2A0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F2C0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F2D8_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F2F0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F308_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F320_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F338_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F350_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F358_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F360_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F368_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F370_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F378_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F380_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F388_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F390_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F398_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3A0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3A8_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3B0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3B8_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3C0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3C8_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3D0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3D8_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3E0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3E8_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3F0_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F3F8_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F400_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F408_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F410_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F418_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F420_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F428_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F430_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F438_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F440_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F448_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F450_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F458_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F460_thwomp_pull);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_08_thwomp_pull/14A810", D_8010F468_thwomp_pull);
