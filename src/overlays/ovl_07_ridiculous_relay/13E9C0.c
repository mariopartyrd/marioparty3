#include "common.h"
#include "overlays/minigame.h"

void func_80106D4C_ridiculous_relay(void);

void func_8010AF04_ridiculous_relay(omObjData *, s32);

void func_8010B4A8_ridiculous_relay(omObjData *);

void func_80012B14_main(s32, Vec *, f32 *);

extern u16 D_800A1902_main;

void func_80105D40_ridiculous_relay(omObjData *);
void func_801066A0_ridiculous_relay(omObjData *);
void func_8010AE4C_ridiculous_relay(omObjData *);
void func_8010AE80_ridiculous_relay(omObjData *);
void func_8010AEAC_ridiculous_relay(omObjData *);
void func_8010AED8_ridiculous_relay(omObjData *);
extern omObjData *D_801119BC_ridiculous_relay;
extern omObjData *D_80111A20_ridiculous_relay[4];
extern s16 D_80110E60_ridiculous_relay[];
extern D_80111B50_vine_with_me_Struct D_80110CB0_ridiculous_relay;

void func_801059A0_ridiculous_relay(void) {
    omObjData *temp_v0;
    omObjData *temp_v0_2;
    s16 n;

    func_800142A0_main(0x30);
    omInitObjMan(50, 0);
    func_8004A208_main();
    D_800CD280_main = 1;
    func_8000B5F0_main(2);
    func_8000B710_main(2);
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 120.0f);
    ScissorSet(1, 0.0f, 120.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 240.0f, 511.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 640.0f, 720.0f, 511.0f);
    Hu3DCamSetPerspective(0, 22.619865f, 375.0f, 1250.0f);
    Hu3DCamSetPerspective(1, 22.619865f, 375.0f, 1250.0f);
    HmfLightMaxSet(1);
    HmfLightDirSet(0, 0.0f, 0.0f, 90.0f);
    HmfLightColorSet(0, 0x90, 0x90, 0x90);
    HmfLightDirSet(1, 0.0f, 40.0f, 110.0f);
    HmfLightColorSet(1, 0xFF, 0xFF, 0xFF);
    CenterM[0].x = 0.0f;
    CenterM[0].y = 0.0f;
    CenterM[0].z = 0.0f;
    CRotM[0].x = 0.0f;
    CRotM[0].y = 0.0f;
    CRotM[0].z = 0.0f;
    CZoomM[0] = 468.75f;
    CenterM[1].x = 0.0f;
    CenterM[1].y = 0.0f;
    CenterM[1].z = 0.0f;
    CRotM[1].x = 0.0f;
    CRotM[1].y = 0.0f;
    CRotM[1].z = 0.0f;
    CZoomM[1] = 468.75f;
    omAddObj(0, 0, 0, -1, func_80105D40_ridiculous_relay);
    temp_v0 = omAddObj(8, 35, 35, -1, func_801066A0_ridiculous_relay);
    D_801119BC_ridiculous_relay = temp_v0;
    omSetStatBit(temp_v0, 0xA0);
    D_80111A20_ridiculous_relay[0] = omAddObj(3, 3, 12, -1, func_8010AE4C_ridiculous_relay);
    D_80111A20_ridiculous_relay[1] = omAddObj(3, 3, 12, -1, func_8010AE80_ridiculous_relay);
    D_80111A20_ridiculous_relay[2] = omAddObj(3, 3, 12, -1, func_8010AEAC_ridiculous_relay);
    D_80111A20_ridiculous_relay[3] = omAddObj(3, 3, 12, -1, func_8010AED8_ridiculous_relay);
    temp_v0_2 = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    temp_v0_2->work[0] = 2;
    omSetStatBit(temp_v0_2, 0xA0);
    func_80045010_main(D_80110E60_ridiculous_relay, 1);
    WipeCreateIn(0xFF, 0x10);
    D_80110CB0_ridiculous_relay.unk01 = 2;
    n = -1;
    D_80110CB0_ridiculous_relay.unk1C = 45;
    D_80110CB0_ridiculous_relay.unk1E = 9000;
    D_80110CB0_ridiculous_relay.unk03 = 0;
    D_80110CB0_ridiculous_relay.unk02 = 1;
    D_80110CB0_ridiculous_relay.unk22 = 45;
    D_80110CB0_ridiculous_relay.unk24 = 165;
    D_80110CB0_ridiculous_relay.unk04 = 0;
    D_80110CB0_ridiculous_relay.unk05 = 0;
    D_80110CB0_ridiculous_relay.unk20 = n;
    func_800E5EA0_minigame(&D_80110CB0_ridiculous_relay);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_80105D40_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110E60_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_80105F48_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_80106610_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_801066A0_ridiculous_relay);

void func_80106D28_ridiculous_relay(void) {
    func_80106D4C_ridiculous_relay();
    func_80049F98_main();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110EB8_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F34_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F40_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F7C_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F84_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110F8C_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_80106D4C_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110FA8_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80110FC8_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_80108DE8_ridiculous_relay);

void func_8010AE4C_ridiculous_relay(omObjData *obj) {
    func_8010AF04_ridiculous_relay(obj, 0);
    obj->func = func_8010B4A8_ridiculous_relay;
}

void func_8010AE80_ridiculous_relay(omObjData *arg0) {
    func_8010AF04_ridiculous_relay(arg0, 1);
    arg0->func = NULL;
}

void func_8010AEAC_ridiculous_relay(omObjData *arg0) {
    func_8010AF04_ridiculous_relay(arg0, 2);
    arg0->func = NULL;
}

void func_8010AED8_ridiculous_relay(omObjData *arg0) {
    func_8010AF04_ridiculous_relay(arg0, 3);
    arg0->func = NULL;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111030_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111050_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111070_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_8010AF04_ridiculous_relay);

f32 func_8010B474_ridiculous_relay(f32 x) {
    Vec in;
    f32 out[2];

    in.x = x;
    in.y = 0.0f;
    in.z = 0.0f;
    func_80012B14_main(1, &in, out);
    return out[0];
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_8011108C_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_801110D4_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_8011111C_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111164_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111178_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111184_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_80111194_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_801111A4_ridiculous_relay);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", D_801111B4_ridiculous_relay);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_07_ridiculous_relay/13E9C0", func_8010B4A8_ridiculous_relay);

s16 func_80110BF4_ridiculous_relay(s16 seNo) {
    if (D_800A1902_main == 0) {
        return 0;
    }
    if (seNo == 0) {
        return 0;
    }
    return func_8004AC5C_main(seNo, 0);
}

s16 func_80110C3C_ridiculous_relay(s16 seNo, s16 player) {
    if (D_800A1902_main == 0) {
        return 0;
    }
    if (seNo == 0) {
        return 0;
    }
    return func_8004AC5C_main(seNo + GwPlayer[player].chr + 1, 0);
}
