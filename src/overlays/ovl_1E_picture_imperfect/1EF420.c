#include "common.h"
#include "overlays/minigame.h"

typedef struct PictureImperfectWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ s8 unk3;
    /* 0x04 */ s8 unk4;
    /* 0x05 */ s8 unk5;
    /* 0x06 */ s8 unk6;
    /* 0x07 */ s8 unk7;
    /* 0x08 */ char unk08[8];
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
} PictureImperfectWork;

extern u8 D_800D6A90_main;
extern f32 D_800EB748_minigame;
extern s16 D_80109FE0_picture_imperfect;
extern s16 D_80109FE2_picture_imperfect;
extern u8 D_80109FE4_picture_imperfect;
extern s8 D_80109FF8_picture_imperfect[4];
extern s32 D_8010A02C_picture_imperfect;
extern s8 D_8010A110_picture_imperfect;
extern s8 D_8010A12E_picture_imperfect;
extern u8 D_8010A140_picture_imperfect[4];
extern u8 D_8010A150_picture_imperfect;
void func_8004AE00_main(s16, s32);
void func_800DDD94_minigame(omObjData *);
void func_800E4C88_minigame(omObjData *, s32, f32, f32, f32, f32, s32);
u16 func_800E6E9C_minigame(void);
void func_800E6F0C_minigame(s8);
void func_801081E4_picture_imperfect(omObjData *);
void func_801083C0_picture_imperfect(s8);
void func_80108688_picture_imperfect(omObjData *);
void func_80108A64_picture_imperfect(PictureImperfectWork *, s8);
void func_80108C20_picture_imperfect(PictureImperfectWork *, s8);
void func_80109284_picture_imperfect(PictureImperfectWork *, s8);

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

void func_8000B710_main(u8);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_801059A0_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_80105BA8_picture_imperfect);

void func_80105E68_picture_imperfect(MinigameSetupInfo *info) {
    s32 i;

    D_800EB932_minigame = 10;
    info->unk_00 = 0;
    info->unk_01 = 0;
    info->unk_02 = 1;
    info->unk_03 = 2;
    info->unk_04 = 0;
    info->unk_05 = 0;
    info->unk_06 = 9;
    info->unk_1C = -1;
    info->unk_1E = 1800;
    info->unk_20 = -1;
    info->unk_22 = 360;
    info->unk_24 = 162;
    for (i = 0; i < 4; i++) {
        info->unk_08[i] = 0;
        info->unk_18[i] = 0xFF;
    }
}

void func_80105EF4_picture_imperfect(void) {
    s32 i;

    func_8000B710_main(4);
    func_8000B5F0_main(4);
    for (i = 0; i < 4; i++) {
        CenterM[i].x = -200.0f;
        CenterM[i].y = 100.0f;
        CenterM[i].z = 0.0f;
        CRotM[i].x = CRotM[i].y = CRotM[i].z = 0.0f;
        CZoomM[i] = 2100.0f;
        Hu3DCamSetPerspective(i, 30.0f, 80.0f, 8000.0f);
    }
    ScissorSet(0, 0.0f, 0.0f, 160.0f, 120.0f);
    ViewportSet(0, 640.0f, 480.0f, 511.0f, 320.0f, 240.0f, 511.0f);
    ScissorSet(1, 160.0f, 0.0f, 320.0f, 120.0f);
    ViewportSet(1, 640.0f, 480.0f, 511.0f, 960.0f, 240.0f, 511.0f);
    ScissorSet(2, 0.0f, 120.0f, 160.0f, 240.0f);
    ViewportSet(2, 640.0f, 480.0f, 511.0f, 320.0f, 720.0f, 511.0f);
    ScissorSet(3, 160.0f, 120.0f, 320.0f, 240.0f);
    ViewportSet(3, 640.0f, 480.0f, 511.0f, 960.0f, 720.0f, 511.0f);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_80106154_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_8010629C_picture_imperfect);

void func_80107820_picture_imperfect(omObjData *obj) {
    func_800E1BA8_minigame_ObjData *p = obj->data;
    PictureImperfectWork *w = (PictureImperfectWork *)p->unk158;
    s32 n;
    s32 m;
    s16 id;
    PictureImperfectWork *w2;
    s8 i;
    s8 k;

    switch (func_800E6E8C_minigame()) {
        case 0:
            func_800DDD94_minigame(obj);
            break;
        case 2:
            i = p->unk57;
            D_800D20A1_main[i] = 0;
            D_800CBB6E_main[i] = 0;
            if (func_80049F98_main() + D_800D6A90_main != 0) {
                func_80108688_picture_imperfect(obj);
                break;
            }
            if (GwPlayer[p->unk59].stat & 1) {
                func_801081E4_picture_imperfect(obj);
            }
            if (w->unk5 == 0 && w->unk6 == 0 && p->unk38 != 1000.0f && 200.0f - p->unk34 <= obj->trans.y) {
                id = func_8004AC98_main(0x3F3, p->unk59);
                if (p->unk59 & 1) {
                    func_8004AE00_main(id, 0x5C);
                } else {
                    func_8004AE00_main(id, 0x20);
                }
                omVibrate(p->unk59, 2, 3, 10);
                func_800E4C88_minigame(obj, 3, obj->trans.x, w->unk10 - 25.0f, obj->trans.z, 180.0f, 0);
                w->unk14 = 0.0f;
                w->unk5 = 1;
                D_8010A02C_picture_imperfect++;
                switch (D_8010A150_picture_imperfect) {
                    case 0:
                    default:
                        n = 5;
                        break;
                    case 1:
                        n = 4;
                        break;
                    case 2:
                        n = 3;
                        break;
                }
                if (n * 4 == D_8010A02C_picture_imperfect && D_80109FE0_picture_imperfect != -1) {
                    HuAudFXStop(D_80109FE0_picture_imperfect);
                    D_80109FE0_picture_imperfect = -1;
                    D_80109FE2_picture_imperfect = 0;
                }
            }
            if (w->unk5 == 1) {
                if (w->unk14 == 180.0f) {
                    w->unk10 = 272.0f;
                    w->unk14 = 0.0f;
                    w->unk5 = 0;
                } else {
                    w->unk14 += 20.0f;
                    w->unk10 = sindf(w->unk14) * 100.0f + 272.0f;
                }
                Hu3DModelPosSet(obj->model[2], obj->trans.x, w->unk10, obj->trans.z);
            }
            if (w->unk6 == 1 || w->unk3 != 0) {
                D_800CDA7C_main[p->unk57] &= 0x7FFF;
                D_800D5558_main[p->unk57] &= 0x7FFF;
            }
            func_801083C0_picture_imperfect(p->unk59);
            func_80108688_picture_imperfect(obj);
            func_80108C20_picture_imperfect(w, p->unk59);
            D_800EB748_minigame = 0.7f;
            func_800DDD94_minigame(obj);
            break;
        case 3:
            if (D_80109FE0_picture_imperfect != -1) {
                HuAudFXStop(D_80109FE0_picture_imperfect);
                D_80109FE0_picture_imperfect = -1;
                D_80109FE2_picture_imperfect = 0;
            }
            if (func_80049F98_main() + D_800D6A90_main == 0) {
                if (w->unk3 == 0) {
                    func_80108A64_picture_imperfect(w, p->unk59);
                }
                switch (D_80109FE4_picture_imperfect) {
                    case 1:
                        func_80109284_picture_imperfect(w, p->unk59);
                        break;
                    case 2:
                        for (i = 0; i < 4; i++) {
                            if (obj != D_800EC598_minigame[i]) {
                                w2 = (PictureImperfectWork *)((func_800E1BA8_minigame_ObjData *)D_800EC598_minigame[i]->data)->unk158;
                                if (w->unk4 < w2->unk4) {
                                    w->unk7++;
                                }
                            }
                        }
                        k = 0;
                        if (p->unk59 == 3) {
                            D_8010A110_picture_imperfect = 0;
                            for (i = 0; i < 4; i++) {
                                w2 = (PictureImperfectWork *)((func_800E1BA8_minigame_ObjData *)D_800EC598_minigame[i]->data)->unk158;
                                if (w2->unk7 == 0) {
                                    D_8010A110_picture_imperfect++;
                                    D_80109FF8_picture_imperfect[k] = i;
                                    k++;
                                }
                            }
                            D_80109FE4_picture_imperfect = 8;
                        }
                        break;
                    case 8:
                        if (p->unk59 == 3) {
                            if (D_8010A110_picture_imperfect == 1) {
                                D_8010A140_picture_imperfect[0] = D_80109FF8_picture_imperfect[0];
                            } else if (D_8010A110_picture_imperfect == 2) {
                                D_8010A140_picture_imperfect[0] = D_80109FF8_picture_imperfect[0];
                                D_8010A140_picture_imperfect[1] = D_80109FF8_picture_imperfect[1];
                            } else if (D_8010A110_picture_imperfect == 3) {
                                D_8010A140_picture_imperfect[0] = D_80109FF8_picture_imperfect[0];
                                D_8010A140_picture_imperfect[1] = D_80109FF8_picture_imperfect[1];
                                D_8010A140_picture_imperfect[2] = D_80109FF8_picture_imperfect[2];
                            } else if (w->unk4 != 0) {
                                D_8010A140_picture_imperfect[0] = D_80109FF8_picture_imperfect[0];
                                D_8010A140_picture_imperfect[1] = D_80109FF8_picture_imperfect[1];
                                D_8010A140_picture_imperfect[2] = D_80109FF8_picture_imperfect[2];
                                D_8010A140_picture_imperfect[3] = D_80109FF8_picture_imperfect[3];
                            } else {
                                D_80109FF8_picture_imperfect[0] = D_80109FF8_picture_imperfect[1] =
                                    D_80109FF8_picture_imperfect[2] = D_80109FF8_picture_imperfect[3] = -1;
                            }
                            D_80109FE4_picture_imperfect = 16;
                            if (p->unk59 == 3) {
                                func_800E6F0C_minigame(4);
                            }
                        }
                        break;
                }
                func_800DDD94_minigame(obj);
            }
            break;
        case 4:
            if (func_800E6E9C_minigame() == 12) {
                if (D_80109FE4_picture_imperfect == 16) {
                    if (p->unk59 == D_80109FF8_picture_imperfect[0] || p->unk59 == D_80109FF8_picture_imperfect[1] || p->unk59 == D_80109FF8_picture_imperfect[2] || p->unk59 == D_80109FF8_picture_imperfect[3]) {
                        func_800E5690_minigame(obj, 13);
                        switch (GwPlayer[p->unk59].chr) {
                            case 0:
                            default:
                                m = 2;
                                break;
                            case 1:
                                m = 3;
                                break;
                            case 2:
                                m = 7;
                                break;
                            case 3:
                                m = 4;
                                break;
                            case 4:
                                m = 5;
                                break;
                            case 5:
                                m = 6;
                                break;
                            case 6:
                                m = 8;
                                break;
                            case 7:
                                m = 9;
                                break;
                        }
                        func_80045ED0_main((m << 16) | 0x2F);
                        GwPlayer[p->unk59].bonusCoin += 10;
                    } else {
                        func_800E5690_minigame(obj, 14);
                    }
                    func_800DDD94_minigame(obj);
                }
                if (p->unk59 == 3) {
                    if (D_8010A110_picture_imperfect == 1) {
                        GMesCreate(0x16, GwPlayer[D_8010A140_picture_imperfect[0]].chr);
                        HuAudSeqPlay(0x65);
                    } else if (D_8010A110_picture_imperfect == 2) {
                        GMesCreate(0x1E, GwPlayer[D_8010A140_picture_imperfect[0]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[1]].chr);
                        HuAudSeqPlay(0x66);
                    } else if (D_8010A110_picture_imperfect == 3) {
                        GMesCreate(0x22, GwPlayer[D_8010A140_picture_imperfect[0]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[1]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[2]].chr);
                        HuAudSeqPlay(0x66);
                    } else if (w->unk4 != 0) {
                        GMesCreate(0x23, GwPlayer[D_8010A140_picture_imperfect[0]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[1]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[2]].chr,
                                   GwPlayer[D_8010A140_picture_imperfect[3]].chr);
                        HuAudSeqPlay(0x66);
                    } else {
                        GMesCreate(0x20);
                        HuAudSeqPlay(0x6C);
                    }
                    D_8010A12E_picture_imperfect = 9;
                }
            } else {
                D_8010A12E_picture_imperfect = 9;
            }
            break;
    }
    func_8001C258_main(obj->model[1], 4, 4);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_801081E4_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_801083C0_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_80108688_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_80108A64_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_80108C20_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_80109284_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_80109608_picture_imperfect);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1E_picture_imperfect/1EF420", func_80109AC4_picture_imperfect);
