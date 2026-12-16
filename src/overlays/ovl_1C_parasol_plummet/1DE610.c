#include "common.h"

typedef struct ParasolPlayerWork {
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ u8 unk10;
    /* 0x11 */ char unk11[3];
    /* 0x14 */ u32 flags;
    /* 0x18 */ char unk18[0xE];
    /* 0x26 */ s16 unk26;
} ParasolPlayerWork;
s32 func_800E6E8C_minigame();

typedef struct {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ s32 unk14;
    /* 0x18 */ char unk18[0x24];
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ char unk40[4];
    /* 0x44 */ s32 unk44;
} func_80107B5C_parasol_plummet_ObjData;

typedef struct UnkSlotSynch20 {
    /* 0x00 */ char unk_00[0x12];
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ char unk_14[0xC];
} UnkSlotSynch20; // sizeof 0x20

typedef struct UnkSlotSynch10 {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ char unk_0E[2];
} UnkSlotSynch10; // sizeof 0x10

extern UnkSlotSynch20 *D_8010DF5C_slot_synch;
extern UnkSlotSynch10 *D_8010DF90_slot_synch;

typedef struct ParasolCameraData {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 angle;
    /* 0x10 */ s32 flags;
} ParasolCameraData; // size 0x14
extern omObjData *D_8010ABCC_parasol_plummet;
void func_80107E6C_parasol_plummet(omObjData *);
void func_8010803C_parasol_plummet(void);

typedef struct ParasolPlummetSpeed {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ f32 speed;
    /* 0x10 */ char unk10[0x38];
    /* 0x48 */ f32 target;
} ParasolPlummetSpeed;

typedef struct ParasolPlummetFlags {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ u32 flags;
} ParasolPlummetFlags;

typedef struct ParasolPlummetState {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ u32 flags;
    /* 0x18 */ char unk18[0x2C];
    /* 0x44 */ s32 timer;
} ParasolPlummetState;

extern u8 D_8010AC75_parasol_plummet[];
extern f32 D_8010AC94_parasol_plummet;
extern f32 D_8010AC98_parasol_plummet;
extern s32 D_8010AC9C_parasol_plummet;
void func_801092B0_parasol_plummet(s32);
void func_80108FFC_parasol_plummet(void);

extern u8 D_800EBEB0_minigame[];
extern u8 D_8010A8A0_parasol_plummet[];
extern s8 D_8010AB54_parasol_plummet;
extern s32 D_8010AB60_parasol_plummet[4];
extern s16 D_8010ABD0_parasol_plummet;
extern s32 D_8010AC50_parasol_plummet[4];
extern s16 D_8010AC64_parasol_plummet;
s16 func_8000D658_main(s32, s32);
void func_80021BE0_main(void *, s32);
void func_800E5EA0_minigame(void *);
void func_8010A75C_parasol_plummet(f32, f32, f32, f32, f32, f32, f32);
void func_80105B94_parasol_plummet(omObjData *);
void func_80105EC0_parasol_plummet(s32);
void func_80107D30_parasol_plummet(void);
void func_80108178_parasol_plummet(omObjData *);
void func_8010856C_parasol_plummet(void);
void func_801089E0_parasol_plummet(omObjData *);
void func_80108F6C_parasol_plummet(void);
void func_80109604_parasol_plummet(void);
void func_8010A160_parasol_plummet(void);

void func_801059A0_parasol_plummet(void) {
    omObjData *obj;
    s32 i;

    omInitObjMan(40, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_8010A75C_parasol_plummet(2500.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f);
    omOutView(obj);
    func_8001F38C_main(0, 0, 0);
    func_800E5EA0_minigame(D_8010A8A0_parasol_plummet);
    WipeCreateIn(0xFF, 16);
    for (i = 0; i < 4; i++) {
        D_8010AC50_parasol_plummet[i] = 0;
    }
    for (i = 0; i < 4; i++) {
        D_8010AB60_parasol_plummet[i] = 0;
        func_80105EC0_parasol_plummet(i);
    }
    func_80107D30_parasol_plummet();
    omAddObj(80, 0, 0, -1, func_80108178_parasol_plummet);
    omAddObj(80, 0, 0, -1, func_801089E0_parasol_plummet);
    omAddObj(80, 0, 0, -1, func_80105B94_parasol_plummet);
    omAddPrcObj(func_8010856C_parasol_plummet, 80, 0x2000, 0);
    func_80108F6C_parasol_plummet();
    func_80109604_parasol_plummet();
    D_8010AB54_parasol_plummet = 0;
    D_8010ABD0_parasol_plummet = 0;
    func_8010A160_parasol_plummet();
    D_8010AC64_parasol_plummet = func_8000D658_main(0x2A9, 4);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80105B94_parasol_plummet);

void func_80105E94_parasol_plummet(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80105EC0_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80106418_parasol_plummet);

void func_80106788_parasol_plummet(omObjData *obj) {
    ParasolPlayerWork *work = obj->data;

    if (!(work->flags & 0x20)) {
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[8]].unk02, 0, 10, 2);
        func_8001C258_main(obj->model[1], 4, 0);
        work->unk10 = 1;
        work->flags &= ~4;
        if ((func_800E6E8C_minigame() & 0xFF) == 2) {
            func_8004AC5C_main(0x3E1, work->unk26);
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010687C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010693C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801069E4_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80106AB4_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80106CDC_parasol_plummet);

void func_80106DB0_parasol_plummet(omObjData *obj) {
    ParasolPlummetSpeed *work = obj->data;

    if (work->speed > work->target) {
        work->speed -= 10.0f;
    }
    if (work->speed < work->target) {
        work->speed += 10.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80106E14_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801071B4_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801074CC_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801076D4_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801079D8_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80107A44_parasol_plummet);

void func_80107B5C_parasol_plummet(omObjData *arg0) {
    func_80107B5C_parasol_plummet_ObjData *temp_data = arg0->data;

    temp_data->unk14 |= 0x100;
    temp_data->unk3C = 45;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80107B78_parasol_plummet);

void func_80107C30_parasol_plummet(omObjData *obj) {
    ParasolPlummetFlags *work = obj->data;

    func_8001C258_main(obj->model[0], 4, 0);
    func_8001C258_main(obj->model[1], 4, 0);
    work->flags &= ~0x100;
}

void func_80107C94_parasol_plummet(omObjData *obj) {
    ParasolPlummetState *work = obj->data;
    u32 flags = work->flags;

    if (flags & 2) {
        return;
    }
    if (flags & 0x200) {
        return;
    }
    if (flags & 1) {
        work->flags = (flags | 0x200) & ~1;
        work->timer = 10;
    }
}

void func_80107CD4_parasol_plummet(omObjData *obj) {
    func_80107B5C_parasol_plummet_ObjData *data = obj->data;

    if (data->unk14 & 0x200) {
        if (--data->unk44 <= 0) {
            func_80107D14_parasol_plummet(obj);
        }
    }
}

void func_80107D14_parasol_plummet(omObjData *arg0) {
    func_80107B5C_parasol_plummet_ObjData *temp_data = arg0->data;

    temp_data->unk14 = (temp_data->unk14 & ~0x200) | 1;
}

void func_80107D30_parasol_plummet(void) {
    omObjData *obj;
    ParasolCameraData *camera;

    omAddPrcObj(func_8010803C_parasol_plummet, 0x50, 0x2000, 0);
    obj = omAddObj(0x50, 1, 2, -1, func_80107E6C_parasol_plummet);
    obj->data = HuMemAllocTag(sizeof(ParasolCameraData), 0x7918);
    D_8010ABCC_parasol_plummet = obj;
    camera = obj->data;
    obj->model[0] = func_8000B108_main(0xA011A, 0x6D9);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    camera->angle = 90.0f;
    camera->pos.x = sindf(camera->angle) * 3000.0f + 3000.0f;
    camera->pos.y = cosdf(camera->angle) * 2000.0f;
    camera->pos.z = cosdf(camera->angle) * 3000.0f;
    camera->flags = 1;
}

void func_80107E6C_parasol_plummet(omObjData *obj) {
    ParasolCameraData *camera = obj->data;

    omSetTra(obj, camera->pos.x, camera->pos.y, camera->pos.z);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    if (camera->flags & 1) {
        camera->pos.x = sindf(camera->angle) * 3000.0f + 3000.0f;
        camera->pos.y = cosdf(camera->angle) * 1000.0f - 500.0f;
        camera->pos.z = cosdf(camera->angle) * 3000.0f;
        camera->angle += 2.5f;
        if (camera->angle >= 360.0f) {
            camera->angle -= 360.0f;
        }
    }
    if (camera->flags & 2) {
        camera->pos.y = sindf(camera->angle) * 1000.0f + -300.0f;
        camera->pos.z += 8.0f;
    }
    if (camera->flags & 4) {
        camera->pos.y = sindf(camera->angle) * 100.0f + -300.0f;
        camera->angle += 3.0f;
        if (camera->angle >= 360.0f) {
            camera->angle -= 360.0f;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010803C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80108178_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801082CC_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801083F8_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010856C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801086F0_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80108878_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801089E0_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80108C1C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80108DD0_parasol_plummet);

void func_80108F6C_parasol_plummet(void) {
    s32 i;

    for (i = 0; i < 5; i++) {
        D_8010AC75_parasol_plummet[i] = 0;
        func_801092B0_parasol_plummet(i);
    }
    D_8010AC94_parasol_plummet = 341.0f;
    D_8010AC98_parasol_plummet = 6.0f;
    omAddPrcObj(func_80108FFC_parasol_plummet, 0x50, 0x2000, 0);
    D_8010AC9C_parasol_plummet = rand8() & 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80108FFC_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801090A8_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801092B0_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801093D4_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80109604_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801096BC_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010995C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80109B38_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80109D74_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80109F7C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010A160_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010A484_parasol_plummet);

extern s32 D_8010AB50_parasol_plummet;
s32 func_8000B638_main(void);

void func_8010A75C_parasol_plummet(f32 zoom, f32 rx, f32 ry, f32 rz, f32 cx, f32 cy, f32 cz) {
    func_8000B5F0_main(1);
    D_8010AB50_parasol_plummet = func_8000B638_main();
    ScissorSet(D_8010AB50_parasol_plummet, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(D_8010AB50_parasol_plummet, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CZoom = zoom;
    CRot.x = rx;
    CRot.y = ry;
    CRot.z = rz;
    Center.x = cx;
    Center.y = cy;
    Center.z = cz;
    Hu3DCamSetPerspective(D_8010AB50_parasol_plummet, 30.0f, 80.0f, 8000.0f);
}
