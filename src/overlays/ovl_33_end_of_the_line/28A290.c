#include "common.h"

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

extern Vec D_8010C7B8_end_of_the_line[];

typedef struct EotlWork5C {
    char pad[0x58];
    f32 angle;
    s16 state;
} EotlWork5C;

extern s32 D_8010C730_end_of_the_line;
extern s32 D_8010C734_end_of_the_line;
extern s16 D_8010C758_end_of_the_line;
extern s16 D_8010C75A_end_of_the_line;
extern s16 D_8010C75C_end_of_the_line;
extern s16 D_8010C75E_end_of_the_line[2];
extern s16 D_8010C762_end_of_the_line;
extern s16 D_8010C764_end_of_the_line;
extern s16 D_8010C766_end_of_the_line;
extern s16 D_8010C782_end_of_the_line[2];
extern s16 D_8010C7D0_end_of_the_line;
void func_80105E88_end_of_the_line(omObjData *);

typedef struct EolRider {
    char pad0[2];
    u16 player;
} EolRider;
extern omObjData *D_8010C73C_end_of_the_line[];
extern u8 D_8010C5B8_end_of_the_line;
extern s32 D_800A178C_main[][6];

typedef struct EolCart3C {
    char pad0[0x30];
    s16 unk30[3];
    s16 unk36;
    char pad38[4];
} EolCart3C;
extern omObjData *D_8010C744_end_of_the_line[];

void func_8010C574_end_of_the_line(void);
extern s16 D_8010C5C8_end_of_the_line[];

extern u16 D_8010C756_end_of_the_line;
extern s16 D_800EB934_minigame;
void func_8010BE24_end_of_the_line(omObjData *);

void func_80007D2C_main(s16, s32);
void func_800E6F0C_minigame(s32);
extern s16 D_8010C626_end_of_the_line[][12];
extern u16 D_8010C754_end_of_the_line;
typedef struct EotlCartSe {
    /* 0x00 */ char unk00[0x86];
    /* 0x86 */ s16 se;
    /* 0x88 */ s16 vol;
} EotlCartSe;

typedef struct EolFadeData {
    /* 0x00 */ u16 index;
    /* 0x02 */ char unk02[0x1E];
    /* 0x20 */ omObjData *fadeObj;
    /* 0x24 */ char unk24[0x6C];
    /* 0x90 */ s16 unk90;
    /* 0x92 */ s16 unk92;
} EolFadeData;
void func_8010AA1C_end_of_the_line(omObjData *obj);
extern f32 D_8010C5CC_end_of_the_line;
extern f32 D_8010C5D0_end_of_the_line[];

void func_8010ABD4_end_of_the_line(omObjData *obj);

typedef struct EotlOrbit {
    /* 0x00 */ f32 y;
    /* 0x04 */ f32 z;
    /* 0x08 */ f32 dy;
    /* 0x0C */ f32 dz;
    /* 0x10 */ u16 timer;
} EotlOrbit;
typedef struct EotlOrbitWork {
    /* 0x00 */ u16 index;
    /* 0x04 */ omObjData *orbitObj;
} EotlOrbitWork;
void func_8010937C_end_of_the_line(omObjData *);
void func_8010B420_end_of_the_line(omObjData *);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801059A0_end_of_the_line);

void func_80105E0C_end_of_the_line(omObjData *obj) {
    s16 *p;
    s16(*new_var)[2];
    int new_var3;
    unsigned short new_var2;
    D_8010C734_end_of_the_line = 0;
    new_var2 = 0;
    D_8010C730_end_of_the_line = new_var2;
    D_8010C7D0_end_of_the_line = -1;
    D_8010C75A_end_of_the_line = new_var2;
    D_8010C75C_end_of_the_line = new_var2;
    D_8010C758_end_of_the_line = new_var2;
    D_8010C766_end_of_the_line = new_var2;
    new_var = &D_8010C75E_end_of_the_line;
    new_var3 = 1;
    p = *new_var;
    p[new_var3] = new_var2;
    p[new_var2] = new_var2;
    D_8010C762_end_of_the_line = -new_var3;
    D_8010C764_end_of_the_line = -new_var3;
    p = D_8010C782_end_of_the_line;
    p[new_var3] = -new_var3;
    p[new_var2] = -new_var3;
    obj->func = func_80105E88_end_of_the_line;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80105E88_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80106444_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801069D8_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80106CDC_end_of_the_line);

void func_80107F0C_end_of_the_line(void) {
    EolCart3C *data;
    omObjData *obj;
    s32 i;
    s32 j;
    for (i = 0; i < 2; i++) {
        D_8010C744_end_of_the_line[i] = (obj = omAddObj(40, 3, 0, -1, 0));
        omSetStatBit(obj, 0x100);
        data = (obj->data = HuMemAllocTag(0x3C, 0x7918));
        for (j = 0; j < 3; j++) {
            data->unk30[j] = 0;
            obj->model[j] = func_8000B108_main(0x540010, 0xA8D);
        }

        data->unk36 = 0;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80107FF0_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801080C8_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801082D8_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_801088A4_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80108F0C_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010937C_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_80109E70_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010A17C_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010A434_end_of_the_line);

void func_8010A708_end_of_the_line(omObjData *obj) {
    EotlWork5C *work = obj->data;

    work->angle -= 5.0f;
    if (work->angle < 65.0f) {
        work->angle = 65.0f;
        func_8001C624_main(obj->model[2], HmfModelData[obj->motion[0]].unk02, 0, 6, 2);
        work->state = 9;
        obj->func = NULL;
    }
    Hu3DModelRotSet(obj->model[2], 0.0f, work->angle, 0.0f);
}

void func_8010A7D0_end_of_the_line(void) {
    omObjData *obj = D_8010C73C_end_of_the_line[D_8010C7D0_end_of_the_line];
    EolRider *rider = obj->data;

    D_8010C5B8_end_of_the_line = rider->player;
    GwPlayer[rider->player].bonusCoin = 10;
    func_8001C624_main(obj->model[2], HmfModelData[obj->motion[2]].unk02, 0, 6, 0);
    func_80045F1C_main(D_800A178C_main[GwPlayer[rider->player].chr][0] | 0x2F, -1, 0);
}

void func_8010A8B4_end_of_the_line(omObjData *obj) {
    func_8001C624_main(obj->model[2], HmfModelData[obj->motion[3]].unk02, 0, 6, 0);
    obj->func = NULL;
    func_800E6F0C_minigame(4);
}

void func_8010A91C_end_of_the_line(omObjData *obj, s32 speed) {
    EolFadeData *fade = obj->data;
    EotlSpriteData *data;

    if (fade->fadeObj == NULL) {
        fade->fadeObj = omAddObj(0x28, 0, 0, -1, func_8010AA1C_end_of_the_line);
        fade->fadeObj->work[0] = fade->index;
        fade->fadeObj->work[1] = 1;
        fade->fadeObj->work[2] = 0;
        fade->fadeObj->work[3] = speed;
        data = D_8010C738_end_of_the_line->data;
        func_8000BB54_main(data->sprA[fade->index]);
        func_8000BBFC_main(data->sprA[fade->index], (s16)fade->fadeObj->work[2]);
        func_8000BBD4_main(data->sprA[fade->index], D_8010C5D0_end_of_the_line[fade->index] + D_8010C5CC_end_of_the_line, 120);
    }
}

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

void func_8010AAC8_end_of_the_line(omObjData *obj, s32 speed) {
    EolFadeData *fade = obj->data;
    EotlSpriteData *data;

    if (fade->fadeObj == NULL) {
        fade->fadeObj = omAddObj(0x28, 0, 0, -1, func_8010ABD4_end_of_the_line);
        fade->fadeObj->work[0] = fade->index;
        fade->fadeObj->work[1] = 1;
        fade->fadeObj->work[2] = 0;
        fade->fadeObj->work[3] = speed;
        fade->unk90 = 15;
        fade->unk92 = 0;
        data = D_8010C738_end_of_the_line->data;
        func_8000BB54_main(data->sprB[fade->index]);
        func_8000BBFC_main(data->sprB[fade->index], (s16)fade->fadeObj->work[2]);
        func_8000BBD4_main(data->sprB[fade->index], D_8010C5D0_end_of_the_line[fade->index] + D_8010C5CC_end_of_the_line, 120);
    }
}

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

void func_8010AF28_end_of_the_line(omObjData *obj) {
    EotlCartSe *cart;
    s32 i;

    switch (D_8010C754_end_of_the_line) {
        case 0:
            WipeCreateIn(0xFF, 0x10);
            D_8010C754_end_of_the_line = 1;
            break;
        case 1:
            if (WipeStatGet() != 0) {
                break;
            }
            obj->work[1] = 1;
            if (obj->work[0] == 1) {
                omDelObj(obj);
                D_8010C730_end_of_the_line = 0;
                func_800E6F0C_minigame(1);
            }
            for (i = 0; i < 2; i++) {
                cart = D_8010C73C_end_of_the_line[i]->data;
                if (cart->se == -1) {
                    cart->se = HuAudFXPlay(D_8010C626_end_of_the_line[i][0]);
                    cart->vol = 0x48;
                    func_8004AAD0_main(cart->se, 0x48);
                    HuAudFXPitchSet(cart->se, 0x258);
                    func_80007D2C_main(cart->se, 0x16);
                }
            }
            break;
    }
}

typedef struct EotlLeader {
    /* 0x00 */ char pad0[4];
    /* 0x04 */ omObjData *obj;
    /* 0x08 */ char pad8[0x54];
    /* 0x5C */ u16 state;
} EotlLeader;

void func_8010B064_end_of_the_line(void) {
    EotlLeader *work = D_8010C73C_end_of_the_line[D_8010C7D0_end_of_the_line]->data;

    switch (D_8010C756_end_of_the_line) {
        case 0:
            if (work->state == 8) {
                D_8010C756_end_of_the_line = 1;
                work->obj->func = func_8010BE24_end_of_the_line;
            }
            break;
        case 1:
            if (work->state == 9) {
                if (*(u16 *)&D_8010C75C_end_of_the_line == 0) {
                    func_8010A7D0_end_of_the_line();
                } else {
                    func_8010A8B4_end_of_the_line(D_8010C73C_end_of_the_line[0]);
                    func_8010A8B4_end_of_the_line(D_8010C73C_end_of_the_line[1]);
                }
                func_800E6F0C_minigame(4);
                D_8010C756_end_of_the_line = 2;
            }
            break;
        case 2:
            break;
        case 3:
            if (D_800EB934_minigame == 1) {
                func_8010A8B4_end_of_the_line(D_8010C73C_end_of_the_line[0]);
                func_8010A8B4_end_of_the_line(D_8010C73C_end_of_the_line[1]);
            }
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B190_end_of_the_line);

void func_8010B234_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EndOfTheLineWork *work = parent->data;
    s32 index = work->index;

    if (obj->work[1] == 1) {
        D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
        D_8010C7A0_end_of_the_line[index].y = parent->trans.y + 200.0f;
        D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
        D_8010C788_end_of_the_line[index].x = parent->trans.x;
        D_8010C788_end_of_the_line[index].y = D_8010C7A0_end_of_the_line[index].y + 700.0f;
        D_8010C788_end_of_the_line[index].z = D_8010C7A0_end_of_the_line[index].z + 600.0f;
    }
}

void func_8010B300_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EotlOrbitWork *work = parent->data;
    EotlOrbit *orbit = work->orbitObj->data;
    s32 index = work->index;

    if (obj->work[1] == 1) {
        if (orbit->timer != 0) {
            D_8010C738_end_of_the_line->work[0] = 1;
            parent->func = func_8010937C_end_of_the_line;
            D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
            D_8010C7A0_end_of_the_line[index].y = parent->trans.y + 200.0f;
            D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
            orbit->y += orbit->dy;
            orbit->z += orbit->dz;
            D_8010C788_end_of_the_line[index].y = parent->trans.y + 200.0f + orbit->y;
            D_8010C788_end_of_the_line[index].z = parent->trans.z + orbit->z;
            orbit->timer--;
        } else {
            work->orbitObj->func = func_8010B420_end_of_the_line;
            func_8010B420_end_of_the_line(obj);
        }
    }
}

void func_8010B420_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    EndOfTheLineWork *work = parent->data;
    s32 index = work->index;

    if (obj->work[1] == 1) {
        D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
        D_8010C7A0_end_of_the_line[index].y = parent->trans.y + 200.0f;
        D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
        D_8010C788_end_of_the_line[index].x = parent->trans.x;
        D_8010C788_end_of_the_line[index].y = D_8010C7A0_end_of_the_line[index].y + 500.0f;
        D_8010C788_end_of_the_line[index].z = D_8010C7A0_end_of_the_line[index].z + 1000.0f;
    }
}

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

void func_8010B588_end_of_the_line(omObjData *obj) {
    omObjData *parent = (omObjData *)obj->work[0];
    s32 index = *(u16 *)parent->data;

    if (obj->work[1] == 1) {
        D_8010C7A0_end_of_the_line[index].x = parent->trans.x;
        D_8010C7A0_end_of_the_line[index].y = parent->trans.y + 100.0f;
        D_8010C7A0_end_of_the_line[index].z = parent->trans.z;
    }
    D_8010C788_end_of_the_line[index].x = -2200.0f;
    D_8010C788_end_of_the_line[index].y = -1100.0f;
    D_8010C788_end_of_the_line[index].z = 700.0f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010B640_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010BE24_end_of_the_line);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_33_end_of_the_line/28A290", func_8010BF64_end_of_the_line);

void func_8010C060_end_of_the_line(omObjData *obj) {
    u32 i;

    for (i = 0; i < obj->work[0]; i++) {
        Hu3DCamSetPositionOrientation((s16)i, &D_8010C788_end_of_the_line[i], &D_8010C7A0_end_of_the_line[i], &D_8010C7B8_end_of_the_line[i]);
        Hu3DCamUpdateMtx((s16)i);
    }
}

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

void func_8010C47C_end_of_the_line(omObjData *obj) {
    u16 idx = *(u16 *)obj->data;

    omSetTra(D_8010C74C_end_of_the_line[idx], obj->trans.x + 150.0f, obj->trans.y + 50.0f, obj->trans.z + 100.0f);
    omSetSca(D_8010C74C_end_of_the_line[idx], 3.0f, 3.0f, 3.0f);
    func_8001C258_main(D_8010C74C_end_of_the_line[idx]->model[0], 4, 0);
    func_8001C8A8_main(D_8010C74C_end_of_the_line[idx]->model[0], D_8010C5C8_end_of_the_line[idx]);
    func_8001C814_main(D_8010C74C_end_of_the_line[idx]->model[0], 2, 2);
    D_8010C74C_end_of_the_line[idx]->func = (void (*)(omObjData *))func_8010C574_end_of_the_line;
}

void func_8010C574_end_of_the_line(void) {
}
