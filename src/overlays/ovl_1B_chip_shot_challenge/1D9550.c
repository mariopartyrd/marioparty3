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
extern s32 D_8010AAA0_chip_shot_challenge;
extern s32 D_8010AA9C_chip_shot_challenge;
extern f32 D_8010AABC_chip_shot_challenge;
extern omObjData *D_8010AAF0_chip_shot_challenge;
void func_800E3628_minigame(s16, Vec *);
void func_800E6F0C_minigame(s8);
void func_8010802C_chip_shot_challenge(void);
void func_8010A454_chip_shot_challenge(omObjData *, s32 *, s32 *, s32 *);
double fabs(double);

typedef struct ChipShotWork53 {
    /* 0x000 */ char unk00[0x40];
    /* 0x040 */ f32 unk40;
    /* 0x044 */ char unk44[0xC];
    /* 0x050 */ u16 unk50;
    /* 0x052 */ char unk52;
    /* 0x053 */ u8 unk53;
    /* 0x054 */ char unk54[3];
    /* 0x057 */ u8 pad;
    /* 0x058 */ char unk58;
    /* 0x059 */ s8 player;
    /* 0x05A */ char unk5A[0x8E];
    /* 0x0E8 */ void *motion;
    /* 0x0EC */ char unkEC[0x70];
} ChipShotWork53; // sizeof 0x15C
ChipShotWork53 *func_80108274_chip_shot_challenge(omObjData *, s32);
extern s32 D_8010A928_chip_shot_challenge;

extern s32 D_8010A92C_chip_shot_challenge;

extern s32 D_8010A930_chip_shot_challenge;

extern s32 D_8010A934_chip_shot_challenge;

typedef struct ChipShotSlot {
    /* 0x00 */ s32 model;
} ChipShotSlot;
extern s16 D_8010AAE8_chip_shot_challenge;
extern ChipShotSlot D_8010AAD8_chip_shot_challenge[];
void func_80107238_chip_shot_challenge(s16);

typedef struct FallParticle {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ f32 scale;
    /* 0x08 */ f32 life;
    /* 0x0C */ Vec pos;
    /* 0x18 */ Vec vel;
    /* 0x24 */ Vec rot;
} FallParticle; // sizeof 0x30
typedef struct FallParticleOwner {
    /* 0x00 */ s16 unk00;
    /* 0x02 */ s16 init;
    /* 0x04 */ u16 flags;
    /* 0x06 */ char unk06[0x52];
    /* 0x58 */ FallParticle *list;
} FallParticleOwner;

extern s16 D_8010AAC2_chip_shot_challenge;
extern s16 D_8010AAC6_chip_shot_challenge;
extern s16 D_8010AACA_chip_shot_challenge;
extern s16 D_8010AACE_chip_shot_challenge;
extern s16 D_8010AAD2_chip_shot_challenge;

typedef struct Vec4f {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
} Vec4f;
void func_80109B24_chip_shot_challenge(omObjData *, f32, f32, f32);
f32 func_80109DE0_chip_shot_challenge(omObjData *, Vec4f *);
extern Vec D_8010AAA4_chip_shot_challenge;
typedef struct ChipShotWork4C {
    /* 0x00 */ char unk00[0x48];
    /* 0x48 */ f32 unk48;
} ChipShotWork4C;

typedef struct ChipShotBallWork {
    /* 0x00 */ char unk00[0x34];
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ s32 unk40;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ char unk4C[4];
    /* 0x50 */ s16 unk50;
    /* 0x52 */ u8 unk52;
    /* 0x53 */ s8 unk53;
    /* 0x54 */ u8 unk54;
    /* 0x55 */ char unk55[7];
    /* 0x5C */ Vec slide;
    /* 0x68 */ char unk68[0xC];
    /* 0x74 */ f32 unk74;
    /* 0x78 */ s32 unk78;
    /* 0x7C */ s32 unk7C;
    /* 0x80 */ char unk80[4];
    /* 0x84 */ s32 unk84[9];
    /* 0xA8 */ char unkA8[4];
} ChipShotBallWork; // sizeof 0xAC
s16 func_8000B0D4_main(s32, s32);
void func_800E3584_minigame(s16);
void func_800E149C_minigame(omObjData *, s32, s32);
void func_801094D8_chip_shot_challenge(omObjData *);

extern const Vec D_8010AA2C_chip_shot_challenge;
f32 func_8010A04C_chip_shot_challenge(Vec4f *, Vec *);
void func_8010A3DC_chip_shot_challenge(omObjData *, Vec *);
void func_80109EF0_chip_shot_challenge(omObjData *, f32, f32, f32, f32, Vec *);

typedef struct ChipShotFileTable {
    s32 file[4];
} ChipShotFileTable;
extern const ChipShotFileTable D_8010A9D8_chip_shot_challenge;
s16 HmfAnimRead(HmfData *, s32, char *);
void func_80013390_main(s16, s32, s32, void (*)(s16));
void func_801073D4_chip_shot_challenge(s16);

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

f32 func_800E2ED4_minigame(f32, f32, f32, f32);
extern f32 D_8010A8F0_chip_shot_challenge[];

f32 func_800202A8_main(f32);
extern f32 D_8010A970_chip_shot_challenge;
extern f32 D_8010A974_chip_shot_challenge;

void func_800202FC_main(Vec *);
void func_801071A8_chip_shot_challenge(void);
extern f32 D_8010A954_chip_shot_challenge;
extern s32 D_8010A958_chip_shot_challenge;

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

s32 func_80105DE0_chip_shot_challenge(s32 player) {
    s32 score[4];
    s32 i;
    s32 rank;

    for (i = 0; i < 4; i++) {
        score[i] = GwPlayer[i].star * 1000 + GwPlayer[i].coin;
    }
    for (i = 0, rank = 0; i < 4; i++) {
        if (i != player && score[player] < score[i]) {
            rank++;
        }
    }
    return rank;
}

void func_80105E8C_chip_shot_challenge(void) {
    if (WipeStatGet() == 0) {
        omOvlReturnEx(1);
    }
}

u16 func_800E6E9C_minigame(void);
extern f32 D_800EB72C_minigame;
extern f32 D_8010A938_chip_shot_challenge;
extern f32 D_8010A93C_chip_shot_challenge;
extern f32 D_8010A940_chip_shot_challenge;
extern f32 D_8010A944_chip_shot_challenge;
extern s32 D_8010A948_chip_shot_challenge;
extern f32 D_8010AA60_chip_shot_challenge;
extern Vec D_8010AA64_chip_shot_challenge;
extern Vec D_8010AA70_chip_shot_challenge;
extern Vec D_8010AA7C_chip_shot_challenge;

void func_80105EB8_chip_shot_challenge(omObjData *obj) {
    s32 time = func_800E6E9C_minigame();

    if (time == 1) {
        HuAudFXPlay(0x3E0);
    }
    if (time < 5) {
        Center.x = D_8010AAA4_chip_shot_challenge.x;
        Center.y = D_8010AAA4_chip_shot_challenge.y + 200.0f;
        Center.z = D_8010AAA4_chip_shot_challenge.z;
        D_8010AA70_chip_shot_challenge.x = D_8010AAA4_chip_shot_challenge.x + 1000.0f;
        D_8010AA70_chip_shot_challenge.y = D_8010AAA4_chip_shot_challenge.y + 300.0f;
        D_8010AA70_chip_shot_challenge.z = D_8010AAA4_chip_shot_challenge.z;
        Hu3DModelPosSet(obj->model[5], D_8010AA70_chip_shot_challenge.x, D_8010AA70_chip_shot_challenge.y, D_8010AA70_chip_shot_challenge.z);
    } else if (time < 35) {
        func_8001C258_main(obj->model[6], 4, 0);
        func_8001C258_main(obj->model[4], 4, 0);
        Hu3DModelPosSet(obj->model[6], D_8010AA70_chip_shot_challenge.x, D_8010AA70_chip_shot_challenge.y, D_8010AA70_chip_shot_challenge.z);
        Hu3DModelPosSet(obj->model[5], D_8010AA70_chip_shot_challenge.x, D_8010AA70_chip_shot_challenge.y, D_8010AA70_chip_shot_challenge.z);
        D_8010AA70_chip_shot_challenge.x -= 33.333332f;
        D_8010AA70_chip_shot_challenge.y -= 3.3333333f;
        D_8010AA70_chip_shot_challenge.z += 0.0f;
        if (time < 21) {
            D_8010A938_chip_shot_challenge = D_8010AA70_chip_shot_challenge.y;
            D_8010AA7C_chip_shot_challenge.x -= 66.666664f;
            D_8010A940_chip_shot_challenge = 30.0f;
        } else {
            D_8010AA7C_chip_shot_challenge.x = D_8010AA70_chip_shot_challenge.x;
            D_8010AA7C_chip_shot_challenge.y = D_8010AA70_chip_shot_challenge.y;
            D_8010AA7C_chip_shot_challenge.z = D_8010AA70_chip_shot_challenge.z;
        }
    } else if (time < 65) {
        Hu3DModelPosSet(obj->model[6], D_8010AA70_chip_shot_challenge.x, D_8010AA70_chip_shot_challenge.y, D_8010AA70_chip_shot_challenge.z);
        D_8010AA64_chip_shot_challenge.x = D_8010AAA4_chip_shot_challenge.x;
        D_8010AA64_chip_shot_challenge.y = D_8010AAA4_chip_shot_challenge.y;
        D_8010AA64_chip_shot_challenge.z = D_8010AAA4_chip_shot_challenge.z;
        func_800202FC_main(&D_8010AA64_chip_shot_challenge);
        D_8010AA60_chip_shot_challenge = HuSqrtf(D_8010AAA4_chip_shot_challenge.x * D_8010AAA4_chip_shot_challenge.x + D_8010AAA4_chip_shot_challenge.y * D_8010AAA4_chip_shot_challenge.y + D_8010AAA4_chip_shot_challenge.z * D_8010AAA4_chip_shot_challenge.z) / 30.0f;
        D_8010AA70_chip_shot_challenge.x -= 33.333332f;
        D_8010AA70_chip_shot_challenge.y += 3.3333333f;
        D_8010AA70_chip_shot_challenge.z += 0.0f;
        D_8010AA7C_chip_shot_challenge.x -= 66.666664f;
        if (D_8010AA7C_chip_shot_challenge.x < D_8010AAA4_chip_shot_challenge.x) {
            D_8010AA7C_chip_shot_challenge.x = D_8010AAA4_chip_shot_challenge.x;
            if (D_8010A948_chip_shot_challenge != 0) {
                func_8004AC98_main(0x3DE, 0);
                D_8010A948_chip_shot_challenge = 0;
            }
        }
    } else {
        func_8001C258_main(obj->model[6], 4, 4);
        Center.x -= D_8010AA64_chip_shot_challenge.x * D_8010AA60_chip_shot_challenge;
        Center.y -= D_8010AA64_chip_shot_challenge.y * D_8010AA60_chip_shot_challenge;
        Center.z -= D_8010AA64_chip_shot_challenge.z * D_8010AA60_chip_shot_challenge;
    }
    if (D_8010A938_chip_shot_challenge > -1000.0f) {
        D_8010A938_chip_shot_challenge += D_8010A944_chip_shot_challenge * D_8010A944_chip_shot_challenge * (D_8010A944_chip_shot_challenge >= 0.0f ? -37.5f : 37.5f);
        D_8010A944_chip_shot_challenge += D_800EB72C_minigame;
        if (D_8010A944_chip_shot_challenge > 1.2f) {
            D_8010A944_chip_shot_challenge = 1.2f;
        }
        if (D_8010A938_chip_shot_challenge < 0.0f) {
            D_8010A938_chip_shot_challenge = 0.0f;
        }
        if (D_8010A938_chip_shot_challenge == 0.0f) {
            D_8010A940_chip_shot_challenge *= 0.9f;
            D_8010A93C_chip_shot_challenge += 50.0f;
        }
        D_8010AA7C_chip_shot_challenge.y = D_8010A938_chip_shot_challenge;
        Hu3DModelRotSet(obj->model[5], 0.0f, 0.0f, sindf(D_8010A93C_chip_shot_challenge) * D_8010A940_chip_shot_challenge);
        Hu3DModelPosSet(obj->model[5], D_8010AA7C_chip_shot_challenge.x, D_8010AAA4_chip_shot_challenge.y + D_8010AA7C_chip_shot_challenge.y, D_8010AA7C_chip_shot_challenge.z);
    } else {
        Hu3DModelPosSet(obj->model[6], D_8010AA70_chip_shot_challenge.x, D_8010AA70_chip_shot_challenge.y, D_8010AA70_chip_shot_challenge.z);
        Hu3DModelRotSet(obj->model[5], 0.0f, 0.0f, 30.0f);
    }
}

extern u8 D_800D6A90_main;
extern s16 D_800EB934_minigame;
extern Vec D_8010AAB0_chip_shot_challenge;
extern f32 D_8010A87C_chip_shot_challenge[];
extern f32 D_8010A890_chip_shot_challenge[];
extern f32 D_8010A8A4_chip_shot_challenge[];
extern f32 D_8010A8B8_chip_shot_challenge[];
extern f32 D_8010A8CC_chip_shot_challenge[];
extern s32 D_8010A8E0_chip_shot_challenge[];
extern s32 D_8010A94C_chip_shot_challenge;
extern s32 D_8010A950_chip_shot_challenge;
extern f32 D_8010AA88_chip_shot_challenge;
extern Vec D_8010AA8C_chip_shot_challenge;
extern s32 D_800A178C_main[][6];
u8 func_800E6F40_minigame(void);
void func_80105EB8_chip_shot_challenge(omObjData *);
void func_80105E8C_chip_shot_challenge(void);

void func_8010646C_chip_shot_challenge(omObjData *obj) {
    ChipShotPlayerWork *work;
    omObjData *player;
    f32 min;
    f32 scale;
    s32 time;
    s32 file;
    s32 i;
    s32 j;
    s32 chr;

    if (func_80049F98_main() + D_800D6A90_main == 0) {
        time = func_800E6E9C_minigame();
        switch (func_800E6F40_minigame()) {
            case 0:
                func_80105EB8_chip_shot_challenge(obj);
                break;
            case 1:
                Hu3DModelRotSet(obj->model[5], 0.0f, 0.0f, 0.0f);
                break;
            case 2:
                if (D_8010A844_chip_shot_challenge < 0) {
                    D_8010A844_chip_shot_challenge = 0;
                }
                D_8010AA8C_chip_shot_challenge.x = Center.x;
                D_8010AA8C_chip_shot_challenge.y = Center.y - 200.0f;
                D_8010AA8C_chip_shot_challenge.z = Center.z;
                func_800202FC_main(&D_8010AA8C_chip_shot_challenge);
                D_8010AA88_chip_shot_challenge = HuSqrtf(Center.x * Center.x + Center.y * Center.y + Center.z * Center.z) / 30.0f;
                break;
            case 3:
                if (time == 0) {
                    min = 10000.0f;
                    for (i = 0; i < 4; i++) {
                        if (D_8010A8F0_chip_shot_challenge[i] < min) {
                            min = D_8010A8F0_chip_shot_challenge[i];
                            D_8010A950_chip_shot_challenge = i;
                        }
                        if (D_8010A8F0_chip_shot_challenge[i] == 0.0f) {
                            D_8010A94C_chip_shot_challenge++;
                            D_8010A8E0_chip_shot_challenge[i] = 0;
                        }
                    }
                    if (D_8010A94C_chip_shot_challenge != 0) {
                        D_8010A900_chip_shot_challenge[6] = D_8010A94C_chip_shot_challenge - 1;
                        for (i = 0, j = 0; i < 4; i++) {
                            if (D_8010A8F0_chip_shot_challenge[i] == 0.0f) {
                                D_8010A900_chip_shot_challenge[0x18 + j++] = i;
                            }
                        }
                    } else {
                        for (i = 0; i < 4; i++) {
                            if (i != D_8010A950_chip_shot_challenge && (s32)min == (s32)D_8010A8F0_chip_shot_challenge[i]) {
                                D_8010A950_chip_shot_challenge = -1;
                            }
                        }
                        if (D_8010A950_chip_shot_challenge == -1) {
                            D_8010A900_chip_shot_challenge[6] = 4;
                        } else {
                            D_8010A900_chip_shot_challenge[6] = 0;
                            D_8010A900_chip_shot_challenge[0x18] = D_8010A950_chip_shot_challenge;
                            D_8010A8E0_chip_shot_challenge[D_8010A950_chip_shot_challenge] = 0;
                            D_8010A94C_chip_shot_challenge++;
                        }
                    }
                }
                Center.x -= D_8010AA8C_chip_shot_challenge.x * D_8010AA88_chip_shot_challenge;
                Center.y -= D_8010AA8C_chip_shot_challenge.y * D_8010AA88_chip_shot_challenge;
                Center.z -= D_8010AA8C_chip_shot_challenge.z * D_8010AA88_chip_shot_challenge;
                CRot.y *= 0.9f;
                if (Center.z >= 0.0f) {
                    Center.x = 0.0f;
                    Center.y = 200.0f;
                    Center.z = 0.0f;
                    CRot.y = 0.0f;
                }
                break;
            case 4:
                if (D_800EB934_minigame == 1) {
                    for (i = 0; i < 4; i++) {
                        player = D_800EC598_minigame[i];
                        if (D_8010A8E0_chip_shot_challenge[(&D_8010A928_chip_shot_challenge)[i]] == 0) {
                            work = player->data;
                            func_800E5690_minigame(player, 5);
                            chr = GwPlayer[work->unk59].chr;
                            file = D_800A178C_main[chr][0];
                            func_80017954_main(player->model[0], 2, chr, player->model[4]);
                            func_80045ED0_main(file | 0x2F);
                            GwPlayer[work->unk59].bonusCoin += 10;
                        } else {
                            func_800E5690_minigame(player, 6);
                        }
                    }
                }
                break;
            case 5:
                WipeCreateOut(0, 20);
                obj->func = (void (*)(omObjData *))func_80105E8C_chip_shot_challenge;
                break;
        }
        func_800E3628_minigame(obj->model[4], &D_8010AAB0_chip_shot_challenge);
        for (i = 0; i < 5; i++) {
            Hu3DModelPosSet(obj->model[i + 7], sindf(D_8010A87C_chip_shot_challenge[i]) * D_8010A8A4_chip_shot_challenge[i], D_8010A890_chip_shot_challenge[i], cosdf(D_8010A87C_chip_shot_challenge[i]) * D_8010A8A4_chip_shot_challenge[i] - 1000.0f);
            Hu3DModelRotSet(obj->model[i + 7], 0.0f, CRot.y, 0.0f);
            scale = sindf(D_8010A8CC_chip_shot_challenge[i]) * 0.25f + 2.5f;
            Hu3DModelScaleSet(obj->model[i + 7], scale, scale, scale);
            D_8010A8CC_chip_shot_challenge[i] = func_800202A8_main(D_8010A8CC_chip_shot_challenge[i] + D_8010A8B8_chip_shot_challenge[i] * 30.0f);
            D_8010A87C_chip_shot_challenge[i] = func_800202A8_main(D_8010A87C_chip_shot_challenge[i] + D_8010A8B8_chip_shot_challenge[i]);
            if (D_8010A87C_chip_shot_challenge[i] > 260.0f) {
                D_8010A87C_chip_shot_challenge[i] = 100.0f;
            }
        }
        for (i = 0; i < D_800EC280_minigame; i++) {
            ((ChipShotPlayerWork *)D_800EC598_minigame[i]->data)->unk60 = CRot.y;
        }
        if (D_800D530C_main == 1) {
            WipeCreateOut(0, 20);
            HuAudSeqFadeOut(30);
            func_8004AB0C_main(30);
            obj->func = (void (*)(omObjData *))func_80105E8C_chip_shot_challenge;
        }
    }
}

extern f32 D_800EB73C_minigame;
extern Vec D_8010AAB0_chip_shot_challenge;
extern s32 D_8010AAD0_chip_shot_challenge;
void func_800E1304_minigame(omObjData *, f32);
void func_800E1310_minigame(omObjData *, f32);
void func_800E131C_minigame(omObjData *, f32);
void func_800E1370_minigame(omObjData *, s32, s32);
void func_800E1468_minigame(omObjData *);
void func_800E147C_minigame(omObjData *);
void func_8010646C_chip_shot_challenge(omObjData *);
void func_80107048_chip_shot_challenge(void);

typedef struct ChipShotCourseWork {
    /* 0x00 */ char unk00[3];
    /* 0x03 */ u8 unk03;
    /* 0x04 */ u8 unk04;
    /* 0x05 */ char unk05[0xAF];
} ChipShotCourseWork; // sizeof 0xB4

void func_80106B84_chip_shot_challenge(omObjData *obj) {
    Vec4f pos;
    ChipShotCourseWork *work;
    f32 angle;
    f32 dist;
    f32 y;
    s32 attr = 0x2B9;

    D_800EB73C_minigame = 20.0f;
    if (rand8() > 128) {
        obj->model[0] = func_8000B0A0_main(0x3C0000, attr);
    } else {
        obj->model[0] = func_8000B0A0_main(0x3C0001, attr);
    }
    obj->model[1] = func_8000B0A0_main(0x3C0002, attr);
    obj->model[2] = func_8000B0A0_main(0x3C0003, attr);
    obj->model[3] = func_8000B0A0_main(0x3C0004, attr);
    obj->model[4] = func_8000B0A0_main(0x3C0005, attr);
    obj->model[5] = func_8000B0A0_main(0x3C0009, attr);
    func_800E3584_minigame(obj->model[4]);
    D_8010AAD0_chip_shot_challenge = obj->model[6] = func_8000B0A0_main(0xA0089, attr);
    obj->model[7] = func_8000B0A0_main(0x210029, attr);
    obj->model[8] = Hu3DModelLink(obj->model[7]);
    obj->model[9] = Hu3DModelLink(obj->model[7]);
    obj->model[10] = Hu3DModelLink(obj->model[7]);
    obj->model[11] = Hu3DModelLink(obj->model[7]);
    Hu3DModelScaleSet(obj->model[7], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[8], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[9], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[10], 2.0f, 2.0f, 2.0f);
    Hu3DModelScaleSet(obj->model[11], 2.0f, 2.0f, 2.0f);
    obj->trans.x = 0.0f;
    obj->trans.y = 0.0f;
    obj->trans.z = -1000.0f;
    Hu3DModelPosSet(obj->model[1], obj->trans.x, obj->trans.y, obj->trans.z);
    work = obj->data = HuMemAllocTag(sizeof(ChipShotCourseWork), 31000);
    memset(work, 0, sizeof(ChipShotCourseWork));
    obj->func = func_8010646C_chip_shot_challenge;
    work->unk03 = 1;
    func_800E147C_minigame(obj);
    func_800E1370_minigame(obj, 1, 0);
    func_800E1304_minigame(obj, 0.1f);
    func_800E1310_minigame(obj, D_800EB73C_minigame);
    func_800E131C_minigame(obj, 25.0f);
    func_800E1468_minigame(obj);
    work->unk04 = 0;
    omSetStatBit(obj, 0xA0);
    while (TRUE) {
        angle = rand8() * 1.4117647f;
        if (angle > 10.0f && !(angle > 170.0f && angle < 190.0f) && angle < 350.0f) {
            break;
        }
    }
    dist = rand8() * 1.5f;
    if (dist < 200.0f) {
        dist = 200.0f;
    }
    D_8010AAA4_chip_shot_challenge.x = sindf(angle) * dist;
    y = 50.0f;
    D_8010AAA4_chip_shot_challenge.y = y;
    D_8010AAA4_chip_shot_challenge.z = cosdf(angle) * dist + -1000.0f;
    pos.x = D_8010AAA4_chip_shot_challenge.x;
    pos.y = y;
    pos.z = D_8010AAA4_chip_shot_challenge.z;
    D_8010AAA4_chip_shot_challenge.y = func_8010A04C_chip_shot_challenge(&pos, &D_8010AAB0_chip_shot_challenge);
    Hu3DModelScaleSet(obj->model[4], 0.625f, 0.625f, 0.625f);
    Hu3DModelPosSet(obj->model[4], D_8010AAA4_chip_shot_challenge.x, D_8010AAA4_chip_shot_challenge.y + 5.0f, D_8010AAA4_chip_shot_challenge.z);
    Hu3DModelPosSet(obj->model[5], D_8010AAA4_chip_shot_challenge.x, D_8010AAA4_chip_shot_challenge.y - 10.0f, D_8010AAA4_chip_shot_challenge.z);
    func_80107048_chip_shot_challenge();
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", D_8010A9D8_chip_shot_challenge);

void func_80107048_chip_shot_challenge(void) {
    ChipShotFileTable files = D_8010A9D8_chip_shot_challenge;
    s16 i;
    s16 model;

    for (i = 0; i < 4; i++) {
        model = func_8000B108_main(files.file[i], 0xAA9);
        D_8010AAD8_chip_shot_challenge[i].model = model;
        func_8003302C_main(HmfAnimRead(HmfModelData[model].hmf, 0xB0048, "e268p01_I8"), i * 2);
        Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
        func_8001C2FC_main(model, 0x20000, 0x20000);
        func_8001C448_main(model);
        func_8001C954_main(model);
        func_8001C514_main(model);
        func_80013390_main(model, -1, 0, func_801073D4_chip_shot_challenge);
    }
}

void func_801071A8_chip_shot_challenge(void) {
    s16 i = 0;
    ChipShotSlot *slots = D_8010AAD8_chip_shot_challenge;

    for (; i < 4; i++) {
        if (((D_8010AAE8_chip_shot_challenge + i) & 3) == 0) {
            func_80107238_chip_shot_challenge(slots[i].model);
        }
    }
    D_8010AAE8_chip_shot_challenge++;
}

extern f32 D_8010AAA8_chip_shot_challenge;

void func_80107238_chip_shot_challenge(s16 model) {
    FallParticle *p;
    HmfData *hmf;
    s16 count;
    s16 i;

    hmf = HmfModelData[model].hmf;
    p = ((FallParticleOwner *)HmfModelData[model].unkBC)->list;
    count = hmf->unk1A;
    for (i = 0; i < count; i++, p++) {
        if (p->pos.y <= 0.0f) {
            p->pos.x = (rand8() - 127.0f) * 2.0f;
            p->pos.y = D_8010AAA8_chip_shot_challenge + 700.0f;
            p->pos.z = (rand8() * 125 >> 5) - 500;
            p->vel.x = ((s32)((u32)(rand8() * 5) >> 7) - 5) / 2.0f;
            p->vel.y = 0.0f;
            p->vel.z = ((s32)((u32)(rand8() * 5) >> 7) - 5) / 2.0f;
            p->life = 5.0f;
            return;
        }
    }
}

void func_801073D4_chip_shot_challenge(s16 model) {
    HmfData *hmf = HmfModelData[model].hmf;
    FallParticleOwner *owner = (FallParticleOwner *)HmfModelData[model].unkBC;
    u16 count = hmf->unk1A;
    FallParticle *p;
    s16 i;

    if (owner->init == 0) {
        owner->flags &= ~4;
        p = owner->list;
        for (i = 0; i < (s16)count; i++, p++) {
            p->pos.x = p->pos.y = p->pos.z = 0.0f;
            p->rot.x = p->rot.y = p->rot.z = 0.0f;
            p->life = 0.0f;
            p->scale = 1.0f;
        }
        owner->init++;
    }
    p = owner->list;
    for (i = 0; i < (s16)count; i++, p++) {
        if (p->pos.y > 0.0f) {
            p->pos.x += p->vel.x;
            p->pos.y = (p->vel.y - 15.0f) + p->pos.y;
            p->pos.z += p->vel.z;
        } else {
            p->life = 0.0f;
        }
    }
}

extern f32 D_800D51FC_main;
extern f32 D_800D5410_main;
extern s32 D_8010AAC0_chip_shot_challenge;
extern s32 D_8010AAC4_chip_shot_challenge;
extern s32 D_8010AAC8_chip_shot_challenge;
extern s32 D_8010AACC_chip_shot_challenge;
void func_801091E8_chip_shot_challenge(omObjData *);

void func_80107520_chip_shot_challenge(omObjData *obj) {
    void *file;
    s16 digits;
    s16 marks;
    s16 grp;
    s32 sprId;
    s16 x;
    s16 i;

    D_800D51FC_main = D_800D5410_main = 0.0f;
    obj->model[1] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[2] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[3] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[4] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[5] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[6] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[7] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[8] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[9] = func_8000B0A0_main(0x3C0007, 0xAD9);
    obj->model[10] = func_8000B0A0_main(0x3C0007, 0xAD9);
    D_800D51FC_main = D_800D5410_main = 1.0f;
    obj->func = func_801091E8_chip_shot_challenge;
    file = DataRead(0x2D);
    digits = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x3C001F);
    marks = func_80055810_main(file);
    DataClose(file);
    sprId = HuSprGrpCreate(4, 5);
    D_8010AAC0_chip_shot_challenge = sprId;
    grp = sprId;
    func_80055024_main(grp, 0, digits, 0);
    HuSprAttrReset(grp, 0, 0xFFFF);
    HuSprAttrSet(grp, 0, 0x8000);
    func_80054904_main(grp, 0, 128, 100);
    HuSprPriSet(grp, 0, 1);
    x = 15;
    for (i = 1; i < 4; i++) {
        HuSprPriSet(grp, i, 1);
        func_80055024_main(grp, i, digits, 0);
        func_80054904_main(grp, i, x, 0);
        HuSprAttrReset(grp, i, 0xFFFF);
        HuSprAttrSet(grp, i, 0x8000);
        if (i == 1) {
            x += 20;
        } else {
            x += 15;
        }
        func_800554C4_main(grp, i, 0);
    }
    HuSprAttrReset(grp, 2, 0x8000);
    grp = HuSprGrpCreate(2, 5);
    D_8010AAC4_chip_shot_challenge = grp;
    func_80055024_main(grp, 0, marks, 0);
    HuSprAttrReset(grp, 0, 0xFFFF);
    HuSprAttrSet(grp, 0, 0x8000);
    func_80054904_main(grp, 0, 159, 100);
    HuSprPriSet(grp, 0, 1);
    HuSprPriSet(grp, 1, 1);
    func_80055024_main(grp, 1, marks, 0);
    func_80054904_main(grp, 1, 35, 0);
    HuSprAttrReset(grp, 1, 0xFFFF);
    HuSprAttrSet(grp, 1, 0x8000);
    func_800554C4_main(grp, 1, 0);
    HuSprAttrReset(grp, 2, 0x8000);
    D_8010AACC_chip_shot_challenge = func_8000B0A0_main(0x3C001D, 0xAD9);
    D_8010AAC8_chip_shot_challenge = func_8000B0A0_main(0x3C001C, 0xAD9);
}

void func_80107960_chip_shot_challenge(s16 value) {
    s16 *spr;
    s16 *score;
    s16 digit;
    s16 rest;

    if ((s16)(value / 1000) != 0) {
        spr = &D_8010AAC2_chip_shot_challenge;
        HuSprAttrReset(*spr, 0, 0x8000);
        func_80055140_main(*spr, 0, value / 1000, 0);
        func_800550F4_main(*spr, 0, 1);
    }
    rest = value - (s16)(value / 1000) * 1000;
    score = &D_8010AAC2_chip_shot_challenge;
    HuSprAttrReset(*score, 1, 0x8000);
    digit = rest / 100;
    func_80055140_main(*score, 1, digit, 0);
    func_800550F4_main(*score, 1, 1);
    rest -= digit * 100;
    HuSprAttrReset(*score, 2, 0x8000);
    digit = rest / 10;
    func_80055140_main(*score, 2, digit, 0);
    func_800550F4_main(*score, 2, 1);
    value = rest - digit * 10;
    HuSprAttrReset(*score, 3, 0x8000);
    func_80055140_main(*score, 3, value, 0);
    func_800550F4_main(*score, 3, 1);
    spr = &D_8010AAC6_chip_shot_challenge;
    HuSprAttrReset(*spr, 0, 0x8000);
    func_80054FF8_main(*spr, 0, 1);
    HuSprAttrReset(*spr, 1, 0x8000);
    func_80054FF8_main(*spr, 1, 0);
}

void func_80107BB0_chip_shot_challenge(void) {
    Vec pos;
    f32 x;
    f32 y;
    f32 z;
    s16 *shadow;
    s16 *model;

    x = pos.x = D_8010AAF0_chip_shot_challenge->trans.x;
    pos.y = D_8010AAF0_chip_shot_challenge->trans.y;
    z = pos.z = D_8010AAF0_chip_shot_challenge->trans.z;
    func_800202FC_main(&pos);
    if (D_8010A840_chip_shot_challenge < 31) {
        y = D_8010AAA4_chip_shot_challenge.y + 700.0f - D_8010A840_chip_shot_challenge * 10.0f;
        Center.y *= 1.02f;
        D_8010A954_chip_shot_challenge = -9.0f;
        if (D_8010A958_chip_shot_challenge != 0) {
            HuAudFXPlay(0x3DF);
            D_8010A958_chip_shot_challenge = 0;
        }
    } else {
        y = D_8010AAA4_chip_shot_challenge.y + 400.0f + sindf(D_8010A954_chip_shot_challenge) * 100.0f;
        D_8010A954_chip_shot_challenge -= 9.0f;
        Center.y *= 1.02f;
        D_8010A958_chip_shot_challenge = -1;
    }
    if (D_8010A840_chip_shot_challenge < 101) {
        func_801071A8_chip_shot_challenge();
    }
    Hu3DModelPosSet(D_8010AAD8_chip_shot_challenge[0].model, D_8010AAA4_chip_shot_challenge.x, D_8010AAA4_chip_shot_challenge.y, D_8010AAA4_chip_shot_challenge.z);
    Hu3DModelPosSet(D_8010AAD8_chip_shot_challenge[1].model, D_8010AAA4_chip_shot_challenge.x, D_8010AAA4_chip_shot_challenge.y, D_8010AAA4_chip_shot_challenge.z);
    Hu3DModelPosSet(D_8010AAD8_chip_shot_challenge[2].model, D_8010AAA4_chip_shot_challenge.x, D_8010AAA4_chip_shot_challenge.y, D_8010AAA4_chip_shot_challenge.z);
    Hu3DModelPosSet(D_8010AAD8_chip_shot_challenge[3].model, D_8010AAA4_chip_shot_challenge.x, D_8010AAA4_chip_shot_challenge.y, D_8010AAA4_chip_shot_challenge.z);
    if (D_8010AAA4_chip_shot_challenge.y + 400.0f < Center.y) {
        Center.y = D_8010AAA4_chip_shot_challenge.y + 400.0f;
    }
    model = &D_8010AAD2_chip_shot_challenge;
    Hu3DModelPosSet(*model, x, y, z);
    shadow = &D_8010AACA_chip_shot_challenge;
    Hu3DModelPosSet(*shadow, x, y, z);
    Hu3DModelRotSet(*model, 0.0f, CRot.y, 0.0f);
    Hu3DModelRotSet(*shadow, 0.0f, CRot.y, 0.0f);
    func_8001C258_main(*shadow, 4, 0);
    func_8001C258_main(*model, 4, 0);
}

void func_80107E94_chip_shot_challenge(void) {
    Vec dir;
    f32 x;
    f32 y;
    f32 z;
    s16 *shadow;
    s16 *model;

    x = dir.x = D_8010AAF0_chip_shot_challenge->trans.x;
    dir.y = D_8010AAF0_chip_shot_challenge->trans.y;
    z = dir.z = D_8010AAF0_chip_shot_challenge->trans.z;
    func_800202FC_main(&dir);
    if (D_8010A840_chip_shot_challenge == 1) {
        func_8004AC98_main(0x3DC, D_8010A844_chip_shot_challenge);
    }
    if (D_8010A840_chip_shot_challenge < 31) {
        y = D_8010A840_chip_shot_challenge * 10.0f + -200.0f;
    } else {
        y = 100.0f;
    }
    x += dir.x * 200.0f;
    z += dir.z * 200.0f;
    model = &D_8010AAD2_chip_shot_challenge;
    Hu3DModelPosSet(*model, x, y, z);
    shadow = &D_8010AACE_chip_shot_challenge;
    Hu3DModelPosSet(*shadow, x, y, z);
    Hu3DModelRotSet(*model, 0.0f, CRot.y, 0.0f);
    Hu3DModelRotSet(*shadow, 0.0f, CRot.y, 0.0f);
    func_8001C258_main(*shadow, 4, 0);
    func_8001C258_main(*model, 4, 0);
}

void func_8010802C_chip_shot_challenge(void) {
    s16 *spr = &D_8010AAC2_chip_shot_challenge;

    HuSprAttrSet(*spr, 0, 0x8000);
    HuSprAttrSet(*spr, 1, 0x8000);
    HuSprAttrSet(*spr, 2, 0x8000);
    HuSprAttrSet(*spr, 3, 0x8000);
    spr = &D_8010AAC6_chip_shot_challenge;
    HuSprAttrSet(*spr, 0, 0x8000);
    HuSprAttrSet(*spr, 1, 0x8000);
    func_8001C258_main(D_8010AACE_chip_shot_challenge, 4, 4);
    func_8001C258_main(D_8010AACA_chip_shot_challenge, 4, 4);
    if ((u32)(func_800E6E8C_minigame() & 0xFF) >= 2) {
        func_8001C258_main(D_8010AAD2_chip_shot_challenge, 4, 4);
    }
}

void func_80108108_chip_shot_challenge(omObjData *obj) {
    ChipShotBallWork *work;
    s32 i;

    obj->data = HuMemAllocTag(sizeof(ChipShotBallWork), 31000);
    memset(obj->data, 0, sizeof(ChipShotBallWork));
    work = obj->data;
    obj->model[0] = func_8000B0A0_main(0x3C0008, 0xAB9);
    obj->model[1] = func_8000B0D4_main(9, 0xAB9);
    func_800E3584_minigame(obj->model[1]);
    work->unk44 = 0.3f;
    work->unk48 = 60.0f;
    work->unk34 = 50.0f;
    work->unk3C = 0;
    work->unk78 = 0;
    work->unk52 = 7;
    work->unk7C = 0;
    work->unk50 = 0;
    work->unk40 = 0;
    work->unk38 = 1000.0f;
    work->unk74 = 0.5f;
    work->unk54 = 1;
    for (i = 0; i < 9; i++) {
        work->unk84[i] = 0;
    }
    func_800E149C_minigame(obj, 0, 2);
    obj->scale.x = obj->scale.y = obj->scale.z = 0.5f;
    Hu3DModelScaleSet(obj->model[1], 0.4f, 0.4f, 0.4f);
    obj->func = func_801094D8_chip_shot_challenge;
}

extern s32 D_800A178C_main[][6];
s16 func_80017790_main(s16, s16, s16, s32);
s16 func_80017AD8_main(s32);
s32 func_80017B6C_main(s16, s16, s16);
void func_8001C5B4_main(s16, s16);
void func_8001EF6C_main(s16, s16, char *);
void func_8001F9E4_main(s16, u8);
void func_8001FA68_main(s16);
void func_800E5978_minigame(omObjData *, s32, s32, s32, s32);
void func_801087AC_chip_shot_challenge(omObjData *obj);

ChipShotWork53 *func_80108274_chip_shot_challenge(omObjData *obj, s32 player) {
    ChipShotWork53 *work;
    s32 chr;
    s32 file;
    s32 dir;
    s32 attr;
    s32 i;

    file = D_800A178C_main[GwPlayer[player].chr][2];
    dir = D_800A178C_main[GwPlayer[player].chr][0];
    attr = 0xAA9;
    chr = GwPlayer[player].chr;
    for (i = 0; i < obj->mdlcnt; i++) {
        obj->model[i] = 0;
    }
    work = obj->data = HuMemAllocTag(sizeof(ChipShotWork53), 31000);
    memset(work, 0, sizeof(ChipShotWork53));
    work->motion = HuMemAllocTag(obj->mtncnt * 0xC, 31000);
    obj->model[0] = func_8000B0A0_main(dir | file, attr);
    obj->model[1] = func_8000B0A0_main(9, attr);
    func_80017790_main(obj->model[0], 2, chr, func_80017B6C_main(chr, 2, 0));
    obj->model[4] = func_80017AD8_main(func_80017B6C_main(chr, 2, 1));
    func_800E5978_minigame(obj, 0, func_80017BB8_main(chr, 0), 1, 0);
    func_800E5978_minigame(obj, 1, func_80017BB8_main(chr, 1), 1, 0);
    func_800E5978_minigame(obj, 2, func_80017BB8_main(chr, 0x5E), 1, 0);
    func_800E5978_minigame(obj, 3, func_80017BB8_main(chr, 0x5F), 0, 0);
    func_800E5978_minigame(obj, 5, func_80017BB8_main(chr, 0x2F), 0, 0);
    func_800E5978_minigame(obj, 6, func_80017BB8_main(chr, 0x36), 0, 0);
    obj->model[2] = func_8000B0A0_main((chr + 10) | 0x3C0000, attr);
    obj->model[3] = func_8000B0A0_main((chr + 18) | 0x3C0000, 0x4AD);
    func_8001EF6C_main(obj->model[2], obj->model[0], "item_hook");
    func_8001C258_main(obj->model[2], 0x4000, 0x4000);
    func_8001FA68_main(obj->model[3]);
    func_8001F9E4_main(obj->model[3], 0x80);
    work->unk40 = 50.0f;
    obj->func = func_801087AC_chip_shot_challenge;
    work->unk50 = 0;
    func_8001C5B4_main(obj->model[0], obj->motion[0]);
    func_8001C814_main(obj->model[0], 2, 2);
    obj->rot.y = 90.0f;
    work->player = player;
    work->pad = GwPlayer[player].pad;
    return work;
}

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

void func_801091E8_chip_shot_challenge(omObjData *obj) {
    Vec delta;
    f32 pitch;
    f32 x;
    f32 y;
    f32 z;
    f32 vel;
    f32 base;
    f32 step;
    f32 frame;
    s32 i;

    if (D_8010A824_chip_shot_challenge == 1) {
        pitch = 90.0f;
        z = 0.0f;
        x = 0.0f;
        y = 20.0f;
        vel = D_8010A82C_chip_shot_challenge / 3.0f;
        base = (D_8010A82C_chip_shot_challenge - 60.0f) / 40.0f * 20.0f;
        step = D_8010A82C_chip_shot_challenge / 100.0f;
        for (i = 0; i < 10; i++) {
            func_8001C258_main(obj->model[i + 1], 4, 0);
            delta.x = x;
            delta.y = y;
            delta.z = z;
            y += vel;
            vel -= 0.1f;
            x += sindf(D_8010A828_chip_shot_challenge + 180.0f) * vel;
            z += cosdf(D_8010A828_chip_shot_challenge + 180.0f) * vel;
            delta.x -= x;
            delta.y -= y;
            delta.z -= z;
            Hu3DModelPosSet(obj->model[i + 1], x, y, z);
            Hu3DModelRotSet(obj->model[i + 1], pitch, 0.0f, 0.0f);
            frame = base + step * i + sindf(D_8010A974_chip_shot_challenge) * 0.5f;
            if (frame >= 30.0f) {
                frame = 30.0f;
            }
            func_8001C6A8_main(obj->model[i + 1], frame);
            pitch -= 7.0f;
        }
        D_8010A974_chip_shot_challenge += D_8010A82C_chip_shot_challenge / 10.0f;
        D_8010A970_chip_shot_challenge = func_800202A8_main(D_8010A970_chip_shot_challenge + 10.0f);
    } else {
        for (i = 0; i < 20; i++) {
            func_8001C258_main(obj->model[i + 1], 4, 4);
        }
    }
}

void func_80017D24_main(f32 *, f32, f32, f32);
void func_80088800_main(f32 *, f32, f32, f32);
void func_800E17D4_minigame(omObjData *, f32, f32, f32);
f32 func_80109AD0_chip_shot_challenge(omObjData *, f32, f32, f32);
extern f32 D_800EB720_minigame;
extern f32 D_800EBE2C_minigame;
extern f32 D_800EC5D8_minigame;
extern f32 D_8010A978_chip_shot_challenge;
extern f32 D_8010A97C_chip_shot_challenge;
extern s32 D_8010A980_chip_shot_challenge;

void func_801094D8_chip_shot_challenge(omObjData *obj) {
    ChipShotPlayerWork *work = obj->data;
    f32 x;
    f32 y;
    f32 z;
    f32 dir;
    f32 ground;
    s32 hit;

    func_80088800_main(HmfModelData[obj->model[0]].mtx, 0.0f, 30.0f, 0.0f);
    if (func_800E6E8C_minigame() == 2) {
        D_800EBE2C_minigame = D_800EC5D8_minigame = 0.0f;
        if (D_8010A820_chip_shot_challenge != 1) {
            D_8010A980_chip_shot_challenge = -1;
            return;
        }
        x = obj->trans.x;
        y = obj->trans.y;
        z = obj->trans.z;
        dir = work->unk3C;
        if (work->unk38 != 1000.0f) {
            work->unk40 -= 0.08f;
        } else {
            work->unk40 -= 0.2f;
        }
        if (work->unk40 < 0.0f) {
            work->unk40 = 0.0f;
        }
        x += sindf(dir) * work->unk40;
        z += cosdf(dir) * work->unk40;
        if (work->unk40 != 0.0f) {
            x += work->unk5C;
            z += work->unk64;
        }
        D_8010A838_chip_shot_challenge = work->unk40;
        if (work->unk38 != 1000.0f) {
            y += work->unk38 * work->unk38 * (work->unk38 >= 0.0f ? -25.0f : 25.0f);
            work->unk38 += D_800EB72C_minigame;
            if (work->unk38 > D_800EB720_minigame) {
                work->unk38 = D_800EB720_minigame;
            }
            if (D_8010A83C_chip_shot_challenge == 1) {
                if (y <= D_8010AAA4_chip_shot_challenge.y - 40.0f) {
                    work->unk40 = 0.0f;
                }
                func_8001C258_main(obj->model[1], 4, 4);
            } else {
                ground = func_80109AD0_chip_shot_challenge(obj, x, y, z);
                if (y < ground) {
                    // The one-pass loop is needed to match; it was probably a macro.
                    do {
                        y = ground;
                        func_8004AC98_main(0x3DD, (s16)D_8010A844_chip_shot_challenge);
                        hit = 1;
                    } while (0);
                    if (hit) {
                        work->unk38 = -work->unk38 * 0.45f;
                        if (work->unk38 >= -0.3f) {
                            work->unk38 = 1000.0f;
                        }
                    }
                }
            }
        } else {
            y = func_80109AD0_chip_shot_challenge(obj, x, y, z);
        }
        func_800E17D4_minigame(obj, x + D_800EBE2C_minigame, y, z + D_800EC5D8_minigame);
        D_8010A978_chip_shot_challenge -= cosdf(dir) * work->unk40 + D_800EC5D8_minigame;
        D_8010A978_chip_shot_challenge = func_800202A8_main(D_8010A978_chip_shot_challenge);
        D_8010A97C_chip_shot_challenge = func_800202A8_main(D_8010A97C_chip_shot_challenge);
        obj->rot.y = dir;
        func_80017D24_main(HmfModelData[obj->model[0]].mtx, D_8010A978_chip_shot_challenge, 0.0f, 0.0f);
        if (D_8010AAF0_chip_shot_challenge->trans.y < -100.0f || (D_8010A838_chip_shot_challenge == 0.0f && D_8010A83C_chip_shot_challenge != 1)) {
            D_8010A840_chip_shot_challenge++;
            if (!(D_8010AAF0_chip_shot_challenge->trans.y < -100.0f) && D_8010AAA0_chip_shot_challenge == 1) {
                x -= D_8010AAA4_chip_shot_challenge.x;
                y -= D_8010AAA4_chip_shot_challenge.y;
                z -= D_8010AAA4_chip_shot_challenge.z;
                func_80107960_chip_shot_challenge(HuSqrtf(x * x + y * y + z * z));
            } else if (D_8010A83C_chip_shot_challenge == 1) {
                func_80107BB0_chip_shot_challenge();
                if (D_8010A980_chip_shot_challenge == -1) {
                    func_8004AC98_main(0x3DE, (s16)D_8010A844_chip_shot_challenge);
                    D_8010A980_chip_shot_challenge = 0;
                    omVibrate(((ChipShotPlayerWork *)D_800EC598_minigame[D_8010A844_chip_shot_challenge]->data)->unk59, 10, 0, 10);
                }
            } else {
                func_80107E94_chip_shot_challenge();
                D_8010A8F0_chip_shot_challenge[(&D_8010A928_chip_shot_challenge)[D_8010A844_chip_shot_challenge]] = 10000.0f;
            }
        }
        if (D_8010AAF0_chip_shot_challenge->trans.y < -100.0f) {
            D_8010A848_chip_shot_challenge = 1;
        }
    }
}

f32 func_80109AD0_chip_shot_challenge(omObjData *obj, f32 x, f32 y, f32 z) {
    ChipShotWork4C *work = obj->data;
    Vec4f pos;

    pos.x = x;
    pos.y = y;
    pos.z = z;
    pos.w = work->unk48;
    func_80109B24_chip_shot_challenge(obj, x, y, z);
    return func_80109DE0_chip_shot_challenge(obj, &pos);
}

void func_80109B24_chip_shot_challenge(omObjData *obj, f32 x, f32 y, f32 z) {
    ChipShotPlayerWork *work = obj->data;
    f32 dx = D_8010AAA4_chip_shot_challenge.x - x;
    f32 dy = D_8010AAA4_chip_shot_challenge.y - y;
    f32 dz = D_8010AAA4_chip_shot_challenge.z - z;
    f32 dist = HuSqrtf(dx * dx + dy * dy + dz * dz);
    f32 angle;

    if (dist < 11.875f) {
        if (D_8010A83C_chip_shot_challenge != 1) {
            work->unk40 = 0.5f;
            D_8010A83C_chip_shot_challenge = 1;
        }
        if (work->unk38 == 1000.0f) {
            work->unk38 = 0.0f;
        }
        D_8010AABC_chip_shot_challenge = 0.0f;
        D_8010A8F0_chip_shot_challenge[(&D_8010A928_chip_shot_challenge)[D_8010A844_chip_shot_challenge]] = 0.0f;
    } else if (dist < 25.0f) {
        D_8010A8F0_chip_shot_challenge[(&D_8010A928_chip_shot_challenge)[D_8010A844_chip_shot_challenge]] = dist;
        if (work->unk38 == 1000.0f) {
            dist = 1.0f - (25.0f - dist) / 13.125f;
            angle = work->unk3C - 90.0f;
            D_8010AABC_chip_shot_challenge = func_800E2ED4_minigame(dx, dz, sindf(angle), cosdf(angle)) * dist * 20.0f;
            work->unk3C -= D_8010AABC_chip_shot_challenge;
            work->unk40 -= dist * 0.5f;
            if (work->unk40 < 2.0f) {
                work->unk3C = atan2df(dx, dz);
                work->unk40 = 5.0f;
                D_8010AABC_chip_shot_challenge = 0.0f;
            }
        }
    } else {
        D_8010A8F0_chip_shot_challenge[(&D_8010A928_chip_shot_challenge)[D_8010A844_chip_shot_challenge]] = dist;
        D_8010AABC_chip_shot_challenge = 0.0f;
    }
}

f32 func_80109DE0_chip_shot_challenge(omObjData *obj, Vec4f *pos) {
    ChipShotBallWork *work = obj->data;
    Vec up = D_8010AA2C_chip_shot_challenge;
    f32 y = pos->y;
    f32 ground = func_8010A04C_chip_shot_challenge(pos, &up);
    f32 height = ground;

    if (ground < y - work->unk34 || y + work->unk34 <= ground) {
        if (work->unk38 == 1000.0f) {
            work->unk38 = 0.0f;
        }
        height = y;
    }
    func_8010A3DC_chip_shot_challenge(obj, &up);
    func_80109EF0_chip_shot_challenge(obj, pos->x, height, pos->z, ground, &up);
    return height;
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1B_chip_shot_challenge/1D9550", D_8010AA2C_chip_shot_challenge);

void func_80109EF0_chip_shot_challenge(omObjData *obj, f32 x, f32 y, f32 z, f32 groundY, Vec *arg5) {
    ChipShotBallWork *work = obj->data;
    f32 scale = 0.5f;
    f32 height = y - groundY;

    if (groundY == -65536.0f) {
        func_8001C258_main(obj->model[1], 4, 4);
    } else {
        if (height != 0.0f) {
            if (height > 400.0f) {
                scale = 0.1f;
            } else {
                scale = 0.5 - fabs(height) / 1000.0;
            }
            work->unk53 = -1;
        }
        Hu3DModelPosSet(obj->model[1], x, groundY + 3.0f, z);
        Hu3DModelScaleSet(obj->model[1], scale, 0.5f, scale);
        func_800E3628_minigame(obj->model[1], arg5);
        func_8001C258_main(obj->model[1], 4, 0);
    }
}

extern f32 D_800EBE30_minigame[4][4];
extern f32 D_800EC240_minigame[4][4];
void func_800202FC_main(Vec *);
void func_8002038C_main(s16 *a, s16 *b, s16 *c, Vec *out);
f32 func_800204F4_main(f32 x, f32 y, f32 z, s16 verts[][3], s16 *face);
void func_80021C14_main(s16 model, u8 *list, void *func, Vec *pos);
s16 *func_80022198_main(u8 *list);
void func_800D8818_minigame(f32 x, f32 y, f32 z, s16 verts[][3], s16 *face, Vec *dir, Vec *out);
void func_800DB704_minigame(void);
void func_800E28BC_minigame(f32 mtx[4][4], f32 inv[4][4], Vec *pos, omObjData *obj);
void func_800E2B58_minigame(f32 mtx[4][4], Vec *vec);
void func_800E2BD4_minigame(f32 mtx[4][4], Vec *vec);
void func_800E2C68_minigame(f32 mtx[4][4], Vec *vec);

f32 func_8010A04C_chip_shot_challenge(Vec4f *pos, Vec *normal) {
    Vec local;
    Vec v;
    Vec dir;
    omObjData *obj;
    s16(*verts)[3];
    s16 *face;
    s16 model;
    f32 x;
    f32 y;
    f32 z;
    f32 top;
    f32 height;
    u8 rotated;

    D_8010AAA0_chip_shot_challenge = 0;
    obj = D_800EC1C0_minigame[0];
    x = pos->x;
    y = pos->y;
    z = pos->z;
    local.x = x;
    local.y = y;
    local.z = z;
    func_800E28BC_minigame(D_800EC240_minigame, D_800EBE30_minigame, &local, obj);
    top = -65536.0f;
    model = obj->model[0];
    verts = (s16(*)[3])HmfModelData[model].hmf->unk50;
    func_80021C14_main(model, D_800EBEB0_minigame, func_800DB704_minigame, &local);
    face = func_80022198_main(D_800EBEB0_minigame);
    while (face != NULL) {
        rotated = 0;
        if (HmfModelData[model].pos.x != 0.0f || HmfModelData[model].pos.y != 0.0f || HmfModelData[model].pos.z != 0.0f ||
            HmfModelData[model].rot.x != 0.0f || HmfModelData[model].rot.y != 0.0f || HmfModelData[model].rot.z != 0.0f) {
            v.x = x;
            v.y = y + 10.0f;
            v.z = z;
            func_800E2BD4_minigame(D_800EBE30_minigame, &v);
            dir.x = v.x - local.x;
            dir.y = v.y - local.y;
            dir.z = v.z - local.z;
            func_800202FC_main(&dir);
            func_800D8818_minigame(local.x, local.y, local.z, verts, face, &dir, &local);
            func_800E2C68_minigame(D_800EC240_minigame, &local);
            height = local.y;
            rotated = 1;
        } else {
            height = func_800204F4_main(local.x, local.y, local.z, verts, face);
        }
        if (height >= top && height < y + 150.0f) {
            D_8010AAA0_chip_shot_challenge = 1;
            top = height;
            if (normal != NULL) {
                func_8002038C_main(verts[face[1]], verts[face[2]], verts[face[3]], normal);
                if (rotated == 1) {
                    v.x = normal->x;
                    v.y = normal->y;
                    v.z = normal->z;
                    func_800E2B58_minigame(D_800EC240_minigame, &v);
                    normal->x = v.x;
                    normal->y = v.y;
                    normal->z = v.z;
                    func_800202FC_main(normal);
                }
            }
        }
        face = func_80022198_main(D_800EBEB0_minigame);
    }
    return top;
}

extern f32 D_8010A834_chip_shot_challenge;

void func_8010A3DC_chip_shot_challenge(omObjData *obj, Vec *up) {
    ChipShotBallWork *work = obj->data;

    if (D_8010AAA0_chip_shot_challenge == 1 && work->unk38 == 1000.0f) {
        work->slide.x = up->x * D_8010A834_chip_shot_challenge;
        work->slide.y = up->y;
        work->slide.z = up->z * D_8010A834_chip_shot_challenge;
    } else {
        work->slide.x = 0.0f;
        work->slide.y = 0.0f;
        work->slide.z = 0.0f;
    }
}

extern f32 D_8010A984_chip_shot_challenge[];
extern f32 D_8010A994_chip_shot_challenge[];
extern f32 D_8010A9A4_chip_shot_challenge[];
extern Vec D_8010AAA4_chip_shot_challenge;

void func_8010A454_chip_shot_challenge(omObjData *obj, s32 *stickX, s32 *stickY, s32 *button) {
    ChipShotPlayerWork *work = obj->data;
    f32 x;
    f32 y;
    f32 z;
    f32 power;
    f32 angle;
    s32 player;
    u8 level;

    if (GwPlayer[work->unk59].stat & 1) {
        *stickX = *stickY = *button = 0;
        x = D_8010AAA4_chip_shot_challenge.x;
        y = D_8010AAA4_chip_shot_challenge.y;
        z = D_8010AAA4_chip_shot_challenge.z;
        player = work->unk59;
        level = GwPlayer[player].cpu_difficulty;
        if (D_8010A984_chip_shot_challenge[player] == 1000.0f) {
            angle = (rand8() - 127.0f) / 128.0f * 5.0f * D_8010A9A4_chip_shot_challenge[level];
            D_8010A984_chip_shot_challenge[player] = angle;
        }
        if (D_8010A994_chip_shot_challenge[player] == 1000.0f) {
            power = (rand8() - 127.0f) / 128.0f * 10.0f * D_8010A9A4_chip_shot_challenge[level];
            D_8010A994_chip_shot_challenge[player] = power;
        }
        power = HuSqrtf(x * x + y * y + z * z);
        angle = atan2df(x, z) + D_8010A984_chip_shot_challenge[player];
        if (angle < 0.0f) {
            angle += 180.0f;
        } else {
            angle -= 180.0f;
        }
        if (fabs(angle - work->unk3C) > 1.0) {
            if (work->unk3C < angle) {
                *stickX = -30;
            }
            if (work->unk3C > angle) {
                *stickX = 30;
            }
        }
        power = ((power - 150.0f) / 10.0f + D_8010A994_chip_shot_challenge[player]) * 1.1f;
        if (power < 65.0f) {
            power = 65.0f;
        }
        if (power > 100.0f) {
            power = 100.0f;
        }
        if (fabs(power - work->unk40) > 10.0) {
            if (work->unk40 < power) {
                *stickY = -30;
            } else {
                *stickY = 30;
            }
        }
        if (*stickX == 0 && *stickY == 0) {
            *button |= 0x8000;
        }
    }
}
