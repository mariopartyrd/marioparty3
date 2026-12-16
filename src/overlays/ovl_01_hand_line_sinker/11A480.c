#include "common.h"

void func_80106100_hand_line_sinker(omObjData *, s32);

extern s16 D_8010C0EC_hand_line_sinker;
extern s16 D_8010C0F0_hand_line_sinker;
extern omObjData *D_8010C0F4_hand_line_sinker;
extern omObjData *D_8010C0F8_hand_line_sinker;
extern u16 D_8010C10C_hand_line_sinker;
void func_80105D28_hand_line_sinker(omObjData *);

extern omObjData **D_8010C100_hand_line_sinker;

void func_800335BC_main(char *, void *);
typedef struct HlsTexSize {
    /* 0x00 */ u16 w;
    /* 0x02 */ u16 h;
} HlsTexSize;
extern HlsTexSize D_8010C104_hand_line_sinker;
extern f32 D_8010C108_hand_line_sinker;
void func_80105FA4_hand_line_sinker(omObjData *);

extern s32 D_8010BFA0_hand_line_sinker[2];
extern s16 D_8010C148_hand_line_sinker[2][6];
extern omObjData *D_8010C160_hand_line_sinker[6];
void func_8001C2FC_main(s16 arg0, s32 arg1, s32 arg2);

typedef struct HlsFollow {
    omObjData *target;
    Vec ofs;
} HlsFollow;

typedef struct HlsSound {
    char pad0[0xC];
    f32 x;
    f32 y;
    f32 z;
    char pad18[0x1B4];
    s16 sfx;
} HlsSound;

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_801059A0_hand_line_sinker);

void func_80105CF0_hand_line_sinker(omObjData *obj) {
    D_8010C0EC_hand_line_sinker = 0;
    D_8010C0F8_hand_line_sinker = 0;
    D_8010C0F4_hand_line_sinker = 0;
    D_8010C0F0_hand_line_sinker = 0;
    D_8010C10C_hand_line_sinker = 0;
    obj->func = func_80105D28_hand_line_sinker;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", D_8010BFB0_hand_line_sinker);

typedef struct HlsRodWork {
    /* 0x00 */ char unk00[0x1C];
    /* 0x1C */ s32 unk1C;
} HlsRodWork;
extern u16 D_8010BF60_hand_line_sinker;
extern u16 D_8010C0EE_hand_line_sinker;
extern omObjData *D_8010C0FC_hand_line_sinker;
u8 func_800E6F40_minigame(void);
void func_800E6F0C_minigame(s32);
void func_801093A4_hand_line_sinker(omObjData *);
void func_80109584_hand_line_sinker(omObjData *);
void func_80109B9C_hand_line_sinker(omObjData *);
void func_8010BA64_hand_line_sinker(void);
void func_8010BE6C_hand_line_sinker(s32);

void func_80105D28_hand_line_sinker(omObjData *obj) {
    HlsRodWork *work;

    if (D_8010BF60_hand_line_sinker == 0) {
        switch (func_800E6F40_minigame()) {
            case 0:
                if (D_8010C0F4_hand_line_sinker == NULL) {
                    D_8010C0EE_hand_line_sinker = 0;
                    D_8010C0F4_hand_line_sinker = omAddObj(4, 0, 0, -1, func_801093A4_hand_line_sinker);
                    HuAudSeqPlay(0);
                }
                break;
            case 1:
                break;
            case 2:
                if (D_8010C10C_hand_line_sinker == 3) {
                    func_800E6F0C_minigame(3);
                }
                break;
            case 3:
                if (D_8010C0F8_hand_line_sinker == NULL) {
                    if (D_8010C10C_hand_line_sinker == 3) {
                        D_8010C0F8_hand_line_sinker = omAddObj(4, 0, 0, -1, func_80109584_hand_line_sinker);
                        D_8010C0F8_hand_line_sinker->work[1] = 0;
                    } else {
                        D_8010C0F8_hand_line_sinker = omAddObj(4, 0, 0, -1, func_80109B9C_hand_line_sinker);
                        D_8010C0F8_hand_line_sinker->work[1] = 0;
                    }
                    D_8010C0F8_hand_line_sinker->work[0] = 0;
                } else if (D_8010C0F8_hand_line_sinker->work[0] == 1) {
                    omDelObj(D_8010C0F8_hand_line_sinker);
                    func_800E6F0C_minigame(4);
                }
                break;
            case 4:
                break;
            case 5:
                WipeCreateOut(0, 20);
                D_8010BF60_hand_line_sinker = 1;
                break;
        }
    } else if (WipeStatGet() == 0) {
        work = D_8010C0FC_hand_line_sinker->data;
        func_8010BE6C_hand_line_sinker(work->unk1C);
        work->unk1C = 0;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
        func_8010BA64_hand_line_sinker();
    }
}

void func_80105EE8_hand_line_sinker(omObjData *obj) {
    obj->data = HuMemAllocTag(0x24, 0x7918);
    obj->model[0] = func_8000B108_main(0x220000, 0x699);
    obj->model[1] = func_8000B108_main(0x220001, 0x1A99);
    obj->model[2] = func_8000B108_main(0x220003, 0x699);
    func_8001C814_main(obj->model[2], 2, 2);
    func_800335BC_main("m201_3mizu_DEF", &D_8010C104_hand_line_sinker);
    func_8001C954_main(obj->model[1]);
    D_8010C108_hand_line_sinker = 0.0f;
    obj->func = func_80105FA4_hand_line_sinker;
}

void func_8001E888_main(s16, f32, f32, s32, s32, char *, s32);
extern u8 D_800D6A90_main;

void func_80105FA4_hand_line_sinker(omObjData *obj) {
    if ((u16)func_80049F98_main() + D_800D6A90_main == 0) {
        D_8010C108_hand_line_sinker += 0.1f;
    }
    func_8001E888_main(obj->model[1], D_8010C108_hand_line_sinker, 0.0f, D_8010C104_hand_line_sinker.w, D_8010C104_hand_line_sinker.h, "m201_00-grid6", 0);
}

void func_80106040_hand_line_sinker(omObjData *obj) {
    obj->trans.z = 5000.0f;
    func_80106100_hand_line_sinker(obj, 0);
}

void func_80106070_hand_line_sinker(omObjData *obj) {
    obj->trans.z = 5000.0f;
    func_80106100_hand_line_sinker(obj, 1);
}

void func_801060A0_hand_line_sinker(omObjData *obj) {
    obj->trans.z = 5000.0f;
    func_80106100_hand_line_sinker(obj, 2);
}

void func_801060D0_hand_line_sinker(omObjData *obj) {
    obj->trans.z = 5000.0f;
    func_80106100_hand_line_sinker(obj, 3);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", D_8010BFF0_hand_line_sinker);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", D_8010C008_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80106100_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010689C_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80107420_hand_line_sinker);

omObjData *func_80107A3C_hand_line_sinker(void) {
    omObjData *list[3];
    omObjData *obj;
    s32 count;
    s32 i;

    count = 0;
    for (i = 0; i < 3; i++) {
        obj = D_8010C100_hand_line_sinker[i];
        if (obj->work[0] == 2 || obj->work[0] == 4 || obj->work[0] == 3) {
            continue;
        }
        list[count++] = obj;
    }
    if (count == 0) {
        return NULL;
    }
    if (count == 1) {
        return list[0];
    }
    return list[rand8() % count];
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80107B24_hand_line_sinker);

omObjData *func_801080F0_hand_line_sinker(omObjData *obj) {
    omObjData *other;
    float new_var;
    f32 dx;
    f32 dz;
    s32 i;
    if ((func_800E6E8C_minigame() & 0xFF) != 2) {
        return 0;
    }
    for (i = 0; i < 3; i++) {
        other = D_8010C100_hand_line_sinker[i];
        if (other->work[0] < 2) {
            dx = obj->trans.x - other->trans.x;
            new_var = dx * dx;
            dz = obj->trans.z - other->trans.z;
            if (HuSqrtf(new_var + (dz * dz)) < HuSqrtf(8725.0f)) {
                return other;
            }
        }
    }

    return 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_801081D0_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80108880_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80108C5C_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80108F44_hand_line_sinker);

f32 func_801092B8_hand_line_sinker(s8 x, s8 y) {
    f32 fx;
    f32 fy;
    f32 angle;
    f32 mag;

    if ((x == 0) & (y == 0)) {
        return 0.0f;
    }
    fy = y;
    fx = x;
    angle = atan2df(fy, fx);
    mag = fabs(fx * cosdf(angle)) + fabs(fy * sindf(angle));
    if (mag > 70.0f) {
        mag = 70.0f;
    }
    return mag;
}

typedef struct HandLineCamPose {
    /* 0x00 */ Vec center;
    /* 0x0C */ Vec rot;
    /* 0x18 */ f32 zoom;
} HandLineCamPose;
typedef struct HlsLureWork {
    /* 0x00 */ char unk00[0x28];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ s16 unk2C;
} HlsLureWork;
extern HandLineCamPose D_8010BF28_hand_line_sinker;
extern HandLineCamPose D_8010C110_hand_line_sinker;
extern omObjData *D_8010C0E0_hand_line_sinker;
extern omObjData *D_8010C190_hand_line_sinker;
void func_8010B5EC_hand_line_sinker(HandLineCamPose *, HandLineCamPose *, s16);
omObjData *func_8010A554_hand_line_sinker(void);

void func_801093A4_hand_line_sinker(omObjData *obj) {
    omObjData *lure;
    HlsLureWork *work;

    switch (D_8010C0EE_hand_line_sinker) {
        case 0:
            WipeCreateIn(0xFF, 16);
            D_8010C0E0_hand_line_sinker = lure = func_8010A554_hand_line_sinker();
            D_8010C110_hand_line_sinker.center.x = lure->trans.x;
            D_8010C110_hand_line_sinker.center.y = lure->trans.y;
            D_8010C110_hand_line_sinker.center.z = lure->trans.z;
            D_8010C110_hand_line_sinker.rot = D_8010BF28_hand_line_sinker.rot;
            D_8010C110_hand_line_sinker.rot.x = 328.0f;
            D_8010C110_hand_line_sinker.zoom = 1250.0f;
            func_8010B5EC_hand_line_sinker(&D_8010C110_hand_line_sinker, &D_8010BF28_hand_line_sinker, 37);
            D_8010C0EE_hand_line_sinker = 1;
            break;
        case 1:
            if (WipeStatGet() == 0) {
                work = D_8010C0E0_hand_line_sinker->data;
                work->unk28 = 60.0f;
                work->unk2C = 0;
                D_8010C0EE_hand_line_sinker = 3;
                HuAudFXPlay(0x305);
            }
            break;
        case 2:
            if (D_8010C0E0_hand_line_sinker->work[0] == 0) {
                D_8010C0EE_hand_line_sinker = 3;
            }
            break;
        case 3:
            D_8010C190_hand_line_sinker->work[1] = 1;
            if (D_8010C190_hand_line_sinker->work[0] == 0) {
                func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0], HmfModelData[D_8010C0FC_hand_line_sinker->motion[8]].unk02, 0, 30, 3);
                omDelObj(D_8010C190_hand_line_sinker);
                D_8010C190_hand_line_sinker = NULL;
                omDelObj(D_8010C0F4_hand_line_sinker);
                func_800E6F0C_minigame(1);
            }
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80109584_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80109B9C_hand_line_sinker);

omObjData *func_8010A554_hand_line_sinker(void) {
    f32 nearest = 100000.0f;
    omObjData *closest = NULL;
    omObjData *obj;
    f32 dist;
    s32 i;

    for (i = 0; i < 3; i++) {
        obj = D_8010C100_hand_line_sinker[i];
        dist = HuSqrtf(obj->trans.x * obj->trans.x + obj->trans.z * obj->trans.z);
        if (dist < nearest) {
            nearest = dist;
            closest = obj;
        }
    }
    return closest;
}

void func_8010A5F0_hand_line_sinker(void) {
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        for (j = 0; j < 6; j++) {
            D_8010C148_hand_line_sinker[i][j] = func_8000B108_main(D_8010BFA0_hand_line_sinker[i], 0x1A9D);
            if (i == 0) {
                func_8001C2FC_main(D_8010C148_hand_line_sinker[0][j], 0x20000000, 0x20000000);
            }
            D_8010C160_hand_line_sinker[j] = 0;
        }
    }
}

typedef struct HlsAttachWork {
    /* 0x00 */ omObjData *parent;
    /* 0x04 */ Vec ofs;
    /* 0x10 */ Vec rot;
} HlsAttachWork;
extern omObjFunc D_8010BFA8_hand_line_sinker[];

void func_8010A6D0_hand_line_sinker(omObjData *parent, u16 type, Vec *ofs, Vec *rot) {
    HlsAttachWork *work;
    s32 i;

    for (i = 0; i < 6; i++) {
        if (D_8010C160_hand_line_sinker[i] == NULL) {
            break;
        }
    }
    if (i == 6) {
        return;
    }
    D_8010C160_hand_line_sinker[i] = omAddObj(40, 1, 0, -1, D_8010BFA8_hand_line_sinker[type]);
    D_8010C160_hand_line_sinker[i]->data = HuMemAllocTag(sizeof(HlsAttachWork), 0x7918);
    work = D_8010C160_hand_line_sinker[i]->data;
    D_8010C160_hand_line_sinker[i]->work[0] = i;
    func_8001C258_main(D_8010C148_hand_line_sinker[type][i], 4, 0);
    D_8010C160_hand_line_sinker[i]->model[0] = D_8010C148_hand_line_sinker[type][i];
    func_8001C6A8_main(D_8010C160_hand_line_sinker[i]->model[0], 0.0f);
    work->parent = parent;
    work->ofs = *ofs;
    work->rot = *rot;
    if (parent == NULL) {
        omSetTra(D_8010C160_hand_line_sinker[i], ofs->x, ofs->y, ofs->z);
    } else {
        omSetTra(D_8010C160_hand_line_sinker[i], parent->trans.x + ofs->x, parent->trans.y + ofs->y, parent->trans.z + ofs->z);
    }
    omSetRot(D_8010C160_hand_line_sinker[i], rot->x, rot->y, rot->z);
    Hu3DModelPosSet(D_8010C160_hand_line_sinker[i]->model[0], D_8010C160_hand_line_sinker[i]->trans.x, D_8010C160_hand_line_sinker[i]->trans.y, D_8010C160_hand_line_sinker[i]->trans.z);
    Hu3DModelRotSet(D_8010C160_hand_line_sinker[i]->model[0], D_8010C160_hand_line_sinker[i]->rot.x, D_8010C160_hand_line_sinker[i]->rot.y, D_8010C160_hand_line_sinker[i]->rot.z);
}

void func_8010A904_hand_line_sinker(omObjData *obj) {
    HlsFollow *work = obj->data;

    if (work->target != NULL) {
        omSetTra(obj, work->target->trans.x + work->ofs.x, work->target->trans.y + work->ofs.y, work->target->trans.z + work->ofs.z);
    }
    if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
        func_8001C258_main(obj->model[0], 4, 4);
        D_8010C160_hand_line_sinker[obj->work[0]] = NULL;
        omDelObj(obj);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010A9F8_hand_line_sinker);

f32 func_8010ABD4_hand_line_sinker(f32);

f32 func_8010AAEC_hand_line_sinker(f32 x) {
    f32 y;
    f32 slope;
    f32 prev;
    s32 i;

    for (i = 0;;) {
        y = func_8010ABD4_hand_line_sinker(x);
        if (y == 0.0f) {
            break;
        }
        slope = (func_8010ABD4_hand_line_sinker(x + y) - y) / y;
        if (slope < 1e-10f) {
            break;
        }
        prev = x;
        x -= y / slope;
        if (fabs((x - prev) / x) < 1e-6f) {
            break;
        }
        if (++i >= 64) {
            break;
        }
    }
    return x;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010ABD4_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010AD7C_hand_line_sinker);

void func_8010B0FC_hand_line_sinker(omObjData *obj, f32 base) {
    HlsSound *work = obj->data;
    f32 dx = obj->trans.x - work->x;
    f32 dxsq = dx * dx;
    f32 dz = obj->trans.z - work->z;
    f32 t;
    f32 vol;

    t = 1.0f - 2.0f * (HuSqrtf(dxsq + dz * dz) / 730.0f);
    if (t < 0.0f) {
        t = 0.0f;
    }
    vol = base + (127.0f - base) * t;
    if (vol > 127.0f) {
        vol = 127.0f;
    }
    if (work->sfx >= 0) {
        func_8004AAD0_main(work->sfx, (s8)vol);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010B1E4_hand_line_sinker);
