#include "common.h"
extern u16 D_8010C758_end_of_the_line;
extern u16 D_8010C75A_end_of_the_line;
extern s16 D_8010C7D0_end_of_the_line;
extern s16 D_8010C622_end_of_the_line[][12];
extern u16 D_8010C664_end_of_the_line[];
extern s16 D_8010C782_end_of_the_line[];

typedef struct EndOfTheLineSeWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u16 seNo[2];
    /* 0x08 */ u16 loopSeNo[1];
} EndOfTheLineSeWork;
typedef struct EndOfTheLineSeArgs {
    /* 0x00 */ u16 index;
    /* 0x02 */ char unk02[0x1E];
    /* 0x20 */ omObjData *obj;
} EndOfTheLineSeArgs;
extern omObjData *D_8010C738_end_of_the_line;
void func_8000BB94_main(u16);

typedef struct EotlSpriteData {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ u16 sprA[2];
    /* 0x08 */ u16 sprB[2];
} EotlSpriteData;
void func_8000BBFC_main(u16, s16);

extern omObjData *D_8010C74C_end_of_the_line[];

typedef struct EndOfTheLineWork {
    /* 0x00 */ u16 index;
} EndOfTheLineWork;
extern Vec D_8010C7A0_end_of_the_line[];
extern Vec D_8010C788_end_of_the_line[];

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801059A0_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80105E0C_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80105E88_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80106444_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801069D8_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80106CDC_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80107F0C_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80107FF0_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801080C8_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801082D8_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801088A4_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80108F0C_end_of_the_line);

typedef struct EotlCartWork {
    /* 0x00 */ u16 index;
    /* 0x02 */ u16 player;
    /* 0x04 */ omObjData *partner;
    /* 0x08 */ char unk08[4];
    /* 0x0C */ f32 speed;
    /* 0x10 */ u16 dir;
    /* 0x12 */ u16 unk12;
    /* 0x14 */ u16 prevDir;
    /* 0x16 */ char unk16[4];
    /* 0x1A */ u16 state;
    /* 0x1C */ u16 timer;
    /* 0x1E */ char unk1E[2];
    /* 0x20 */ omObjData *unk20;
    /* 0x24 */ Vec pos;
    /* 0x30 */ Vec rot;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ char unk48[0x16];
    /* 0x5E */ u16 spr[2];
    /* 0x62 */ u16 spr2[2];
    /* 0x66 */ char unk66[2];
    /* 0x68 */ f32 angle;
    /* 0x6C */ char unk6C[8];
    /* 0x74 */ f32 unk74;
    /* 0x78 */ char unk78[8];
    /* 0x80 */ s16 unk80;
    /* 0x82 */ s16 unk82;
    /* 0x84 */ char unk84[2];
    /* 0x86 */ s16 se;
} EotlCartWork;

u8 func_8010AC80_end_of_the_line(omObjData *);
void func_8010A91C_end_of_the_line(omObjData *, s32);
void func_80109E70_end_of_the_line(omObjData *);
void func_8010B4EC_end_of_the_line(omObjData *);
void func_80007D2C_main(s16, s32);
void func_8000BE5C_main(u16, f32, f32);
s32 func_800E6E8C_minigame();

void func_8010937C_end_of_the_line(omObjData *obj) {
    f32 lim[2];
    EotlCartWork *work;
    u8 btn;
    f32 dz;
    f32 dx;
    f32 vol;
    f32 pitch;
    f32 sx;

    lim[0] = 157.0f;
    lim[1] = 203.0f;
    work = obj->data;
    if (D_8010C75A_end_of_the_line == 1 && work->state != 2) {
        work->speed *= 0.7f;
        if (work->speed < 2.0f) {
            work->speed = 0.0f;
            if (work->se != -1) {
                HuAudFXStop(work->se);
                work->se = -1;
            }
            obj->func = NULL;
        }
        if (work->se != -1 && work->speed < 8.0f) {
            vol = (work->speed - 1.0f) * 5.142857f + 36.0f;
            pitch = (work->speed - 1.0f) * 42.857143f + 300.0f;
            func_8004AAD0_main(work->se, vol);
            HuAudFXPitchSet(work->se, (s16)pitch);
        }
    } else if (D_8010C758_end_of_the_line == 1) {
        work->speed = 0.0f;
        if (work->se != -1) {
            HuAudFXStop(work->se);
            work->se = -1;
        }
    }
    if (GwPlayer[work->player].stat & 1) {
        btn = func_8010AC80_end_of_the_line(obj);
    } else {
        btn = D_800CBB6E_main[GwPlayer[work->player].pad];
    }
    dz = cosdf(obj->rot.y) * (work->speed / 1.08f);
    dx = sindf(obj->rot.y) * (work->speed / 1.08f);
    obj->trans.x += dx;
    obj->trans.z = dz + obj->trans.z;
    if (obj->trans.z < -3300.0f) {
        if (work->dir == 0) {
            if (obj->rot.y > lim[0]) {
                obj->rot.y -= 8.0f;
                if (obj->rot.y < lim[0]) {
                    obj->rot.y = lim[0];
                }
            }
        } else {
            if (obj->rot.y < lim[1]) {
                obj->rot.y += 8.0f;
                if (obj->rot.y > lim[1]) {
                    obj->rot.y = lim[1];
                }
            }
        }
        work->unk12 = work->dir;
        func_8000BB94_main(work->spr[0]);
        func_8000BB94_main(work->spr[1]);
        func_8000BB94_main(work->spr2[0]);
        func_8000BB94_main(work->spr2[1]);
        if (work->state == 0) {
            func_8001C624_main(obj->model[2], HmfModelData[obj->motion[10]].unk02, 0, 6, 0);
            work->state = 1;
            work->timer = 20;
        }
    } else {
        if ((s8)btn < 0) {
            work->dir = 1;
        } else if ((s8)btn > 0) {
            work->dir = 0;
        }
        if (D_8010C75A_end_of_the_line == 0 && D_8010C758_end_of_the_line == 0 && (u8)func_800E6E8C_minigame() == 2) {
            if (work->prevDir != work->dir) {
                HuAudFXPlay(D_8010C622_end_of_the_line[work->index][0]);
            }
            func_8000BB54_main(work->spr[work->dir]);
            sx = sindf(work->angle) * 0.15f + 0.85f;
            func_8000BE5C_main(work->spr[work->dir], sx, sindf(work->angle) * 0.15f + 0.85f);
            func_8000BBD4_main(work->spr[work->dir], D_8010C664_end_of_the_line[work->dir] + work->index * 160, 80);
            func_8000BB94_main(work->spr2[work->dir]);
            func_8000BB94_main(work->spr[work->dir ^ 1]);
            func_8000BB54_main(work->spr2[work->dir ^ 1]);
            func_8000BBD4_main(work->spr2[work->dir ^ 1], D_8010C664_end_of_the_line[work->dir ^ 1] + work->index * 160, 80);
            func_8000BE5C_main(work->spr2[work->dir ^ 1], 0.7f, 0.7f);
            work->angle += 30.0f;
            if (work->angle >= 360.0f) {
                work->angle -= 360.0f;
            }
        } else {
            func_8000BB94_main(work->spr[work->dir]);
            func_8000BB94_main(work->spr[work->dir ^ 1]);
            func_8000BB94_main(work->spr2[work->dir]);
            func_8000BB94_main(work->spr2[work->dir ^ 1]);
        }
    }
    work->prevDir = work->dir;
    if (obj->trans.z < -4100.0f && work->partner->work[1] == 1) {
        if (D_8010C758_end_of_the_line == 0 && D_8010C75A_end_of_the_line == 0) {
            HuAudFXPlay(D_8010C622_end_of_the_line[work->index][6]);
        }
        work->partner->work[1] = 0;
    }
    if (obj->trans.z < -4600.0f) {
        func_8010A91C_end_of_the_line(obj, 10);
        if (work->se != -1) {
            func_80007D2C_main(work->se, 60);
        }
    }
    dz = cosdf(work->rot.y) * (work->speed / 1.08f);
    dx = sindf(work->rot.y) * (work->speed / 1.08f);
    work->pos.x += dx;
    work->pos.z = dz + work->pos.z;
    if (work->pos.z < -3300.0f) {
        if (work->dir == 0) {
            if (work->rot.y > lim[0]) {
                work->rot.y -= 8.0f;
                if (work->rot.y < lim[0]) {
                    work->rot.y = lim[0];
                }
            }
        } else {
            if (work->rot.y < lim[1]) {
                work->rot.y += 8.0f;
                if (work->rot.y > lim[1]) {
                    work->rot.y = lim[1];
                }
            }
        }
    }
    Hu3DModelPosSet(obj->model[1], work->pos.x, work->pos.y, work->pos.z);
    Hu3DModelRotSet(obj->model[1], work->rot.x, work->rot.y, work->rot.z);
    work->unk3C = work->pos.x - sindf(work->rot.y) * 20.0f;
    work->unk44 = work->pos.z - cosdf(work->rot.y) * 20.0f;
    if (work->unk40 > 0.0f) {
        work->unk40 += work->unk74;
        work->unk74 *= 1.15f;
        if (work->unk40 < 0.0f) {
            work->unk40 = 0.0f;
            work->timer = 7;
            func_8001C814_main(obj->model[2], 1, 0);
            func_8001C258_main(obj->model[3], 4, 0);
            func_8001C6A8_main(obj->model[3], 0.0f);
        }
    } else if (work->state == 2) {
        if (work->timer == 0) {
            func_8001C624_main(obj->model[2], HmfModelData[obj->motion[9]].unk02, 0, 12, 2);
            work->state = 0;
        } else {
            work->timer--;
        }
    }
    Hu3DModelPosSet(obj->model[3], work->unk3C, work->unk40 + 100.0f, work->unk44);
    Hu3DModelPosSet(obj->model[2], work->unk3C, work->unk40 + 100.0f, work->unk44);
    Hu3DModelRotSet(obj->model[2], 0.0f, work->rot.y, 0.0f);
    Hu3DModelPosSet(obj->model[4], work->unk3C, work->pos.y + 100.0f + 0.0f, work->unk44);
    if (work->unk20 != NULL && work->unk20->work[1] == 0 && D_8010C7D0_end_of_the_line == -1) {
        work->unk82 = 0;
        work->unk80 = 0;
        D_8010C782_end_of_the_line[work->index] = 18;
        work->partner->work[1] = 1;
        obj->func = func_80109E70_end_of_the_line;
        work->partner->func = func_8010B4EC_end_of_the_line;
    }
    if (work->state == 1) {
        if (work->timer == 0) {
            func_8001C624_main(obj->model[2], HmfModelData[obj->motion[0]].unk02, 0, 15, 2);
            work->state = 4;
        } else {
            work->timer--;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80109E70_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010A17C_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010A434_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010A708_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010A7D0_end_of_the_line);

void func_8010A8B4_end_of_the_line(omObjData *obj) {
    func_8001C624_main(obj->model[2], HmfModelData[obj->motion[3]].unk02, 0, 6, 0);
    obj->func = NULL;
    func_800E6F0C_minigame(4);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010A91C_end_of_the_line);

void func_8010AA1C_end_of_the_line(omObjData *obj) {
    EotlSpriteData *data = D_8010C738_end_of_the_line->data;

    obj->work[2] += obj->work[3];
    if (obj->work[2] >= 256) {
        obj->work[2] = 255;
        obj->work[1] = 0;
    }
    func_8000BBFC_main(data->sprA[obj->work[0]], (s16)obj->work[2]);
}

void func_8010AA7C_end_of_the_line(EndOfTheLineSeArgs *args) {
    EndOfTheLineSeWork *work = D_8010C738_end_of_the_line->data;

    func_8000BB94_main(work->seNo[args->index]);
    omDelObj(args->obj);
    args->obj = NULL;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010AAC8_end_of_the_line);

void func_8010ABD4_end_of_the_line(omObjData *obj) {
    EotlSpriteData *data = D_8010C738_end_of_the_line->data;

    obj->work[2] += obj->work[3];
    if (obj->work[2] >= 256) {
        obj->work[2] = 255;
        obj->work[1] = 0;
    }
    func_8000BBFC_main(data->sprB[obj->work[0]], (s16)obj->work[2]);
}

void func_8010AC34_end_of_the_line(EndOfTheLineSeArgs *args) {
    EndOfTheLineSeWork *work = D_8010C738_end_of_the_line->data;

    func_8000BB94_main(work->loopSeNo[args->index]);
    omDelObj(args->obj);
    args->obj = NULL;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010AC80_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010AF28_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B064_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B190_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B234_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B300_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B420_end_of_the_line);

void func_8010B4EC_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EndOfTheLineWork *work = parent->data;
    s32 index = work->index;

    if (obj->work[1] == 1) {
        D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
        D_8010C7A0_end_of_the_line[index].y = 0.0f;
        D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
        D_8010C788_end_of_the_line[index].x = parent->trans.x;
        D_8010C788_end_of_the_line[index].y = 0.0f;
        D_8010C788_end_of_the_line[index].z = D_8010C7A0_end_of_the_line[index].z + 10.0f;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B588_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B640_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010BE24_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010BF64_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010C060_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010C110_end_of_the_line);

void func_8010C3F4_end_of_the_line(void) {
    omObjData *obj;
    s32 i;

    for (i = 0; i < 2; i++) {
        obj = omAddObj(0x28, 1, 0, -1, NULL);
        D_8010C74C_end_of_the_line[i] = obj;
        obj->model[0] = func_8000B108_main(0x540012, 0xA8D);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010C47C_end_of_the_line);

void func_8010C574_end_of_the_line(void) {
}
