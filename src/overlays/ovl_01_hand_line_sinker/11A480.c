#include "common.h"
extern omObjData *D_8010C0FC_hand_line_sinker;

void func_80106100_hand_line_sinker(omObjData *, s32);

extern s16 D_8010C0EC_hand_line_sinker;
extern s16 D_8010C0F0_hand_line_sinker;
extern s32 D_8010C0F4_hand_line_sinker;
extern s32 D_8010C0F8_hand_line_sinker;
extern s16 D_8010C10C_hand_line_sinker;
void func_80105D28_hand_line_sinker(omObjData *);

extern omObjData **D_8010C100_hand_line_sinker;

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80105D28_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80105EE8_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80105FA4_hand_line_sinker);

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

typedef struct HlsLineData {
    /* 0x000 */ f32 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ Vec pos;
    /* 0x018 */ f32 unk18;
    /* 0x01C */ f32 unk1C;
    /* 0x020 */ f32 unk20;
    /* 0x024 */ s16 unk24;
    /* 0x026 */ char unk26[2];
    /* 0x028 */ s32 unk28;
    /* 0x02C */ s16 unk2C;
    /* 0x02E */ char unk2E[0x182];
    /* 0x1B0 */ f32 unk1B0;
    /* 0x1B4 */ f32 unk1B4;
    /* 0x1B8 */ s32 unk1B8;
    /* 0x1BC */ s32 unk1BC;
    /* 0x1C0 */ s16 unk1C0;
    /* 0x1C2 */ char unk1C2[6];
    /* 0x1C8 */ s16 unk1C8;
    /* 0x1CA */ s16 unk1CA;
    /* 0x1CC */ s16 unk1CC;
    /* 0x1CE */ s16 unk1CE;
    /* 0x1D0 */ u16 unk1D0;
    /* 0x1D2 */ char unk1D2[2];
} HlsLineData; // size 0x1D4

typedef struct HlsData {
    /* 0x00 */ s8 player;
    /* 0x01 */ char unk01[7];
    /* 0x08 */ f32 unk8;
    /* 0x0C */ u16 unkC;
    /* 0x0E */ char unk0E[6];
    /* 0x14 */ omObjData *line;
    /* 0x18 */ char unk18[4];
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ char unk20[0x20];
    /* 0x40 */ s32 unk40;
} HlsData;

void func_80107420_hand_line_sinker(omObjData *, s8 *, s8 *, u16 *);
void func_80107B24_hand_line_sinker(omObjData *);
f32 func_801092B8_hand_line_sinker(s8, s8);
void func_80047E90_main(s32, s32);
s32 func_800E6E8C_minigame(void);
double fabs(double);

void func_8010689C_hand_line_sinker(omObjData *obj) {
    s8 sx;
    s8 sy;
    u16 btn;
    Vec pos;
    HlsData *data;
    HlsLineData *lw;
    HmfModel *m;
    u32 flags;
    s8 x;
    s8 y;
    u16 pad;
    f32 angle;
    f32 a;
    f32 r;
    f32 dist;

    flags = obj->unk10;
    data = obj->data;
    pad = GwPlayer[data->player].pad;
    if (GwPlayer[data->player].stat & 1) {
        func_80107420_hand_line_sinker(obj, &sx, &sy, &btn);
    } else {
        sx = D_800CBB6E_main[pad];
        sy = D_800D20A1_main[pad];
        btn = D_800D5558_main[pad];
    }
    if ((func_800E6E8C_minigame() & 0xFF) != 2) {
        sy = 0;
        sx = 0;
        btn = 0;
    }
    y = sy;
    x = sx;
    angle = atan2df(y, x);
    switch (obj->work[0]) {
        case 0:
            if (x != 0 || y != 0) {
                obj->rot.y = angle + 270.0f;
                if (obj->rot.y >= 360.0f) {
                    obj->rot.y -= 360.0f;
                }
                if (obj->rot.y < 135.0f) {
                    obj->rot.y = 135.0f;
                }
                if (obj->rot.y > 225.0f) {
                    obj->rot.y = 225.0f;
                }
                Hu3DModelRotSet(obj->model[2], 0.0f, obj->rot.y, 0.0f);
                Hu3DModelRotSet(obj->model[3], 0.0f, obj->rot.y, 0.0f);
                data->unk8 = func_801092B8_hand_line_sinker(x, y);
                if ((func_800E6E8C_minigame() & 0xFF) != 2) {
                    obj->work[0] = 0;
                } else {
                    obj->work[0] = 1;
                }
            }
            break;
        case 1:
            if (x != 0 || y != 0) {
                obj->rot.y = angle + 270.0f;
                if (obj->rot.y >= 360.0f) {
                    obj->rot.y -= 360.0f;
                }
                if (obj->rot.y < 135.0f) {
                    obj->rot.y = 135.0f;
                }
                if (obj->rot.y > 225.0f) {
                    obj->rot.y = 225.0f;
                }
                Hu3DModelRotSet(obj->model[2], 0.0f, obj->rot.y, 0.0f);
                Hu3DModelRotSet(obj->model[3], 0.0f, obj->rot.y, 0.0f);
                data->unk8 = func_801092B8_hand_line_sinker(x, y);
            }
            if ((func_800E6E8C_minigame() & 0xFF) != 2) {
                obj->work[0] = 0;
            } else if (btn & 0x8000) {
                if ((func_800E6E8C_minigame() & 0xFF) != 2) {
                    obj->work[0] = 0;
                } else {
                    obj->work[0] = 2;
                    func_8001C258_main(obj->model[1], 0x4000, 0);
                    func_8001C258_main(obj->model[1], 4, 4);
                    func_8001C258_main(obj->model[2], 4, 0);
                    func_8001C5B4_main(obj->model[0], obj->motion[3]);
                    func_8001C5B4_main(obj->model[2], obj->motion[14]);
                    data->unkC = 5;
                }
            }
            break;
        case 2:
            if (--data->unkC == 0) {
                if ((func_800E6E8C_minigame() & 0xFF) != 2) {
                    obj->work[0] = 0;
                    func_8001C258_main(obj->model[1], 0x4000, 0x4000);
                    func_8001C258_main(obj->model[1], 4, 0);
                    func_8001C258_main(obj->model[2], 4, 4);
                    func_8001C5B4_main(obj->model[0], obj->motion[8]);
                    func_8001C814_main(obj->model[0], 3, 3);
                } else {
                    obj->work[0] = 4;
                    func_8001C5B4_main(obj->model[0], obj->motion[8]);
                    func_8001C814_main(obj->model[0], 3, 3);
                    func_8001C92C_main(obj->model[0], 1.0f);
                    func_8001C92C_main(obj->model[2], 1.0f);
                    func_8001C258_main(obj->model[3], 0x4000, 0);
                    if (data->line != NULL) {
                        omDelObj(data->line);
                    }
                    data->line = omAddObj(0x14, 1, 0, -1, func_80107B24_hand_line_sinker);
                    data->line->model[0] = obj->model[3];
                    data->line->data = HuMemAllocTag(0x1D4, 0x7918);
                    lw = data->line->data;
                    data->line->work[0] = 0;
                    data->line->work[1] = 0;
                    lw->unk1CE = 0;
                    lw->unk1B8 = 0;
                    lw->unk1BC = 0;
                    lw->unk1C0 = 0;
                    lw->unk1C8 = data->player;
                    lw->unk0 = -((data->unk8 / 70.0f) * 85.0f) - 15.0f;
                    angle = obj->rot.y;
                    if (angle > 180.0f) {
                        angle -= 360.0f;
                    }
                    angle = fabs(angle);
                    lw->unk0 *= fabs(sindf(angle - 90.0f));
                    lw->unk4 = 45.0f;
                    lw->unk8 = 0.0f;
                    lw->pos.y = 240.0f;
                    lw->pos.x = sindf(obj->rot.y - 6.0f) * 140.0f + obj->trans.x;
                    lw->pos.z = cosdf(obj->rot.y - 6.0f) * 140.0f + obj->trans.z;
                    lw->unk18 = 75.0f;
                    lw->unk1C = obj->rot.y;
                    lw->unk20 = 0.0f;
                    lw->unk24 = 0;
                    lw->unk2C = 0;
                    lw->unk28 = data->unk1C;
                    lw->unk1CA = HuAudFXPlay(0x302);
                    lw->unk1CC = -1;
                    omSetTra(data->line, lw->pos.x, lw->pos.y, lw->pos.z);
                    omSetRot(data->line, lw->unk18, lw->unk1C, lw->unk20);
                    Hu3DModelPosSet(data->line->model[0], lw->pos.x, lw->pos.y, lw->pos.z);
                    Hu3DModelRotSet(data->line->model[0], lw->unk18, lw->unk1C, lw->unk20);
                }
            }
            break;
        case 4:
            if (flags & 1) {
                obj->unk10 &= ~1;
                func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0], HmfModelData[D_8010C0FC_hand_line_sinker->motion[5]].unk02, 0, 6, 2);
                obj->work[0] = 3;
            }
            break;
        case 3:
            lw = data->line->data;
            if (flags & 2) {
                obj->unk10 &= ~2;
                if (data->line->work[1] == 1) {
                    func_80047E90_main(lw->unk1B8, 2);
                    obj->work[0] = 5;
                    func_8001C258_main(obj->model[1], 0x4000, 0);
                    func_8001C258_main(obj->model[1], 4, 4);
                    func_8001C258_main(obj->model[2], 4, 0);
                    func_8001C5B4_main(obj->model[0], obj->motion[2]);
                    func_8001C5B4_main(obj->model[2], obj->motion[17]);
                    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
                } else {
                    obj->work[0] = 0;
                    func_8001C258_main(obj->model[1], 0x4000, 0x4000);
                    func_8001C258_main(obj->model[1], 4, 0);
                    func_8001C258_main(obj->model[2], 4, 4);
                    func_8001C5B4_main(obj->model[0], obj->motion[8]);
                    func_8001C814_main(obj->model[0], 3, 3);
                    func_8001C258_main(obj->model[3], 0x4000, 0x4000);
                    data->unk40 = 0;
                }
                omDelObj(data->line);
                data->line = NULL;
            } else if (lw->unk1D0 == 0 && (x != 0 || y != 0)) {
                r = angle + 270.0f;
                if (r >= 360.0f) {
                    r -= 360.0f;
                }
                if (r < 135.0f) {
                    r = 135.0f;
                }
                if (r > 225.0f) {
                    r = 225.0f;
                }
                if (r != obj->rot.y) {
                    obj->rot.y = r;
                    pos.y = 240.0f;
                    pos.x = sindf(obj->rot.y - 6.0f) * 140.0f + obj->trans.x;
                    pos.z = cosdf(obj->rot.y - 6.0f) * 140.0f + obj->trans.z;
                    dist = HuSqrtf((pos.x - data->line->trans.x) * (pos.x - data->line->trans.x) + (pos.y - data->line->trans.y) * (pos.y - data->line->trans.y) + (pos.z - data->line->trans.z) * (pos.z - data->line->trans.z));
                    lw->pos = pos;
                    Hu3DModelRotSet(obj->model[2], 0.0f, obj->rot.y, 0.0f);
                    if (dist < lw->unk1B0) {
                        lw->unk1B4 = lw->unk1B0 - dist + lw->unk1B4;
                    }
                    lw->unk1B0 = dist;
                }
            }
            break;
        case 5:
            if (D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 <= HmfModelData[obj->model[0]].unk40) {
                obj->work[0] = 0;
                func_8001C258_main(obj->model[1], 0x4000, 0x4000);
                func_8001C258_main(obj->model[1], 4, 0);
                func_8001C258_main(obj->model[2], 4, 4);
                func_8001C5B4_main(obj->model[0], obj->motion[8]);
                func_8001C814_main(obj->model[0], 3, 3);
                data->unk40 = 0;
            }
            break;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80107420_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80107A3C_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80107B24_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_801080F0_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_801081D0_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80108880_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80108C5C_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_80108F44_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_801092B8_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_801093A4_hand_line_sinker);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010A5F0_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010A6D0_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010A904_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010A9F8_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010AAEC_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010ABD4_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010AD7C_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010B0FC_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010B1E4_hand_line_sinker);
