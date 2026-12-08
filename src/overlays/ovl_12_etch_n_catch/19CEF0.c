#include "common.h"
#include "overlays/minigame.h"
typedef struct EtchPlayerWork {
    /* 0x000 */ char unk000[0x15C];
    /* 0x15C */ s32 unk15C;
    /* 0x160 */ u8 unk160;
    /* 0x161 */ char unk161[3];
    /* 0x164 */ f32 unk164;
    /* 0x168 */ f32 unk168;
    /* 0x16C */ f32 unk16C;
    /* 0x170 */ f32 unk170;
    /* 0x174 */ f32 unk174;
    /* 0x178 */ char unk178[0x3C];
    /* 0x1B4 */ s32 unk1B4;
} EtchPlayerWork;

typedef struct EtchScreenPos {
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
} EtchScreenPos;

extern EtchScreenPos D_8010C850_etch_n_catch[];
extern omObjData *D_8010C860_etch_n_catch[];
extern u16 D_801113E8_etch_n_catch[];
extern u8 D_8010C6F8_etch_n_catch[];
extern u8 D_8010C6AC_etch_n_catch;
extern u8 D_8010C6AD_etch_n_catch;
extern D_800CCF58_main_Struct *D_800CCF58_main;
void func_80012B14_main(s32, Vec *, f32 *);
void func_8004AE00_main(s16, s16);
void func_8000BE5C_main(u16, f32, f32);
void func_8000BF00_main(u16, f32);
void func_8010AB7C_etch_n_catch(omObjData *);
void func_8010AD6C_etch_n_catch(EtchPlayerWork *);
void func_8010AEE4_etch_n_catch(EtchPlayerWork *);
void func_8010AFB8_etch_n_catch(EtchPlayerWork *);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80105D5C_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80105ED4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80106334_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80106A64_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80107D38_etch_n_catch);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80108D84_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80108DD0_etch_n_catch);

s32 func_801090E0_etch_n_catch(s16 arg0, s16 arg1) {
    return (D_8010C846_etch_n_catch * arg1) + D_8010C84C_etch_n_catch + arg0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80109114_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010914C_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C740_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C758_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C770_etch_n_catch);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C788_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80109370_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_801097B4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_80109A54_etch_n_catch);

void func_80109EB8_etch_n_catch(omObjData *obj) {
    f32 screen[2];
    Vec pos;
    f32 angles[8] = { 1.0f, 46.0f, 91.0f, 136.0f, 181.0f, 226.0f, 271.0f, 316.0f };
    EtchPlayerWork *w;
    f32 x;
    f32 z;
    s32 i;

    w = obj->data;
    pos.x = obj->trans.x;
    pos.y = 0.0f;
    pos.z = obj->trans.z;
    func_80012B14_main(0, &pos, screen);
    D_8010C850_etch_n_catch[w->unk160].x = screen[0] / 2.0f;
    D_8010C850_etch_n_catch[w->unk160].y = screen[1] / 2.0f;
    switch (obj->work[0]) {
        case 0:
            obj->trans.x = D_8010C860_etch_n_catch[w->unk160]->trans.x;
            obj->trans.y = 0.0f;
            obj->trans.z = D_8010C860_etch_n_catch[w->unk160]->trans.z;
            pos.x = obj->trans.x;
            pos.y = 0.0f;
            pos.z = obj->trans.z;
            func_80012B14_main(0, &pos, screen);
            func_8000BBD4_main(D_801113E8_etch_n_catch[w->unk160], screen[0], screen[1]);
            w->unk164 = 0.5f;
            func_8000BE5C_main(D_801113E8_etch_n_catch[w->unk160], 0.5f, 0.5f);
            w->unk170 = w->unk174 = 0.0f;
            func_8000BF00_main(D_801113E8_etch_n_catch[w->unk160], 0.0f);
            func_8000BB54_main(D_801113E8_etch_n_catch[w->unk160]);
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[6], 4, 4);
            for (i = 0; i < 5; i++) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
            w->unk15C = 0;
            obj->work[0] = 1;
            break;
        case 5:
            w->unk168 += 2.0f;
            obj->trans.y += w->unk168 + 5.0f;
            Hu3DModelPosSet(obj->model[0], obj->trans.x, 0.0f, obj->trans.z);
            Hu3DModelPosSet(obj->model[6], obj->trans.x, 0.0f, obj->trans.z);
            if (D_8010C6F8_etch_n_catch[w->unk160] == 0) {
                if (w->unk160 == 0) {
                    func_8004AE00_main(HuAudFXPlay(0x37D), 0x20);
                } else {
                    func_8004AE00_main(HuAudFXPlay(0x37E), 0x5F);
                }
                w->unk164 = 1.0f;
                func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 1, 2);
                func_8001C6A8_main(obj->model[0], 0.0f);
                w->unk15C = 0;
                w->unk1B4 = 0;
                D_8010C6F8_etch_n_catch[w->unk160] = 1;
            } else {
                func_8000BB94_main(D_801113E8_etch_n_catch[w->unk160]);
                func_8001C258_main(obj->model[0], 4, 0);
                func_8001C258_main(obj->model[6], 4, 0);
                for (i = 0; i < 5; i++) {
                    func_8001C6A8_main(obj->model[i + 1], 0.0f);
                }
                func_8010AB7C_etch_n_catch(obj);
                if (w->unk160 == 0) {
                    D_8010C6AC_etch_n_catch++;
                } else {
                    D_8010C6AD_etch_n_catch++;
                }
                D_8010C6F8_etch_n_catch[w->unk160] = 0;
                w->unk15C = 0;
                obj->work[0] = 6;
            }
            break;
        case 6:
            if (w->unk15C < 10) {
                func_8010AB7C_etch_n_catch(obj);
            } else {
                for (i = 0; i < 5; i++) {
                    func_8001C258_main(obj->model[i + 1], 4, 4);
                }
            }
            if (w->unk15C >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 / 2.0f - 2.0f) {
                func_8001C814_main(obj->model[0], 2, 1);
                obj->work[0] = 8;
                w->unk15C = 0;
            } else {
                w->unk168 += 2.0f;
                obj->trans.y += w->unk168 + 5.0f;
                w->unk15C++;
            }
            break;
        case 8:
            w->unk168 += 2.0f;
            obj->trans.y += w->unk168 + 5.0f;
            for (i = 0; i < 5; i++) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
            obj->work[0] = 9;
            D_8010C860_etch_n_catch[w->unk160]->work[0] = 0;
            break;
        case 9:
            for (i = 0; i < 5; i++) {
                func_8001C258_main(obj->model[i + 1], 4, 4);
            }
            w->unk15C++;
            obj->trans.y += w->unk168 + 5.0f;
            if (obj->trans.y > 800.0f && w->unk164 == 0.0f) {
                w->unk168 = 0.0f;
                w->unk15C = 0;
                obj->work[0] = 10;
            } else {
                w->unk168 += 2.0f;
                w->unk164 -= 0.05f;
                if (w->unk164 < 0.0f) {
                    w->unk164 = 0.0f;
                }
            }
            Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
            Hu3DModelScaleSet(obj->model[6], w->unk164, w->unk164, w->unk164);
            break;
        case 10:
            func_8001C258_main(obj->model[0], 4, 4);
            func_8001C258_main(obj->model[6], 4, 4);
            w->unk164 = 1.0f;
            Hu3DModelScaleSet(obj->model[6], 1.0f, 1.0f, 1.0f);
            break;
        default:
            if (func_800E6E8C_minigame() == 0) {
                break;
            }
            switch (obj->work[0]) {
                case 1:
                    if (w->unk15C > 120) {
                        w->unk15C = 0;
                        obj->work[0] = 2;
                        break;
                    }
                    if (w->unk15C == 0) {
                        w->unk174 = w->unk170;
                    }
                    func_8010AD6C_etch_n_catch(w);
                    w->unk15C++;
                    break;
                case 2:
                    if (w->unk15C > 16) {
                        w->unk15C = 0;
                        w->unk164 = 0.5f;
                        func_8000BE5C_main(D_801113E8_etch_n_catch[w->unk160], 0.5f, 0.5f);
                        obj->work[0] = 3;
                    } else {
                        w->unk15C++;
                        func_8010AEE4_etch_n_catch(w);
                    }
                    break;
                case 3:
                    if (w->unk15C == 0) {
                        while (1) {
                            w->unk16C = angles[(rand8() >> 5) & 7];
                            x = obj->trans.x - sindf(w->unk16C) * 100.0f;
                            z = obj->trans.z - cosdf(w->unk16C) * 100.0f;
                            if ((z > -300.0f) & (z < 200.0f)) {
                                if (w->unk160 == 0) {
                                    if ((x < -180.0f) & (x > -350.0f)) {
                                        break;
                                    }
                                } else {
                                    if ((x > 180.0f) & (x < 350.0f)) {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                    w->unk15C++;
                    if (w->unk16C == w->unk170) {
                        w->unk15C = 0;
                        obj->work[0] = 4;
                    } else {
                        func_8010AFB8_etch_n_catch(w);
                    }
                    break;
                case 4:
                    obj->trans.x -= sindf(w->unk170) * 3.0f;
                    obj->trans.z -= cosdf(w->unk170) * 3.0f;
                    pos.x = obj->trans.x;
                    pos.y = 0.0f;
                    pos.z = obj->trans.z;
                    func_80012B14_main(0, &pos, screen);
                    func_8000BBD4_main(D_801113E8_etch_n_catch[w->unk160], screen[0], screen[1]);
                    D_8010C850_etch_n_catch[w->unk160].x = screen[0] / 2.0f;
                    D_8010C850_etch_n_catch[w->unk160].y = screen[1] / 2.0f;
                    if (w->unk15C % 10 == 0) {
                        sindf(w->unk170);
                        cosdf(w->unk170);
                    }
                    if (obj->trans.z < -300.0f || obj->trans.z > 200.0f) {
                        w->unk15C = 0;
                        obj->work[0] = 1;
                    } else if (w->unk160 == 0) {
                        if (obj->trans.x > -180.0f || obj->trans.x < -350.0f) {
                            w->unk15C = 0;
                            obj->work[0] = 1;
                        }
                    } else if (obj->trans.x < 180.0f || obj->trans.x > 350.0f) {
                        w->unk15C = 0;
                        obj->work[0] = 1;
                    }
                    if (w->unk15C > 60) {
                        w->unk15C = 0;
                        obj->work[0] = 1;
                        break;
                    }
                    if (w->unk15C == 0) {
                        w->unk174 = w->unk170;
                    }
                    func_8010AD6C_etch_n_catch(w);
                    w->unk15C++;
                    break;
            }
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010AB7C_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010AD6C_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010AEE4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010AFB8_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010B154_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010B24C_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010B3B4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010BBE4_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010BD98_etch_n_catch);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010C390_etch_n_catch);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010C444_etch_n_catch);

f32 func_8010C4F8_etch_n_catch(f32 angle) {
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", func_8010C574_etch_n_catch);

void func_8010C628_etch_n_catch(omObjData *obj, f32 scale) {
    obj->scale.x = obj->scale.y = obj->scale.z = scale;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[2], obj->scale.x, obj->scale.y, obj->scale.z);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_12_etch_n_catch/19CEF0", D_8010C820_etch_n_catch);
