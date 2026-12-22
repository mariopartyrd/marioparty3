#include "common.h"

typedef struct {
    /* 0x00 */ Vec pos;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
} func_80108128_dorrie_dip_ObjData;

extern omObjData *D_8010A234_dorrie_dip;

typedef struct UnkBabyBowserBonkers {
    /* 0x00 */ char unk_00[0xE];
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ char unk_10[2];
} UnkBabyBowserBonkers; // sizeof 0x12

extern UnkBabyBowserBonkers *D_8010BCAC_baby_bowser_bonkers;

extern s32 D_8010A250_dorrie_dip;

void func_80107D08_dorrie_dip(void);

void func_80106BEC_dorrie_dip(void);

void func_801074F8_dorrie_dip(void);

void func_80108174_dorrie_dip(void);

void func_801081D4_dorrie_dip(void);

void func_80108484_dorrie_dip(void);

void func_801086A4_dorrie_dip(void);

void func_8010872C_dorrie_dip(void);

void func_801090F0_dorrie_dip(void);

void func_8010930C_dorrie_dip(void);

void func_80109738_dorrie_dip(void);

void func_800557A0_main(void);

typedef struct DorrieDipFishData {
    /* 0x00 */ f32 x[6];
    /* 0x18 */ f32 y[6];
    /* 0x30 */ f32 z[6];
    /* 0x48 */ f32 scaleX[6];
    /* 0x60 */ s32 flags[6];
} DorrieDipFishData;

typedef struct DorrieDipAngleData {
    /* 0x00 */ u32 flags[6];
    /* 0x18 */ f32 angle[6];
    /* 0x30 */ f32 unk30[6];
} DorrieDipAngleData;
extern omObjData *D_8010A260_dorrie_dip;
extern omObjData *D_8010A230_dorrie_dip;
extern f32 D_8010A22C_dorrie_dip;

extern s32 D_8010A200_dorrie_dip;
void func_80107EE0_dorrie_dip(omObjData *);

typedef struct DorrieDipFishWork {
    /* 0x00 */ f32 x[5];
    /* 0x14 */ f32 dist[5];
    /* 0x28 */ f32 z[5];
    /* 0x3C */ f32 timer[5];
    /* 0x50 */ f32 scale[5];
    /* 0x64 */ f32 unk64[5];
    /* 0x78 */ f32 unk78[5];
    /* 0x8C */ f32 unk8C[5];
    /* 0xA0 */ u32 flags[5];
    /* 0xB4 */ s32 slot[5];
} DorrieDipFishWork; // sizeof 0xC8
extern omObjData *D_8010A23C_dorrie_dip;

extern s32 D_8010A1FC_dorrie_dip;
void func_80106E14_dorrie_dip(omObjData *obj, s32 player);

extern omObjData *D_8010A238_dorrie_dip;
typedef struct DorrieDipFlags {
    /* 0x00 */ u32 flags;
} DorrieDipFlags;

s32 func_8000B638_main(void);
extern s32 D_8010A1F4_dorrie_dip;

void func_80016B00_main(s16, s16, char *, f32 (*)[4]);
void func_80088800_main(f32 (*)[4], f32, f32, f32);
void func_80017D24_main(f32 (*)[4], f32, f32, f32);
void func_80017CD0_main(f32 (*)[4], f32, f32, f32);
void func_80018044_main(f32 (*)[4], f32 (*)[4], f32 (*)[4]);

extern f32 D_8010A244_dorrie_dip;

extern s32 D_8010A220_dorrie_dip;
void func_80106668_dorrie_dip(omObjData *);

typedef struct DorriePlayerWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 rotY;
    /* 0x40 */ char unk40[0x10];
    /* 0x50 */ u16 unk50;
    /* 0x52 */ char unk52[5];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58;
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[2];
    /* 0x5C */ s32 unk5C;
    /* 0x60 */ s32 unk60;
} DorriePlayerWork;
extern u8 D_8010A1F8_dorrie_dip;
extern s32 D_8010A240_dorrie_dip;
void func_80109F00_dorrie_dip(void);
void func_800DDD94_minigame(omObjData *);

extern f32 D_800EB774_minigame;
extern u16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC280_minigame;
extern u8 D_8010A040_dorrie_dip[];
void func_80021BE0_main(void *, s32);
void func_800E18D8_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80105B44_dorrie_dip(f32, f32, f32, f32, f32, f32, f32);
void func_80105C7C_dorrie_dip(omObjData *);
void func_8010601C_dorrie_dip(void);
void func_80106538_dorrie_dip(void);
void func_80106DB8_dorrie_dip(s32);
void func_80107690_dorrie_dip(void);
void func_80107D58_dorrie_dip(void);
void func_80108800_dorrie_dip(void);
void func_80108B98_dorrie_dip(void);
void func_80109520_dorrie_dip(void);
void func_801096F0_dorrie_dip(void);
void func_80109978_dorrie_dip(void);
void func_80109B28_dorrie_dip(void);

extern s32 D_8010A208_dorrie_dip[];
extern omObjData *D_8010A224_dorrie_dip;
void func_80045ED0_main(s32);
s32 func_800E5798_minigame(omObjData *, u16);
void func_80106210_dorrie_dip(omObjData *);
void func_80108EA0_dorrie_dip(s32);

extern s16 D_8010A1FA_dorrie_dip;
void *HuMemAllocTag(s32 size, s16 tag);
void func_800E6F0C_minigame(s32);

void func_8000CFA4_main(s16, f32, f32, f32);

typedef struct DorrieDipState {
    /* 0x00 */ s32 timer;
    /* 0x04 */ s32 index;
    /* 0x08 */ s32 active;
} DorrieDipState;
extern u16 D_800A11DC_main[];
extern DorrieDipState D_8010A254_dorrie_dip;

void func_801059A0_dorrie_dip(void) {
    omObjData *obj;

    omInitObjMan(30, 10);
    Hu3DAnimInit(16);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(0x40);
    func_8004A208_main();
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutView);
    omSetStatBit(obj, 0xA0);
    func_80105B44_dorrie_dip(500.0f, 345.0f, 0.0f, 0.0f, 0.0f, 190.0f, 0.0f);
    omOutView(obj);
    func_8001F38C_main(0, 0, 0);
    func_800E5EA0_minigame(D_8010A040_dorrie_dip);
    D_800EBE28_minigame = 0;
    D_800EC280_minigame = 0;
    func_800E18D8_minigame();
    D_800EB774_minigame = 1.0f;
    WipeCreateIn(0xFF, 16);
    func_80108800_dorrie_dip();
    omAddObj(80, 0, 0, -1, func_80105C7C_dorrie_dip);
    func_8010601C_dorrie_dip();
    func_80106538_dorrie_dip();
    omAddObj(4, 10, 60, -1, (void (*)(omObjData *))func_80106DB8_dorrie_dip);
    func_80107690_dorrie_dip();
    func_80107D58_dorrie_dip();
    func_80108B98_dorrie_dip();
    func_80109520_dorrie_dip();
    func_801096F0_dorrie_dip();
    func_80109978_dorrie_dip();
    func_80109B28_dorrie_dip();
    D_8010A1F8_dorrie_dip = 0;
}

void func_80105B44_dorrie_dip(f32 zoom, f32 rotX, f32 rotY, f32 rotZ, f32 x, f32 y, f32 z) {
    func_8000B5F0_main(1);
    D_8010A1F4_dorrie_dip = func_8000B638_main();
    ScissorSet((u8)D_8010A1F4_dorrie_dip, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet((u8)D_8010A1F4_dorrie_dip, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    CZoom = zoom;
    CRot.x = rotX;
    CRot.y = rotY;
    CRot.z = rotZ;
    Center.x = x;
    Center.y = y;
    Center.z = z;
    Hu3DCamSetPerspective((s16)D_8010A1F4_dorrie_dip, 41.5f, 80.0f, 8000.0f);
}

extern u16 D_800D530C_main;
extern s8 D_8010A046_dorrie_dip;
extern s32 D_8010A068_dorrie_dip;
extern s32 D_8010A06C_dorrie_dip;
extern s32 D_8010A208_dorrie_dip[6];
void func_8004AD70_main(void);
u8 func_800E6F40_minigame(omObjData *);
u16 func_800E6E9C_minigame(void);
void func_80105FD0_dorrie_dip(void);
void func_80106D50_dorrie_dip(void);
void func_801074CC_dorrie_dip(void);
void func_80108148_dorrie_dip(void);
void func_801081A8_dorrie_dip(void);
void func_80108458_dorrie_dip(void);
void func_80108678_dorrie_dip(void);
void func_80108700_dorrie_dip(void);
void func_80108EA0_dorrie_dip(s32);
void func_801090C4_dorrie_dip(void);
void func_801092E0_dorrie_dip(void);

void func_80105C7C_dorrie_dip(omObjData *obj) {
    s32 i;

    if (D_800D530C_main != 0) {
        func_8004AD70_main();
        HuAudSeqFadeOut(30);
        WipeCreateOut(0, 20);
    }
    switch (func_800E6F40_minigame(obj)) {
        case 0:
            if (func_800E6E9C_minigame() == 30) {
                func_801074CC_dorrie_dip();
            }
            if (func_800E6E9C_minigame() == 60) {
                func_80108148_dorrie_dip();
            }
            if (func_800E6E9C_minigame() == 120) {
                func_80106D50_dorrie_dip();
            }
            if (D_8010A068_dorrie_dip == func_800E6E9C_minigame()) {
                if (D_8010A068_dorrie_dip == 1) {
                    HuAudSeqPlay(0x44);
                }
                HuAudFXPlay(0x4E7);
                D_8010A068_dorrie_dip += 30 + (rand8() >> 3);
            }
            if (D_8010A06C_dorrie_dip == func_800E6E9C_minigame()) {
                HuAudFXPlay(0x4E8);
                D_8010A06C_dorrie_dip += 30 + (rand8() >> 3);
            }
            break;
        case 1:
            break;
        case 2:
            if (func_800E6E9C_minigame() == 0) {
                func_80108700_dorrie_dip();
                func_80108678_dorrie_dip();
            }
            break;
        case 3:
            if (func_800E6E9C_minigame() == 1) {
                if (D_8010A1F8_dorrie_dip == 2) {
                    func_80108458_dorrie_dip();
                } else {
                    func_801081A8_dorrie_dip();
                    for (i = 0; i < 6; i++) {
                        if (i != D_8010A220_dorrie_dip) {
                            func_80108EA0_dorrie_dip(i);
                        }
                    }
                }
                if (D_8010A220_dorrie_dip != -1 && D_8010A208_dorrie_dip[D_8010A220_dorrie_dip] != 17) {
                    D_8010A046_dorrie_dip = 5;
                } else {
                    D_8010A046_dorrie_dip = 7;
                }
            }
            if (func_800E6E9C_minigame() == 15 && D_8010A220_dorrie_dip != -1 && D_8010A208_dorrie_dip[D_8010A220_dorrie_dip] != 17) {
                func_80108EA0_dorrie_dip(D_8010A220_dorrie_dip);
                func_801092E0_dorrie_dip();
            }
            break;
        case 4:
            if (func_800E6E9C_minigame() == 1) {
                func_801090C4_dorrie_dip();
            }
            break;
        case 5:
            if (D_8010A220_dorrie_dip != -1 && D_8010A208_dorrie_dip[D_8010A220_dorrie_dip] != 17) {
                GwPlayer[D_8010A1FC_dorrie_dip].bonusCoin = D_8010A208_dorrie_dip[D_8010A220_dorrie_dip];
            } else {
                GwPlayer[D_8010A1FC_dorrie_dip].bonusCoin = -1;
            }
            WipeCreateOut(0, 20);
            obj->func = (omObjFunc)func_80105FD0_dorrie_dip;
            break;
    }
}

void func_80105FD0_dorrie_dip(void) {
    func_8004AB0C_main(30);
    if (WipeStatGet() == 0) {
        func_8005F524_main();
        GMesClose();
        func_800557A0_main();
        omOvlReturnEx(1);
    }
}

void func_8010601C_dorrie_dip(void) {
    s32 tag = 0x699;
    s32 tag2 = 0x69D;
    omObjData *obj;
    DorrieDipAngleData *angles;
    s32 i;

    obj = omAddObj(0xFA, 12, 0, -1, func_80106210_dorrie_dip);
    D_8010A230_dorrie_dip = obj;
    angles = obj->data = HuMemAllocTag(sizeof(DorrieDipAngleData), 31000);
    for (i = 0; i < 6; i++) {
        angles->flags[i] = 0;
        angles->angle[i] = i * 60.0f;
        angles->unk30[i] = 0.0f;
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5F0002, tag);
            omSetRot(obj, 0.0f, angles->angle[0], 0.0f);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
            Hu3DModelRotSet(obj->model[i], 0.0f, angles->angle[i], 0.0f);
        }
    }
    for (i = 0; i < 6; i++) {
        if (i == 0) {
            obj->model[6] = func_8000B108_main(0x5F000B, tag2);
            Hu3DModelRotSet(obj->model[6], 0.0f, 0.0f, 0.0f);
        } else {
            obj->model[i + 6] = Hu3DModelLink(obj->model[6]);
            Hu3DModelRotSet(obj->model[i + 6], 0.0f, 0.0f, 0.0f);
        }
        func_8001C814_main(obj->model[i + 6], 2, 2);
    }
}

void func_80106210_dorrie_dip(omObjData *obj) {
    DorrieDipAngleData *angles = obj->data;
    s32 i;
    f32 x;
    f32 y;
    f32 z;

    for (i = 0; i < 6; i++) {
        x = sindf(angles->angle[i]) * 450.0f;
        y = D_8010A22C_dorrie_dip;
        z = cosdf(angles->angle[i]) * 450.0f;
        if (i == 0) {
            omSetTra(obj, x, y, z);
            omSetRot(obj, 0.0f, angles->angle[0], 0.0f);
        } else {
            Hu3DModelPosSet(obj->model[i], x, y, z);
            Hu3DModelRotSet(obj->model[i], 0.0f, angles->angle[i], 0.0f);
        }
    }
    for (i = 0; i < 6; i++) {
        Hu3DModelPosSet(obj->model[i + 6], sindf(angles->angle[i]) * 450.0f, 0.0f, cosdf(angles->angle[i]) * 450.0f);
        Hu3DModelRotSet(obj->model[i + 6], 0.0f, angles->angle[i], 0.0f);
    }
    for (i = 0; i < 6; i++) {
        if (angles->flags[i] & 1) {
            angles->angle[i] -= angles->unk30[i];
            if (angles->angle[i] <= 0.0f) {
                angles->angle[i] += 360.0f;
            }
            angles->unk30[i] += 0.2f;
            if (angles->unk30[i] > 4.8f) {
                angles->unk30[i] = 4.8f;
            }
            if (angles->unk30[i] >= 4.0f && angles->unk30[i] < 4.2f) {
                func_8001C258_main(D_8010A230_dorrie_dip->model[i + 6], 4, 0);
                func_8001C814_main(D_8010A230_dorrie_dip->model[i + 6], 2, 2);
            }
        }
    }
}

void func_801064FC_dorrie_dip(void) {
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    s32 i;

    for (i = 0; i < 6; i++) {
        angles->flags[i] |= 1;
    }
}

typedef struct DorrieDipWork {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ Vec pos;
    /* 0x10 */ s32 unk10;
} DorrieDipWork;

void func_80106538_dorrie_dip(void) {
    omObjData *obj;
    DorrieDipWork *work;

    obj = omAddObj(0xFF, 1, 5, -1, func_80106668_dorrie_dip);
    obj->data = HuMemAllocTag(sizeof(DorrieDipWork), 31000);
    D_8010A238_dorrie_dip = obj;
    work = obj->data;
    obj->model[0] = func_8000B108_main(0x5F0005, 0x699);
    func_8000B460_main(obj, 0, 0x5F0006);
    func_8000B460_main(obj, 1, 0x5F0007);
    func_8000B460_main(obj, 2, 0x5F0008);
    func_8000B460_main(obj, 3, 0x5F0009);
    func_8000B460_main(obj, 4, 0x5F000A);
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    work->unk00 = 0;
    work->unk10 = 0;
    D_8010A220_dorrie_dip = -1;
    omSetRot(obj, 0.0f, 270.0f, 0.0f);
}

extern s16 D_8010A1FE_dorrie_dip;
void func_8001EF6C_main(s16, s16, char *);
void func_80108A74_dorrie_dip(s16, char *, s16, Vec *);
void func_8010971C_dorrie_dip(void);
void func_80109E1C_dorrie_dip(s32);

void func_80106668_dorrie_dip(omObjData *obj) {
    Vec pos;
    DorrieDipWork *work = obj->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    DorrieDipFishWork *fish = D_8010A23C_dorrie_dip->data;
    func_80108128_dorrie_dip_ObjData *other = D_8010A234_dorrie_dip->data;
    s32 i;
    s32 slot;
    f32 time;

    if (work->unk00 & 2) {
        if (HmfModelData[obj->model[0]].unk40 == 50.0f && work->pos.y < 20.0f && D_8010A220_dorrie_dip == -1 && work->unk10 < 15) {
            if (work->unk10 == 0) {
                func_8001C814_main(obj->model[0], 8, 8);
            }
            for (i = 0; i < 6; i++) {
                if (angles->angle[i] >= 265.0f && angles->angle[i] < 275.0f) {
                    D_8010A220_dorrie_dip = i;
                    omVibrate(D_8010A1FE_dorrie_dip, 10, 0, 10);
                    break;
                }
            }
            if (D_8010A220_dorrie_dip != -1) {
                func_8001EF6C_main(D_8010A230_dorrie_dip->model[D_8010A220_dorrie_dip], obj->model[0], "item_hook");
                func_8001C258_main(D_8010A230_dorrie_dip->model[D_8010A220_dorrie_dip], 0x4000, 0x4000);
                func_8001C258_main(D_8010A230_dorrie_dip->model[D_8010A220_dorrie_dip + 6], 4, 4);
                angles->flags[D_8010A220_dorrie_dip] &= ~1;
                func_8001C814_main(obj->model[0], 8, 0);
                if (D_8010A220_dorrie_dip == D_8010A200_dorrie_dip) {
                    other->unk14 |= 4;
                } else {
                    slot = -1;
                    for (i = 0; i < 5; i++) {
                        if (fish->slot[i] == D_8010A220_dorrie_dip) {
                            slot = i;
                        }
                    }
                    fish->flags[slot] |= 4;
                    HuAudFXPlay(0x4E6);
                }
            }
            if (++work->unk10 == 15) {
                func_8001C814_main(obj->model[0], 8, 0);
            }
        }
    }
    if (work->unk00 & 4) {
        time = HmfModelData[obj->model[0]].unk40;
        if ((time >= 28.0f) & (time < 30.0f)) {
            HuAudFXPlay(0x4E3);
        }
        if (time >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02) {
            work->unk00 &= ~4;
            func_8001C624_main(obj->model[0], HmfModelData[D_8010A238_dorrie_dip->motion[0]].unk02, 0, 10, 0);
            func_8001C814_main(obj->model[0], 2, 2);
        }
        if (HmfModelData[obj->model[0]].unk40 == 50.0f) {
            func_8001C814_main(D_8010A224_dorrie_dip->model[1], 8, 0);
            func_8001C814_main(D_8010A224_dorrie_dip->model[1], 2, 2);
            func_8010971C_dorrie_dip();
            func_801064FC_dorrie_dip();
            for (i = 0; i < 6; i++) {
                func_80109E1C_dorrie_dip(i);
            }
        }
    }
    func_80108A74_dorrie_dip(obj->model[0], "item_hook", (s32)HmfModelData[obj->model[0]].unk40, &pos);
    work->pos.x = pos.x;
    work->pos.y = pos.y;
    work->pos.z = pos.z;
}

void func_80106BC0_dorrie_dip(void) {
    omAddPrcObj(func_80106BEC_dorrie_dip, 80, 0, 0);
}

void func_80106BEC_dorrie_dip(void) {
    DorrieDipFlags *work = D_8010A238_dorrie_dip->data;

    func_8001C624_main(D_8010A238_dorrie_dip->model[0], HmfModelData[D_8010A238_dorrie_dip->motion[1]].unk02, 0, 10, 0);
    work->flags |= 2;
    while (HmfModelData[D_8010A238_dorrie_dip->model[0]].unk40 < D_800CCF58_main[HmfModelData[D_8010A238_dorrie_dip->model[0]].unk02].unk02) {
        HuPrcVSleep();
    }
    func_8001C624_main(D_8010A238_dorrie_dip->model[0], HmfModelData[D_8010A238_dorrie_dip->motion[0]].unk02, 0, 10, 0);
    func_8001C814_main(D_8010A238_dorrie_dip->model[0], 2, 2);
    work->flags &= ~2;
    func_800E6F0C_minigame(3);
    omDelPrcObj(NULL);
}

void func_80106D50_dorrie_dip(void) {
    omObjData *obj = D_8010A238_dorrie_dip;

    ((DorrieDipFlags *)obj->data)->flags |= 4;
    func_8001C624_main(obj->model[0], HmfModelData[obj->motion[2]].unk02, 0, 10, 0);
}

void func_80106DB8_dorrie_dip(s32 arg0) {
    s32 i;

    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group == 0) {
            D_8010A1FC_dorrie_dip = i;
            break;
        }
    }
    func_80106E14_dorrie_dip(arg0, D_8010A1FC_dorrie_dip);
}

typedef struct DorrieMotTbl {
    s32 v[8];
} DorrieMotTbl;
typedef struct DorrieSetupData {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 unk3C;
} DorrieSetupData;
extern s32 D_800A178C_main[][6];
extern DorrieMotTbl D_8010A094_dorrie_dip;
extern DorrieMotTbl D_8010A0B4_dorrie_dip;
extern DorrieMotTbl D_8010A0D4_dorrie_dip;
extern DorrieMotTbl D_8010A0F4_dorrie_dip;
extern DorrieMotTbl D_8010A114_dorrie_dip;
extern DorrieMotTbl D_8010A134_dorrie_dip;
extern DorrieMotTbl D_8010A154_dorrie_dip;
extern DorrieMotTbl D_8010A174_dorrie_dip;
extern omObjData *D_800EC598_minigame[];
void func_80107360_dorrie_dip(omObjData *);
void func_800E149C_minigame(omObjData *, s32, s32);

void func_80106E14_dorrie_dip(omObjData *obj, s32 player) {
    DorrieMotTbl t0 = D_8010A094_dorrie_dip;
    DorrieMotTbl t1 = D_8010A0B4_dorrie_dip;
    DorrieMotTbl t2 = D_8010A0D4_dorrie_dip;
    DorrieMotTbl t3 = D_8010A0F4_dorrie_dip;
    DorrieMotTbl t4 = D_8010A114_dorrie_dip;
    DorrieMotTbl t5 = D_8010A134_dorrie_dip;
    DorrieMotTbl t6 = D_8010A154_dorrie_dip;
    DorrieMotTbl t7 = D_8010A174_dorrie_dip;
    DorrieSetupData *data;
    s32 chr;
    s32 m0;
    s32 m3;

    D_800EC598_minigame[(u16)D_800EC280_minigame++] = obj;
    chr = GwPlayer[player].chr;
    m0 = D_800A178C_main[chr][0];
    m3 = D_800A178C_main[chr][3];
    func_800E1BA8_minigame(obj, m0, m3, (u16)player, 0x20A99, 0x20A99);
    data = obj->data;
    obj->model[3] = func_8000B108_main(3, 0x6DD);
    obj->model[4] = func_8000B108_main(4, 0x6DD);
    obj->model[6] = func_8000B108_main(5, 0x6DD);
    obj->model[5] = func_8000B108_main(6, 0x6DD);
    obj->model[7] = func_8000B108_main(8, 0x6DD);
    obj->model[8] = func_8000B108_main(7, 0x6DD);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, t0.v[chr]), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, t1.v[chr]), 1, 0x13);
    func_800E5A00_minigame(obj, 0x15, func_80017BB8_main(chr, t2.v[chr]), 0, 0);
    func_800E5A00_minigame(obj, 0xE, func_80017BB8_main(chr, t3.v[chr]), 1, 0x78);
    func_800E5A00_minigame(obj, 0xD, func_80017BB8_main(chr, t4.v[chr]), 1, 0x78);
    func_800E5A00_minigame(obj, 0x12, func_80017BB8_main(chr, t5.v[chr]), 2, 0);
    func_800E5A00_minigame(obj, 8, func_80017BB8_main(chr, t6.v[chr]), 1, 0x1D);
    func_800E5A00_minigame(obj, 0x26, func_80017BB8_main(chr, t7.v[chr]), 0, 0);
    omSetTra(obj, 50.0f, 133.0f, 0.0f);
    data->unk3C = 270.0f;
    func_800E149C_minigame(obj, 0, 2);
    func_800E149C_minigame(obj, 1, 2);
    func_800E149C_minigame(obj, 2, 2);
    func_800E149C_minigame(obj, 3, 2);
    func_800E149C_minigame(obj, 4, 2);
    func_800E5690_minigame(obj, 0);
    D_8010A240_dorrie_dip = 0;
    obj->func = func_80107360_dorrie_dip;
}

void func_80107360_dorrie_dip(omObjData *obj) {
    DorriePlayerWork *work = obj->data;
    f32 x = obj->trans.x;
    f32 z = obj->trans.z;

    D_800CBB6E_main[work->pad] = 0;
    D_800D20A1_main[work->pad] = 0;
    if (GwPlayer[work->player].stat & 1) {
        D_800CDA7C_main[work->pad] = 0;
        D_800D5558_main[work->pad] = 0;
    }
    if ((func_800E6E8C_minigame() & 0xFF) == 2 && (GwPlayer[work->player].stat & 1)) {
        func_80109F00_dorrie_dip();
    }
    func_800DDD94_minigame(obj);
    if (work->unk5C == 0x200) {
        D_8010A1F8_dorrie_dip = 3;
        if (work->unk5C == 0x200 && work->unk50 == 0x80 && !(D_8010A240_dorrie_dip & 1)) {
            D_8010A240_dorrie_dip |= 1;
            func_80106BC0_dorrie_dip();
        }
    }
    work->unk60 = 0;
    obj->trans.x = x;
    obj->trans.z = z;
}

void func_801074CC_dorrie_dip(void) {
    omAddPrcObj(func_801074F8_dorrie_dip, 80, 0, 0);
}

void func_801074F8_dorrie_dip(void) {
    s32 i;

    for (i = 0; i < 30; i++) {
        CZoom += 34.7f;
        CRot.x += -1.4466665f;
        if (CRot.x < 301.6f) {
            CRot.x = 301.6f;
        }
        Center.x += -0.09666667f;
        Center.y += -3.0466666f;
        Center.z += 2.7533333f;
        HuPrcVSleep();
    }
    CZoom = 1541.0f;
    CRot.x = 301.6f;
    Center.x = -2.9f;
    Center.y = 98.6f;
    Center.z = 82.6f;
    omDelPrcObj(NULL);
}

typedef struct DorrieDipFileTable {
    /* 0x00 */ s32 file[16];
} DorrieDipFileTable;

typedef struct DorrieDipSprModel {
    /* 0x00 */ s16 model;
    /* 0x02 */ char unk02[0x22];
} DorrieDipSprModel; // sizeof 0x24

extern u16 D_800A11D0_main[];
extern DorrieDipSprModel *D_800CBB60_main;
extern const DorrieDipFileTable D_8010A194_dorrie_dip;
extern s32 D_8010A208_dorrie_dip[6];
void func_801079D4_dorrie_dip(omObjData *);

void func_80107690_dorrie_dip(void) {
    s32 unused[16];
    DorrieDipFileTable files = D_8010A194_dorrie_dip;
    omObjData *obj;
    DorrieDipFishWork *work;
    DorrieDipAngleData *angles;
    void *data;
    s32 spr;
    s32 n;
    s32 i;

    obj = omAddObj(0xFE, 10, 0, -1, func_801079D4_dorrie_dip);
    obj->data = HuMemAllocTag(sizeof(DorrieDipFishWork), 31000);
    D_8010A23C_dorrie_dip = obj;
    work = obj->data;
    angles = D_8010A230_dorrie_dip->data;
    for (i = 0; i < 16; i++) {
        unused[i] = 0;
    }
    D_8010A200_dorrie_dip = (u8)(rand8() % 6);
    D_8010A208_dorrie_dip[D_8010A200_dorrie_dip] = 17;
    n = 0;
    for (i = 0; i < 6; i++) {
        if (i != D_8010A200_dorrie_dip) {
            D_8010A208_dorrie_dip[i] = D_800A11D0_main[n];
            data = DataRead(files.file[D_8010A208_dorrie_dip[i]] | 0x210000);
            spr = HmfSprModelCreate(data, 0xA99, 8);
            DataClose(data);
            obj->model[n] = D_800CBB60_main[(s16)spr].model;
            func_8001C2FC_main(obj->model[n], 0x70000000, 0x70000000);
            work->x[n] = sindf(angles->angle[i]) * 450.0f;
            work->dist[n] = 1500.0f;
            work->z[n] = cosdf(angles->angle[i]) * 450.0f;
            work->slot[n] = i;
            work->unk64[n] = 30.0f;
            work->unk8C[n] = 0.0f;
            work->unk78[n] = 0.0f;
            if (n == 0) {
                omSetTra(obj, work->x[0], work->dist[0], work->z[0]);
                omSetSca(obj, 3.0f, 3.0f, 3.0f);
            } else {
                Hu3DModelPosSet(obj->model[n], work->x[n], work->dist[n], work->z[n]);
                Hu3DModelScaleSet(obj->model[n], 3.0f, 3.0f, 3.0f);
            }
            work->flags[n] = 0;
            if (n == 0) {
                obj->model[5] = func_8000B108_main(9, 0x4A9);
            } else {
                obj->model[n + 5] = Hu3DModelLink(obj->model[5]);
            }
            n++;
        }
    }
}

void func_801079D4_dorrie_dip(omObjData *obj) {
    DorrieDipFishWork *work = obj->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    DorrieDipWork *base = D_8010A238_dorrie_dip->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        if (i == 0) {
            omSetTra(obj, work->x[i], work->dist[i], work->z[i]);
        } else {
            Hu3DModelPosSet(obj->model[i], work->x[i], work->dist[i], work->z[i]);
        }
        Hu3DModelPosSet(obj->model[i + 5], work->x[i], work->unk64[i], work->z[i]);
        if (work->flags[i] & 4) {
            work->scale[i] = 1.0f;
        } else {
            work->scale[i] = (1440.0f - work->dist[i]) / 1440.0f;
        }
        Hu3DModelScaleSet(obj->model[i + 5], work->scale[i], 1.0f, work->scale[i]);
        if (work->flags[i] & 1) {
            work->x[i] = sindf(angles->angle[work->slot[i]]) * 450.0f;
            work->dist[i] = D_8010A22C_dorrie_dip + 60.0f;
            work->z[i] = cosdf(angles->angle[work->slot[i]]) * 450.0f;
        }
        if (work->flags[i] & 2) {
            work->dist[i] += work->timer[i];
            work->timer[i] -= 3.0f;
            if (work->dist[i] <= 60.0f) {
                work->dist[i] = 60.0f;
                work->flags[i] &= ~2;
                work->flags[i] |= 1;
            }
        }
        if (work->flags[i] & 4) {
            work->x[i] = base->pos.x;
            work->dist[i] = base->pos.y + 80.0f;
            work->z[i] = base->pos.z;
            work->unk64[i] = base->pos.y + 30.0f;
        }
        if (work->flags[i] & 8) {
            work->dist[i] = sindf(work->unk78[i]) * 50.0f + work->unk8C[i];
            work->unk78[i] += 5.0f;
            if (work->unk78[i] >= 360.0f) {
                work->unk78[i] -= 360.0f;
            }
            func_8000CFA4_main(D_8010A1FA_dorrie_dip, work->x[i], work->dist[i], work->z[i]);
        }
    }
}

void func_80107D08_dorrie_dip(void) {
    DorrieDipFishWork *work = D_8010A23C_dorrie_dip->data;
    s32 i;

    for (i = 0; i < 5; i++) {
        work->flags[i] |= 2;
        work->timer[i] = 0.0f;
        work->dist[i] = 1500.0f;
    }
}

void func_80107D58_dorrie_dip(void) {
    omObjData *obj = omAddObj(0xFE, 2, 3, -1, func_80107EE0_dorrie_dip);
    func_80108128_dorrie_dip_ObjData *work;
    DorrieDipAngleData *angles;

    obj->data = HuMemAllocTag(sizeof(func_80108128_dorrie_dip_ObjData), 0x7918);
    D_8010A234_dorrie_dip = obj;
    work = obj->data;
    angles = D_8010A230_dorrie_dip->data;
    obj->model[0] = func_8000B108_main(0xA00EE, 0x4B9);
    obj->model[1] = func_8000B108_main(9, 0x4A9);
    func_8000B460_main(obj, 0, 0xA00EF);
    func_8000B460_main(obj, 1, 0xA00F6);
    func_8000B460_main(obj, 2, 0xA00F1);
    func_8001C814_main(obj->model[0], 2, 2);
    work->pos.x = sindf(angles->angle[D_8010A200_dorrie_dip]) * 450.0f;
    work->pos.y = 1500.0f;
    work->pos.z = cosdf(angles->angle[D_8010A200_dorrie_dip]) * 450.0f;
    work->unk1C = 30.0f;
    work->unk10 = 0.0f;
    work->unk14 = 0;
    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
}

void func_80107EE0_dorrie_dip(omObjData *obj) {
    func_80108128_dorrie_dip_ObjData *work = obj->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    DorrieDipWork *base = D_8010A238_dorrie_dip->data;

    omSetTra(obj, work->pos.x, work->pos.y, work->pos.z);
    omSetRot(obj, 0.0f, work->unk10, 0.0f);
    Hu3DModelPosSet(obj->model[1], work->pos.x, work->unk1C, work->pos.z);
    if (work->unk14 & 4) {
        work->unk18 = 1.0f;
    } else {
        work->unk18 = (1440.0f - work->pos.y) / 1440.0f;
    }
    Hu3DModelScaleSet(obj->model[1], work->unk18, 1.0f, work->unk18);
    if (work->unk14 & 2) {
        work->pos.x = sindf(angles->angle[D_8010A200_dorrie_dip]) * 450.0f;
        work->pos.y = 50.0f;
        work->pos.z = cosdf(angles->angle[D_8010A200_dorrie_dip]) * 450.0f;
        work->unk10 = angles->angle[D_8010A200_dorrie_dip];
    }
    if (work->unk14 & 1) {
        work->pos.y += work->unk0C;
        work->unk0C -= 3.0f;
        work->unk10 = angles->angle[D_8010A200_dorrie_dip];
        if (work->pos.y <= 60.0f) {
            work->pos.y = 60.0f;
            work->unk14 &= ~1;
            work->unk14 |= 2;
        }
    }
    if (work->unk14 & 4) {
        work->pos.x = base->pos.x;
        work->pos.y = base->pos.y + 60.0f;
        work->pos.z = base->pos.z;
        work->unk1C = base->pos.y + 30.0f;
    }
}

void func_80108128_dorrie_dip(void) {
    func_80108128_dorrie_dip_ObjData *temp_data = D_8010A234_dorrie_dip->data;

    temp_data->unk14 |= 1;
    temp_data->unk0C = 0.0f;
}

void func_80108148_dorrie_dip(void) {
    omAddPrcObj(func_80108174_dorrie_dip, 80, 0, 0);
}

void func_80108174_dorrie_dip(void) {
    func_80107D08_dorrie_dip();
    HuPrcSleep(0x1E);
    func_80108128_dorrie_dip();
    omDelPrcObj(NULL);
}

void func_801081A8_dorrie_dip(void) {
    omAddPrcObj(func_801081D4_dorrie_dip, 80, 0, 0);
}

void func_801081D4_dorrie_dip(void) {
    func_80108128_dorrie_dip_ObjData *work = D_8010A234_dorrie_dip->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    f32 radius;
    f32 speed;
    s32 falling;

    work->unk14 &= ~2;
    if (D_8010A220_dorrie_dip == D_8010A200_dorrie_dip) {
        while (work->unk10 != 0.0f) {
            work->unk10 += 9.0f;
            if (work->unk10 >= 360.0f) {
                work->unk10 = 0.0f;
            }
            HuPrcVSleep();
        }
        func_8001C5B4_main(D_8010A234_dorrie_dip->model[0], D_8010A234_dorrie_dip->motion[1]);
        func_8001C814_main(D_8010A234_dorrie_dip->model[0], 2, 2);
        HuAudFXPlay(0x4E2);
        omDelPrcObj(NULL);
    }
    radius = 450.0f;
    speed = 90.0f;
    falling = 0;
    work->unk10 = angles->angle[D_8010A200_dorrie_dip];
    func_8001C5B4_main(D_8010A234_dorrie_dip->model[0], D_8010A234_dorrie_dip->motion[1]);
    do {
        work->pos.x = radius * sindf(angles->angle[D_8010A200_dorrie_dip]);
        work->pos.y += speed;
        speed -= 10.0f;
        radius += 30.0f;
        if (work->pos.y < 80.0f) {
            work->pos.y = 80.0f;
            if (falling == 0) {
                falling = 1;
                func_8001C5B4_main(D_8010A234_dorrie_dip->model[0], D_8010A234_dorrie_dip->motion[2]);
                func_8001C814_main(D_8010A234_dorrie_dip->model[0], 2, 2);
            }
        }
        work->pos.z = radius * cosdf(angles->angle[D_8010A200_dorrie_dip]);
        HuPrcVSleep();
    } while (radius < 1050.0f);
    omDelPrcObj(NULL);
}

void func_80108458_dorrie_dip(void) {
    omAddPrcObj(func_80108484_dorrie_dip, 80, 0, 0);
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A094_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A0B4_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A0D4_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A0F4_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A114_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A134_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A154_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A174_dorrie_dip);

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_3E_dorrie_dip/2DC4D0", D_8010A194_dorrie_dip);

void func_80108484_dorrie_dip(void) {
    func_80108128_dorrie_dip_ObjData *work = D_8010A234_dorrie_dip->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    s32 i;
    f32 speed;

    for (i = 0; i < 6; i++) {
        angles->flags[i] &= ~1;
        func_8001C258_main(D_8010A230_dorrie_dip->model[i + 6], 4, 4);
        if (i != D_8010A200_dorrie_dip) {
            func_80108EA0_dorrie_dip(i);
        }
    }
    func_8001C814_main(D_8010A224_dorrie_dip->model[1], 1, 1);
    func_801096F0_dorrie_dip();
    work->unk14 &= ~2;
    speed = work->unk10 >= 180.0 ? 9.0f : -9.0f;
    while (work->unk10 != 0.0f) {
        work->unk10 += speed;
        if (work->unk10 >= 360.0f) {
            work->unk10 = 0.0f;
        }
        if (work->unk10 < 0.0f) {
            work->unk10 = 0.0f;
        }
        HuPrcVSleep();
    }
    func_8001C5B4_main(D_8010A234_dorrie_dip->model[0], D_8010A234_dorrie_dip->motion[1]);
    func_8001C814_main(D_8010A234_dorrie_dip->model[0], 2, 2);
    omDelPrcObj(NULL);
}

void func_80108678_dorrie_dip(void) {
    omAddPrcObj(func_801086A4_dorrie_dip, 80, 0, 0);
}

void func_801086A4_dorrie_dip(void) {
    while (TRUE) {
        if (D_800D5558_main[D_8010A1FC_dorrie_dip] & 0x8000) {
            break;
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

void func_80108700_dorrie_dip(void) {
    omAddPrcObj(func_8010872C_dorrie_dip, 80, 0, 0);
}

void func_80037114_main(s16, f32, f32);

void func_8010872C_dorrie_dip(void) {
    s32 sec = 10;
    s32 frames = 30;

    func_80037114_main(GMesCreate(26, 10, 160, 28), 160.0f, 28.0f);
    do {
        if (--frames == 0) {
            frames = 30;
            sec--;
        }
        func_8003F578_main(sec);
        HuPrcVSleep();
        if ((func_800E6E8C_minigame() & 0xFF) == 3) {
            break;
        }
    } while (sec > 0);
    if (D_8010A1F8_dorrie_dip == 0) {
        D_8010A1F8_dorrie_dip = 2;
        func_800E6F0C_minigame(3);
    }
    func_8003F5C0_main();
    omDelPrcObj(NULL);
}


typedef struct DorrieDipDorrieWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[3];
    /* 0x08 */ f32 unk08;
    /* 0x0C */ char unk0C[0xA8];
} DorrieDipDorrieWork; // sizeof 0xB4

extern f32 D_8010A1F0_dorrie_dip;
extern omObjData *D_800EC1C0_minigame[];
void func_8010898C_dorrie_dip(omObjData *obj);
void func_800E1490_minigame(u16);
void func_800E1370_minigame(omObjData *, s32, f32);

void func_80108800_dorrie_dip(void) {
    omObjData *obj = omAddObj(0xFF, 4, 0, -1, func_8010898C_dorrie_dip);
    DorrieDipDorrieWork *work;

    D_8010A224_dorrie_dip = obj;
    work = HuMemAllocTag(sizeof(DorrieDipDorrieWork), 31000);
    obj->data = work;
    obj->model[0] = func_8000B0A0_main(0x5F0000, 0x699);
    obj->model[1] = func_8000B0A0_main(0x5F0001, 0x699);
    obj->model[2] = func_8000B0A0_main(0x5F0003, 0x699);
    obj->model[3] = func_8000B0A0_main(0x5F0004, 0x699);
    D_8010A1F0_dorrie_dip = 1.0f;
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[D_800EBE28_minigame++] = obj;
    memset(obj->data, 0, sizeof(DorrieDipDorrieWork));
    work->unk03 = 1;
    work->unk08 = 0.5f;
    work->unk04 = 0;
    func_800E1370_minigame(obj, 2, 133.0f);
    func_8001C814_main(obj->model[1], 8, 8);
    func_8001C814_main(obj->model[1], 2, 2);
    omSetTra(obj, 0.0f, 13.0f, 0.0f);
    D_8010A244_dorrie_dip = 0.0f;
}


void func_8010898C_dorrie_dip(omObjData *obj) {
    D_8010A22C_dorrie_dip = sindf(D_8010A244_dorrie_dip) * 10.0f - 10.0f;
    D_8010A244_dorrie_dip += 5.0f;
    if (D_8010A244_dorrie_dip >= 360.0f) {
        D_8010A244_dorrie_dip -= 360.0f;
    }
    HmfModelData[obj->model[1]].pos.y = D_8010A22C_dorrie_dip;
    HmfModelData[obj->model[3]].pos.y = D_8010A22C_dorrie_dip + 5.0f;
}

void func_80108A74_dorrie_dip(s16 model, char *name, s16 part, Vec *out) {
    f32 xform[4][4];
    f32 world[4][4];
    f32 local[4][4];
    HmfModel *m;
    f32(*lp)[4];

    func_80016B00_main(model, part, name, lp = local);
    m = &HmfModelData[model];
    func_80088800_main(xform, m->pos.x, m->pos.y, m->pos.z);
    func_80017D24_main(xform, m->rot.x, m->rot.y, m->rot.z);
    func_80017CD0_main(xform, m->scale.x, m->scale.y, m->scale.z);
    func_80018044_main(lp, xform, world);
    out->x = world[0][0] + world[1][0] + world[2][0] + world[3][0];
    out->y = world[0][1] + world[1][1] + world[2][1] + world[3][1];
    out->z = world[0][2] + world[1][2] + world[2][2] + world[3][2];
}

void func_80108C6C_dorrie_dip(omObjData *);
extern omObjData *D_8010A248_dorrie_dip;
typedef struct DorrieDip8B98Work {
    /* 0x00 */ f32 x[6];
    /* 0x18 */ f32 y[6];
    /* 0x30 */ f32 z[6];
    /* 0x48 */ s32 unk48[6];
} DorrieDip8B98Work;

void func_80108B98_dorrie_dip(void) {
    s32 tag = 0xA3D;
    omObjData *obj;
    DorrieDip8B98Work *work;
    s32 i;

    obj = omAddObj(255, 6, 0, -1, func_80108C6C_dorrie_dip);
    D_8010A248_dorrie_dip = obj;
    work = obj->data = HuMemAllocTag(0x60, 31000);
    for (i = 0; i < 6; i++) {
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5D0008, tag);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
        }
        work->unk48[i] = 0;
    }
}

void func_80108C6C_dorrie_dip(omObjData *obj) {
    DorrieDip8B98Work *work = obj->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    s32 i;
    f32 x;
    f32 z;

    for (i = 0; i < 6; i++) {
        x = sindf(angles->angle[i]) * 450.0f;
        z = cosdf(angles->angle[i]) * 450.0f;
        work->x[i] = x;
        work->y[i] = 50.0f;
        work->z[i] = z;
        if (i == 0) {
            omSetTra(obj, work->x[i], work->y[i], work->z[i]);
            omSetRot(obj, CRot.x, 0.0f, 0.0f);
            omSetSca(obj, 1.5f, 1.5f, 1.5f);
        } else {
            Hu3DModelPosSet(obj->model[i], work->x[i], work->y[i], work->z[i]);
            Hu3DModelRotSet(obj->model[i], CRot.x, 0.0f, 0.0f);
            Hu3DModelScaleSet(obj->model[i], 1.5f, 1.5f, 1.5f);
        }
        if (work->unk48[i] & 1) {
            if (D_800CCF58_main[HmfModelData[obj->model[i]].unk02].unk02 <= HmfModelData[obj->model[i]].unk40) {
                func_8001C258_main(obj->model[i], 4, 4);
                work->unk48[i] &= ~1;
            }
        }
    }
}

void func_80108EA0_dorrie_dip(s32 index) {
    DorrieDip8B98Work *effect = D_8010A248_dorrie_dip->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    DorrieDipFishWork *fish = D_8010A23C_dorrie_dip->data;
    DorrieDipWork *base = D_8010A238_dorrie_dip->data;
    s32 slot;
    s32 i;
    f32 x;
    f32 z;

    func_8001C258_main(D_8010A230_dorrie_dip->model[index], 4, 4);
    func_8001C258_main(D_8010A230_dorrie_dip->model[index + 6], 4, 4);
    slot = -1;
    for (i = 0; i < 5; i++) {
        if (fish->slot[i] == index) {
            slot = i;
        }
    }
    if (slot != -1) {
        if (index != D_8010A220_dorrie_dip) {
            func_8001C258_main(D_8010A23C_dorrie_dip->model[slot], 4, 4);
        }
        func_8001C258_main(D_8010A23C_dorrie_dip->model[slot + 5], 4, 4);
    }
    x = sindf(angles->angle[index]) * 450.0f;
    z = cosdf(angles->angle[index]) * 450.0f;
    effect->x[index] = x;
    effect->y[index] = 50.0f;
    effect->z[index] = z;
    if (index == D_8010A220_dorrie_dip) {
        effect->x[index] = base->pos.x;
        effect->y[index] = base->pos.y;
        effect->z[index] = base->pos.z;
    }
    angles->flags[index] &= ~1;
    effect->unk48[index] |= 1;
    func_8001C258_main(D_8010A248_dorrie_dip->model[index], 4, 0);
    func_8001C814_main(D_8010A224_dorrie_dip->model[1], 1, 1);
}

void func_801090C4_dorrie_dip(void) {
    omAddPrcObj(func_801090F0_dorrie_dip, 80, 0, 0);
}

void func_801090F0_dorrie_dip(void) {
    DorriePlayerWork *work = D_800EC598_minigame[0]->data;
    s32 i;

    func_800E5798_minigame(D_800EC598_minigame[0], 0x26);
    for (i = 0; i < 10; i++) {
        work->rotY = i * 90.0f / 10.0f + 270.0f;
        HuPrcVSleep();
    }
    if (D_8010A220_dorrie_dip != -1 && D_8010A208_dorrie_dip[D_8010A220_dorrie_dip] != 0x11) {
        func_800E5798_minigame(D_800EC598_minigame[0], 0xD);
        func_8001C624_main(D_8010A238_dorrie_dip->model[0], HmfModelData[D_8010A238_dorrie_dip->motion[4]].unk02, 0, 10, 0);
        func_80045ED0_main(D_800A178C_main[GwPlayer[work->player].chr][0] | 0x35);
        for (i = 0; i < 60; i++) {
            HuPrcVSleep();
        }
        HuAudFXPlay(0x4E4);
    } else {
        func_800E5798_minigame(D_800EC598_minigame[0], 0xE);
        if (D_8010A220_dorrie_dip == -1) {
            func_8001C624_main(D_8010A238_dorrie_dip->model[0], HmfModelData[D_8010A238_dorrie_dip->motion[3]].unk02, 0, 10, 0);
        }
    }
    omDelPrcObj(NULL);
}

void func_801092E0_dorrie_dip(void) {
    omAddPrcObj(func_8010930C_dorrie_dip, 80, 0, 0);
}

void func_8010930C_dorrie_dip(void) {
    DorrieDipFishWork *work;
    DorrieDipWork *base;
    s32 index;
    s32 i;
    f32 stepX;
    f32 stepZ;
    f32 y;
    f32 angle;

    HuAudFXPlay(0x19);
    work = D_8010A23C_dorrie_dip->data;
    base = D_8010A238_dorrie_dip->data;
    D_8010A1FA_dorrie_dip = func_8000CED8_main(0xB0004, 0x6A9);
    index = -1;
    for (i = 0; i < 5; i++) {
        if (work->slot[i] == D_8010A220_dorrie_dip) {
            index = i;
        }
    }
    if (index == -1) {
        osSyncPrintf("!!\n");
    }
    work->flags[index] &= ~4;
    work->flags[index] &= ~1;
    work->flags[index] |= 8;
    stepX = D_800EC598_minigame[0]->trans.x - base->pos.x;
    stepZ = D_800EC598_minigame[0]->trans.z - base->pos.z;
    y = work->dist[index];
    for (i = 0; i < 30; i++) {
        work->x[index] += stepX / 30.0f;
        angle = i * 180.0f / 30.0f;
        work->unk8C[index] = sindf(angle) * 400.0f + y;
        if (angle > 90.0f) {
            if (work->unk8C[index] < D_800EC598_minigame[0]->trans.y + 300.0f) {
                work->unk8C[index] = D_800EC598_minigame[0]->trans.y + 300.0f;
            }
        }
        work->z[index] += stepZ / 30.0f;
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

void func_801095FC_dorrie_dip(omObjData *);
extern omObjData *D_8010A24C_dorrie_dip;

void func_80109520_dorrie_dip(void) {
    s32 tag = 0x69D;
    omObjData *obj;
    s32 *flags;
    s32 i;

    obj = omAddObj(255, 9, 0, -1, func_801095FC_dorrie_dip);
    D_8010A24C_dorrie_dip = obj;
    flags = obj->data = HuMemAllocTag(0x24, 31000);
    for (i = 0; i < 9; i++) {
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5F000C, tag);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
        }
        flags[i] = 0;
    }
    D_8010A250_dorrie_dip = 0;
}

void func_801095FC_dorrie_dip(omObjData *obj) {
    s32 *flags = obj->data;
    s32 i;

    for (i = 0; i < 9; i++) {
        if (flags[i] & 1) {
            if (D_800CCF58_main[HmfModelData[obj->model[i]].unk02].unk02 <= HmfModelData[obj->model[i]].unk40) {
                func_8001C258_main(obj->model[i], 4, 4);
                flags[i] &= ~1;
            }
        }
    }
}

void func_801096F0_dorrie_dip(void) {
    omAddPrcObj(func_80109738_dorrie_dip, 80, 0, 0);
}

void func_8010971C_dorrie_dip(void) {
    D_8010A250_dorrie_dip &= ~2;
}

void func_80109738_dorrie_dip(void) {
    s32 *flags = D_8010A24C_dorrie_dip->data;
    s32 index;
    s32 i;
    s32 angle;
    s32 dist;
    f32 x;
    f32 z;

    D_8010A250_dorrie_dip |= 2;
    while (D_8010A250_dorrie_dip & 2) {
        if ((rand8() & 0xF) == 0) {
            index = -1;
            for (i = 0; i < 9; i++) {
                if (!(flags[i] & 1)) {
                    index = i;
                    break;
                }
            }
            if (index != -1) {
                flags[index] |= 1;
                angle = rand8() * 2 % 360;
                dist = rand8() * 2 % 500;
                x = dist * sindf(angle);
                z = dist * cosdf(angle);
                if (index == 0) {
                    omSetTra(D_8010A24C_dorrie_dip, x, 0.0f, z);
                } else {
                    Hu3DModelPosSet(D_8010A24C_dorrie_dip->model[index], x, 0.0f, z);
                }
                func_8001C258_main(D_8010A24C_dorrie_dip->model[index], 4, 0);
                func_8001C6A8_main(D_8010A24C_dorrie_dip->model[index], 0.0f);
            }
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
}

void func_80109978_dorrie_dip(void) {
    s32 roll;
    s32 kind;
    s32 total;
    s32 i;
    s32 slot;

    roll = (u8)((rand8() & 0xFF) % 100);
    for (kind = 0, total = 0; kind < 5; kind++) {
        if (roll >= total && roll < total + D_800A11DC_main[kind]) {
            break;
        }
        total += D_800A11DC_main[kind];
    }
    if (kind == 5) {
        kind = 4;
    }
    slot = 0;
    for (i = 0; i < 6; i++) {
        if (D_8010A208_dorrie_dip[i] == kind) {
            slot = i;
        }
    }
    roll = (u8)((rand8() & 0xFF) % 100);
    switch (GwPlayer[D_8010A1FC_dorrie_dip].cpu_difficulty) {
        case 0:
            if (roll < 20) {
                slot = D_8010A200_dorrie_dip;
            }
            break;
        case 1:
            if (roll < 15) {
                slot = D_8010A200_dorrie_dip;
            }
            break;
        case 2:
            if (roll < 10) {
                slot = D_8010A200_dorrie_dip;
            }
            break;
        case 3:
            if (roll < 5) {
                slot = D_8010A200_dorrie_dip;
            }
            break;
    }
    D_8010A254_dorrie_dip.timer = 8;
    D_8010A254_dorrie_dip.index = slot;
    D_8010A254_dorrie_dip.active = 0;
}

void func_80109C14_dorrie_dip(omObjData *);
void func_80109B28_dorrie_dip(void) {
    s32 tag = 0x6BD;
    omObjData *obj;
    DorrieDipFishData *work;
    s32 i;

    obj = omAddObj(255, 6, 0, -1, func_80109C14_dorrie_dip);
    D_8010A260_dorrie_dip = obj;
    work = obj->data = HuMemAllocTag(0x78, 31000);
    for (i = 0; i < 6; i++) {
        if (i == 0) {
            obj->model[0] = func_8000B108_main(0x5F000D, tag);
        } else {
            obj->model[i] = Hu3DModelLink(obj->model[0]);
        }
        work->flags[i] = 0;
        work->scaleX[i] = 1.0f;
    }
}

void func_80109C14_dorrie_dip(omObjData *obj) {
    DorrieDipFishData *work = obj->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;
    s32 i;

    for (i = 0; i < 6; i++) {
        if (i == 0) {
            omSetTra(obj, work->x[i], work->y[i], work->z[i]);
            omSetRot(obj, 0.0f, angles->angle[i], 0.0f);
            omSetSca(obj, work->scaleX[i], 1.0f, 1.0f);
        } else {
            Hu3DModelPosSet(obj->model[i], work->x[i], work->y[i], work->z[i]);
            Hu3DModelRotSet(obj->model[i], 0.0f, angles->angle[i], 0.0f);
            Hu3DModelScaleSet(obj->model[i], work->scaleX[i], 1.0f, 1.0f);
        }
        if (work->flags[i] & 1) {
            work->scaleX[i] = (4.8f - angles->unk30[i]) / 4.8f;
            if (work->scaleX[i] == 0.0f) {
                func_8001C258_main(obj->model[i], 4, 4);
                work->flags[i] &= ~1;
            }
        }
        work->x[i] = sindf(angles->angle[i]) * 450.0f;
        work->y[i] = D_8010A22C_dorrie_dip;
        work->z[i] = cosdf(angles->angle[i]) * 450.0f;
    }
}

void func_80109E1C_dorrie_dip(s32 index) {
    DorrieDipFishData *fish = D_8010A260_dorrie_dip->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;

    fish->flags[index] |= 1;
    fish->x[index] = sindf(angles->angle[index]) * 450.0f;
    fish->y[index] = D_8010A22C_dorrie_dip;
    fish->z[index] = cosdf(angles->angle[index]) * 450.0f;
    func_8001C258_main(D_8010A260_dorrie_dip->model[index], 4, 0);
    func_8001C814_main(D_8010A260_dorrie_dip->model[index], 2, 2);
}

void func_80109F00_dorrie_dip(void) {
    DorriePlayerWork *work = D_800EC598_minigame[0]->data;
    DorrieDipAngleData *angles = D_8010A230_dorrie_dip->data;

    if (D_8010A254_dorrie_dip.active == 0) {
        if (angles->angle[D_8010A254_dorrie_dip.index] >= 175.0f && angles->angle[D_8010A254_dorrie_dip.index] < 185.0f) {
            D_800CDA7C_main[work->pad] |= 0x8000;
            D_800D5558_main[work->pad] |= 0x8000;
            D_8010A254_dorrie_dip.active++;
        }
    }
    if (D_8010A254_dorrie_dip.active != 0) {
        if (--D_8010A254_dorrie_dip.timer == 0) {
            D_800CDA7C_main[work->pad] |= 0x2000;
            D_800D5558_main[work->pad] |= 0x2000;
        }
    }
}
