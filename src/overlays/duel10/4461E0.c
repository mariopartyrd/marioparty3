#include "common.h"
#include "game/board.h"

typedef struct DuelItemWindow {
    /* 0x00 */ char unk00[0xA];
    /* 0x0A */ s16 group;
    /* 0x0C */ s16 *sprites;
} DuelItemWindow;
DuelItemWindow *func_800F4528_name_81(s16, s16);
typedef struct DuelSprPos3 {
    struct {
        s16 x;
        s16 y;
    } p[3];
} DuelSprPos3;
typedef struct DuelFile6 {
    s32 f[6];
} DuelFile6;
typedef struct DuelSfx12 {
    s32 s[12];
} DuelSfx12;
extern DuelSprPos3 D_80114BF0_duel10;
extern const DuelFile6 D_80114BFC_duel10;
extern const DuelSfx12 D_80114C14_duel10;
extern s32 D_80114A84_duel10;
extern s32 D_80114A8C_duel10;
void func_800E0310_name_81(u8 *, s32);
void func_800E1854_minigame(s32);
s32 func_800F37B8_name_81(s32);
extern s32 D_80114A30_duel10;
void func_80111E6C_duel10(void);

typedef struct DuelVecTbl4 {
    Vec v[4];
} DuelVecTbl4;
extern s16 D_80114A6E_duel10[];
extern s16 D_80114A72_duel10[];
extern s16 D_80114A76_duel10[];
extern s32 D_80114A84_duel10;
extern Object *D_80114A88_duel10;
extern const DuelVecTbl4 D_80114C44_duel10;
void func_800EB140_name_81(s32, s32);
void func_800EB7BC_name_81(Vec *);
Object *func_800F8050_name_81(s32);
void func_800FC8DC_name_81(Object *);
void func_8010F3D4_duel10(Vec *);
void func_8010F474_duel10(void);
void func_8010F9E0_duel10(Vec *);
void func_8010FA80_duel10(void);
void func_80111FDC_duel10(void);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
extern Object *D_80114CC8_duel10;
void func_800D918C_name_81(Object *, s32, s32, s32, s32);
void func_8010AB1C_duel10(Object *, s32);
void func_8010ADB4_duel10(Object *);
void func_8010B020_duel10(void);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
Object *func_800D8B18_name_81(Object *);
void func_800DCC8C_name_81(s32, Vec *, Vec *, f32, s32, f32);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
void func_800EFB00_name_81(Object *);
s32 func_800DD1E0_name_81(s32, void *);
void func_800DD2BC_name_81(s32);
void func_800DD2DC_name_81(s32, Vec *);
s32 func_800DD3B4_name_81(s32);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern s32 D_80105550_name_81;
extern s32 D_80105558_name_81;
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
void func_80109470_duel10(s32, s32, Object *, Object *, s32, s32);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);

extern const char D_80114AC0_duel10[];
extern s32 D_80105718_name_81;
extern s32 D_8010571C_name_81;
void func_800D974C_name_81(void *);
void func_800DCB04_name_81(s32, s32, Vec *, f32, s32);
s32 func_800DD1E0_name_81(s32, void *);
void func_800DD2BC_name_81(s32);
void func_800DD2DC_name_81(s32, Vec *);
s32 func_800DD3B4_name_81(s32);
void func_800EB804_name_81(Object *);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);
void func_80106534_duel10(s32, s32);

extern s32 D_80105718_name_81;
void func_800EF7C8_name_81(Object *, f32, f32);
Process *func_800DCE40_name_81(s32, Vec *, Vec *, f32);
extern u8 D_801149F3_duel10[];
Process *func_800D9668_name_81(Object *, f32, f32, s32);
void func_800DCE10_name_81(s32, Vec *, Vec *, f32, s32);
s32 func_800EF7D4_name_81(Object *);
void func_800EF800_name_81(Object *);
void func_800FAB68_name_81(Object *, s32, s32, s32, s32);
void func_800FAC1C_name_81(s32 *);
void func_80106534_duel10(s32, s32);

typedef struct Duel10Work {
    /* 0x00 */ Object *obj;
    /* 0x04 */ char unk04[4];
    /* 0x08 */ s16 window;
} Duel10Work;
extern s32 D_801149D0_duel10;
extern s32 D_801149D4_duel10[];
extern s32 D_80114A34_duel10;
extern s32 D_80105718_name_81;
extern s32 D_8010554C_name_81;
extern s16 D_80105712_name_81;
extern void (*D_8010198C_name_81)(void);
void D_800EBAD4_minigame(s32);
void MBDCameraZoomSet(f32);
u16 MBDCameraPos3DSet(Vec *);
Process *MBDCameraZoomMotStart(f32);
Object *MBDGetPlayerPartnerRef(s32, s32);
void Duel_PowerUpPartners(s32);
void Duel_PowerDownPartners(s32);
void func_800D8F3C_name_81(Object *);
void func_800D918C_name_81(Object *, s32, s32, s32, s32);
void func_800D9F90_name_81(s32);
void func_800DADA0_name_81(s32);
void func_800DB3E0_name_81(s32);
void func_800DB624_name_81(s32, s32);
void func_800DC07C_name_81(s8, s16);
Process *func_800DC324_name_81(s8);
void func_800DF210_name_81(void);
void func_800E02B4_name_81(s32);
void func_800E0300_name_81(void);
void func_800E14D8_name_81(s32, s32);
Process *func_800E415C_name_81(void);
Process *func_800E4A74_name_81(s32);
s32 func_800E4B64_name_81(s32 *, s32);
void func_800E4E64_name_81(s32);
void func_800E4EAC_name_81(s32, s32, s32);
void func_800E5964_name_81(void);
void func_800E9F4C_name_81(s32, s8 *, s8 *);
void func_800EA1FC_name_81(s32, s32);
void func_800EAD08_name_81(s32);
void func_800EAF94_name_81(void);
void func_800EB7BC_name_81(Vec *);
void func_800EBC60_name_81(Vec *, Vec *, Vec *, s32);
void func_800ECD0C_name_81(s32, s32, s32);
void func_800EDD50_name_81(Vec *);
void func_800EDDBC_name_81(void);
Process *func_800EDEC4_name_81(Object *, f32, f32);
void func_800EDF48_name_81(void);
void func_800EDF78_name_81(void);
void func_800EE0D0_name_81(s32);
void func_800EE0F4_name_81(s32);
void func_800EE468_name_81(s32);
void func_800EE74C_name_81(s32);
void func_800F0480_name_81(Object *, s32, s32, s32);
void func_800F05B4_name_81(Object *, s32);
void func_800F3880_name_81(s32, s32, s32);
void func_800F38DC_name_81(s32, s32, s32);
void func_800F5BB4_name_81(s32);
void func_800F5EB0_name_81(s32);
void func_800F7378_name_81(s32, s32);
void func_800F74E4_name_81(s32);
void func_800F8358_name_81(s32);
void func_800F89D0_name_81(s32, s32, s32, s32);
void func_800F8C68_name_81(s32);
void func_800FB59C_name_81(s32, s32, s32, s32, s32, s32, s32);
void func_800FC108_name_81(void);
void func_800FC4E4_name_81(void);
void func_800FCF50_name_81(s32, s32);
struct Duel10SprWork *func_8010DB60_duel10(s16, s16, s16);
void func_8010E268_duel10(void);
void func_8010E37C_duel10(s16 arg0);
void func_8010E408_duel10(s16 arg0);
void func_8010E8F4_duel10(void);
void func_8010EDF8_duel10(UnkMBGuideData *, s16);
void func_8010EEE4_duel10(void);
void func_80112E74_duel10(s32, s32);
void func_80113644_duel10(s32, s32, s32);
void func_80113840_duel10(s32, s32, s32);
void func_80113970_duel10(s32);
void func_80113AF4_duel10(void);
void func_80114140_duel10(void);
void func_8011450C_duel10(void);
void func_801148D8_duel10(void);
#define EBF2C ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)
#define DW ((Duel10Work *)D_80114CD0_duel10)

typedef struct BellMotion {
    char unk_00[0x14];
    f32 unk_14;
} BellMotion;
void func_8002FD8C_main(s16, s32, char *, s32, s32);
BellMotion *func_8001D33C_main(s16, char *);
extern Object *D_80114CD4_duel10;
extern const char D_80114BBC_duel10[];

typedef void (*PartnerFunc)(s16, s32, Object *, Object *, s32, s32);
void func_800FAC94_name_81(PartnerFunc *, PartnerFunc *);
void func_80106894_duel10(s32, s32, Object *, Object *, s32, s32);
void func_801071F4_duel10(s32, s32, Object *, Object *, s32, s32);
void func_80107A24_duel10(s32, s32, Object *, Object *, s32, s32);
void func_80107F28_duel10(s32, s32, Object *, Object *, s32, s32);
void func_801085BC_duel10(s32, s32, Object *, Object *, s32, s32);
void func_801098F4_duel10(s32, s32, Object *, Object *, s32, s32);
void func_8010A27C_duel10(s32, s32, Object *, Object *, s32, s32);
void func_8010B5B8_duel10(s32, s32, Object *, Object *, s32, s32);
void func_8010BD40_duel10(s32, s32, Object *, Object *, s32, s32);
void func_8010CED4_duel10(s32, s32, Object *, Object *, s32, s32);
void func_8010D490_duel10(s32, s32, Object *, Object *, s32, s32);

extern omObjData *D_80114CCC_duel10;
extern s8 D_80100E20_name_81;
extern Vec D_80105540_name_81;

void func_800FC8C4_name_81(Vec *);

void func_800FFA28_name_81(Vec *);

void func_8010E4B4_duel10(s32, s32);

void func_8010F620_duel10(void);

void func_8010FC2C_duel10(void);

void func_800EB708_name_81(s32, s32, Vec *);
f32 func_800D76D0_name_81(Vec *);

typedef struct DuelPrcVec {
    /* 0x00 */ Vec pos;
    /* 0x0C */ char unk_0C[4];
} DuelPrcVec; // sizeof 0x10

void func_80105D2C_duel10(void);

typedef struct DuelPrcArgs {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ s32 unk_0C;
} DuelPrcArgs; // sizeof 0x10

void func_80105F8C_duel10(void);

void func_800D8E88_name_81(Object *);
void func_8001C814_main(s16, s16, s16);

extern Object *D_80114CDC_duel10;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

extern Object *D_80114CE4_duel10;
void func_8001C814_main(s16, s16, s16);
void func_8001C92C_main(s16, f32);

void func_80100CEC_name_81(u8);

extern s16 D_800D51F8_main;
extern s32 D_80114CB0_duel10;
void func_800E1854_minigame(s32);
extern s32 D_80114CB4_duel10;
extern s32 D_80114CB8_duel10;
extern s32 D_80114CBC_duel10;

void func_80106374_duel10(void);

Object *func_800D8010_name_81(s32, s32);
void func_8001C258_main(s16, s32, s32);
void func_8001C8E4_main(s16, u32);
void func_8001C448_main(s16);
void func_800D8944_name_81(Object *);
void func_800D8F0C_name_81(Object *);

typedef struct DuelObjWork {
    /* 0x000 */ char unk_00[0x180];
    /* 0x180 */ s16 unk_180[16];
    /* 0x1A0 */ s16 unk_1A0[16];
} DuelObjWork;

void func_80016638_main(s16);
void func_800166D0_main(void);

void func_800FAD04_name_81(s32);
void func_800FAE18_name_81(Object *, s32, s32);
void func_800EFABC_name_81(void *);
void func_800D90D0_name_81(Object *, s16, u16);
void func_800ED214_name_81(s32);
void func_800FADB4_name_81(void);

Process *func_800EC1E4_name_81(Vec *, Vec *, Vec *, f32);

void func_800EBF2C_name_81(Vec *, Vec *, Vec *);

void func_800F85A4_name_81(s32, s32);
void func_800F82EC_name_81(s32);
void func_800F57B0_name_81(s32);
void func_800F5E2C_name_81(s32);

typedef struct Duel10SprWork {
    /* 0x00 */ s16 grpId;
    /* 0x02 */ s16 sprId[3];
} Duel10SprWork;

extern s32 D_80114A68_duel10;
extern s32 D_80114CD0_duel10;
void func_8010ECA0_duel10(s32, s32);

extern s16 D_80114A58_duel10;
extern s16 D_80114A5A_duel10;
SpaceData *MBDMasuGet(s16);

extern s16 D_80114A60_duel10;
extern s16 D_80114A62_duel10;
SpaceData *MBDMasuGet(s16);

void func_800FC888_name_81(s32);
s32 func_800EFE20_name_81(f32);

typedef struct Duel10WindowArgs {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 window;
} Duel10WindowArgs;
void func_800EF754_name_81(s32);

Process *func_800E0924_name_81(void);
extern DuelItemWindow *D_80114CEC_duel10;
void func_800F4584_name_81(void *);
void func_800F75EC_name_81(s32);
extern s32 D_80114A30_duel10;

typedef struct Duel10Actor {
    /* 0x00 */ Object *obj;
} Duel10Actor;
void func_800EF800_name_81(Object *);

GW_PLAYER *MBDGetPlayerStruct(s32);

void func_800F8418_name_81(s32, s32, s32);
void func_800F821C_name_81(s32, s32);

void func_800FC260_name_81(s32, s16, s32);
void func_800EA7D4_name_81(void);
void func_800EA97C_name_81(void);
void func_8010F114_duel10(void);
void func_8010D9C8_duel10(void);

extern s32 D_80114A48_duel10[];
extern Object *D_80114CD4_duel10;
extern Process *D_80114CD8_duel10;
void func_8010F070_duel10(void);
void func_8010EF98_duel10(void);

s16 MBDMasuLinkMasuIdGet(u16, u16);
void func_800E14B0_minigame(s8, s32);
void func_800EA788_name_81(s16, s8);
void func_800EAFC4_name_81(s32);
s32 func_800FD498_name_81(void);

void func_801059D0_duel10(void) {
    mbCameraBtnF = 1;
    mbItemBtnF = 0;
    omPrcSetStatBit(HuPrcCurrentGet(), 0x80);
    func_80100CEC_name_81(GwPlayer[GwSystem.current_player_index].pad);
    omPrcResetStatBit(HuPrcCurrentGet(), 0x80);
    mbCameraBtnF = 0;
    mbItemBtnF = 1;
}

void func_80105A58_duel10(void) {
    while (func_800E88FC_name_81() != 0) {
        HuPrcVSleep();
    }
    HuPrcVSleep();
    D_80114CB0_duel10 = func_800E1824_name_81(0, 0xA0, 1);
    D_80114CB4_duel10 = func_800E1824_name_81(0xD, 0xAE, 1);
    D_80114CB8_duel10 = func_800E1824_name_81(1, 0xBC, 1);
    D_80114CBC_duel10 = func_800E1824_name_81(3, 0xCA, 1);
    HuPrcSleep(3);
    mbCameraBtnF = 1;
    D_800D51F8_main = 1;
}

void func_80105B10_duel10(void) {
    mbCameraBtnF = 0;
    D_800D51F8_main = 0;
    func_800E1854_minigame(D_80114CB0_duel10);
    func_800E1854_minigame(D_80114CB4_duel10);
    func_800E1854_minigame(D_80114CB8_duel10);
    func_800E1854_minigame(D_80114CBC_duel10);
}

void func_80105B64_duel10(void) {
    GwSystem.current_board_index = 6;
    omInitObjMan(0xA, 0);
    omOvlGotoEx(0x5A, 0, 0x4190U);
}

void func_80105BA0_duel10(void) {
    s8 sp10;
    s8 sp11;

    omInitObjMan(0xA, 0);
    func_800E94D0_name_81();
    func_800E9B10_name_81(0x13, 0x247);
    func_800E9F4C_name_81(0xD, &sp10, &sp11);
    func_800ECD0C_name_81(0, sp10, sp11);
    func_800E9F4C_name_81(2, &sp10, &sp11);
    func_800ECD0C_name_81(1, sp10, sp11);
    GwPlayer[0].nnlink = -1;
    GwPlayer[0].nnidx = -1;
    GwPlayer[1].nnlink = -1;
    GwPlayer[1].nnidx = -1;
    GwPlayer[0].stat = 1;
    GwPlayer[1].stat = 1;
    GwPlayer[2].stat = 1;
    GwPlayer[3].stat = 1;
    GwPlayer[0].chr = 0;
    GwPlayer[1].chr = 1;
    GwPlayer[0].pad = 0;
    GwPlayer[1].pad = 1;
    GwPlayer[2].pad = 2;
    GwPlayer[3].pad = 3;
    GwPlayer[0].coin = 10;
    GwPlayer[1].coin = 10;
    GwSystem.current_turn = 1;
    GwSystem.current_player_index = 0;
    func_800E9D9C_name_81();
    func_800E9564_name_81();
    func_800F8418_name_81(0, 0, 0);
    func_800F8418_name_81(1, 1, 1);
    GwSystem.bank_coins = 5;
    GwSystem.playerIndexVisitingBowser = 0;
    func_800EA760_name_81();
    omOvlReturnEx(1);
}

void func_80105CD0_duel10(s32 arg0, s32 arg1, Vec *arg2) {
    f32 angle;

    func_800EB708_name_81(arg0, arg1, arg2);
    angle = func_800D76D0_name_81(arg2) + 15.0f;
    arg2->x = sindf(angle);
    arg2->z = cosdf(angle);
}

void MBDCamera3Dto2D(Vec *, f32 *);
void func_80105D2C_duel10(void) {
    Vec *src = HuPrcCurrentGet()->user_data;
    f32 x = src->x;
    f32 y = src->y;
    f32 z = src->z;
    Vec pos;
    f32 scr[2];
    DuelItemWindow *win;
    void *data;
    f32 amp;
    s32 i;

    HuPrcSleep(5);
    HuVecCopyXYZ(&pos, x, y, z);
    MBDCamera3Dto2D(&pos, scr);
    win = func_800F4528_name_81(1, 0);
    data = DataRead(0x1301EC);
    win->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(win->group, 0, win->sprites[0], 0);
    HuSprPriSet(win->group, 0, 0x2010);
    HuSprAttrSet(win->group, 0, 0);
    func_80054904_main(win->group, 0, scr[0], scr[1]);
    HuAudFXPlay(0x202);
    amp = 20.0f;
    for (i = 0; i < 20; i++) {
        func_80054904_main(win->group, 0, scr[0], scr[1] - fabs(sindf(i * 20) * amp));
        amp -= 1.0f;
        if (amp < 0.0f) {
            amp = 0.0f;
        }
        HuPrcVSleep();
    }
    func_800F4584_name_81(win);
    omDelPrcObj(NULL);
}

Process *func_80105F1C_duel10(Object *arg0) {
    Process *process = omAddPrcObj(func_80105D2C_duel10, 10, 0, 0x40);
    DuelPrcVec *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcVec));

    process->user_data = work;
    work->pos.x = arg0->coords.x;
    work->pos.y = arg0->coords.y;
    work->pos.z = arg0->coords.z;
    return process;
}

extern s32 D_80105620_name_81;
extern u16 D_80101994_name_81;
void func_800D7934_name_81(Vec *, f32);
void func_800FB0B8_name_81(Object *, s32, s32);
void func_80105F8C_duel10(void) {
    Process *process = HuPrcCurrentGet();
    DuelPrcArgs *args = HuPrcCurrentGet()->user_data;
    GW_PLAYER *player = (GW_PLAYER *)args->unk_00;
    Object *obj = (Object *)args->unk_04;
    s32 delay = args->unk_08;
    s32 wait = args->unk_0C;
    Vec dest;
    Vec home;

    if (delay - 5 > 0) {
        HuPrcSleep(delay - 5);
    }
    func_80105F1C_duel10((void *)obj);
    HuVecSubtract(&dest, &obj->coords, &player->player_obj->coords);
    if (D_80105620_name_81 == 3 || D_80105620_name_81 == 1) {
        func_800D7934_name_81(&dest, -90.0f);
    } else {
        func_800D7934_name_81(&dest, 90.0f);
    }
    HuVecAdd(&dest, &dest, &obj->coords);
    HuVecCopy3F(&home, &obj->coords);
    func_800FB0B8_name_81(obj, 3, 0);
    D_80101994_name_81++;
    HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, (s32)&dest, &obj->coords, 2.0f));
    HuPrcChildWait();
    delay = wait;
    HuPrcSleep(delay);
    HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, (s32)&home, &obj->coords, 2.0f));
    func_8001C814_main(obj->omObj1->model[0], 0, 4);
    HuPrcChildWait();
    func_800EFB00_name_81(obj);
    func_800D90D0_name_81(obj, -1, 2);
    D_80101994_name_81--;
    omDelPrcObj(NULL);
}

Process *func_8010613C_duel10(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    Process *process = omAddPrcObj(func_80105F8C_duel10, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    work->unk_08 = arg2;
    work->unk_0C = arg3;
    return process;
}

void func_801061C8_duel10(Object *obj, Object *target, GW_PLAYER *player, Vec *pos, Vec *prev, f32 dist) {
    Vec offset;
    f32 angle;
    f32 s;

    HuVecCopy3F(prev, &obj->coords);
    if (target != NULL) {
        HuVecCopy3F(pos, &target->coords);
    } else {
        HuVecCopy3F(pos, &player->player_obj->coords);
    }
    func_800EB708_name_81((s32)&obj->coords, (s32)pos, &obj->rot);
    angle = func_800D76D0_name_81(&obj->rot) + 180.0f;
    offset.x = sindf(angle) * dist;
    offset.y = 0.0f;
    offset.z = cosdf(angle) * dist;
    HuVecAdd(pos, pos, &offset);
}

void func_801062AC_duel10(void) {
    func_800FC8C4_name_81(&D_80105540_name_81);
}

void func_801062CC_duel10(Object *obj, GW_PLAYER *player, s32 flags, f32 speed) {
    speed += 0.5f;
    if (flags & 9) {
        func_800EC1E4_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81, speed);
    } else {
        func_800EC1E4_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81, speed);
    }
}

void func_8010632C_duel10(Object *obj, GW_PLAYER *player, s32 flags) {
    if (flags & 9) {
        func_800EBF2C_name_81(&D_80105540_name_81, &obj->coords, &D_80105540_name_81);
    } else {
        func_800EBF2C_name_81(&D_80105540_name_81, &player->player_obj->coords, &D_80105540_name_81);
    }
}

void func_80106374_duel10(void) {
    s32 *args = HuPrcCurrentGet()->user_data;
    s32 strength = args[0];
    s32 decay = args[1];
    Vec2f base;
    Vec2f pos;

    MBDCameraPos2DGet(&base);
    func_800FC888_name_81(0);
    while (strength >= 0) {
        pos.x = func_800EFE20_name_81(strength) + base.x - strength / 2;
        pos.y = func_800EFE20_name_81(strength) + base.y - strength / 2;
        MBDCameraPos2DSet(&pos);
        HuPrcVSleep();
        pos.x = func_800EFE20_name_81(strength) + base.x - strength / 2;
        pos.y = func_800EFE20_name_81(strength) + base.y - strength / 2;
        MBDCameraPos2DSet(&pos);
        HuPrcVSleep();
        strength -= decay;
    }
    func_800FC888_name_81(4);
    omDelPrcObj(NULL);
}

Process *func_801064C8_duel10(s32 arg0, s32 arg1) {
    Process *process = omAddPrcObj(func_80106374_duel10, 10, 0, 0x40);
    DuelPrcArgs *work = HuMemMemoryAlloc(process->heap, sizeof(DuelPrcArgs));

    process->user_data = work;
    work->unk_00 = arg0;
    work->unk_04 = arg1;
    return process;
}

extern s32 D_80105620_name_81;
extern Object *D_80114CC0_duel10;
extern Object *D_80114CC4_duel10;
void func_80106534_duel10(s32 arg0, s32 arg1) {
    GW_PLAYER *player = MBDGetPlayerStruct(arg0);
    Object *partner;
    Object *obj;

    switch (arg1) {
        case 0:
            if (player->stats.prize.gamblePrize == 3) {
                partner = MBDGetPlayerPartnerRef(arg0, 0);
                obj = func_800D8010_name_81(0x28, 0);
                D_80114CC0_duel10 = obj;
                HuVecCopy3F(&obj->coords, &partner->coords);
                HuVecCopy3F(&obj->rot, &partner->rot);
                func_800D8F0C_name_81(partner);
            }
            if (player->stats.prize.duelNo == 3) {
                partner = MBDGetPlayerPartnerRef(arg0, 1);
                obj = func_800D8010_name_81(0x28, 0);
                D_80114CC4_duel10 = obj;
                HuVecCopy3F(&obj->coords, &partner->coords);
                HuVecCopy3F(&obj->rot, &partner->rot);
                func_800D8F0C_name_81(partner);
            }
            break;
        case 1:
            if (player->stats.prize.gamblePrize == 3) {
                partner = MBDGetPlayerPartnerRef(arg0, 0);
                func_800D8F3C_name_81(D_80114CC0_duel10);
                func_800D8E88_name_81(partner);
            }
            if (player->stats.prize.duelNo == 3) {
                partner = MBDGetPlayerPartnerRef(arg0, 1);
                func_800D8F3C_name_81(D_80114CC4_duel10);
                func_800D8E88_name_81(partner);
            }
            break;
        case 2:
            switch (D_80105620_name_81) {
                case 1:
                case 3:
                    if (player->stats.prize.gamblePrize == 3) {
                        partner = MBDGetPlayerPartnerRef(arg0, 0);
                        obj = func_800D8010_name_81(0x28, 0);
                        D_80114CC0_duel10 = obj;
                        HuVecCopy3F(&obj->coords, &partner->coords);
                        HuVecCopy3F(&obj->rot, &partner->rot);
                        func_800D8F0C_name_81(partner);
                    }
                    break;
                case 0:
                case 2:
                    if (player->stats.prize.duelNo == 3) {
                        partner = MBDGetPlayerPartnerRef(arg0, 1);
                        obj = func_800D8010_name_81(0x28, 0);
                        D_80114CC4_duel10 = obj;
                        HuVecCopy3F(&obj->coords, &partner->coords);
                        HuVecCopy3F(&obj->rot, &partner->rot);
                        func_800D8F0C_name_81(partner);
                    }
                    break;
            }
            break;
        case 3:
            switch (D_80105620_name_81) {
                case 1:
                case 3:
                    if (player->stats.prize.gamblePrize == 3) {
                        partner = MBDGetPlayerPartnerRef(arg0, 0);
                        func_800D8F3C_name_81(D_80114CC0_duel10);
                        func_800D8E88_name_81(partner);
                    }
                    break;
                case 0:
                case 2:
                    if (player->stats.prize.duelNo == 3) {
                        partner = MBDGetPlayerPartnerRef(arg0, 1);
                        func_800D8F3C_name_81(D_80114CC4_duel10);
                        func_800D8E88_name_81(partner);
                    }
                    break;
            }
            break;
    }
}

Object *func_801067AC_duel10(s32 arg0) {
    Object *obj = func_800D8010_name_81(arg0 & 0xFF, 0);

    func_8001C258_main(obj->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(obj->omObj1->model[0], 0x1800);
    func_8001C448_main(obj->omObj1->model[0]);
    func_800D8944_name_81(obj);
    func_800D8F0C_name_81(obj);
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    return obj;
}

void func_80106840_duel10(Object *arg0, Vec *arg1) {
    func_800D8E88_name_81(arg0);
    func_8001C814_main(arg0->omObj1->model[0], 3, 0);
    HuVecCopy3F(&arg0->coords, arg1);
}

#define MODEL_ROTY(o, ang)                                                                                            \
    sincosdf(ang, &HmfModelData[(o)->omObj1->model[0]].mtx[8], &HmfModelData[(o)->omObj1->model[0]].mtx[10]);         \
    HmfModelData[(o)->omObj1->model[0]].mtx[2] = -HmfModelData[(o)->omObj1->model[0]].mtx[8];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[0] = HmfModelData[(o)->omObj1->model[0]].mtx[10];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[1] = HmfModelData[(o)->omObj1->model[0]].mtx[3] =                         \
        HmfModelData[(o)->omObj1->model[0]].mtx[4] = HmfModelData[(o)->omObj1->model[0]].mtx[6] =                     \
            HmfModelData[(o)->omObj1->model[0]].mtx[7] = HmfModelData[(o)->omObj1->model[0]].mtx[9] =                 \
                HmfModelData[(o)->omObj1->model[0]].mtx[11] = HmfModelData[(o)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(o)->omObj1->model[0]].mtx[13] = HmfModelData[(o)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(o)->omObj1->model[0]].mtx[5] = HmfModelData[(o)->omObj1->model[0]].mtx[15] = 1.0f

void func_80106894_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    Vec diff;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Process *spin[2] = { NULL, NULL };
    Vec mid;
    Object *ghost;
    Object *spark = NULL;
    Object *shadow = NULL;
    s32 effect = -1;
    f32 ang;
    f32 spd;

    func_800FAD04_name_81(0);
    if (arg5 == 1) {
        spark = func_801067AC_duel10(0x45);
    }
    ghost = func_800D8010_name_81(D_801149F3_duel10[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    if (arg5 == 2) {
        shadow = func_800D8010_name_81(0x56, 0);
        func_800D8944_name_81(shadow);
        func_800D8F0C_name_81(shadow);
    }
    func_801062AC_duel10();
    HuAudFXPlay(0x25A);
    func_800FAE18_name_81(arg2, 0, 0);
    func_800EFABC_name_81(arg2);
    func_800FAE18_name_81(arg2, 1, 2);
    if (arg5 == 2) {
        HuAudFXPlay(0x1D6);
        ang = 0.0f;
        for (spd = 0.0f; spd <= 30.0f; spd += 2.0f) {
            HuPrcVSleep();
            ang += spd;
            MODEL_ROTY(arg2, ang);
        }
        spin[0] = func_800D9668_name_81(arg2, ang, 30.0f, -1);
        HuVecCopy3F(&shadow->coords, &arg2->coords);
        func_800D8E88_name_81(shadow);
        spin[1] = func_800D9668_name_81(shadow, 0.0f, 30.0f, -1);
        HuPrcSleep(20);
    }
    func_801061C8_duel10(arg2, arg3, player, &target, &start, 6.0f);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 3.0f));
    HuVecSubtract(&diff, &arg2->coords, &target);
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&target, &ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &target, &ghost->coords, 3.0f));
    if (arg5 == 2) {
        HuPrcChildLink(process, func_800EC1E4_name_81(&shadow->coords, &target, &shadow->coords, 3.0f));
    }
    func_801062CC_duel10(arg3, player, arg4, 3.0f);
    if (arg4 & 8) {
        func_8010613C_duel10((s32)player, (s32)arg3, HuVecGetLength3F(&diff) / 3.0f, 20);
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
    } else {
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
        if (arg5 == 1) {
            func_80106840_duel10(spark, &arg2->coords);
        }
        if (arg4 & 1) {
            HuVecAdd(&mid, &arg3->coords, &arg2->coords);
            HuVecMulScalar(&mid, 0.5f, &mid);
            func_800DCE40_name_81(0x4A, &mid, NULL, 2.0f);
            if (arg5 == 1) {
                func_80105CD0_duel10((s32)&arg3->coords, (s32)&spark->coords, &spark->rot);
                func_80106840_duel10(spark, &arg3->coords);
            } else {
                effect = func_800DD1E0_name_81(0xB0025, D_80114AC0_duel10);
                func_800DD2DC_name_81(effect, &mid);
            }
        } else {
            HuVecAdd(&mid, &player->player_obj->coords, &arg2->coords);
            HuVecMulScalar(&mid, 0.5f, &mid);
            func_800DCE40_name_81(0x4A, &mid, NULL, 2.0f);
            if (arg5 == 1) {
                func_80105CD0_duel10((s32)&player->player_obj->coords, (s32)&spark->coords, &spark->rot);
                func_80106840_duel10(spark, &player->player_obj->coords);
            } else {
                effect = func_800DD1E0_name_81(0xB0025, D_80114AC0_duel10);
                func_800DD2DC_name_81(effect, &mid);
            }
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
    }
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &start, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&start, &ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &start, &ghost->coords, 3.0f));
    if (arg5 == 2) {
        HuPrcChildLink(process, func_800EC1E4_name_81(&shadow->coords, &start, &shadow->coords, 3.0f));
    }
    HuPrcChildWait();
    func_800D8F0C_name_81(ghost);
    if (spin[0] != NULL) {
        omDelPrcObj(spin[0]);
    }
    if (arg5 == 2) {
        if (spin[1] != NULL) {
            omDelPrcObj(spin[1]);
        }
        func_800D8F0C_name_81(shadow);
    }
    MODEL_ROTY(arg2, 0.0f);
    func_800FAE18_name_81(arg2, 0, 0);
    func_8001C814_main(arg2->omObj1->model[0], 0, 4);
    func_8001C6A8_main(arg2->omObj1->model[0], 1000.0f);
    func_800EFB00_name_81(arg2);
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800D8F3C_name_81(ghost);
    if (arg5 == 1) {
        func_800D8F3C_name_81(spark);
    } else {
        func_800D8F3C_name_81(shadow);
        if (effect != -1) {
            while (func_800DD3B4_name_81(effect) == 0) {
                HuPrcVSleep();
            }
            func_800DD2BC_name_81(effect);
        }
    }
    func_800FADB4_name_81();
}

#define MODEL_ROTY(o, ang)                                                                                            \
    sincosdf(ang, &HmfModelData[(o)->omObj1->model[0]].mtx[8], &HmfModelData[(o)->omObj1->model[0]].mtx[10]);         \
    HmfModelData[(o)->omObj1->model[0]].mtx[2] = -HmfModelData[(o)->omObj1->model[0]].mtx[8];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[0] = HmfModelData[(o)->omObj1->model[0]].mtx[10];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[1] = HmfModelData[(o)->omObj1->model[0]].mtx[3] =                         \
        HmfModelData[(o)->omObj1->model[0]].mtx[4] = HmfModelData[(o)->omObj1->model[0]].mtx[6] =                     \
            HmfModelData[(o)->omObj1->model[0]].mtx[7] = HmfModelData[(o)->omObj1->model[0]].mtx[9] =                 \
                HmfModelData[(o)->omObj1->model[0]].mtx[11] = HmfModelData[(o)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(o)->omObj1->model[0]].mtx[13] = HmfModelData[(o)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(o)->omObj1->model[0]].mtx[5] = HmfModelData[(o)->omObj1->model[0]].mtx[15] = 1.0f

void func_801071F4_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    s32 ids[2];
    Vec mid;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Object *shadow = NULL;
    Process *spin;
    Object *spark;
    Object *ghost;
    s32 i;
    Vec *p;
    f32 vy;
    f32 grav;

    ids[0] = 0x48;
    ids[1] = 0x49;
    spin = NULL;
    spark = func_801067AC_duel10(ids[arg5 - 1]);
    ghost = func_800D8010_name_81(D_801149F3_duel10[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    if (arg5 == 2) {
        shadow = func_800D8010_name_81(0x56, 0);
        func_800D8944_name_81(shadow);
        func_800D8F0C_name_81(shadow);
    }
    func_800FAD04_name_81(1);
    func_800D90D0_name_81(arg2, 0, 2);
    func_801061C8_duel10(arg2, arg3, player, &target, &start, 7.0f);
    func_801062AC_duel10();
    func_801062CC_duel10(arg3, player, arg4, 3.0f);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&target, &ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &target, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D8F0C_name_81(ghost);
    if (arg5 == 2) {
        HuVecCopy3F(&shadow->coords, &arg2->coords);
        func_800D8E88_name_81(shadow);
        spin = func_800D9668_name_81(shadow, 0.0f, 30.0f, -1);
        func_800EF7C8_name_81(shadow, vy = 3.0f, grav = -0.375f);
        func_800D8E88_name_81(ghost);
        func_800EF7C8_name_81(ghost, vy, grav);
    }
    func_800FAE18_name_81(arg2, 0, 2);
    func_800EF7C8_name_81(arg2, arg5 + 1.0f, -(arg5 + 1.0f) / 8.0f);
    if (arg5 == 2) {
        for (i = 0; i < 8; i++) {
            MODEL_ROTY(arg2, i * 45.0f);
            HuPrcVSleep();
        }
        MODEL_ROTY(arg2, 0.0f);
    } else {
        HuPrcSleep(8);
    }
    arg2->velocity.z = 0.0f;
    func_800FAE18_name_81(arg2, 1, 0);
    if (arg5 == 2) {
        if (spin != NULL) {
            omDelPrcObj(spin);
        }
        func_800D8F0C_name_81(shadow);
        func_800D8F0C_name_81(ghost);
    }
    if (arg4 & 8) {
        func_8010613C_duel10((s32)player, (s32)arg3, 0, 20);
    } else {
        HuPrcSleep(3);
        func_80106840_duel10(spark, &arg2->coords);
        HuAudFXPlay(0x25B);
        p = &mid;
        if (arg4 & 1) {
            HuVecAdd(p, &arg3->coords, &arg2->coords);
        } else {
            HuVecAdd(p, &player->player_obj->coords, &arg2->coords);
        }
        HuVecMulScalar(p, 0.5f, p);
        mid.y += arg2->velocity.x;
        func_80106840_duel10(spark, p);
        if (arg5 == 2) {
            func_800DCE40_name_81(0x4B, &mid, NULL, 2.0f);
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
    }
    func_800EFABC_name_81(arg2);
    arg2->velocity.z = -(arg5 + 1.0f) / 8.0f;
    func_800EF800_name_81(arg2);
    func_800EB708_name_81((s32)&arg2->coords, (s32)&start, &arg2->rot);
    func_800D90D0_name_81(arg2, 0, 2);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &start, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&start, &ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &start, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800D8F3C_name_81(spark);
    func_800D8F3C_name_81(ghost);
    if (arg5 == 2) {
        func_800D8F3C_name_81(shadow);
    }
    func_800FADB4_name_81();
}

const char D_80114AC0_duel10[] = "obj1";

void func_800F0378_name_81(Object *, char *, s16);
void func_80107A24_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 hit[2] = { 0x54, 0x55 };
    s32 eff[2] = { 0x4E, 0x4A };
    Vec mid;
    Object *spark;
    Object *ghost;
    Object *hook;
    Vec *m;

    func_800FAD04_name_81(2);
    spark = func_801067AC_duel10(hit[arg5 - 1]);
    ghost = func_800D8010_name_81(D_801149F3_duel10[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    hook = func_800D8010_name_81(0x3F, 0);
    func_800D8F0C_name_81(hook);
    func_800F0378_name_81(arg2, "item_hook", hook->omObj1->model[0]);
    func_800D90D0_name_81(arg2, 0, 2);
    func_801061C8_duel10(arg2, arg3, player, &target, &start, 6.0f);
    func_801062AC_duel10();
    func_801062CC_duel10((s32)arg3, (void *)player, arg4, 3.0f);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&target, (void *)&ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&target, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D8F0C_name_81(ghost);
    func_800D8E88_name_81(hook);
    if (arg5 == 2) {
        func_800FAE18_name_81(arg2, 0, 0);
        HuAudFXPlay(0x1D8);
        HuPrcSleep(6);
        func_8001C814_main(arg2->omObj1->model[0], 0, 4);
        func_800EFB00_name_81(arg2);
        func_800FAE18_name_81(arg2, 0, 0);
        HuAudFXPlay(0x1D8);
        HuPrcSleep(6);
        func_8001C814_main(arg2->omObj1->model[0], 0, 4);
        func_800EFB00_name_81(arg2);
    }
    func_800FAE18_name_81(arg2, 0, 0);
    HuAudFXPlay(0x1D8);
    if (arg4 & 8) {
        func_8010613C_duel10((s32)player, (s32)arg3, 0, 20);
    } else {
        HuPrcSleep(9);
        HuAudFXPlay(0x1D7);
        if (arg5 == 2) {
            HuAudFXPlay(0x1F2);
        }
        m = &mid;
        do {
            if (arg4 & 1) {
                HuVecAdd(m, &arg3->coords, &arg2->coords);
            } else {
                HuVecAdd(m, &player->player_obj->coords, &arg2->coords);
            }
            HuVecMulScalar(m, 0.5f, m);
            func_800EB804_name_81(spark);
            func_80106840_duel10(spark, m);
        } while (0);
        func_800DCE40_name_81(eff[arg5 - 1], &mid, NULL, 2.0f);
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
        }
    }
    func_800EFABC_name_81(arg2);
    func_800D8F0C_name_81(hook);
    func_800EB708_name_81((s32)&arg2->coords, (s32)&start, (void *)&arg2->rot);
    func_800D90D0_name_81(arg2, 0, 2);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&start, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&start, (void *)&ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&start, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800D8F3C_name_81(hook);
    func_800D8F3C_name_81(spark);
    func_800D8F3C_name_81(ghost);
    func_800FADB4_name_81();
}

void MBDBackTPLvlSet(s32);
void func_80107F28_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec off;
    s32 eff[2];
    Vec mid;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Object *flash = NULL;
    Object *spark;
    Object *ghost;
    Object *old;
    f32 angle;

    eff[0] = 0x4F;
    eff[1] = 0x52;
    spark = func_801067AC_duel10(eff[arg5 - 1]);
    HuVecCopyXYZ(&spark->scale, 2.0f, 2.0f, 2.0f);
    if (arg5 == 2) {
        HuPrcVSleep();
        flash = func_801067AC_duel10(0x5B);
        HuPrcVSleep();
    }
    ghost = func_800D8010_name_81(D_801149F3_duel10[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    func_800FAD04_name_81(3);
    if (arg5 == 2) {
        func_800D8F0C_name_81(arg2);
        old = arg2;
        arg2 = func_800D8010_name_81(0x27, 0);
        HuVecCopy3F(&arg2->coords, &old->coords);
        HuVecCopy3F(&arg2->rot, &old->rot);
    }
    func_800FAE98_name_81(arg2, 0, 0, 5, 2);
    HuAudFXPlay(0x1DC);
    HuPrcSleep(20);
    func_801062AC_duel10();
    func_801062CC_duel10((s32)arg3, (void *)player, arg4, 2.0f);
    if (arg3 != NULL) {
        HuVecCopy3F(&target, &arg3->coords);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&target, (void *)&arg2->rot);
        angle = func_800D76D0_name_81(&arg2->rot) + 180.0f;
        off.x = sindf(angle) * 9.0f;
        off.y = 0.0f;
        off.z = cosdf(angle) * 9.0f;
        HuVecAdd(&target, &target, &off);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 2.0f));
        func_800D8E88_name_81(ghost);
        func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
        HuVecCopy3F(&ghost->coords, &arg2->coords);
        func_800EB708_name_81((s32)&ghost->coords, (s32)&target, (void *)&ghost->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&target, &ghost->coords, 2.0f));
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
        HuAudFXPlay(0x256);
        HuVecCopy3F(&target, &player->player_obj->coords);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&target, (void *)&arg2->rot);
        func_800EF7C8_name_81(arg2, 7.5f, -0.825f);
        HuPrcChildLink(process, ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)(&arg2->coords, &target, &arg2->coords, 15));
        HuPrcChildWait();
    } else {
        HuVecCopy3F(&target, &player->player_obj->coords);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&target, (void *)&arg2->rot);
        angle = func_800D76D0_name_81(&arg2->rot) + 180.0f;
        off.x = sindf(angle) * 6.0f / 2.0f;
        off.y = 0.0f;
        off.z = cosdf(angle) * 6.0f / 2.0f;
        HuVecAdd(&target, &target, &off);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 2.0f));
        func_800D8E88_name_81(ghost);
        func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
        HuVecCopy3F(&ghost->coords, &arg2->coords);
        func_800EB708_name_81((s32)&ghost->coords, (s32)&target, (void *)&ghost->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&target, &ghost->coords, 2.0f));
        HuAudFXPlay(0x256);
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
    }
    func_800D8F0C_name_81(arg2);
    arg2->coords.y += arg2->velocity.x;
    HuVecAdd(&mid, &player->player_obj->coords, &arg2->coords);
    HuVecMulScalar(&mid, 0.5f, &mid);
    if (arg5 == 2) {
        func_80106840_duel10(flash, &arg2->coords);
        func_8001C92C_main(flash->omObj1->model[0], 2.0f);
        MBDBackTPLvlSet(0xFF);
        HuPrcVSleep();
        MBDBackTPLvlSet(0x40);
        HuPrcVSleep();
        MBDBackTPLvlSet(0xFF);
        HuPrcVSleep();
        func_80106840_duel10(spark, &mid);
        MBDBackTPLvlSet(0x40);
        HuPrcVSleep();
    }
    if (arg5 == 1) {
        func_80106840_duel10(spark, &mid);
        HuAudFXPlay(0x1DD);
    } else {
        HuAudFXPlay(0x1DE);
    }
    MBDBackTPLvlSet(0xFF);
    HuPrcVSleep();
    MBDBackTPLvlSet(0x40);
    func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
    func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
    HuPrcSleep(30);
    if (arg5 == 2) {
        func_800D8F3C_name_81(arg2);
        func_800D8F3C_name_81(flash);
    }
    func_800D8F3C_name_81(ghost);
    func_800D8F3C_name_81(spark);
    func_800FADB4_name_81();
}

void func_80108510_duel10(s32 arg0, s32 arg1, Object *arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_800FAD04_name_81(5);
    if (arg5 == 2) {
        HuAudFXPlay(0x25D);
        func_800FAE18_name_81(arg2, 0, 0);
        func_800EFABC_name_81(arg2);
    }
    HuAudFXPlay(0x25D);
    func_800FAE18_name_81(arg2, 0, 0);
    func_800EFABC_name_81(arg2);
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800FADB4_name_81();
}

#define MODEL_ROTX(o, ang)                                                                                            \
    sincosdf(ang, &HmfModelData[(o)->omObj1->model[0]].mtx[6], &HmfModelData[(o)->omObj1->model[0]].mtx[5]);          \
    HmfModelData[(o)->omObj1->model[0]].mtx[9] = -HmfModelData[(o)->omObj1->model[0]].mtx[6];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[10] = HmfModelData[(o)->omObj1->model[0]].mtx[5];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[1] = HmfModelData[(o)->omObj1->model[0]].mtx[2] =                         \
        HmfModelData[(o)->omObj1->model[0]].mtx[3] = HmfModelData[(o)->omObj1->model[0]].mtx[4] =                     \
            HmfModelData[(o)->omObj1->model[0]].mtx[7] = HmfModelData[(o)->omObj1->model[0]].mtx[8] =                 \
                HmfModelData[(o)->omObj1->model[0]].mtx[11] = HmfModelData[(o)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(o)->omObj1->model[0]].mtx[13] = HmfModelData[(o)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(o)->omObj1->model[0]].mtx[0] = HmfModelData[(o)->omObj1->model[0]].mtx[15] = 1.0f
#define EBF2C4 ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)

void func_801085BC_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    Vec diff;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 effect = -1;
    Object *obj;
    Object *dust;
    s32 i;
    f32 vel;
    f32 scale;
    f32 angle;

    if (arg3 == NULL) {
        HuPrcSleep(20);
        return;
    }
    obj = func_801067AC_duel10(0x55);
    func_801061C8_duel10(arg2, arg3, player, &target, &start, 9.0f);
    for (vel = 0.0f; vel <= 20.0f; vel += 2.0f) {
        arg2->velocity.x = vel;
        HuPrcVSleep();
    }
    HuPrcSleep(5);
    func_801062AC_duel10();
    func_801062CC_duel10(arg3, player, arg4, 3.0f);
    MODEL_ROTX(arg2, 20.0f);
    HuVecSubtract(&diff, &target, &arg2->coords);
    HuPrcChildLink(process, EBF2C4(&arg2->coords, &target, &arg2->coords, 10));
    for (i = 20; i > 0; i--) {
        MODEL_ROTX(arg2, i);
        HuPrcVSleep();
    }
    MODEL_ROTX(arg2, 0.0f);
    HuPrcSleep(5);
    for (vel = 20.0f; vel >= 0.0f; vel -= 10.0f) {
        arg2->velocity.x = vel;
        HuPrcVSleep();
    }
    func_800DCB04_name_81(0x5A, 1, &arg2->coords, 1.0f, 0);
    HuAudFXPlay(0x1E7);
    HuAudFXPlay(0x1E8);
    HuPrcSleep(10);
    if (arg3 != NULL) {
        HuPrcSleep(10);
        for (vel = 0.0f; vel <= 24.0f; vel += 2.0f) {
            arg2->velocity.x = vel;
            HuPrcVSleep();
        }
        HuVecCopy3F(&target, &arg3->coords);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 3.0f));
        HuPrcChildWait();
        HuPrcSleep(10);
        if (arg4 & 8) {
            if (arg5 == 1) {
                func_8010613C_duel10((s32)player, (s32)arg3, 0, 0x37);
            } else {
                func_8010613C_duel10((s32)player, (s32)arg3, 0, 0x78);
            }
            for (vel = 24.0f; vel >= 0.0f; vel -= 8.0f) {
                arg2->velocity.x = vel;
                HuPrcVSleep();
            }
            if (arg5 == 1) {
                HuAudFXPlay(0x1E7);
                HuAudFXPlay(0x1E8);
            } else {
                HuAudFXPlay(0x1E9);
            }
            func_800DCB04_name_81(0x5A, 1, &arg2->coords, 1.0f, 0);
        } else {
            for (vel = 24.0f; vel >= 0.0f; vel -= 8.0f) {
                scale = vel / 24.0f;
                arg2->velocity.x = vel;
                if (scale > 1.0f) {
                    scale = 1.0f;
                }
                if (scale < 0.1f) {
                    scale = 0.1f;
                }
                HuVecCopyXYZ(&arg3->scale, 1.0f, scale, 1.0f);
                HuPrcVSleep();
            }
            HuAudFXPlay((arg5 == 1) ? 0x1F3 : 0x1E9);
            HuVecCopyXYZ(&arg3->scale, 1.0f, 0.1f, 1.0f);
            func_80106534_duel10(arg1, 2);
            if (arg5 == 1) {
                func_800EB804_name_81(obj);
                func_80106840_duel10(obj, &arg3->coords);
                func_800DCE40_name_81(0x47, &arg3->coords, NULL, 1.0f);
            } else {
                dust = func_800D8010_name_81(0x5A, 0);
                func_800D974C_name_81(dust);
                HuVecCopy3F(&dust->coords, &arg2->coords);
                effect = func_800DD1E0_name_81(0xB0023, D_80114AC0_duel10);
                func_800DD2DC_name_81(effect, &arg2->coords);
            }
        }
        if (arg5 == 1) {
            func_801064C8_duel10(10, 1);
            HuPrcSleep(40);
        } else {
            HuPrcChildLink(process, func_801064C8_duel10(5, 2));
            HuPrcChildWait();
            for (i = 0; i < 3; i++) {
                for (vel = 0.0f; vel < 9.0f; vel += 3.0f) {
                    arg2->velocity.x = vel;
                    HuPrcVSleep();
                }
                for (; vel >= 0.0f; vel -= 4.5f) {
                    arg2->velocity.x = vel;
                    HuPrcVSleep();
                }
                if (i == 2) {
                    HuAudFXPlay(0x1F3);
                    func_800EB804_name_81(obj);
                    func_80106840_duel10(obj, &arg2->coords);
                    func_800DCE40_name_81(0x47, &arg2->coords, NULL, 1.0f);
                } else {
                    HuAudFXPlay(0x1E9);
                    dust = func_800D8010_name_81(0x5A, 0);
                    func_800D974C_name_81(dust);
                    HuVecCopy3F(&dust->coords, &arg2->coords);
                }
                HuPrcChildLink(process, func_801064C8_duel10(5, 2));
                HuPrcChildWait();
            }
            angle = func_800D76D0_name_81(&arg2->rot);
            for (i = 0; i < 30; i++) {
                arg2->rot.x = sindf(angle + sindf(i * 60) * (30 - i));
                arg2->rot.z = cosdf(angle + sindf(i * 60) * (30 - i));
                HuPrcVSleep();
            }
            arg2->rot.x = sindf(angle);
            arg2->rot.z = cosdf(angle);
            HuPrcSleep(10);
        }
    }
    for (vel = 0.0f; vel <= 24.0f; vel += 2.0f) {
        arg2->velocity.x = vel;
        HuPrcVSleep();
    }
    HuPrcSleep(5);
    MODEL_ROTX(arg2, 20.0f);
    HuVecSubtract(&diff, &start, &arg2->coords);
    HuPrcChildLink(process, EBF2C4(&arg2->coords, &start, &arg2->coords, 20));
    for (i = 20; i > 0; i--) {
        MODEL_ROTX(arg2, i);
        HuPrcVSleep();
    }
    MODEL_ROTX(arg2, 0.0f);
    HuPrcSleep(5);
    for (vel = 24.0f; vel >= 0.0f; vel -= 6.0f) {
        arg2->velocity.x = vel;
        HuPrcVSleep();
    }
    HuAudFXPlay(0x1E7);
    HuAudFXPlay(0x1E8);
    func_800DCB04_name_81(0x5A, 1, &arg2->coords, 1.0f, 0);
    func_800ED214_name_81(arg0);
    if (arg3 != NULL && !(arg4 & 8)) {
        func_80106534_duel10(arg1, 3);
        for (angle = 1.0f, i = 0; i < 1080; i += 54) {
            HuVecCopyXYZ(&arg3->scale, 1.0f, sindf(i) * angle + 1.0f, 1.0f);
            angle -= 0.025f;
            HuPrcVSleep();
        }
        HuVecCopyXYZ(&arg3->scale, 1.0f, 1.0f, 1.0f);
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        func_800FAB68_name_81(arg3, -1, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
    }
    func_800D8F3C_name_81(obj);
    if (effect != -1) {
        while (func_800DD3B4_name_81(effect) == 0) {
            HuPrcVSleep();
        }
        func_800DD2BC_name_81(effect);
    }
}

void func_80109470_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    Vec diff;
    Vec pos;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 n;
    s32 i;
    f32 s;

    HuAudFXPlay(0x1F4);
    func_800D90D0_name_81(arg2, 0, 2);
    func_801061C8_duel10(arg2, arg3, player, &target, &start, 0.0f);
    HuVecSubtract(&diff, &arg2->coords, &target);
    func_801062AC_duel10();
    func_801062CC_duel10((s32)arg3, (void *)player, arg4, 3.0f);
    target.y -= 5.0f;
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 3.0f));
    n = HuVecGetLength3F(&diff) / 3.0f;
    arg2->flags |= 1;
    if (arg4 & 8) {
        func_8010613C_duel10((s32)player, (s32)arg3, HuVecGetLength3F(&diff) / 3.0f, 20);
        for (i = 0; i < n; i++) {
            func_8001F9E4_main(arg2->omObj1->model[0], 255 - i * 128 / n);
            s = 2.0f * i / n + 1.0f;
            HuVecCopyXYZ(&arg2->scale, s, s, s);
            HuPrcVSleep();
        }
        for (i = 128; i >= 0; i -= 10) {
            func_8001F9E4_main(arg2->omObj1->model[0], i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 0);
    } else {
        for (i = 0; i < n; i++) {
            func_8001F9E4_main(arg2->omObj1->model[0], 255 - i * 128 / 10);
            s = 2.0f * i / n + 1.0f;
            HuVecCopyXYZ(&arg2->scale, s, s, s);
            HuPrcVSleep();
        }
        HuVecCopy3F(&pos, &arg2->coords);
        pos.y += 10.0f;
        func_800DCE40_name_81(0x44, &pos, NULL, 1.0f);
        HuPrcSleep(10);
        func_800DCE40_name_81(0x44, &pos, NULL, 1.0f);
        HuPrcSleep(12);
        for (i = 128; i >= 0; i -= 10) {
            func_8001F9E4_main(arg2->omObj1->model[0], i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 0);
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_8010554C_name_81 & 8, D_8010571C_name_81);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_8010554C_name_81 & 1, -1);
        }
    }
    if (!(D_80105718_name_81 & 0x10)) {
        func_800ED214_name_81(arg0);
        HuVecCopyXYZ(&arg2->scale, 1.0f, 1.0f, 1.0f);
        for (i = 0; i < 256; i += 10) {
            func_8001F9E4_main(arg2->omObj1->model[0], i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 255);
    }
}

#define SHARED_POS (*(Vec *)&D_80105540_name_81)
#define SET_ALPHA(o, a)                                         \
    func_8001F9E4_main((o)->omObj1->model[0], alpha = (u8)(a)); \
    func_8001F9E4_main((o)->omObj2->model[0], alpha)
#define EBF2C4 ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)
#define F06260P ((Process * (*)(Object *, GW_PLAYER *, s32, f32)) func_801062CC_duel10)

void func_801098F4_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec back;
    Vec start;
    Vec target;
    Vec rot;
    Vec mid;
    Vec *p;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 sound = -1;
    s32 i;
    s32 alpha;
    f32 base;
    s32 angle;

    if (arg5 & 0x10) {
        func_80109470_duel10(arg0, arg1, arg2, arg3, arg4, 1);
        return;
    }
    arg5 &= ~0x10;
    func_800D90D0_name_81(arg2, 0, 2);
    func_801061C8_duel10(arg2, arg3, player, &target, &start, 6.0f);
    func_801061C8_duel10(arg2, arg3, player, &back, &start, 8.0f);
    func_801062AC_duel10();
    for (i = 0; i < 10; i++) {
        SET_ALPHA(arg2, ~(i * 255 / 10));
        HuPrcVSleep();
    }
    func_8001F9E4_main(arg2->omObj1->model[0], 0);
    func_8001F9E4_main(arg2->omObj2->model[0], 0);
    HuPrcChildLink(process, F06260P(arg3, player, arg4, 3.0f));
    HuPrcChildWait();
    if (arg5 == 2) {
        sound = HuAudFXPlay(0x1DF);
        func_800EB708_name_81((s32)&D_80105540_name_81, (s32)&arg2->coords, &rot);
        base = func_800D76D0_name_81(&rot);
        angle = base + 90.0f;
        HuVecCopyXYZ(&arg2->coords, SHARED_POS.x + sindf(angle) * 8.0f, SHARED_POS.y, SHARED_POS.z + cosdf(angle) * 8.0f);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&D_80105540_name_81, &arg2->rot);
        for (i = 0; i <= 128; i += 20) {
            SET_ALPHA(arg2, i);
            HuPrcVSleep();
        }
        HuAudFXPlay(0x257);
        for (i = 128; i >= 0; i -= 20) {
            SET_ALPHA(arg2, i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 0);
        func_8001F9E4_main(arg2->omObj2->model[0], 0);
        HuPrcVSleep();
        angle = base + -90.0f;
        HuVecCopyXYZ(&arg2->coords, SHARED_POS.x + sindf(angle) * 8.0f, SHARED_POS.y, SHARED_POS.z + cosdf(angle) * 8.0f);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&D_80105540_name_81, &arg2->rot);
        for (i = 0; i <= 128; i += 20) {
            SET_ALPHA(arg2, i);
            HuPrcVSleep();
        }
        HuAudFXPlay(0x257);
        for (i = 128; i >= 0; i -= 20) {
            SET_ALPHA(arg2, i);
            HuPrcVSleep();
        }
        func_8001F9E4_main(arg2->omObj1->model[0], 0);
        func_8001F9E4_main(arg2->omObj2->model[0], 0);
        HuPrcVSleep();
    }
    HuVecCopy3F(&arg2->coords, &back);
    func_800EB708_name_81((s32)&arg2->coords, (s32)&D_80105540_name_81, &arg2->rot);
    for (i = 0; i < 255; i += 10) {
        SET_ALPHA(arg2, i);
        HuPrcVSleep();
        if (i == 160) {
            if (sound != -1) {
                HuAudFXStop((s16)sound);
            }
            HuAudFXPlay(0x257);
        }
    }
    func_8001F9E4_main(arg2->omObj1->model[0], 255);
    func_8001F9E4_main(arg2->omObj2->model[0], 255);
    HuPrcSleep((arg5 == 1) ? 10 : 3);
    HuPrcChildLink(process, EBF2C4(&arg2->coords, &target, &arg2->coords, 3));
    if (arg4 & 8) {
        if (arg5 == 1) {
            func_8010613C_duel10((s32)player, (s32)arg3, 0, 20);
        } else {
            func_8010613C_duel10((s32)player, (s32)arg3, 0, 40);
        }
        HuPrcChildWait();
        if (arg5 == 2) {
            HuPrcChildLink(process, EBF2C4(&arg2->coords, &back, &arg2->coords, 10));
            HuPrcChildWait();
            HuPrcSleep(5);
            HuPrcChildLink(process, EBF2C4(&arg2->coords, &target, &arg2->coords, 3));
            HuPrcChildWait();
        }
    } else {
        HuPrcChildWait();
        p = &mid;
        if (arg4 & 1) {
            HuVecAdd(p, &arg3->coords, &arg2->coords);
        } else {
            HuVecAdd(p, &player->player_obj->coords, &arg2->coords);
        }
        HuVecMulScalar(p, 0.5f, p);
        mid.y += 3.0f;
        func_800DCE40_name_81(0x59, &mid, NULL, 1.0f);
        HuAudFXPlay(0x1E0);
        if (arg5 == 2) {
            HuPrcChildLink(process, EBF2C4(&arg2->coords, &back, &arg2->coords, 10));
            HuPrcChildWait();
            HuPrcSleep(5);
            HuPrcChildLink(process, EBF2C4(&arg2->coords, &target, &arg2->coords, 3));
            HuPrcChildWait();
            func_800DCE40_name_81(0x59, &mid, NULL, 1.0f);
            HuAudFXPlay(0x1E0);
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
    }
    HuPrcChildLink(process, EBF2C4(&arg2->coords, &back, &arg2->coords, 10));
    HuPrcChildWait();
    for (i = 0; i < 10; i++) {
        SET_ALPHA(arg2, ~(i * 255 / 10));
        HuPrcVSleep();
    }
    func_8001F9E4_main(arg2->omObj1->model[0], 0);
    func_8001F9E4_main(arg2->omObj2->model[0], 0);
    func_800ED214_name_81(arg0);
    for (i = 0; i < 256; i += 10) {
        SET_ALPHA(arg2, i);
        HuPrcVSleep();
    }
    func_8001F9E4_main(arg2->omObj1->model[0], 255);
    func_8001F9E4_main(arg2->omObj2->model[0], 255);
}

#define EBF2C4 ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)
#define F062C0 ((void (*)(Object *, GW_PLAYER *, s32, s32))func_8010632C_duel10)

void func_8010A27C_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec rnd;
    Object *bits[16];
    Vec hit;
    Vec from;
    Vec dir;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Object *spark2 = NULL;
    Object *spark;
    Object *ball;
    s32 i;
    s32 n;
    Vec *p;

    func_800FAD04_name_81(10);
    if (arg5 == 2) {
        spark2 = func_801067AC_duel10(0x51);
        HuVecCopyXYZ(&spark2->scale, 2.0f, 2.0f, 2.0f);
        HuPrcVSleep();
    }
    spark = func_801067AC_duel10(0x4C);
    HuVecCopyXYZ(&spark->scale, 2.0f, 2.0f, 2.0f);
    HuPrcVSleep();
    if (arg3 != NULL) {
        HuVecCopy3F(&target, &arg3->coords);
    } else {
        HuVecCopy3F(&target, &player->player_obj->coords);
    }
    func_800EB708_name_81((s32)&arg2->coords, (s32)&target, &arg2->rot);
    ball = func_800D8010_name_81(0x57, 0);
    func_800D8F0C_name_81(ball);
    HuVecCopy3F(&ball->coords, &arg2->coords);
    ball->coords.y += 5.0f;
    target.y += 5.0f;
    if (arg5 == 2) {
        HuVecCopyXYZ(&ball->scale, 2.0f, 2.0f, 2.0f);
        for (i = 0; i < 16; i++) {
            bits[i] = func_800D8B18_name_81(ball);
            HuVecCopy3F(&bits[i]->coords, &ball->coords);
            func_800D8F0C_name_81(bits[i]);
            HuVecCopyXYZ(&bits[i]->scale, 0.5f, 0.5f, 0.5f);
        }
    }
    func_800FAE18_name_81(arg2, 0, 0);
    HuPrcSleep(20);
    func_800D8E88_name_81(ball);
    func_800EF7C8_name_81(ball, 3.0f, -0.18f);
    HuPrcChildLink(process, EBF2C4(&ball->coords, &target, &ball->coords, 30));
    if (arg5 == 2) {
        for (i = 0; i < 16; i++) {
            HuVecCopy3F(&rnd, &target);
            rnd.x += func_800EFE20_name_81(100.0f) / 15.0f - 3.3f;
            rnd.y += func_800EFE20_name_81(100.0f) / 15.0f - 3.3f;
            rnd.z += func_800EFE20_name_81(100.0f) / 15.0f - 3.3f;
            func_800EF7C8_name_81(bits[i], 3.0f, -0.18f);
            HuPrcChildLink(process, EBF2C4(&bits[i]->coords, &rnd, &bits[i]->coords, 30));
        }
    }
    HuAudFXPlay(0x1E1);
    func_801062AC_duel10();
    F062C0(arg3, player, arg4, 30);
    if (arg4 & 8) {
        HuVecCopy3F(&hit, &arg3->coords);
        hit.y += 5.0f;
        func_8010613C_duel10((s32)player, (s32)arg3, 25, 40);
        if (arg5 == 1) {
            HuPrcSleep(32);
        } else {
            HuPrcSleep(20);
            func_800D8F0C_name_81(ball);
            HuVecCopy3F(&from, &ball->coords);
            from.y += ball->velocity.x;
            HuVecSubtract(&dir, &arg3->coords, &from);
            HuVecMulScalar(&dir, 0.05f, &dir);
            func_800DCC8C_name_81(0x4E, &from, &dir, 1.5f, 0, 2.4f);
            for (i = 0; i < 16; i++) {
                func_800D8E88_name_81(bits[i]);
                bits[i]->velocity.z = func_800EFE20_name_81(100.0f) / 1000.0f + -0.18f - 0.05f;
                bits[i]->velocity.y += func_800EFE20_name_81(100.0f) / 100.0f;
            }
            HuAudFXPlay(0x1E2);
            HuPrcChildWait();
        }
        func_80106840_duel10(spark, &hit);
        if (arg5 == 2) {
            func_80106840_duel10(spark2, &hit);
        }
    } else {
        if (arg5 != 1) {
            HuPrcSleep(20);
            func_800D8F0C_name_81(ball);
            HuVecCopy3F(&hit, &ball->coords);
            hit.y += ball->velocity.x;
            if (arg4 & 1) {
                p = &dir;
                HuVecSubtract(p, &arg3->coords, &hit);
            } else {
                p = &dir;
                HuVecSubtract(p, &player->player_obj->coords, &hit);
            }
            HuVecMulScalar(p, 0.05f, p);
            func_800DCC8C_name_81(0x4E, &hit, &dir, 1.5f, 0, 2.4f);
            for (i = 0; i < 16; i++) {
                func_800D8E88_name_81(bits[i]);
                bits[i]->velocity.z = func_800EFE20_name_81(100.0f) / 1000.0f + -0.18f - 0.05f;
                bits[i]->velocity.y += func_800EFE20_name_81(100.0f) / 100.0f;
            }
            HuAudFXPlay(0x1E2);
        }
        HuPrcChildWait();
        if (arg4 & 1) {
            HuVecCopy3F(&hit, &arg3->coords);
        } else {
            HuVecCopy3F(&hit, &player->player_obj->coords);
        }
        hit.y += 5.0f;
        func_80106840_duel10(spark, &hit);
        if (arg5 == 2) {
            func_80106840_duel10(spark2, &hit);
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
    }
    if (arg5 == 2) {
        while (1) {
            for (n = 0, i = 0; i < 16; i++) {
                if (func_800EF7D4_name_81(bits[i]) == 0) {
                    n++;
                    func_800D8F0C_name_81(bits[i]);
                }
            }
            if (i == n) {
                break;
            }
            HuPrcVSleep();
        }
        for (i = 0; i < 16; i++) {
            func_800D8F3C_name_81(bits[i]);
        }
    }
    func_800D8F3C_name_81(ball);
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    HuPrcSleep(30);
    func_800D8F3C_name_81(spark);
    if (arg5 == 2) {
        func_800D8F3C_name_81(spark2);
    }
    func_800FADB4_name_81();
}

extern char D_801149FC_duel10[];

void func_8010AB1C_duel10(Object *arg0, s32 arg1) {
    Object *model;
    f32 scale;
    f32 angle;

    if (arg1 != 0) {
        D_80114CC8_duel10 = func_800D8010_name_81(8, (s32)D_801149FC_duel10);
        func_800D8944_name_81(D_80114CC8_duel10);
        func_800D8F0C_name_81(D_80114CC8_duel10);
    } else {
        HuPrcSleep(3);
    }
    model = func_800D8010_name_81(0x21, 0);
    func_8001C258_main(model->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(model->omObj1->model[0], 0x800);
    func_8001C448_main(model->omObj1->model[0]);
    HuVecCopy3F(&model->coords, &arg0->coords);
    model->coords.y += 5.0f;
    HuAudFXPlay(0x1E3);

    angle = 0.0f;
    for (scale = 1.0f; scale < 10.0f; scale = (f32)((f64)scale + 1.0)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    if (arg1 != 0) {
        HuVecCopy3F(&D_80114CC8_duel10->coords, &arg0->coords);
        HuVecCopy3F(&D_80114CC8_duel10->rot, &arg0->rot);
        func_800D8E88_name_81(D_80114CC8_duel10);
        func_800D8F0C_name_81(arg0);
    }

    for (; scale >= 1.0f; scale = (f32)((f64)scale - 1.0)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    func_800D8F3C_name_81(model);
}

void func_8010ADB4_duel10(Object *arg0) {
    Object *model;
    f32 scale;
    f32 angle;

    model = func_800D8010_name_81(0x21, 0);
    func_8001C258_main(model->omObj1->model[0], 0x180, 0);
    func_8001C8E4_main(model->omObj1->model[0], 0x800);
    func_8001C448_main(model->omObj1->model[0]);
    HuVecCopy3F(&model->coords, &D_80114CC8_duel10->coords);
    model->coords.y += 5.0f;
    if (GwSystem.current_board_index == 6) {
        HuAudFXPlay(0x1E3);
    }

    angle = 0.0f;
    for (scale = 1.0f; scale < 10.0f; scale = (f32)((f64)scale + 1.0)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    HuVecCopy3F(&arg0->coords, &D_80114CC8_duel10->coords);
    HuVecCopy3F(&arg0->rot, &D_80114CC8_duel10->rot);
    func_800D8F3C_name_81(D_80114CC8_duel10);
    func_800D8E88_name_81(arg0);
    arg0->flags &= 0xFFFE;

    for (; scale >= 1.0f; scale = (f32)((f64)scale - 1.0)) {
        HuVecCopyXYZ(&model->scale, scale, scale, scale);
        func_8008A430_main(&HmfModelData[model->omObj1->model[0]].mtx, angle);
        angle += 20.0f;
        HuPrcVSleep();
    }

    func_800D8F3C_name_81(model);
}

typedef struct DuelSmokeWork {
    /* 0x000 */ Vec pos[16];
    /* 0x0C0 */ Vec vel[16];
    /* 0x180 */ s16 active[16];
    /* 0x1A0 */ s16 sfx[16];
    /* 0x1C0 */ s16 model[16];
    /* 0x1E0 */ s16 delay;
    /* 0x1E4 */ f32 timer[16];
    /* 0x224 */ f32 scale[16];
} DuelSmokeWork;
void func_800146DC_main(s16, s32, s32);
void func_8010B19C_duel10(omObjData *);
typedef struct SprModelEntry {
    /* 0x00 */ u16 model;
    /* 0x02 */ u8 pad[0x22];
} SprModelEntry;
extern SprModelEntry *D_800CBB60_main;
s16 func_80014618_main(s16, s32);
void func_80014794_main(s16, s32);
void func_800147FC_main(s16, s32, s32, s32);
void func_8010B020_duel10(void) {
    DuelSmokeWork *w;
    void *data;
    s32 i;

    func_800142A0_main(0x1A);
    D_80114CCC_duel10 = omAddObj(500, 0, 0, -1, func_8010B19C_duel10);
    w = D_80114CCC_duel10->data = HuMemAllocTag(sizeof(DuelSmokeWork), 0x7918);
    data = DataRead(0xB0047);
    for (i = 0; i < 16; i++) {
        if (i == 0) {
            w->sfx[i] = HmfSprModelCreate(data, 0x1A0D, 8);
        } else {
            w->sfx[i] = func_80014618_main(w->sfx[0], 8);
        }
        func_800146DC_main(w->sfx[i], 6, 0x180);
        w->model[i] = D_800CBB60_main[w->sfx[i]].model;
        func_800147FC_main(w->sfx[i], 0xFF, 0x40, 8);
        func_80014794_main(w->sfx[i], 200);
        func_8001C2FC_main(w->model[i], 0x70000000, 0x70000000);
    }
    DataClose(data);
    for (i = 0; i < 16; i++) {
        w->active[i] = 0;
    }
    D_80114CCC_duel10->work[0] = 0;
    w->delay = 0;
}

void func_80014850_main(s16);
void func_800D7828_name_81(Vec *);
void func_8010B19C_duel10(omObjData *obj) {
    DuelSmokeWork *w = obj->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (w->active[i] != 0) {
            w->pos[i].x += w->vel[i].x;
            w->pos[i].y += w->vel[i].y;
            w->pos[i].z += w->vel[i].z;
            if (w->pos[i].y < 0.0f) {
                w->pos[i].y = 0.0f;
            }
            Hu3DModelPosSet(w->model[i], w->pos[i].x, w->pos[i].y, w->pos[i].z);
            w->timer[i] -= 2.0f;
            if (w->timer[i] <= 0.0f) {
                w->active[i] = 0;
                func_8001C258_main(w->model[i], 4, 4);
                func_800146DC_main(w->sfx[i], 0, 0x80);
            }
            w->scale[i] += 0.02f;
            if (w->scale[i] >= 3.0f) {
                w->scale[i] = 3.0f;
            }
            Hu3DModelScaleSet(w->model[i], w->scale[i], w->scale[i], w->scale[i]);
        }
    }
    if (obj->work[0] == 1) {
        if (w->delay == 0) {
            for (i = 0; i < 16; i++) {
                if (w->active[i] == 0) {
                    break;
                }
            }
            if (i != 16) {
                w->active[i] = 1;
                w->delay = 1;
                w->vel[i].x = D_80114CC8_duel10->rot.x;
                w->vel[i].y = -0.8f;
                w->vel[i].z = D_80114CC8_duel10->rot.z;
                func_800D7828_name_81(&w->vel[i]);
                w->vel[i].x = 2.0f * w->vel[i].x;
                w->vel[i].y = 2.0f * w->vel[i].y;
                w->vel[i].z = 2.0f * w->vel[i].z;
                w->pos[i].x = D_80114CC8_duel10->rot.x * 10.0f + D_80114CC8_duel10->coords.x;
                w->pos[i].z = D_80114CC8_duel10->rot.z * 10.0f + D_80114CC8_duel10->coords.z;
                w->pos[i].y = D_80114CC8_duel10->coords.y + 6.0f;
                w->timer[i] = 15.0f;
                w->scale[i] = 0.1f;
                func_8001C258_main(w->model[i], 4, 0);
                func_80014850_main(w->sfx[i]);
                Hu3DModelPosSet(w->model[i], w->pos[i].x, w->pos[i].y, w->pos[i].z);
                Hu3DModelScaleSet(w->model[i], w->scale[i], w->scale[i], w->scale[i]);
                func_8001C8A8_main(w->model[i], 1);
            }
        } else {
            w->delay--;
        }
    }
}

s32 func_8010B4EC_duel10(void) {
    DuelObjWork *work = D_80114CCC_duel10->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        if (work->unk_180[i] != 0) {
            return 1;
        }
    }
    return 0;
}

void func_8010B52C_duel10(void) {
    DuelObjWork *work = D_80114CCC_duel10->data;
    s32 i;

    for (i = 0; i < 16; i++) {
        func_80016638_main(work->unk_1A0[i]);
    }
    omDelObj(D_80114CCC_duel10);
    func_800166D0_main();
}

void func_8010B594_duel10(void) {
    D_80114CCC_duel10->work[0] = 1;
}

void func_8010B5A8_duel10(void) {
    D_80114CCC_duel10->work[0] = 0;
}

void func_8010B5B8_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec pos;
    Vec off;
    Vec rot;
    Vec mid;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 effect = -1;
    Object *ghost;
    f32 ang;
    Vec *p;

    func_800FAD04_name_81(11);
    if (arg4 != 0) {
        ghost = func_800D8010_name_81(D_801149F3_duel10[arg5 * 4], 0);
        func_8001C8E4_main(ghost->omObj1->model[0], 0);
        func_8001C448_main(ghost->omObj1->model[0]);
        func_800D8944_name_81(ghost);
        func_800D8F0C_name_81(ghost);
        func_800FAE18_name_81(arg2, 0, 0);
        func_800EFABC_name_81(arg2);
        func_8010AB1C_duel10(arg2, 1);
        HuAudFXPlay(0x29C);
        func_800D90D0_name_81(D_80114CC8_duel10, 0, 2);
        HuVecCopy3F(&pos, &D_80114CC8_duel10->coords);
        HuVecCopy3F(&rot, &D_80114CC8_duel10->rot);
        if (arg3 != NULL) {
            HuVecCopy3F(&target, &arg3->coords);
        } else {
            HuVecCopy3F(&target, &player->player_obj->coords);
        }
        func_800EB708_name_81((s32)&D_80114CC8_duel10->coords, (s32)&target, &D_80114CC8_duel10->rot);
        ang = func_800D76D0_name_81(&D_80114CC8_duel10->rot) + 180.0f;
        if (arg5 == 1) {
            off.x = sindf(ang) * 6.0f * 2.5f;
            off.y = 0.0f;
            off.z = cosdf(ang) * 6.0f * 2.5f;
        } else {
            off.x = sindf(ang) * 6.0f * 3.0f;
            off.y = 0.0f;
            off.z = cosdf(ang) * 6.0f * 3.0f;
        }
        HuVecAdd(&target, &target, &off);
        HuPrcChildLink(process, func_800EC1E4_name_81(&D_80114CC8_duel10->coords, &target, &D_80114CC8_duel10->coords, 0.5f));
        func_801062AC_duel10();
        func_801062CC_duel10(arg3, player, arg4, 0.8f);
        func_800D8E88_name_81(ghost);
        func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
        HuVecCopy3F(&ghost->coords, &D_80114CC8_duel10->coords);
        func_800EB708_name_81((s32)&ghost->coords, (s32)&target, &ghost->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &target, &ghost->coords, 0.5f));
        HuPrcChildWait();
        func_800D8F0C_name_81(ghost);
        if (arg5 == 1) {
            func_800D90D0_name_81(D_80114CC8_duel10, 3, 0);
            if (arg4 & 8) {
                func_8010613C_duel10((s32)player, (s32)arg3, 0, 50);
            } else {
                HuPrcSleep(8);
                p = &mid;
                if (arg4 & 1) {
                    HuVecAdd(p, &arg3->coords, &D_80114CC8_duel10->coords);
                } else {
                    HuVecAdd(p, &player->player_obj->coords, &D_80114CC8_duel10->coords);
                }
                HuVecMulScalar(p, 0.5f, p);
                mid.y += 5.0f;
                effect = func_800DD1E0_name_81(0xB0025, D_80114AC0_duel10);
                func_800DD2DC_name_81(effect, &mid);
                func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
                if (arg4 & 1) {
                    func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
                    HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
                }
                if (arg4 & 2) {
                    func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
                    if (!(arg4 & 1)) {
                        HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
                    }
                }
            }
            func_800EFABC_name_81(D_80114CC8_duel10);
            func_800D90D0_name_81(D_80114CC8_duel10, -1, 2);
            HuPrcSleep(20);
        } else {
            func_800D90D0_name_81(D_80114CC8_duel10, 1, 0);
            HuPrcSleep(30);
            func_8010B020_duel10();
            func_8010B594_duel10();
            HuAudFXPlay(0x1E4);
            if (arg4 & 8) {
                func_8010613C_duel10((s32)player, (s32)arg3, 0, 50);
            }
            func_800EFABC_name_81(D_80114CC8_duel10);
            func_800D90D0_name_81(D_80114CC8_duel10, 2, 2);
            if (!(arg4 & 8)) {
                func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
                if (arg4 & 1) {
                    func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
                }
                if (arg4 & 2) {
                    func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
                }
            }
            HuPrcSleep(30);
            func_8010B5A8_duel10();
            while ((s16)func_8010B4EC_duel10() != 0) {
                HuPrcVSleep();
            }
            func_800D918C_name_81(D_80114CC8_duel10, -1, 0, 5, 2);
            HuPrcSleep(10);
            func_8010B52C_duel10();
        }
        func_8010ADB4_duel10(arg2);
        func_800EB708_name_81((s32)&arg2->coords, (s32)&pos, &arg2->rot);
        func_800D90D0_name_81(arg2, 0, 2);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &pos, &arg2->coords, 3.0f));
        func_800D8E88_name_81(ghost);
        func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
        HuVecCopy3F(&ghost->coords, &arg2->coords);
        func_800EB708_name_81((s32)&ghost->coords, (s32)&pos, &ghost->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, &pos, &ghost->coords, 3.0f));
        HuPrcChildWait();
        func_800D90D0_name_81(arg2, -1, 2);
        func_800ED214_name_81(arg0);
        func_800D8F3C_name_81(ghost);
        if (arg5 == 1) {
            if (effect != -1) {
                while (func_800DD3B4_name_81(effect) == 0) {
                    HuPrcVSleep();
                }
                func_800DD2BC_name_81(effect);
            }
        }
    } else {
        func_800FAE18_name_81(arg2, 0, 0);
        func_800EFABC_name_81(arg2);
        func_8010AB1C_duel10(arg2, 0);
        HuAudFXPlay(0x2A0);
        func_80105F1C_duel10(arg2);
        HuPrcSleep(10);
        func_800FAE18_name_81(arg2, 1, 0);
        func_800EFABC_name_81(arg2);
        func_800D90D0_name_81(arg2, -1, 2);
    }
    func_800FADB4_name_81();
}

#define PARTNER_HIT(o, n, bit)                                                       \
    HuAudFXPlay((D_80105718_name_81 & bit) ? 0x1CE : 0x1E5);                         \
    spin[n] = func_800D9668_name_81(o, func_800D76D0_name_81(&(o)->rot), 50.0f, -1); \
    func_800EF7C8_name_81(o, 7.0f, -0.4f);                                           \
    hit[n] = -1;                                                                     \
    HuVecCopy3F(&fxPos, &(o)->coords);                                               \
    fxPos.y += 5.0f;                                                                 \
    func_800DCE40_name_81(0x4A, &fxPos, NULL, 1.5f)
#define PARTNER_HIT2(o, n)                                                           \
    spin[n] = func_800D9668_name_81(o, func_800D76D0_name_81(&(o)->rot), 50.0f, -1); \
    func_800EF7C8_name_81(o, 7.0f, -0.4f);                                           \
    HuVecCopy3F(&fxPos, &(o)->coords);                                               \
    fxPos.y += 5.0f;                                                                 \
    func_800DCE40_name_81(0x4A, &fxPos, NULL, 1.5f)
#define PARTNER_RESET(o, n)                                                                                           \
    sincosdf(0.0f, &HmfModelData[(o)->omObj1->model[0]].mtx[8], &HmfModelData[(o)->omObj1->model[0]].mtx[10]);        \
    HmfModelData[(o)->omObj1->model[0]].mtx[2] = -HmfModelData[(o)->omObj1->model[0]].mtx[8];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[0] = HmfModelData[(o)->omObj1->model[0]].mtx[10];                         \
    HmfModelData[(o)->omObj1->model[0]].mtx[1] = HmfModelData[(o)->omObj1->model[0]].mtx[3] =                         \
        HmfModelData[(o)->omObj1->model[0]].mtx[4] = HmfModelData[(o)->omObj1->model[0]].mtx[6] =                     \
            HmfModelData[(o)->omObj1->model[0]].mtx[7] = HmfModelData[(o)->omObj1->model[0]].mtx[9] =                 \
                HmfModelData[(o)->omObj1->model[0]].mtx[11] = HmfModelData[(o)->omObj1->model[0]].mtx[12] =           \
                    HmfModelData[(o)->omObj1->model[0]].mtx[13] = HmfModelData[(o)->omObj1->model[0]].mtx[14] = 0.0f; \
    HmfModelData[(o)->omObj1->model[0]].mtx[5] = HmfModelData[(o)->omObj1->model[0]].mtx[15] = 1.0f;                  \
    omDelPrcObj(spin[n]);                                                                                             \
    spin[n] = NULL

void func_8010BD40_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    Object *front = NULL;
    Object *back = NULL;
    s32 frontNo = -1;
    s32 backNo = -1;
    Vec target;
    Vec start;
    Vec diff;
    s32 hit[3] = { -1, -1, -1 };
    Process *spin[3] = { NULL, NULL, NULL };
    Vec fxPos;
    Object *obj;
    s32 i;
    f32 scale;
    f32 size;
    f32 amp;

    func_800FAD04_name_81(8);
    obj = func_800D8010_name_81(D_801149F3_duel10[arg5 * 4], 0);
    func_8001C8E4_main(obj->omObj1->model[0], 0);
    func_8001C448_main(obj->omObj1->model[0]);
    func_800D8944_name_81(obj);
    func_800D8F0C_name_81(obj);
    HuVecCopy3F(&start, &arg2->coords);
    HuVecCopy3F(&target, &player->player_obj->coords);
    func_800EB708_name_81((s32)&arg2->coords, (s32)&target, &arg2->rot);
    HuVecSubtract(&diff, &arg2->coords, &player->player_obj->coords);
    hit[0] = HuVecGetLength3F(&diff) / 7.0f - 1.0f;
    if (hit[0] < 0) {
        hit[0] = 0;
    }
    if (player->stats.partners.frontID != -1) {
        front = MBDGetPlayerPartnerRef(arg1, 0);
        frontNo = GwPlayer[arg1].stats.partners.frontID;
        HuVecSubtract(&diff, &arg2->coords, &front->coords);
        hit[1] = HuVecGetLength3F(&diff) / 7.0f - 1.0f;
        if (hit[1] < 0) {
            hit[1] = 0;
        }
    }
    if (player->stats.partners.backID != -1) {
        back = MBDGetPlayerPartnerRef(arg1, 1);
        backNo = GwPlayer[arg1].stats.partners.backID;
        HuVecSubtract(&diff, &arg2->coords, &back->coords);
        hit[2] = HuVecGetLength3F(&diff) / 7.0f - 1.0f;
        if (hit[2] < 0) {
            hit[2] = 0;
        }
    }
    func_801062AC_duel10();
    func_801062CC_duel10(arg3, player, 0, 7.0f);
    if (arg5 == 1) {
        func_800FAE18_name_81(arg2, 0, 2);
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 7.0f));
        func_800D8E88_name_81(obj);
        func_8001C6A8_main(obj->omObj1->model[0], 0.0f);
        HuVecCopy3F(&obj->coords, &arg2->coords);
        func_800EB708_name_81((s32)&obj->coords, (s32)&target, &obj->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, &target, &obj->coords, 7.0f));
        for (i = 0;; i++) {
            if (i == hit[0]) {
                PARTNER_HIT(player->player_obj, 0, 1);
            }
            if (i == hit[1]) {
                PARTNER_HIT(front, 1, 2);
            }
            if (i == hit[2]) {
                PARTNER_HIT(back, 2, 4);
            }
            if (HuPrcChildGet(process) == 0) {
                break;
            }
            HuPrcVSleep();
        }
        if (hit[0] != -1) {
            PARTNER_HIT2(player->player_obj, 0);
        }
        if (hit[1] != -1) {
            PARTNER_HIT2(front, 1);
        }
        if (hit[2] != -1) {
            PARTNER_HIT2(back, 2);
        }
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &start, &arg2->coords, 3.0f));
        HuVecCopy3F(&obj->coords, &arg2->coords);
        func_800EB708_name_81((s32)&obj->coords, (s32)&start, &obj->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, &start, &obj->coords, 3.0f));
        HuPrcChildWait();
        func_800D90D0_name_81(arg2, -1, 2);
        func_800ED214_name_81(arg0);
        func_800D8F3C_name_81(obj);
        while (TRUE) {
            if (spin[0] != NULL && func_800EF7D4_name_81(player->player_obj) == 0) {
                PARTNER_RESET(player->player_obj, 0);
            }
            if (spin[1] != NULL && func_800EF7D4_name_81(front) == 0) {
                PARTNER_RESET(front, 1);
            }
            if (spin[2] != NULL && func_800EF7D4_name_81(back) == 0) {
                PARTNER_RESET(back, 2);
            }
            if (spin[0] == NULL && spin[1] == NULL && spin[2] == NULL) {
                break;
            }
            HuPrcVSleep();
        }
    } else {
        target.y = 20.0f;
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &target, &arg2->coords, 7.0f));
        func_800D8E88_name_81(obj);
        func_8001C6A8_main(obj->omObj1->model[0], 0.0f);
        HuVecCopy3F(&obj->coords, &arg2->coords);
        func_800EB708_name_81((s32)&obj->coords, (s32)&target, &obj->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, &target, &obj->coords, 7.0f));
        HuPrcChildWait();
        func_800D8F0C_name_81(obj);
        arg2->velocity.x = arg2->coords.y;
        arg2->coords.y = 0.0f;
        HuPrcSleep(10);
        HuAudFXPlay(0x1E6);
        for (i = 0; i < 20; i++) {
            size = i / 10.0f + 1.0f;
            HuVecCopyXYZ(&arg2->scale, size, size, size);
            HuPrcVSleep();
        }
        HuPrcSleep(10);
        if (front != NULL) {
            func_800DCE10_name_81(0x4C, &front->coords, NULL, 2.0f, 4);
        }
        if (back != NULL) {
            func_800DCE10_name_81(0x4C, &back->coords, NULL, 2.0f, 4);
        }
        func_800DCE10_name_81(0x51, &player->player_obj->coords, NULL, 3.0f, 4);
        func_800EF7C8_name_81(arg2, -1.0f, -2.0f);
        player->stat |= 4;
        for (i = 0; i < 6; i++) {
            scale = (10 - i) * 0.9f / 10.0f + 0.1f;
            if (scale > 1.0f) {
                scale = 1.0f;
            }
            HuVecCopyXYZ(&player->player_obj->scale, 1.0f, scale, 1.0f);
            if (front != NULL) {
                HuVecCopyXYZ(&front->scale, 1.0f, scale, 1.0f);
            }
            if (back != NULL) {
                HuVecCopyXYZ(&back->scale, 1.0f, scale, 1.0f);
            }
            HuPrcVSleep();
        }
        func_80106534_duel10(arg1, 0);
        func_800EF800_name_81(arg2);
        HuAudFXPlay(0x1F0);
        HuPrcChildLink(process, func_801064C8_duel10(10, 1));
        HuPrcChildWait();
        HuPrcSleep(10);
        for (i = 20; i >= 0; i -= 2) {
            size = i / 10.0f + 1.0f;
            HuVecCopyXYZ(&arg2->scale, size, size, size);
            HuPrcVSleep();
        }
        HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, &start, &arg2->coords, 3.0f));
        func_800D8E88_name_81(obj);
        func_8001C6A8_main(obj->omObj1->model[0], 0.0f);
        HuVecCopy3F(&obj->coords, &arg2->coords);
        func_800EB708_name_81((s32)&obj->coords, (s32)&start, &obj->rot);
        HuPrcChildLink(process, func_800EC1E4_name_81(&obj->coords, &start, &obj->coords, 3.0f));
        HuPrcChildWait();
        func_800D90D0_name_81(arg2, -1, 2);
        func_800ED214_name_81(arg0);
        func_800D8F3C_name_81(obj);
        func_80106534_duel10(arg1, 1);
        for (amp = 1.0f, i = 0; i < 1080; i += 54) {
            HuVecCopyXYZ(&player->player_obj->scale, 1.0f, sindf(i) * amp + 1.0f, 1.0f);
            if (front != NULL) {
                HuVecCopyXYZ(&front->scale, 1.0f, sindf(i) * amp + 1.0f, 1.0f);
            }
            if (back != NULL) {
                HuVecCopyXYZ(&back->scale, 1.0f, sindf(i) * amp + 1.0f, 1.0f);
            }
            amp -= 0.025f;
            HuPrcVSleep();
        }
        HuVecCopyXYZ(&player->player_obj->scale, 1.0f, 1.0f, 1.0f);
        if (front != NULL) {
            HuVecCopyXYZ(&front->scale, 1.0f, 1.0f, 1.0f);
        }
        if (back != NULL) {
            HuVecCopyXYZ(&back->scale, 1.0f, 1.0f, 1.0f);
        }
        player->stat &= ~4;
    }
    func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
    if (arg4 & 0x20) {
        func_800FAB68_name_81(player->player_obj, 4, 3, D_80105718_name_81 & 1, -1);
        if (front != NULL) {
            func_800FAB68_name_81(front, 4, 1, D_80105718_name_81 & 2, frontNo);
        }
        if (back != NULL) {
            func_800FAB68_name_81(back, 4, 1, D_80105718_name_81 & 4, backNo);
        }
    } else if (arg4 & 0x10) {
        func_800FAB68_name_81(player->player_obj, 2, 3, D_80105718_name_81 & 1, -1);
        if (front != NULL) {
            func_800FAB68_name_81(front, 2, 1, D_80105718_name_81 & 2, frontNo);
        }
        if (back != NULL) {
            func_800FAB68_name_81(back, 2, 1, D_80105718_name_81 & 4, backNo);
        }
    } else {
        func_800FAB68_name_81(player->player_obj, 1, 3, D_80105718_name_81 & 1, -1);
        if (front != NULL) {
            func_800FAB68_name_81(front, 1, 1, D_80105718_name_81 & 2, frontNo);
        }
        if (back != NULL) {
            func_800FAB68_name_81(back, 1, 1, D_80105718_name_81 & 4, backNo);
        }
    }
    func_800FADB4_name_81();
}

#define F06260Q ((Process * (*)(s32, void *, s32, f32)) func_801062CC_duel10)
Process *func_800EC36C_name_81(Vec *, Vec *, Vec *, f32);
void MBDBackTPLvlSet(s32);
void func_8010CED4_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec pos;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 se;
    s32 eff[2] = { 0x4D, 0x53 };
    Object *bolt;
    Object *bolt2 = 0;
    Object *fx1 = 0;
    Object *fx2 = 0;
    s32 i;
    s32 t;
    Vec *p;
    func_800FAD04_name_81(6);
    if (arg5 == 2) {
        fx1 = func_801067AC_duel10(0x4C);
        HuPrcVSleep();
        fx2 = func_801067AC_duel10(0x53);
        HuPrcVSleep();
    }
    if (arg3 != 0) {
        HuVecCopy3F(&target, &arg3->coords);
    } else {
        HuVecCopy3F(&target, &player->player_obj->coords);
    }
    func_800EB708_name_81((s32)(&arg2->coords), (s32)(&target), (void *)(&arg2->rot));
    bolt = func_800D8010_name_81(0x58, 0);
    func_800D8F0C_name_81(bolt);
    HuPrcVSleep();
    if (arg5 == 2) {
        bolt2 = func_800D8010_name_81(0x53, 0);
        func_800D8F0C_name_81(bolt2);
        HuPrcVSleep();
    }
    HuAudFXPlay(0x2A3);
    func_800FAE98_name_81(arg2, (s16)(arg5 - 1), 0, 5, 2);
    t = 15;
    if (arg5 == 1) {
        i = 0;
        t = 7;
    }
    p = &bolt->coords;
    HuPrcSleep(t);
    func_800D8E88_name_81(bolt);
    HuVecCopy3F(p, &arg2->coords);
    bolt->velocity.x = 5.0f;
    func_800D8F0C_name_81(bolt);
    func_801062AC_duel10();
    func_800D8E88_name_81(bolt);
    HuPrcChildLink(process, func_800EC36C_name_81(p, &target, p, 4.0f));
    HuPrcChildLink(process, F06260Q((s32)arg3, (void *)player, arg4, 4.0f));
    HuVecCopy3F(&pos, &arg2->rot);
    func_800D7828_name_81(&pos);
    HuVecMulScalar(&pos, 6.0f, &pos);
    HuVecAdd(&pos, &pos, p);
    pos.y += 5.0f;
    func_800DCE40_name_81(0x4E, &pos, 0, 0.5f);
    if (arg5 == 2) {
        func_800D8E88_name_81(bolt2);
        func_8001C258_main(bolt2->omObj1->model[0], 0x180, 0);
        func_8001C8E4_main(bolt2->omObj1->model[0], 0x800);
        HuVecCopy3F(&bolt2->coords, p);
        bolt2->velocity.x = 5.0f;
        HuPrcChildLink(process, func_800EC36C_name_81(&bolt2->coords, &target, &bolt2->coords, 4.0f));
        HuAudFXPlay(0x1DA);
    } else {
        HuAudFXPlay(0x1D9);
    }
    if (arg4 & 8) {
        func_8010613C_duel10((s32)player, (s32)arg3, 0, 20);
        HuPrcChildWait();
        func_800FC888_name_81(3);
        func_800D8F0C_name_81(bolt);
        if (arg5 == 2) {
            func_800D8F0C_name_81(bolt2);
        }
    } else {
        HuPrcChildWait();
        func_800D8F0C_name_81(bolt);
        if (arg5 == 2) {
            func_800D8F0C_name_81(bolt2);
        }
        if (arg4 & 1) {
            HuVecCopy3F(&pos, &arg3->coords);
        } else {
            HuVecCopy3F(&pos, &player->player_obj->coords);
        }
        pos.y += bolt->velocity.x;
        if (arg5 == 1) {
            func_800DCE40_name_81(eff[0], &pos, 0, 2.0f);
        } else {
            func_80106840_duel10(fx1, &pos);
            HuVecCopyXYZ(&fx1->scale, 2.0f, 2.0f, 2.0f);
            func_80106840_duel10(fx2, &pos);
            HuVecCopyXYZ(&fx2->scale, 2.0f, 2.0f, 2.0f);
        }
        func_800FAC1C_name_81((s32 *)(&D_80105540_name_81));
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            if (arg5 == 2) {
                if (D_80105718_name_81 & 8) {
                    HuAudFXPlay(0x1EF);
                } else {
                    HuAudFXPlay(0x1EE);
                }
            } else {
                HuAudFXPlay((D_80105718_name_81 & 8) ? (0x1CE) : (0x1CD));
            }
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (arg5 == 2) {
                if (!(arg4 & 1)) {
                    if (D_80105718_name_81 & 1) {
                        HuAudFXPlay(0x1EF);
                    } else {
                        HuAudFXPlay(0x1EE);
                    }
                }
            } else if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? (0x1CE) : (0x1CD));
            }
        }
        if (arg5 == 2) {
            for (i = 0; i < 3; i++) {
                MBDBackTPLvlSet(0xFF);
                HuPrcVSleep();
                MBDBackTPLvlSet(0x40);
                HuPrcVSleep();
            }
        }
    }
    func_800D8F3C_name_81(bolt);
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    if (arg5 == 2) {
        HuPrcSleep(30);
        func_800D8F3C_name_81(fx1);
        func_800D8F3C_name_81(fx2);
        func_800D8F3C_name_81(bolt2);
    }
    func_800FADB4_name_81();
}

void func_8010D490_duel10(s32 arg0, s32 arg1, Object *arg2, Object *arg3, s32 arg4, s32 arg5) {
    Vec target;
    Vec start;
    Vec mid;
    GW_PLAYER *player = MBDGetPlayerStruct(arg1);
    Process *process = HuPrcCurrentGet();
    s32 effect = -1;
    Object *spark = NULL;
    Object *ghost;

    if (arg5 == 1) {
        spark = func_801067AC_duel10(0x45);
    }
    ghost = func_800D8010_name_81(D_801149F3_duel10[arg5 * 4], 0);
    func_8001C8E4_main(ghost->omObj1->model[0], 0);
    func_8001C448_main(ghost->omObj1->model[0]);
    func_800D8944_name_81(ghost);
    func_800D8F0C_name_81(ghost);
    func_800FAD04_name_81(7);
    func_800D90D0_name_81(arg2, 0, 2);
    func_801061C8_duel10(arg2, arg3, player, &target, &start, 7.5f);
    func_801062AC_duel10();
    func_801062CC_duel10((s32)arg3, (void *)player, arg4, 3.0f);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&target, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&target, (void *)&ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&target, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D8F0C_name_81(ghost);
    if (arg5 == 1) {
        func_800FAE18_name_81(arg2, 0, 2);
    } else {
        func_800FAE18_name_81(arg2, 1, 0);
    }
    if (arg4 & 8) {
        if (arg5 == 2) {
            HuPrcSleep(10);
        }
        func_8010613C_duel10((s32)player, (s32)arg3, 0, 30);
        if (arg5 == 1) {
            HuPrcSleep(30);
        } else {
            func_800EFABC_name_81(arg2);
        }
    } else {
        HuPrcSleep(arg5 == 1 ? 10 : 17);
        {
            Vec *m = &mid;

            if (arg4 & 1) {
                HuVecAdd(&mid, &arg3->coords, &arg2->coords);
            } else {
                HuVecAdd(m, &player->player_obj->coords, &arg2->coords);
            }
            HuVecMulScalar(m, 0.5f, m);
            mid.y += 5.0f;
            if (arg5 == 1) {
                func_800DCE40_name_81(0x4B, &mid, NULL, 2.0f);
                func_800EB804_name_81(spark);
                func_80106840_duel10(spark, &mid);
            } else {
                effect = func_800DD1E0_name_81(0xB0024, D_80114AC0_duel10);
                func_800DD2DC_name_81(effect, &mid);
                HuAudFXPlay(0x1DB);
                HuAudFXPlay(0x1F1);
            }
        }
        func_800FAC1C_name_81((s32 *)&D_80105540_name_81);
        if (arg4 & 1) {
            func_800FAB68_name_81(arg3, D_80105550_name_81, 1, D_80105718_name_81 & 8, D_8010571C_name_81);
            HuAudFXPlay((D_80105718_name_81 & 8) ? 0x1CE : 0x1CD);
        }
        if (arg4 & 2) {
            func_800FAB68_name_81(player->player_obj, D_80105558_name_81, 3, D_80105718_name_81 & 1, -1);
            if (!(arg4 & 1)) {
                HuAudFXPlay((D_80105718_name_81 & 1) ? 0x1CE : 0x1CD);
            }
        }
        if (arg5 == 2) {
            func_800EFABC_name_81(arg2);
        } else {
            HuPrcSleep(10);
        }
    }
    func_800EB708_name_81((s32)&arg2->coords, (s32)&start, (void *)&arg2->rot);
    func_800D90D0_name_81(arg2, 0, 2);
    HuPrcChildLink(process, func_800EC1E4_name_81(&arg2->coords, (s32)&start, &arg2->coords, 3.0f));
    func_800D8E88_name_81(ghost);
    func_8001C6A8_main(ghost->omObj1->model[0], 0.0f);
    HuVecCopy3F(&ghost->coords, &arg2->coords);
    func_800EB708_name_81((s32)&ghost->coords, (s32)&start, (void *)&ghost->rot);
    HuPrcChildLink(process, func_800EC1E4_name_81(&ghost->coords, (s32)&start, &ghost->coords, 3.0f));
    HuPrcChildWait();
    func_800D90D0_name_81(arg2, -1, 2);
    func_800ED214_name_81(arg0);
    func_800D8F3C_name_81(ghost);
    if (arg5 == 2) {
        if (effect != -1) {
            while (func_800DD3B4_name_81(effect) == 0) {
                HuPrcVSleep();
            }
            func_800DD2BC_name_81(effect);
        }
    } else {
        func_800D8F3C_name_81(spark);
    }
    func_800FADB4_name_81();
}

void func_8010D9C8_duel10(void) {
    PartnerFunc funcs[] = {
        func_80106894_duel10,
        func_801071F4_duel10,
        func_80107A24_duel10,
        func_80107F28_duel10,
        func_801098F4_duel10,
        func_80108510_duel10,
        func_8010CED4_duel10,
        func_8010D490_duel10,
        func_8010BD40_duel10,
        func_801085BC_duel10,
        func_8010A27C_duel10,
        func_8010B5B8_duel10
    };
    PartnerFunc altFuncs[] = {
        NULL,
        NULL,
        NULL,
        NULL,
        func_801098F4_duel10,
        NULL,
        NULL,
        NULL,
        NULL,
        NULL,
        NULL,
        NULL
    };

    func_800FAC94_name_81(funcs, altFuncs);
}

void func_8010DA60_duel10(void) {
    omInitObjMan(160, 80);
    HmfLightColorSet(1, 255, 255, 255);
    HmfLightColorSet(2, 200, 200, 200);
    func_800FC260_name_81(30, 0x247, 0);
    func_800EA7D4_name_81();
    func_800EA97C_name_81();
    func_8010F114_duel10();
    func_8010F1A8_duel10();
    func_8010F7B4_duel10();
    func_8010D9C8_duel10();
}

void func_8010DAE8_duel10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, func_800F41DC_name_81());
    HuPrcChildWait();
}

void func_8010DB24_duel10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, func_800F429C_name_81());
    HuPrcChildWait();
}

extern s32 D_80114A10_duel10[];

Duel10SprWork *func_8010DB60_duel10(s16 index, s16 x, s16 y) {
    Duel10SprWork *work = HuMemMemoryAllocPerm(sizeof(Duel10SprWork));
    void *data;

    work->grpId = HuSprGrpCreate(3, 0);
    data = DataRead(0x130000);
    work->sprId[0] = func_80055810_main(data);
    func_80055024_main(work->grpId, 0, work->sprId[0], 0);
    HuSprPriSet(work->grpId, 0, 11);
    HuSprAttrSet(work->grpId, 0, 0x1000);
    func_80054904_main(work->grpId, 0, x + 5, y);
    DataClose(data);
    data = DataRead(0x130001);
    work->sprId[1] = func_80055810_main(data);
    func_80055024_main(work->grpId, 1, work->sprId[1], 0);
    HuSprPriSet(work->grpId, 1, 12);
    HuSprAttrSet(work->grpId, 1, 0x1000);
    func_80054904_main(work->grpId, 1, x + 5, y);
    func_80055420_main(work->grpId, 1, 0x1F, 0xB0, 0x3F);
    DataClose(data);
    data = DataRead(D_80114A10_duel10[index]);
    work->sprId[2] = func_80055810_main(data);
    func_80055024_main(work->grpId, 2, work->sprId[2], 0);
    HuSprPriSet(work->grpId, 2, 10);
    HuSprAttrSet(work->grpId, 2, 0x1000);
    func_80054904_main(work->grpId, 2, x, y);
    DataClose(data);
    return work;
}

void func_8010DD5C_duel10(Duel10SprWork *work) {
    HuSprKill(work->sprId[0]);
    HuSprKill(work->sprId[1]);
    HuSprKill(work->sprId[2]);
    HuSprGrpKill(work->grpId);
    HuMemMemoryFreePerm(work);
}

s16 func_8010DDA4_duel10(s32 player) {
    DuelItemWindow *back;
    DuelItemWindow *frame;
    void *data;
    s16 size[2];
    s16 win;
    s16 choice;

    func_8004A9DC_main(0x60);
    back = func_800F4528_name_81(1, 0);
    data = DataRead(0x13025D);
    back->sprites[0] = func_80055810_main(data);
    func_80055024_main(back->group, 0, back->sprites[0], 0);
    HuSprPriSet(back->group, 0, 9);
    HuSprAttrSet(back->group, 0, 0x1000);
    func_80054904_main(back->group, 0, 0xA0, 0x78);
    HuSprScaleSet(back->group, 0, 40.0f, 30.0f);
    func_80055484_main(back->group, 0, 0, 0, 0, 0xC0);
    DataClose(data);
    frame = func_800F4528_name_81(1, 0);
    data = DataRead(0x130009);
    frame->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(frame->group, 0, frame->sprites[0], 0);
    HuSprPriSet(frame->group, 0, 8);
    HuSprAttrSet(frame->group, 0, 0x1000);
    func_80054904_main(frame->group, 0, 0xA0, 0x78);
    func_80055420_main(frame->group, 0, 0x89, 0xCA, 0xB2);
    func_80060394_main(1, size, 0x253A);
    win = func_8005A968_main(0xA0 - size[0] / 2, 0x78 - size[1] / 2, size[0], size[1], 0, 2);
    func_8005BE30_main(win, 5);
    func_8005BEE0_main(win, 0);
    func_80060144_main(win);
    func_8005C060_main(win, 7, 0, 0, 0xE0);
    func_8005C060_main(win, 0, 0x89, 0xCA, 0xB2);
    func_8005C060_main(win, 4, 0, 0x80, 0);
    func_8005FBF8_main(win, 0x89, 0xCA, 0xB2);
    func_8005B43C_main(win, 0x253A, -1, -1);
    func_8005BDFC_main(win, 0);
    while (func_8005E0C0_main(win) != 0) {
        HuPrcVSleep();
    }
    func_8005FE54_main(win, 1 << player);
    choice = func_8005E1D8_main(win, 0, 0);
    func_8005F364_main(win);
    func_8004A9DC_main(0x7F);
    func_800F4584_name_81(back);
    func_800F4584_name_81(frame);
    return choice == 1;
}

extern u8 D_800CC0BA_main;
extern u8 D_801149D3_duel10;
s16 MBDGetCurrentPlayerIndex(void);
s16 func_8010DDA4_duel10(s32);
void func_800DC3AC_name_81(s32);
void func_800DC410_name_81(s32);

void func_8010E0EC_duel10(void) {
    Vec2f pos;
    s32 player;
    s32 i;

    while (1) {
        HuPrcVSleep();
        if (WipeStatGet() != 0 || D_800CC0BA_main == 3) {
            continue;
        }
        player = MBDGetCurrentPlayerIndex();
        for (i = 0; i < 4; i++) {
            if (!(D_800C9520_main[i] & 0x1000) || D_80114A30_duel10 == 0) {
                continue;
            }
            func_800DC3AC_name_81(player);
            MBDCameraPos2DGet(&pos);
            MBDCameraPos2DSet(&pos);
            D_800CB99C_main = 1;
            func_80049FB8_main();
            HmfPauseF = 1;
            if (func_8010DDA4_duel10(i) != 0) {
                GwSystem.message_speed = D_801149D3_duel10;
                HuAudSeqFadeOut(90);
                WipeCreateOut(0, 16);
                HuPrcSleep(17);
                func_800FC4E4_name_81();
                func_800FC108_name_81();
                omOvlReturnEx(1);
                omOvlKill();
                HuPrcVSleep();
            }
            HmfPauseF = 0;
            func_8004A0E0_main();
            D_800CB99C_main = 0;
            func_800DC410_name_81(player);
            break;
        }
    }
}

void func_8010E258_duel10(void) {
}

void func_8010E260_duel10(void) {
}

void func_800EB7D8_name_81(s16 playerNo);

void func_8010E268_duel10(void) {
    GW_PLAYER *player;
    s32 i;
    GW_SYSTEM *system = &GwSystem;

    system->current_player_index++;
    if (system->current_player_index >= 2) {
        system->current_player_index = 0;
    }
    for (i = 0; i < 2; i++) {
        player = MBDGetPlayerStruct(i);
        func_800EB7D8_name_81(i);
        func_800D90D0_name_81(player->player_obj, -1, 2);
        func_800FCF50_name_81(i, 1);
    }
    HuPrcVSleep();
    MBDCameraZoomSet(1.4f);
}

void func_8010E31C_duel10(Vec *arg0) {
    func_800FFA28_name_81(arg0);
}

void func_8010E338_duel10(void) {
    Process *temp_s0;

    temp_s0 = HuPrcCurrentGet();
    HuPrcChildLink(temp_s0, func_800E39AC_name_81(GwSystem.current_player_index));
    HuPrcChildWait();
}

extern GW_SYSTEM GwSystem;

void func_8010E37C_duel10(s16 arg0) {
    Process *self;
    Process *child;
    func_800DC07C_name_81(GwSystem.current_player_index, arg0);
    self = HuPrcCurrentGet();
    if (1) {
        HuPrcChildLink(self, MBDCameraZoomMotStart(1.7f));
        do {
        } while (0);
        child = func_800DC324_name_81(GwSystem.current_player_index);
        HuPrcChildWait();
        HuPrcChildLink(self, child);
    }
    HuPrcChildWait();
}

void func_8010E408_duel10(s16 arg0) {
    Process *self;
    Process *child;
    do {
        func_800DC07C_name_81(GwSystem.current_player_index, arg0);
    } while (0);
    D_80100E20_name_81 = 1;
    self = HuPrcCurrentGet();
    HuPrcChildLink(self, MBDCameraZoomMotStart(1.7f));
    child = func_800DC324_name_81(GwSystem.current_player_index);
    HuPrcChildWait();
    HuPrcChildLink(self, child);
}

void func_8010E494_duel10(void) {
    D_80100E20_name_81 = 0;
    HuPrcChildWait();
}

typedef struct DuelBoardObj {
    /* 0x00 */ Object obj;
    /* 0x48 */ s16 unk48;
} DuelBoardObj;
s16 MBDMasuLinkMasuIdGet(u16, u16);
void func_800DB4DC_name_81(s32);
s16 func_800DC0B4_name_81(s32);
void func_800EA388_name_81(s16);
void func_800EA698_name_81(s16);
void func_800ECC34_name_81(s16, f32);
void func_800ECE38_name_81(s32);
void func_800F3A04_name_81(s32, s32, s32, s32, s32);
void func_800F3AF4_name_81(s32, f32);
void func_800F924C_name_81(s32);
void func_800FCC84_name_81(s16);
void func_800FCCCC_name_81(s16);
s32 func_80114940_duel10(void);

void func_8010E4B4_duel10(s32 count, s32 fixedSteps) {
    Vec rot;
    GW_SYSTEM *system = &GwSystem;
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s32 speed = 1;
    Process *self = HuPrcCurrentGet();
    SpaceData *space;
    s16 steps;
    s16 id;

    if (fixedSteps != 0) {
        steps = fixedSteps;
    } else {
        steps = func_800DC0B4_name_81(system->current_player_index);
    }
    func_800ECE38_name_81(system->current_player_index);
    func_800F3A04_name_81(-1, 0, 0, 5, (player->rev & 2) ? 6 : 2);
    while (steps != 0 && count != 0) {
        s32 item;
        s16 link;
        s16 idx;

        if (func_80114940_duel10() != 0) {
            item = func_80114940_duel10();
            if (item != -1) {
                func_800F38DC_name_81(-1, -1, 2);
                func_800DB3E0_name_81(player->turn);
                func_800F924C_name_81(item);
                func_800DADA0_name_81(player->turn);
                HuPrcChildLink(self, MBDCameraZoomMotStart(1.7f));
                HuPrcChildWait();
                if (!(player->rev & 2)) {
                    func_800F3A04_name_81(-1, 0, 0, 5, 2);
                } else {
                    func_800F3A04_name_81(-1, 0, 0, 5, 6);
                }
            }
        }
        link = player->clink;
        idx = player->cidx;
        player->clink = player->nlink;
        player->cidx = player->nidx;
        func_800FCF50_name_81((s8)(system->current_player_index ^ 1), (s16)(speed * 7 + 8));
        player->clink = link;
        player->cidx = idx;
        MBDMasuGet(MBDMasuLinkMasuIdGet(player->nlink, player->nidx));
        if (((DuelBoardObj *)player->player_obj)->unk48 != 0) {
            if (!(player->rev & 2)) {
                func_800F3A04_name_81(-1, 0, 0, 5, 2);
            } else {
                func_800F3A04_name_81(-1, 0, 0, 5, 6);
            }
        }
        switch (speed) {
            case 0:
                func_800F3AF4_name_81(-1, 1.5f);
                func_800ECC34_name_81(system->current_player_index, 5.0f);
                break;
            case 1:
                func_800F3AF4_name_81(-1, 1.0f);
                func_800ECC34_name_81(system->current_player_index, 4.0f);
                break;
            case 2:
                func_800F3AF4_name_81(-1, 0.75f);
                func_800ECC34_name_81(system->current_player_index, 3.0f);
                break;
        }
        func_800F3AF4_name_81(-1, 1.0f);
        player->blink = player->clink;
        player->bidx = player->cidx;
        player->clink = player->nlink;
        player->cidx = player->nidx;
        if (!(player->rev & 1)) {
            player->nidx++;
        } else {
            player->nidx--;
        }
        id = MBDMasuLinkMasuIdGet(player->clink, player->cidx);
        space = MBDMasuGet(id);
        func_800EA698_name_81(id);
        switch (space->space_type) {
            case 2:
            case 3:
            case 5:
            case 6:
            case 8:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
                steps--;
                func_800DB4DC_name_81(system->current_player_index);
                count--;
                func_800EA388_name_81(id);
                break;
        }
        if (fixedSteps == 0) {
            if (steps != 0) {
                func_800FCC84_name_81(space->space_type);
            } else {
                func_800FCCCC_name_81(space->space_type);
            }
        }
    }
    func_800F38DC_name_81(-1, -1, 2);
    func_800EB7BC_name_81(&rot);
    func_800EBC60_name_81(&player->player_obj->rot, &rot, &player->player_obj->rot, 8);
}

void func_8010E8D4_duel10(void) {
    func_8010E4B4_duel10(-1, 0);
}

void func_8010E8F4_duel10(void) {
    GW_SYSTEM *system = &GwSystem;
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    Process *process = HuPrcCurrentGet();
    s16 spaceIndex = MBDMasuLinkMasuIdGet(player->clink, player->cidx);
    SpaceData *space = MBDMasuGet(spaceIndex);
    Vec dir;
    Vec pos;
    Object *partner;
    s32 coins;

    switch (space->space_type) {
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
            coins = func_800FD498_name_81();
            if (space->space_type - 11 == GwPlayer[system->current_player_index].chr) {
                func_800E14D8_name_81(system->current_player_index, coins);
                func_800F7378_name_81(system->current_player_index, coins);
                HuPrcSleep(30);
                break;
            }
            if (player->stats.prize.gamblePrize == 2 || player->stats.prize.duelNo == 2) {
                if (player->stats.prize.duelNo == 2) {
                    partner = MBDGetPlayerPartnerRef(system->current_player_index, 1);
                } else {
                    partner = MBDGetPlayerPartnerRef(system->current_player_index, 0);
                }
                HuPrcChildLink(process, MBDCameraZoomMotStart(2.0f));
                HuPrcChildWait();
                HuVecCopy3F(&pos, &player->player_obj->coords);
                func_800FC888_name_81(4);
                func_800FC8C4_name_81(&pos);
                HuPrcChildLink(process, func_800EC1E4_name_81(&pos, &partner->coords, &pos, 2.0f));
                HuPrcChildWait();
                func_800EB7BC_name_81(&dir);
                func_800EBC60_name_81(&partner->rot, &dir, &partner->rot, 8);
                HuPrcSleep(8);
                func_800FAD04_name_81(2);
                func_800FAE18_name_81(partner, 1, 0);
                func_800EFABC_name_81(partner);
                func_800D90D0_name_81(partner, -1, 2);
                func_800FADB4_name_81();
                func_800EAFC4_name_81(0x1F1C);
                break;
            }
            if (GwPlayer[system->current_player_index].coin == 0) {
                coins = 0;
                func_800EAFC4_name_81(0x1F1B);
            } else if (GwPlayer[system->current_player_index].coin < coins) {
                coins = GwPlayer[system->current_player_index].coin;
            }
            if (coins != 0) {
                func_800E14D8_name_81(system->current_player_index, -coins);
                func_800F7378_name_81(system->current_player_index, -coins);
                HuPrcSleep(30);
                func_800E14B0_minigame(system->current_player_index ^ 1, coins);
                func_800F7378_name_81((s8)(system->current_player_index ^ 1), coins);
                HuPrcSleep(30);
            }
            break;
        case 6:
            HuPrcSleep(8);
            func_800EA788_name_81(spaceIndex, system->current_player_index);
            func_800EA7D4_name_81();
            func_800EA97C_name_81();
            HuAudFXPlay(0x201);
            break;
    }
}

void func_8010EC1C_duel10(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s8 link = player->nlink;
    s8 idx = player->nidx;

    player->nlink = player->blink;
    player->nidx = player->bidx;
    player->blink = link;
    player->bidx = idx;
    player->rev = 7;
}

void func_8010EC60_duel10(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s8 link = player->nlink;
    s8 idx = player->nidx;

    player->nlink = player->blink;
    player->nidx = player->bidx;
    player->blink = link;
    player->bidx = idx;
    player->rev = 0;
}

typedef struct DuelMesWin {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s16 window;
} DuelMesWin;
extern s32 D_80114A3C_duel10;

void func_8010ECA0_duel10(s32 arg0, s32 mesNo) {
    DuelMesWin *win = (DuelMesWin *)arg0;

    func_8005B43C_main(win->window, mesNo, -1, -1);
    func_80060C14_main(win->window, 1);
    func_800EF754_name_81(win->window);
    D_80114A3C_duel10 = 1;
    func_80060EA8_main(win->window, 1);
    func_8005D294_main(win->window);
    HuPrcVSleep();
}

void func_8010ED14_duel10(Duel10WindowArgs *args, s32 mesNo) {
    func_8005B43C_main(args->window, mesNo, -1, -1);
    func_80060C14_main(args->window, 1);
}

void func_8010ED50_duel10(Duel10WindowArgs *args) {
    func_800EF754_name_81(args->window);
    func_80060EA8_main(args->window, 1);
    func_8005D294_main(args->window);
    HuPrcVSleep();
}

void func_8010ED98_duel10(Duel10Actor *actor) {
    Object *obj = actor->obj;

    obj->velocity.y = 4.0f;
    obj->velocity.z = -0.6f;
    func_800EF800_name_81(actor->obj);
    func_800D90D0_name_81(actor->obj, -1, 2);
}

void func_8010EDF8_duel10(UnkMBGuideData *arg0, s16 arg1) {
    s32 i;
    Object *obj;
    s16 temp_s2;
    s16 temp = arg0->spriteGroup;

    obj = arg0->obj;
    obj->velocity.y = 4.0f;
    obj->velocity.z = -0.5f;
    temp_s2 = (arg1 - temp) / 14;

    for (i = 0; i < 14; i++) {
        temp = arg0->spriteGroup;
        func_800E4EAC_name_81((s32)arg0, (s16)(temp + temp_s2), 0);
        HuPrcVSleep();
    }
    func_800E4EAC_name_81((s32)arg0, arg1, 0);
    func_800D90D0_name_81(arg0->obj, -1, 2);
}

u16 func_800D9234_name_81(Object *);
extern s16 D_80114A40_duel10;

void func_8010EEE4_duel10(void) {
    Object **obj = HuPrcCurrentGet()->user_data;

    while (TRUE) {
        do {
            HuPrcVSleep();
        } while (D_80114A40_duel10 == -1);
        func_800D918C_name_81(*obj, D_80114A40_duel10, 0, 10, 0);
        D_80114A40_duel10 = -1;
        while (!func_800D9234_name_81(*obj) && D_80114A40_duel10 == -1) {
            HuPrcVSleep();
        }
        func_800D90D0_name_81(*obj, -1, 2);
    }
}

extern HmfModel *HmfModelData;
extern f32 D_80114A44_duel10;

void func_8010EF98_duel10(void) {
    f32 angle = 0.0f;
    char *name = "neji";
    BellMotion *motion;
    s16 model;

    while (TRUE) {
        model = D_80114CD4_duel10->omObj1->model[0];
        func_8002FD8C_main(model, HmfModelData[model].unk02, name, 0x4C, 0x46);
        motion = func_8001D33C_main(D_80114CD4_duel10->omObj1->model[0], name);
        angle += D_80114A44_duel10;
        if (angle >= 360.0f) {
            angle -= 360.0f;
        }
        motion->unk_14 = angle;
        HuPrcVSleep();
    }
}

void func_8010F070_duel10(void) {
    func_8002FD8C_main(D_80114CD4_duel10->omObj1->model[0], HmfModelData[D_80114CD4_duel10->omObj1->model[0]].unk02, D_80114BBC_duel10, 0x4C, 0x46);
    func_8001D33C_main(D_80114CD4_duel10->omObj1->model[0], D_80114BBC_duel10)->unk_14 = (GwSystem.bank_coins - 5) * 60;
}

void func_8010F114_duel10(void) {
    Object *obj = func_800D8010_name_81(0x34, (s32)D_80114A48_duel10);

    func_800D8944_name_81(obj);
    D_80114CD4_duel10 = obj;
    obj->flags |= 2;
    HuVecCopy3F(&obj->coords, &MBDMasuGet(0x14)->coords);
    func_8010F070_duel10();
    D_80114CD8_duel10 = omAddPrcObj(func_8010EF98_duel10, 10, 0, 0);
    omPrcSetStatBit(D_80114CD8_duel10, 0xA0);
}

void func_8010F1A8_duel10(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x32, 0);
    func_800D8944_name_81(obj);
    D_80114CDC_duel10 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_80114A58_duel10);
    end = MBDMasuGet(D_80114A5A_duel10);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

extern f32 D_80114CE0_duel10;
void func_8010F258_duel10(void) {
    s32 angle = *(s32 *)HuPrcCurrentGet()->user_data;
    f32 a;

    while (TRUE) {
        a = angle;
        angle += 45;
        sincosdf(sindf(a) * D_80114CE0_duel10, &HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[1], &HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[0]);
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[4] = -HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[1];
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[5] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[0];
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[2] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[3] =
            HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[7] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[6] =
                HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[8] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[9] =
                    HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[11] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[12] =
                        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[13] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[10] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[15] = 1.0f;
        if (angle >= 360) {
            angle -= 360;
        }
        HuPrcVSleep();
    }
}

extern Process *D_80114A5C_duel10;
extern f32 D_80114CE0_duel10;
void func_8010F258_duel10(void);
void func_8010F3D4_duel10(Vec *arg0) {
    Process *process;
    s32 *angle;

    D_80114CE0_duel10 = 10.0f;
    process = D_80114A5C_duel10 = omAddPrcObj(func_8010F258_duel10, 10, 0, 0x40);
    angle = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = angle;
    if (arg0->x <= D_80114CDC_duel10->coords.x) {
        *angle = 180;
    } else {
        *angle = 0;
    }
}

extern Process *D_80114A5C_duel10;
extern f32 D_80114CE0_duel10;
void func_8010F474_duel10(void) {
    if (D_80114A5C_duel10 != NULL) {
        while (D_80114CE0_duel10 >= 0.0f) {
            D_80114CE0_duel10 -= 1.0f;
            HuPrcVSleep();
        }
        omDelPrcObj(D_80114A5C_duel10);
        sincosdf(0.0f, &HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[1], &HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[0]);
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[4] = -HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[1];
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[5] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[0];
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[2] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[3] =
            HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[7] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[6] =
                HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[8] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[9] =
                    HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[11] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[12] =
                        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[13] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[10] = HmfModelData[D_80114CDC_duel10->omObj1->model[0]].mtx[15] = 1.0f;
    }
}

const char D_80114BBC_duel10[] = "bell";

void func_8010F620_duel10(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_80114CDC_duel10->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_80114CDC_duel10->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_80114CDC_duel10);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_80114CDC_duel10->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_80114CDC_duel10->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010F738_duel10(void) {
    omAddPrcObj(func_8010F620_duel10, 10, 0, 0);
}

void func_8010F764_duel10(void) {
    func_8001C814_main(D_80114CDC_duel10->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_80114CDC_duel10->omObj1->model[0], 1.0f);
}

void func_8010F7B4_duel10(void) {
    Object *obj;
    SpaceData *start;
    SpaceData *end;

    obj = func_800D8010_name_81(0x33, 0);
    func_800D8944_name_81(obj);
    D_80114CE4_duel10 = obj;
    obj->flags |= 2;
    func_8001C814_main(obj->omObj1->model[0], 2, 1);
    start = MBDMasuGet(D_80114A60_duel10);
    end = MBDMasuGet(D_80114A62_duel10);
    HuVecCopy3F(&obj->coords, &start->coords);
    func_800EB708_name_81((s32)&start->coords, (s32)&end->coords, &obj->rot);
}

extern f32 D_80114CE8_duel10;
void func_8010F864_duel10(void) {
    s32 angle = *(s32 *)HuPrcCurrentGet()->user_data;
    f32 a;

    while (TRUE) {
        a = angle;
        angle += 45;
        sincosdf(sindf(a) * D_80114CE8_duel10, &HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[1], &HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[0]);
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[4] = -HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[1];
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[5] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[0];
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[2] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[3] =
            HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[7] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[6] =
                HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[8] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[9] =
                    HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[11] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[12] =
                        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[13] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[10] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[15] = 1.0f;
        if (angle >= 360) {
            angle -= 360;
        }
        HuPrcVSleep();
    }
}

extern Process *D_80114A64_duel10;
extern f32 D_80114CE8_duel10;
void func_8010F864_duel10(void);
void func_8010F9E0_duel10(Vec *arg0) {
    Process *process;
    s32 *angle;

    D_80114CE8_duel10 = 10.0f;
    process = D_80114A64_duel10 = omAddPrcObj(func_8010F864_duel10, 10, 0, 0x40);
    angle = HuMemMemoryAlloc(process->heap, 0x10);
    process->user_data = angle;
    if (arg0->x <= D_80114CE4_duel10->coords.x) {
        *angle = 180;
    } else {
        *angle = 0;
    }
}

extern Process *D_80114A64_duel10;
extern f32 D_80114CE8_duel10;
void func_8010FA80_duel10(void) {
    if (D_80114A64_duel10 != NULL) {
        while (D_80114CE8_duel10 >= 0.0f) {
            D_80114CE8_duel10 -= 1.0f;
            HuPrcVSleep();
        }
        omDelPrcObj(D_80114A64_duel10);
        sincosdf(0.0f, &HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[1], &HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[0]);
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[4] = -HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[1];
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[5] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[0];
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[2] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[3] =
            HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[7] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[6] =
                HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[8] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[9] =
                    HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[11] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[12] =
                        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[13] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[14] = 0.0f;
        HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[10] = HmfModelData[D_80114CE4_duel10->omObj1->model[0]].mtx[15] = 1.0f;
    }
}

void func_8010FC2C_duel10(void) {
    s32 i;
    f32 amp;
    f32 y;

    func_8001C814_main(D_80114CE4_duel10->omObj1->model[0], 5, 0);
    func_8001C92C_main(D_80114CE4_duel10->omObj1->model[0], 1.5f);
    func_800EFABC_name_81(D_80114CE4_duel10);
    amp = 0.5f;
    i = 0;
    do {
        y = 1.0f - cosdf(i) * amp;
        i += 60;
        amp -= 0.013888888888888888;
        HuVecCopyXYZ(&D_80114CE4_duel10->scale, 1.0f, y, 1.0f);
        HuPrcVSleep();
    } while (i < 2160);
    HuVecCopyXYZ(&D_80114CE4_duel10->scale, 1.0f, 1.0f, 1.0f);
    omDelPrcObj(NULL);
}

void func_8010FD44_duel10(void) {
    omAddPrcObj(func_8010FC2C_duel10, 10, 0, 0);
}

void func_8010FD70_duel10(void) {
    func_8001C814_main(D_80114CE4_duel10->omObj1->model[0], 1, 4);
    func_8001C92C_main(D_80114CE4_duel10->omObj1->model[0], 1.0f);
}

void func_8010FDC0_duel10(void) {
    if (D_80114A68_duel10 == 1) {
        func_8010ECA0_duel10(D_80114CD0_duel10, 0x2524);
    }
    D_80114A68_duel10++;
}

void func_8010FE0C_duel10(void) {
    s8 sp30, sp31;
    s8 sp32, sp33;
    s8 sp34, sp35;
    s8 sp68, sp69;
    s8 sp6A, sp6B;
    s8 sp90, sp91;
    s8 spB8, spB9;
    s8 spE0, spE1;
    GW_SYSTEM *sys;
    GW_PLAYER *player;
    Process *process;
    Duel10SprWork *spr;
    Object *obj;
    Process *prc;
    Object *obj2;
    Object *partner;
    Object *partner2;
    Process *prc2;
    SpaceData *space;
    GW_PLAYER *player2;
    BellMotion *mot;
    s16 model;
    s32 i;
    f32 f;

    sys = &GwSystem;
    player = MBDGetPlayerStruct(0);
    process = HuPrcCurrentGet();
    D_801149D0_duel10 = GwSystem.message_speed;
    GwSystem.message_speed = 1;
    D_800EBAD4_minigame(1);
    func_800FC888_name_81(1);
    func_800FCF50_name_81(0, 1);
    func_800FCF50_name_81(1, 1);
    MBDCameraZoomSet(1.4f);
    MBDCameraPos3DSet(&MBDGetPlayerStruct(-1)->player_obj->coords);
    HuPrcSleep(1);
    WipeCreateIn(2, 0x10);
    func_800E5964_name_81();
    D_80114CD0_duel10 = func_800E4B64_name_81(&D_80114A34_duel10, 0);
    HuVecCopyXYZ(&DW->obj->scale, 1.1f, 1.1f, 1.1f);
    DW->obj->coords.x -= 1.0f;
    DW->obj->coords.y -= 2.0f;
    func_800F0480_name_81(DW->obj, 2, 0xF, D_801149D4_duel10[0]);
    func_800E4EAC_name_81(D_80114CD0_duel10, 0x5A, 0);
    omAddPrcObj(func_8010EEE4_duel10, 0x4800, 0, 0)->user_data = DW;
    func_8005B63C_main(DW->window, 0x40, 0x40);
    func_8010E258_duel10();
    func_8010E260_duel10();
    func_800EA1FC_name_81(5, 0xC);
    func_800EA1FC_name_81(6, 0xB);
    func_800EA97C_name_81();
    func_800F38DC_name_81(-1, -1, 2);
    func_8001FDE8_main(MBDGetPlayerStruct(1)->player_obj->omObj1->model[0]);
    func_800F8C68_name_81(1);
    HuPrcSleep(3);
    while (WipeStatGet() != 0) {
        HuPrcVSleep();
    }
    HuPrcSleep(3);
    func_8010ED98_duel10((Duel10Actor *)D_80114CD0_duel10);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x250D);
    sys->current_player_index = 0;
    func_8010E338_duel10();
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    spr = func_8010DB60_duel10(0, 0x64, 0x64);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x250E);
    func_8010DD5C_duel10(spr);
    func_8010E8F4_duel10();
    HuPrcSleep(0xA);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x250F);
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    spr = func_8010DB60_duel10(2, 0x64, 0x64);
    func_8010ED14_duel10((Duel10WindowArgs *)D_80114CD0_duel10, 0x2510);
    func_800F05B4_name_81(DW->obj, D_801149D4_duel10[2]);
    func_8010ED50_duel10((Duel10WindowArgs *)D_80114CD0_duel10);
    func_8010DD5C_duel10(spr);
    func_8010E8F4_duel10();
    func_800F05B4_name_81(DW->obj, D_801149D4_duel10[0]);
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    spr = func_8010DB60_duel10(1, 0x64, 0x64);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2511);
    func_8010DD5C_duel10(spr);
    func_8010E8F4_duel10();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2512);
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    spr = func_8010DB60_duel10(5, 0x64, 0x64);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2513);
    func_8010DD5C_duel10(spr);
    func_800F74E4_name_81(-1);
    func_8010EDF8_duel10(D_80114CD0_duel10, -0x1E);
    D_80114A30_duel10 = 0;
    HuPrcSleep(1);
    GwSystem.minigame_index = -1;
    func_800E02B4_name_81(0);
    HuPrcSleep(0xF);
    func_800E0300_name_81();
    while (GwSystem.minigame_index == -1) {
        HuPrcVSleep();
    }
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2514);
    func_800DF210_name_81();
    D_80114A30_duel10 = 1;
    func_8010EDF8_duel10(D_80114CD0_duel10, 0x5A);
    func_800F75EC_name_81(-1);
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    obj = func_800D8010_name_81(0x3D, 0);
    func_800D8944_name_81(obj);
    HuVecCopy3F(&obj->coords, &player->player_obj->coords);
    obj->velocity.x = 100.0f;
    do {
        obj->velocity.x -= 3.0f;
        HuPrcVSleep();
    } while (obj->velocity.x >= 30.0f);
    prc = func_800EDEC4_name_81(obj, 5.0f, 2.0f);
    spr = func_8010DB60_duel10(7, 0x64, 0x64);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2515);
    func_8010DD5C_duel10(spr);
    omDelPrcObj(prc);
    while (obj->velocity.x <= 100.0f) {
        obj->velocity.x += 5.0f;
        HuPrcVSleep();
    }
    func_800D8F3C_name_81(obj);
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    func_800EDD50_name_81(&player->player_obj->coords);
    func_800EE0F4_name_81(1);
    func_800EDF48_name_81();
    HuAudFXPlay(0x1F6);
    func_800EE74C_name_81(0);
    func_800EDF78_name_81();
    func_800EE468_name_81(2);
    func_800EDDBC_name_81();
    obj2 = func_800D8010_name_81(0x38, 0);
    func_800D8944_name_81(obj2);
    HuVecCopy3F(&obj2->coords, &MBDGetPlayerPartnerRef(sys->current_player_index, 0)->coords);
    func_8001C814_main(obj2->omObj1->model[0], 2, 0);
    HuAudFXPlay(0x1FA);
    func_800EFABC_name_81(obj2);
    func_800D8F3C_name_81(obj2);
    Duel_PowerUpPartners(sys->current_player_index);
    HuPrcChildLink(process, func_800E4A74_name_81(0));
    HuPrcChildWait();
    spr = func_8010DB60_duel10(6, 0x64, 0x64);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2516);
    func_8010DD5C_duel10(spr);
    Duel_PowerDownPartners(sys->current_player_index);
    func_8010E37C_duel10(2);
    func_8010E8D4_duel10();
    func_800DB624_name_81(sys->current_player_index, 1);
    func_8010EC1C_duel10();
    func_8010E408_duel10(1);
    spr = func_8010DB60_duel10(4, 0x64, 0x64);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2517);
    func_8010DD5C_duel10(spr);
    func_8010E494_duel10();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2518);
    func_8010E8D4_duel10();
    player->rev = 0;
    func_8011450C_duel10();
    spr = func_8010DB60_duel10(3, 0x64, 0x64);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2519);
    func_8010DD5C_duel10(spr);
    func_801148D8_duel10();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x251A);
    HuPrcSleep(0xA);
    func_8010ED98_duel10((Duel10Actor *)D_80114CD0_duel10);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x251B);
    func_800F74E4_name_81(-1);
    func_8001FDE8_main(MBDGetPlayerStruct(0)->player_obj->omObj1->model[0]);
    func_8001FDE8_main(MBDGetPlayerStruct(1)->player_obj->omObj1->model[0]);
    func_800F8C68_name_81(0);
    func_800F8C68_name_81(1);
    D_80114A30_duel10 = 0;
    {
        Vec sp20;

        space = MBDMasuGet(0x14);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&sp20);
        HuVecCopy3F(&sp20, &player->player_obj->coords);
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&sp20, &space->coords, &sp20, 4.0f));
    }
    i = 0;
    HuPrcChildWait();
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x251C);
    func_80114140_duel10();
    HuPrcSleep(0xA);
    do {
        model = D_80114CD4_duel10->omObj1->model[0];
        func_8002FD8C_main(model, HmfModelData[model].unk02, D_80114BBC_duel10, 0x4C, 0x46);
        mot = func_8001D33C_main(D_80114CD4_duel10->omObj1->model[0], D_80114BBC_duel10);
        mot->unk_14 = (GwSystem.bank_coins - 5) * 60;
        HuAudFXPlay(0x1C7);
        for (f = 0.0f; f >= -60.0f; f -= 4.0f) {
            mot->unk_14 = (GwSystem.bank_coins - 5) * 60 + f;
            HuPrcVSleep();
        }
        if (GwSystem.bank_coins != 0) {
            GwSystem.bank_coins--;
        }
        i++;
        func_8010F070_duel10();
        HuPrcSleep(0xA);
    } while (i < 3);
    func_80114140_duel10();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x251D);
    func_8010DAE8_duel10();
    func_800FC888_name_81(1);
    func_800D90D0_name_81(D_80114CD4_duel10, -1, 2);
    func_8001FDE8_main(D_80114CD4_duel10->omObj1->model[0]);
    func_800E9F4C_name_81(0xD, &sp30, &sp31);
    func_800ECD0C_name_81(0, sp30, sp31);
    func_800FCF50_name_81(0, 1);
    func_800F85A4_name_81(0, 0);
    func_800F8358_name_81(0);
    func_800F57B0_name_81(0);
    sys->current_player_index = 0;
    func_8010E31C_duel10(NULL);
    func_8010DB24_duel10();
    func_800EDD50_name_81(&player->player_obj->coords);
    func_800EE0D0_name_81(0);
    func_800EDF48_name_81();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x251E);
    func_800F3880_name_81(-1, 6, 0);
    func_800E14D8_name_81(0, 0xA);
    func_800F7378_name_81(0, 0xA);
    HuPrcSleep(0x1E);
    func_800F3880_name_81(-1, -1, 2);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x251F);
    func_80112E74_duel10(0, 0);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2520);
    func_80113970_duel10(0);
    GwSystem.playerIndexVisitingBowser = 2;
    func_80112E74_duel10(0, 1);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2521);
    func_8010DAE8_duel10();
    func_800EDF78_name_81();
    func_800EDDBC_name_81();
    func_800E9F4C_name_81(7, &sp32, &sp33);
    func_800ECD0C_name_81(0, sp32, sp33);
    func_800E9F4C_name_81(8, &sp32, &sp33);
    func_800ECD0C_name_81(1, sp32, sp33);
    func_800FCF50_name_81(0, 1);
    func_800FCF50_name_81(1, 1);
    func_800F85A4_name_81(0, 0);
    func_800F85A4_name_81(0, 1);
    func_800F85A4_name_81(1, 0);
    func_800F85A4_name_81(1, 1);
    func_800F8358_name_81(0);
    func_800F8358_name_81(1);
    func_800F57B0_name_81(0);
    func_800F5E2C_name_81(0);
    func_800F57B0_name_81(1);
    func_800F5E2C_name_81(1);
    func_800F8418_name_81(0, 1, 0);
    func_800F8418_name_81(1, 2, 1);
    func_800F821C_name_81(0, 0);
    func_800F821C_name_81(1, 1);
    func_800F89D0_name_81(0, 0, -1, 2);
    func_800F89D0_name_81(1, 1, -1, 2);
    func_800ED214_name_81(0);
    func_800ED214_name_81(1);
    func_800F5BB4_name_81(0);
    func_800F5EB0_name_81(1);
    func_800EA1FC_name_81(9, 5);
    func_800EA97C_name_81();
    sys->current_player_index = 0;
    func_8010E31C_duel10(NULL);
    func_8010DB24_duel10();
    func_800F75EC_name_81(-1);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2522);
    D_80114A30_duel10 = 0;
    HuPrcChildLink(process, func_800E415C_name_81());
    HuPrcChildWait();
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2523);
    D_80114A68_duel10 = 0;
    D_8010198C_name_81 = func_8010FDC0_duel10;
    D_80105718_name_81 = 0xA;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, 1, 1, 1, 0, 0);
    D_80114A30_duel10 = 1;
    D_8010198C_name_81 = NULL;
    func_800F8418_name_81(1, 2, 1);
    func_800F821C_name_81(1, 1);
    func_800F89D0_name_81(1, 1, -1, 2);
    func_800ED214_name_81(1);
    func_800F5EB0_name_81(1);
    D_80114A30_duel10 = 0;
    HuPrcChildLink(process, func_800E415C_name_81());
    HuPrcChildWait();
    D_80114A30_duel10 = 1;
    D_80105718_name_81 = 0xC;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, 1, 0, 0, 0, 0);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2525);
    func_8010DAE8_duel10();
    func_8010E268_duel10();
    func_8010E31C_duel10(NULL);
    func_8010DB24_duel10();
    MBDGetPlayerStruct(1);
    func_8010E338_duel10();
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    func_800DB624_name_81(sys->current_player_index, 1);
    func_8010EC1C_duel10();
    func_8010E37C_duel10(4);
    func_8010E4B4_duel10(1, 0);
    func_800DB3E0_name_81(1);
    D_80114A30_duel10 = 0;
    HuPrcChildLink(process, func_800E415C_name_81());
    HuPrcChildWait();
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2526);
    D_80105718_name_81 = 0xA;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(1, 1, 0, 0, 1, 0, 0);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2527);
    D_80114A30_duel10 = 0;
    HuPrcChildLink(process, func_800E415C_name_81());
    HuPrcChildWait();
    D_80114A30_duel10 = 1;
    D_80105718_name_81 = 0;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(1, 1, -1, 1, 0, 0, 0);
    D_80114A30_duel10 = 1;
    func_800DADA0_name_81(1);
    HuPrcChildLink(process, MBDCameraZoomMotStart(1.7f));
    HuPrcChildWait();
    func_8010E8D4_duel10();
    func_8010EC60_duel10();
    HuPrcSleep(0xA);
    func_8010E338_duel10();
    func_8010E37C_duel10(2);
    func_8010E4B4_duel10(1, 0);
    func_800DB3E0_name_81(1);
    HuPrcChildLink(process, MBDCameraZoomMotStart(1.0f));
    HuPrcChildWait();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2528);
    func_800EAD08_name_81(0x1E00);
    func_800EF754_name_81(D_80105712_name_81);
    func_800EAF94_name_81();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2529);
    func_8010DAE8_duel10();
    GwPlayer[0].star = 5;
    GwPlayer[1].star = 5;
    func_800E9F4C_name_81(5, &sp34, &sp35);
    func_800ECD0C_name_81(0, sp34, sp35);
    func_800E9F4C_name_81(6, &sp34, &sp35);
    func_800ECD0C_name_81(1, sp34, sp35);
    func_800FCF50_name_81(0, 1);
    func_800FCF50_name_81(1, 1);
    func_800F85A4_name_81(0, 0);
    func_800F85A4_name_81(0, 1);
    func_800F85A4_name_81(1, 0);
    func_800F85A4_name_81(1, 1);
    func_800F8358_name_81(0);
    func_800F8358_name_81(1);
    func_800F57B0_name_81(0);
    func_800F5E2C_name_81(0);
    func_800F57B0_name_81(1);
    func_800F5E2C_name_81(1);
    func_800EA1FC_name_81(6, 0xC);
    func_800EA1FC_name_81(5, 0xB);
    func_800EA1FC_name_81(0, 6);
    func_800EA97C_name_81();
    sys->current_player_index = 1;
    func_8010E31C_duel10(NULL);
    func_8010DB24_duel10();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x252A);
    func_80113840_duel10(1, 1, 0);
    D_80105718_name_81 = 0;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(1, 1, -1, 1, 0, 0, 0);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x252B);
    {
        Vec sp38;

        player2 = MBDGetPlayerStruct(1);
        HuVecCopy3F(&sp38, &player2->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&sp38);
        HuPrcChildLink(process, func_800EC1E4_name_81(&sp38, &MBDGetPlayerStruct(0)->player_obj->coords, &sp38, 3.0f));
        HuPrcChildWait();
    }
    sys->current_player_index = 0;
    func_800FC888_name_81(1);
    func_80113840_duel10(0, 0, 1);
    D_80105718_name_81 = 0xC;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, 1, 0, 2, 0, 0);
    D_80114A30_duel10 = 1;
    func_800FC888_name_81(3);
    sys->current_player_index = 1;
    func_8010E4B4_duel10(1, 1);
    sys->current_player_index = 0;
    func_800FC888_name_81(1);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x252C);
    func_80113970_duel10(0);
    func_80113840_duel10(0, 0, 2);
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    partner = MBDGetPlayerPartnerRef(sys->current_player_index, 0);
    HuPrcChildLink(process, MBDCameraZoomMotStart(2.0f));
    HuPrcChildWait();
    {
        Vec sp48;
        Vec sp58;

        player = MBDGetPlayerStruct(0);
        HuVecCopy3F(&sp48, &player->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&sp48);
        HuPrcChildLink(process, func_800EC1E4_name_81(&sp48, &partner->coords, &sp48, 2.0f));
        HuPrcChildWait();
        func_800EB7BC_name_81(&sp58);
        func_800EBC60_name_81(&partner->rot, &sp58, &partner->rot, 8);
        HuPrcSleep(8);
        func_800FAD04_name_81(2);
        HuAudFXPlay(0x298);
        func_800FAE18_name_81(partner, 1, 0);
        func_800EFABC_name_81(partner);
        func_800D90D0_name_81(partner, -1, 2);
        func_800FADB4_name_81();
        HuPrcChildLink(process, func_800EC1E4_name_81(&sp48, &player->player_obj->coords, &sp48, 2.0f));
        HuPrcChildWait();
    }
    func_800FC888_name_81(1);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x252D);
    func_80113970_duel10(0);
    func_800E9F4C_name_81(8, &sp68, &sp69);
    func_800ECD0C_name_81(1, sp68, sp69);
    func_800FCF50_name_81(1, 1);
    func_80113644_duel10(1, 1, 1);
    func_800FC888_name_81(3);
    sys->current_player_index = 1;
    func_8010EC1C_duel10();
    func_8010E4B4_duel10(1, 1);
    func_8010EC60_duel10();
    sys->current_player_index = 0;
    func_800FC888_name_81(1);
    func_80113840_duel10(0, 0, 3);
    D_80105718_name_81 = 0;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, 1, 1, 0, 0, 0);
    D_80114A30_duel10 = 1;
    func_800FC888_name_81(3);
    sys->current_player_index = 1;
    func_8010E4B4_duel10(1, 1);
    sys->current_player_index = 0;
    func_800FC888_name_81(1);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x252E);
    func_800E9F4C_name_81(5, &sp6A, &sp6B);
    func_800ECD0C_name_81(1, sp6A, sp6B);
    func_800FCF50_name_81(1, 1);
    func_801136B4_duel10(1, 1);
    HuPrcVSleep();
    func_80113840_duel10(0, 1, 4);
    HuPrcVSleep();
    func_80113644_duel10(1, 0, 2);
    {
        Vec sp70;

        player2 = MBDGetPlayerStruct(0);
        HuVecCopy3F(&sp70, &player2->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&sp70);
        HuPrcChildLink(process, func_800EC1E4_name_81(&sp70, &MBDGetPlayerStruct(1)->player_obj->coords, &sp70, 3.0f));
        HuPrcChildWait();
    }
    sys->current_player_index = 1;
    func_800FC888_name_81(1);
    D_8010554C_name_81 = 0xA;
    D_80105718_name_81 = 0x10;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(1, 0, 1, 0, 1, 0, 1);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x252F);
    {
        Vec sp80;

        player2 = MBDGetPlayerStruct(1);
        HuVecCopy3F(&sp80, &player2->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&sp80);
        HuPrcChildLink(process, func_800EC1E4_name_81(&sp80, &MBDGetPlayerStruct(0)->player_obj->coords, &sp80, 3.0f));
        HuPrcChildWait();
    }
    sys->current_player_index = 0;
    func_800FC888_name_81(1);
    func_800E9F4C_name_81(8, &sp90, &sp91);
    func_800ECD0C_name_81(1, sp90, sp91);
    func_800FCF50_name_81(1, 1);
    func_80113644_duel10(1, 0, 2);
    func_80113644_duel10(1, 1, 5);
    func_800FC888_name_81(3);
    sys->current_player_index = 1;
    func_8010EC1C_duel10();
    func_8010E4B4_duel10(1, 1);
    sys->current_player_index = 0;
    func_800FC888_name_81(1);
    {
        Vec sp98;

        player2 = MBDGetPlayerStruct(0);
        HuVecCopy3F(&sp98, &player2->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&sp98);
        HuPrcChildLink(process, func_800EC1E4_name_81(&sp98, &MBDGetPlayerStruct(1)->player_obj->coords, &sp98, 3.0f));
        HuPrcChildWait();
    }
    sys->current_player_index = 1;
    func_800FC888_name_81(1);
    D_80105718_name_81 = 0;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(1, 1, -1, 0, 0, 0, 0);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2530);
    {
        Vec spA8;

        player2 = MBDGetPlayerStruct(1);
        HuVecCopy3F(&spA8, &player2->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&spA8);
        HuPrcChildLink(process, func_800EC1E4_name_81(&spA8, &MBDGetPlayerStruct(0)->player_obj->coords, &spA8, 3.0f));
        HuPrcChildWait();
    }
    sys->current_player_index = 0;
    func_800FC888_name_81(1);
    func_80113840_duel10(0, 0, 8);
    D_80105718_name_81 = 0xA;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, 1, 0, 0xC8, 0, 0);
    D_80114A30_duel10 = 1;
    func_800F8C68_name_81(1);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2531);
    func_80113970_duel10(0);
    func_80113840_duel10(0, 0, 9);
    D_80105718_name_81 = 0xC;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, 1, 0, 3, 0, 0);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2532);
    func_80113970_duel10(0);
    func_80113840_duel10(0, 0, 0xA);
    HuPrcVSleep();
    func_80113644_duel10(1, 0, 2);
    D_80105718_name_81 = 0xA;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, 0, 0, 1, 0, 0);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2533);
    func_80113970_duel10(0);
    GwPlayer[0].star = 5;
    GwPlayer[1].star = 5;
    func_80113840_duel10(0, 0, 0xB);
    D_80105718_name_81 = 0;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, -1, 3, 0, 0, 0);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2534);
    D_80105718_name_81 = 0;
    D_80114A30_duel10 = 0;
    func_800FB59C_name_81(0, 0, -1, 0, 0, -1, -1);
    D_80114A30_duel10 = 1;
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2535);
    func_80113970_duel10(0);
    func_80113840_duel10(0, 1, 6);
    func_80113AF4_duel10();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2536);
    func_800E9F4C_name_81(9, &spB8, &spB9);
    func_800ECD0C_name_81(1, spB8, spB9);
    func_800FCF50_name_81(1, 1);
    func_80113840_duel10(0, 0, 7);
    func_8010E37C_duel10(1);
    func_8010E8D4_duel10();
    {
        Vec spC0;
        Vec spD0;

        player = MBDGetPlayerStruct(0);
        func_800EB7BC_name_81(&spC0);
        func_800EBC60_name_81(&player->player_obj->rot, &spC0, &player->player_obj->rot, 8);
        func_800F38DC_name_81(-1, -1, 2);
        func_800FAD04_name_81(7);
        partner2 = MBDGetPlayerPartnerRef(sys->current_player_index, 0);
        func_800EB708_name_81((s32)&partner2->coords, (s32)&player->player_obj->coords, &spC0);
        HuVecCopy3F(&spD0, &partner2->rot);
        func_800EBC60_name_81(&partner2->rot, &spC0, &partner2->rot, 2);
        func_800FAE18_name_81(partner2, 2, 0);
        HuPrcSleep(5);
        HuPrcChildLink(HuPrcCurrentGet(), MBDCameraZoomMotStart(2.0f));
        func_800DC07C_name_81(sys->current_player_index, 1);
        func_800DB624_name_81(sys->current_player_index, 2);
        prc2 = func_800DC324_name_81(sys->current_player_index);
        GWBoardFlagSet(0x11);
        func_800EFABC_name_81(partner2);
        func_800FAE18_name_81(partner2, 3, 2);
        HuPrcSleep(0x14);
        func_800D918C_name_81(partner2, -1, 0, 5, 2);
        func_800EBC60_name_81(&partner2->rot, &spD0, &partner2->rot, 6);
        HuPrcSleep(6);
        func_800FADB4_name_81();
        func_800FC888_name_81(1);
        GWBoardFlagClear(0x11);
        func_800D9F90_name_81(sys->current_player_index);
        HuPrcChildLink(process, prc2);
        HuPrcChildWait();
    }
    func_8010E8D4_duel10();
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2537);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2538);
    func_800E14D8_name_81(sys->current_player_index, -0x1E);
    func_800F7378_name_81(sys->current_player_index, -0x1E);
    HuPrcSleep(0x1E);
    func_80113970_duel10(0);
    func_800FC888_name_81(3);
    func_800E9F4C_name_81(9, &spE0, &spE1);
    func_800ECD0C_name_81(1, spE0, spE1);
    func_800FCF50_name_81(1, 1);
    {
        Vec pos[2];

        space = MBDMasuGet(8);
        HuVecCopy3F(&pos[0], &space->coords);
        pos[0].x += 10.0f;
        HuVecCopy3F(&pos[1], &space->coords);
        pos[1].x -= 10.0f;
        player = MBDGetPlayerStruct(0);
        func_800EB708_name_81((s32)&player->player_obj->coords, (s32)&pos[0], &player->player_obj->rot);
        func_800D90D0_name_81(player->player_obj, 0, 2);
        HuPrcChildLink(process, EBF2C(&player->player_obj->coords, &pos[0], &player->player_obj->coords, 0x1E));
        player = MBDGetPlayerStruct(1);
        func_800EB708_name_81((s32)&player->player_obj->coords, (s32)&pos[0], &player->player_obj->rot);
        func_800D90D0_name_81(player->player_obj, 0, 2);
        HuPrcChildLink(process, EBF2C(&player->player_obj->coords, &pos[1], &player->player_obj->coords, 0x1E));
        HuPrcChildWait();
        func_800EB7BC_name_81(&pos[0]);
        func_800EB7BC_name_81(&pos[1]);
        player = MBDGetPlayerStruct(0);
        func_800D90D0_name_81(player->player_obj, -1, 2);
        func_800EBC60_name_81(&player->player_obj->rot, &pos[0], &player->player_obj->rot, 8);
        player = MBDGetPlayerStruct(1);
        func_800D90D0_name_81(player->player_obj, -1, 2);
        func_800EBC60_name_81(&player->player_obj->rot, &pos[1], &player->player_obj->rot, 8);
    }
    HuPrcSleep(8);
    func_8010ECA0_duel10(D_80114CD0_duel10, 0x2539);
    func_800F05B4_name_81(DW->obj, D_801149D4_duel10[6]);
    HuPrcSleep(0x1E);
    GwSystem.message_speed = D_801149D0_duel10;
    HuAudSeqFadeOut(0x3C);
    WipeCreateOut(2, 0x10);
    HuPrcSleep(0x10);
    func_800E4E64_name_81(D_80114CD0_duel10);
    func_800FC4E4_name_81();
    func_800FC108_name_81();
    omOvlReturnEx(1);
    omOvlKill();
    HuPrcVSleep();
}

s32 func_80114940_duel10(void);
void func_800EA46C_name_81(void *);
void func_800FC59C_name_81(void *);
void func_800FC5A8_name_81(void *);
void func_800FC8E8_name_81(void);
extern s32 D_80114AA0_duel10;
extern s32 D_80114AB0_duel10;

void func_80111D0C_duel10(void) {
    HuAudSeqPlay(11);
    Hu3DCamInit(2);
    func_8010DA60_duel10();
    func_8004A208_main();
    func_800EA46C_name_81(&D_80114AA0_duel10);
    func_800EA46C_name_81(&D_80114AB0_duel10);
    func_800FC5A8_name_81(func_8011450C_duel10);
    func_800FC59C_name_81(func_80114940_duel10);
    omAddPrcObj(func_8010FE0C_duel10, 0xEFFF, 0x2000, 0);
    omAddPrcObj(func_800FC8E8_name_81, 0x1005, 0, 0);
    omPrcSetStatBit(omAddPrcObj(func_8010E0EC_duel10, 0x1005, 0, 0), 0x80);
}

s16 func_80111DC4_duel10(void) {
    GW_PLAYER *player = MBDGetPlayerStruct(-1);
    s16 table[] = {
        40, 90, 30, 50, 90, 10,
        80, 15, 60, 80, 70, 90
    };

    if (player->stats.partners.frontID == -1) {
        return 0;
    }
    return table[player->stats.partners.frontID];
}

void func_80111E6C_duel10(void) {
    struct {
        s32 unk0;
    } *data;
    f32 b;
    f32 a;
    s32 win;
    u8 c;
    s32 t;
    s16 x;
    s16 y;

    c = 0x43;
    data = HuPrcCurrentGet()->user_data;
    b = 0.0f;
    a = 90.0f;
    win = data->unk0;
    ((void (*)(s16, s32, s32, s32))func_8005FBF8_main)(win, 0x43, 0x80, 1);
    while (TRUE) {
        if (D_80114A8C_duel10 != 0) {
            t = (s16)(sindf(a) * 128.0f);
            if (t < 0) {
                t = -t;
            }
            x = t;
            a += 6.0f;
            if (a > 360.0f) {
                a -= 360.0f;
            }
            t = (s16)(sindf(b) * 64.0f);
            if (t < 0) {
                t = -t;
            }
            y = t;
            b += 3.0f;
            if (b > 360.0f) {
                b -= 360.0f;
            }
            ((void (*)(s16, s32, s32, s32))func_8005FBF8_main)(win, c, x & 0xFF, y & 0xFF);
        }
        HuPrcVSleep();
    }
}

void func_80111FDC_duel10(void) {
    DuelSprPos3 pos = D_80114BF0_duel10;
    DuelFile6 files = D_80114BFC_duel10;
    u8 order[32];
    DuelSfx12 sfx;
    s32 player = *(s32 *)HuPrcCurrentGet()->user_data;
    s32 handle;
    s16 win;
    Process *spin = NULL;
    s32 mode;
    s32 count = 11;
    DuelItemWindow *w;
    void *data;
    s32 stop;
    s32 wait;
    s32 ang;
    s32 i;
    u8 *p;

    D_80114A30_duel10 = 0;
    mbItemBtnF = 0;
    if (player == 0) {
        mode = GwSystem.playerIndexVisitingBowser & 0xFF;
    } else {
        mode = (GwSystem.playerIndexVisitingBowser / 256) & 0xFF;
    }
    win = func_8005A968_main(60, -160, 200, 160, 0, 0);
    func_8005FBF8_main(win, 0x43, 5, 1);
    func_8005BEE0_main(win, 0xC0);
    if (mode == 2) {
        spin = omAddPrcObj(func_80111E6C_duel10, 10, 0, 0x40);
        spin->user_data = HuMemMemoryAlloc(spin->heap, 0x10);
        *(s32 *)spin->user_data = win;
    }
    w = func_800F4528_name_81(3, 0);
    for (i = 0; i < 3; i++) {
        data = DataRead(files.f[player * 3 + i]);
        w->sprites[i] = func_80055810_main(data);
        func_80055024_main(w->group, i, w->sprites[i], 0);
        HuSprPriSet(w->group, i, i + 1);
        HuSprAttrSet(w->group, i, 0);
        func_80054904_main(w->group, i, pos.p[i].x, pos.p[i].y);
        DataClose(data);
        if (i == 2) {
            func_80055140_main(w->group, 2, func_800EFE20_name_81(12.0f), 0);
        }
    }
    for (ang = 90; ang < 180; ang += 15) {
        for (i = 0; i < 3; i++) {
            func_80054904_main(w->group, i, pos.p[i].x, pos.p[i].y + 215 + sindf(ang) * -200.0f);
        }
        func_8005BA90_main(win, 60, sindf(ang) * -200.0f + 55.0f);
        HuPrcVSleep();
    }
    for (ang = 0; ang < 180; ang += 20) {
        for (i = 0; i < 3; i++) {
            func_80054904_main(w->group, i, pos.p[i].x, pos.p[i].y + 215 + sindf(ang) * -50.0f);
        }
        func_8005BA90_main(win, 60, sindf(ang) * -50.0f + 55.0f);
        HuPrcVSleep();
    }
    for (ang = 0; ang < 180; ang += 20) {
        for (i = 0; i < 3; i++) {
            func_80054904_main(w->group, i, pos.p[i].x, pos.p[i].y + 215 + sindf(ang) * -30.0f);
        }
        func_8005BA90_main(win, 60, sindf(ang) * -30.0f + 55.0f);
        HuPrcVSleep();
    }
    if (func_800F37B8_name_81(-1) != 0) {
        stop = func_800EFE20_name_81(10.0f) + 100;
    } else {
        stop = -1;
    }
    handle = func_800E1824_name_81(0x13, 0xB9, 0);
    D_80114A8C_duel10 = 1;
    do {
        func_800E0310_name_81(order, 11);
        for (i = 0; i <= count; i++) {
            HuAudFXPlay(0x1C8);
            func_80055140_main(w->group, 2, order[i], 0);
            func_800550F4_main(w->group, 2, 1);
            wait = (mode == 2) ? 15 : 1;
            while (1) {
                if (stop > 0) {
                    if (--stop == 0) {
                        break;
                    }
                } else if (D_800C9520_main[GwPlayer[player].pad] & 0x8000) {
                    break;
                }
                HuPrcVSleep();
                if (--wait == 0) {
                    break;
                }
            }
            if (wait != 0) {
                break;
            }
        }
    } while (i == count + 1);
    sfx = D_80114C14_duel10;
    HuAudFXPlay(sfx.s[order[i]]);
    D_80114A8C_duel10 = 0;
    if (player == 0) {
        if (mode == 2) {
            GwSystem.playerIndexVisitingBowser &= 0xFF00;
        } else {
            GwSystem.playerIndexVisitingBowser++;
        }
    } else {
        if (mode == 2) {
            GwSystem.playerIndexVisitingBowser &= 0xFF;
        } else {
            GwSystem.playerIndexVisitingBowser += 0x100;
        }
    }
    HuPrcSleep(30);
    D_80114A84_duel10 = order[i];
    func_800E1854_minigame(handle);
    if (spin != NULL) {
        omDelPrcObj(spin);
    }
    func_800F4584_name_81(w);
    func_8005F364_main(win);
    D_80114A30_duel10 = 1;
    mbItemBtnF = 1;
    omDelPrcObj(NULL);
}

#define EBF2C4 ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBF2C_name_81)

s32 func_801127A8_duel10(s32 arg0) {
    Vec rot;
    Vec cam;
    Vec pos;
    Object *smoke[4];
    Vec unused[2];
    DuelVecTbl4 offs;
    Vec2f unused2;
    SpaceData *from = MBDMasuGet(D_80114A72_duel10[arg0 * 6]);
    SpaceData *to = MBDMasuGet(D_80114A76_duel10[arg0 * 6]);
    GW_PLAYER *player = MBDGetPlayerStruct(arg0);
    Process *process;
    Object *base;
    Object *partner;
    SpaceData *space;
    Vec *back;
    s32 mode;
    s32 i;

    if (arg0 == 0) {
        mode = GwSystem.playerIndexVisitingBowser & 0xFF;
    } else {
        mode = (GwSystem.playerIndexVisitingBowser / 256) & 0xFF;
    }
    if (mode == 2) {
        func_800EB140_name_81(0x16, 0x1F07);
    }
    HuVecCopy3F(&cam, &player->player_obj->coords);
    func_800FC888_name_81(4);
    func_800FC8C4_name_81(&cam);
    HuVecCopy3F(&pos, &from->coords);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&cam, &pos, &cam, 3.0f));
    func_800F3880_name_81(-1, 0, 2);
    func_800EB708_name_81((s32)&player->player_obj->coords, (s32)&from->coords, &player->player_obj->rot);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&player->player_obj->coords, &from->coords, &player->player_obj->coords, 3.0f));
    HuPrcChildWait();
    func_800EB708_name_81((s32)&player->player_obj->coords, (s32)&to->coords, &player->player_obj->rot);
    func_800F3880_name_81(-1, 7, 0);
    HuPrcSleep(8);
    HuAudFXPlay(0x1C9);
    if (arg0 == 0) {
        func_8010F3D4_duel10(&player->player_obj->coords);
    } else {
        func_8010F9E0_duel10(&player->player_obj->coords);
    }
    func_800EFABC_name_81(player->player_obj);
    func_800F3880_name_81(-1, -1, 2);
    D_80114A84_duel10 = -1;
    process = omAddPrcObj(func_80111FDC_duel10, 10, 0, 0x40);
    process->user_data = HuMemMemoryAlloc(process->heap, 0x10);
    *(s32 *)process->user_data = arg0;
    space = MBDMasuGet(D_80114A6E_duel10[arg0 * 6]);
    func_800EB708_name_81((s32)&player->player_obj->coords, (s32)&space->coords, &player->player_obj->rot);
    func_800F3880_name_81(-1, 0, 2);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&player->player_obj->coords, &space->coords, &player->player_obj->coords, 2.0f));
    HuPrcChildWait();
    func_800F3880_name_81(-1, -1, 2);
    func_800EB7BC_name_81(&rot);
    func_800EBC60_name_81(&player->player_obj->rot, &rot, &player->player_obj->rot, 8);
    HuPrcSleep(8);
    while (D_80114A84_duel10 == -1) {
        HuPrcVSleep();
    }
    HuVecCopy3F(&pos, &to->coords);
    pos.y += 26.0f;
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&cam, &pos, &cam, 2.0f));
    HuPrcChildWait();
    if (arg0 == 0) {
        func_8010F474_duel10();
    } else {
        func_8010FA80_duel10();
    }
    base = func_800D8010_name_81(0x35, 0);
    func_800D8F0C_name_81(base);
    partner = func_800F8050_name_81(D_80114A84_duel10);
    HuVecCopy3F(&partner->coords, &to->coords);
    partner->coords.y += 26.0f;
    func_800D8F0C_name_81(partner);
    HuAudFXPlay(0x1CA);
    if (arg0 == 0) {
        func_8010F738_duel10();
    } else {
        func_8010FD44_duel10();
    }
    HuPrcSleep(20);
    offs = D_80114C44_duel10;
    for (i = 0; i < 4; i++) {
        smoke[i] = func_800D8B18_name_81(base);
        func_8001C8E4_main(smoke[i]->omObj1->model[0], 0x800);
        func_8001C258_main(smoke[i]->omObj1->model[0], 0x180, 0);
        func_8001C814_main(smoke[i]->omObj1->model[0], 2, 0);
        HuVecCopy3F(&smoke[i]->coords, &to->coords);
        smoke[i]->velocity.x = 26.0f;
        smoke[i]->coords.x += offs.v[i].x;
        smoke[i]->coords.y += offs.v[i].y;
        smoke[i]->coords.z += offs.v[i].z;
        if (i == 3) {
            func_800D8E88_name_81(partner);
        }
        HuPrcSleep(5);
    }
    HuPrcSleep(25);
    for (i = 0; i < 4; i++) {
        func_800D8F3C_name_81(smoke[i]);
    }
    func_800D8F3C_name_81(base);
    func_800FC888_name_81(5);
    func_800FC8DC_name_81(partner);
    back = &MBDMasuGet(D_80114A72_duel10[arg0 * 6])->coords;
    func_800EB708_name_81((s32)&partner->coords, (s32)back, &partner->rot);
    partner->velocity.x = partner->coords.y;
    partner->coords.y = 0.0f;
    func_800EF7C8_name_81(partner, 2.0f, -0.255f);
    HuPrcChildLink(HuPrcCurrentGet(), EBF2C4(&partner->coords, back, &partner->coords, 20));
    HuPrcChildWait();
    func_800EF800_name_81(partner);
    if (arg0 == 0) {
        func_8010F764_duel10();
    } else {
        func_8010FD70_duel10();
    }
    func_800FC888_name_81(4);
    func_800FC8C4_name_81(&cam);
    HuVecCopy3F(&cam, &partner->coords);
    HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&cam, &player->player_obj->coords, &cam, 2.0f));
    HuPrcChildWait();
    func_800FC888_name_81(1);
    D_80114A88_duel10 = partner;
    return D_80114A84_duel10;
}

typedef struct DuelComKeys {
    /* 0x00 */ s16 v[4];
} DuelComKeys;

typedef struct DuelPadMasks {
    /* 0x00 */ u8 v[4];
} DuelPadMasks;

typedef struct Duel10Vec3 {
    Vec v[3];
} Duel10Vec3;

extern const Duel10Vec3 D_80114C80_duel10;
extern s16 D_8010555C_name_81;
extern const DuelPadMasks D_80114C74_duel10;
extern const DuelComKeys D_80114C78_duel10;
void func_800EB1D8_name_81(s32, s32);
void func_800EB278_name_81(void);
void func_800EB29C_name_81(void);
void func_800ECF1C_name_81(s32, Vec *, Vec *);
void func_800ED118_name_81(s32, Vec *, Vec *);
s32 func_800EED50_name_81(void);
void func_800FB524_name_81(s32);

void func_80112E74_duel10(s32 arg0, s32 arg1) {
    Vec pos;
    DuelPadMasks masks;
    DuelComKeys keys;
    Duel10Vec3 dirs;
    Vec left;
    Vec right;
    Vec leftDir;
    Vec rightDir;
    GW_PLAYER *player;
    Object *partner;
    s32 i;
    s32 result;
    s16 choice;

    player = MBDGetPlayerStruct(-1);
    masks = D_80114C74_duel10;
    keys = D_80114C78_duel10;
    if ((*(s32 *)&player->stats.partners.frontID & 0xFFFF0000) == 0xFFFF0000) {
        HuAudFXPlay(0x159);
        func_800EB140_name_81(0x16, 0x1F04);
        result = func_801127A8_duel10(arg0);
    retry1:
        func_800EB1D8_name_81(0x16, 0x1F05);
        if (func_800F37B8_name_81((s16)arg0) == 0) {
            func_8005FE54_main(D_8010555C_name_81, masks.v[GwPlayer[arg0].pad]);
            keys.v[GwPlayer[arg0].pad] = -1;
            func_8005F744_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3]);
        } else {
            if (arg1 != 0) {
                keys.v[GwPlayer[arg0].pad] = 0x400;
                func_8005F698_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3], func_800EED50_name_81());
            }
            keys.v[GwPlayer[arg0].pad] = -0x8000;
            func_8005F698_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3], func_800EED50_name_81());
            func_8005B63C_main(D_8010555C_name_81, 2, 2);
        }
        choice = func_8005E1D8_main(D_8010555C_name_81, 0, 1);
        keys.v[GwPlayer[arg0].pad] = 0;
        func_800EB278_name_81();
        func_800EB29C_name_81();
        if (choice == 2) {
            func_801059D0_duel10();
            goto retry1;
        }
        if (choice == 3) {
            mbItemBtnF = 0;
            func_800FB524_name_81(arg0);
            mbItemBtnF = 1;
            goto retry1;
        }
    } else {
        func_800EB140_name_81(0x16, 0x1F02);
    retry2:
        func_800EB1D8_name_81(0x16, 0x1F03);
        if (func_800F37B8_name_81((s16)arg0) == 0) {
            func_8005FE54_main(D_8010555C_name_81, masks.v[GwPlayer[arg0].pad]);
            keys.v[GwPlayer[arg0].pad] = -1;
            func_8005F744_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3]);
        } else {
            if (player->stats.partners.backID == -1 || ((s32(*)(void))func_80111DC4_duel10)() >= func_800EFE20_name_81(100.0f)) {
                keys.v[GwPlayer[arg0].pad] = 0x400;
                func_8005F698_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3], func_800EED50_name_81());
            }
            keys.v[GwPlayer[arg0].pad] = -0x8000;
            func_8005F698_main(keys.v[0], keys.v[1], keys.v[2], keys.v[3], func_800EED50_name_81());
            func_8005B63C_main(D_8010555C_name_81, 2, 2);
        }
        choice = func_8005E1D8_main(D_8010555C_name_81, 0, 1);
        keys.v[GwPlayer[arg0].pad] = 0;
        func_800EB278_name_81();
        func_800EB29C_name_81();
        if (choice == 2) {
            func_801059D0_duel10();
            goto retry2;
        }
        if (choice == 3) {
            mbItemBtnF = 0;
            func_800FB524_name_81(arg0);
            mbItemBtnF = 1;
            goto retry2;
        }
        partner = MBDGetPlayerPartnerRef(arg0, choice);
        if (partner != NULL) {
            HuVecCopy3F(&pos, &partner->coords);
            pos.y += 2.0f;
            dirs = D_80114C80_duel10;
            for (i = 0; i < 3; i++) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800DCE40_name_81(0x4E, &pos, &dirs.v[i], 3.0f));
            }
            HuPrcVSleep();
            HuAudFXPlay(0x1CB);
            func_800D8F0C_name_81(partner);
            HuPrcChildWait();
            func_800F85A4_name_81(arg0, choice);
            func_800F8358_name_81(arg0);
            func_800F57B0_name_81(arg0);
            func_800F5E2C_name_81(arg0);
        }
        result = func_801127A8_duel10(arg0);
    }
    func_800ECF1C_name_81(arg0, &left, &right);
    func_800ED118_name_81(arg0, &leftDir, &rightDir);
    func_800D918C_name_81(D_80114A88_duel10, 0, 0, 5, 2);
    if (choice == 0) {
        HuVecAdd(&left, &player->player_obj->coords, &left);
        func_800EB708_name_81((s32)&D_80114A88_duel10->coords, (s32)&left, &D_80114A88_duel10->rot);
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&D_80114A88_duel10->coords, &left, &D_80114A88_duel10->coords, 3.0f));
        HuPrcChildWait();
        HuPrcChildLink(HuPrcCurrentGet(),
                       ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBC60_name_81)(&D_80114A88_duel10->rot, &leftDir, &D_80114A88_duel10->rot, 7));
    } else {
        HuVecAdd(&right, &player->player_obj->coords, &right);
        func_800EB708_name_81((s32)&D_80114A88_duel10->coords, (s32)&right, &D_80114A88_duel10->rot);
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&D_80114A88_duel10->coords, &right, &D_80114A88_duel10->coords, 3.0f));
        HuPrcChildWait();
        HuPrcChildLink(HuPrcCurrentGet(),
                       ((Process * (*)(Vec *, Vec *, Vec *, s32)) func_800EBC60_name_81)(&D_80114A88_duel10->rot, &rightDir, &D_80114A88_duel10->rot, 7));
    }
    HuPrcChildWait();
    func_800D8F3C_name_81(D_80114A88_duel10);
    func_800F8418_name_81(arg0, (s16)result, choice);
    func_800F821C_name_81(arg0, choice);
    func_800F89D0_name_81(arg0, 0, -1, 2);
    func_800F89D0_name_81(arg0, 1, -1, 2);
    func_800ED214_name_81(arg0);
    func_800F5BB4_name_81(arg0);
    func_800F5EB0_name_81(arg0);
}

void func_80113644_duel10(s32 player, s32 space, s32 arg2) {
    func_800F8418_name_81(player, arg2, space);
    func_800F821C_name_81(player, space);
    func_800F89D0_name_81(player, space, -1, 2);
    func_800ED214_name_81(player);
    func_800F5BB4_name_81(player);
    func_800F5EB0_name_81(player);
}

void func_801136B4_duel10(s32 arg0, s32 arg1) {
    func_800F85A4_name_81(arg0, arg1);
    func_800F82EC_name_81(arg0);
    func_800F57B0_name_81(arg0);
    func_800F5E2C_name_81(arg0);
}

extern const Duel10Vec3 D_80114C80_duel10;
void func_800ECF1C_name_81(s32, Vec *, Vec *);

void func_801136F0_duel10(s32 player, s32 side) {
    Vec left;
    Vec right;
    Vec pos;
    Duel10Vec3 dirs;
    GW_PLAYER *gp;
    s32 i;

    gp = MBDGetPlayerStruct(player);
    func_800ECF1C_name_81(player, &left, &right);
    HuVecAdd(&left, &gp->player_obj->coords, &left);
    HuVecAdd(&right, &gp->player_obj->coords, &right);
    HuVecCopy3F(&pos, (side == 0) ? &left : &right);
    pos.y += 2.0f;
    dirs = D_80114C80_duel10;
    for (i = 0; i < 3; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800DCE40_name_81(0x4E, &pos, &dirs.v[i], 3.0f));
    }
    HuAudFXPlay(0x1CB);
}

void func_80113840_duel10(s32 player, s32 space, s32 arg2) {
    Vec pos;
    Duel10Vec3 dirs;
    Object *partner;
    s32 i;

    func_80113644_duel10(player, space, arg2);
    partner = MBDGetPlayerPartnerRef(player, space);
    func_800D8F0C_name_81(partner);
    HuVecCopy3F(&pos, &partner->coords);
    pos.y += 2.0f;
    dirs = D_80114C80_duel10;
    for (i = 0; i < 3; i++) {
        HuPrcChildLink(HuPrcCurrentGet(), func_800DCE40_name_81(0x4E, &pos, &dirs.v[i], 3.0f));
    }
    HuAudFXPlay(0x1CB);
    HuPrcSleep(20);
    func_800D8E88_name_81(partner);
    HuPrcChildWait();
}

void func_80113970_duel10(s32 player) {
    Vec pos;
    Duel10Vec3 dirs;
    Object *partner;
    s32 i;
    s32 j;

    for (i = 0; i < 2; i++) {
        partner = MBDGetPlayerPartnerRef(player, i);
        if (partner != NULL) {
            HuVecCopy3F(&pos, &partner->coords);
            pos.y += 2.0f;
            dirs = D_80114C80_duel10;
            for (j = 0; j < 3; j++) {
                HuPrcChildLink(HuPrcCurrentGet(), func_800DCE40_name_81(0x4E, &pos, &dirs.v[j], 3.0f));
            }
            func_800D8F0C_name_81(partner);
        }
    }
    HuAudFXPlay(0x1CB);
    HuPrcChildWait();
    func_800F85A4_name_81(player, 0);
    func_800F85A4_name_81(player, 1);
    func_800F82EC_name_81(player);
    func_800F57B0_name_81(player);
    func_800F5E2C_name_81(player);
}

void func_800FAE98_name_81(Object *, s16, s16, s16, s32);
void func_8008A120_main(f32 *, f32);

void func_80113AF4_duel10(void) {
    Vec rot;
    Vec oldRot;
    Vec cam;
    Vec pos;
    s32 playerNo = GwSystem.current_player_index;
    GW_PLAYER *player = MBDGetPlayerStruct(playerNo);
    s32 count = 4;
    Object *partner;
    Object *coin;
    f32 scale;
    s32 i;
    s32 j;

    if (player->stats.partners.frontID == 6 || player->stats.partners.backID == 6) {
        func_800FAD04_name_81(6);
        if (player->stats.partners.backID == 6) {
            partner = MBDGetPlayerPartnerRef(playerNo, 1);
        } else {
            partner = MBDGetPlayerPartnerRef(playerNo, 0);
        }
        HuPrcChildLink(HuPrcCurrentGet(), MBDCameraZoomMotStart(2.0f));
        HuPrcChildWait();
        HuVecCopy3F(&cam, &player->player_obj->coords);
        func_800FC888_name_81(4);
        func_800FC8C4_name_81(&cam);
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&cam, &partner->coords, &cam, 2.0f));
        HuPrcChildWait();
        func_800EB708_name_81((s32)&partner->coords, (s32)&player->player_obj->coords, &rot);
        HuVecCopy3F(&oldRot, &partner->rot);
        func_800EBC60_name_81(&partner->rot, &rot, &partner->rot, 8);
        HuPrcSleep(8);
        for (i = 0; i < 31; i += 5) {
            func_8008A120_main(HmfModelData[partner->omObj1->model[0]].mtx, -i);
            partner->velocity.x += 1.0f;
            HuPrcVSleep();
        }
        func_800FAE98_name_81(partner, 2, 0, 5, 2);
        coin = NULL;
        for (i = 0; i < count; i++) {
            if (coin != NULL) {
                for (j = 6; j < 12; j++) {
                    scale = j / 6.0f + 0.5f;
                    if (scale > 1.0f) {
                        scale = 1.0f;
                    }
                    HuVecCopyXYZ(&coin->scale, scale, scale, scale);
                    func_8008A2A0_main(HmfModelData[coin->omObj1->model[0]].mtx, j * 40);
                    HuPrcVSleep();
                }
            } else {
                HuPrcSleep(3);
                HuVecCopy3F(&pos, &partner->coords);
                pos.y += 12.0f;
                func_800DCE40_name_81(0x4E, &pos, NULL, 1.0f);
                HuPrcSleep(1);
            }
            if (coin != NULL) {
                func_800F7378_name_81(playerNo, 1);
                func_800D8F3C_name_81(coin);
                HuVecCopy3F(&pos, &partner->coords);
                pos.y += 12.0f;
                func_800DCE40_name_81(0x4E, &pos, NULL, 1.0f);
            }
            coin = func_800D8010_name_81(0x1C, 0);
            coin->velocity.x = 13.0f;
            HuVecCopy3F(&coin->coords, &partner->coords);
            HuVecCopyXYZ(&coin->scale, 0.0f, 0.0f, 0.0f);
            func_800EF7C8_name_81(coin, 2.0f, -0.2f);
            EBF2C4(&coin->coords, &player->player_obj->coords, &coin->coords, 10);
            HuAudFXPlay(0x200);
            for (j = 0; j < 6; j++) {
                scale = j / 6.0f;
                if (scale > 1.0f) {
                    scale = 1.0f;
                }
                HuVecCopyXYZ(&coin->scale, scale, scale, scale);
                func_8008A2A0_main(HmfModelData[coin->omObj1->model[0]].mtx, j * 40);
                HuPrcVSleep();
            }
        }
        for (j = 6; j < 12; j++) {
            scale = j / 6.0f;
            if (scale > 1.0f) {
                scale = 1.0f;
            }
            HuVecCopyXYZ(&coin->scale, scale, scale, scale);
            func_8008A2A0_main(HmfModelData[coin->omObj1->model[0]].mtx, j * 40);
            HuPrcVSleep();
        }
        func_800F7378_name_81(playerNo, 1);
        func_800D8F3C_name_81(coin);
        func_800D90D0_name_81(partner, -1, 2);
        for (i = 30; i >= 0; i -= 10) {
            func_8008A120_main(HmfModelData[partner->omObj1->model[0]].mtx, -i);
            partner->velocity.x -= 2.0f;
            HuPrcVSleep();
        }
        partner->velocity.x = 0.0f;
        func_800EBC60_name_81(&partner->rot, &oldRot, &partner->rot, 4);
        HuPrcSleep(4);
        func_800FADB4_name_81();
        HuPrcChildLink(HuPrcCurrentGet(), func_800EC1E4_name_81(&cam, &player->player_obj->coords, &cam, 2.0f));
        HuPrcChildWait();
        func_800FC888_name_81(1);
    }
}

void func_80114140_duel10(void) {
    BellMotion *motion;
    f32 frame;

    func_800D90D0_name_81(D_80114CD4_duel10, 2, 0);
    func_8002FD8C_main(D_80114CD4_duel10->omObj1->model[0], HmfModelData[D_80114CD4_duel10->omObj1->model[0]].unk02, D_80114BBC_duel10, 0x4C, 0x46);
    func_8002FD8C_main(D_80114CD4_duel10->omObj1->model[0], D_80114CD4_duel10->omObj1->motion[2], D_80114BBC_duel10, 0x4C, 0x46);
    func_8001D33C_main(D_80114CD4_duel10->omObj1->model[0], D_80114BBC_duel10)->unk_14 = (GwSystem.bank_coins - 5) * 60;
    HuPrcSleep(10);
    HuAudFXPlay(0x1C5);
    func_800EFABC_name_81(D_80114CD4_duel10);
    HuAudFXPlay(0x1C7);
    func_8002FD8C_main(D_80114CD4_duel10->omObj1->model[0], HmfModelData[D_80114CD4_duel10->omObj1->model[0]].unk02, D_80114BBC_duel10, 0x4C, 0x46);
    motion = func_8001D33C_main(D_80114CD4_duel10->omObj1->model[0], D_80114BBC_duel10);
    motion->unk_14 = (GwSystem.bank_coins - 5) * 60;
    HuAudFXPlay(0x1C7);
    for (frame = 0.0f; frame >= -60.0f; frame -= 4.0f) {
        motion->unk_14 = (GwSystem.bank_coins - 5) * 60 + frame;
        HuPrcVSleep();
    }
    if (GwSystem.bank_coins != 0) {
        GwSystem.bank_coins--;
    }
    func_8010F070_duel10();
    D_80114A44_duel10 = 12.0f;
    if (GwSystem.bank_coins != 0) {
        func_800D918C_name_81(D_80114CD4_duel10, 0, 0, 5, 2);
        func_8002FD8C_main(D_80114CD4_duel10->omObj1->model[0], D_80114CD4_duel10->omObj1->motion[0], D_80114BBC_duel10, 0x4C, 0x46);
        func_8001C92C_main(D_80114CD4_duel10->omObj1->model[0], (5.0f - GwSystem.bank_coins) / 4.0f + 1.0f);
        HuPrcSleep(24);
        func_800D90D0_name_81(D_80114CD4_duel10, -1, 2);
    } else {
        HuAudFXPlay(0x1C6);
        func_800D918C_name_81(D_80114CD4_duel10, 1, 0, 5, 2);
        func_8002FD8C_main(D_80114CD4_duel10->omObj1->model[0], D_80114CD4_duel10->omObj1->motion[1], D_80114BBC_duel10, 0x4C, 0x46);
        func_8001C92C_main(D_80114CD4_duel10->omObj1->model[0], 1.0f);
        func_8010F070_duel10();
    }
    D_80114A44_duel10 = 3.0f;
}

void func_8011450C_duel10(void) {
    void *data;
    s32 angle;
    s32 offset;
    s32 i;

    D_80114A30_duel10 = 0;
    mbItemBtnF = 0;
    func_800F74E4_name_81(-1);
    HuAudFXPlay(0x204);
    D_80114CEC_duel10 = func_800F4528_name_81(2, 2);
    data = DataRead(0x130103);
    D_80114CEC_duel10->sprites[0] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80114CEC_duel10->group, 0, D_80114CEC_duel10->sprites[0], 0);
    HuSprPriSet(D_80114CEC_duel10->group, 0, 11);
    HuSprAttrSet(D_80114CEC_duel10->group, 0, 0x1000);
    func_80054904_main(D_80114CEC_duel10->group, 0, 160, -32);
    func_800555E8_main(D_80114CEC_duel10->group, 0, 16, 12, 304, 228);
    data = DataRead(0x130104);
    D_80114CEC_duel10->sprites[1] = func_80055810_main(data);
    DataClose(data);
    func_80055024_main(D_80114CEC_duel10->group, 1, D_80114CEC_duel10->sprites[1], 0);
    HuSprPriSet(D_80114CEC_duel10->group, 1, 12);
    HuSprAttrSet(D_80114CEC_duel10->group, 1, 0x1000);
    func_80054904_main(D_80114CEC_duel10->group, 1, 0, 0);
    func_800555E8_main(D_80114CEC_duel10->group, 0, 16, 12, 304, 228);
    func_80055420_main(D_80114CEC_duel10->group, 1, 0xFB, 0xCB, 0);
    angle = 90;
    do {
        func_80054904_main(D_80114CEC_duel10->group, 0, 160, sindf(angle) * -152.0f + 120.0f);
        angle += 10;
        HuPrcVSleep();
    } while (angle < 180);
    angle = 0;
    do {
        func_80054904_main(D_80114CEC_duel10->group, 0, 160, sindf(angle) * -60.0f + 120.0f);
        angle += 15;
        HuPrcVSleep();
    } while (angle < 180);
    angle = 0;
    do {
        func_80054904_main(D_80114CEC_duel10->group, 0, 160, sindf(angle) * -30.0f + 120.0f);
        angle += 20;
        HuPrcVSleep();
    } while (angle < 180);
    func_80054904_main(D_80114CEC_duel10->group, 0, 160, 120);
    offset = 0;
    for (i = 0; i < 9; i++) {
        offset += i * 2;
        func_80054904_main(D_80114CEC_duel10->group, 0, 160, 120 - offset);
        HuPrcVSleep();
    }
}

void func_801148D8_duel10(void) {
    HuPrcChildLink(HuPrcCurrentGet(), func_800E0924_name_81());
    HuPrcChildWait();
    func_800F4584_name_81(D_80114CEC_duel10);
    func_800F75EC_name_81(-1);
    D_80114A30_duel10 = 1;
    mbItemBtnF = 1;
}

s32 func_80114940_duel10(void) {
    s32 current = GwSystem.current_player_index;
    s32 other = (current + 1) & 1;
    GW_PLAYER *player = MBDGetPlayerStruct(current);
    GW_PLAYER *opponent = MBDGetPlayerStruct(other);

    if (player->nlink == opponent->clink && player->nidx == opponent->cidx) {
        return 0;
    }
    return -1;
}

DuelSprPos3 D_80114BF0_duel10 __attribute__((section(".rodata"))) = { { { 160, -80 }, { 160, -160 }, { 160, -80 } } };

const DuelFile6 D_80114BFC_duel10 = { { 0x13011C, 0x13011F, 0x13011E, 0x13011D, 0x130120, 0x13011E } };

const DuelSfx12 D_80114C14_duel10 = { { 602, 603, 664, 598, 599, 605, 675, 676, 674, 487, 677, 672 } };

const DuelVecTbl4 D_80114C44_duel10 = { { { 4.0f, 4.0f, -4.0f }, { -4.0f, -2.0f, -4.0f }, { 4.0f, 0.0f, 4.0f }, { -4.0f, 2.0f, 4.0f } } };

const DuelPadMasks D_80114C74_duel10 = { { 1, 2, 4, 8 } };

const DuelComKeys D_80114C78_duel10 = { { 0, 0, 0, 0 } };

const Duel10Vec3 D_80114C80_duel10 = { { { 0.0f, 0.5f, 0.0f }, { -0.5f, 0.5f, 0.0f }, { 0.5f, 0.5f, 0.0f } } };
const u32 D_80114CA4_duel10[] = { 0, 0, 0 };
