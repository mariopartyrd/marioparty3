#include "common.h"

extern s32 D_801085EC_ice_rink_risk[];
extern s32 D_801085F8_ice_rink_risk;

extern s32 D_800A178C_main[][6];
void func_80106710_ice_rink_risk(omObjData *, s32, s32, s32);
extern Vec D_80108550_ice_rink_risk;

extern s32 D_800A178C_main[][6];
void func_80106710_ice_rink_risk(omObjData *, s32, s32, s32);
extern Vec D_8010855C_ice_rink_risk;

extern s32 D_800A178C_main[][6];
void func_80106710_ice_rink_risk(omObjData *, s32, s32, s32);
extern Vec D_80108568_ice_rink_risk;

extern s32 D_800A178C_main[][6];
void func_80106710_ice_rink_risk(omObjData *, s32, s32, s32);
extern Vec D_80108574_ice_rink_risk;

typedef struct IceRinkF24Work {
    /* 0x00 */ char unk00[0x53];
    /* 0x53 */ u8 unk53;
} IceRinkF24Work;
typedef struct IceRinkF24Player {
    /* 0x00 */ char unk00[0x14];
    /* 0x14 */ f32 unk14;
} IceRinkF24Player;
extern omObjData *D_800EC1C0_minigame[];

void func_800E3628_minigame(s16, s32);

extern omObjData *D_800EBE70_minigame[];
extern s32 D_80108634_ice_rink_risk;

typedef struct IceRinkBounceWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 speed;
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 bounces;
    /* 0x44 */ char unk44[4];
    /* 0x48 */ f32 size;
    /* 0x4C */ char unk4C[0xA];
    /* 0x56 */ u16 slot;
} IceRinkBounceWork;
extern s16 D_800EB736_minigame;
extern Vec D_800EC298_minigame[];
f32 HuVecDot3F(Vec *, Vec *);

s32 func_8000B638_main(void);
void func_80021BE0_main(void *, s32);
void func_800E1490_minigame(s32);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s32);
void func_800E5EA0_minigame(void *);
void func_8000BB54_main(u16);
void func_8000BBD4_main(u16, s16, s16);
void func_8000BC48_main(u16, s32);
void func_8004B760_main(s16, s16, void *, f32, Vec *, Vec *);
void func_80106554_ice_rink_risk(omObjData *obj);
void func_80107590_ice_rink_risk(omObjData *obj);
void func_80107604_ice_rink_risk(omObjData *obj);
void func_80107678_ice_rink_risk(omObjData *obj);
void func_801076EC_ice_rink_risk(omObjData *obj);
void func_80107760_ice_rink_risk(omObjData *obj);
extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern u16 D_800EBE28_minigame;
extern u8 D_800EBEB0_minigame[];
extern u16 D_800EC1B8_minigame;
extern u16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern u8 D_8010860C_ice_rink_risk[];
extern Vec D_801086D0_ice_rink_risk;
extern Vec D_801086DC_ice_rink_risk;

extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
void func_800DFCDC_minigame(f32, f32, f32);
void func_80108384_ice_rink_risk(omObjData *, f32, f32);

f32 func_800202A8_main(f32);
void func_80088910_main(f32 *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
f32 func_80107CB4_ice_rink_risk(omObjData *, f32, f32, f32);
extern f32 D_800EB720_minigame;
extern f32 D_800EB72C_minigame;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern f32 D_80108688_ice_rink_risk[];

void func_801059A0_ice_rink_risk(void) {
    u8 cam;
    s16 slot;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 64);
    func_800142A0_main(32);
    omInitObjMan(50, 0);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 41.539f, 80.0f, 13000.0f);
    HmfLightDirSet(1, -79.0f, -10.0f, 89.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[D_800EBE28_minigame++] = omAddObj(1, 10, 0, -1, func_80106554_ice_rink_risk);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107590_ice_rink_risk);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107604_ice_rink_risk);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107678_ice_rink_risk);
    D_800EC598_minigame[D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_801076EC_ice_rink_risk);
    D_800EBE70_minigame[D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, func_80107760_ice_rink_risk);
    D_800EBE70_minigame[D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, func_80107760_ice_rink_risk);
    D_800EBE70_minigame[D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, func_80107760_ice_rink_risk);
    D_801086DC_ice_rink_risk.x = 0.0f;
    D_801086DC_ice_rink_risk.y = 18.995f;
    D_801086DC_ice_rink_risk.z = -31.245f;
    D_801086D0_ice_rink_risk.x = 0.0f;
    D_801086D0_ice_rink_risk.y = 1100.0f;
    D_801086D0_ice_rink_risk.z = 710.785f;
    slot = InitEspriteSlot(func_8000B838_main(0x3A0003), 0, 1);
    func_8000BB54_main(slot);
    func_8000BBD4_main(slot, 160, 120);
    func_8000BC48_main(slot, 0x4000);
    func_8004B760_main(100, slot, NULL, 41.539f, &D_801086D0_ice_rink_risk, &D_801086DC_ice_rink_risk);
    CZoom *= 1.25f;
    WipeCreateIn(0xFF, 16);
    func_800E5EA0_minigame(D_8010860C_ice_rink_risk);
    D_800EB930_minigame = 53;
    D_800EB932_minigame = 20;
}

void func_80105E34_ice_rink_risk(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

void func_80105E60_ice_rink_risk(void) {
    D_801085EC_ice_rink_risk[D_801085F8_ice_rink_risk] = 1;
    D_801085F8_ice_rink_risk++;
    HuAudFXPlay(0x3D3);
}

void func_80105EA4_ice_rink_risk(void) {
    omObjData *obj;
    s32 i;

    for (i = 0; i < D_801085F8_ice_rink_risk; i++) {
        obj = D_800EBE70_minigame[i];
        func_8001C258_main(obj->model[2], 4, 0);
        func_8001C6A8_main(obj->model[2], 0.0f);
        Hu3DModelPosSet(obj->model[2], obj->trans.x, obj->trans.y, obj->trans.z);
        Hu3DModelScaleSet(obj->model[2], 1.2f, 1.2f, 1.2f);
        func_8001C258_main(obj->model[0], 4, 4);
        func_8001C258_main(obj->model[1], 4, 4);
        obj->func = NULL;
    }
    D_80108634_ice_rink_risk = 0;
}

typedef struct IceRinkHitPos {
    /* 0x00 */ s32 hitBy;
    /* 0x04 */ s32 timer;
    /* 0x08 */ Vec pos;
} IceRinkHitPos; // sizeof 0x14
extern IceRinkHitPos D_801085B0_ice_rink_risk[];

void func_80105FAC_ice_rink_risk(omObjData *obj) {
    s32 i;
    s32 j;
    s32 busy;

    for (i = 0; i < 3; i++) {
        if (D_801085B0_ice_rink_risk[i].timer == 0) {
            busy = 0;
            for (j = 0; j < 3; j++) {
                if (j != i && D_801085B0_ice_rink_risk[j].hitBy == i) {
                    if (D_801085B0_ice_rink_risk[i].timer == D_801085B0_ice_rink_risk[j].timer) {
                        D_801085B0_ice_rink_risk[j].timer = 5;
                        D_801085B0_ice_rink_risk[j].hitBy = -1;
                    } else {
                        busy = 1;
                    }
                }
            }
            if (busy == 0) {
                func_8001C258_main(obj->model[i + 1], 4, 0);
                Hu3DModelPosSet(obj->model[i + 1], D_801085B0_ice_rink_risk[i].pos.x, D_801085B0_ice_rink_risk[i].pos.y, D_801085B0_ice_rink_risk[i].pos.z);
                func_8001C6A8_main(obj->model[i + 1], 0.0f);
            }
            D_801085B0_ice_rink_risk[i].timer++;
        } else {
            D_801085B0_ice_rink_risk[i].timer++;
            if (D_801085B0_ice_rink_risk[i].timer >= 16) {
                D_801085B0_ice_rink_risk[i].hitBy = -1;
            }
        }
    }
}

void func_80045ED0_main(s32);
u16 func_800E6E9C_minigame(void);
void func_800E6F0C_minigame(s32);
u8 func_800E6F40_minigame(void);
s32 func_800E5798_minigame(omObjData *, u16);
extern u8 D_800D6A90_main;
extern s16 D_800EB934_minigame;
extern s32 D_801085FC_ice_rink_risk[];
extern s8 D_80108612_ice_rink_risk;
extern s8 D_80108624_ice_rink_risk[];
extern s32 D_80108638_ice_rink_risk;

typedef struct IceRinkPlayerWork {
    /* 0x00 */ char unk00[0x3C];
    /* 0x3C */ f32 speed;
    /* 0x40 */ char unk40[0x19];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[6];
    /* 0x60 */ f32 rotY;
} IceRinkPlayerWork;

void func_80106198_ice_rink_risk(omObjData *obj) {
    IceRinkPlayerWork *work;
    omObjData *player;
    s32 alive = 0;
    s32 i;
    s32 j;
    u16 time;

    if (func_80049F98_main() + D_800D6A90_main != 0) {
        return;
    }
    for (i = 0; i < 4; i++) {
        if (D_801085FC_ice_rink_risk[i] == 1) {
            alive += D_801085FC_ice_rink_risk[i];
        }
    }
    time = func_800E6E9C_minigame();
    switch (func_800E6F40_minigame()) {
        case 0:
            if (time == 5) {
                HuAudFXPlay(0x3D5);
            }
            break;
        case 2:
            func_80105FAC_ice_rink_risk(obj);
            switch (D_80108638_ice_rink_risk) {
                case 0:
                case 300:
                case 600:
                    func_80105E60_ice_rink_risk();
                    break;
            }
            if (alive < 2) {
                func_800E6F0C_minigame(3);
            }
            D_80108638_ice_rink_risk++;
            break;
        case 3:
            if (D_80108634_ice_rink_risk == 1) {
                func_80105EA4_ice_rink_risk();
            }
            if (alive == 0) {
                D_80108612_ice_rink_risk = 4;
            } else {
                D_80108612_ice_rink_risk = alive - 1;
                j = 0;
                for (i = 0; i < 4; i++) {
                    if (D_801085FC_ice_rink_risk[i] == 1) {
                        D_80108624_ice_rink_risk[j++] = i;
                    }
                }
            }
            for (i = 0; i < 4; i++) {
                if (D_801085FC_ice_rink_risk[i] == 1) {
                    player = D_800EC598_minigame[i];
                    ((IceRinkPlayerWork *)player->data)->speed *= 0.8f;
                }
            }
            break;
        case 4:
            if (D_800EB934_minigame == 1) {
                for (i = 0; i < 4; i++) {
                    if (D_801085FC_ice_rink_risk[i] == 1) {
                        player = D_800EC598_minigame[i];
                        work = player->data;
                        func_800E5798_minigame(player, 13);
                        GwPlayer[work->player].bonusCoin += 10;
                        func_80045ED0_main(D_800A178C_main[GwPlayer[work->player].chr][0] | 0x2F);
                    }
                }
            }
            break;
        case 5:
            WipeCreateOut(0, 20);
            obj->func = func_80105E34_ice_rink_risk;
            break;
    }
    for (i = 0; i < D_800EC280_minigame; i++) {
        ((IceRinkPlayerWork *)D_800EC598_minigame[i]->data)->rotY = CRot.y;
    }
    if (D_800D530C_main == 1) {
        WipeCreateOut(0, 20);
        HuAudSeqFadeOut(30);
        func_8004AB0C_main(30);
        obj->func = func_80105E34_ice_rink_risk;
    }
}

typedef struct IceRinkMgWork {
    char pad0[3];
    u8 unk03;
    u8 unk04;
    char pad5[0xAF];
} IceRinkMgWork;
void *HuMemAllocTag(s32 size, s16 tag);
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1404_minigame(omObjData *, f32, f32);
void func_800E1468_minigame(omObjData *);
void func_800E147C_minigame(omObjData *);
extern f32 D_800EB73C_minigame;
void func_80106198_ice_rink_risk(omObjData *);

void func_80106554_ice_rink_risk(omObjData *obj) {
    IceRinkMgWork *work;

    D_800EB73C_minigame = 20.0f;
    obj->model[0] = func_8000B0A0_main(0x3A0001, 0x80019);
    obj->model[1] = func_8000B108_main(8, 0x88D);
    obj->model[2] = func_8000B108_main(8, 0x88D);
    obj->model[3] = func_8000B108_main(8, 0x88D);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = 0.0f;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.0f;
    Hu3DModelPosSet(obj->model[0], obj->trans.x, obj->trans.y, obj->trans.z);
    work = HuMemAllocTag(0xB4, 0x7918);
    obj->data = work;
    memset(work, 0, 0xB4);
    obj->func = func_80106198_ice_rink_risk;
    work->unk03 = 1;
    func_800E147C_minigame(obj);
    func_800E1404_minigame(obj, 100.0f, 500.0f);
    func_800E1304_minigame(obj, 0.1f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 25.0f);
    func_800E1468_minigame(obj);
    work->unk04 = 0;
    obj->scale.x = obj->scale.z = 1.25f;
    Hu3DModelScaleSet(obj->model[1], 0.75f, 0.75f, 0.75f);
    Hu3DModelScaleSet(obj->model[2], 0.75f, 0.75f, 0.75f);
    Hu3DModelScaleSet(obj->model[3], 0.75f, 0.75f, 0.75f);
    omSetStatBit(obj, 0xA0);
}

typedef struct IceRinkSkaterSetup {
    /* 0x00 */ char unk00[0x59];
    /* 0x59 */ s8 player;
    /* 0x5A */ char unk5A[0x92];
    /* 0xEC */ void *hitFunc;
} IceRinkSkaterSetup;
void func_800E1BA8_minigame(omObjData *, u32, s32, u16, s32, s32);
void func_800E5A00_minigame(omObjData *, u16, s32, s32, u16);
void func_800E5978_minigame(omObjData *obj, u16 index, s32 dataNum, s16 attr, u16 arg4);
void func_800E3568_minigame(void *, s32, void *);
void func_800E149C_minigame(omObjData *, s32, s32);
s32 func_80106A60_ice_rink_risk(omObjData *obj, omObjData *other);
s32 func_80106E20_ice_rink_risk(omObjData *obj);
s32 func_80106FC0_ice_rink_risk(omObjData *obj);

void func_80106710_ice_rink_risk(omObjData *obj, s32 arg1, s32 arg2, s32 arg3) {
    IceRinkSkaterSetup *work;
    s32 chr;

    func_800E1BA8_minigame(obj, arg1, arg2, arg3, 0xA99, 0xA99);
    work = obj->data;
    chr = GwPlayer[work->player].chr;
    obj->model[3] = func_8000B108_main(3, 0x88D);
    obj->model[4] = func_8000B108_main(4, 0x88D);
    obj->model[5] = func_8000B108_main(6, 0x88D);
    obj->model[7] = func_8000B108_main(8, 0x88D);
    func_800E5A00_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5A00_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5A00_minigame(obj, 2, func_80017BB8_main(chr, 2), 1, 0);
    func_800E5A00_minigame(obj, 6, func_80017BB8_main(chr, 4), 1, 19);
    func_800E5A00_minigame(obj, 9, func_80017BB8_main(chr, 7), 1, 39);
    func_800E5A00_minigame(obj, 17, func_80017BB8_main(chr, 14), 1, 15);
    func_800E5A00_minigame(obj, 10, func_80017BB8_main(chr, 17), 1, 39);
    func_800E5A00_minigame(obj, 21, func_80017BB8_main(chr, 31), 0, 0);
    func_800E5A00_minigame(obj, 3, func_80017BB8_main(chr, 29), 1, 0);
    func_800E5A00_minigame(obj, 4, func_80017BB8_main(chr, 30), 1, 0);
    func_800E5A00_minigame(obj, 30, func_80017BB8_main(chr, 32), 2, 0);
    func_800E5A00_minigame(obj, 31, func_80017BB8_main(chr, 33), 2, 0);
    func_800E5A00_minigame(obj, 32, func_80017BB8_main(chr, 34), 0, 0);
    func_800E5A00_minigame(obj, 38, func_80017BB8_main(chr, 26), 1, 0);
    func_800E5978_minigame(obj, 13, func_80017BB8_main(chr, 47), 1, 120);
    func_800E5978_minigame(obj, 14, func_80017BB8_main(chr, 54), 1, 120);
    work->hitFunc = func_80106A60_ice_rink_risk;
    func_800E149C_minigame(obj, 0, 2);
    func_800E3568_minigame(work, 0, func_80106FC0_ice_rink_risk);
    func_800E3568_minigame(work, 1, func_80106E20_ice_rink_risk);
}

typedef struct IceRinkSkaterWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 speed;
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ char unk44[0xC];
    /* 0x50 */ u16 flags;
    /* 0x52 */ char unk52[5];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58;
    /* 0x59 */ s8 player;
} IceRinkSkaterWork;

extern s32 D_801085FC_ice_rink_risk[];
extern s32 D_8010864C_ice_rink_risk[];
extern f32 D_800EB744_minigame;
extern f32 D_800EB760_minigame;
u8 func_800E6E8C_minigame(void);
s32 func_800E5798_minigame(omObjData *, u16);
void func_800E4C88_minigame(omObjData *, u8, f32, f32, f32, s32, s32);
void func_800202FC_main(Vec *);
void func_80106C54_ice_rink_risk(omObjData *);

s32 func_80106A60_ice_rink_risk(omObjData *obj, omObjData *other) {
    IceRinkSkaterWork *work = obj->data;
    f32 x;
    f32 y;
    f32 z;
    Vec dir;
    f32 dist;

    if (func_800E6E8C_minigame() == 2) {
        x = obj->trans.x;
        y = obj->trans.y;
        z = obj->trans.z;
        dir.x = x - other->trans.x;
        dir.y = obj->trans.y - other->trans.y;
        dir.z = obj->trans.z - other->trans.z;
        dist = HuSqrtf(dir.x * dir.x + dir.y * dir.y + dir.z * dir.z) * 0.5f;
        func_800202FC_main(&dir);
        x += dist * dir.x;
        y += dist * dir.y;
        z += dist * dir.z;
        func_8004AC98_main(0x3D4, work->player);
        func_8004ACE0_main(0x286, work->player);
        func_800E5798_minigame(obj, 0x26);
        work->speed = -D_800EB744_minigame;
        work->angle = atan2df(obj->trans.x, obj->trans.z);
        work->unk40 = D_800EB760_minigame * 0.8f;
        func_8001C258_main(obj->model[1], 4, 4);
        func_800E4C88_minigame(obj, 7, x, y, z, 0, 0);
        D_801085FC_ice_rink_risk[work->player] = 0;
        obj->func = func_80106C54_ice_rink_risk;
        work->flags |= 0x400;
        D_8010864C_ice_rink_risk[work->player] = 1;
        omVibrate(work->player, 2, 2, 20);
    }
    return 1;
}

extern s32 D_8010863C_ice_rink_risk[];
extern f32 D_800EB744_minigame;
extern f32 D_800EB748_minigame;
extern f32 D_800EB774_minigame;

void func_80106C54_ice_rink_risk(omObjData *obj) {
    IceRinkSkaterWork *work = obj->data;
    f32 x = obj->trans.x;
    f32 y = obj->trans.y;
    f32 z = obj->trans.z;
    f32 speed;

    if (D_8010863C_ice_rink_risk[work->player] == 0) {
        if (work->speed != -D_800EB744_minigame) {
            work->speed = -D_800EB744_minigame;
        }
    }
    speed = work->speed;
    if (speed > D_800EB774_minigame) {
        speed = D_800EB774_minigame;
    }
    y += speed * speed * (work->speed >= 0.0f ? -35.0f : 35.0f);
    work->speed += D_800EB748_minigame * 0.5f;
    x += sindf(work->angle) * work->unk40;
    z += cosdf(work->angle) * work->unk40;
    if (HuSqrtf(x * x + y * y + z * z) > 2000.0f) {
        obj->func = NULL;
        func_8001C258_main(obj->model[0], 4, 4);
    }
    func_8001C258_main(obj->model[1], 4, 4);
    D_8010863C_ice_rink_risk[work->player]++;
    obj->trans.x = x;
    obj->trans.y = y;
    obj->trans.z = z;
}

extern u16 D_801086EA_ice_rink_risk;
extern u16 D_801086EE_ice_rink_risk;
extern u8 D_801086F3_ice_rink_risk;
extern u8 D_801086F7_ice_rink_risk;
extern s32 D_801085FC_ice_rink_risk[];
extern s32 D_8010864C_ice_rink_risk[];
extern f32 D_800EB744_minigame;
extern f32 D_800EB760_minigame;
s32 func_800E5798_minigame(omObjData *, u16);
void func_80106C54_ice_rink_risk(omObjData *);

s32 func_80106E20_ice_rink_risk(omObjData *obj) {
    IceRinkSkaterWork *work = obj->data;

    if (GwPlayer[work->player].stat & 1) {
        D_800D5558_main[work->pad] = D_801086EE_ice_rink_risk;
        D_800CDA7C_main[work->pad] = D_801086EA_ice_rink_risk;
        D_800CBB6E_main[work->pad] = D_801086F3_ice_rink_risk;
        D_800D20A1_main[work->pad] = D_801086F7_ice_rink_risk;
    }
    if (obj->trans.y < -2000.0f) {
        obj->func = NULL;
        func_8001C258_main(obj->model[0], 4, 4);
    }
    if (D_8010864C_ice_rink_risk[work->player] == 1) {
        func_800E5798_minigame(obj, 0x26);
        work->speed = -D_800EB744_minigame;
        work->angle = atan2df(obj->trans.x, obj->trans.z);
        work->unk40 = D_800EB760_minigame * 0.8f;
        func_8001C258_main(obj->model[1], 4, 4);
        D_801085FC_ice_rink_risk[work->player] = 0;
        obj->func = func_80106C54_ice_rink_risk;
        work->flags |= 0x400;
    }
    return 1;
}

typedef struct IceCpuWork {
    /* 0x00 */ char unk00[0x38];
    /* 0x38 */ f32 unk38;
    /* 0x3C */ char unk3C[0x1B];
    /* 0x57 */ s8 pad;
    /* 0x58 */ char unk58[1];
    /* 0x59 */ s8 player;
} IceCpuWork;
extern s8 D_8010865C_ice_rink_risk[][2];
extern f32 D_80108664_ice_rink_risk[];
extern f32 D_80108674_ice_rink_risk[];
extern s32 D_801086E8_ice_rink_risk;
extern s32 D_801086EC_ice_rink_risk;
extern s32 D_801086F0_ice_rink_risk;
extern s32 D_801086F4_ice_rink_risk;

s32 func_80106FC0_ice_rink_risk(omObjData *obj) {
    Vec dir;
    IceCpuWork *work;
    omObjData *other;
    s32 player;
    s32 pad;
    u8 level;
    s32 i;
    s32 near;
    f32 best;
    f32 dist;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 angle;
    f32 d1;

    work = obj->data;
    player = work->player;
    pad = work->pad;
    if ((u8)func_800E6E8C_minigame() != 2 || (GwPlayer[player].stat & 1)) {
        D_801086EC_ice_rink_risk = D_800D5558_main[pad];
        D_801086E8_ice_rink_risk = (u16)D_800CDA7C_main[pad];
        D_801086F0_ice_rink_risk = D_800CBB6E_main[pad];
        D_801086F4_ice_rink_risk = D_800D20A1_main[pad];
        D_800D20A1_main[pad] = 0;
        D_800CBB6E_main[pad] = 0;
        D_800D5558_main[pad] = 0;
        D_800CDA7C_main[pad] = 0;
        level = GwPlayer[work->player].cpu_difficulty;
        if (work->unk38 != 1000.0f) {
            D_800CBB6E_main[pad] = D_8010865C_ice_rink_risk[player][0];
            D_800D20A1_main[pad] = D_8010865C_ice_rink_risk[player][1];
            D_800CDA7C_main[pad] |= 0x8000;
        } else {
            best = 20000.0f;
            near = -1;
            for (i = 0; i < D_801085F8_ice_rink_risk; i++) {
                other = D_800EBE70_minigame[i];
                dx = obj->trans.x - other->trans.x;
                dy = obj->trans.y - other->trans.y;
                dz = obj->trans.z - other->trans.z;
                dist = HuSqrtf(dx * dx + dy * dy + dz * dz);
                if (dist < best) {
                    best = dist;
                    near = i;
                }
            }
            if (best < D_80108674_ice_rink_risk[level] + 150.0f) {
                other = D_800EBE70_minigame[near];
                dir.x = obj->trans.x - other->trans.x;
                dir.y = 0.0f;
                dir.z = obj->trans.z - other->trans.z;
                func_800202FC_main(&dir);
                D_800CBB6E_main[pad] = dir.x * 60.0f * D_80108664_ice_rink_risk[level];
                D_800D20A1_main[pad] = dir.z * -60.0f * D_80108664_ice_rink_risk[level];
                D_800D5558_main[pad] |= 0x8000;
            } else if (best < 400.0f) {
                other = D_800EBE70_minigame[near];
                dx = obj->trans.x;
                dz = obj->trans.z;
                dist = HuSqrtf(dx * dx + dz * dz);
                angle = atan2df(dx, dz);
                dx = sindf(angle + 10.0f) * dist - other->trans.x;
                dz = cosdf(angle + 10.0f) * dist - other->trans.z;
                d1 = HuSqrtf(dx * dx + dz * dz);
                dx = sindf(angle - 10.0f) * dist - other->trans.x;
                dz = cosdf(angle - 10.0f) * dist - other->trans.z;
                if (HuSqrtf(dx * dx + dz * dz) < d1) {
                    dx = sindf(angle + 10.0f) * dist;
                    dz = cosdf(angle + 10.0f) * dist;
                } else {
                    dx = sindf(angle - 10.0f) * dist;
                    dz = cosdf(angle - 10.0f) * dist;
                }
                dir.x = dx - obj->trans.x;
                dir.y = 0.0f;
                dir.z = dz - obj->trans.z;
                func_800202FC_main(&dir);
                D_800CBB6E_main[pad] = dir.x * 60.0f * D_80108664_ice_rink_risk[level];
                D_800D20A1_main[pad] = dir.z * -60.0f * D_80108664_ice_rink_risk[level];
            } else {
                dx = obj->trans.x;
                dz = obj->trans.z;
                if (HuSqrtf(dx * dx + dz * dz) > 350.0f) {
                    dir.x = -obj->trans.x;
                    dir.y = 0.0f;
                    dir.z = -obj->trans.z;
                    func_800202FC_main(&dir);
                    D_800CBB6E_main[pad] = dir.x * 60.0f * D_80108664_ice_rink_risk[level];
                    D_800D20A1_main[pad] = dir.z * -60.0f * D_80108664_ice_rink_risk[level];
                }
            }
        }
        D_8010865C_ice_rink_risk[player][0] = D_800CBB6E_main[pad];
        D_8010865C_ice_rink_risk[player][1] = D_800D20A1_main[pad];
    }
    return 1;
}

void func_80107590_ice_rink_risk(omObjData *obj) {
    func_80106710_ice_rink_risk(obj, D_800A178C_main[GwPlayer[0].chr][0], D_800A178C_main[GwPlayer[0].chr][2], 0);
    obj->trans.x = D_80108550_ice_rink_risk.x;
    obj->trans.y = D_80108550_ice_rink_risk.y;
    obj->trans.z = D_80108550_ice_rink_risk.z;
}

void func_80107604_ice_rink_risk(omObjData *obj) {
    func_80106710_ice_rink_risk(obj, D_800A178C_main[GwPlayer[1].chr][0], D_800A178C_main[GwPlayer[1].chr][2], 1);
    obj->trans.x = D_8010855C_ice_rink_risk.x;
    obj->trans.y = D_8010855C_ice_rink_risk.y;
    obj->trans.z = D_8010855C_ice_rink_risk.z;
}

void func_80107678_ice_rink_risk(omObjData *obj) {
    func_80106710_ice_rink_risk(obj, D_800A178C_main[GwPlayer[2].chr][0], D_800A178C_main[GwPlayer[2].chr][2], 2);
    obj->trans.x = D_80108568_ice_rink_risk.x;
    obj->trans.y = D_80108568_ice_rink_risk.y;
    obj->trans.z = D_80108568_ice_rink_risk.z;
}

void func_801076EC_ice_rink_risk(omObjData *obj) {
    func_80106710_ice_rink_risk(obj, D_800A178C_main[GwPlayer[3].chr][0], D_800A178C_main[GwPlayer[3].chr][2], 3);
    obj->trans.x = D_80108574_ice_rink_risk.x;
    obj->trans.y = D_80108574_ice_rink_risk.y;
    obj->trans.z = D_80108574_ice_rink_risk.z;
}

typedef struct IceRinkCoinWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ f32 angle;
    /* 0x40 */ f32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ u16 flags;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ char unk53;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ char unk55;
    /* 0x56 */ u16 slot;
    /* 0x58 */ char unk58[0x1C];
    /* 0x74 */ f32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char unk80[4];
    /* 0x84 */ s32 unk84[9];
} IceRinkCoinWork;
extern Vec D_80108580_ice_rink_risk[];
extern s32 D_80108684_ice_rink_risk;
s16 func_8000B0D4_main(s32, s32);
void func_800E149C_minigame(omObjData *, s32, s32);
void func_800E3584_minigame(s16);
void func_8010796C_ice_rink_risk(omObjData *);

void func_80107760_ice_rink_risk(omObjData *obj) {
    IceRinkCoinWork *work;
    s32 i;

    obj->data = HuMemAllocTag(0xAC, 0x7918);
    memset(obj->data, 0, 0xAC);
    work = obj->data;
    obj->model[0] = func_8000B0A0_main(0x3A0000, 0x899);
    obj->model[1] = func_8000B0D4_main(9, 0xADD);
    obj->model[2] = func_8000B108_main(0x3A0002, 0xADD);
    func_800E3584_minigame(obj->model[1]);
    obj->func = func_8010796C_ice_rink_risk;
    work->unk44 = 0.3f;
    work->unk48 = 60.0f;
    work->unk34 = 50.0f;
    work->angle = (rand8() & 0xFF) * (360.0f / 255.0f);
    work->unk78 = 0;
    work->unk52 = 7;
    work->unk7C = 0;
    work->flags = 0;
    work->unk40 = 11.0f;
    work->unk74 = 0.5f;
    work->slot = D_80108684_ice_rink_risk;
    work->unk54 = 1;
    for (i = 0; i < 9; i++) {
        work->unk84[i] = 0;
    }
    func_800E149C_minigame(obj, 0, 2);
    obj->trans.x = (rand8() & 0xFF) >> 2;
    obj->trans.y = D_80108580_ice_rink_risk[D_80108684_ice_rink_risk].y;
    obj->trans.z = (rand8() & 0xFF) >> 2;
    obj->scale.x = obj->scale.y = obj->scale.z = 1.2f;
    D_80108684_ice_rink_risk++;
}

void func_8010796C_ice_rink_risk(omObjData *obj) {
    IceRinkCoinWork *work = obj->data;
    f32 x;
    f32 y;
    f32 z;
    f32 ground;
    f32 angle;
    s32 hit;
    s32 i;

    if (D_801085EC_ice_rink_risk[work->slot] == 0) {
        return;
    }
    D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
    x = obj->trans.x;
    y = obj->trans.y;
    z = obj->trans.z;
    angle = work->angle;
    if (work->unk40 > 25.0f) {
        work->unk40 = 25.0f;
    }
    x += sindf(angle) * work->unk40;
    z += cosdf(angle) * work->unk40;
    if (work->unk38 != 1000.0f) {
        y += work->unk38 * work->unk38 * (work->unk38 >= 0.0f ? -35.0f : 35.0f);
        work->unk38 += D_800EB72C_minigame;
        if (work->unk38 > D_800EB720_minigame) {
            work->unk38 = D_800EB720_minigame;
        }
        ground = func_80107CB4_ice_rink_risk(obj, x, y, z);
        if (y < ground) {
            do {
                y = ground;
                hit = 1;
            } while (0);
            // always true here, but the original has this test too
            if (hit) {
                work->unk38 = -work->unk38 * 0.7f;
                if (work->unk38 >= -0.4f) {
                    work->unk38 = 1000.0f;
                }
                for (i = 0; i < 4; i++) {
                    if (D_801085FC_ice_rink_risk[((IceRinkPlayerWork *)D_800EC598_minigame[i])->player] == 1) {
                        omVibrate(((IceRinkPlayerWork *)D_800EC598_minigame[i])->player, 2, 3, 10);
                    }
                }
            }
        }
    } else {
        y = func_80107CB4_ice_rink_risk(obj, x, y, z);
    }
    func_800E17D4_minigame(obj, x + D_800EBE2C_minigame, y, z + D_800EC5D8_minigame);
    D_80108688_ice_rink_risk[work->slot] += work->unk40 / 5.0f;
    D_80108688_ice_rink_risk[work->slot] = func_800202A8_main(D_80108688_ice_rink_risk[work->slot]);
    func_80088910_main(HmfModelData[obj->model[0]].mtx, 0.0f, D_80108688_ice_rink_risk[work->slot], 0.0f);
}

typedef struct IceRinkPuckWork {
    /* 0x00 */ char unk00[0x48];
    /* 0x48 */ f32 unk48;
} IceRinkPuckWork;
void func_80107F58_ice_rink_risk(omObjData *, f32, f32, f32);
void func_80108134_ice_rink_risk(omObjData *, f32 *);
f32 func_80107D14_ice_rink_risk(omObjData *, Vec *);

f32 func_80107CB4_ice_rink_risk(omObjData *obj, f32 x, f32 y, f32 z) {
    IceRinkPuckWork *work = obj->data;
    f32 v[4];

    v[0] = x;
    v[1] = y;
    v[2] = z;
    v[3] = work->unk48;
    func_80107F58_ice_rink_risk(obj, x, y, z);
    func_80108134_ice_rink_risk(obj, v);
    return func_80107D14_ice_rink_risk(obj, (Vec *)v);
}

typedef struct IceRinkD14Work {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
} IceRinkD14Work;
void func_80107DEC_ice_rink_risk(omObjData *obj, f32 x, f32 y, f32 z, f32 ground, s32 arg5);
f32 func_80107F24_ice_rink_risk(omObjData *obj, s32 unused, Vec *dir);

f32 func_80107D14_ice_rink_risk(omObjData *obj, Vec *pos) {
    IceRinkD14Work *work = obj->data;
    f32 y = pos->y;
    Vec dir;
    f32 ground;
    f32 height;

    height = func_80107F24_ice_rink_risk(obj, (s32)pos, &dir);
    ground = height;
    if (height < y - work->unk34 || y + work->unk34 <= height) {
        if (work->unk38 == 1000.0f) {
            work->unk38 = 0.0f;
        }
        height = y;
    }
    func_80107DEC_ice_rink_risk(obj, pos->x, height, pos->z, ground, (s32)&dir);
    return height;
}

void func_80107DEC_ice_rink_risk(omObjData *obj, f32 x, f32 y, f32 z, f32 ground, s32 arg5) {
    IceRinkF24Work *work = obj->data;
    f32 scale = 1.0f;
    f32 dy;

    if (obj->model[1] != 0) {
        dy = y - ground;
        if (dy != 0.0f) {
            if (dy > 900.0f) {
                scale = 0.1f;
            } else {
                scale = 1.0f - fabsf(dy) / 1000.0f;
            }
            *(s8 *)&work->unk53 = -1;
        }
        Hu3DModelPosSet(obj->model[1], x, ground + 5.0f, z);
        Hu3DModelScaleSet(obj->model[1], scale, 1.0f, scale);
        func_800E3628_minigame(obj->model[1], arg5);
        func_8001C258_main(obj->model[1], 4, 0);
    }
}

f32 func_80107F24_ice_rink_risk(omObjData *obj, s32 unused, Vec *dir) {
    IceRinkF24Work *work = obj->data;
    IceRinkF24Player *player;
    f32 value;

    work->unk53 = 0;
    player = D_800EC1C0_minigame[0]->data;
    value = player->unk14;
    dir->x = 0.0f;
    dir->y = 1.0f;
    dir->z = 0.0f;
    return value;
}

void func_80107F58_ice_rink_risk(omObjData *obj, f32 x, f32 y, f32 z) {
    IceRinkBounceWork *work = obj->data;
    IceRinkBounceWork *other;
    omObjData *target;
    f32 dx;
    f32 dy;
    f32 dz;
    f32 dist;
    s32 i;
    s32 still;

    for (i = 0; i < D_801085F8_ice_rink_risk; i++) {
        if (i != work->slot) {
            target = D_800EBE70_minigame[i];
            other = target->data;
            dx = target->trans.x - (x + D_800EBE2C_minigame);
            dy = target->trans.y - y;
            dz = target->trans.z - (z + D_800EC5D8_minigame);
            dist = HuSqrtf(dx * dx + dy * dy + dz * dz) - 2.0f * work->size;
            if (dist < 0.0f) {
                still = work->speed == 0.0f; // unused, but gcc only hoists the 0.0f above out of the loop with it
                if (work->speed == 1000.0f) {
                    func_800DFCDC_minigame(dx, dz, dist);
                }
                func_80108384_ice_rink_risk(obj, dx, dz);
                if (D_801085B0_ice_rink_risk[work->slot].timer >= 16) {
                    D_801085B0_ice_rink_risk[work->slot].hitBy = other->slot;
                    D_801085B0_ice_rink_risk[work->slot].timer = 0;
                }
            }
        }
    }
}

extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern f32 D_800EC240_minigame[];
extern f32 D_800EBE30_minigame[];
void func_800DC7D8_minigame(omObjData *, f32 *);
void func_800E28BC_minigame(f32 *, f32 *, f32 *, omObjData *);
void func_800E2B58_minigame(f32 *, Vec *);
void func_8010826C_ice_rink_risk(omObjData *obj);

void func_80108134_ice_rink_risk(omObjData *obj, f32 *pos) {
    f32 center[4];
    f32 local[4];
    f32 world[3];
    IceRinkD14Work *work = obj->data;
    omObjData *target;

    center[0] = pos[0];
    center[1] = work->unk34 / 2.0f + pos[1];
    center[2] = pos[2];
    center[3] = pos[3];
    D_800EB736_minigame = 0;
    target = D_800EC1C0_minigame[0];
    local[0] = world[0] = pos[0];
    local[1] = world[1] = work->unk34 / 2.0f + pos[1];
    local[2] = world[2] = pos[2];
    local[3] = center[3] = pos[3];
    func_800E28BC_minigame(D_800EC240_minigame, D_800EBE30_minigame, local, target);
    local[0] += D_800EBE2C_minigame;
    local[1] += D_800EC5D8_minigame;
    func_800DC7D8_minigame(target, local);
    if (D_800EB736_minigame != 0) {
        func_800E2B58_minigame(D_800EC240_minigame, D_800EC298_minigame);
    }
    func_8010826C_ice_rink_risk(obj);
}

void func_8010826C_ice_rink_risk(omObjData *obj) {
    IceRinkBounceWork *work;
    Vec normal;
    Vec dir;
    Vec out;
    f32 dot;

    if (D_800EB736_minigame != 0) {
        work = obj->data;
        HuAudFXPlay(0x3D2);
        normal.x = D_800EC298_minigame[0].x;
        normal.y = dir.y = 0.0f;
        normal.z = D_800EC298_minigame[0].z;
        dir.x = sindf(work->angle + 180.0f);
        dir.z = cosdf(work->angle + 180.0f);
        dot = HuVecDot3F(&normal, &dir);
        normal.x = dot * normal.x;
        normal.z = dot * normal.z;
        HuVecSubtract(&out, &normal, &dir);
        HuVecAdd(&out, &normal, &out);
        work->angle = atan2df(out.x, out.z);
        work->bounces += 1.0f;
    }
}

void func_800202FC_main(Vec *);

void func_80108384_ice_rink_risk(omObjData *obj, f32 x, f32 z) {
    Vec normal;
    Vec dir;
    Vec out;
    f32 angle;
    f32 dot;
    IceRinkBounceWork *work = obj->data;

    HuAudFXPlay(0x3D2);
    normal.x = x;
    normal.y = dir.y = 0.0f;
    normal.z = z;
    func_800202FC_main(&normal);
    dir.x = sindf(work->angle + 180.0f);
    dir.z = cosdf(work->angle + 180.0f);
    dot = HuVecDot3F(&normal, &dir);
    normal.x *= dot;
    normal.z *= dot;
    HuVecSubtract(&out, &normal, &dir);
    HuVecAdd(&out, &normal, &out);
    angle = atan2df(out.x, out.z);
    work->angle = angle + ((rand8() & 0xFF) - 128.0f) / 64.0f;
    work->bounces += 1.0f;
    D_801085B0_ice_rink_risk[work->slot].pos.x = x + obj->trans.x;
    D_801085B0_ice_rink_risk[work->slot].pos.y = obj->trans.y;
    D_801085B0_ice_rink_risk[work->slot].pos.z = z + obj->trans.z;
}
