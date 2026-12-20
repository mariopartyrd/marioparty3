#include "common.h"

extern s16 D_8010C846_etch_n_catch;
extern s32 D_8010C84C_etch_n_catch;

// Heap-allocated (0x20 bytes) work block; unk_0C is the head of a linked list
// of nodes (func_80108B64 inserts, func_80108BCC removes, func_80108C08 walks).
typedef struct EtchNCatchWork {
    /* 0x00 */ char unk_00[0xC];
    /* 0x0C */ struct EtchNCatchNode *unk_0C;
    /* 0x10 */ char unk_10[0x10];
} EtchNCatchWork; // sizeof 0x20

typedef struct EtchNode {
    /* 0x00 */ u8 active;
    /* 0x01 */ char unk01[3];
    /* 0x04 */ struct EtchNode *prev;
    /* 0x08 */ struct EtchNode *next;
    /* 0x0C */ char unk0C[0x2C];
} EtchNode;
extern EtchNode *D_801113D8_etch_n_catch[];

typedef struct EtchList {
    /* 0x00 */ EtchNode *head;
} EtchList;

f32 func_8010C4F8_etch_n_catch(f32);

typedef struct MinigameSetupInfo {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 unk_06;
    /* 0x07 */ char unk_07;
    /* 0x08 */ s32 unk_08[4];
    /* 0x18 */ u8 unk_18[4];
    /* 0x1C */ s16 unk_1C;
    /* 0x1E */ s16 unk_1E;
    /* 0x20 */ s16 unk_20;
    /* 0x22 */ s16 unk_22;
    /* 0x24 */ s16 unk_24;
} MinigameSetupInfo;
extern s16 D_800EB932_minigame;

extern void *D_8010C878_etch_n_catch;
extern void *D_8010C87C_etch_n_catch[];
extern void *D_8010C868_etch_n_catch[];

typedef struct EtchWorkB4 {
    u8 unk00[3];
    u8 unk03;
    u8 unk04;
    u8 unk05[3];
    f32 unk08;
    u8 unk0C[0xA8];
} EtchWorkB4;
void func_800E139C_minigame(omObjData *, s32, f32, f32, f32, f32);
void func_800E1468_minigame(omObjData *);

typedef struct EtchPenWork {
    /* 0x00 */ u8 side;
    /* 0x01 */ u8 unk01;
    /* 0x02 */ u8 unk02;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
} EtchPenWork; // sizeof 0xC
extern f32 D_8010C6B0_etch_n_catch;
extern f32 D_8010C6B8_etch_n_catch;
extern u8 D_8010C840_etch_n_catch;
void func_8010B3B4_etch_n_catch(omObjData *);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_801059A0_etch_n_catch);

void func_80105CD0_etch_n_catch(MinigameSetupInfo *info) {
    s32 i;

    D_800EB932_minigame = 60;
    info->unk_00 = 0;
    info->unk_01 = 1;
    info->unk_02 = 1;
    info->unk_03 = 2;
    info->unk_04 = 0;
    info->unk_05 = 0;
    info->unk_06 = 0;
    info->unk_1C = 90;
    info->unk_1E = 900;
    info->unk_20 = -1;
    info->unk_22 = 75;
    info->unk_24 = 150;
    for (i = 0; i < 4; i++) {
        info->unk_08[i] = 0;
        info->unk_18[i] = 0xFF;
    }
}

void func_80105D5C_etch_n_catch(void) {
    s32 cam;
    HuCamera *camera;

    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(cam, 27.211f, 80.0f, 8000.0f);
    camera = &gCameraList[cam];
    camera->pos.x = -1.965f;
    camera->pos.y = 1392.72f;
    camera->pos.z = 1374.455f;
    camera->at.x = -1.965f;
    camera->at.y = 60.495f;
    camera->at.z = 20.66f;
    camera->up.x = 0.0f;
    camera->up.y = 0.5f;
    camera->up.z = -0.8660254f;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80105ED4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80106334_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80106A64_etch_n_catch);

s32 func_80107D38_etch_n_catch(f32 x, f32 z, u8 *work) {
    if (work[1] == 3) {
        if (((x < -80.0f) & (x > -450.0f)) && ((z < 300.0f) & (z > -400.0f))) {
            return 0;
        }
        return 1;
    }
    if (((x > 80.0f) & (x < 450.0f)) && ((z < 300.0f) & (z > -400.0f))) {
        return 0;
    }
    return 1;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80107EA4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010880C_etch_n_catch);

void func_80108B20_etch_n_catch(EtchNCatchWork *arg0) {
    arg0->unk_0C = NULL;
}

EtchNode *func_80108B28_etch_n_catch(s8 pool) {
    s32 i;
    EtchNode *node = D_801113D8_etch_n_catch[pool];

    for (i = 0; i < 256; i++, node++) {
        if (node->active == 0) {
            break;
        }
    }
    return node;
}

void func_80108B64_etch_n_catch(EtchList *list, EtchNode *node) {
    EtchNode *tail = list->head;

    if (tail != NULL) {
        while (tail->next != NULL) {
            tail = tail->next;
        }
        node->next = tail->next;
        node->prev = tail;
        tail->next = node;
        if (node->next != NULL) {
            node->next->prev = node;
        }
    } else {
        node->next = list->head;
        node->prev = NULL;
        list->head = node;
        if (tail != NULL) {
            tail->prev = node;
        }
    }
}

void func_80108BCC_etch_n_catch(EtchNode **head, EtchNode *node) {
    if (node->next != NULL) {
        node->next->prev = node->prev;
    }
    if (node->prev != NULL) {
        node->prev->next = node->next;
    } else {
        *head = node->next;
    }
    node->active = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80108C08_etch_n_catch);

void func_80108D84_etch_n_catch(u8 **end) {
    u8 **list = D_8010C878_etch_n_catch;
    s32 n = end - list;
    s32 i;
    u8 *s;

    for (i = 0; i < n; i++) {
        s = *list++;
        if (*s == '!') {
            *s = 0;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80108DD0_etch_n_catch);

s32 func_801090E0_etch_n_catch(s16 arg0, s16 arg1) {
    return (D_8010C846_etch_n_catch * arg1) + D_8010C84C_etch_n_catch + arg0;
}

u8 func_80109114_etch_n_catch(s16 arg0, s16 arg1) {
    u8 *new_var;
    new_var = (u8 *)((D_8010C846_etch_n_catch * arg1) + D_8010C84C_etch_n_catch);
    return new_var[arg0];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010914C_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C740_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C758_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C770_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C788_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80109370_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_801097B4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80109A54_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C7BC_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80109EB8_etch_n_catch);

typedef struct EtchFishWork {
    /* 0x000 */ char unk000[0x15C];
    /* 0x15C */ s32 timer;
    /* 0x160 */ u8 sprite;
    /* 0x161 */ u8 swingDir;
    /* 0x162 */ char unk162[2];
    /* 0x164 */ f32 scale;
    /* 0x168 */ char unk168[4];
    /* 0x16C */ f32 targetAngle;
    /* 0x170 */ f32 angle;
    /* 0x174 */ f32 baseAngle;
    /* 0x178 */ Vec splash[5];
    /* 0x1B4 */ f32 splashDist;
} EtchFishWork;
extern u16 D_801113E8_etch_n_catch[];

void func_8000BF00_main(u16, f32);

void func_8001F9E4_main(s16, u8);

void func_8010AB7C_etch_n_catch(omObjData *obj) {
    EtchFishWork *work = obj->data;
    s32 i;

    work->splashDist += 7.0f;
    for (i = 0; i < 5; i++) {
        Hu3DModelPosSet(obj->model[i + 1], work->splash[i].x * work->splashDist * 1.5f + obj->trans.x, work->splash[i].y * work->splashDist + obj->trans.y, work->splash[i].z * work->splashDist * 1.5f + obj->trans.z);
        func_8001F9E4_main(obj->model[i + 1], 255.0f - work->splashDist * 8.0f);
        Hu3DModelScaleSet(obj->model[i + 1], 3.0f, 3.0f, 3.0f);
        Hu3DModelRotSet(obj->model[i + 1], 0.0f, 90.0f, 0.0f);
        func_8001C258_main(obj->model[i + 1], 4, 0);
    }
}

void func_8010AD6C_etch_n_catch(EtchFishWork *work) {
    f32 diff;

    if (work->swingDir == 0) {
        work->angle += 2.0f;
        diff = work->angle - work->baseAngle;
        if ((diff > 0.0f ? diff : 0.0f - (work->angle - work->baseAngle)) >= 30.0f) {
            work->swingDir = 1;
        }
    } else {
        work->angle -= 2.0f;
        diff = work->angle - work->baseAngle;
        if ((diff > 0.0f ? diff : 0.0f - (work->angle - work->baseAngle)) >= 30.0f) {
            work->swingDir = 0;
        }
    }
    func_8000BF00_main(D_801113E8_etch_n_catch[work->sprite], work->angle);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C7F0_etch_n_catch);

void func_8000BE5C_main(u16, f32, f32);

void func_8010AEE4_etch_n_catch(EtchFishWork *work) {
    if (work->timer < 16) {
        work->scale -= 0.01f;
    } else if (work->timer < 8) {
        work->scale += 0.01f;
    } else if (work->timer < 10) {
        work->scale -= 0.01;
    } else {
        work->scale += 0.01;
    }
    func_8000BE5C_main(D_801113E8_etch_n_catch[work->sprite], work->scale, work->scale);
}

void func_8010AFB8_etch_n_catch(EtchFishWork *work) {
    f32 diff;

    work->angle = func_8010C4F8_etch_n_catch(work->angle);
    diff = work->targetAngle - work->angle;
    if ((diff > 0.0f ? diff : 0.0f - diff) > 5.0f) {
        if ((diff > 0.0f && diff < 180.0f) || (diff < -180.0f && diff > -360.0f)) {
            work->angle += 5.0f;
        } else {
            work->angle -= 5.0f;
        }
    } else {
        work->angle += diff;
    }
    work->angle = func_8010C4F8_etch_n_catch(work->angle);
    func_8000BF00_main(D_801113E8_etch_n_catch[work->sprite], work->angle);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010B154_etch_n_catch);

void func_8010B24C_etch_n_catch(omObjData *obj) {
    EtchPenWork *work;

    obj->data = HuMemAllocTag(sizeof(EtchPenWork), 0x7918);
    memset(obj->data, 0, sizeof(EtchPenWork));
    work = obj->data;
    work->unk01 = 0;
    work->side = D_8010C840_etch_n_catch;
    work->unk04 = 0;
    work->unk08 = 0;
    work->unk02 = 0;
    obj->work[0] = 0;
    switch (work->side) {
        case 0:
            obj->trans.x = D_8010C6B0_etch_n_catch;
            break;
        case 1:
            obj->trans.x = -D_8010C6B0_etch_n_catch;
            break;
    }
    obj->trans.y = 800.0f;
    obj->trans.z = D_8010C6B8_etch_n_catch;
    obj->model[0] = func_8000B108_main(0x330002, 0x8B9);
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    obj->model[1] = func_8000B108_main(0x330008, 0x89D);
    obj->model[2] = func_8000B108_main(9, 0x8B9);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, 0.0f, obj->trans.z);
    Hu3DModelScaleSet(obj->model[2], 0.0f, 0.0f, 0.0f);
    obj->func = func_8010B3B4_etch_n_catch;
    D_8010C840_etch_n_catch++;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010B3B4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010BBE4_etch_n_catch);

extern u16 D_801113A8_etch_n_catch[2];
extern s16 D_8010C6A4_etch_n_catch[4];
extern u8 D_8010C6AC_etch_n_catch;
extern u8 D_8010C6AD_etch_n_catch;
void func_8000BD50_main(u16, s8);

void func_8010BD98_etch_n_catch(void) {
    func_8000BD50_main(D_801113A8_etch_n_catch[0], (s8)D_8010C6AC_etch_n_catch % 10);
    func_8000BBD4_main(D_801113A8_etch_n_catch[0], D_8010C6A4_etch_n_catch[0], D_8010C6A4_etch_n_catch[1]);
    func_8000BD50_main(D_801113A8_etch_n_catch[1], (s8)D_8010C6AD_etch_n_catch % 10);
    func_8000BBD4_main(D_801113A8_etch_n_catch[1], D_8010C6A4_etch_n_catch[2], D_8010C6A4_etch_n_catch[3]);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010BE84_etch_n_catch);

void func_8010C2F4_etch_n_catch(void) {
    s32 i;
    void *buf;

    HuMemFree(D_8010C878_etch_n_catch);
    HuMemFree(D_8010C87C_etch_n_catch[0]);
    HuMemFree(D_8010C87C_etch_n_catch[1]);
    for (i = 0; i < 4; i++) {
        buf = D_8010C868_etch_n_catch[i];
        HuMemFree(D_801113D8_etch_n_catch[i]);
        HuMemFree(buf);
    }
}

void func_8010C390_etch_n_catch(omObjData *obj) {
    EtchWorkB4 *work;

    obj->model[0] = -1;
    obj->func = NULL;
    obj->data = work = HuMemAllocTag(0xB4, 0x7918);
    memset(work, 0, 0xB4);
    work->unk03 = 1;
    work->unk04 = 0;
    work->unk08 = 0.5f;
    func_800E139C_minigame(obj, 0, -450.0f, -400.0f, -80.0f, 300.0f);
    func_800E1468_minigame(obj);
}

void func_8010C444_etch_n_catch(omObjData *obj) {
    EtchWorkB4 *work;

    obj->model[0] = -1;
    obj->func = NULL;
    obj->data = work = HuMemAllocTag(0xB4, 0x7918);
    memset(work, 0, 0xB4);
    work->unk03 = 1;
    work->unk04 = 1;
    work->unk08 = 0.5f;
    func_800E139C_minigame(obj, 0, 80.0f, -400.0f, 450.0f, 300.0f);
    func_800E1468_minigame(obj);
}

f32 func_8010C4F8_etch_n_catch(f32 angle) {
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

Vec2f *func_8010C574_etch_n_catch(Vec2f *out, s32 x0, s32 y0, s32 x1, s32 y1) {
    Vec2f dir;
    f32 len;

    dir.x = x1 - x0;
    dir.y = y1 - y0;
    len = HuSqrtf(dir.x * dir.x + dir.y * dir.y);
    if (len == 0.0f) {
        dir.x = dir.y = 0.0f;
    } else {
        dir.x /= len;
        dir.y /= len;
    }
    *out = dir;
    return out;
}

void func_8010C628_etch_n_catch(omObjData *obj, f32 scale) {
    obj->scale.x = obj->scale.y = obj->scale.z = scale;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[2], obj->scale.x, obj->scale.y, obj->scale.z);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C820_etch_n_catch);
