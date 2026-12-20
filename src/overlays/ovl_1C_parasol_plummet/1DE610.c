#include "common.h"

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

s32 func_8000B638_main(void);
extern s32 D_8010AB50_parasol_plummet;

typedef struct ParasolBlink {
    char pad[0x14];
    u32 flags;
    char pad18[0x24];
    s32 timer;
} ParasolBlink;
typedef struct ParasolBlinkS {
    char pad[0x14];
    s32 flags;
    char pad18[0x24];
    s32 timer;
} ParasolBlinkS;

typedef struct ParasolWork5C {
    char pad0[0x10];
    s8 unk10;
    char pad11[3];
    s32 flags;
    char pad18[0x30];
    s32 unk48;
} ParasolWork5C;

typedef struct ParasolSpin5C {
    char pad0[0xC];
    f32 spin;
    char pad10[4];
    s32 flags;
    char pad18[0x28];
    s32 timer;
} ParasolSpin5C;

typedef struct ParasolInput5C {
    char pad0[0x14];
    s32 flags;
    char pad18[0xC];
    s32 player;
} ParasolInput5C;
void func_80106788_parasol_plummet(omObjData *);
s32 func_801076D4_parasol_plummet();

typedef struct ParasolChute28 {
    char pad0[0x10];
    u8 unk10;
    char pad11[3];
    s32 flags;
    char pad18[0xE];
    s16 sfx;
} ParasolChute28;
s32 func_800E6E8C_minigame();

void *HuMemAllocTag(s32 size, s16 tag);
typedef struct PpWork24 {
    char pad0[0x18];
    s32 index;
    char pad1C[4];
    s16 unk20;
    char pad22[2];
} PpWork24;
void func_801093D4_parasol_plummet(omObjData *);
extern omObjData *D_8010AC80_parasol_plummet[];

extern u8 D_8010AC66_parasol_plummet;

typedef struct ParasolTimerHud {
    /* 0x00 */ f32 x[2];
    /* 0x08 */ s16 file;
    /* 0x0A */ s16 sprite[2];
    /* 0x0E */ char pad0E[6];
} ParasolTimerHud; // size 0x14
void func_8000BC48_main(u16, u16);
void func_8000BE5C_main(u16, f32, f32);
extern f32 D_8010AC68_parasol_plummet;
extern omObjData *D_8010AC6C_parasol_plummet;
void func_801083F8_parasol_plummet(void);
void func_801082CC_parasol_plummet(omObjData *);

typedef struct ParasolPush5C {
    /* 0x00 */ Vec pos;
    /* 0x0C */ char pad0C[8];
    /* 0x14 */ s32 flags;
    /* 0x18 */ s32 timer;
    /* 0x1C */ char pad1C[0x18];
    /* 0x34 */ f32 push;
} ParasolPush5C;

typedef struct ParasolCloudWork {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 vy;
    /* 0x0C */ f32 baseScale;
    /* 0x10 */ f32 scaleAmp;
    /* 0x14 */ f32 angle;
    /* 0x18 */ s32 slot;
} ParasolCloudWork;
extern u16 D_8010ACF0_parasol_plummet[];
extern u8 D_8010ACFC_parasol_plummet[];
void func_8000BB94_main(u16);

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
    ParasolChute28 *work = obj->data;

    if (!(work->flags & 0x20)) {
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[8]].unk02, 0, 10, 2);
        func_8001C258_main(obj->model[1], 4, 0);
        work->unk10 = 1;
        work->flags &= ~4;
        if ((func_800E6E8C_minigame() & 0xFF) == 2) {
            func_8004AC5C_main(0x3E1, work->sfx);
        }
    }
}

void func_8010687C_parasol_plummet(omObjData *obj) {
    ParasolWork5C *work = obj->data;

    if (!(work->flags & 0x20)) {
        func_8001C5B4_main(obj->model[0], obj->motion[2]);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C624_main(obj->model[1], HmfModelData[obj->motion[9]].unk02, 0, 10, 2);
        work->unk10 = 0;
        work->unk48 = 0;
        work->flags = (work->flags | 4) & ~8;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010693C_parasol_plummet);

void func_801069E4_parasol_plummet(omObjData *obj) {
    ParasolSpin5C *work = obj->data;
    s32 flags = work->flags;

    if (!(flags & 2)) {
        return;
    }
    if (flags & 0x40) {
        return;
    }
    work->spin += 30.0f;
    if (work->spin >= 360.0f) {
        work->spin -= 360.0f;
    }
    if (--work->timer == 0) {
        work->flags = (work->flags | 1) & ~2;
        func_8001C5B4_main(obj->model[0], obj->motion[1]);
        func_8001C814_main(obj->model[0], 2, 2);
        work->spin = 0.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80106AB4_parasol_plummet);

void func_80106CDC_parasol_plummet(omObjData *obj) {
    ParasolInput5C *work = obj->data;
    s32 player;
    s32 pressed;

    if (work->flags & 1) {
        player = work->player;
        if (GwPlayer[player].stat & 1) {
            pressed = func_801076D4_parasol_plummet() & 0x8000;
        } else {
            pressed = D_800D5558_main[GwPlayer[work->player].pad];
            pressed = pressed & 0x8000;
        }
        if (pressed != 0) {
            if (work->flags & 4) {
                func_80106788_parasol_plummet(obj);
            } else {
                func_8010687C_parasol_plummet(obj);
            }
        }
    }
}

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

void func_80107A44_parasol_plummet(omObjData *obj) {
    ParasolPush5C *work = obj->data;
    Vec2f screen;
    Vec pos;
    s32 x;

    if (work->flags & 0x80) {
        work->pos.x += work->push;
        pos.x = work->pos.x;
        pos.y = work->pos.y;
        pos.z = work->pos.z;
        Hu3DCam3DToScreen(0, &pos, &screen);
        x = screen.x;
        if (x >= 256) {
            work->pos.x -= work->push;
        }
        if (x <= 64) {
            work->pos.x -= work->push;
        }
        work->timer--;
        if (work->push >= 0.0f) {
            work->push = work->push - 8.0f;
        } else {
            work->push = work->push + 8.0f;
        }
        if (work->timer == 0) {
            work->flags = (work->flags & ~0x80) | 1;
            work->push = 0.0f;
        }
    }
}

void func_80107B5C_parasol_plummet(omObjData *arg0) {
    func_80107B5C_parasol_plummet_ObjData *temp_data = arg0->data;

    temp_data->unk14 |= 0x100;
    temp_data->unk3C = 45;
}

void func_80107B78_parasol_plummet(omObjData *obj) {
    ParasolBlinkS *work = obj->data;
    s32 flags = work->flags;

    if (flags & 0x100) {
        if (flags & 0x40) {
            return;
        }
        if (--work->timer == 0) {
            func_80107C30_parasol_plummet(obj);
        }
        if (work->timer & 1) {
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[1], 4, 4);
        } else {
            func_8001C258_main(obj->model[0], 4, 0);
            func_8001C258_main(obj->model[1], 4, 0);
        }
    }
}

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

typedef struct ParasolIntroCam {
    /* 0x00 */ f32 x;
    /* 0x04 */ f32 y;
    /* 0x08 */ f32 z;
    /* 0x0C */ f32 angle;
    /* 0x10 */ s32 flags;
} ParasolIntroCam;

void func_8010803C_parasol_plummet(void) {
    omObjData *obj = D_8010ABCC_parasol_plummet;
    ParasolIntroCam *cam = obj->data;
    s32 i;

    cam->flags |= 1;
    HuPrcSleep(120);
    func_8001C814_main(obj->model[0], 4, 4);
    cam->flags &= ~1;
    while (D_8010AC66_parasol_plummet != 3) {
        HuPrcVSleep();
    }
    func_8001C814_main(obj->model[0], 4, 0);
    cam->x = 0.0f;
    cam->y = -2000.0f;
    cam->z = 0.0f;
    cam->angle = 0.0f;
    cam->flags |= 2;
    cam->angle = 270.0f;
    for (i = 0; i < 90; i++) {
        cam->angle += 1.0f;
        HuPrcVSleep();
    }
    cam->flags = (cam->flags & ~2) | 4;
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80108178_parasol_plummet(omObjData *obj) {
    ParasolTimerHud *hud;
    s32 i;

    obj->data = HuMemAllocTag(sizeof(ParasolTimerHud), 0x7918);
    D_8010AC6C_parasol_plummet = obj;
    hud = obj->data;
    hud->x[0] = 120.0f;
    hud->x[1] = 359.0f;
    hud->file = func_8000B838_main(0x3D0002);
    for (i = 0; i < 2; i++) {
        hud->sprite[i] = InitEspriteSlot(hud->file, 0, 1);
        func_8000BC48_main(hud->sprite[i], 0x4008);
        func_8000BBD4_main(hud->sprite[i], 160, hud->x[i]);
        func_8000BB54_main(hud->sprite[i]);
        func_8000BE5C_main(hud->sprite[i], 1.0f, 1.0f);
        func_8000BCC8_main(hud->sprite[i], 0xFF);
    }
    D_8010AC68_parasol_plummet = 0;
    omAddPrcObj(func_801083F8_parasol_plummet, 0x50, 0x2000, 0);
    obj->func = func_801082CC_parasol_plummet;
}

void func_801082CC_parasol_plummet(omObjData *obj) {
    ParasolTimerHud *hud = obj->data;
    s16 y;
    s32 i;

    for (i = 0; i < 2; i++) {
        y = hud->x[i];
        func_8000BBD4_main(hud->sprite[i], 160, y);
        hud->x[i] += D_8010AC68_parasol_plummet;
        if (D_8010AC68_parasol_plummet < 0.0f && hud->x[i] <= -120.0f) {
            hud->x[i] += 478.0f;
        }
        if (D_8010AC68_parasol_plummet > 0.0f && hud->x[i] >= 360.0f) {
            hud->x[i] -= 478.0f;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801083F8_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010856C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801086F0_parasol_plummet);

void func_8000BBD4_main(u16, s16, s16);

void func_80108878_parasol_plummet(omObjData *obj) {
    ParasolCloudWork *work = obj->data;
    f32 scale;
    s16 x;
    s16 y;

    x = work->x;
    y = work->y;
    func_8000BBD4_main(D_8010ACF0_parasol_plummet[work->slot], x, y);
    work->y = -5.0f - D_8010AC68_parasol_plummet + work->vy + work->y;
    work->angle = work->angle + 10.0f;
    if (work->angle >= 360.0f) {
        work->angle -= 360.0f;
    }
    scale = sindf(work->angle) * work->scaleAmp + work->baseScale;
    func_8000BE5C_main(D_8010ACF0_parasol_plummet[work->slot], scale, scale);
    if (work->y <= -40.0f) {
        func_8000BB94_main(D_8010ACF0_parasol_plummet[work->slot]);
        D_8010ACFC_parasol_plummet[work->slot] = 0;
        omDelObj(obj);
    }
}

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

void func_801092B0_parasol_plummet(s32 index) {
    omObjData *obj;
    PpWork24 *work;

    obj = omAddObj(10, 1, 2, -1, func_801093D4_parasol_plummet);
    obj->data = work = HuMemAllocTag(sizeof(PpWork24), 0x7918);
    obj->model[0] = func_8000B108_main(0xA0117, 0x6DD);
    func_8000B460_main(obj, 0, 0xA0118);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    func_8000B460_main(obj, 1, 0xA0119);
    omSetTra(obj, 0.0f, 0.0f, 0.0f);
    omSetRot(obj, 0.0f, 0.0f, 0.0f);
    omSetSca(obj, 1.0f, 1.0f, 1.0f);
    D_8010AC80_parasol_plummet[index] = obj;
    work->unk20 = 0;
    work->index = index;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801093D4_parasol_plummet);

extern u8 D_8010ABB8_parasol_plummet[18];
extern s16 D_8010ABD8_parasol_plummet[58];
void func_801096BC_parasol_plummet(void);
void func_80109B38_parasol_plummet(s32);

void func_80109604_parasol_plummet(void) {
    s32 i;

    for (i = 0; i < 18; i++) {
        D_8010ABB8_parasol_plummet[i] = 0;
        func_80109B38_parasol_plummet(i);
    }
    omAddPrcObj(func_801096BC_parasol_plummet, 0x50, 0x2000, 0);
    for (i = 0; i < 58; i++) {
        if (i < 8) {
            D_8010ABD8_parasol_plummet[i] = 3;
        } else if (i < 53) {
            D_8010ABD8_parasol_plummet[i] = 1;
        } else {
            D_8010ABD8_parasol_plummet[i] = 2;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_801096BC_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010995C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80109B38_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80109D74_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_80109F7C_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010A160_parasol_plummet);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1C_parasol_plummet/1DE610", func_8010A484_parasol_plummet);

void func_8010A75C_parasol_plummet(f32 zoom, f32 rotX, f32 rotY, f32 rotZ, f32 x, f32 y, f32 z) {
    func_8000B5F0_main(1);
    D_8010AB50_parasol_plummet = func_8000B638_main();
    ScissorSet((u8)D_8010AB50_parasol_plummet, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet((u8)D_8010AB50_parasol_plummet, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CZoom = zoom;
    CRot.x = rotX;
    CRot.y = rotY;
    CRot.z = rotZ;
    Center.x = x;
    Center.y = y;
    Center.z = z;
    Hu3DCamSetPerspective((s16)D_8010AB50_parasol_plummet, 30.0f, 80.0f, 8000.0f);
}
