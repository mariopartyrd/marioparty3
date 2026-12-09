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

extern Vec D_80115250_mstory1;
extern void (*D_80115A34_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_8011525C_mstory1;
extern void (*D_80115A34_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_80115460_mstory1;
extern void (*D_80115AC4_mstory1)(void);
void func_8010704C_mstory1(omObjData *, Vec *, s32);
void func_8010CAD8_mstory1(void);

extern Vec D_8011531C_mstory1;
void func_80106B14_mstory1(omObjData *arg0, Vec *arg1, s32 arg2);
extern Vec D_80115310_mstory1;
extern void (*D_80115A4C_mstory1)(void);

extern s16 D_80115B68_mstory1;
extern s16 D_80115B66_mstory1;

extern s32 D_80114B40_mstory1;
extern omObjData *D_80115AC0_mstory1;

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010BDC0_mstory1);

void func_8010C0C4_mstory1(SplinePath *sp, f32 t, Vec *out) {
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

void func_8010C96C_mstory1(UnkBufferHeader *arg0) {
    HuMemFree(arg0->unk_0C);
    HuMemFree(arg0);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010C99C_mstory1);

void func_8010CAD8_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010CAE0_mstory1);

void func_8010CEF0_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150C0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150CC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150D8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150E4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150F0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801150FC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115108_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115114_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115120_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115140_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115160_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115180_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801151A0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801151AC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801151B8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801151DC_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010CEF8_mstory1);

void func_8010D90C_mstory1(omObjData *obj) {
    s16 model = obj->model[1];

    func_8001C624_main(model, HmfModelData[obj->motion[9]].unk02, 0, 10, 0);
    func_80107220_mstory1(model);
    HuPrcSleep(80);
    func_8001C624_main(model, HmfModelData[obj->motion[0]].unk02, 0, 10, 2);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

void func_8010D9D0_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115250_mstory1, 10);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

void func_8010DA04_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_8011525C_mstory1, 10);
    D_80115A34_mstory1 = func_8010CAD8_mstory1;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011520C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115218_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115224_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115230_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115240_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115248_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115250_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011525C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010DA38_mstory1);

void func_8010DD68_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115274_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010DD70_mstory1);

void func_8010E0B0_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_8011531C_mstory1, 10);
    func_80106B14_mstory1(arg0, &D_80115310_mstory1, 50);
    func_8001C258_main(arg0->model[1], 4, 4);
    func_8001C258_main(arg0->model[2], 4, 4);
    D_80115A4C_mstory1 = func_8010CAD8_mstory1;
}

void func_8010E12C_mstory1(omObjData *obj) {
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
    func_801068B0_mstory1(obj->model[1], D_80115B68_mstory1, D_80115B66_mstory1);
    D_80115A4C_mstory1 = func_8010CAD8_mstory1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010E29C_mstory1);

void func_8010E4C4_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011528C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152A4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152B0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152BC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152C8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152D4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152E0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152EC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801152F8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115310_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011531C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010E4CC_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010E5FC_mstory1);

void func_8010E80C_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010E814_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010EC30_mstory1);

void func_8010EE14_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010EE1C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010F244_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010F3EC_mstory1);

void func_8010F848_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010F850_mstory1);

void func_8010FA40_mstory1(void) {
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115340_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115358_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011537C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115388_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115394_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153AC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153B8_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153C4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153D0_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153DC_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_801153F4_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115400_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_8011540C_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115418_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010FA48_mstory1);

void func_8010FAC4_mstory1(omObjData *arg0) {
    func_8010704C_mstory1(arg0, &D_80115460_mstory1, 20);
    D_80115AC4_mstory1 = func_8010CAD8_mstory1;
}

void func_8010FAF8_mstory1(void) {
    f32 angle = 0.0f;
    s16 model;
    Vec pos;
    f32 y;

    if (D_80114B40_mstory1 != 0) {
        model = D_80115AC0_mstory1->model[1];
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

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010FC24_mstory1);

void func_8010FDDC_mstory1(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8010FDE4_mstory1);

void func_80110100_mstory1(omObjData *arg0, omObjData *arg1) {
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

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115448_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115460_mstory1);

INCLUDE_RODATA("asm/nonmatchings/overlays/mstory1/492250", D_80115470_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_80110248_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_8011032C_mstory1);

INCLUDE_ASM("asm/nonmatchings/overlays/mstory1/492250", func_801103A8_mstory1);
