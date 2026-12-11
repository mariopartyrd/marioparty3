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

extern s32 D_800EB77C_minigame;
extern s16 D_800EB930_minigame;
extern s16 D_800EB932_minigame;
extern s16 D_800EBE28_minigame;
extern omObjData *D_800EBE70_minigame[];
extern u8 D_800EBEB0_minigame[];
extern s16 D_800EC1B8_minigame;
extern omObjData *D_800EC1C0_minigame[];
extern s16 D_800EC280_minigame;
extern omObjData *D_800EC598_minigame[];
extern u8 D_8010860C_ice_rink_risk[];
extern Vec D_801086D0_ice_rink_risk;
extern Vec D_801086DC_ice_rink_risk;
s32 func_8000B638_main(void);
void func_8000BC48_main(u16, s32);
void func_80021BE0_main(void *, s32);
void func_8004B760_main(s32, s16, void *, f32, Vec *, Vec *);
void func_800E1490_minigame(u16);
void func_800E1804_minigame(void);
void func_800E18D8_minigame(void);
void func_800E19F0_minigame(s32);
void func_800E5EA0_minigame(void *);
void func_80106554_ice_rink_risk(omObjData *);
void func_80107590_ice_rink_risk(omObjData *);
void func_80107604_ice_rink_risk(omObjData *);
void func_80107678_ice_rink_risk(omObjData *);
void func_801076EC_ice_rink_risk(omObjData *);
void func_80107760_ice_rink_risk(omObjData *);

void func_801059A0_ice_rink_risk(void) {
    u8 cam;
    s16 slot;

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
    Hu3DCamSetPerspective(0, 41.539f, 80.0f, 13000.0f);
    HmfLightDirSet(1, -79.0f, -10.0f, 89.0f);
    D_800EC1B8_minigame = 0;
    D_800EC280_minigame = 0;
    D_800EBE28_minigame = 0;
    func_800E18D8_minigame();
    func_800E19F0_minigame(1);
    D_800EB77C_minigame = 0;
    func_800E1490_minigame(D_800EBE28_minigame);
    D_800EC1C0_minigame[(u16)D_800EBE28_minigame++] = omAddObj(1, 10, 0, -1, func_80106554_ice_rink_risk);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107590_ice_rink_risk);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107604_ice_rink_risk);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_80107678_ice_rink_risk);
    D_800EC598_minigame[(u16)D_800EC280_minigame++] = omAddObj(3, 10, 60, -1, func_801076EC_ice_rink_risk);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, func_80107760_ice_rink_risk);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, func_80107760_ice_rink_risk);
    D_800EBE70_minigame[(u16)D_800EC1B8_minigame++] = omAddObj(2, 4, 0, -1, func_80107760_ice_rink_risk);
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80105EA4_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80105FAC_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80106198_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80106554_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80106710_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80106A60_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80106C54_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80106E20_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80106FC0_ice_rink_risk);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80107760_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_8010796C_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80107CB4_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80107D14_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80107DEC_ice_rink_risk);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80107F58_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80108134_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_8010826C_ice_rink_risk);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_19_ice_rink_risk/1D1C40", func_80108384_ice_rink_risk);
