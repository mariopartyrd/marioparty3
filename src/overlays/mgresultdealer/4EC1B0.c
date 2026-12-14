#include "common.h"

extern omObjData *D_8010A250_mgresultdealer;
extern s8 D_8010A266_mgresultdealer;
extern s16 D_80109A6A_mgresultdealer;

extern s8 D_801098E2_mgresultdealer;
extern s8 D_80109911_mgresultdealer;
extern s8 D_80109931_mgresultdealer;
extern u8 D_80109938_mgresultdealer;
extern s32 D_8010A240_mgresultdealer;
extern s32 D_8010A244_mgresultdealer;
extern s8 D_80109941_mgresultdealer;
extern s16 D_8010993A_mgresultdealer;
void func_80106EC0_mgresultdealer(void);
extern void (*D_8010A254_mgresultdealer)(void);
extern s8 D_80109930_mgresultdealer;
extern s32 D_80109934_mgresultdealer;
extern s8 D_801098D0_mgresultdealer;

void func_80106EEC_mgresultdealer(void);
void func_80106A50_mgresultdealer();

extern s8 D_80109940_mgresultdealer;
extern s32 D_80109944_mgresultdealer;
void func_80109100_mgresultdealer(void);

extern omObjData *D_8010A250_mgresultdealer;
extern s8 D_8010A266_mgresultdealer;
extern s16 D_80109A68_mgresultdealer;

void func_8000BC48_main(u16, u16);

extern s32 D_80109950_mgresultdealer;
void func_80109710_mgresultdealer(void);
extern void (*D_8010A260_mgresultdealer)(void);

void func_80019828_main(s16, s32);
void func_80013320_main(s16, s32);
void func_8010630C_mgresultdealer(s16);

extern s16 D_8010990C_mgresultdealer;
extern s16 D_801099F8_mgresultdealer[];
void func_801070EC_mgresultdealer(s16);

extern u16 D_8010A258_mgresultdealer;
extern u16 D_8010A264_mgresultdealer;
void func_80105C88_mgresultdealer(omObjData *object);
void func_801065D0_mgresultdealer(void);
void func_801074A0_mgresultdealer(void);
void func_80108040_mgresultdealer(void);
void func_80108570_mgresultdealer(void);
void func_801061C8_mgresultdealer(void);
void func_80106234_mgresultdealer(void);
void func_801062B4_mgresultdealer(void);

void func_801059A0_mgresultdealer(void) {
    omObjData *obj;
    s16 count;
    s16 i;
    s16 j;

    count = 0;

    for (i = 0; i < 4; i++) {
        for (j = 0; j < MB_MAX_PLAYERS; j++) {
            if (i != GwPlayer[j].group) {
                continue;
            }
            (&D_8010A266_mgresultdealer)[count] = j;
            count++;

            if (count >= 4) {
                break;
            }
        }
        if (count >= 4) {
            break;
        }
    }
    func_800142A0_main(0x64);
    omInitObjMan(0x1E, 0x28);
    func_8000B690_main(2);
    for (i = 0; i < 2; i++) {
        ScissorSet(i, 0.0f, 0.0f, 320.0f, 240.0f);
        ViewportSet(i, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
        Hu3DCamSetPerspective(i, 30.0f, 80.0f, 8000.0f);
    }
    obj = omAddObj(0x7FDA, 0, 0, -1, omOutViewMulti);
    omSetStatBit(obj, 0xA0);
    obj->work[0] = 2;
    D_8010A264_mgresultdealer = GwPlayer[D_8010A266_mgresultdealer].gameCoin;
    D_8010A258_mgresultdealer = GwPlayer[D_8010A266_mgresultdealer].bonusCoin;
    omAddPrcObj(func_801065D0_mgresultdealer, 0x1001, 0x2000, 0);
    omAddPrcObj(func_801074A0_mgresultdealer, 0x1001, 0x2000, 0);
    omAddPrcObj(func_80108040_mgresultdealer, 0x1001, 0x2000, 0);
    omAddPrcObj(func_80108570_mgresultdealer, 0x1001, 0x2000, 0);
    omAddObj(0, 0, 0, -1, func_80105C88_mgresultdealer);
    omAddObj(0, 0, 0, -1, (void (*)(omObjData *))func_80106234_mgresultdealer);
    func_801062B4_mgresultdealer();
    func_801061C8_mgresultdealer();
    WipeCreateIn(0xFF, 0x10);
}

INCLUDE_ASM("asm/nonmatchings/overlays/mgresultdealer/4EC1B0", func_80105C88_mgresultdealer);

void func_801061C8_mgresultdealer(void) {
    s16 model = func_8000B108_main(0x190002, 0x2002B9);

    Hu3DModelPosSet(model, 0.0f, 0.0f, 0.0f);
    func_80019828_main(model, 2);
    func_80013320_main(model, 0);
    func_8010630C_mgresultdealer(model);
}

void func_80106234_mgresultdealer(void) {
    if (D_800D530C_main == 1) {
        if (D_801098D0_mgresultdealer == 0) {
            WipeCreateOut(0, 0x14);
            D_801098D0_mgresultdealer = 1;
            return;
        }
        if (WipeStatGet() == 0) {
            HuAudSeqFadeOut(0x1E);
            func_8004AB0C_main(0x1E);
            func_80037258_main();
            omOvlReturnEx(1);
        }
    }
}

void func_801062B4_mgresultdealer(void) {
    u16 sprite = InitEspriteSlot(func_8000B838_main(0x190000), 0, 0);

    func_8000BBD4_main(sprite, 0xA0, 0x78);
    func_8000BC48_main(sprite, 0x4000);
}

typedef struct MrdlCam {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ Vec eye;
    /* 0x14 */ Vec at;
    /* 0x20 */ char unk20[0xC];
    /* 0x2C */ f32 fov;
} MrdlCam;

void func_8010630C_mgresultdealer(s16 model) {
    MrdlCam *cam;
    f32 m[4][4];
    f32 dx;
    f32 dy;
    f32 dz;
    f32 ang;
    f32 x;
    f32 y;
    s8 i;

    cam = (MrdlCam *)HmfModelData[model].hmf->unkBC;
    dx = cam->eye.x - cam->at.x;
    dy = cam->eye.y - cam->at.y;
    dz = cam->eye.z - cam->at.z;
    CZoom = HuSqrtf(dx * dx + dy * dy + dz * dz);
    ang = atan2df(dz, dx);
    CRot.y = -(ang - 90.0f);
    ang = -ang;
    m[0][0] = m[2][2] = cosdf(ang);
    m[2][0] = -sindf(ang);
    m[0][2] = sindf(ang);
    m[1][1] = m[3][3] = 1.0f;
    m[1][0] = m[3][0] = m[0][1] = m[2][1] = m[3][1] = m[1][2] = m[3][2] = m[0][3] = m[1][3] = m[2][3] = 0.0f;
    x = dx * m[0][0] + dy * m[1][0] + dz * m[2][0];
    y = dx * m[0][1] + dy * m[1][1] + dz * m[2][1];
    CRot.x = -atan2df(y, x);
    CRot.z = 0.0f;
    if (CZoom > 32000.0f) {
        CZoom = 32000.0f;
    }
    Center.x = cam->at.x;
    Center.y = cam->at.y;
    Center.z = cam->at.z;
    for (i = 0; i < 4; i++) {
        CRotM[i] = CRot;
        CenterM[i] = Center;
        CZoomM[i] = CZoom;
        Hu3DCamSetPerspective(i, cam->fov, 80.0f, 8000.0f);
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/mgresultdealer/4EC1B0", D_801099A8_mgresultdealer);
