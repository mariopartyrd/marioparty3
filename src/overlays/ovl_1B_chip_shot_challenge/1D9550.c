#include "common.h"
#include "overlays/minigame.h"

typedef struct ChipShotPlayerWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 unk3C;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52;
    /* 0x53 */ s8 unk53;
    /* 0x54 */ char unk54[3];
    /* 0x57 */ s8 unk57;
    /* 0x58 */ char unk58;
    /* 0x59 */ s8 unk59;
    /* 0x5A */ char unk5A[2];
    /* 0x5C */ f32 unk5C;
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
} ChipShotPlayerWork;
extern s32 D_8010A820_chip_shot_challenge;
extern s32 D_8010A824_chip_shot_challenge;
extern f32 D_8010A828_chip_shot_challenge;
extern f32 D_8010A82C_chip_shot_challenge;
extern f32 D_8010A830_chip_shot_challenge;
extern f32 D_8010A838_chip_shot_challenge;
extern s32 D_8010A83C_chip_shot_challenge;
extern s32 D_8010A840_chip_shot_challenge;
extern s32 D_8010A844_chip_shot_challenge;
extern s32 D_8010A848_chip_shot_challenge;
extern s32 D_8010A84C_chip_shot_challenge[][3];
extern u8 D_8010A96C_chip_shot_challenge;
extern s32 D_8010AA98_chip_shot_challenge;
extern s32 D_8010AA9C_chip_shot_challenge;
extern f32 D_8010AABC_chip_shot_challenge;
extern omObjData *D_8010AAF0_chip_shot_challenge;
void func_800E3628_minigame(s16, Vec *);
void func_800E6F0C_minigame(s8);
void func_8010802C_chip_shot_challenge(void);
void func_8010A454_chip_shot_challenge(omObjData *, s32 *, s32 *, s32 *);
double fabs(double);

typedef struct ChipShotWork53 {
    /* 0x00 */ char unk00[0x53];
    /* 0x53 */ u8 unk53;
} ChipShotWork53;
ChipShotWork53 *func_80108274_chip_shot_challenge(omObjData *, s32);
extern s32 D_8010A928_chip_shot_challenge;

extern s32 D_8010A92C_chip_shot_challenge;

extern s32 D_8010A930_chip_shot_challenge;

extern s32 D_8010A934_chip_shot_challenge;

typedef struct ChipShotSlot {
    /* 0x00 */ s16 unk_00;
    /* 0x02 */ s16 unk_02;
} ChipShotSlot;
extern s16 D_8010AAE8_chip_shot_challenge;
extern ChipShotSlot D_8010AAD8_chip_shot_challenge[];
void func_80107238_chip_shot_challenge(s16);

void func_8000BC48_main(u16, s32);
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern s16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern omObjData *D_800EC598_minigame[];
extern u8 D_8010A900_chip_shot_challenge[];
extern omObjData *D_8010AAF0_chip_shot_challenge;
s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
s32 func_80105DE0_chip_shot_challenge(s32);
void func_80106B84_chip_shot_challenge(omObjData *);
void func_80107520_chip_shot_challenge(omObjData *);
void func_80108108_chip_shot_challenge(omObjData *);
void func_801085C0_chip_shot_challenge(omObjData *);
void func_80108638_chip_shot_challenge(omObjData *);
void func_801086B4_chip_shot_challenge(omObjData *);
void func_80108730_chip_shot_challenge(omObjData *);

void func_801059A0_chip_shot_challenge(void) {
    u8 cam;
    u16 spr;
    s32 i;
    s32 j;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 40.0f, 80.0f, 8000.0f);
    HmfLightDirSet(1, 32.0f, 99.0f, 59.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 12, 0, -1, func_80106B84_chip_shot_challenge);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(2, 10, 10, -1, func_801085C0_chip_shot_challenge);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(2, 10, 10, -1, func_80108638_chip_shot_challenge);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(2, 10, 10, -1, func_801086B4_chip_shot_challenge);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(2, 10, 10, -1, func_80108730_chip_shot_challenge);
    omAddObj(3, 25, 10, -1, func_80107520_chip_shot_challenge);
    D_8010AAF0_chip_shot_challenge = omAddObj(3, 10, 0, -1, func_80108108_chip_shot_challenge);
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    spr = InitEspriteSlot(func_8000B838_main(0x3C001E), 0, 1);
    func_8000BB54_main(spr);
    func_8000BBD4_main(spr, 160, 120);
    func_8000BC48_main(spr, 0x4000);
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame((D_80111B50_vine_with_me_Struct *)D_8010A900_chip_shot_challenge);
    D_800EB930_minigame = 45;
    D_800EB932_minigame = 60;
    Center.x = 0.0f;
    Center.y = 200.0f;
    Center.z = 0.0f;
    CRot.x = 350.0f;
    CRot.y = 0.0f;
    CZoom = 750.0f;
    for (i = 0; i < 4; i++) {
        j = func_80105DE0_chip_shot_challenge(i);
        while ((&D_8010A928_chip_shot_challenge)[j] != -1) {
            j++;
        }
        (&D_8010A928_chip_shot_challenge)[j] = i;
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80105DE0_chip_shot_challenge);

void func_80105E8C_chip_shot_challenge(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80105EB8_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_8010646C_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80106B84_chip_shot_challenge);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", D_8010A9D8_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107048_chip_shot_challenge);

void func_801071A8_chip_shot_challenge(void) {
    s16 i = 0;
    ChipShotSlot *slots = D_8010AAD8_chip_shot_challenge;

    for (; i < 4; i++) {
        if (((D_8010AAE8_chip_shot_challenge + i) & 3) == 0) {
            func_80107238_chip_shot_challenge(slots[i].unk_02);
        }
    }
    D_8010AAE8_chip_shot_challenge++;
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107238_chip_shot_challenge);

typedef struct ChipShotSpark {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 alpha;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec rot;
} ChipShotSpark; // sizeof 0x30

typedef struct ChipShotSparkState {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 time;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ ChipShotSpark *sparks;
} ChipShotSparkState;

void func_801073D4_chip_shot_challenge(s16 modelId) {
    ChipShotSparkState *st;
    u16 n;
    HmfData *hmf;
    ChipShotSpark *p;
    s16 i;

    hmf = HmfModelData[modelId].hmf;
    st = (ChipShotSparkState *)HmfModelData[modelId].unkBC;
    n = hmf->unk1A;
    if (st->time == 0) {
        st->flags &= ~4;
        p = st->sparks;
        for (i = 0; i < (s16)n; i++, p++) {
            p->alpha = p->rot.x = p->rot.y = p->rot.z = p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->scale = 1.0f;
        }
        st->time++;
    }
    p = st->sparks;
    for (i = 0; i < (s16)n; i++, p++) {
        if (p->pos.y > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y += p->vel.y - 15.0f;
            p->pos.z += p->vel.z;
        } else {
            p->alpha = 0.0f;
        }
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107520_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107960_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107BB0_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80107E94_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_8010802C_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80108108_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80108274_chip_shot_challenge);

void func_801085C0_chip_shot_challenge(omObjData *obj) {
    ChipShotWork53 *work = func_80108274_chip_shot_challenge(obj, D_8010A928_chip_shot_challenge);

    obj->trans.x = -300.0f;
    obj->trans.z = 20.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk53 = 0;
}

void func_80108638_chip_shot_challenge(omObjData *obj) {
    ChipShotWork53 *work = func_80108274_chip_shot_challenge(obj, D_8010A92C_chip_shot_challenge);

    obj->trans.x = -600.0f;
    obj->trans.z = 20.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk53 = 1;
}

void func_801086B4_chip_shot_challenge(omObjData *obj) {
    ChipShotWork53 *work = func_80108274_chip_shot_challenge(obj, D_8010A930_chip_shot_challenge);

    obj->trans.x = -900.0f;
    obj->trans.z = 20.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk53 = 2;
}

void func_80108730_chip_shot_challenge(omObjData *obj) {
    ChipShotWork53 *work = func_80108274_chip_shot_challenge(obj, D_8010A934_chip_shot_challenge);

    obj->trans.x = -1200.0f;
    obj->trans.z = 20.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work->unk53 = 3;
}

void func_801087AC_chip_shot_challenge(omObjData *obj) {
    ChipShotPlayerWork *work = obj->data;
    Vec up = { 0.0f, 1.0f, 0.0f };
    s32 stickX;
    s32 stickY;
    s32 btn;
    ChipShotPlayerWork *pw;
    ChipShotPlayerWork *pw3;
    s32 pad;
    s32 player;
    s32 i;

    pad = work->unk57;
    player = work->unk59;
    if (func_800E6E8C_minigame() == 2) {
        stickX = D_800CBB6E_main[pad];
        stickY = D_800D20A1_main[pad];
        btn = (u16)D_800CDA7C_main[pad];
        if (stickX > 60) {
            stickX = 60;
        }
        if (stickY > 60) {
            stickY = 60;
        }
        if (stickX < -60) {
            stickX = -60;
        }
        if (stickY < -60) {
            stickY = -60;
        }
    } else {
        stickX = stickY = btn = 0;
    }
    if (D_8010A844_chip_shot_challenge == work->unk53) {
        func_8010A454_chip_shot_challenge(obj, &stickX, &stickY, &btn);
        switch (work->unk50) {
            case 0:
                func_800E5690_minigame(obj, 1);
                work->unk50 = 1;
                break;
            case 1:
                obj->trans.x += 5.0f;
                if (obj->trans.x > -90.0f) {
                    func_800E5690_minigame(obj, 2);
                    work->unk50 = 2;
                    D_8010A824_chip_shot_challenge = 1;
                    obj->trans.x = -90.0f;
                    GMesCreate(0x1A, 10, 0xA0, 0x18);
                    D_8010AA9C_chip_shot_challenge = 300;
                }
                func_800E3628_minigame(D_8010AAF0_chip_shot_challenge->model[1], &up);
                D_8010A96C_chip_shot_challenge -= 5;
                if (D_8010A96C_chip_shot_challenge < 100) {
                    D_8010A96C_chip_shot_challenge = 100;
                }
                break;
            case 2:
                func_8003F578_main(D_8010AA9C_chip_shot_challenge / 30 + 1);
                if ((btn & 0x8000) || D_8010AA9C_chip_shot_challenge == 0) {
                    func_800E5690_minigame(obj, 3);
                    work->unk50 = 3;
                    D_8010A824_chip_shot_challenge = 0;
                    D_8010AA98_chip_shot_challenge = 0;
                    func_8003F5C0_main();
                }
                work->unk3C -= stickX / 50.0f;
                if (work->unk3C > 30.0f) {
                    work->unk3C = 30.0f;
                }
                if (work->unk3C < -30.0f) {
                    work->unk3C = -30.0f;
                }
                work->unk40 -= stickY / 50.0f;
                if (work->unk40 > 100.0f) {
                    work->unk40 = 100.0f;
                }
                if (work->unk40 < 60.0f) {
                    work->unk40 = 60.0f;
                }
                D_8010A828_chip_shot_challenge = work->unk3C;
                D_8010A82C_chip_shot_challenge = work->unk40;
                D_8010A830_chip_shot_challenge = D_8010A82C_chip_shot_challenge / 20.0f;
                obj->trans.x = sindf(work->unk3C + 90.0f) * -90.0f;
                obj->trans.z = cosdf(work->unk3C + 90.0f) * -90.0f + 20.0f;
                obj->rot.y = work->unk3C + 90.0f;
                CRot.y = work->unk3C / 40.0f;
                D_8010AA9C_chip_shot_challenge--;
                break;
            case 3:
                if (D_8010AA98_chip_shot_challenge == 38) {
                    work->unk50 = 4;
                    pw3 = D_8010AAF0_chip_shot_challenge->data;
                    pw3->unk40 = work->unk40 / 5.0f;
                    pw3->unk3C = work->unk3C + 180.0f;
                    pw3->unk38 = -1.2f - work->unk40 / 300.0f;
                    D_8010A820_chip_shot_challenge = 1;
                    D_8010A83C_chip_shot_challenge = 0;
                    D_8010A848_chip_shot_challenge = 0;
                    func_8004AC98_main(0x3DA, player);
                    omVibrate(player, 5, 0, 5);
                }
                D_8010AA98_chip_shot_challenge++;
                D_8010A96C_chip_shot_challenge += 2;
                if (D_8010A96C_chip_shot_challenge > 240) {
                    D_8010A96C_chip_shot_challenge = 240;
                }
                break;
            case 4:
                if (fabs(CRot.y) < fabs(work->unk3C)) {
                    CRot.y *= 1.05f;
                }
                D_8010A96C_chip_shot_challenge += 2;
                if (D_8010A96C_chip_shot_challenge > 240) {
                    D_8010A96C_chip_shot_challenge = 240;
                }
                D_8010A828_chip_shot_challenge -= D_8010AABC_chip_shot_challenge;
                Center.x += sindf(D_8010A828_chip_shot_challenge + 180.0f) * D_8010A838_chip_shot_challenge;
                Center.z += cosdf(D_8010A828_chip_shot_challenge + 180.0f) * D_8010A838_chip_shot_challenge;
                if (D_8010A840_chip_shot_challenge >= 70) {
                    pw = D_8010AAF0_chip_shot_challenge->data;
                    if (D_8010A83C_chip_shot_challenge != 1 || D_8010A840_chip_shot_challenge >= 151) {
                        D_8010A844_chip_shot_challenge++;
                        pw->unk5C = 0.0f;
                        pw->unk60 = 0.0f;
                        pw->unk64 = 0.0f;
                        if (D_8010A844_chip_shot_challenge == 4) {
                            func_800E6F0C_minigame(3);
                            for (i = 0; i < 4; i++) {
                                D_800EC598_minigame[i]->trans.x = D_8010A84C_chip_shot_challenge[i][0];
                                D_800EC598_minigame[i]->trans.y = D_8010A84C_chip_shot_challenge[i][1];
                                D_800EC598_minigame[i]->trans.z = D_8010A84C_chip_shot_challenge[i][2];
                                D_800EC598_minigame[i]->rot.y = 0.0f;
                                Hu3DModelPosSet(D_800EC598_minigame[i]->model[1], D_8010A84C_chip_shot_challenge[i][0], D_8010A84C_chip_shot_challenge[i][1], D_8010A84C_chip_shot_challenge[i][2]);
                                func_8001C258_main(D_800EC598_minigame[i]->model[0], 4, 0);
                                func_8001C258_main(D_800EC598_minigame[i]->model[1], 4, 0);
                                func_8001C258_main(D_800EC598_minigame[i]->model[2], 4, 4);
                                if (D_8010A848_chip_shot_challenge != 1) {
                                    func_8001C258_main(obj->model[3], 4, 0);
                                    Hu3DModelPosSet(obj->model[3], D_8010AAF0_chip_shot_challenge->trans.x, D_8010AAF0_chip_shot_challenge->trans.y - 50.0f, D_8010AAF0_chip_shot_challenge->trans.z);
                                }
                            }
                            func_8001C258_main(D_8010AAF0_chip_shot_challenge->model[0], 4, 4);
                            func_8001C258_main(D_8010AAF0_chip_shot_challenge->model[1], 4, 4);
                        } else {
                            D_800EC598_minigame[D_8010A844_chip_shot_challenge]->trans.x = -200.0f;
                            work->unk50 = 5;
                            Hu3DModelPosSet(D_8010AAF0_chip_shot_challenge->model[1], 0.0f, 3.0f, 0.0f);
                            func_800E3628_minigame(D_8010AAF0_chip_shot_challenge->model[1], &up);
                            func_8001C258_main(D_8010AAF0_chip_shot_challenge->model[1], 4, 0);
                            if (D_8010A848_chip_shot_challenge != 1) {
                                func_8001C258_main(obj->model[3], 4, 0);
                                Hu3DModelPosSet(obj->model[3], D_8010AAF0_chip_shot_challenge->trans.x, D_8010AAF0_chip_shot_challenge->trans.y - 50.0f, D_8010AAF0_chip_shot_challenge->trans.z);
                            }
                            D_8010A820_chip_shot_challenge = 0;
                            obj->trans.x = -90.0f;
                            D_8010AAF0_chip_shot_challenge->trans.x = D_8010AAF0_chip_shot_challenge->trans.y = D_8010AAF0_chip_shot_challenge->trans.z = 0.0f;
                            pw->unk3C = pw->unk40 = 0.0f;
                            pw->unk38 = 1000.0f;
                            func_8001C258_main(obj->model[0], 4, 4);
                            func_8001C258_main(obj->model[1], 4, 4);
                            func_8001C258_main(obj->model[2], 4, 4);
                            Center.x = 0.0f;
                            Center.y = 200.0f;
                            Center.z = 0.0f;
                            CRot.y = 0.0f;
                        }
                        func_800E5690_minigame(obj, 0);
                        D_8010A840_chip_shot_challenge = 0;
                        D_8010A828_chip_shot_challenge = D_8010A82C_chip_shot_challenge = 0.0f;
                    }
                }
                break;
            case 6:
                break;
        }
        Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    }
    func_800E4E30_minigame(obj);
    if (D_8010A840_chip_shot_challenge == 0) {
        func_8010802C_chip_shot_challenge();
    }
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_801091E8_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_801094D8_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80109AD0_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80109B24_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80109DE0_chip_shot_challenge);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", D_8010AA2C_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_80109EF0_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_8010A04C_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_8010A3DC_chip_shot_challenge);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", func_8010A454_chip_shot_challenge);
