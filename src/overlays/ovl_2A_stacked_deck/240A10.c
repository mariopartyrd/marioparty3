#include "common.h"
typedef struct StackedDeckPos {
    f32 x;
    f32 z;
} StackedDeckPos;

extern StackedDeckPos D_8010F2B0_stacked_deck[];
extern s16 D_8010F6F0_stacked_deck;
extern s16 D_801110F8_stacked_deck;
extern s16 D_801110FA_stacked_deck;
extern s16 D_80111100_stacked_deck;
extern s16 D_8011110C_stacked_deck;
extern s16 D_80111128_stacked_deck[];
extern s16 D_8011114C_stacked_deck;
extern s16 D_8011114E_stacked_deck;
extern u8 D_80111169_stacked_deck;
extern s16 D_8011116A_stacked_deck;
extern s16 D_8011116C_stacked_deck;

void func_80106354_stacked_deck(omObjData *obj, u8 anim);

typedef struct StackedDeckSlot {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk04;
    /* 0x06 */ s16 unk06;
    /* 0x08 */ s16 unk08;
    /* 0x0A */ s16 unk0A;
    /* 0x0C */ s16 unk0C;
    /* 0x0E */ s16 unk0E;
    /* 0x10 */ s16 unk10;
    /* 0x12 */ s16 unk12;
    /* 0x14 */ u8 pad14[4];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 unk28;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ f32 unk30;
    /* 0x34 */ u8 pad34[0x50];
} StackedDeckSlot; // sizeof 0x84

extern StackedDeckSlot D_8010F838_stacked_deck[];
extern StackedDeckSlot D_8010FA48_stacked_deck[];
extern StackedDeckSlot D_80110078_stacked_deck[];
extern s16 D_80111170_stacked_deck;

void func_801063F4_stacked_deck(f32, f32, f32, f32, f32 *, f32 *, f32);

extern u8 D_8010F6F4_stacked_deck;

void func_8010F134_stacked_deck(void);

extern s16 D_800CDA7C_main[];
extern u16 D_800D5558_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];

void func_8010E6FC_stacked_deck(omObjData *obj);

void func_8010E650_stacked_deck(omObjData *obj);

typedef struct CoconutConkWork {
    /* 0x00 */ omObjData *obj;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s32 unk_18;
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ s32 unk_24;
    /* 0x28 */ s32 unk_28;
    /* 0x2C */ s32 unk_2C;
    /* 0x30 */ s32 unk_30;
    /* 0x34 */ s32 unk_34;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ s32 unk_3C;
    /* 0x40 */ s16 unk_40;
    /* 0x42 */ s16 unk_42;
    /* 0x44 */ Vec unk_44;
    /* 0x50 */ Vec unk_50;
    /* 0x5C */ Vec unk_5C;
    /* 0x68 */ f32 unk_68;
    /* 0x6C */ f32 unk_6C;
    /* 0x70 */ f32 unk_70;
    /* 0x74 */ f32 unk_74;
    /* 0x78 */ Vec unk_78;
} CoconutConkWork; // sizeof 0x84
extern CoconutConkWork D_8010F730_stacked_deck[50];

void func_8010DAE4_stacked_deck(omObjData *);

void func_8010DDAC_stacked_deck(omObjData *);

void func_8010655C_stacked_deck(omObjData *);

void func_8010669C_stacked_deck(omObjData *);

extern s16 D_8010F7F4_stacked_deck;
extern u16 D_8010F7F6_stacked_deck;
extern f32 D_8010F7F8_stacked_deck;
extern f32 D_8010F7FC_stacked_deck;
void func_8000BC48_main(u16, s32);

void func_801059A0_stacked_deck(void) {
    func_8010F134_stacked_deck();
}

f32 func_801059BC_stacked_deck(f32 angle, f32 delta) {
    angle += delta;
    while (angle >= 360.0f) {
        angle -= 360.0f;
    }
    while (angle < 0.0f) {
        angle += 360.0f;
    }
    return angle;
}

s32 func_80105A3C_stacked_deck(s32 arg0) {
    return ((u32)((rand8() & 0xFF) * arg0) >> 8) & 0xFF;
}

void func_80105A74_stacked_deck(void) {
    CoconutConkWork *work;
    u32 i;

    for (i = 0, work = D_8010F730_stacked_deck; i < 50; i++, work++) {
        work->obj = NULL;
        work->unk_04 = 0;
        work->unk_06 = 0;
        work->unk_08 = 0;
        work->unk_0A = 0;
        work->unk_0C = 0;
        work->unk_0E = 0;
        work->unk_10 = 0;
        work->unk_12 = 0;
        work->unk_14 = 0;
        work->unk_16 = 0;
        work->unk_18 = 0;
        work->unk_1C = 0;
        work->unk_20 = 0;
        work->unk_24 = 0;
        work->unk_28 = 0;
        work->unk_2C = 0;
        work->unk_30 = 0;
        work->unk_34 = 0;
        work->unk_38 = 0;
        work->unk_3C = 0;
        work->unk_40 = -1;
        work->unk_42 = -1;
        work->unk_44.x = work->unk_44.y = work->unk_44.z = 0.0f;
        work->unk_50.x = work->unk_50.y = work->unk_50.z = 0.0f;
        work->unk_5C.x = work->unk_5C.y = work->unk_5C.z = 0.0f;
        work->unk_68 = 0.0f;
        work->unk_6C = 0.0f;
        work->unk_70 = 0.0f;
        work->unk_74 = 0.0f;
        work->unk_78.x = work->unk_78.y = work->unk_78.z = 0.0f;
    }
}

void func_80105B3C_stacked_deck(s32 arg0) {
    D_800CDA7C_main[GwPlayer[arg0].pad] = 0;
    D_800D5558_main[GwPlayer[arg0].pad] = 0;
    D_800CBB6E_main[GwPlayer[arg0].pad] = 0;
    D_800D20A1_main[GwPlayer[arg0].pad] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80105BB4_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80105CBC_stacked_deck);

void func_80106290_stacked_deck(u8 arg0) {
    D_8010F6F4_stacked_deck = arg0;
}

void func_8010629C_stacked_deck(omObjData *obj, s16 motion, s16 start, s16 end, s16 attr, s16 *current) {
    if (*current != motion) {
        func_8001C624_main(obj->model[0], HmfModelData[obj->motion[motion]].unk02, start, end, attr);
        *current = motion;
    }
}

f32 func_80106338_stacked_deck(f32 arg0, f32 *arg1, f32 arg2) {
    f32 temp_f0;

    temp_f0 = *arg1;
    *arg1 = temp_f0 - arg2;
    return arg0 + temp_f0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80106354_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_801063F4_stacked_deck);

void func_80106554_stacked_deck(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010655C_stacked_deck);

void func_80106654_stacked_deck(void) {
    omObjData *obj = omAddObj(998, 1, 1, -1, func_8010655C_stacked_deck);

    obj->work[0] = 0;
    D_8010F730_stacked_deck[0].obj = obj;
}

void func_80106694_stacked_deck(void) {
}

void func_8010669C_stacked_deck(omObjData *obj) {
    D_8010F7F4_stacked_deck = func_8000B838_main(0x4B0000);
    D_8010F7F6_stacked_deck = InitEspriteSlot(D_8010F7F4_stacked_deck, 0, 0);
    func_8000BC48_main(D_8010F7F6_stacked_deck, 0x4000);
    D_8010F7F8_stacked_deck = 160.0f;
    D_8010F7FC_stacked_deck = 120.0f;
    func_8000BBD4_main(D_8010F7F6_stacked_deck, 160, 120);
    obj->func = func_80106694_stacked_deck;
}

void func_80106738_stacked_deck(void) {
    omObjData *obj = omAddObj(999, 1, 1, -1, func_8010669C_stacked_deck);

    obj->work[0] = 0;
    D_8010F730_stacked_deck[1].obj = obj;
}

void func_80106778_stacked_deck(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80106780_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_801069A0_stacked_deck);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", D_8010F42C_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80106BC8_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_80108E48_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010969C_stacked_deck);

void func_801097D4_stacked_deck(omObjData *obj) {
    StackedDeckSlot *s;
    StackedDeckSlot *t;
    omObjData *o;
    s16 i;
    u8 flag;
    f32 tz;
    s16 r;

    s = &D_8010FA48_stacked_deck[obj->work[0]];
    switch (D_8010F6F4_stacked_deck) {
        case 1:
            switch (s->unk06) {
                case 0:
                    for (i = 0; i < 12; i++) {
                        if (D_80111128_stacked_deck[i] == 0) {
                            if (i == 0 || i == 1 || i == 4 || i == 5 || i == 8 || i == 9) {
                                obj->trans.x = -1200.0f;
                            } else {
                                obj->trans.x = 1200.0f;
                            }
                            obj->trans.y = (obj->work[0] + 1) * 2;
                            obj->trans.z = D_8010F2B0_stacked_deck[i].z;
                            s->unk0A = i;
                            D_80111128_stacked_deck[i] = 1;
                            break;
                        }
                    }
                    switch (D_8011116C_stacked_deck) {
                        case 0:
                            if (D_8011114E_stacked_deck < 6) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 6 && D_8011114E_stacked_deck < 8) {
                                func_80106354_stacked_deck(obj, 1);
                                obj->work[1] = 2;
                                D_80111100_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 8) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            break;
                        case 1:
                            if (D_8011114E_stacked_deck < 4) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 4 && D_8011114E_stacked_deck < 7) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 7) {
                                func_80106354_stacked_deck(obj, 1);
                                obj->work[1] = 2;
                                D_80111100_stacked_deck++;
                            }
                            break;
                        case 2:
                            if (D_8011114E_stacked_deck < 3) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 3) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            break;
                        case 3:
                            if (D_8011114E_stacked_deck < 2) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 2) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            break;
                        case 4:
                            if (D_8011114E_stacked_deck < 1) {
                                func_80106354_stacked_deck(obj, 0);
                                obj->work[1] = 1;
                                D_8011116A_stacked_deck++;
                            }
                            if (D_8011114E_stacked_deck >= 1) {
                                func_80106354_stacked_deck(obj, 2);
                                obj->work[1] = 3;
                                D_801110FA_stacked_deck++;
                            }
                            break;
                    }
                    D_8011114E_stacked_deck++;
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                    func_8001C258_main(obj->model[2], 4, 0);
                    s->unk06 = 1;
                    s->unk08 = 1;
                    break;
                case 1:
                    if (s->unk0A == 0 || s->unk0A == 1 || s->unk0A == 4 || s->unk0A == 5 || s->unk0A == 8 || s->unk0A == 9) {
                        if (obj->trans.x < D_8010F2B0_stacked_deck[s->unk0A].x) {
                            obj->trans.x += 50.0f;
                        } else {
                            obj->trans.x = D_8010F2B0_stacked_deck[s->unk0A].x;
                            if (obj->trans.y > 0.0f) {
                                obj->trans.y -= 5.0f;
                            }
                            if (obj->trans.y < 0.0f) {
                                obj->trans.y = 0.0f;
                            }
                        }
                    } else {
                        if (obj->trans.x > D_8010F2B0_stacked_deck[s->unk0A].x) {
                            obj->trans.x -= 50.0f;
                        } else {
                            obj->trans.x = D_8010F2B0_stacked_deck[s->unk0A].x;
                            if (obj->trans.y > 0.0f) {
                                obj->trans.y -= 5.0f;
                            }
                            if (obj->trans.y < 0.0f) {
                                obj->trans.y = 0.0f;
                            }
                        }
                    }
                    if (obj->work[0] == 11) {
                        if (D_8011110C_stacked_deck == 0) {
                            HuAudFXPlay(0x447);
                            D_8011110C_stacked_deck = 1;
                        }
                        flag = 0;
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (o->trans.x != D_8010F2B0_stacked_deck[t->unk0A].x || o->trans.y != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            D_80111169_stacked_deck = 1;
                            D_8011114E_stacked_deck = 0;
                            D_8011110C_stacked_deck = 0;
                        }
                    }
                    break;
            }
            break;
        case 2:
            switch (s->unk0C) {
                case 0:
                    if (s->unk08 == 1) {
                        if (D_8011110C_stacked_deck == 0) {
                            HuAudFXPlay(0x44F);
                            D_8011110C_stacked_deck = 1;
                        }
                        if (s->unk18 > 0.0f) {
                            s->unk28 -= 0.02;
                        } else if (s->unk18 < 0.0f) {
                            s->unk28 += 0.02;
                        }
                        s->unk1C += 8.0f;
                        obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                        if (s->unk1C > 180.0f) {
                            s->unk1C = 180.0f;
                        }
                        if (obj->trans.y <= 0.0f) {
                            obj->trans.y = 0.0f;
                            s->unk28 = 1.0f;
                            if (s->unk10 < 0xFF) {
                                if (D_8011110C_stacked_deck == 1) {
                                    HuAudFXPlay(0x450);
                                    D_8011110C_stacked_deck = 2;
                                }
                                s->unk10 += 7;
                            } else {
                                s->unk18 = 15.0f;
                                s->unk0C = 1;
                            }
                        }
                        if (s->unk1C < 90.0f) {
                            s->unk24 -= 0.05f;
                            s->unk0E -= 3;
                        } else if (s->unk1C > 90.0f) {
                            s->unk24 += 0.05f;
                            s->unk0E += 3;
                        }
                    } else {
                        s->unk0C = 1;
                    }
                    break;
                case 1:
                    if (s->unk08 == 1) {
                        if (D_8011110C_stacked_deck == 2) {
                            HuAudFXPlay(0x44F);
                            D_8011110C_stacked_deck = 0;
                        }
                        if (s->unk18 > 0.0f) {
                            s->unk28 -= 0.02;
                        } else if (s->unk18 < 0.0f) {
                            s->unk28 += 0.02;
                        }
                        s->unk1C -= 8.0f;
                        obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                        if (s->unk1C < 0.0f) {
                            s->unk1C = 0.0f;
                        }
                        if (obj->trans.y <= 0.0f) {
                            obj->trans.y = 0.0f;
                            s->unk28 = 1.0f;
                            s->unk18 = 15.0f;
                        }
                        if (s->unk1C > 90.0f) {
                            s->unk24 -= 0.05f;
                            s->unk0E -= 3;
                        } else if (s->unk1C < 90.0f) {
                            s->unk24 += 0.05f;
                            s->unk0E += 3;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 1 || o->trans.y != 0.0f || t->unk1C != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 2;
                                t->unk08 = 0;
                                t->unk0A = 0;
                                D_80111128_stacked_deck[i] = 0;
                            }
                        }
                    }
                    break;
                case 2:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x447);
                    }
                    if (obj->trans.y < (obj->work[0] + 1) * 2) {
                        obj->trans.y += 1.0f;
                    } else {
                        obj->trans.y = (obj->work[0] + 1) * 2;
                        {
                            f32 d = D_8010F2B0_stacked_deck[0].x;
                            if (d < obj->trans.x) {
                                obj->trans.x -= 50.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                        {
                            f32 d = D_8010F2B0_stacked_deck[0].z;
                            if (d < obj->trans.z) {
                                obj->trans.z -= 50.0f;
                            } else {
                                obj->trans.z = d;
                            }
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 2 || o->trans.x != D_8010F2B0_stacked_deck[0].x || o->trans.z != D_8010F2B0_stacked_deck[0].z) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 3;
                                D_8011110C_stacked_deck = 0;
                            }
                        }
                    }
                    break;
                case 3:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x448);
                    }
                    if (obj->trans.y == 2.0f) {
                        D_8011114C_stacked_deck = obj->work[0];
                        {
                            f32 d = D_8010F2B0_stacked_deck[1].x;
                            if (obj->trans.x < d) {
                                obj->trans.x += 50.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                        {
                            f32 d = D_8010F2B0_stacked_deck[1].z;
                            if (obj->trans.z < d) {
                                obj->trans.z += 50.0f;
                            } else {
                                obj->trans.z = d;
                            }
                        }
                        if (obj->trans.x == D_8010F2B0_stacked_deck[1].x && obj->trans.z == D_8010F2B0_stacked_deck[1].z) {
                            D_801110F8_stacked_deck++;
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 4;
                            }
                        }
                    }
                    break;
                case 4:
                    if (obj->work[0] != D_8011114C_stacked_deck) {
                        obj->trans.y -= 2.0f;
                        s->unk0C = 5;
                    } else if (obj->trans.y < 26.0f) {
                        obj->trans.y += 5.0f;
                    } else {
                        obj->trans.y = 26.0f;
                        {
                            f32 d = D_8010F2B0_stacked_deck[0].x;
                            if (d < obj->trans.x) {
                                obj->trans.x -= 50.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                        {
                            f32 d = D_8010F2B0_stacked_deck[0].z;
                            if (d < obj->trans.z) {
                                obj->trans.z -= 50.0f;
                            } else {
                                obj->trans.z = d;
                            }
                        }
                        if (obj->trans.x == D_8010F2B0_stacked_deck[0].x && obj->trans.z == D_8010F2B0_stacked_deck[0].z) {
                            s->unk0C = 5;
                        }
                    }
                    break;
                case 5:
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 5 || o->trans.x != D_8010F2B0_stacked_deck[0].x || o->trans.z != D_8010F2B0_stacked_deck[0].z) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                if (D_801110F8_stacked_deck > 0) {
                                    t->unk0C = 6;
                                    if (i == 11) {
                                        D_801110F8_stacked_deck = 0;
                                    }
                                    D_8011110C_stacked_deck = 0;
                                } else {
                                    t->unk0C = 3;
                                }
                            }
                        }
                    }
                    break;
                case 6:
                    r = (u8)(rand8() % 12);
                    while (TRUE) {
                        if (D_80111128_stacked_deck[r] == 0) {
                            s->unk0A = r;
                            D_80111128_stacked_deck[r] = 1;
                            s->unk0C = 7;
                            break;
                        }
                        r++;
                        if (r >= 12) {
                            r = 0;
                        }
                    }
                    break;
                case 7:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x449);
                    }
                    obj->trans.x = (D_8010F2B0_stacked_deck[s->unk0A].x > obj->trans.x) ? obj->trans.x + 50.0f : D_8010F2B0_stacked_deck[s->unk0A].x;
                    if (D_8010F2B0_stacked_deck[s->unk0A].z > obj->trans.z) {
                        obj->trans.z += 50.0f;
                    } else {
                        obj->trans.z = D_8010F2B0_stacked_deck[s->unk0A].z;
                    }
                    if (obj->trans.x == D_8010F2B0_stacked_deck[s->unk0A].x && obj->trans.z == D_8010F2B0_stacked_deck[s->unk0A].z) {
                        if (obj->trans.y > 0.0f) {
                            obj->trans.y -= 5.0f;
                        }
                        if (obj->trans.y < 0.0f) {
                            obj->trans.y = 0.0f;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 7 || o->trans.x != D_8010F2B0_stacked_deck[t->unk0A].x || o->trans.z != D_8010F2B0_stacked_deck[t->unk0A].z || o->trans.y != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 0;
                            }
                            D_80111169_stacked_deck = 2;
                        }
                    }
                    break;
            }
            break;
        case 3:
            switch (s->unk0C) {
                case 0:
                    if (s->unk08 == 1) {
                        if (D_8011110C_stacked_deck == 0) {
                            HuAudFXPlay(0x44F);
                            D_8011110C_stacked_deck = 1;
                        }
                        if (s->unk18 > 0.0f) {
                            s->unk28 -= 0.02;
                        } else if (s->unk18 < 0.0f) {
                            s->unk28 += 0.02;
                        }
                        s->unk1C += 8.0f;
                        obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                        if (s->unk1C > 180.0f) {
                            s->unk1C = 180.0f;
                        }
                        if (obj->trans.y <= 0.0f) {
                            obj->trans.y = 0.0f;
                            s->unk28 = 1.0f;
                            if (s->unk10 < 0xFF) {
                                if (D_8011110C_stacked_deck == 1) {
                                    HuAudFXPlay(0x450);
                                    D_8011110C_stacked_deck = 2;
                                }
                                s->unk10 += 7;
                            } else {
                                s->unk18 = 15.0f;
                                s->unk0C = 1;
                            }
                        }
                        if (s->unk1C < 90.0f) {
                            s->unk24 -= 0.05f;
                            s->unk0E -= 3;
                        } else if (s->unk1C > 90.0f) {
                            s->unk24 += 0.05f;
                            s->unk0E += 3;
                        }
                    } else {
                        s->unk0C = 1;
                    }
                    break;
                case 1:
                    if (s->unk08 == 1) {
                        if (D_8011110C_stacked_deck == 2) {
                            HuAudFXPlay(0x44F);
                            D_8011110C_stacked_deck = 0;
                        }
                        if (s->unk18 > 0.0f) {
                            s->unk28 -= 0.02;
                        } else if (s->unk18 < 0.0f) {
                            s->unk28 += 0.02;
                        }
                        s->unk1C -= 8.0f;
                        obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                        if (s->unk1C < 0.0f) {
                            s->unk1C = 0.0f;
                        }
                        if (obj->trans.y <= 0.0f) {
                            obj->trans.y = 0.0f;
                            s->unk28 = 1.0f;
                            s->unk18 = 15.0f;
                        }
                        if (s->unk1C > 90.0f) {
                            s->unk24 -= 0.05f;
                            s->unk0E -= 3;
                        } else if (s->unk1C < 90.0f) {
                            s->unk24 += 0.05f;
                            s->unk0E += 3;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 1 || o->trans.y != 0.0f || t->unk1C != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 2;
                                t->unk08 = 0;
                                D_80111128_stacked_deck[i] = 0;
                            }
                        }
                    }
                    break;
                case 2:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x447);
                    }
                    if (obj->trans.y < (obj->work[0] + 1) * 2) {
                        obj->trans.y += 1.0f;
                    } else {
                        obj->trans.y = (obj->work[0] + 1) * 2;
                        if (s->unk0A == 0 || s->unk0A == 1 || s->unk0A == 4 || s->unk0A == 5 || s->unk0A == 8 || s->unk0A == 9) {
                            {
                                f32 d = D_8010F2B0_stacked_deck[5].x;
                                if (obj->trans.x < d) {
                                    obj->trans.x += 40.0f;
                                } else {
                                    obj->trans.x = d;
                                }
                            }
                            if (D_8010F2B0_stacked_deck[5].z < obj->trans.z) {
                                obj->trans.z -= 40.0f;
                            } else if (obj->trans.z < D_8010F2B0_stacked_deck[5].z) {
                                obj->trans.z += 40.0f;
                            }
                            tz = D_8010F2B0_stacked_deck[5].z;
                        } else {
                            {
                                f32 d = D_8010F2B0_stacked_deck[6].x;
                                if (d < obj->trans.x) {
                                    obj->trans.x -= 40.0f;
                                } else {
                                    obj->trans.x = d;
                                }
                            }
                            if (D_8010F2B0_stacked_deck[6].z < obj->trans.z) {
                                obj->trans.z -= 40.0f;
                            } else if (obj->trans.z < D_8010F2B0_stacked_deck[6].z) {
                                obj->trans.z += 40.0f;
                            }
                            tz = D_8010F2B0_stacked_deck[6].z;
                        }
                        if (tz - 30.0f < obj->trans.z && obj->trans.z < tz + 30.0f) {
                            obj->trans.z = tz;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0A == 0 || t->unk0A == 1 || t->unk0A == 4 || t->unk0A == 5 || t->unk0A == 8 || t->unk0A == 9) {
                                if (t->unk0C != 2 || o->trans.x != D_8010F2B0_stacked_deck[5].x || o->trans.z != D_8010F2B0_stacked_deck[5].z) {
                                    flag = 1;
                                }
                            } else {
                                if (t->unk0C != 2 || o->trans.x != D_8010F2B0_stacked_deck[6].x || o->trans.z != D_8010F2B0_stacked_deck[6].z) {
                                    flag = 1;
                                }
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 3;
                                D_8011110C_stacked_deck = 0;
                                if (t->unk0A == 0 || t->unk0A == 1 || t->unk0A == 4 || t->unk0A == 5 || t->unk0A == 8 || t->unk0A == 9) {
                                    t->unk0A = 5;
                                } else {
                                    t->unk0A = 6;
                                }
                            }
                        }
                    }
                    break;
                case 3:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x448);
                    }
                    if (s->unk0A == 5) {
                        {
                            f32 d = D_8010F2B0_stacked_deck[6].x;
                            if (obj->trans.x < d) {
                                obj->trans.x += 40.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 3 || o->trans.x != D_8010F2B0_stacked_deck[6].x) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 4;
                            }
                        }
                    }
                    break;
                case 4:
                    if (s->unk0A == 6) {
                        {
                            f32 d = D_8010F2B0_stacked_deck[5].x;
                            if (d < obj->trans.x) {
                                obj->trans.x -= 40.0f;
                            } else {
                                obj->trans.x = d;
                            }
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0A == 6 && (t->unk0C != 4 || o->trans.x != D_8010F2B0_stacked_deck[5].x)) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 7;
                                D_8011110C_stacked_deck = 0;
                            }
                        }
                    }
                    break;
                case 7:
                    r = (u8)(rand8() % 12);
                    if (s->unk0A == 5) {
                        while (TRUE) {
                            if ((r == 0 || r == 1 || r == 4 || r == 5 || r == 8 || r == 9) && D_80111128_stacked_deck[r] == 0) {
                                s->unk0A = r;
                                D_80111128_stacked_deck[r] = 1;
                                s->unk0C = 8;
                                break;
                            }
                            r++;
                            if (r >= 12) {
                                r = 0;
                            }
                        }
                    } else {
                        while (TRUE) {
                            if ((r == 2 || r == 3 || r == 6 || r == 7 || r == 10 || r == 11) && D_80111128_stacked_deck[r] == 0) {
                                s->unk0A = r;
                                D_80111128_stacked_deck[r] = 1;
                                s->unk0C = 8;
                                break;
                            }
                            r++;
                            if (r >= 12) {
                                r = 0;
                            }
                        }
                    }
                    break;
                case 8:
                    if (obj->work[0] == 11 && D_8011110C_stacked_deck == 0) {
                        D_8011110C_stacked_deck = 1;
                        HuAudFXPlay(0x449);
                    }
                    if (D_8010F2B0_stacked_deck[s->unk0A].x < obj->trans.x) {
                        obj->trans.x -= 40.0f;
                    } else if (obj->trans.x < D_8010F2B0_stacked_deck[s->unk0A].x) {
                        obj->trans.x += 40.0f;
                    }
                    if (D_8010F2B0_stacked_deck[s->unk0A].x - 30.0f < obj->trans.x && obj->trans.x < D_8010F2B0_stacked_deck[s->unk0A].x + 30.0f) {
                        obj->trans.x = D_8010F2B0_stacked_deck[s->unk0A].x;
                    }
                    if (D_8010F2B0_stacked_deck[s->unk0A].z < obj->trans.z) {
                        obj->trans.z -= 40.0f;
                    } else if (obj->trans.z < D_8010F2B0_stacked_deck[s->unk0A].z) {
                        obj->trans.z += 40.0f;
                    }
                    if (D_8010F2B0_stacked_deck[s->unk0A].z - 30.0f < obj->trans.z && obj->trans.z < D_8010F2B0_stacked_deck[s->unk0A].z + 30.0f) {
                        obj->trans.z = D_8010F2B0_stacked_deck[s->unk0A].z;
                    }
                    if (obj->trans.x == D_8010F2B0_stacked_deck[s->unk0A].x && obj->trans.z == D_8010F2B0_stacked_deck[s->unk0A].z) {
                        if (obj->trans.y > 0.0f) {
                            obj->trans.y -= 5.0f;
                        }
                        if (obj->trans.y < 0.0f) {
                            obj->trans.y = 0.0f;
                        }
                    }
                    flag = 0;
                    if (obj->work[0] == 11) {
                        for (i = 0; i < 12; i++) {
                            t = &D_8010FA48_stacked_deck[i];
                            o = t->obj;
                            if (t->unk0C != 8 || o->trans.x != D_8010F2B0_stacked_deck[t->unk0A].x || o->trans.z != D_8010F2B0_stacked_deck[t->unk0A].z || o->trans.y != 0.0f) {
                                flag = 1;
                            }
                        }
                        if (!flag) {
                            for (i = 0; i < 12; i++) {
                                t = &D_8010FA48_stacked_deck[i];
                                t->unk0C = 0;
                            }
                            D_80111169_stacked_deck = 3;
                        }
                    }
                    break;
            }
            break;
        case 7:
            if (D_8010F6F0_stacked_deck == 4 && s->unk06 == 1) {
                if (s->unk04 == 0 && obj->work[1] == 3) {
                    s->unk04 = 1;
                    D_8010F6F0_stacked_deck = 3;
                }
            } else if (*(s32 *)&s->unk04 == 0x10001) {
                if (s->unk18 > 0.0f) {
                    s->unk28 -= 0.02;
                } else if (s->unk18 < 0.0f) {
                    s->unk28 += 0.02;
                }
                obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &s->unk18, 1.0f);
                s->unk1C += 45.0f;
                if (s->unk1C > 900.0f) {
                    s->unk1C = 900.0f;
                }
                if (s->unk18 > 0.0f) {
                    s->unk24 -= 0.05f;
                    s->unk0E -= 3;
                } else if (s->unk18 < 0.0f) {
                    s->unk24 += 0.05f;
                    s->unk0E += 3;
                }
                if (obj->trans.y <= 0.0f) {
                    obj->trans.y = 0.0f;
                    func_8001C258_main(obj->model[1], 4, 4);
                    s->unk28 = 1.0f;
                    switch (obj->work[1]) {
                        case 1:
                            func_80106354_stacked_deck(obj, 3);
                            break;
                        case 2:
                            func_80106354_stacked_deck(obj, 4);
                            break;
                        case 3:
                            func_80106354_stacked_deck(obj, 5);
                            break;
                    }
                    s->unk12++;
                    if (s->unk12 >= 7) {
                        s->unk12 = 0;
                        D_80111169_stacked_deck = 7;
                    }
                }
            }
            break;
        case 8:
        case 9:
        case 11:
        case 12:
        case 14:
        case 15:
        case 16:
        case 17:
            if (s->unk04 == 1) {
                s->unk20 -= 0.02f;
                s->unk24 -= 0.02f;
                s->unk28 -= 0.02f;
                s->unk10 -= 15;
                if (s->unk20 < 0.1f) {
                    s->unk20 = 0.1f;
                    func_8001C258_main(obj->model[0], 4, 4);
                    func_8001C258_main(obj->model[2], 4, 4);
                    s->unk04 = 0;
                    s->unk06 = 0;
                    D_80111128_stacked_deck[s->unk0A] = 0;
                    s->unk0A = 0;
                    s->unk18 = 15.0f;
                    s->unk1C = 0.0f;
                    s->unk0E = 150;
                    s->unk10 = 0;
                    s->unk20 = 1.0f;
                    s->unk24 = 1.0f;
                    s->unk28 = 1.0f;
                }
            }
            break;
    }
    if (s->unk0E < 0) {
        s->unk0E = 0;
    }
    if (s->unk0E > 150) {
        s->unk0E = 150;
    }
    func_8001F9E4_main(obj->model[1], s->unk0E);
    if (s->unk10 < 0) {
        s->unk10 = 0;
    }
    if (s->unk10 > 255) {
        s->unk10 = 255;
    }
    func_8001F9E4_main(obj->model[2], s->unk10);
    obj->rot.x = 0.0f;
    obj->rot.y = 180.0f;
    obj->rot.z = func_801059BC_stacked_deck(s->unk1C, 0.0f);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[1], 0.0f, 0.0f, 0.0f);
    Hu3DModelRotSet(obj->model[2], obj->rot.x, obj->rot.y, obj->rot.z);
    obj->scale.x = s->unk20;
    obj->scale.y = s->unk20;
    obj->scale.z = s->unk20;
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    if (s->unk24 < 0.1f) {
        s->unk24 = 0.1f;
    }
    if (s->unk24 > 1.0f) {
        s->unk24 = 1.0f;
    }
    Hu3DModelScaleSet(obj->model[1], s->unk24, obj->scale.y, s->unk28);
    Hu3DModelScaleSet(obj->model[2], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    s->unk2C = 10.0f;
    if (obj->trans.z < -100.0f) {
        s->unk30 = 40.0f;
    } else if (obj->trans.z < 400.0f) {
        s->unk30 = 35.0f;
    } else {
        s->unk30 = 30.0f;
    }
    Hu3DModelPosSet(obj->model[1], obj->trans.x + s->unk2C, -4.0f, obj->trans.z + s->unk30);
    Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010C188_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010C524_stacked_deck);

void func_8010C5C8_stacked_deck(omObjData *obj) {
    StackedDeckSlot *w;
    omObjData *player;
    omObjData *o;
    StackedDeckSlot *s;
    s16 i;

    w = &D_80110078_stacked_deck[obj->work[0]];
    for (i = 0; i < 4; i++) {
        s = &D_8010F838_stacked_deck[i];
        player = s->obj;
        if (player->work[1] == 0) {
            break;
        }
    }
    switch (D_8010F6F4_stacked_deck) {
        case 8:
            if (obj->work[0] != 0) {
                break;
            }
            switch (w->unk04) {
                case 0:
                    for (i = 0; i < 12; i++) {
                        s = &D_8010FA48_stacked_deck[i];
                        o = s->obj;
                        if (s->unk04 == 1) {
                            w->unk04 = 1;
                            obj->trans.x = o->trans.x;
                            obj->trans.y = 0.0f;
                            obj->trans.z = o->trans.z;
                            w->unk1C = 0.0f;
                            break;
                        }
                    }
                    break;
                case 1:
                    w->unk1C += 30.0f;
                    func_8010629C_stacked_deck(obj, 0, 0, 5, 2, &w->unk06);
                    if (D_80111170_stacked_deck == 0) {
                        D_80111170_stacked_deck = 1;
                        HuAudFXPlay(0x446);
                    }
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                    w->unk18 = 20.0f;
                    w->unk28 = 1.0f;
                    w->unk04 = 2;
                    HuAudFXPlay(0x44C);
                    if (!(GwPlayer[player->work[0]].stat & 1)) {
                        omVibrate(player->work[0], 2, 3, 10);
                    }
                    break;
                case 2:
                    if (w->unk18 > 0.0f) {
                        w->unk28 -= 0.03;
                    } else if (w->unk18 < 0.0f) {
                        w->unk28 += 0.03;
                    }
                    w->unk1C += 30.0f;
                    obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &w->unk18, 1.0f);
                    if (obj->trans.y < 0.0f) {
                        obj->trans.y = 0.0f;
                        w->unk28 = 1.0f;
                        w->unk04 = 3;
                    }
                    break;
                case 3:
                    w->unk04 = 4;
                    break;
                case 4:
                    func_8010629C_stacked_deck(obj, 1, 0, 5, 2, &w->unk06);
                    if (obj->trans.z < 150.0f) {
                        obj->trans.z += 25.0f;
                        w->unk1C = 0.0f;
                    } else {
                        if (w->unk0A == 0) {
                            w->unk0A = !(obj->trans.x <= player->trans.x) ? 2 : 1;
                        }
                        if (w->unk0A == 1) {
                            obj->trans.x -= 25.0f;
                            w->unk1C = 270.0f;
                        } else if (w->unk0A == 2) {
                            obj->trans.x += 25.0f;
                            w->unk1C = 90.0f;
                        }
                    }
                    if (obj->trans.x < -1000.0f || obj->trans.x > 1000.0f) {
                        w->unk0A = 0;
                        func_8001C258_main(obj->model[0], 4, 4);
                        func_8001C258_main(obj->model[1], 4, 4);
                        w->unk04 = 5;
                    }
                    break;
                case 5:
                    break;
            }
            break;
        case 9:
            if (obj->work[0] != 1) {
                break;
            }
            switch (w->unk04) {
                case 0:
                    for (i = 0; i < 12; i++) {
                        s = &D_8010FA48_stacked_deck[i];
                        o = s->obj;
                        if (s->unk04 == 1) {
                            w->unk04 = 1;
                            obj->trans.x = o->trans.x;
                            obj->trans.y = 0.0f;
                            obj->trans.z = o->trans.z;
                            w->unk1C = 0.0f;
                            w->unk2C = 0.1f;
                            w->unk0C = 0;
                            break;
                        }
                    }
                    break;
                case 1:
                    w->unk1C += 30.0f;
                    w->unk2C += 0.05f;
                    if (w->unk2C >= 1.7f) {
                        w->unk2C = 1.7f;
                    }
                    w->unk0C += 10;
                    if (w->unk0C >= 0x100) {
                        w->unk0C = 0xFF;
                    }
                    func_8010629C_stacked_deck(obj, 0, 0, 5, 2, &w->unk06);
                    if (D_80111170_stacked_deck == 0) {
                        D_80111170_stacked_deck = 1;
                        HuAudFXPlay(0x446);
                    }
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                    w->unk18 = 20.0f;
                    w->unk28 = w->unk2C;
                    w->unk04 = 2;
                    HuAudFXPlay(0x44D);
                    w->unk0E = 0;
                    if (!(GwPlayer[player->work[0]].stat & 1)) {
                        omVibrate(player->work[0], 10, 0, 10);
                    }
                    break;
                case 2:
                    w->unk28 = w->unk2C;
                    w->unk1C += 30.0f;
                    w->unk2C += 0.05f;
                    if (w->unk2C >= 1.7f) {
                        w->unk2C = 1.7f;
                    }
                    w->unk0C += 10;
                    if (w->unk0C >= 0x100) {
                        w->unk0C = 0xFF;
                    }
                    obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &w->unk18, 1.0f);
                    if (obj->trans.y < 0.0f) {
                        obj->trans.y = 0.0f;
                        w->unk28 = w->unk2C;
                        w->unk04 = 3;
                    }
                    goto sfx;
                case 3:
                    if (w->unk08 < 15) {
                        w->unk0C -= 15;
                    } else {
                        w->unk0C += 15;
                    }
                    if (w->unk0C >= 0x100) {
                        w->unk0C = 0xFF;
                    } else if (w->unk0C < 0) {
                        w->unk0C = 0;
                    }
                    w->unk08++;
                    if (w->unk08 >= 31) {
                        w->unk04 = 4;
                        w->unk08 = 0;
                        w->unk0C = 0xFF;
                    }
                    goto sfx;
                case 4:
                    if (player->trans.z < 1500.0f) {
                        w->unk1C = atan2df(player->trans.x - obj->trans.x, player->trans.z - obj->trans.z);
                        func_801063F4_stacked_deck(player->trans.x, player->trans.z, obj->trans.x, obj->trans.z, &w->unk20, &w->unk24, 15.0f);
                    } else {
                        w->unk1C = atan2df(player->trans.x - obj->trans.x, 2500.0f - obj->trans.z);
                        func_801063F4_stacked_deck(player->trans.x, 2500.0f, obj->trans.x, obj->trans.z, &w->unk20, &w->unk24, 17.0f);
                    }
                    obj->trans.x += w->unk20;
                    obj->trans.z += w->unk24;
                    if (obj->trans.x < -2000.0f || obj->trans.x > 2000.0f || obj->trans.z > 2000.0f) {
                        func_8001C258_main(obj->model[0], 4, 4);
                        func_8001C258_main(obj->model[1], 4, 4);
                        w->unk04 = 5;
                        w->unk20 = 0.0f;
                        w->unk24 = 0.0f;
                        w->unk2C = 1.7f;
                        w->unk0C = 0;
                    }
                sfx:
                    w->unk0E++;
                    if (w->unk0E >= 45) {
                        w->unk0E = 0;
                        HuAudFXPlay(0x44D);
                    }
                    break;
                case 5:
                    break;
            }
            obj->scale.x = obj->scale.y = obj->scale.z = w->unk2C;
            func_8001F9E4_main(obj->model[0], w->unk0C);
            func_8001F9E4_main(obj->model[1], w->unk0C);
            break;
        case 11:
        case 14:
        case 15:
        case 16:
        case 17:
            if (obj->work[0] != 2) {
                break;
            }
            switch (w->unk04) {
                case 0:
                    for (i = 0; i < 12; i++) {
                        s = &D_8010FA48_stacked_deck[i];
                        o = s->obj;
                        if (s->unk04 == 1) {
                            w->unk04 = 1;
                            obj->trans.x = o->trans.x;
                            obj->trans.y = 0.0f;
                            obj->trans.z = o->trans.z;
                            w->unk1C = 0.0f;
                            break;
                        }
                    }
                    break;
                case 1:
                    w->unk1C += 30.0f;
                    func_8010629C_stacked_deck(obj, 0, 0, 5, 2, &w->unk06);
                    if (D_80111170_stacked_deck == 0) {
                        D_80111170_stacked_deck = 1;
                        HuAudFXPlay(0x446);
                    }
                    func_8001C258_main(obj->model[0], 4, 0);
                    func_8001C258_main(obj->model[1], 4, 0);
                    w->unk18 = 20.0f;
                    w->unk28 = 1.0f;
                    w->unk04 = 2;
                    HuAudFXPlay(0x44B);
                    break;
                case 2:
                    if (w->unk18 > 0.0f) {
                        w->unk28 -= 0.03;
                    } else if (w->unk18 < 0.0f) {
                        w->unk28 += 0.03;
                    }
                    w->unk1C += 30.0f;
                    obj->trans.y = func_80106338_stacked_deck(obj->trans.y, &w->unk18, 1.0f);
                    if (obj->trans.y < 0.0f) {
                        obj->trans.y = 0.0f;
                        w->unk28 = 1.0f;
                        w->unk04 = 3;
                    }
                    break;
                case 3:
                    func_8001C92C_main(obj->model[0], 2.0f);
                    w->unk04 = 4;
                    break;
                case 4:
                    func_8010629C_stacked_deck(obj, 1, 0, 5, 2, &w->unk06);
                    w->unk1C = atan2df(player->trans.x - obj->trans.x, player->trans.z - obj->trans.z);
                    func_801063F4_stacked_deck(player->trans.x, player->trans.z, obj->trans.x, obj->trans.z, &w->unk20, &w->unk24, 30.0f);
                    obj->trans.x += w->unk20;
                    obj->trans.z += w->unk24;
                    if (obj->trans.x < player->trans.x + 120.0f && player->trans.x - 120.0f < obj->trans.x && obj->trans.z < player->trans.z + 120.0f && player->trans.z - 120.0f < obj->trans.z) {
                        w->unk04 = 5;
                    }
                    break;
                case 5:
                    if (w->unk0A == 0) {
                        w->unk0A = !(obj->trans.x <= 0.0f) ? 2 : 1;
                    }
                    func_8010629C_stacked_deck(obj, 0, 0, 5, 2, &w->unk06);
                    w->unk08++;
                    if (w->unk08 >= 16) {
                        w->unk04 = 6;
                        w->unk08 = 0;
                    }
                    break;
                case 6:
                    func_8010629C_stacked_deck(obj, 1, 0, 5, 2, &w->unk06);
                    if (obj->trans.z < 150.0f) {
                        obj->trans.z += 30.0f;
                        w->unk1C = 0.0f;
                    } else if (w->unk0A == 1) {
                        obj->trans.x -= 25.0f;
                        w->unk1C = 270.0f;
                    } else if (w->unk0A == 2) {
                        obj->trans.x += 25.0f;
                        w->unk1C = 90.0f;
                    }
                    if (obj->trans.x < -1000.0f || obj->trans.x > 1000.0f) {
                        w->unk0A = 0;
                        func_8001C258_main(obj->model[0], 4, 4);
                        func_8001C258_main(obj->model[1], 4, 4);
                        func_8001C92C_main(obj->model[0], 1.0f);
                        w->unk20 = 0.0f;
                        w->unk24 = 0.0f;
                        w->unk04 = 7;
                    }
                    break;
                case 7:
                    break;
            }
            break;
    }
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    Hu3DModelPosSet(obj->model[1], obj->trans.x, 1.5f, obj->trans.z);
    if (w->unk1C > 720.0f) {
        w->unk1C = 720.0f;
    }
    obj->rot.y = func_801059BC_stacked_deck(w->unk1C, 0.0f);
    Hu3DModelRotSet(obj->model[0], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelRotSet(obj->model[1], obj->rot.x, obj->rot.y, obj->rot.z);
    Hu3DModelScaleSet(obj->model[0], obj->scale.x, obj->scale.y, obj->scale.z);
    Hu3DModelScaleSet(obj->model[1], w->unk28, obj->scale.y, w->unk28);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010D58C_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010D8E8_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010D98C_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010DAE4_stacked_deck);

void func_8010DBF4_stacked_deck(void) {
    omAddObj(580, 1, 0, -1, func_8010DAE4_stacked_deck)->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010DC2C_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010DDAC_stacked_deck);

void func_8010DEBC_stacked_deck(void) {
    omAddObj(590, 1, 0, -1, func_8010DDAC_stacked_deck)->work[0] = 0;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010DEF4_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010E368_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010E4EC_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010E590_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010E650_stacked_deck);

void func_8010E6FC_stacked_deck(omObjData *obj) {
    if (WipeStatGet() == 0) {
        obj->func = func_8010E650_stacked_deck;
    }
}

void func_8010E734_stacked_deck(omObjData *obj) {
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        obj->func = func_8010E6FC_stacked_deck;
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010E78C_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010ED44_stacked_deck);

void func_8010EFBC_stacked_deck(void) {
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010EFC4_stacked_deck);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", func_8010F134_stacked_deck);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_2A_stacked_deck/240A10", D_8010F6E8_stacked_deck);
