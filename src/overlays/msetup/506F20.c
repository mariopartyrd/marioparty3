#include "common.h"

typedef s16 Array2D[2][18];

void func_8000BBFC_main(u16, s16);
void func_8000BC48_main(u16, s32);
void func_8000BCC8_main(u16, s32);
void func_8000BE5C_main(u16, f32, f32);
void func_8000C184_main(u16);
void func_8001ACDC_main(s16);
void Hu3DModelRotSet(s16, f32, f32, f32);
void Hu3DModelScaleSet(s16, f32, f32, f32);
void func_8001C258_main(s16, s32, s32);
void HuSprKill(s16);
void func_8010B82C_msetup(s32);
s32 func_8010B858_msetup();
void func_8010B998_msetup();
s32 func_8010D684_msetup(s16, s16 *);
void func_8010DDD8_msetup(void *);
omObjData *func_8010DE38_msetup(s32, s32, s32);
void func_8010E4BC_msetup(Array2D *, s32, s32);
void func_8010E4D8_msetup(Array2D *, s32);
void func_8010E8C8_msetup(Array2D *, s32, s32, f32, f32, f32, f32, s32);
void func_8010F320_msetup(Process *, s32, s16, s16);
extern s32 D_80119420_msetup;
extern s32 D_80119E94_msetup[];
extern s32 D_80119EAC_msetup[];
extern s32 D_80119EC4_msetup[];
extern s32 D_80119EE0_msetup[];
extern s16 D_8011A938_msetup;
extern s16 D_8011A948_msetup;
extern u8 D_8011AA45_msetup; // board index chosen
extern s16 D_8011A890_msetup;
typedef struct UnkStarLift {
    char unk_00[0x04];
    s16 unk4;
} UnkStarLift;

s32 _CheckFlag(s32);            /* extern */
s16 func_80055810_main(void *); /* extern */

s32 func_80113ED4_msetup(UnkStarLift *arg0);

void func_8010BA6C_msetup(s32, s32);

void func_8010BC18_msetup(s32, s32);

s32 func_800329B4_main(void *);

extern s32 D_8011A8B0_msetup[];
void func_8010EB94_msetup(void);

typedef struct OpSwirlParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 riseAngle;
    /* 0x08 */ f32 height;
    /* 0x0C */ Vec pos;
    /* 0x18 */ f32 angle;
    /* 0x1C */ f32 radiusSpeed;
    /* 0x20 */ f32 radius;
    /* 0x24 */ f32 angleSpeed;
    /* 0x28 */ f32 yScale;
    /* 0x2C */ f32 xzScale;
} OpSwirlParticle; // size 0x30

typedef struct OpSwirlWork {
    /* 0x00 */ char unk00[2];
    /* 0x02 */ u16 frame;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ f32 duration;
    /* 0x0C */ f32 totalAngle;
    /* 0x10 */ f32 maxRadius;
    /* 0x14 */ f32 riseSpeed;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ Vec center;
    /* 0x28 */ char unk28[0x30];
    /* 0x58 */ OpSwirlParticle *particles;
} OpSwirlWork;

void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_8010CE8C_msetup(s16);

typedef struct MsetupSlotWork {
    /* 0x00 */ s16 unk00[2];
    /* 0x04 */ s16 unk04[8];
    /* 0x14 */ s16 unk14[8];
} MsetupSlotWork;

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E58_msetup[];

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E64_msetup[];

s16 func_801138F8_msetup(s32, s32, s32 *, s32);
extern s32 D_80119E70_msetup[];

typedef struct MsetupEntry14 {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 unk02;
    /* 0x04 */ char unk04[0x10];
} MsetupEntry14; // sizeof 0x14
extern MsetupEntry14 D_8011A9F0_msetup[];

extern s32 D_80119E7C_msetup[];
extern s32 D_80119E88_msetup[];

typedef struct MsetupPosWork {
    /* 0x00 */ Vec pos[4];
    /* 0x30 */ s16 value[5];
    /* 0x3A */ s16 count;
} MsetupPosWork;

s32 func_8005B68C_main(s16);

typedef struct MSetupE00CWork {
    /* 0x00 */ char unk00[0x3A];
    /* 0x3A */ s16 value;
} MSetupE00CWork;

extern TextWindow *D_800CC69C_main;

extern s8 D_800CBB6E_main[];

typedef struct MotionLinkWork {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ char unk_08[2];
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ char unk_0B;
} MotionLinkWork;
extern MotionLinkWork *D_800D1714_main;
extern s16 D_8010EB76_boardresult;
extern HmfModel *HmfModelData;
void func_80033910_main(HmfData *);
void func_80033970_main(HmfData *);

typedef struct MsetupCam {
    char pad0[0x10];
    f32 unk10;
    char pad14[8];
    f32 unk1C;
    f32 unk20;
    f32 unk24;
} MsetupCam;
s16 func_8000CBA0_main(s32, s32);
void func_8010E09C_msetup(omObjData *);
extern omObjData *D_80119AF0_msetup;

f32 func_80054B1C_main(s16, s16, s16, s32, f32, f32);
extern s16 D_800D418E_main;

void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

typedef struct MsetupYesNo {
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ s16 cursor;
    /* 0x0E */ s16 state;
    /* 0x10 */ s16 anim;
} MsetupYesNo;
extern s32 D_80119E18_msetup[];

typedef struct MSetupMenuEntry {
    /* 0x00 */ char pad0[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ char pad4[5];
    /* 0x09 */ u8 unk9;
    /* 0x0A */ char padA[6];
} MSetupMenuEntry; // sizeof 0x10

typedef struct MSetupMenuView {
    /* 0x00 */ char pad0[0x84];
    /* 0x84 */ MSetupMenuEntry *entries;
} MSetupMenuView;

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010ACC0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010AF40_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010B1F4_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010B388_msetup);

void func_8010B4B8_msetup(s16 model, s16 *idx, s16 motion) {
    MotionLinkWork *work;

    if (*idx >= 0) {
        if (motion == -1) {
            func_80033910_main(HmfModelData[model].hmf);
        } else {
            func_80033970_main(HmfModelData[model].hmf);
            work = &D_800D1714_main[*idx];
            work->unk_00 = motion;
            work->unk_04 = 0;
            work->unk_0A = 0;
            work->unk_06 = 0;
            work->unk_02 = 0;
        }
    }
}

s16 func_8010B588_msetup(s32 dirAndFile) {
    void *data = DataRead(dirAndFile);
    s16 result = func_800329B4_main(data);

    DataClose(data);
    return result;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010B5D0_msetup);

void func_8010B82C_msetup(s32 arg0) {
    func_8005B43C_main(D_8011A890_msetup, arg0, -1, -1);
}

s32 func_8010B858_msetup(void) {
    while (func_8005E0C0_main(D_8011A890_msetup) != 0) {
        HuPrcVSleep();
    }
    if (D_800CC69C_main[D_8011A890_msetup].unk_30 != 0) {
        return func_8005E1D8_main(D_8011A890_msetup, 0, 0);
    }
    return 0;
}

s32 func_8010B8E0_msetup(void) {
    while (func_8005E0C0_main(D_8011A890_msetup) != 0) {
        HuPrcVSleep();
    }
    if (D_800CC69C_main[D_8011A890_msetup].unk_30 != 0) {
        return func_8005E1D8_main(D_8011A890_msetup, 1, 0);
    }
    return 0;
}

void func_8010B968_msetup(u32 arg0, s8 arg1) {
    func_8005B6BC_main(D_8011A890_msetup, arg0, arg1);
}

void func_8010B998_msetup(void) {
    func_8005D294_main(D_8011A890_msetup);
}

void func_8010B9B8_msetup(s32 mask, s32 value) {
    while ((~func_8005B68C_main(D_8011A890_msetup) & mask) == value) {
        HuPrcVSleep();
    }
}

void func_8010BA10_msetup(s32 arg0, s32 arg1) {
    func_8005B63C_main(D_8011A890_msetup, arg0, arg1);
}

s16 func_8010BA3C_msetup(void) {
    return D_800CC69C_main[D_8011A890_msetup].unk_A8;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010BA6C_msetup);

void func_8010BBF4_msetup(s16 arg0) {
    func_8010BA6C_msetup(0, arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010BC18_msetup);

void func_8010BE8C_msetup(s16 arg0) {
    func_8010BC18_msetup(0, arg0);
}

s16 func_8010BEB0_msetup(s16 index, s16 value) {
    s16 old = D_8011A9F0_msetup[index].unk02;

    if (value >= 0) {
        D_8011A9F0_msetup[index].unk02 = value;
    }
    return old;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010BEF8_msetup);

s16 func_8010CAF0_msetup(s32 arg0, s32 arg1) {
    s16 model = func_8000B108_main(arg0, arg1);
    HmfData *hmf;
    OpSwirlWork *work;
    OpSwirlParticle *particle;
    f32 radius;
    f32 radiusSpeed;
    f32 angleSpeed;
    s16 i;

    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_8001C2FC_main(model, 0x20000, 0x20000);
    func_8001C448_main(model);
    func_8001C954_main(model);
    func_8001C514_main(model);
    func_80013390_main(model, -1, 0, func_8010CE8C_msetup);
    hmf = HmfModelData[model].hmf;
    work = (OpSwirlWork *)HmfModelData[model].unkBC;
    particle = work->particles;
    work->duration = 30.0f;
    work->totalAngle = 720.0f;
    work->maxRadius = 80.0f;
    work->riseSpeed = 5.0f;
    radius = work->maxRadius / 10.0f;
    radiusSpeed = (work->maxRadius - radius) / work->duration;
    angleSpeed = work->totalAngle / work->duration;
    for (i = 0; i < hmf->unk1A; i++, particle++) {
        particle->angle = particle->pos.x = particle->pos.y = particle->pos.z = 0.0f;
        particle->radius = radius;
        particle->radiusSpeed = radiusSpeed;
        particle->angleSpeed = angleSpeed;
        particle->height = particle->xzScale = particle->yScale = 0.0f;
        particle->riseAngle = 180.0f;
    }
    return model;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010CC70_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010CD14_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010CE8C_msetup);

void func_8010D060_msetup(MSetupMenuView *menu, s16 i) {
    if (menu->entries[i].unk3 != -1) {
        menu->entries[i].unk9 |= 0x80;
    }
}

void func_8010D094_msetup(MSetupMenuView *menu, s16 i) {
    if (menu->entries[i].unk3 != -1) {
        menu->entries[i].unk9 &= 0x7F;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010D0C8_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010D234_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010D4DC_msetup);

s16 func_8010D5EC_msetup(s16 pad) {
    u16 buttons = D_800CDA7C_main[pad];
    s8 stickY = D_800D20A1_main[pad];
    s8 stickX = D_800CBB6E_main[pad];

    if (stickX > 30) {
        buttons |= 0x100;
    } else if (stickX < -30) {
        buttons |= 0x200;
    }
    if (stickY > 30) {
        buttons |= 0x800;
    } else if (stickY < -30) {
        buttons |= 0x400;
    }
    return buttons;
}

s32 func_8010D684_msetup(s16 pad, s16 *prev) {
    u16 old = *prev;
    u16 cur = func_8010D5EC_msetup(pad);
    s16 ret;

    ret = old & cur;
    ret ^= cur;
    *prev = cur;
    return ret;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010D6D0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010DAC4_msetup);

void func_8010DDD8_msetup(void *arg0) {
    omObjData *obj = arg0;

    func_8000C184_main(obj->model[0]);
    func_8000C184_main(obj->model[1]);
    HuSprKill(obj->model[2]);
    HuSprKill(obj->model[3]);
    HuMemFree(obj->data);
    omDelObj(obj);
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010DE38_msetup);

s16 func_8010E00C_msetup(omObjData *obj, s16 value) {
    MSetupE00CWork *work;

    if (obj == NULL) {
        return 0;
    }
    work = obj->data;
    if (value >= 5) {
        value = 4;
    }
    work->value = value;
    return value;
}

void func_8010E044_msetup(omObjData *obj, s16 index, s16 value, f32 x, f32 y, f32 z) {
    MsetupPosWork *work;

    if (obj != NULL) {
        work = obj->data;
        if (index < work->count) {
            work->pos[index].x = x;
            work->pos[index].y = y;
            work->pos[index].z = z;
            work->value[index] = value;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010E09C_msetup);

omObjData *func_8010E21C_msetup(void) {
    MsetupCam *cam;
    omObjData *obj;
    void *work;
    s16 model;

    obj = omAddObj(0x17D0, 1, 0, -1, func_8010E09C_msetup);
    D_80119AF0_msetup = obj;
    if (obj == NULL) {
        return NULL;
    }
    {
        omSetStatBit(obj, 0x100);
        work = HuMemAllocTag(0x3C, 0x7918);
        memset(work, 0, 0x3C);
        obj->data = work;
        model = func_8000CBA0_main(0x110012, 0x289);
        obj->model[0] = model;
        cam = (MsetupCam *)HmfModelData[model].unkBC;
        cam->unk1C = cam->unk20 = cam->unk24 = 0.0f;
        cam->unk10 = 100.0f;
        obj->trans.z = 0.0f;
        obj->trans.y = 0.0f;
        obj->trans.x = 0.0f;
        obj->work[0] = 0;
        obj->work[1] = 0;
        obj->work[2] = 0xFF;
        obj->work[3] = 0;
    }
    return obj;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010E32C_msetup);

void func_8010E32C_msetup(Array2D *, s32, s32, s32);

void func_8010E4BC_msetup(Array2D *arg0, s32 arg1, s32 arg2) {
    func_8010E32C_msetup(arg0, arg1, arg2, 1);
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010E4D8_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010E52C_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010E8C8_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010EB94_msetup);

void func_8010F2BC_msetup(void) {
    omAddPrcObj(func_8010EB94_msetup, 0x3F00, 0x600, 0)->user_data = D_8011A8B0_msetup;
}

s16 func_8010F2F4_msetup(Process *process, short value) {
    s16 *data = process->user_data;
    if (((s16)value) != 0) {
        *data = value;
        if (((!process) && (!process)) && (!process)) {
        }
        return value;
    }
    return *data;
}

void func_8010F320_msetup(Process *process, s32 slot, s16 arg2, s16 arg3) {
    MsetupSlotWork *work = process->user_data;

    work->unk04[(s16)slot] = arg2;
    work->unk14[(s16)slot] = arg3;
}

void func_8010F33C_msetup(s16 model, Vec *out, f32 (*mtx)[4]) {
    f32 xform[4][4];
    f32 world[4][4];
    HmfModel *m;

    m = &HmfModelData[model];
    func_80088800_main(xform, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(xform, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(xform, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(mtx, xform, world);
    out->x = world[0][0] + world[1][0] + world[2][0] + world[3][0];
    out->y = world[0][1] + world[1][1] + world[2][1] + world[3][1];
    out->z = world[0][2] + world[1][2] + world[2][2] + world[3][2];
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010F43C_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010F4E0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8010F87C_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_8011035C_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80110954_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80111650_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A6D8_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A6E4_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A6F0_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A6FC_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A708_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A714_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A720_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A72C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A738_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A744_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A74C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A754_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A75C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A764_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A76C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A774_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A77C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A784_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A78C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A794_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A79C_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A7A4_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A7AC_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80112804_msetup);

s16 func_80112E08_msetup(s16 cursor, s16 *padState, MsetupYesNo *menu) {
    s16 prev;
    s32 btn;

    func_8010B82C_msetup(0x1514);
    prev = -1;
    func_8010B858_msetup();
    menu->cursor = cursor;
    HuPrcVSleep();
    menu->anim = 4;
    menu->state = 1;
    func_8010D684_msetup(D_8011A948_msetup, padState);
    while (1) {
        if (prev != cursor) {
            prev = cursor;
            func_8010B82C_msetup(D_80119E18_msetup[cursor]);
        }
        btn = func_8010D684_msetup(D_8011A948_msetup, padState);
        if (btn & (U_JPAD | R_JPAD)) {
            cursor = 0;
        } else if (btn & (D_JPAD | L_JPAD)) {
            cursor = 1;
        }
        if (cursor != menu->cursor) {
            HuAudFXPlay(1);
            menu->cursor = cursor;
        }
        if (btn & B_BUTTON) {
            HuAudFXPlay(4);
            cursor = -1;
            break;
        }
        if (btn & A_BUTTON) {
            HuAudFXPlay(2);
            break;
        }
        HuPrcVSleep();
    }
    menu->state = 2;
    return cursor;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80112F5C_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_801132C4_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_801138F8_msetup);

s16 func_80113DEC_msetup(s32 arg0) {
    return func_801138F8_msetup(arg0, 0x140021, D_80119E58_msetup, 1);
}

s16 func_80113E20_msetup(s32 arg0) {
    return func_801138F8_msetup(arg0, 0x140022, D_80119E64_msetup, 0);
}

s16 func_80113E54_msetup(s32 arg0) {
    return func_801138F8_msetup(arg0, 0x140021, D_80119E70_msetup, 1);
}

s16 func_80113E88_msetup(s32 arg0) {
    s32 *table = D_80119E88_msetup;

    if (D_8011A938_msetup == 1) {
        table = D_80119E7C_msetup;
    }
    return func_801138F8_msetup(arg0, 0x140050, table, 0);
}

s32 func_80113ED4_msetup(UnkStarLift *arg0) {
#define MODE_PARTY 0
#define MODE_DUEL 1
#define FLAG_WALUIGIS_ISLAND 0x31
#define FLAG_BACKTRACK 0x30
    Array2D sp20;
    s16 unk_68;
    s32 *mainFSArray;
    s32 boardCountMaxCopy;
    f32 var_f20;
    void *temp_v0_4;
    omObjData *temp_s5;
    s16 prevBoardIndex;
    s16 backgroundEspriteSlot;
    s16 var_s6;
    s32 pad;
    s32 var_fp;
    s32 boardCountMax;
    s32 *boardDescriptionId;
    s16 curBoardIndex;
    s16 temp;
    s32 i;
    f32 tempFloat;

    boardDescriptionId = NULL;
    mainFSArray = NULL;
    curBoardIndex = D_8011AA45_msetup;
    arg0->unk4 = 0;
    backgroundEspriteSlot = -1;
    var_s6 = -1;
    boardCountMax = 6;
    var_fp = 70;
    tempFloat = 1.0f;

    switch (D_8011A938_msetup) { // current mode
        case MODE_PARTY:
            boardDescriptionId = D_80119EC4_msetup;
            mainFSArray = D_80119E94_msetup; // party mode board backgrounds
            tempFloat = 1.0f;
            var_fp = 74;
            boardCountMax = 5;
            if (_CheckFlag(FLAG_WALUIGIS_ISLAND) != 0) {
                boardCountMax = 6;
            }
            break;
        case MODE_DUEL:
            boardDescriptionId = D_80119EE0_msetup;
            mainFSArray = D_80119EAC_msetup; // duel mode board backgrounds
            var_fp = 74;
            boardCountMax = 5;
            if (_CheckFlag(FLAG_BACKTRACK) != 0) {
                boardCountMax = 6;
            }
            break;
    }

    func_8010B998_msetup();
    func_8010E4BC_msetup(&sp20, 2, 0);
    func_8010E4D8_msetup(&sp20, 2);
    temp = sp20[0][12];
    temp_s5 = func_8010DE38_msetup(0x40, 0x100, 0x48);
    func_8010B82C_msetup(boardDescriptionId[6]);
    func_8010B858_msetup();
    HuAudFXPlay(0x2D9);
    func_8010E8C8_msetup(&sp20, 2, 0xF, 720.0f, 565.0f, 0.1f, 1.0f, 1);
    func_8001C258_main(sp20[1][12], 4, 4);

    for (var_f20 = 0.0f; var_f20 < 180.0f; var_f20 += (180.0f / 7.0f)) {
        Hu3DModelRotSet(temp, 0, var_f20, 0);
        HuPrcVSleep();
    }

    Hu3DModelRotSet(temp, 0, 180.0f, 0);
    temp_s5->work[0] = 1;
    temp_s5->work[1] = 36;

    for (var_f20 = 1.0f; var_f20 < 2.5f; var_f20 += (3.0f / 14.0f)) {
        Hu3DModelScaleSet(temp, var_f20, var_f20, var_f20);
        HuPrcVSleep();
    }

    Hu3DModelScaleSet(temp, 2.5f, 2.5f, 2.5f);
    prevBoardIndex = -1;
    pad = func_8010D684_msetup(D_8011A948_msetup, &unk_68);
    boardCountMaxCopy = boardCountMax;
    while (1) {
        pad = func_8010D684_msetup(D_8011A948_msetup, &unk_68);
        if (pad & A_BUTTON) {
            HuAudFXPlay(2);
            break;
        }
        if (pad & B_BUTTON) {
            HuAudFXPlay(4);
            curBoardIndex = -1;
            break;
        }
        if (pad & (U_JPAD | R_JPAD)) {
            curBoardIndex++;
            curBoardIndex = (boardCountMaxCopy <= curBoardIndex) ? 0 : curBoardIndex;
            HuAudFXPlay(1);
            temp_s5->work[0] = 4;
        } else {
            if (pad & (D_JPAD | L_JPAD)) {
                if (--curBoardIndex < 0) {
                    curBoardIndex = boardCountMax - 1;
                }
                HuAudFXPlay(1);
                temp_s5->work[0] = 3;
            }
        }
        // check if background image should update
        if (prevBoardIndex != curBoardIndex) {
            if (backgroundEspriteSlot >= 0) {
                for (i = 255; i > 0; i -= (255 / 5)) {
                    func_8000BBFC_main(backgroundEspriteSlot, i);
                    HuPrcVSleep();
                }
                func_8000C184_main(backgroundEspriteSlot);
                HuSprKill(var_s6);
            }
            temp_v0_4 = DataReadTemp(mainFSArray[curBoardIndex]);
            var_s6 = func_80055810_main(temp_v0_4);
            DataCloseTemp(temp_v0_4);
            backgroundEspriteSlot = InitEspriteSlot(var_s6, 0, 1);
            func_8000BC48_main(backgroundEspriteSlot, 0x1000);
            func_8000BCC8_main(backgroundEspriteSlot, 1);
            func_8000BBD4_main(backgroundEspriteSlot, 0xA0, var_fp);
            func_8000BE5C_main(backgroundEspriteSlot, tempFloat, tempFloat);
            for (i = 0; i < 255; i += (255 / 5)) {
                func_8000BBFC_main(backgroundEspriteSlot, i);
                HuPrcVSleep();
            }
            func_8000BBFC_main(backgroundEspriteSlot, 0xFF);
            prevBoardIndex = curBoardIndex;
            func_8010B82C_msetup(boardDescriptionId[curBoardIndex]);
        }
        HuPrcVSleep();
    }

    arg0->unk4 = curBoardIndex;
    if (curBoardIndex >= 0) {
        D_8011AA45_msetup = curBoardIndex;
    }

    temp_s5->work[0] = 2;
    temp_s5->work[1] = 17;

    for (i = 255; i > 0; i -= (255 / 5)) {
        func_8000BBFC_main(backgroundEspriteSlot, i);
        HuPrcVSleep();
    }

    func_8000BBFC_main(backgroundEspriteSlot, 0);

    for (var_f20 = 2.5f; var_f20 > 1.0f; var_f20 += -(3.0f / 14.0f)) {
        Hu3DModelScaleSet(temp, var_f20, var_f20, var_f20);
        HuPrcVSleep();
    }

    Hu3DModelScaleSet(temp, 1.0f, 1.0f, 1.0f);

    for (var_f20 = 180.0f; var_f20 < 360.0f; var_f20 += (180.0f / 7.0f)) {
        Hu3DModelRotSet(temp, 0, var_f20, 0);
        HuPrcVSleep();
    }

    Hu3DModelRotSet(temp, 0, 0.0f, 0);
    func_8001C258_main(sp20[1][12], 4, 0);
    HuAudFXPlay(0x2DA);
    func_8010E8C8_msetup(&sp20, 2, 7, 360.0f, 400.0f, 1.0f, 0.1f, 1);

    if (curBoardIndex >= 0) {
        func_8010F320_msetup(D_80119420_msetup, 0, sp20[0][12], -1);
        func_8010F320_msetup(D_80119420_msetup, 2, backgroundEspriteSlot, var_s6);
        func_8001ACDC_main(sp20[1][12]);
    } else {
        for (i = 0; i < 2; i++) {
            func_8001ACDC_main(sp20[i][12]);
        }
        func_8000C184_main(backgroundEspriteSlot);
        HuSprKill(var_s6);
    }
    func_8010DDD8_msetup(temp_s5);
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_801145D0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80114AA0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_801150A0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_801152C4_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_801157B8_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80115A9C_msetup);

void func_80115E78_msetup(s16 index, f32 x, f32 y, f32 z) {
    if (index >= 0 && HmfModelData[index].hmf != NULL) {
        HmfModelData[index].pos.x += x;
        HmfModelData[index].pos.y += y;
        HmfModelData[index].pos.z += z;
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A7D8_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A7E0_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A7E8_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A7F0_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A7F8_msetup);

INCLUDE_RODATA("asm/nonmatchings/overlays/msetup/506F20", D_8011A800_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80115EE0_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_801167B8_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80116FE0_msetup);

s32 func_80117818_msetup(void) {
    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80117820_msetup);

void func_80117910_msetup(s16 group, s16 member, s16 camIndex, s32 arg3, f32 x, f32 y, f32 scale) {
    HuSprite *sprite = HuSprGrpData[group]->members[member];
    HuCamera *camera = &gCameraList[camIndex];
    f32 depth = func_80054B1C_main(group, member, camIndex, arg3, x, y);

    if (depth != 0.0) {
        sprite->unk_60 = camera->viewports[D_800D418E_main].vp.vscale[0] * scale / 4.0 / depth / 1.3333334f;
        sprite->unk_64 = camera->viewports[D_800D418E_main].vp.vscale[1] * scale / 4.0 / depth;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80117A3C_msetup);

INCLUDE_ASM("asm/nonmatchings/overlays/msetup/506F20", func_80118D48_msetup);
