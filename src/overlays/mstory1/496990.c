#include "common.h"
typedef struct SplinePath {
    s16 n;
    s16 flags;
    s32 unk4;
    Vec *pos;
    f32 (*time)[2];
} SplinePath;
f32 func_80018ACC_main(f32 *, f32 *, f32);

typedef struct UnkBufferHeader {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ void *unk_0C;
} UnkBufferHeader;

extern Vec D_80115660_mstory1;
extern void (*D_80115B74_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_80111218_mstory1(void);

extern Vec D_8011566C_mstory1;
extern void (*D_80115B74_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_80111218_mstory1(void);

extern Vec D_80115840_mstory1;
extern void (*D_80115C04_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_80111218_mstory1(void);

extern s16 D_80115CA8_mstory1;
extern s16 D_80115CA6_mstory1;
extern void (*D_80115B8C_mstory1)(void);

extern s32 D_80114BC0_mstory1;
extern omObjData *D_80115C00_mstory1;

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80110500_mstory1);

void func_80110804_mstory1(SplinePath *sp, f32 t, Vec *out) {
    f32 p[4];
    f32 k[4];
    f32(*tm)[2];
    Vec *pos;
    f32 *tp;
    s16 i;

    if (t >= 1.0f) {
        out->x = sp->pos[sp->n - 1].x;
        out->y = sp->pos[sp->n - 1].y;
        out->z = sp->pos[sp->n - 1].z;
        return;
    }
    tm = sp->time;
    for (i = 0; i < sp->n; i++, tm++) {
        if (t <= tm[0][0]) {
            break;
        }
    }
    i--;
    if (i < 0) {
        i = 0;
    }
    if (i >= sp->n - 1) {
        i--;
    }
    tm = sp->time;
    if (sp->flags & 1) {
        if (i == 0) {
            k[0] = -(1.0f - tm[sp->n - 1][0]);
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[sp->n - 1].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[0].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[0].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[sp->n - 1].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[0].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[0].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    } else {
        if (i == 0) {
            k[0] = -1.0f;
        } else {
            k[0] = tm[i - 1][0];
        }
        k[1] = tm[i][0];
        if (i >= sp->n - 1) {
            k[2] = tm[sp->n - 1][1];
        } else {
            k[2] = tm[i + 1][0];
        }
        if (i + 1 >= sp->n - 1) {
            k[3] = tm[sp->n - 1][1];
        } else {
            k[3] = tm[i + 2][0];
        }
        pos = sp->pos;
        if (i == 0) {
            p[0] = pos[0].x;
        } else {
            p[0] = pos[i - 1].x;
        }
        p[1] = pos[i].x;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].x;
        } else {
            p[2] = pos[i + 1].x;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].x;
        } else {
            p[3] = pos[i + 2].x;
        }
        out->x = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].y;
        } else {
            p[0] = pos[i - 1].y;
        }
        p[1] = pos[i].y;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].y;
        } else {
            p[2] = pos[i + 1].y;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].y;
        } else {
            p[3] = pos[i + 2].y;
        }
        out->y = func_80018ACC_main(p, k, t);
        if (i == 0) {
            p[0] = pos[0].z;
        } else {
            p[0] = pos[i - 1].z;
        }
        p[1] = pos[i].z;
        if (i >= sp->n - 1) {
            p[2] = pos[sp->n - 1].z;
        } else {
            p[2] = pos[i + 1].z;
        }
        if (i + 1 >= sp->n - 1) {
            p[3] = pos[sp->n - 1].z;
        } else {
            p[3] = pos[i + 2].z;
        }
    }
    out->z = func_80018ACC_main(p, k, t);
}

void func_801110AC_mstory1(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_801110DC_mstory1);

void func_80111218_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80111220_mstory1);

void func_8011162C_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801154D0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801154DC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801154E8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801154F4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115500_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011550C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115518_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115524_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115530_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115550_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115570_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115590_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155B0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155BC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155C8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155D4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155E0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155EC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801155F8_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80111634_mstory1);

void func_801121E4_mstory1(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115B74_mstory1 = func_80111218_mstory1;
}

void func_801122A8_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115660_mstory1, 10);
    D_80115B74_mstory1 = func_80111218_mstory1;
}

void func_801122DC_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_8011566C_mstory1, 10);
    D_80115B74_mstory1 = func_80111218_mstory1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011561C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115628_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115634_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115640_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115650_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115658_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115660_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011566C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80112310_mstory1);

void func_8011263C_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115684_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80112644_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80112984_mstory1);

void func_80112A68_mstory1(omObjData *obj) {
    s16 model = obj->model[1];
    Vec pos;
    Vec base;
    f32 y;
    s32 i;

    base.x = HmfModelData[model].pos.x;
    base.y = HmfModelData[model].pos.y;
    base.z = HmfModelData[model].pos.z;
    pos.y = HmfModelData[model].pos.y;
    for (i = 0; i < 12; i++) {
        pos.x = HmfModelData[model].pos.x;
        pos.z = HmfModelData[model].pos.z;
        y = sindf(i * 15.0f) * 80.0f;
        Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
        HuPrcVSleep();
    }
    Hu3DModelPosSet(model, base.x, y + base.y, base.z);
    func_801068B0_mstory1(obj->model[1], D_80115CA8_mstory1, D_80115CA6_mstory1);
    D_80115B8C_mstory1 = func_80111218_mstory1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80112BD8_mstory1);

void func_80112E14_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011569C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156B4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156C0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156CC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156D8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156E4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156F0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801156FC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115708_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115714_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115720_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011572C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115738_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80112E1C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80112F4C_mstory1);

void func_80113144_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_8011314C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_801134B4_mstory1);

void func_80113694_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115750_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011575C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115768_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115774_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011578C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_8011369C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80113908_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157A4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157B0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157BC_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80113AAC_mstory1);

void func_80113D2C_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80113D34_mstory1);

void func_80113F20_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157E0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_801157EC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115804_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80113F28_mstory1);

void func_80114050_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115840_mstory1, 20);
    D_80115C04_mstory1 = func_80111218_mstory1;
}

void func_80114084_mstory1(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114BC0_mstory1 != 0) {
        model = D_80115C00_mstory1->model[1];
        pos.y = HmfModelData[model].pos.y;
        while (TRUE) {
            pos.x = HmfModelData[model].pos.x;
            pos.z = HmfModelData[model].pos.z;
            y = sindf(angle) * 25.0f + 25.0f;
            angle += 2.0f;
            angle = (angle >= 360.0f) ? angle - 360.0f : angle;
            Hu3DModelPosSet(model, pos.x, y + pos.y, pos.z);
            HuPrcVSleep();
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_801141B0_mstory1);

void func_80114364_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_8011436C_mstory1);

void func_80114688_mstory1(omObjData *arg0, omObjData *arg1) {
    s16 models[2];
    Vec pos[2];
    Vec rot;
    Vec diff;
    s32 i;

    models[0] = arg0->model[1];
    models[1] = arg1->model[1];
    for (i = 0; i < 2; i++) {
        pos[i].x = HmfModelData[models[i]].pos.x;
        pos[i].y = HmfModelData[models[i]].pos.y;
        pos[i].z = HmfModelData[models[i]].pos.z;
    }
    rot.x = HmfModelData[models[0]].rot.x;
    rot.y = HmfModelData[models[0]].rot.y;
    rot.z = HmfModelData[models[0]].rot.z;
    diff.x = pos[1].x - pos[0].x;
    diff.y = pos[1].y - pos[0].y;
    diff.z = pos[1].z - pos[0].z;
    rot.y = -(atan2df(diff.z, diff.x) - 90.0f);
    Hu3DModelRotSet(models[0], rot.x, rot.y, rot.z);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_8011581C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115828_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115834_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115840_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/496990", D_80115854_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_801147D0_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_801148B4_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/496990", func_80114930_mstory1);
