#include "common.h"
extern s32 D_8010BFA0_hand_line_sinker[];
extern s16 D_8010C148_hand_line_sinker[2][6];

void func_800E5EA0_minigame(void *);
s16 func_800329B4_main(void *);
void func_80045C2C_main(void);
void func_80047C0C_main(s32, s32);
omObjData **func_80047DBC_main(s32);
void omAddMember(s32, omObjData *);
void func_8001766C_main(void);
void HmfLightStatSet(s32, s32, s32);
void func_80105CF0_hand_line_sinker(omObjData *);
void func_80105EE8_hand_line_sinker(omObjData *);
void func_80106040_hand_line_sinker(omObjData *);
void func_80106070_hand_line_sinker(omObjData *);
void func_801060A0_hand_line_sinker(omObjData *);
void func_801060D0_hand_line_sinker(omObjData *);
void func_8010A5F0_hand_line_sinker(void);
void func_8010B5B0_hand_line_sinker(void);
extern s16 D_800EB930_minigame;
extern s32 D_8010BF00_hand_line_sinker;
extern s16 D_8010BFB0_hand_line_sinker[];
extern u16 D_8010C0EA_hand_line_sinker;
extern s16 D_8010C12C_hand_line_sinker;

extern omObjData *D_8010C160_hand_line_sinker[];
typedef struct HlsFollowWork2 {
    /* 0x00 */ omObjData *target;
    /* 0x04 */ Vec offset;
} HlsFollowWork2;

extern omObjData *D_8010C160_hand_line_sinker[];
typedef struct HlsFollowWork {
    /* 0x00 */ omObjData *target;
    /* 0x04 */ Vec offset;
} HlsFollowWork;

typedef struct HlsCamera {
    /* 0x00 */ f32 unk0;
    /* 0x04 */ f32 unk4;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ f32 unkC;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
} HlsCamera; // size 0x18

extern u16 D_8010C0E8_hand_line_sinker;
extern s8 D_8010BF06_hand_line_sinker;
extern u8 D_8010BF18_hand_line_sinker[];
extern s32 D_8010BF28_hand_line_sinker[];
extern HlsCamera D_8010C110_hand_line_sinker[];
extern omObjData *D_8010C190_hand_line_sinker;
void func_80108C5C_hand_line_sinker(omObjData *);
void func_80108F44_hand_line_sinker(omObjData *);
void func_80109584_hand_line_sinker(omObjData *);
void func_8000CFD8_main(s16, s32);
void func_8010B5EC_hand_line_sinker(void *, HlsCamera *, s32);

extern omObjData *D_8010C0FC_hand_line_sinker;

void func_80106100_hand_line_sinker(omObjData *, s32);

extern s16 D_8010C0EC_hand_line_sinker;
extern s16 D_8010C0F0_hand_line_sinker;
extern s32 D_8010C0F4_hand_line_sinker;
extern omObjData *D_8010C0F8_hand_line_sinker;
extern s16 D_8010C10C_hand_line_sinker;
void func_80105D28_hand_line_sinker(omObjData *);

extern omObjData **D_8010C100_hand_line_sinker;

void func_801059A0_hand_line_sinker(void) {
    omObjData *objs[4];
    void *data;
    s32 i;

    omInitObjMan(26, 0);
    func_8004A208_main();
    data = DataRead(0x220015);
    D_8010C12C_hand_line_sinker = func_800329B4_main(data);
    HuMemMemoryFreePerm(data);
    func_800142A0_main(9);
    func_8001F38C_main(0, 0x28, 0x78);
    D_800CD280_main = 1;
    func_8010B5B0_hand_line_sinker();
    func_8010A5F0_hand_line_sinker();
    func_80045C2C_main();
    ScissorSet(0, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    HmfLightMaxSet(3);
    HmfLightColorSet(0, 0x40, 0x40, 0x60);
    HmfLightDirSet(0, 92.0f, 79.0f, 22.0f);
    HmfLightStatSet(0, 1, 1);
    HmfLightColorSet(2, 0x64, 0xFF, 0xFF);
    HmfLightDirSet(2, -115.0f, 6.0f, -33.0f);
    HmfLightStatSet(2, 1, 1);
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            D_8010C0EA_hand_line_sinker = i;
            break;
        }
    }
    omAddObj(0, 0, 0, -1, func_80105CF0_hand_line_sinker);
    omAddObj(6, 6, 0, -1, func_80105EE8_hand_line_sinker);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    objs[0] = omAddObj(20, 6, 18, -1, func_80106040_hand_line_sinker);
    objs[1] = omAddObj(20, 6, 18, -1, func_80106070_hand_line_sinker);
    objs[2] = omAddObj(20, 6, 18, -1, func_801060A0_hand_line_sinker);
    objs[3] = omAddObj(20, 6, 18, -1, func_801060D0_hand_line_sinker);
    func_80047C0C_main(0, 4);
    for (i = 0; i < 4; i++) {
        if (i == D_8010C0EA_hand_line_sinker) {
            D_8010C0FC_hand_line_sinker = objs[i];
        } else {
            omAddMember(0, objs[i]);
        }
    }
    D_8010C100_hand_line_sinker = func_80047DBC_main(0);
    func_80045010_main(D_8010BFB0_hand_line_sinker, 1);
    func_800E5EA0_minigame(&D_8010BF00_hand_line_sinker);
    D_800EB930_minigame = 45;
    func_8001766C_main();
}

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
    /* 0x1BC */ f32 unk1BC;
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
    /* 0x20 */ char unk20[8];
    /* 0x28 */ f32 unk28;
    /* 0x2C */ s16 unk2C;
    /* 0x2E */ char unk2E[0x12];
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

void func_80109B9C_hand_line_sinker(omObjData *obj) {
    Vec pos;
    f32 lo[2];
    f32 hi[2];
    HlsData *data;
    omObjData *line;
    HlsLineData *lw;
    omObjData *o;
    s32 i;
    s32 n;
    s16 id;
    f32 f;
    f32 a;

    data = D_8010C0FC_hand_line_sinker->data;
    line = data->line;
    lw = NULL;
    if (line != NULL) {
        lw = line->data;
    }
    switch (obj->work[1]) {
        case 0:
            if (line != NULL) {
                if (lw != NULL) {
                    lw->unk1BC = -0.5f;
                }
                obj->work[1] = 1;
            } else {
                obj->work[1] = 2;
            }
            break;
        case 1:
            n = 0;
            if (D_8010C0FC_hand_line_sinker->work[0] == 0) {
                for (i = 0; i < 3; i++) {
                    o = D_8010C100_hand_line_sinker[i];
                    if (o->work[0] == 0 || o->work[0] == 4 || o->work[0] == 2) {
                        n++;
                    }
                }
                if (n == 3) {
                    if ((u16)D_8010C10C_hand_line_sinker == n) {
                        omDelObj(obj);
                        D_8010C0F8_hand_line_sinker = omAddObj(4, 0, 0, -1, func_80109584_hand_line_sinker);
                        D_8010C0F8_hand_line_sinker->work[1] = 0;
                    } else {
                        obj->work[1] = 2;
                    }
                }
            }
            break;
        case 2:
            D_8010C0E8_hand_line_sinker = 3;
            for (i = 0; i < 3; i++) {
                o = D_8010C100_hand_line_sinker[i];
                o->work[3] = 1;
                if (o->work[0] == 2 || o->work[0] == 4) {
                    continue;
                }
                if (HuSqrtf(o->trans.x * o->trans.x + o->trans.z * o->trans.z) < 300.0f) {
                    continue;
                }
                o->work[3] = 0;
                D_8010C0E8_hand_line_sinker--;
            }
            if (D_8010C0E8_hand_line_sinker < 3) {
                obj->work[1] = 3;
                for (i = 0; i < 3; i++) {
                    o = D_8010C100_hand_line_sinker[i];
                    if (o->work[0] == 2 || o->work[0] == 4) {
                    } else {
                        o->func = func_80108F44_hand_line_sinker;
                    }
                }
            } else {
                obj->work[1] = 4;
            }
            break;
        case 3:
            n = 3;
            for (i = 0; i < 3; i++) {
                o = D_8010C100_hand_line_sinker[i];
                o->work[3] = 1;
            }
            if (n == 3) {
                obj->work[1] = 4;
            }
            break;
        case 4:
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[1], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[3], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[2], 0x4000, 0);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[1], 4, 4);
            func_8001C258_main(D_8010C0FC_hand_line_sinker->model[3], 4, 4);
            for (i = 0; i < 6; i++) {
                f = i * 17.0f;
                pos.y = 240.0f - f;
                pos.x = sindf(D_8010C0FC_hand_line_sinker->rot.y - 6.0f + (u8)(rand8() % 13) - 6.0f) * (140.0f - f) +
                        D_8010C0FC_hand_line_sinker->trans.x;
                pos.z = cosdf(D_8010C0FC_hand_line_sinker->rot.y - 6.0f + (u8)(rand8() % 13) - 6.0f) * (140.0f - f) +
                        D_8010C0FC_hand_line_sinker->trans.z;
                id = func_8000CED8_main(0x85, 0x2A9);
                func_8000CFA4_main(id, pos.x, pos.y, pos.z);
                func_8000CFD8_main(id, 0x10);
            }
            obj->work[1] = 5;
            func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0],
                               HmfModelData[D_8010C0FC_hand_line_sinker->motion[10]].unk02, 0, 6, 2);
            break;
        case 5:
            a = -D_8010C0FC_hand_line_sinker->rot.y;
            if (a < 0.0f) {
                a += 360.0f;
            }
            if (a < 180.0f) {
                if (a > 5.0f) {
                    D_8010C0FC_hand_line_sinker->rot.y += 5.0f;
                } else {
                    D_8010C0FC_hand_line_sinker->rot.y += a;
                }
            } else {
                if (360.0f - a > 5.0f) {
                    D_8010C0FC_hand_line_sinker->rot.y -= 5.0f;
                } else {
                    D_8010C0FC_hand_line_sinker->rot.y -= 360.0f - a;
                }
            }
            if (D_8010C0FC_hand_line_sinker->rot.y >= 360.0f) {
                D_8010C0FC_hand_line_sinker->rot.y -= 360.0f;
            }
            if (D_8010C0FC_hand_line_sinker->rot.y < 0.0f) {
                D_8010C0FC_hand_line_sinker->rot.y += 360.0f;
            }
            if (fabs(D_8010C0FC_hand_line_sinker->rot.y) < 0.0001f) {
                HuAudFXPlay(GwPlayer[data->player].chr + 0x287);
                func_8001C624_main(D_8010C0FC_hand_line_sinker->model[0],
                                   HmfModelData[D_8010C0FC_hand_line_sinker->motion[13]].unk02, 0, 6, 0);
                obj->work[1] = 6;
            }
            break;
        case 6:
            if (D_800CCF58_main[HmfModelData[D_8010C0FC_hand_line_sinker->model[0]].unk02].unk02 <= HmfModelData[D_8010C0FC_hand_line_sinker->model[0]].unk40) {
                lo[1] = lo[0] = 10000.0f;
                hi[1] = hi[0] = -10000.0f;
                for (i = 0; i < 3; i++) {
                    o = D_8010C100_hand_line_sinker[i];
                    data = o->data;
                    D_8010BF18_hand_line_sinker[i] = data->player;
                    GwPlayer[data->player].bonusCoin = 10;
                    if (o->work[0] == 2 || o->work[0] == 4) {
                        continue;
                    }
                    {
                        data->unk28 = 60.0f;
                        data->unk2C = 0;
                        func_8004ACE0_main(0x28F, data->player);
                        o->func = func_80108C5C_hand_line_sinker;
                        o->work[0] = 5;
                        if (o->trans.x < lo[0]) {
                            lo[0] = o->trans.x;
                        }
                        if (o->trans.z < lo[1]) {
                            lo[1] = o->trans.z;
                        }
                        if (o->trans.x > hi[0]) {
                            hi[0] = o->trans.x;
                        }
                        if (o->trans.z > hi[1]) {
                            hi[1] = o->trans.z;
                        }
                    }
                }
                D_8010C110_hand_line_sinker[0].unk0 = (lo[0] + hi[0]) / 2.0f;
                D_8010C110_hand_line_sinker[0].unk8 = (lo[1] + hi[1]) / 2.0f;
                D_8010C110_hand_line_sinker[0].unkC = 318.0f;
                if (D_8010C110_hand_line_sinker[0].unk8 > 0.0f) {
                    D_8010C110_hand_line_sinker[0].unkC = 318.0f - D_8010C110_hand_line_sinker[0].unk8 / 730.0f * 20.0f;
                }
                D_8010C110_hand_line_sinker[1].unk0 = 1700.0f;
                func_8010B5EC_hand_line_sinker(D_8010BF28_hand_line_sinker, D_8010C110_hand_line_sinker, 16);
                D_8010C190_hand_line_sinker->work[1] = 1;
                D_8010C190_hand_line_sinker->work[2] = 1;
                D_8010BF06_hand_line_sinker = 2;
                obj->work[0] = 1;
            }
            break;
    }
}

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
                func_8001C2FC_main(D_8010C148_hand_line_sinker[i][j], 0x20000000, 0x20000000);
            }
            D_8010C160_hand_line_sinker[j] = NULL;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010A6D0_hand_line_sinker);

void func_8010A904_hand_line_sinker(omObjData *obj) {
    HlsFollowWork *work = obj->data;
    omObjData *target = work->target;
    s16 model;

    if (target != NULL) {
        omSetTra(obj, target->trans.x + work->offset.x, target->trans.y + work->offset.y, target->trans.z + work->offset.z);
    }
    model = obj->model[0];
    if (HmfModelData[model].unk40 >= D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        func_8001C258_main(model, 4, 4);
        D_8010C160_hand_line_sinker[obj->work[0]] = NULL;
        omDelObj(obj);
    }
}

void func_8010A9F8_hand_line_sinker(omObjData *obj) {
    HlsFollowWork2 *work = obj->data;
    omObjData *target = work->target;
    s16 model;

    if (target != NULL) {
        omSetTra(obj, target->trans.x + work->offset.x, target->trans.y + work->offset.y, target->trans.z + work->offset.z);
    }
    model = obj->model[0];
    if (HmfModelData[model].unk40 >= D_800CCF58_main[HmfModelData[model].unk02].unk02) {
        func_8001C258_main(model, 4, 4);
        D_8010C160_hand_line_sinker[obj->work[0]] = NULL;
        omDelObj(obj);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010AAEC_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010ABD4_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010AD7C_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010B0FC_hand_line_sinker);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_01_hand_line_sinker/11A480", func_8010B1E4_hand_line_sinker);
