#include "common.h"
#include "mallocblock.h"

extern s32 D_80116100_marios_puzzle_party;
extern s32 D_80116168_marios_puzzle_party[];
extern Process *D_801163D8_marios_puzzle_party[];

typedef struct MarioPuzzlePiece {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 type;
} MarioPuzzlePiece;
extern s32 D_801163E8_marios_puzzle_party;
extern MarioPuzzlePiece D_801163F0_marios_puzzle_party[];

typedef struct MarioPuzzleCell {
    /* 0x00 */ s32 sprite;
    /* 0x04 */ s32 x;
    /* 0x08 */ s32 y;
    /* 0x0c */ s32 unk0C;
    /* 0x10 */ s32 state;
} MarioPuzzleCell; // sizeof 0x14
extern MarioPuzzleCell D_801102E0_marios_puzzle_party[][6][40];

extern s32 D_801160E8_marios_puzzle_party;

typedef struct MpEffect {
    /* 0x00 */ s32 sprite;
    /* 0x04 */ s32 used;
    /* 0x08 */ f32 x;
    /* 0x0C */ f32 y;
    /* 0x10 */ f32 velX;
    /* 0x14 */ f32 scale;
    /* 0x18 */ f32 velY;
} MpEffect; // sizeof 0x1C
typedef struct MpNextPiece {
    /* 0x00 */ s32 sprite;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
    /* 0x1C */ s32 state;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ s32 unk28;
    /* 0x2C */ f32 x;
    /* 0x30 */ f32 y;
} MpNextPiece; // sizeof 0x34
extern u8 D_800D6A90_main;
extern MpEffect D_80114EF0_marios_puzzle_party[160];
extern s32 D_80116160_marios_puzzle_party;
extern s32 D_80116228_marios_puzzle_party[4];
extern MpNextPiece D_80116238_marios_puzzle_party[4];
extern MpNextPiece D_80116308_marios_puzzle_party[4];
u8 func_800E6E8C_minigame(void);
s32 func_80107000_marios_puzzle_party(s32, s32);
s32 func_80107070_marios_puzzle_party(s32, s32);
s32 func_80107108_marios_puzzle_party(s32, s32);
void func_80108568_marios_puzzle_party(s32, s32);
void func_80109160_marios_puzzle_party(void);
void func_8010CFF8_marios_puzzle_party(omObjData *);
void func_8010D290_marios_puzzle_party(s32, s32, s32);
void func_8010D8E8_marios_puzzle_party(void);
void func_8010E868_marios_puzzle_party(s32, s32);
s16 func_8010FEDC_marios_puzzle_party(s32, f32, f32);
void func_8010FF78_marios_puzzle_party(s16, f32, f32);
void func_80110000_marios_puzzle_party(s16);

extern s32 D_801161B8_marios_puzzle_party[];

typedef struct MpCellView {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 state;
} MpCellView;
typedef struct MpPieceArgs {
    s32 board;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 state;
    s32 unk18;
} MpPieceArgs;
void func_80105D50_marios_puzzle_party(s32 board, s32 type, s32 kind, s32 row, s32 col);
void func_80108C80_marios_puzzle_party();

s32 func_80106A44_marios_puzzle_party(s32, s32, s32, s32, s32);

void func_80107224_marios_puzzle_party(s32, s32, s32);
void func_80107880_marios_puzzle_party(s32, s32, s32, s32, s32);
extern s32 D_80116108_marios_puzzle_party[];
extern s32 D_80116138_marios_puzzle_party[];
extern s32 D_80116148_marios_puzzle_party[];

extern s16 D_800CDA7C_main[];
extern s8 D_800CBB6E_main[];
extern s8 D_800D20A1_main[];
typedef struct PuzzleCpuInput {
    /* 0x00 */ u16 btn;
    /* 0x02 */ char unk02[0x42];
} PuzzleCpuInput; // sizeof 0x44
extern PuzzleCpuInput D_80114E20_marios_puzzle_party[];

typedef struct PuzzleCursorInit {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s32 unk04;
    /* 0x08 */ f32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
} PuzzleCursorInit;
typedef struct PuzzleCursorWork {
    /* 0x00 */ char unk00[4];
    /* 0x04 */ s32 unk04;
    /* 0x08 */ s32 unk08;
    /* 0x0C */ f32 unk0C;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ char unk20[4];
} PuzzleCursorWork;
extern s16 D_800EB930_minigame;
extern u8 D_800EBEB0_minigame[];
extern u8 D_80110140_marios_puzzle_party[];
extern PuzzleCursorInit D_80110168_marios_puzzle_party[];
s32 func_8000B638_main();
void func_80021BE0_main(void *, s32);
void func_800E1804_minigame(void);
void func_800E5EA0_minigame(void *);
void func_80105C98_marios_puzzle_party(void);
void func_8010AD20_marios_puzzle_party(void);
void func_8010D490_marios_puzzle_party(void);
void func_8010D9AC_marios_puzzle_party(void);
void func_8010DB98_marios_puzzle_party(void);
void func_8010EF30_marios_puzzle_party(void);

void func_801059A0_marios_puzzle_party(void) {
    Process *prc;
    PuzzleCursorWork *work;
    u8 cam;
    s32 i;

    Hu3DAnimInit(50);
    func_80021BE0_main(D_800EBEB0_minigame, 0x40);
    func_800142A0_main(32);
    omInitObjMan(170, 200);
    func_8004A208_main();
    func_800E1804_minigame();
    func_8005A6B0_main();
    omSetStatBit(omAddObj(0x7FDA, 0, 0, -1, omOutView), 0xA0);
    func_8000B5F0_main(1);
    cam = func_8000B638_main();
    ScissorSet(cam, 0.0f, 0.0f, 320.0f, 240.0f);
    ViewportSet(cam, 640.0f, 480.0f, 511.0f, 640.0f, 480.0f, 511.0f);
    Hu3DCamSetPerspective(0, 16.0f, 500.0f, 5000.0f);
    CZoom = 800.0f;
    CRot.x = 0.0f;
    CRot.y = 0.0f;
    CRot.z = 0.0f;
    Center.x = 0.0f;
    Center.y = 0.0f;
    Center.z = 0.0f;
    omAddPrcObj(func_8010EF30_marios_puzzle_party, 0x4001, 0x800, 0);
    for (i = 0; i < 4; i++) {
        D_801163D8_marios_puzzle_party[i] = prc = omAddPrcObj(func_8010AD20_marios_puzzle_party, 0x4001, 0x3000, 0);
        prc->user_data = (void *)i;
    }
    D_80116100_marios_puzzle_party = i;
    omAddPrcObj(func_8010DB98_marios_puzzle_party, 0x4001, 0x800, 0);
    for (i = 0; i < 8; i++) {
        prc = omAddPrcObj(func_8010D490_marios_puzzle_party, 0x4001, 0x800, 0);
        prc->user_data = work = HuMemAlloc(sizeof(PuzzleCursorWork));
        work->unk0C = D_80110168_marios_puzzle_party[i].unk08;
        work->unk10 = D_80110168_marios_puzzle_party[i].unk0C;
        work->unk18 = D_80110168_marios_puzzle_party[i].unk10;
        work->unk1C = D_80110168_marios_puzzle_party[i].unk14;
        work->unk04 = D_80110168_marios_puzzle_party[i].unk00;
        work->unk08 = D_80110168_marios_puzzle_party[i].unk04;
    }
    func_8010604C_marios_puzzle_party();
    omAddPrcObj(func_80105C98_marios_puzzle_party, 0x4001, 0x800, 0);
    omPrcSetStatBit(omAddPrcObj(func_8010D9AC_marios_puzzle_party, 0x4001, 0x800, 0), 0xA0);
    func_800E5EA0_minigame(D_80110140_marios_puzzle_party);
    D_800EB930_minigame = 56;
    WipeCreateIn(0xFF, 16);
}

void func_80105C98_marios_puzzle_party(void) {
    s32 exit = 0;

    while (TRUE) {
        if (D_800D530C_main == 1) {
            exit = 1;
        }
        if (exit) {
            D_801160E8_marios_puzzle_party = 1;
            WipeCreateOut(0, 20);
            HuAudSeqFadeOut(30);
            func_8004AB0C_main(30);
            while (WipeStatGet() != 0) {
                HuPrcVSleep();
            }
            func_8001F38C_main(0, 0, 0);
            func_8005F524_main();
            omOvlKill();
            omOvlReturnEx(1);
        }
        HuPrcVSleep();
    }
}

typedef struct MpBoardOrigin {
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
} MpBoardOrigin;
extern s32 D_80110080_marios_puzzle_party[4][2];

void func_80105D50_marios_puzzle_party(s32 board, s32 type, s32 kind, s32 row, s32 col) {
    MpCellView *cell;
    MpCellView *next;

    cell = (MpCellView *)&D_801102E0_marios_puzzle_party[board][row][col];
    cell->unkC = type;
    cell->unk4 = D_80110080_marios_puzzle_party[board][0] + row * 14;
    cell->unk8 = D_80110080_marios_puzzle_party[board][1] - col * 7;
    cell->state = kind;
    cell->unk0 = func_80106A44_marios_puzzle_party(board, cell->unkC, cell->state, cell->unk4, cell->unk8);
    if (kind == 1) {
        next = (MpCellView *)&D_801102E0_marios_puzzle_party[board][row][col + 1];
        next->unkC = type;
        next->unk4 = cell->unk4;
        next->unk8 = cell->unk8 - 7;
        next->state = 2;
        next->unk0 = cell->unk0;
    }
}

u16 func_80105E88_marios_puzzle_party(s32 player) {
    u16 btn;

    if (!(GwPlayer[player].stat & 1)) {
        btn = D_800CDA7C_main[GwPlayer[player].pad];
        btn &= 0xF0FF;
        if (D_800CBB6E_main[GwPlayer[player].pad] > 30.0f) {
            btn |= 0x100;
        }
        if (D_800CBB6E_main[GwPlayer[player].pad] < -30.0f) {
            btn |= 0x200;
        }
        if (D_800D20A1_main[GwPlayer[player].pad] < -30.0f) {
            btn |= 0x400;
        }
    } else {
        btn = D_80114E20_marios_puzzle_party[player].btn;
    }
    return btn;
}

typedef struct PuzzleCpuWork {
    /* 0x00 */ s32 height[4];
    /* 0x10 */ s32 match[2][4];
    /* 0x30 */ s32 mode;
    /* 0x34 */ s32 row;
    /* 0x38 */ s32 swap;
    /* 0x3C */ s32 wait;
    /* 0x40 */ u16 btn;
    /* 0x42 */ u16 btnDown;
} PuzzleCpuWork; // sizeof 0x44
extern PuzzleCpuWork D_80114DE0_marios_puzzle_party[];

u16 func_80105FCC_marios_puzzle_party(s32 player, u16 mask) {
    PuzzleCpuWork *cpu;
    u16 btn;

    if (!(GwPlayer[player].stat & 1)) {
        btn = D_800D5558_main[GwPlayer[player].pad];
        btn &= mask;
    } else {
        cpu = &D_80114DE0_marios_puzzle_party[player];
        btn = cpu->btnDown;
        btn &= mask;
        cpu->btnDown &= ~mask;
    }
    return btn;
}

typedef struct MarioPuzzlePair {
    /* 0x00 */ s32 a;
    /* 0x04 */ s32 b;
} MarioPuzzlePair;
extern u8 D_800CE20A_main;
extern s16 D_800CB890_main[];
extern s32 D_80116070_marios_puzzle_party[];
extern s32 D_8011608C_marios_puzzle_party;
extern s32 D_80116090_marios_puzzle_party;
extern s32 D_80116094_marios_puzzle_party;
extern s32 D_80116098_marios_puzzle_party;
extern s32 D_8011609C_marios_puzzle_party;
extern s32 D_801160A0_marios_puzzle_party;
extern s32 D_801160A4_marios_puzzle_party;
extern s32 D_801160A8_marios_puzzle_party;
extern s32 D_801160AC_marios_puzzle_party;
extern s32 D_801160B0_marios_puzzle_party;
extern s32 D_801160B4_marios_puzzle_party;
extern s32 D_801160B8_marios_puzzle_party;
extern s32 D_801160C0_marios_puzzle_party[];
extern s32 D_801160D0_marios_puzzle_party;
extern s32 D_801160D4_marios_puzzle_party;
extern s32 D_801160D8_marios_puzzle_party;
extern s32 D_801160DC_marios_puzzle_party;
extern s32 D_801160E0_marios_puzzle_party;
extern s32 D_80116118_marios_puzzle_party[];
extern s32 D_80116158_marios_puzzle_party;
extern s32 D_8011615C_marios_puzzle_party;
extern s32 D_80116178_marios_puzzle_party[];
extern s32 D_80116188_marios_puzzle_party[];
extern s32 D_80116198_marios_puzzle_party[];
extern s32 D_801161A8_marios_puzzle_party[];
extern s32 D_801161C8_marios_puzzle_party[];
extern s32 D_801168A0_marios_puzzle_party[];
extern MarioPuzzlePair D_801167B0_marios_puzzle_party[];
extern s32 D_801100A0_marios_puzzle_party[4][2];
void func_8000BC48_main(u16, s32);
void func_8000B880_main(s16, f32, f32, f32);
void func_8010E12C_marios_puzzle_party(void);
void func_8010EAA0_marios_puzzle_party(void);
void func_8010ECD8_marios_puzzle_party(void);
void func_8010F570_marios_puzzle_party(s32);
void func_8010F678_marios_puzzle_party(s32, s32);

void func_8010604C_marios_puzzle_party(void) {
    s32 v;
    u16 spr;
    void *file;
    s32 i;
    s32 j;
    s32 k;
    MarioPuzzleCell *cell;
    MarioPuzzlePair *p;
    s32 a;
    s32 tmp;

    switch (D_800CE20A_main) {
        case 1:
            D_80116158_marios_puzzle_party = 1;
            v = D_800CB890_main[2];
            break;
        case 2:
            D_80116158_marios_puzzle_party = 2;
            v = 9999;
            break;
        default:
            D_80116158_marios_puzzle_party = 0;
            v = 100;
            break;
    }
    D_8011615C_marios_puzzle_party = v;
    spr = InitEspriteSlot(func_8000B838_main(0x400000), 0, 1);
    func_8000BC48_main(spr, 0x4000);
    func_8000BBD4_main(spr, 160, 120);
    func_8000BCC8_main(spr, 0xFFFF);
    file = DataRead(0x210028);
    D_8011608C_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x400001);
    D_80116090_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x400002);
    D_80116094_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x400003);
    D_80116098_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x400004);
    D_8011609C_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    for (i = 0; i < 4; i++) {
        file = DataRead((GwPlayer[i].chr + 5) | 0x400000);
        D_801160C0_marios_puzzle_party[i] = func_80055810_main(file);
        DataClose(file);
    }
    file = DataRead(0x400014);
    D_801160AC_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x400015);
    D_801160B0_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x400016);
    D_801160B4_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x400017);
    D_801160B8_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x40001A);
    D_801160D0_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    if (D_80116158_marios_puzzle_party == 0) {
        file = DataRead(0x400019);
        D_801160D4_marios_puzzle_party = func_80055810_main(file);
        DataClose(file);
    } else {
        file = DataRead(0x400018);
        D_801160D4_marios_puzzle_party = func_80055810_main(file);
        DataClose(file);
    }
    file = DataRead(0x40001B);
    D_801160D8_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x40001C);
    D_801160DC_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    file = DataRead(0x40001D);
    D_801160E0_marios_puzzle_party = func_80055810_main(file);
    DataClose(file);
    func_8010F570_marios_puzzle_party(0x1D);
    for (j = 0; j < 4; j++) {
        for (i = 0; i < 7; i++) {
            func_8010F678_marios_puzzle_party((i + 13) | 0x400000, 50);
        }
    }
    func_8010F678_marios_puzzle_party(0x40001E, 160);
    for (i = 0; i < 7; i++) {
        file = DataRead((i + 13) | 0x400000);
        D_80116070_marios_puzzle_party[i] = func_80055810_main(file);
        DataClose(file);
    }
    if (D_80116158_marios_puzzle_party == 2) {
        file = DataRead(0x31);
        D_801160A0_marios_puzzle_party = func_80055810_main(file);
        DataClose(file);
        func_8000B880_main(D_801160A0_marios_puzzle_party, 0.0f, 1.0f, 0.0f);
        file = DataRead(0x40001F);
        D_801160A4_marios_puzzle_party = func_80055810_main(file);
        DataClose(file);
        func_8000B880_main(D_801160A4_marios_puzzle_party, 0.0f, 1.0f, 0.0f);
        omAddPrcObj(func_8010E12C_marios_puzzle_party, 0x4001, 0, 0);
        file = DataRead(0x31);
        D_801160A8_marios_puzzle_party = func_80055810_main(file);
        DataClose(file);
        omAddPrcObj(func_8010EAA0_marios_puzzle_party, 0x4001, 0, 0);
        omAddPrcObj(func_8010ECD8_marios_puzzle_party, 0x4001, 0, 0)->user_data = (void *)30;
        omAddPrcObj(func_8010ECD8_marios_puzzle_party, 0x4001, 0, 0)->user_data = (void *)70;
        omAddPrcObj(func_8010ECD8_marios_puzzle_party, 0x4001, 0, 0)->user_data = (void *)100;
        omAddPrcObj(func_8010ECD8_marios_puzzle_party, 0x4001, 0, 0)->user_data = (void *)220;
        omAddPrcObj(func_8010ECD8_marios_puzzle_party, 0x4001, 0, 0)->user_data = (void *)270;
        omAddPrcObj(func_8010ECD8_marios_puzzle_party, 0x4001, 0, 0)->user_data = (void *)300;
    }
    for (i = 0; i < 4; i++) {
        for (j = 0; j < 6; j++) {
            for (k = 0; k < 40; k++) {
                cell = &D_801102E0_marios_puzzle_party[i][j][k];
                cell->unk0C = -1;
                if (j == 0 || j == 5 || k == 0) {
                    cell->state = -1;
                } else {
                    cell->state = 0;
                }
            }
        }
    }
    D_801160E8_marios_puzzle_party = 0;
    for (i = 0; i < 4; i++) {
        D_80116118_marios_puzzle_party[i] = 0;
        D_80116168_marios_puzzle_party[i] = 0;
        D_80116178_marios_puzzle_party[i] = 0;
        D_80116188_marios_puzzle_party[i] = 0;
        D_80116198_marios_puzzle_party[i] = D_801161A8_marios_puzzle_party[i] = 0;
        D_801168A0_marios_puzzle_party[i] = 0;
        D_801161C8_marios_puzzle_party[i] = 0;
    }
    for (i = 0; i < 30; i++) {
        p = &D_801167B0_marios_puzzle_party[i];
        p->a = (u8)(rand8() % 6);
        do {
            p->b = (u8)(rand8() % 6);
        } while (p->a == p->b);
    }
    for (i = 0; i < 8; i++) {
        j = rand8() & 3;
        do {
            k = rand8() & 3;
        } while (j == k);
        tmp = D_80110080_marios_puzzle_party[j][0];
        D_80110080_marios_puzzle_party[j][0] = D_80110080_marios_puzzle_party[k][0];
        D_80110080_marios_puzzle_party[k][0] = tmp;
    }
    if (D_80116158_marios_puzzle_party == 2) {
        for (i = 0; i < 4; i++) {
            for (j = 0; j < 2; j++) {
                D_80110080_marios_puzzle_party[i][j] = D_801100A0_marios_puzzle_party[i][j];
            }
        }
        for (i = 1; i < D_80116100_marios_puzzle_party; i++) {
            for (j = 1; j < 20; j += 2) {
                func_80105D50_marios_puzzle_party(i, 1, 3, 1, j);
                func_80105D50_marios_puzzle_party(i, 0, 3, 2, j);
                func_80105D50_marios_puzzle_party(i, 1, 3, 3, j);
                func_80105D50_marios_puzzle_party(i, 0, 3, 4, j);
                func_80105D50_marios_puzzle_party(i, 0, 3, 1, j + 1);
                func_80105D50_marios_puzzle_party(i, 1, 3, 2, j + 1);
                func_80105D50_marios_puzzle_party(i, 0, 3, 3, j + 1);
                func_80105D50_marios_puzzle_party(i, 1, 3, 4, j + 1);
            }
        }
    }
}

void func_8010FFBC_marios_puzzle_party(s32 id, f32 scaleX, f32 scaleY);

s32 func_80106A44_marios_puzzle_party(s32 board, s32 col, s32 state, s32 x, s32 y) {
    s32 sprite = func_8010FEDC_marios_puzzle_party((s16)(board * 7 + col), x, y);

    if (state != 1) {
        func_8010FFBC_marios_puzzle_party(sprite, 1.0f, 0.5f);
    }
    return sprite;
}

typedef struct MpDropPair {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s32 typeA;
    /* 0x0C */ s32 typeB;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ s32 row;
    /* 0x18 */ s32 col;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 dir;
    /* 0x28 */ char unk28[4];
    /* 0x2C */ f32 x;
    /* 0x30 */ f32 y;
} MpDropPair;

s32 func_80106ACC_marios_puzzle_party(s32 board, MpDropPair *pair, s32 dir) {
    MarioPuzzleCell *cell;
    s32 hit = TRUE;
    s32 off = (dir > 0) ? 14 : -14;
    s32 row = (off + pair->x - D_80110080_marios_puzzle_party[board][0]) / 14.0f;
    s32 col = (D_80110080_marios_puzzle_party[board][1] - pair->y) / 7.0f;

    cell = &D_801102E0_marios_puzzle_party[board][row][col];
    if (cell->state == 0) {
        hit = FALSE;
    }
    return hit;
}

s32 func_80106BB0_marios_puzzle_party(s32 board, MpDropPair *pair, s32 dir) {
    MarioPuzzleCell *cell;
    s32 hit = TRUE;
    s32 off = (dir > 0) ? 14 : -28;
    s32 row = (off + pair->x - D_80110080_marios_puzzle_party[board][0]) / 14.0f;
    s32 col = (D_80110080_marios_puzzle_party[board][1] - (pair->y + 14.0f)) / 7.0f;

    cell = &D_801102E0_marios_puzzle_party[board][row][col];
    if (cell->state == 0) {
        hit = FALSE;
    }
    return hit;
}

s32 func_80106C98_marios_puzzle_party(s32 board, MpNextPiece *piece, s32 speed) {
    s32 row;
    s32 col;
    s32 side;
    s32 free;
    MarioPuzzleCell *cell;
    MarioPuzzleCell *next;

    piece->y += speed;
    row = (piece->x - D_80110080_marios_puzzle_party[board][0]) / 14.0f;
    col = (D_80110080_marios_puzzle_party[board][1] - piece->y) / 7.0f;
    cell = &D_801102E0_marios_puzzle_party[board][row][col];
    free = 1;
    if (piece->unk24 != 0) {
        if (row * 14 - piece->x > 0.0f) {
            side = row - 1;
        } else {
            side = row + 1;
        }
        next = &D_801102E0_marios_puzzle_party[board][side][col];
        if (cell->state == 0 && next->state == 0) {
            piece->unk14 = row;
            piece->unk18 = col;
            free = 0;
        }
    } else {
        if (cell->state == 0) {
            piece->unk14 = row;
            piece->unk18 = col;
            free = 0;
        }
    }
    if (free) {
        piece->y -= speed;
    }
    return free;
}

s32 func_80106E40_marios_puzzle_party(s32 board, MpDropPair *pair, s32 step) {
    MarioPuzzleCell *cell;
    MarioPuzzleCell *below;
    s32 hit = TRUE;
    s32 col;
    s32 row;
    s32 side;
    MarioPuzzleCell *next;

    pair->y += step;
    col = (D_80110080_marios_puzzle_party[board][1] - pair->y - 14.0f) / 7.0f;
    row = (pair->x - (D_80110080_marios_puzzle_party[board][0] + 22)) / 14.0f + 1.0f;
    cell = &D_801102E0_marios_puzzle_party[board][row][col];
    below = &D_801102E0_marios_puzzle_party[board][row + 1][col];
    if (pair->dir != 0) {
        side = row + 2;
        if (pair->dir < 0) {
            side = row - 1;
        }
        next = &D_801102E0_marios_puzzle_party[board][side][col];
        if (cell->state == 0 && below->state == 0 && next->state == 0) {
            hit = FALSE;
        }
    } else if (cell->state == 0 && below->state == 0) {
        hit = FALSE;
    }
    if (hit) {
        pair->y -= step;
    }
    return hit;
}

s32 func_80107000_marios_puzzle_party(s32 board, s32 row) {
    s32 i = 1;
    MarioPuzzleCell *cells = D_801102E0_marios_puzzle_party[board][row];
    MarioPuzzleCell *cell;

    for (; i < 40; i++) {
        cell = &cells[i];
        if (cell->state == 0) {
            break;
        }
    }
    return i;
}

s32 func_80107070_marios_puzzle_party(s32 board, s32 row) {
    s32 i;
    s32 count;
    MarioPuzzleCell *cell;

    for (i = 1, count = 0; i < 40; i++) {
        cell = &D_801102E0_marios_puzzle_party[board][row][i];
        if (cell->state == 0) {
            break;
        }
        if (cell->state == 1) {
            i++;
            count++;
        }
        if (cell->state == 3) {
            count++;
        }
    }
    return count;
}

s32 func_80107108_marios_puzzle_party(s32 board, s32 row) {
    s32 i;
    s32 count;
    MarioPuzzleCell *cell;

    for (i = 1, count = 0; i < 40; i++) {
        cell = &D_801102E0_marios_puzzle_party[board][row][i];
        if (cell->state == 0) {
            break;
        }
        if (cell->state == 1) {
            i++;
            count++;
        }
    }
    return count;
}

s32 func_8010718C_marios_puzzle_party(s32 x, s32 y) {
    s32 i;
    MarioPuzzlePiece *piece;

    for (i = 0; i < D_801163E8_marios_puzzle_party; i++) {
        piece = &D_801163F0_marios_puzzle_party[i];
        if (x == piece->x && y == piece->y) {
            return 1;
        }
        if (piece->type == 1 && x == piece->x && y == piece->y + 1) {
            return 1;
        }
    }
    return 0;
}

void func_80107224_marios_puzzle_party(s32 board, s32 row, s32 col) {
    MarioPuzzleCell *cell = &D_801102E0_marios_puzzle_party[board][row][col];

    if (cell->unk0C != 6) {
        D_80116188_marios_puzzle_party[board]++;
    }
    func_8010D290_marios_puzzle_party(board, row, col);
    if (cell->state == 2) {
        col--;
        cell = &D_801102E0_marios_puzzle_party[board][row][col];
    }
    func_80110000_marios_puzzle_party(cell->sprite);
    cell->sprite = -1;
    if (cell->state == 1) {
        cell = &D_801102E0_marios_puzzle_party[board][row][col + 1];
        cell->unk0C = -1;
        cell->state = 0;
    }
    cell = &D_801102E0_marios_puzzle_party[board][row][col];
    cell->unk0C = -1;
    cell->state = 0;
}

void func_80107400_marios_puzzle_party(s32 board, s32 x, s32 y, s32 color, s32 type) {
    MarioPuzzleCell *cell;

    if (type == 2) {
        y--;
        type = 1;
    }
    D_801163F0_marios_puzzle_party[D_801163E8_marios_puzzle_party].x = x;
    D_801163F0_marios_puzzle_party[D_801163E8_marios_puzzle_party].y = y;
    D_801163F0_marios_puzzle_party[D_801163E8_marios_puzzle_party].type = type;
    D_801163E8_marios_puzzle_party++;
    if (D_801163E8_marios_puzzle_party >= 80) {
        osSyncPrintf("BlockDelete Over\n");
        while (1) {
            HuPrcVSleep();
        }
    }
    if (color != 6) {
        if (func_8010718C_marios_puzzle_party(x - 1, y) == 0) {
            cell = &D_801102E0_marios_puzzle_party[board][x - 1][y];
            if (cell->unk0C == color) {
                func_80107400_marios_puzzle_party(board, x - 1, y, color, cell->state);
            }
        }
        if (func_8010718C_marios_puzzle_party(x + 1, y) == 0) {
            cell = &D_801102E0_marios_puzzle_party[board][x + 1][y];
            if (cell->unk0C == color) {
                func_80107400_marios_puzzle_party(board, x + 1, y, color, cell->state);
            }
        }
        if (func_8010718C_marios_puzzle_party(x, y - 1) == 0) {
            cell = &D_801102E0_marios_puzzle_party[board][x][y - 1];
            if (cell->unk0C == color) {
                func_80107400_marios_puzzle_party(board, x, y - 1, color, cell->state);
            }
        }
        if (type == 1) {
            if (func_8010718C_marios_puzzle_party(x - 1, y + 1) == 0) {
                cell = &D_801102E0_marios_puzzle_party[board][x - 1][y + 1];
                if (cell->unk0C == color) {
                    func_80107400_marios_puzzle_party(board, x - 1, y + 1, color, cell->state);
                }
            }
            if (func_8010718C_marios_puzzle_party(x + 1, y + 1) == 0) {
                cell = &D_801102E0_marios_puzzle_party[board][x + 1][y + 1];
                if (cell->unk0C == color) {
                    func_80107400_marios_puzzle_party(board, x + 1, y + 1, color, cell->state);
                }
            }
            if (func_8010718C_marios_puzzle_party(x, y + 2) == 0) {
                cell = &D_801102E0_marios_puzzle_party[board][x][y + 2];
                if (cell->unk0C == color) {
                    func_80107400_marios_puzzle_party(board, x, y + 2, color, cell->state);
                }
            }
        } else {
            if (func_8010718C_marios_puzzle_party(x, y + 1) == 0) {
                cell = &D_801102E0_marios_puzzle_party[board][x][y + 1];
                if (cell->unk0C == color) {
                    func_80107400_marios_puzzle_party(board, x, y + 1, color, cell->state);
                }
            }
        }
    }
}

void func_80107880_marios_puzzle_party(s32 board, s32 row, s32 col, s32 type, s32 kind) {
    MarioPuzzleCell *cell;

    if (kind == 2) {
        col--;
        kind = 1;
    }
    cell = &D_801102E0_marios_puzzle_party[board][row - 1][col];
    if (cell->unk0C == type) {
        func_80107224_marios_puzzle_party(board, row - 1, col);
    }
    cell = &D_801102E0_marios_puzzle_party[board][row + 1][col];
    if (cell->unk0C == type) {
        func_80107224_marios_puzzle_party(board, row + 1, col);
    }
    cell = &D_801102E0_marios_puzzle_party[board][row][col - 1];
    if (cell->unk0C == type) {
        func_80107224_marios_puzzle_party(board, row, col - 1);
    }
    if (kind == 1) {
        cell = &D_801102E0_marios_puzzle_party[board][row - 1][col + 1];
        if (cell->unk0C == type) {
            func_80107224_marios_puzzle_party(board, row - 1, col + 1);
        }
        cell = &D_801102E0_marios_puzzle_party[board][row + 1][col + 1];
        if (cell->unk0C == type) {
            func_80107224_marios_puzzle_party(board, row + 1, col + 1);
        }
        cell = &D_801102E0_marios_puzzle_party[board][row][col + 2];
        if (cell->unk0C == type) {
            func_80107224_marios_puzzle_party(board, row, col + 2);
        }
    } else {
        cell = &D_801102E0_marios_puzzle_party[board][row][col + 1];
        if (cell->unk0C == type) {
            func_80107224_marios_puzzle_party(board, row, col + 1);
        }
    }
}

void func_80107BB0_marios_puzzle_party(s32 player) {
    MarioPuzzlePiece *piece;
    s32 i;

    for (i = 0; i < D_801163E8_marios_puzzle_party; i++) {
        piece = &D_801163F0_marios_puzzle_party[i];
        func_80107224_marios_puzzle_party(player, piece->x, piece->y);
        D_80116148_marios_puzzle_party[player] += 1 + D_80116108_marios_puzzle_party[player];
        D_80116138_marios_puzzle_party[player] += 1 + D_80116108_marios_puzzle_party[player];
        func_80107880_marios_puzzle_party(player, piece->x, piece->y, 6, piece->type);
    }
}

typedef struct PuzzleChainColor {
    /* 0x00 */ s32 red;
    /* 0x04 */ s32 green;
    /* 0x08 */ s32 blue;
    /* 0x0C */ f32 scale;
} PuzzleChainColor; // sizeof 0x10
extern PuzzleChainColor D_801100B0_marios_puzzle_party[];
extern s32 D_80116128_marios_puzzle_party[];

void func_80107CBC_marios_puzzle_party(void) {
    s32 board;
    s32 chain = -1;
    s32 group;
    s32 red = 0;
    s32 green = 0;
    s32 blue = 0;
    f32 scale = 0.0f;
    PuzzleChainColor *color = NULL;
    s32 blink;
    s32 level;
    s32 digits;
    s32 digit;
    s32 started;
    s32 alpha;
    s32 x;
    s32 i;

    board = (s32)HuPrcCurrentGet()->user_data;
    group = HuSprGrpCreate(6, 5);
    func_80055024_main(group, 1, D_801160DC_marios_puzzle_party, 0);
    func_800550F4_main(group, 1, 0);
    func_80054904_main(group, 1, 0, 0);
    HuSprAttrReset(group, 1, 0xFFFF);
    HuSprAttrSet(group, 1, 0x1008);
    HuSprPriSet(group, 1, 0x100);
    func_80055420_main(group, 1, 255, 255, 255);
    func_80055458_main(group, 1, 255);
    func_800554C4_main(group, 1, 0);
    for (i = 2; i < 5; i++) {
        func_80055024_main(group, i, D_801160D8_marios_puzzle_party, 0);
        func_800550F4_main(group, i, 0);
        func_80054904_main(group, i, 0, 0);
        HuSprAttrReset(group, i, 0xFFFF);
        HuSprAttrSet(group, i, 0x1008);
        HuSprPriSet(group, i, 0x100);
        func_80055420_main(group, i, 255, 255, 255);
        func_80055458_main(group, i, 255);
        func_800554C4_main(group, i, 0);
    }
    func_80055024_main(group, 5, D_801160E0_marios_puzzle_party, 0);
    func_800550F4_main(group, 5, 0);
    func_80054904_main(group, 5, 0, 0);
    HuSprAttrReset(group, 5, 0xFFFF);
    HuSprAttrSet(group, 5, 0x1008);
    HuSprPriSet(group, 5, 0x100);
    func_80055420_main(group, 5, 255, 255, 255);
    func_80055458_main(group, 5, 255);
    func_800554C4_main(group, 5, 0);
    func_80055024_main(group, 0, D_801160DC_marios_puzzle_party, 0);
    HuSprAttrSet(group, 0, 0x8000);
    func_800554C4_main(group, 0, -1);
    func_80054904_main(group, 0, D_80110080_marios_puzzle_party[board][0] + 42, D_80110080_marios_puzzle_party[board][1] - 70);
    HuSprScaleSet(group, 0, scale, scale);
    blink = 1;
    while (TRUE) {
        if (D_80116138_marios_puzzle_party[board] == 0 || D_80116178_marios_puzzle_party[board] == 1) {
            break;
        }
        level = D_80116108_marios_puzzle_party[board];
        if (level > 8) {
            level = 8;
        }
        color = &D_801100B0_marios_puzzle_party[level];
        red = color->red;
        green = color->green;
        blue = color->blue;
        scale = color->scale;
        if (level == 1 && GwPlayer[0].coin == 11) {
            red = GwPlayer[1].coin;
            green = GwPlayer[2].coin;
            blue = GwPlayer[3].coin;
        }
        for (i = 10, digits = 1; i <= 1000; i *= 10) {
            digits += i < D_80116148_marios_puzzle_party[board];
        }
        x = -(digits * 18 + 54) / 2 + 9;
        func_80054904_main(group, 1, x, 0);
        HuSprScaleSet(group, 1, scale, scale);
        if (blink) {
            func_80055458_main(group, 1, 255);
            func_80055420_main(group, 1, red, green, blue);
        } else {
            func_80055458_main(group, 1, 128);
        }
        for (i = 2; i < 5; i++) {
            HuSprAttrSet(group, i, 0x8000);
        }
        for (i = 4, alpha = 100, started = FALSE; i >= 2; i--, alpha /= 10) {
            digit = D_80116148_marios_puzzle_party[board] / alpha % 10;
            if (digit > 0 || alpha == 1 || started) {
                started = TRUE;
                HuSprAttrReset(group, i, 0x8000);
                func_80055024_main(group, i, D_801160D8_marios_puzzle_party, digit);
                x += 18;
                func_80054904_main(group, i, x, 0);
                HuSprScaleSet(group, i, scale, scale);
                if (blink) {
                    func_80055458_main(group, i, 255);
                    func_80055420_main(group, i, red, green, blue);
                } else {
                    func_80055458_main(group, i, 128);
                }
            }
        }
        x += 27;
        func_80054904_main(group, 5, x, 0);
        HuSprScaleSet(group, 5, scale, scale);
        if (blink) {
            func_80055458_main(group, 5, 255);
            func_80055420_main(group, 5, red, green, blue);
        } else {
            func_80055458_main(group, 5, 128);
        }
        blink++;
        blink &= 1;
        if (chain != D_80116108_marios_puzzle_party[board]) {
            chain = D_80116108_marios_puzzle_party[board];
            D_80116128_marios_puzzle_party[board] += D_80116148_marios_puzzle_party[board];
        }
        HuPrcVSleep();
    }
    alpha = 255;
    do {
        scale += 0.15f;
        func_80055458_main(group, 1, alpha);
        HuSprScaleSet(group, 1, color->scale, scale);
        func_80055420_main(group, 1, red, green, blue);
        for (i = 2; i < 5; i++) {
            func_80055458_main(group, i, alpha);
            HuSprScaleSet(group, i, color->scale, scale);
            func_80055420_main(group, i, red, green, blue);
        }
        func_80055458_main(group, 5, alpha);
        HuSprScaleSet(group, 5, color->scale, scale);
        func_80055420_main(group, 5, red, green, blue);
        alpha -= 10;
        HuPrcVSleep();
    } while (alpha > 0);
    HuSprGrpKill(group);
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_80107400_marios_puzzle_party(s32, s32, s32, s32, s32);
void func_80107CBC_marios_puzzle_party();

void func_80108568_marios_puzzle_party(s32 board, s32 arg1) {
    MpCellView *cell;
    MpPieceArgs *args;
    Process *process;
    s32 first = 1;
    s32 found;
    s32 saved;
    u32 chain;
    s32 row;
    s32 col;

    while (TRUE) {
        saved = D_80116148_marios_puzzle_party[board];
        D_80116148_marios_puzzle_party[board] = 0;
        for (row = 1, found = 0; row < 5; row++) {
            for (col = 1; col < 40; col++) {
                cell = (MpCellView *)&D_801102E0_marios_puzzle_party[board][row][col];
                if (cell->state == 1 || cell->state == 3) {
                    D_801163E8_marios_puzzle_party = 0;
                    func_80107400_marios_puzzle_party(board, row, col, cell->unkC, cell->state);
                    if (D_801163E8_marios_puzzle_party >= 2) {
                        func_80107BB0_marios_puzzle_party(board);
                        found = 1;
                        if (first && arg1) {
                            first = 0;
                            process = omAddPrcObj(func_80107CBC_marios_puzzle_party, 0x4001, 0x800, 0);
                            process->user_data = (void *)board;
                        }
                    }
                }
            }
        }
        if (found) {
            D_80116108_marios_puzzle_party[board]++;
            func_8004AC98_main(0x3F8, board);
            chain = D_80116108_marios_puzzle_party[board] - 1;
            if (chain >= 5) {
                chain = 4;
            }
            func_8004AC98_main(chain + 0x400, board);
            omVibrate(board, 2, 3, 10);
            for (row = 1; row < 5; row++) {
                for (col = 1; col < 40; col++) {
                    cell = (MpCellView *)&D_801102E0_marios_puzzle_party[board][row][col];
                    if (cell->state == 0) {
                        break;
                    }
                }
                for (; col < 40; col++) {
                    cell = (MpCellView *)&D_801102E0_marios_puzzle_party[board][row][col];
                    if (cell->state == 1 || cell->state == 3) {
                        process = omAddPrcObj(func_80108C80_marios_puzzle_party, 0x4001, 0x800, 0);
                        HuPrcChildLink(HuPrcCurrentGet(), process);
                        process->user_data = args = HuMemAlloc(sizeof(MpPieceArgs));
                        args->board = board;
                        args->unk4 = cell->unk0;
                        args->unk8 = D_80110080_marios_puzzle_party[board][0] + row * 14;
                        args->unkC = D_80110080_marios_puzzle_party[board][1] - col * 7;
                        args->unk10 = cell->unkC;
                        args->state = cell->state;
                        args->unk18 = 0;
                    }
                }
            }
            HuPrcChildWait();
        } else {
            D_80116148_marios_puzzle_party[board] = saved;
            break;
        }
    }
}

void func_80108568_marios_puzzle_party(s32 board, s32 arg1);

void func_801088F4_marios_puzzle_party(s32 board, MpDropPair *pair) {
    MpCellView *cell;
    s32 i;

    for (i = 0; i < 2; i++) {
        cell = (MpCellView *)&D_801102E0_marios_puzzle_party[board][pair->row][i + pair->col];
        cell->unk0 = pair->typeA;
        cell->unk4 = pair->x;
        cell->unk8 = pair->y;
        cell->unkC = pair->unk1C;
        cell->state = i + 1;
    }
    for (i = 0; i < 2; i++) {
        cell = (MpCellView *)&D_801102E0_marios_puzzle_party[board][pair->row][i + (pair->col + 2)];
        cell->unk0 = pair->typeB;
        cell->unk4 = pair->x;
        cell->unk8 = pair->y - 14.0f;
        cell->unkC = pair->unk20;
        cell->state = i + 1;
    }
    func_80108568_marios_puzzle_party(board, 1);
}

s32 func_80108A50_marios_puzzle_party(s32 board, s32 vertical, s32 type, s32 row, s32 col) {
    s32 count = 0;
    MarioPuzzleCell *cell;

    if (type != 6) {
        cell = &D_801102E0_marios_puzzle_party[board][row - 1][col];
        count = cell->unk0C == type;
        cell = &D_801102E0_marios_puzzle_party[board][row + 1][col];
        count += cell->unk0C == type;
        cell = &D_801102E0_marios_puzzle_party[board][row][col - 1];
        count += cell->unk0C == type;
        if (vertical == 1) {
            cell = &D_801102E0_marios_puzzle_party[board][row - 1][col + 1];
            count += cell->unk0C == type;
            cell = &D_801102E0_marios_puzzle_party[board][row + 1][col + 1];
            count += cell->unk0C == type;
            cell = &D_801102E0_marios_puzzle_party[board][row][col + 2];
            count += cell->unk0C == type;
        } else {
            cell = &D_801102E0_marios_puzzle_party[board][row][col + 1];
            count += cell->unk0C == type;
        }
    }
    return count;
}

extern s32 D_801160E4_marios_puzzle_party;
void func_8010D290_marios_puzzle_party(s32 board, s32 x, s32 y);

void func_80108BB0_marios_puzzle_party(void) {
    MpPieceArgs *args = HuPrcCurrentGet()->user_data;

    if (D_801160E4_marios_puzzle_party == args->board && D_80116178_marios_puzzle_party[D_801160E4_marios_puzzle_party] != 0) {
        func_8010D290_marios_puzzle_party(D_801160E4_marios_puzzle_party,
                                          (args->unk8 - D_80110080_marios_puzzle_party[D_801160E4_marios_puzzle_party][0]) / 14,
                                          (D_80110080_marios_puzzle_party[D_801160E4_marios_puzzle_party][1] - args->unkC) / 7);
        func_80110000_marios_puzzle_party((s16)args->unk4);
    }
    func_80019C00_main(HuPrcCurrentGet()->user_data);
}

void func_80108C80_marios_puzzle_party(void) {
    MarioPuzzleCell *cell;
    MarioPuzzleCell *below;
    MpPieceArgs *args;
    s32 row;
    s32 col;
    s32 state;
    s32 type;
    s32 landed;
    s32 dest;
    f32 speed;

    args = HuPrcCurrentGet()->user_data;
    omPrcSetDestructor(HuPrcCurrentGet(), func_80108BB0_marios_puzzle_party);
    row = (args->unk8 - D_80110080_marios_puzzle_party[args->board][0]) / 14;
    col = (D_80110080_marios_puzzle_party[args->board][1] - args->unkC) / 7;
    cell = &D_801102E0_marios_puzzle_party[args->board][row][col];
    state = cell->state;
    type = cell->unk0C;
    cell->unk0C = -1;
    cell->state = 0;
    if (state == 1) {
        below = &D_801102E0_marios_puzzle_party[args->board][row][col + 1];
        below->unk0C = -1;
        below->state = 0;
    }
    landed = FALSE;
    while (!landed) {
        row = (args->unk8 - D_80110080_marios_puzzle_party[args->board][0]) / 14;
        col = (D_80110080_marios_puzzle_party[args->board][1] - args->unkC) / 7;
        below = &D_801102E0_marios_puzzle_party[args->board][row][col - 1];
        if (below->state == 0) {
            speed = 1.0f;
            while (TRUE) {
                args->unkC += speed;
                speed += 0.5f;
                if (speed > 6.0f) {
                    speed = 6.0f;
                }
                dest = (D_80110080_marios_puzzle_party[args->board][1] - args->unkC) / 7;
                below = &D_801102E0_marios_puzzle_party[args->board][row][dest];
                if (below->state != 0) {
                    cell = &D_801102E0_marios_puzzle_party[args->board][row][dest + 1];
                    cell->y = args->unkC = D_80110080_marios_puzzle_party[args->board][1] - (dest + 1) * 7;
                    func_8010FF78_marios_puzzle_party(args->unk4, args->unk8, args->unkC);
                    cell->sprite = args->unk4;
                    cell->unk0C = type;
                    cell->state = state;
                    if (state == 1) {
                        cell = &D_801102E0_marios_puzzle_party[args->board][row][dest + 2];
                        cell->sprite = args->unk4;
                        cell->unk0C = type;
                        cell->state = 2;
                    }
                    break;
                }
                func_8010FF78_marios_puzzle_party(args->unk4, args->unk8, args->unkC);
                HuPrcVSleep();
            }
        } else {
            landed = TRUE;
        }
        HuPrcVSleep();
    }
    row = (args->unk8 - D_80110080_marios_puzzle_party[args->board][0]) / 14;
    col = (D_80110080_marios_puzzle_party[args->board][1] - args->unkC) / 7;
    if ((col >= 20 && state == 1) || (col >= 21 && state == 3)) {
        func_80107224_marios_puzzle_party(args->board, row, col);
    } else if (args->unk18 != 0) {
        func_8004AC98_main(0x3F9, args->board);
    }
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010913C_marios_puzzle_party(void) {
    func_80019C00_main(HuPrcCurrentGet()->user_data);
}

void func_80109160_marios_puzzle_party(void) {
    MarioPuzzleCell *cell;
    MarioPuzzleCell *next;
    MpPieceArgs *args;
    s32 col = 1;
    s32 i;
    s32 more;
    s32 shrinking;
    f32 scale;

    args = HuPrcCurrentGet()->user_data;
    omPrcSetDestructor(HuPrcCurrentGet(), func_8010913C_marios_puzzle_party);
    while (TRUE) {
        cell = &D_801102E0_marios_puzzle_party[args->board][args->unk4][col];
        if (cell->state == 0 || cell->state == 1) {
            break;
        }
        col++;
    }
    if (cell->state != 0) {
        scale = 1.0f;
        shrinking = TRUE;
        while (shrinking) {
            scale -= 0.2f;
            if (scale <= 0.5f) {
                scale = 0.5f;
                shrinking = FALSE;
            }
            func_8010FFBC_marios_puzzle_party((s16)cell->sprite, 1.0f, scale);
            i = col + 2;
            more = TRUE;
            while (more) {
                next = &D_801102E0_marios_puzzle_party[args->board][args->unk4][i];
                switch (next->state) {
                    case 1:
                        next->y = cell->y - 2.0f * (scale * 7.0f) - (i - (col + 2)) * 7;
                        func_8010FF78_marios_puzzle_party(next->sprite, D_80110080_marios_puzzle_party[args->board][0] + args->unk4 * 14, next->y);
                        i++;
                        break;
                    case 3:
                        next->y = cell->y - 2.0f * (scale * 7.0f) - (i - (col + 2)) * 7;
                        func_8010FF78_marios_puzzle_party(next->sprite, D_80110080_marios_puzzle_party[args->board][0] + args->unk4 * 14, next->y);
                        break;
                    case 0:
                        more = FALSE;
                        break;
                }
                i++;
            }
            ((MpNextPiece *)args->unk10)->y = cell->y - 2.0f * (scale * 7.0f) - (i - (col + 2)) * 7 - 7.0f;
            func_80054904_main(args->unk8, 0, args->unkC, ((MpNextPiece *)args->unk10)->y + D_801161A8_marios_puzzle_party[args->board]);
            HuPrcVSleep();
        }
        cell = &D_801102E0_marios_puzzle_party[args->board][args->unk4][col];
        col++;
        cell->state = 3;
        i = col + 1;
        while (TRUE) {
            cell = &D_801102E0_marios_puzzle_party[args->board][args->unk4][col];
            next = &D_801102E0_marios_puzzle_party[args->board][args->unk4][i];
            cell->sprite = next->sprite;
            cell->x = next->x;
            cell->y = next->y;
            cell->unk0C = next->unk0C;
            cell->state = next->state;
            if (next->state == 0) {
                break;
            }
            col++;
            i++;
        }
    }
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

s32 func_8010961C_marios_puzzle_party(s32 board, s32 x, s32 y, s32 arg3, s32 arg4) {
    s32 counts[2];
    s32 tops[2];
    s32 row;
    s32 side;
    s32 score;
    Process *process;
    MpPieceArgs *args;

    row = x - 22;
    row -= D_80110080_marios_puzzle_party[board][0];
    row = row / 14 + 1;
    omAddPrcObj(func_8010D8E8_marios_puzzle_party, 0x4001, 0x800, 0)->user_data = (void *)board;
    func_8004AC98_main(0x3FA, board);
    omVibrate(board, 20, 0, 20);
    while (TRUE) {
        counts[0] = func_80107070_marios_puzzle_party(board, row);
        counts[1] = func_80107070_marios_puzzle_party(board, row + 1);
        side = counts[0] <= counts[1];
        if (func_80107108_marios_puzzle_party(board, row + side) == 0) {
            counts[0] = func_80107000_marios_puzzle_party(board, row);
            counts[1] = func_80107000_marios_puzzle_party(board, row + 1);
            if (!(side == 0 ? counts[0] < counts[1] : counts[0] > counts[1])) {
                break;
            }
        }
        tops[0] = func_80107000_marios_puzzle_party(board, row) - 1;
        tops[1] = func_80107000_marios_puzzle_party(board, row + 1) - 1;
        if (tops[0] >= tops[1]) {
            process = omAddPrcObj(func_80109160_marios_puzzle_party, 0x4001, 0x800, 0);
            HuPrcChildLink(HuPrcCurrentGet(), process);
            args = process->user_data = HuMemAlloc(sizeof(MpPieceArgs));
            args->board = board;
            args->unk8 = y;
            args->unk4 = row;
            args->unkC = x;
            args->unk10 = arg3;
        }
        if (tops[0] <= tops[1]) {
            func_8004AC98_main(0x3FB, board);
            process = omAddPrcObj(func_80109160_marios_puzzle_party, 0x4001, 0x800, 0);
            HuPrcChildLink(HuPrcCurrentGet(), process);
            args = process->user_data = HuMemAlloc(sizeof(MpPieceArgs));
            args->board = board;
            args->unk8 = y;
            args->unk4 = row + 1;
            args->unkC = x;
            args->unk10 = arg3;
        }
        HuPrcChildWait();
    }
    score = D_80116138_marios_puzzle_party[board];
    func_80108568_marios_puzzle_party(board, arg4);
    return score < D_80116138_marios_puzzle_party[board];
}

typedef struct MpScoreArgs {
    /* 0x00 */ s32 board;
    /* 0x04 */ s32 group;
} MpScoreArgs;
extern s32 D_80116128_marios_puzzle_party[];

void func_801098A0_marios_puzzle_party(void) {
    MpScoreArgs *args = HuPrcCurrentGet()->user_data;
    s32 board = args->board;
    s32 group = args->group;
    s32 i;
    s32 div;
    s32 digit;
    s32 shown;

    D_80116128_marios_puzzle_party[board] = 0;
    for (i = 1; i < 6; i++) {
        func_80055024_main(group, i, D_801160D0_marios_puzzle_party, 0);
        if (D_80116158_marios_puzzle_party == 0) {
            func_80054904_main(group, i, -(i * 8) + 16, 12);
        } else {
            func_80054904_main(group, i, -(i * 8) + 24, 12);
        }
        HuSprAttrReset(group, i, 0xFFFF);
        HuSprAttrSet(group, i, 0x4000);
        HuSprPriSet(group, i, 0x1FE);
        func_800554C4_main(group, i, 0);
    }
    func_80055024_main(group, 8, D_801160D4_marios_puzzle_party, 0);
    func_80054904_main(group, 8, 0, 12);
    HuSprAttrReset(group, 8, 0xFFFF);
    HuSprAttrSet(group, 8, 0x4000);
    HuSprPriSet(group, 8, 0x1FF);
    func_800554C4_main(group, 8, 0);
    while (TRUE) {
        if (D_80116128_marios_puzzle_party[board] < 0) {
            D_80116128_marios_puzzle_party[board] = 0;
        }
        if (D_80116128_marios_puzzle_party[board] > 99999) {
            D_80116128_marios_puzzle_party[board] = 99999;
        }
        func_80055024_main(group, 1, D_801160D0_marios_puzzle_party, D_80116128_marios_puzzle_party[board] % 10);
        for (i = 5; i >= 2; i--) {
            HuSprAttrSet(group, i, 0x8000);
        }
        for (i = 5, div = 10000, shown = 0; i >= 2; i--, div /= 10) {
            digit = D_80116128_marios_puzzle_party[board] / div % 10;
            if ((digit > 0) | (div == 1) || shown) {
                shown = 1;
                HuSprAttrReset(group, i, 0x8000);
                func_80055024_main(group, i, D_801160D0_marios_puzzle_party, digit);
            }
        }
        HuPrcVSleep();
    }
}

void func_80109C04_marios_puzzle_party(s32 board, s32 arg1, s32 arg2, s32 row, s32 col, s32 arg5) {
    MpCellView *cell;
    Process *process;
    MpPieceArgs *args;

    func_80105D50_marios_puzzle_party(board, arg1, arg2, row, col);
    cell = (MpCellView *)&D_801102E0_marios_puzzle_party[board][row][col];
    if ((cell->state == 1) | (cell->state == 3)) {
        process = omAddPrcObj(func_80108C80_marios_puzzle_party, 0x4001, 0x800, 0);
        HuPrcChildLink(HuPrcCurrentGet(), process);
        args = HuMemAlloc(sizeof(MpPieceArgs));
        process->user_data = args;
        args->board = board;
        args->unk4 = cell->unk0;
        args->unk8 = cell->unk4;
        args->unkC = cell->unk8;
        args->unk10 = cell->unkC;
        args->state = cell->state;
        args->unk18 = arg5;
    }
}

extern s16 D_801160AE_marios_puzzle_party;

void func_80109D24_marios_puzzle_party(void) {
    MpNextPiece *piece = HuPrcCurrentGet()->user_data;
    s32 board = piece->unk04;
    s32 moving;

    if (D_80116188_marios_puzzle_party[board] < 10) {
        piece->state = D_801167B0_marios_puzzle_party[D_801168A0_marios_puzzle_party[board]].a;
        piece->unk20 = D_801167B0_marios_puzzle_party[D_801168A0_marios_puzzle_party[board]].b;
        D_801168A0_marios_puzzle_party[board]++;
        if (D_801168A0_marios_puzzle_party[board] >= 30) {
            D_801168A0_marios_puzzle_party[board] = 0;
        }
        piece->x = D_80110080_marios_puzzle_party[board][0] + 35;
        piece->y = D_80110080_marios_puzzle_party[board][1] - 231;
        piece->unk08 = func_80106A44_marios_puzzle_party(board, piece->state, 1, piece->x, piece->y);
        piece->unk0C = func_80106A44_marios_puzzle_party(board, piece->unk20, 1, piece->x, piece->y - 14.0f);
    } else {
        piece->x = D_80110080_marios_puzzle_party[board][0] + 42;
        piece->y = D_80110080_marios_puzzle_party[board][1] - 231;
        piece->state = 7;
        piece->unk08 = HuSprGrpCreate(1, 5);
        func_80055024_main(piece->unk08, 0, D_801160AE_marios_puzzle_party, 0);
        func_80054904_main(piece->unk08, 0, piece->x, D_801161A8_marios_puzzle_party[board] + piece->y);
        HuSprAttrReset(piece->unk08, 0, 0xFFFF);
        HuSprAttrSet(piece->unk08, 0, 8);
    }
    moving = 1;
    while (moving) {
        piece->y += 5.0f;
        if (piece->state != 7) {
            if (piece->y > D_80110080_marios_puzzle_party[board][1] - 182) {
                piece->y = D_80110080_marios_puzzle_party[board][1] - 182;
                moving = 0;
            }
            func_8010FF78_marios_puzzle_party(piece->unk08, piece->x, piece->y);
            func_8010FF78_marios_puzzle_party(piece->unk0C, piece->x, piece->y - 14.0f);
        } else {
            if (piece->y > D_80110080_marios_puzzle_party[board][1] - 196) {
                piece->y = D_80110080_marios_puzzle_party[board][1] - 196;
                moving = 0;
            }
            func_80054904_main(piece->unk08, 0, piece->x, D_801161A8_marios_puzzle_party[board] + piece->y);
        }
        HuPrcVSleep();
    }
    omDelPrcObj(NULL);
    while (1) {
        HuPrcVSleep();
    }
}

f32 func_80054B1C_main(s16, s16, s16, f32, f32, f32);
f32 func_80054EE0_main(s16, s16, s16, f32, f32, f32);
extern s16 D_801160B2_marios_puzzle_party;
extern s16 D_801160D2_marios_puzzle_party;
extern s16 D_801160D6_marios_puzzle_party;

void func_8010A0D8_marios_puzzle_party(void) {
    f32 xs[5] = { -95.0f, -30.0f, 30.0f, 95.0f, 0.0f };
    s32 player = (s32)HuPrcCurrentGet()->user_data;
    s32 text;
    s32 left;
    s32 right;
    f32 angle;
    f32 y;
    f32 z;
    s32 i;

    if (player == 4) {
        func_8004AC98_main(0x3FE, 0);
    } else {
        func_8004AC98_main(0x3FE, player);
    }
    text = HuSprGrpCreate(1, 5);
    func_80055024_main(text, 0, D_801160B2_marios_puzzle_party, 0);
    HuSprAttrReset(text, 0, 0xFFFF);
    HuSprPriSet(text, 0, 0x200);
    HuSprAttrSet(text, 0, 0x4000);
    left = HuSprGrpCreate(1, 5);
    func_80055024_main(left, 0, D_801160D2_marios_puzzle_party, 0);
    HuSprAttrReset(left, 0, 0xFFFF);
    HuSprPriSet(left, 0, 0x1FE);
    HuSprAttrSet(left, 0, 0x4000);
    right = HuSprGrpCreate(1, 5);
    func_80055024_main(right, 0, D_801160D6_marios_puzzle_party, 0);
    HuSprAttrReset(right, 0, 0xFFFF);
    HuSprPriSet(right, 0, 0x1FF);
    HuSprAttrSet(right, 0, 0x4000);
    z = -5000.0f;
    angle = 0.0f;
    for (i = 0; i < 45; i++) {
        y = sindf(angle) * 150.0f;
        angle += 6.0f;
        z += 111.111115f;
        func_80054B1C_main(text, 0, 0, xs[player], y, z);
        func_80054EE0_main(text, 0, 0, xs[player], y, z);
        if (D_80116158_marios_puzzle_party == 0) {
            func_80054B1C_main(left, 0, 0, xs[player] + 8.0f, y - 12.0f, z);
            func_80054EE0_main(left, 0, 0, xs[player] + 8.0f, y - 12.0f, z);
        } else {
            func_80054B1C_main(left, 0, 0, xs[player] + 16.0f, y - 12.0f, z);
            func_80054EE0_main(left, 0, 0, xs[player] + 16.0f, y - 12.0f, z);
        }
        func_80054B1C_main(right, 0, 0, xs[player], y - 12.0f, z);
        func_80054EE0_main(right, 0, 0, xs[player], y - 12.0f, z);
        HuPrcVSleep();
    }
    HuSprGrpKill(text);
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

s32 func_8010A4B4_marios_puzzle_party(s32 board, s32 x, s32 y) {
    s32 row = (x - D_80110080_marios_puzzle_party[board][0]) / 14;
    s32 col = (D_80110080_marios_puzzle_party[board][1] - y) / 7;
    s32 i;

    for (i = 0; i < 4; i++) {
        MarioPuzzleCell *cell = &D_801102E0_marios_puzzle_party[board][row][col + i];

        if (cell->state != 0) {
            break;
        }
    }
    return i >= 4;
}

void func_8010CF4C_marios_puzzle_party(void);
extern s16 D_80116096_marios_puzzle_party;
extern s32 D_801161D8_marios_puzzle_party[];
extern s32 D_801161E8_marios_puzzle_party[];

void func_8010A588_marios_puzzle_party(void) {
    s32 board = (s32)HuPrcCurrentGet()->user_data;
    MpNextPiece *piece = &D_80116308_marios_puzzle_party[board];
    f32 angle;
    s32 group;
    s32 x;
    s32 y;

    if (piece->state != 7) {
        func_8010D290_marios_puzzle_party(board, (piece->x - D_80110080_marios_puzzle_party[board][0]) / 14.0f, (D_80110080_marios_puzzle_party[board][1] - piece->y) / 7.0f);
        func_80110000_marios_puzzle_party(piece->unk08);
        func_80110000_marios_puzzle_party(piece->unk0C);
    } else {
        HuSprAttrSet(piece->unk08, 0, 0x8000);
    }
    angle = 0.0f;
    while (angle != 360.0f) {
        angle += 10.0f;
        if (angle > 360.0f) {
            angle = 360.0f;
        }
        func_800552DC_main(D_801161D8_marios_puzzle_party[board], 0, sindf(angle) * 45.0f);
        HuPrcVSleep();
    }
    HuSprGrpKill(D_801161E8_marios_puzzle_party[board]);
    group = HuSprGrpCreate(1, 5);
    D_801161E8_marios_puzzle_party[board] = group;
    func_80055024_main(group, 0, D_80116096_marios_puzzle_party, 0);
    func_80054904_main(group, 0, D_80110080_marios_puzzle_party[board][0] + 42, D_80110080_marios_puzzle_party[board][1] - 161 + D_801161A8_marios_puzzle_party[board]);
    HuSprAttrReset(group, 0, 0xFFFF);
    HuSprAttrSet(group, 0, 0x4008);
    HuSprPriSet(group, 0, 0x300);
    omAddPrcObj(func_8010CF4C_marios_puzzle_party, 0x4001, 0x800, 0)->user_data = (void *)board;
    HuPrcSleep(10);
    x = D_80110080_marios_puzzle_party[board][0] + 42;
    y = D_80110080_marios_puzzle_party[board][1] - 181;
    while (y < 130) {
        /* y += 3 written as single steps, which is needed to match. */
        y++;
        y++;
        y++;
        func_80054904_main(D_801161D8_marios_puzzle_party[board], 0, x, y);
        HuPrcVSleep();
    }
    y = 130;
    func_80054904_main(D_801161D8_marios_puzzle_party[board], 0, x, y);
    angle = 0.0f;
    while (1) {
        angle += 8.0f;
        if (angle > 360.0f) {
            angle -= 360.0f;
        }
        func_80054904_main(D_801161D8_marios_puzzle_party[board], 0, x, y + sindf(angle) * 3.0f);
        HuPrcVSleep();
    }
}

extern s32 D_801161D8_marios_puzzle_party[];
void func_8010A588_marios_puzzle_party();

void func_8010A958_marios_puzzle_party(void) {
    s32 id = (s32)HuPrcCurrentGet()->user_data;
    MpNextPiece *piece = &D_80116238_marios_puzzle_party[id];
    MpNextPiece *next = &D_80116308_marios_puzzle_party[id];
    MarioPuzzleCell *cell;
    Process *process;
    s32 row;
    s32 col;

    if (D_801160E4_marios_puzzle_party != id && D_801160E8_marios_puzzle_party == 0) {
        if (D_80116158_marios_puzzle_party != 2) {
            omVibrate(id, 10, 0, 10);
        } else if (id == 0) {
            omVibrate(0, 10, 0, 10);
        }
        D_80116168_marios_puzzle_party[id] = 1;
        process = omAddPrcObj(func_8010A588_marios_puzzle_party, 0x4001, 0x1000, 0);
        process->user_data = HuPrcCurrentGet()->user_data;
    }
    if (D_801160E8_marios_puzzle_party == 0) {
        func_80055140_main(D_801161D8_marios_puzzle_party[id], 0, 0, 2);
        func_800550F4_main(D_801161D8_marios_puzzle_party[id], 0, 1);
        HuSprAttrReset(D_801161D8_marios_puzzle_party[id], 0, 0x8000);
        HuSprAttrSet(D_801161D8_marios_puzzle_party[id], 9, 0x8000);
        if (D_801160E8_marios_puzzle_party == 0) {
            if (next->state != 7) {
                func_8010D290_marios_puzzle_party(id, (next->x - D_80110080_marios_puzzle_party[id][0]) / 14.0f, (D_80110080_marios_puzzle_party[id][1] - next->y) / 7.0f);
                func_80110000_marios_puzzle_party(next->unk08);
                func_80110000_marios_puzzle_party(next->unk0C);
            } else {
                HuSprAttrSet(next->unk08, 0, 0x8000);
            }
        }
    }
    D_80116178_marios_puzzle_party[id] = 1;
    if (D_801160E4_marios_puzzle_party == id) {
        HuAudFXPlay(0x3FF);
        for (col = 1; col < 40; col++) {
            for (row = 1; row < 5; row++) {
                cell = &D_801102E0_marios_puzzle_party[id][row][col];
                if (cell->state == 3 || cell->state == 1) {
                    func_80107224_marios_puzzle_party(id, row, col);
                }
            }
        }
        if (D_801160E8_marios_puzzle_party == 0) {
            if (piece->state != 7) {
                func_8010D290_marios_puzzle_party(id, (piece->x - D_80110080_marios_puzzle_party[id][0]) / 14.0f, (D_80110080_marios_puzzle_party[id][1] - piece->y) / 7.0f);
                func_80110000_marios_puzzle_party(piece->unk08);
                func_80110000_marios_puzzle_party(piece->unk0C);
            } else if (D_80116228_marios_puzzle_party[id] != -1) {
                HuSprAttrSet(D_80116228_marios_puzzle_party[id], 0, 0x8000);
            }
        }
    }
}

extern s32 D_801160F0_marios_puzzle_party[];
extern s32 D_801161D8_marios_puzzle_party[];
extern s32 D_801161E8_marios_puzzle_party[];
extern s32 D_801161F8_marios_puzzle_party[];
extern s32 D_80116208_marios_puzzle_party[];
extern s32 D_80116218_marios_puzzle_party[];
void func_8000BD94_main(u16, s32, s32);
void func_8000BDDC_main(u16, s32);
s32 func_80108A50_marios_puzzle_party(s32, s32, s32, s32, s32);
s32 func_8010A4B4_marios_puzzle_party(s32, s32, s32);
void func_8010A958_marios_puzzle_party(void);

void func_8010AD20_marios_puzzle_party(void) {
    MpScoreArgs args;
    s32 space[4];
    s32 open[4];
    s32 i;
    s32 j;
    s32 m;
    s32 n;
    s32 k = 0;
    s32 landed;
    s32 locked;
    s32 board;
    s32 sprA;
    s32 sprB;
    s32 speed;
    s32 level = 1;
    MpNextPiece *cur;
    MpNextPiece *next;
    PuzzleCpuWork *cpu = NULL;
    Process *process;
    MarioPuzzleCell *cell;
    s32 col;
    f32 dx;
    f32 dy;
    f32 dx2;
    f32 dy2;

    board = (s32)HuPrcCurrentGet()->user_data;
    omPrcSetDestructor(HuPrcCurrentGet(), func_8010A958_marios_puzzle_party);
    D_801161D8_marios_puzzle_party[board] = args.group = HuSprGrpCreate(10, 5);
    func_80055024_main(args.group, 0, D_801160B4_marios_puzzle_party, 0);
    func_800550F4_main(args.group, 0, 0);
    func_80054904_main(args.group, 0, D_80110080_marios_puzzle_party[board][0] + 42, D_80110080_marios_puzzle_party[board][1] - 182 + D_801161A8_marios_puzzle_party[board]);
    HuSprAttrReset(args.group, 0, 0xFFFF);
    HuSprAttrSet(args.group, 0, 0x4000);
    HuSprPriSet(args.group, 0, 0x200);
    func_80055024_main(args.group, 9, D_801160B8_marios_puzzle_party, 0);
    func_800550F4_main(args.group, 9, 0);
    func_80054904_main(args.group, 9, 0, 0);
    HuSprAttrReset(args.group, 9, 0xFFFF);
    HuSprAttrSet(args.group, 9, 0xC000);
    HuSprPriSet(args.group, 9, 0x200);
    func_800554C4_main(args.group, 9, 0);
    process = omAddPrcObj(func_801098A0_marios_puzzle_party, 0x4001, 0x800, 0);
    args.board = board;
    process->user_data = &args;
    D_801161E8_marios_puzzle_party[board] = sprA = HuSprGrpCreate(1, 5);
    func_80055024_main(sprA, 0, D_80116090_marios_puzzle_party, 0);
    func_80054904_main(sprA, 0, D_80110080_marios_puzzle_party[board][0] + 42, D_80110080_marios_puzzle_party[board][1] - 161 + D_801161A8_marios_puzzle_party[board]);
    HuSprAttrReset(sprA, 0, 0xFFFF);
    HuSprAttrSet(sprA, 0, 0x4008);
    HuSprPriSet(sprA, 0, 0x300);
    D_801161F8_marios_puzzle_party[board] = sprA = HuSprGrpCreate(1, 5);
    func_80055024_main(sprA, 0, D_80116098_marios_puzzle_party, 0);
    func_80054904_main(sprA, 0, D_80110080_marios_puzzle_party[board][0] + 42, D_80110080_marios_puzzle_party[board][1] - 78 + D_801161A8_marios_puzzle_party[board]);
    HuSprAttrReset(sprA, 0, 0xFFFF);
    HuSprAttrSet(sprA, 0, 0x4008);
    HuSprPriSet(sprA, 0, 0x600);
    D_80116208_marios_puzzle_party[board] = sprA = HuSprGrpCreate(1, 5);
    func_80055024_main(sprA, 0, D_8011609C_marios_puzzle_party, 0);
    func_80054904_main(sprA, 0, D_80110080_marios_puzzle_party[board][0] + 42, D_80110080_marios_puzzle_party[board][1] - 78 + D_801161A8_marios_puzzle_party[board]);
    HuSprAttrReset(sprA, 0, 0xFFFF);
    HuSprAttrSet(sprA, 0, 0x5008);
    HuSprPriSet(sprA, 0, 0x600);
    func_80055458_main(sprA, 0, 0x80);
    D_80116218_marios_puzzle_party[board] = sprA = HuSprGrpCreate(1, 5);
    func_80055024_main(sprA, 0, D_801160C0_marios_puzzle_party[board], 0);
    func_80054904_main(sprA, 0, D_80110080_marios_puzzle_party[board][0] + 42, D_80110080_marios_puzzle_party[board][1] - 105 + D_801161A8_marios_puzzle_party[board]);
    HuSprAttrReset(sprA, 0, 0xFFFF);
    HuSprAttrSet(sprA, 0, 0x5008);
    HuSprPriSet(sprA, 0, 0x500);
    func_80055458_main(sprA, 0, 0x9A);
    cur = &D_80116238_marios_puzzle_party[board];
    cur->sprite = InitEspriteSlot(func_8000B838_main(GwPlayer[board].chr + 0x6A), 0, 1);
    cur->x = cur->unk10 = D_80110080_marios_puzzle_party[board][0] + 28;
    cur->y = D_80110080_marios_puzzle_party[board][1] - 70;
    cur->unk14 = 2;
    cur->unk18 = 10;
    cur->unk24 = 0;
    func_8000BBD4_main(cur->sprite, cur->x + 7.0f, D_801161A8_marios_puzzle_party[board] + cur->y);
    func_8000BCC8_main(cur->sprite, 0x200);
    func_8000BB54_main(cur->sprite);
    func_80055140_main(args.group, 0, 0, 2);
    func_800550F4_main(args.group, 0, 1);
    HuPrcVSleep();
    func_800550F4_main(args.group, 0, 0);
    while (func_800E6E8C_minigame() != 2) {
        HuPrcVSleep();
    }
    process = omAddPrcObj(func_80109D24_marios_puzzle_party, 0x4001, 0x800, 0);
    HuPrcChildLink(HuPrcCurrentGet(), process);
    process->user_data = next = &D_80116308_marios_puzzle_party[board];
    next->unk04 = board;
    HuPrcVSleep();
    if (next->state != 7) {
        func_80055140_main(args.group, 0, 0, 0);
        func_800550F4_main(args.group, 0, 1);
        HuSprAttrReset(args.group, 0, 0x8000);
        HuSprAttrSet(args.group, 9, 0x8000);
        HuPrcVSleep();
        func_800550F4_main(args.group, 0, 0);
    } else {
        func_80055140_main(args.group, 9, 0, 0);
        func_800550F4_main(args.group, 9, 1);
        HuSprAttrReset(args.group, 9, 0x8000);
        HuSprAttrSet(args.group, 0, 0x8000);
        HuPrcVSleep();
        func_800550F4_main(args.group, 9, 0);
    }
    HuPrcChildWait();
    while (TRUE) {
        if (D_80116108_marios_puzzle_party[board] >= 2) {
            for (j = 0; j < 4; j++) {
                if (j != board) {
                    D_80116118_marios_puzzle_party[j] += D_80116108_marios_puzzle_party[board];
                }
            }
        }
        D_80116108_marios_puzzle_party[board] = 0;
        D_80116138_marios_puzzle_party[board] = 0;
        if (D_80116158_marios_puzzle_party == 2 && level * 100 <= D_80116128_marios_puzzle_party[board]) {
            HuAudFXPlay(0x3FC);
            level++;
            D_80116118_marios_puzzle_party[board] = level + 3;
            if (D_80116118_marios_puzzle_party[board] >= 10) {
                D_80116118_marios_puzzle_party[board] = 9;
            }
        }
        m = D_80116118_marios_puzzle_party[board];
        D_80116118_marios_puzzle_party[board] = 0;
        if (m >= 2) {
            for (i = 0; i < 4; i++) {
                space[i] = 21 - func_80107000_marios_puzzle_party(board, i + 1);
            }
            for (i = 0, j = 0; i < 4; i++) {
                if (space[i] >= 2) {
                    open[i] = 1;
                    j++;
                } else {
                    open[i] = 0;
                }
            }
            if (j == 0) {
                break;
            }
            for (k = --m, n = 0; k != 0; k--) {
                s32 pick = rand8() * 0.00390625f * j;

                for (i = 0, m = 0; i < 4; i++) {
                    if (open[i] != 0) {
                        if (pick == m) {
                            s32 first = n == 0;

                            func_80109C04_marios_puzzle_party(board, 6, 1, i + 1, n + 29, first);
                            space[i] -= 2;
                            open[i] = 0;
                        }
                        m++;
                    }
                }
                if (--j <= 0) {
                    n += 2;
                    if (n >= 6) {
                        break;
                    }
                    for (i = 0, j = 0; i < 4; i++) {
                        if (space[i] >= 2) {
                            open[i] = 1;
                            j++;
                        } else {
                            open[i] = 0;
                        }
                    }
                    if (j == 0) {
                        break;
                    }
                }
            }
        }
        HuPrcChildWait();
        speed = 2;
        HuPrcChildWait();
        if (next->state != 7) {
            i = D_80110080_marios_puzzle_party[board][0] + 28;
            j = D_80110080_marios_puzzle_party[board][1] - 119;
            if (func_8010A4B4_marios_puzzle_party(board, i, j) == 0) {
                i = D_80110080_marios_puzzle_party[board][0] + 42;
                if (func_8010A4B4_marios_puzzle_party(board, i, j) == 0) {
                    i = D_80110080_marios_puzzle_party[board][0] + 14;
                    if (func_8010A4B4_marios_puzzle_party(board, i, j) == 0) {
                        i = D_80110080_marios_puzzle_party[board][0] + 56;
                        if (func_8010A4B4_marios_puzzle_party(board, i, j) == 0) {
                            break;
                        }
                    }
                }
            }
        } else {
            s32 top;

            D_80116188_marios_puzzle_party[board] = 0;
            for (m = 0; m < 4; m++) {
                cell = &D_801102E0_marios_puzzle_party[board][2][m + 17];
                if (cell->state == 0) {
                    break;
                }
            }
            for (k = 0; k < 4; k++) {
                cell = &D_801102E0_marios_puzzle_party[board][3][k + 17];
                if (cell->state == 0) {
                    break;
                }
            }
            top = (m > k) ? m + 19 : k + 19;
            i = D_80110080_marios_puzzle_party[board][0] + 42;
            j = D_80110080_marios_puzzle_party[board][1] - top * 7;
        }
        dx = (i - next->x) / 10.0f;
        dy = (j - next->y) / 10.0f;
        dx2 = (i - cur->x) / 10.0f;
        dy2 = (j - cur->y) / 10.0f;
        if (next->state != 7) {
            func_800550F4_main(args.group, 0, 1);
        } else {
            func_800550F4_main(args.group, 9, 1);
        }
        do {
            next->x += dx;
            next->y += dy;
            cur->x += dx2;
            cur->y += dy2;
            if (next->y >= j) {
                cur->unk10 = i;
                next->x = cur->x = i;
                next->y = cur->y = j;
            }
            if (next->state != 7) {
                func_8010FF78_marios_puzzle_party(next->unk08, next->x, next->y);
                func_8010FF78_marios_puzzle_party(next->unk0C, next->x, next->y - 14.0f);
            } else {
                func_80054904_main(next->unk08, 0, next->x, D_801161A8_marios_puzzle_party[board] + next->y);
            }
            func_8000BBD4_main(cur->sprite, cur->x + 7.0f, D_801161A8_marios_puzzle_party[board] + cur->y);
            cur->unk14 = (cur->x - D_80110080_marios_puzzle_party[board][0]) / 14.0f;
            HuPrcVSleep();
        } while (next->y != j);
        if (D_80116158_marios_puzzle_party == 2) {
            func_8004AC98_main(0x3FD, board);
        }
        func_8000BD94_main(cur->sprite, 1, 0);
        func_8000BDDC_main(cur->sprite, 1);
        sprA = cur->unk08 = next->unk08;
        sprB = cur->unk0C = next->unk0C;
        cur->state = next->state;
        cur->unk20 = next->unk20;
        cur->unk24 = 0;
        D_80116228_marios_puzzle_party[board] = sprA;
        process = omAddPrcObj(func_80109D24_marios_puzzle_party, 0x4001, 0x800, 0);
        HuPrcChildLink(HuPrcCurrentGet(), process);
        process->user_data = next = &D_80116308_marios_puzzle_party[board];
        next->unk04 = board;
        HuPrcVSleep();
        if (next->state != 7) {
            func_80055140_main(args.group, 0, 0, 0);
            func_800550F4_main(args.group, 0, 1);
            HuPrcVSleep();
            func_800550F4_main(args.group, 0, 0);
            HuSprAttrReset(args.group, 0, 0x8000);
            HuSprAttrSet(args.group, 9, 0x8000);
        } else {
            func_80055140_main(args.group, 9, 0, 0);
            func_800550F4_main(args.group, 9, 1);
            HuPrcVSleep();
            func_800550F4_main(args.group, 9, 0);
            HuSprAttrReset(args.group, 9, 0x8000);
            HuSprAttrSet(args.group, 0, 0x8000);
        }
        if (GwPlayer[board].stat & 1) {
            cpu = &D_80114DE0_marios_puzzle_party[board];
            cpu->btn = 0;
            cpu->btnDown = 0;
            if (cur->state != 7) {
                for (i = 1; i < 5; i++) {
                    j = 1;
                    while (TRUE) {
                        cell = &D_801102E0_marios_puzzle_party[board][i][j];
                        if (cell->state != 0) {
                            j++;
                        } else {
                            break;
                        }
                    }
                    cpu->height[i - 1] = j;
                    cpu->match[0][i - 1] = func_80108A50_marios_puzzle_party(board, 1, cur->state, i, j);
                    cpu->match[1][i - 1] = func_80108A50_marios_puzzle_party(board, 1, cur->unk20, i, cpu->height[i - 1]);
                }
                for (i = 0, j = 0; i < 4; i++) {
                    j += func_80107070_marios_puzzle_party(board, i + 1);
                }
                if (D_8011615C_marios_puzzle_party - 10 < D_80116128_marios_puzzle_party[board]) {
                    m = 5;
                } else if (D_8011615C_marios_puzzle_party - 20 < D_80116128_marios_puzzle_party[board]) {
                    m = 10;
                } else {
                    m = 25;
                }
                if (j > m) {
                    cpu->mode = 0;
                } else {
                    cpu->mode = 1;
                }
                switch (cpu->mode) {
                    case 0:
                        for (i = 0, m = 999, k = 0; i < 2; i++) {
                            for (j = 0; j < 4; j++) {
                                if (cpu->match[i][j] > 0) {
                                    k = func_80107000_marios_puzzle_party(board, j + 1);
                                    if (k < m) {
                                        m = k;
                                        cpu->swap = i;
                                        cpu->row = j + 1;
                                    }
                                }
                            }
                        }
                        if (m == 999) {
                            for (i = 1, j = 0, k = 0; i < 5; i++) {
                                m = func_80107000_marios_puzzle_party(board, i);
                                if (m > j) {
                                    j = m;
                                    k = i;
                                }
                            }
                            cpu->swap = 0;
                            cpu->row = k;
                        }
                        break;
                    case 1:
                        for (i = 0, m = 999, k = 0; i < 2; i++) {
                            for (j = 0; j < 4; j++) {
                                if (cpu->match[i][j] < m) {
                                    m = cpu->match[i][j];
                                    n = func_80107000_marios_puzzle_party(board, j + 1);
                                    cpu->swap = i;
                                    cpu->row = j + 1;
                                    if ((n > k) & (n < 18)) {
                                        k = n;
                                    }
                                } else if (cpu->match[i][j] == m) {
                                    n = func_80107000_marios_puzzle_party(board, j + 1);
                                    if ((n > k) & (n < 18)) {
                                        k = n;
                                        cpu->swap = i;
                                        cpu->row = j + 1;
                                    }
                                }
                            }
                        }
                        break;
                    case 2:
                        for (i = 0, m = 0; i < 2; i++) {
                            for (j = 0; j < 4; j++) {
                                if (cpu->match[i][j] > m) {
                                    m = cpu->match[i][j];
                                    cpu->swap = i;
                                    cpu->row = j + 1;
                                }
                            }
                        }
                        if (m == 0) {
                            for (i = 1, j = 0; i < 5; i++) {
                                m = func_80107000_marios_puzzle_party(board, i);
                                if (m > j) {
                                    j = m;
                                    k = i;
                                }
                            }
                            cpu->swap = 0;
                            cpu->row = k;
                        }
                        break;
                }
            } else {
                for (i = 0; i < 3; i++) {
                    cpu->match[0][i] = func_80107108_marios_puzzle_party(board, i + 1);
                    cpu->match[0][i] += func_80107108_marios_puzzle_party(board, i + 2);
                }
                for (i = 0, j = -1, m = 0; i < 3; i++) {
                    if (cpu->match[0][i] > m) {
                        m = cpu->match[0][i];
                        j = i;
                    }
                }
                cpu->row = (j != -1) ? j + 2 : rand8() % 3 + 2;
            }
            switch (GwPlayer[board].cpu_difficulty) {
                case 0:
                    i = rand8() % 2;
                    cpu->wait = rand8() % 30 + 30;
                    break;
                case 1:
                    i = rand8() % 3;
                    cpu->wait = rand8() % 20 + 20;
                    break;
                case 2:
                    i = rand8() % 4;
                    cpu->wait = rand8() % 10 + 10;
                    break;
                default:
                    i = rand8() % 10;
                    cpu->wait = rand8() % 10 + 1;
                    break;
            }
            if (i == 0) {
                cpu->row += rand8() % 3 - 1;
            }
        }
        cur->unk28 = 0;
        landed = 0;
        if (cur->state != 7) {
            while (TRUE) {
                cur->unk14 = (cur->x - D_80110080_marios_puzzle_party[board][0]) / 14.0f;
                cur->unk18 = (D_80110080_marios_puzzle_party[board][1] - cur->y) / 7.0f;
                if (GwPlayer[board].stat & 1) {
                    cpu->btn = 0;
                    cpu->btnDown = 0;
                    if (cur->unk14 > cpu->row) {
                        cpu->btn |= 0x200;
                    }
                    if (cur->unk14 < cpu->row) {
                        cpu->btn |= 0x100;
                    }
                    if (cpu->swap != 0) {
                        cpu->swap = 0;
                        cpu->btnDown |= 0x8000;
                    }
                    n = func_80107000_marios_puzzle_party(board, cpu->row);
                    if (cpu->wait-- <= 0) {
                        if ((cur->unk14 == cpu->row && cpu->btnDown == 0) || cur->unk18 < n) {
                            cpu->btnDown |= 0x2000;
                        }
                        switch (GwPlayer[board].cpu_difficulty) {
                            case 2:
                                if (cpu->wait < -60) {
                                    cpu->btnDown |= 0x2000;
                                }
                                break;
                            case 3:
                                if (cpu->wait < -30) {
                                    cpu->btnDown |= 0x2000;
                                }
                                break;
                        }
                    }
                }
                for (i = speed, j = 0; i >= 8; i -= 7) {
                    j |= func_80106C98_marios_puzzle_party(board, cur, 7);
                }
                j |= func_80106C98_marios_puzzle_party(board, cur, i);
                if (j != 0) {
                    col = (D_80110080_marios_puzzle_party[board][1] - cur->y) / 7.0f;
                    cur->y = D_80110080_marios_puzzle_party[board][1] - col * 7;
                    if (cur->unk24 == 0) {
                        func_8010FF78_marios_puzzle_party(sprA, cur->x, cur->y);
                        func_8010FF78_marios_puzzle_party(sprB, cur->x, cur->y - 14.0f);
                        if (landed++ >= 6 || speed != 2) {
                            func_801088F4_marios_puzzle_party(board, (MpDropPair *)cur);
                            break;
                        }
                    }
                }
                if ((cur->unk24 == 0) & (speed != 7) && cur->unk28 == 0) {
                    if (func_80105E88_marios_puzzle_party(board) & 0x200) {
                        if (func_80106ACC_marios_puzzle_party(board, (MpDropPair *)cur, -1) == 0) {
                            cur->unk24 = -1;
                        }
                    }
                    if (func_80105E88_marios_puzzle_party(board) & 0x100) {
                        if (func_80106ACC_marios_puzzle_party(board, (MpDropPair *)cur, 1) == 0) {
                            cur->unk24 = 1;
                        }
                    }
                }
                if (cur->unk24 > 0) {
                    cur->x += 5.0f;
                    if (cur->x > cur->unk10 + 14) {
                        cur->unk10 += 14;
                        cur->x = cur->unk10;
                        cur->unk24 = 0;
                    }
                }
                if (cur->unk24 < 0) {
                    cur->x -= 5.0f;
                    if (cur->x < cur->unk10 - 14) {
                        cur->unk10 -= 14;
                        cur->x = cur->unk10;
                        cur->unk24 = 0;
                    }
                }
                if (cur->unk28 == 0) {
                    speed = (func_80105E88_marios_puzzle_party(board) & 0x400) ? 7 : 2;
                }
                if (func_80105FCC_marios_puzzle_party(board, 0x2000)) {
                    landed = 5;
                    cur->unk28 = 1;
                    speed = 14;
                }
                if (func_80105FCC_marios_puzzle_party(board, 0x8000) && cur->unk28 == 0) {
                    i = cur->state;
                    cur->state = cur->unk20;
                    cur->unk20 = i;
                    i = sprA;
                    cur->unk08 = sprA = sprB;
                    cur->unk0C = sprB = i;
                }
                func_8000BBD4_main(cur->sprite, cur->x + 7.0f, D_801161A8_marios_puzzle_party[board] + cur->y);
                func_8010FF78_marios_puzzle_party(sprA, cur->x, cur->y);
                func_8010FF78_marios_puzzle_party(sprB, cur->x, cur->y - 14.0f);
                HuPrcVSleep();
            }
        } else {
            locked = 0;
            D_80116228_marios_puzzle_party[board] = sprA;
            D_801160F0_marios_puzzle_party[board] = 1;
            while (TRUE) {
                if (GwPlayer[board].stat & 1) {
                    cpu->btn = 0;
                    cpu->btnDown = 0;
                    cur->unk14 = (cur->x - D_80110080_marios_puzzle_party[board][0]) / 14.0f;
                    if (cur->unk14 > cpu->row) {
                        cpu->btn |= 0x200;
                    }
                    if (cur->unk14 < cpu->row) {
                        cpu->btn |= 0x100;
                    }
                    func_80107000_marios_puzzle_party(board, cpu->row);
                    if (cpu->wait-- <= 0) {
                        if (cur->unk14 == cpu->row) {
                            cpu->btnDown |= 0x2000;
                        }
                        switch (GwPlayer[board].cpu_difficulty) {
                            case 2:
                                if (cpu->wait < -60) {
                                    cpu->btnDown |= 0x2000;
                                }
                                break;
                            case 3:
                                if (cpu->wait < -30) {
                                    cpu->btnDown |= 0x2000;
                                }
                                break;
                        }
                    }
                }
                if ((cur->unk24 == 0) & (speed != 7) && locked == 0 && cur->unk28 == 0) {
                    if (func_80105E88_marios_puzzle_party(board) & 0x200) {
                        if (func_80106BB0_marios_puzzle_party(board, (MpDropPair *)cur, -1) == 0) {
                            cur->unk24 = -1;
                        }
                    }
                    if (func_80105E88_marios_puzzle_party(board) & 0x100) {
                        if (func_80106BB0_marios_puzzle_party(board, (MpDropPair *)cur, 1) == 0) {
                            cur->unk24 = 1;
                        }
                    }
                }
                if (cur->unk24 > 0) {
                    cur->x += 5.0f;
                    if (cur->x > cur->unk10 + 14) {
                        cur->unk10 += 14;
                        cur->x = cur->unk10;
                        cur->unk24 = 0;
                    }
                }
                if (cur->unk24 < 0) {
                    cur->x -= 5.0f;
                    if (cur->x < cur->unk10 - 14) {
                        cur->unk10 -= 14;
                        cur->x = cur->unk10;
                        cur->unk24 = 0;
                    }
                }
                for (i = speed, j = 0; i >= 8; i -= 7) {
                    j |= func_80106E40_marios_puzzle_party(board, (MpDropPair *)cur, 7);
                }
                j |= func_80106E40_marios_puzzle_party(board, (MpDropPair *)cur, i);
                if (j != 0) {
                    col = (D_80110080_marios_puzzle_party[board][1] - cur->y) / 7.0f;
                    cur->y = D_80110080_marios_puzzle_party[board][1] - col * 7;
                    if (cur->unk24 == 0) {
                        if (landed++ >= 6 || speed != 2) {
                            if (func_8010961C_marios_puzzle_party(board, cur->x, sprA, (s32)cur, D_801160F0_marios_puzzle_party[board]) == 0) {
                                D_80116228_marios_puzzle_party[board] = -1;
                                HuSprGrpKill(sprA);
                                break;
                            }
                            locked = 1;
                            D_801160F0_marios_puzzle_party[board] = 0;
                            speed = 7;
                        }
                    }
                }
                if (cur->unk28 == 0) {
                    speed = (func_80105E88_marios_puzzle_party(board) & 0x400) ? 7 : 2;
                }
                if ((func_80105E88_marios_puzzle_party(board) & 0x2000) || locked != 0) {
                    landed = 5;
                    cur->unk28 = 1;
                    speed = 14;
                }
                func_8000BBD4_main(cur->sprite, cur->x + 7.0f, cur->y + 7.0f + D_801161A8_marios_puzzle_party[board]);
                func_80054904_main(sprA, 0, cur->x, D_801161A8_marios_puzzle_party[board] + cur->y);
                HuPrcVSleep();
            }
        }
        HuPrcVSleep();
    }
    D_80116168_marios_puzzle_party[board] = 1;
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010CF4C_marios_puzzle_party(void) {
    s32 i = (s32)HuPrcCurrentGet()->user_data;
    f32 speed = 0.0f;

    D_801161C8_marios_puzzle_party[i] = 0;
    while (D_801161C8_marios_puzzle_party[i] < 300) {
        speed += 0.5f;
        D_801161C8_marios_puzzle_party[i] += speed;
        HuPrcVSleep();
    }
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010CFF8_marios_puzzle_party(omObjData *obj) {
    MpEffect *effect = &D_80114EF0_marios_puzzle_party[obj->work[0]];

    switch (obj->work[1]) {
        case 0:
            switch (obj->work[2]) {
                case 0:
                    effect->velY = -3.0f;
                    effect->velX = -1.0f - (u8)(rand8() % 10) * 0.1f;
                    break;
                case 1:
                    effect->velY = -5.0f;
                    effect->velX = -1.0f - (u8)(rand8() % 10) * 0.1f;
                    break;
                case 2:
                    effect->velY = -3.0f;
                    effect->velX = (u8)(rand8() % 10) * 0.1f + 1.0f;
                    break;
                default:
                    effect->velY = -5.0f;
                    effect->velX = (u8)(rand8() % 10) * 0.1f + 1.0f;
                    break;
            }
            obj->work[1] = 1;
        case 1:
            effect->velY += 1.0f;
            effect->y += effect->velY;
            effect->x += effect->velX;
            func_8010FF78_marios_puzzle_party(effect->sprite, effect->x, effect->y);
            if (effect->y > 250.0f) {
                obj->work[1] = 2;
            }
            break;
        case 2:
            func_80110000_marios_puzzle_party(effect->sprite);
            effect->used = 0;
            obj->work[1] = 100;
            omDelObj(obj);
            break;
    }
}

void func_8010D290_marios_puzzle_party(s32 board, s32 row, s32 col) {
    s32 slots[4];
    MpEffect *effect;
    omObjData *obj;
    s32 count;
    s32 i;
    s32 x;
    s32 y;
    s32 dx;
    s32 dy;

    for (effect = D_80114EF0_marios_puzzle_party, count = 0, i = 0; i < 160; i++, effect++) {
        if (effect->used == 0) {
            slots[count] = i;
            count++;
            if (count >= 4) {
                break;
            }
        }
    }
    if (i < 160) {
        x = D_80110080_marios_puzzle_party[board][0] + row * 14;
        y = D_80110080_marios_puzzle_party[board][1] - col * 7;
        for (i = 0, dx = 0; dx < 8; dx += 7) {
            for (dy = 0; dy >= -7; dy -= 7, i++) {
                effect = &D_80114EF0_marios_puzzle_party[slots[i]];
                effect->used = 1;
                effect->x = x + dx;
                effect->y = y + dy;
                effect->scale = 1.0f;
                effect->sprite = func_8010FEDC_marios_puzzle_party(0x1C, effect->x, effect->y);
                obj = omAddObj(100, 0, 0, -1, func_8010CFF8_marios_puzzle_party);
                obj->work[0] = slots[i];
                obj->work[1] = 0;
                obj->work[2] = i;
            }
        }
    }
}

void func_8010D46C_marios_puzzle_party(void) {
    func_80019C00_main(HuPrcCurrentGet()->user_data);
}

typedef struct MpSparkWork {
    /* 0x00 */ s32 group;
    /* 0x04 */ s32 spread;
    /* 0x08 */ s32 dir;
    /* 0x0C */ f32 x;
    /* 0x10 */ f32 y;
    /* 0x14 */ char unk14[4];
    /* 0x18 */ f32 velX;
    /* 0x1C */ f32 velY;
    /* 0x20 */ f32 scale;
} MpSparkWork;
extern s16 D_8011608E_marios_puzzle_party;

void func_8010D490_marios_puzzle_party(void) {
    MpSparkWork *work = HuPrcCurrentGet()->user_data;
    f32 baseX;
    f32 baseY;
    f32 velX;
    f32 velY;
    f32 scale;

    omPrcSetDestructor(HuPrcCurrentGet(), func_8010D46C_marios_puzzle_party);
    work->group = HuSprGrpCreate(1, 5);
    func_80055024_main(work->group, 0, D_8011608E_marios_puzzle_party, 0);
    HuSprAttrReset(work->group, 0, 0xFFFF);
    HuSprAttrSet(work->group, 0, 0xC008);
    HuSprPriSet(work->group, 0, 0x1000);
    baseX = work->x;
    baseY = work->y;
    while (1) {
        HuPrcSleep((u8)(rand8() % 90));
        HuSprAttrReset(work->group, 0, 0x8000);
        work->x = baseX;
        work->y = baseY;
        velX = work->velX;
        velY = work->velY;
        switch (work->spread) {
            case 0:
                work->x = baseX + (u8)(rand8() % 40) - 20.0f;
                break;
            case 1:
                work->y = baseY + (u8)(rand8() % 40) - 20.0f;
                break;
            default:
                work->x = baseX + (u8)(rand8() % 20) - 10.0f;
                work->y = baseY + (u8)(rand8() % 20) - 10.0f;
                break;
        }
        switch (rand8() & 1) {
            case 0:
            default:
                scale = 1.2f;
                break;
            case 1:
                scale = 2.0f;
                if (velX != 0.0f) {
                    if (velX > 0.0f) {
                        velX -= 1.0f;
                    } else {
                        velX += 1.0f;
                    }
                }
                if (velY != 0.0f) {
                    if (velY > 0.0f) {
                        velY -= 1.0f;
                    } else {
                        velY += 1.0f;
                    }
                }
                break;
        }
        work->scale = scale;
        while (work->scale > 0.0f) {
            switch (work->dir) {
                case 0:
                    work->y += velY;
                    break;
                case 1:
                    work->x += velX;
                    break;
                default:
                    work->x += velX;
                    work->y += velY;
                    break;
            }
            func_80054904_main(work->group, 0, work->x, work->y);
            HuSprScaleSet(work->group, 0, work->scale, work->scale);
            HuPrcVSleep();
            work->scale -= 0.03f;
        }
        HuSprAttrSet(work->group, 0, 0x8000);
    }
}

void func_8010D8E8_marios_puzzle_party(void) {
    s32 index = HuPrcCurrentGet()->user_data;
    f32 angle = 0.0f;

    while (TRUE) {
        angle += 90.0f;
        if (angle > 1080.0f) {
            break;
        }
        D_801161B8_marios_puzzle_party[index] = 2.0f * sindf(angle);
        HuPrcVSleep();
    }
    D_801161B8_marios_puzzle_party[index] = 0;
    omDelPrcObj(NULL);
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010D9AC_marios_puzzle_party(void) {
    MpNextPiece *next;
    MpNextPiece *held;
    s32 i;

    while (TRUE) {
        for (i = 0; i < 4; i++) {
            next = &D_80116238_marios_puzzle_party[i];
            if (next->state == 7 && D_80116228_marios_puzzle_party[i] != -1) {
                if (func_80049F98_main() + D_800D6A90_main != 0 || D_80116178_marios_puzzle_party[i] != 0) {
                    HuSprAttrSet(D_80116228_marios_puzzle_party[i], 0, 0x8000);
                } else {
                    HuSprAttrReset(D_80116228_marios_puzzle_party[i], 0, 0x8000);
                }
            }
            held = &D_80116308_marios_puzzle_party[i];
            if (held->state == 7) {
                if (func_80049F98_main() + D_800D6A90_main != 0 || D_80116178_marios_puzzle_party[i] != 0) {
                    HuSprAttrSet(held->unk08, 0, 0x8000);
                } else {
                    HuSprAttrReset(held->unk08, 0, 0x8000);
                }
            }
            if (func_80049F98_main() + D_800D6A90_main != 0 || D_80116178_marios_puzzle_party[i] != 0) {
                func_8000BB94_main(next->sprite);
            } else {
                func_8000BB54_main(next->sprite);
            }
        }
        HuPrcVSleep();
    }
}

typedef struct PuzzleSwayWork {
    /* 0x00 */ s32 done[4];
    /* 0x10 */ f32 angle[4];
    /* 0x20 */ f32 ofs[4];
} PuzzleSwayWork; // sizeof 0x30
extern s32 D_801161D8_marios_puzzle_party[];
extern s32 D_801161E8_marios_puzzle_party[];
extern s32 D_801161F8_marios_puzzle_party[];
extern s32 D_80116208_marios_puzzle_party[];
extern s32 D_80116218_marios_puzzle_party[];
void func_8011006C_marios_puzzle_party(s32, s32);

void func_8010DB98_marios_puzzle_party(void) {
    PuzzleSwayWork work;
    MpNextPiece *next;
    MpNextPiece *held;
    s32 i;

    for (i = 0; i < 4; i++) {
        work.ofs[i] = 0.0f;
        work.angle[i] = 0.0f;
        work.done[i] = 0;
    }
    while (TRUE) {
        for (i = 0; i < 4; i++) {
            if (work.done[i] == 0 && func_800E6E8C_minigame() != 0) {
                work.angle[i] += 8.0f;
                work.ofs[i] = sindf(i * 45.0f + work.angle[i]) * 3.0f;
                if (work.angle[i] > 360.0f) {
                    work.angle[i] -= 360.0f;
                }
                if ((work.angle[i] > 360.0f || work.angle[i] > 180.0f) && D_80116168_marios_puzzle_party[i] != 0) {
                    work.done[i] = 1;
                    work.ofs[i] = 0.0f;
                }
            }
            D_801161A8_marios_puzzle_party[i] = (s32)work.ofs[i] + D_801161B8_marios_puzzle_party[i] + D_801161C8_marios_puzzle_party[i];
            func_8011006C_marios_puzzle_party(i, D_801161A8_marios_puzzle_party[i]);
            if (work.done[i] == 0) {
                func_80054904_main(D_801161D8_marios_puzzle_party[i], 0, D_80110080_marios_puzzle_party[i][0] + 42, D_801161A8_marios_puzzle_party[i] + D_80110080_marios_puzzle_party[i][1] - 181);
            }
            func_80054904_main(D_801161E8_marios_puzzle_party[i], 0, D_80110080_marios_puzzle_party[i][0] + 42, D_801161A8_marios_puzzle_party[i] + D_80110080_marios_puzzle_party[i][1] - 160);
            func_80054904_main(D_801161F8_marios_puzzle_party[i], 0, D_80110080_marios_puzzle_party[i][0] + 42, D_801161A8_marios_puzzle_party[i] + D_80110080_marios_puzzle_party[i][1] - 76);
            func_80054904_main(D_80116208_marios_puzzle_party[i], 0, D_80110080_marios_puzzle_party[i][0] + 42, D_801161A8_marios_puzzle_party[i] + D_80110080_marios_puzzle_party[i][1] - 76);
            func_80054904_main(D_80116218_marios_puzzle_party[i], 0, D_80110080_marios_puzzle_party[i][0] + 42, D_801161A8_marios_puzzle_party[i] + D_80110080_marios_puzzle_party[i][1] - 104);
            next = &D_80116238_marios_puzzle_party[i];
            if (next->state != 7) {
                func_8000BBD4_main(next->sprite, next->x + 7.0f, D_801161A8_marios_puzzle_party[i] + next->y);
            } else {
                if (D_80116228_marios_puzzle_party[i] != -1) {
                    func_80054904_main(next->unk08, 0, next->x, D_801161A8_marios_puzzle_party[i] + next->y);
                    if (func_80049F98_main() + D_800D6A90_main != 0) {
                        HuSprAttrSet(next->unk08, 0, 0x8000);
                    } else {
                        HuSprAttrReset(next->unk08, 0, 0x8000);
                    }
                }
                func_8000BBD4_main(next->sprite, next->x + 7.0f, next->y + 7.0f + D_801161A8_marios_puzzle_party[i]);
            }
            held = &D_80116308_marios_puzzle_party[i];
            if (held->state == 7) {
                func_80054904_main(held->unk08, 0, held->x, D_801161A8_marios_puzzle_party[i] + held->y);
                if (func_80049F98_main() + D_800D6A90_main != 0) {
                    HuSprAttrSet(held->unk08, 0, 0x8000);
                } else {
                    HuSprAttrReset(held->unk08, 0, 0x8000);
                }
            }
        }
        HuPrcVSleep();
    }
}

u16 GWMgRecordGet(s16);

void func_8010E12C_marios_puzzle_party(void) {
    s32 group = HuSprGrpCreate(6, 5);
    s32 record;
    s32 started;
    s32 digit;
    s32 num;
    s32 i;
    f32 angle;
    s32 ofs;
    s32 newDigit;
    s32 newOfs;
    s32 width;
    s32 unused[8];

    func_80055024_main(group, 0, D_801160A0_marios_puzzle_party, 0);
    HuSprAttrReset(group, 0, 0xFFFF);
    HuSprAttrSet(group, 0, 0x8000);
    func_800554C4_main(group, 0, -1);
    HuSprPriSet(group, 0, 0x100);
    record = GWMgRecordGet(8);
    for (i = 1, num = 1000, started = FALSE; i < 5; i++, num /= 10) {
        func_80055024_main(group, i, D_801160A0_marios_puzzle_party, digit = record / num - record / num / 10 * 10);
        func_800550F4_main(group, i, 1);
        HuSprAttrReset(group, i, 0xFFFF);
        HuSprAttrSet(group, i, 8);
        if (!started) {
            if (digit == 0 && i != 4) {
                HuSprAttrSet(group, i, 0x8000);
            } else {
                started = TRUE;
            }
        }
        HuSprPriSet(group, i, 0x100);
        func_800554C4_main(group, i, 0);
    }
    for (num = 4, i = 1000; num >= 2; num--, i /= 10) {
        if (record / i != 0) {
            break;
        }
    }
    ofs = 58;
    num = num * 12 + 10;
    for (i = 1; i < 5; i++) {
        func_80054904_main(group, i, i * 12 - ofs + (num >> 1), 0);
    }
    func_80054904_main(group, 5, 65 - ofs + (num >> 1), 0);
    func_80054904_main(group, 0, 90 - (num >> 1), 30);
    func_80055024_main(group, 5, D_801160A4_marios_puzzle_party, 0);
    func_800550F4_main(group, 5, 0);
    HuSprAttrReset(group, 5, 0xFFFF);
    HuSprAttrSet(group, 5, 8);
    HuSprPriSet(group, 5, 0x100);
    func_800554C4_main(group, 5, 0);
    while (D_80110140_marios_puzzle_party[0] != 4) {
        HuPrcVSleep();
    }
    if (D_801160E4_marios_puzzle_party != -1 && record < D_80116128_marios_puzzle_party[0]) {
        record = D_80116128_marios_puzzle_party[0];
        for (i = 1, num = 1000, started = FALSE; i < 5; i++, num /= 10) {
            func_80055024_main(group, i, D_801160A0_marios_puzzle_party, newDigit = record / num - record / num / 10 * 10);
            func_800550F4_main(group, i, 1);
            HuSprAttrReset(group, i, 0xFFFF);
            HuSprAttrSet(group, i, 8);
            if (!started) {
                if (newDigit == 0 && i != 4) {
                    HuSprAttrSet(group, i, 0x8000);
                } else {
                    started = TRUE;
                }
            }
            HuSprPriSet(group, i, 0x100);
            func_800554C4_main(group, i, 0);
        }
        for (num = 4, i = 1000; num >= 2; num--, i /= 10) {
            if (record / i != 0) {
                break;
            }
        }
        newOfs = 58;
        width = num * 12 + 10;
        for (i = 1; i < 5; i++) {
            func_80054904_main(group, i, i * 12 - newOfs + (width >> 1), 0);
        }
        func_80054904_main(group, 5, 65 - newOfs + (width >> 1), 0);
        func_80054904_main(group, 0, 90 - (width >> 1), 30);
        angle = 0.0f;
        do {
            for (i = 0; i < 6; i++) {
                HuSprScaleSet(group, i, sindf(angle) + 1.0f, sindf(angle) + 1.0f);
            }
            HuPrcVSleep();
            angle += 9.0f;
        } while (angle < 180.0f);
        for (i = 0; i < 6; i++) {
            HuSprScaleSet(group, i, 1.0f, 1.0f);
        }
    }
    while (TRUE) {
        HuPrcVSleep();
    }
}

void func_8010E868_marios_puzzle_party(s32 group, s32 time) {
    s32 minutes;
    s32 tensSec;
    s32 seconds;
    s32 tenths;

    func_80055140_main(group, 1, minutes = time / 3600, 0);
    func_800550F4_main(group, 1, 1);
    time -= minutes * 3600;
    func_80055140_main(group, 2, 10, 0);
    func_800550F4_main(group, 2, 1);
    tensSec = time / 600;
    func_80055140_main(group, 3, tensSec, 0);
    func_800550F4_main(group, 3, 1);
    time -= tensSec * 600;
    seconds = time / 60;
    func_80055140_main(group, 4, seconds, 0);
    func_800550F4_main(group, 4, 1);
    time = time * 100 / 60 - seconds * 100;
    func_80055140_main(group, 5, 11, 0);
    func_800550F4_main(group, 5, 1);
    tenths = time / 10;
    func_80055140_main(group, 6, tenths, 0);
    func_800550F4_main(group, 6, 1);
    func_80055140_main(group, 7, time - tenths * 10, 0);
    func_800550F4_main(group, 7, 1);
}

void func_8010EAA0_marios_puzzle_party(void) {
    s32 group = HuSprGrpCreate(8, 5);
    s32 i;
    s32 x;

    func_80055024_main(group, 0, D_801160A8_marios_puzzle_party, 0);
    HuSprAttrReset(group, 0, 0xFFFF);
    HuSprAttrSet(group, 0, 0x8000);
    func_800554C4_main(group, 0, -1);
    HuSprPriSet(group, 0, 0x100);
    func_80054904_main(group, 0, 215, 30);
    D_80116160_marios_puzzle_party = 5400;
    for (i = 1, x = 0; i < 8; i++) {
        func_800550F4_main(group, i, 1);
        func_80055024_main(group, i, D_801160A8_marios_puzzle_party, 0);
        HuSprAttrReset(group, i, 0xFFFF);
        HuSprAttrSet(group, i, 8);
        HuSprPriSet(group, i, 0x100);
        func_800554C4_main(group, i, 0);
        func_80054904_main(group, i, x, 0);
        switch (i) {
            case 1:
                x += 4;
                break;
            case 4:
                x += 8;
                break;
            default:
                x += 12;
                break;
        }
    }
    func_8010E868_marios_puzzle_party(group, D_80116160_marios_puzzle_party * 2);
    while (func_800E6E8C_minigame() != 2) {
        HuPrcVSleep();
    }
    while (D_80116160_marios_puzzle_party != 0 && D_80116168_marios_puzzle_party[0] == 0) {
        func_8010E868_marios_puzzle_party(group, D_80116160_marios_puzzle_party * 2);
        HuPrcVSleep();
        D_80116160_marios_puzzle_party--;
    }
    func_8010E868_marios_puzzle_party(group, D_80116160_marios_puzzle_party * 2);
    omDelPrcObj(NULL);
}

void func_8010ECD8_marios_puzzle_party(void) {
    s32 x = (s32)HuPrcCurrentGet()->user_data;
    s32 group = HuSprGrpCreate(1, 5);
    f32 posX;
    f32 y;
    f32 vel;

    func_80055024_main(group, 0, D_801160AC_marios_puzzle_party, 0);
    HuSprAttrReset(group, 0, 0xFFFF);
    HuSprAttrSet(group, 0, 8);
    HuSprScaleSet(group, 0, 0.8f, 0.8f);
    posX = x;
    while (TRUE) {
        HuPrcSleep((u8)(rand8() % 30) + 300);
        if (D_80116160_marios_puzzle_party < 300 || D_80116168_marios_puzzle_party[0] != 0) {
            break;
        }
        y = -30.0f;
        vel = 0.0f;
        do {
            vel += 0.3f;
            if (vel > 7.0f) {
                vel = 7.0f;
            }
            y += vel;
            func_80054904_main(group, 0, posX, y);
            HuPrcVSleep();
        } while (y < 270.0f);
    }
    omDelPrcObj(NULL);
}

void func_8010EEB0_marios_puzzle_party(void) {
    s32 i;

    for (i = 0; i < D_80116100_marios_puzzle_party; i++) {
        if (D_80116168_marios_puzzle_party[i] == 0) {
            omDelPrcObj(D_801163D8_marios_puzzle_party[i]);
        }
    }
}

extern s16 D_800EB932_minigame;
extern u16 D_800D530C_main;
extern s16 D_80110164_marios_puzzle_party;
void func_800E6E4C_minigame(s32);
u16 func_800E6E9C_minigame(void);
void func_800E6F1C_minigame(void);
u8 func_800E6F40_minigame(void);
u16 GWMgRecordGet(s16);

void func_8010EF30_marios_puzzle_party(void) {
    s32 tie = FALSE;
    s32 timer = 0;
    u8 *result;
    Process *process;
    s32 running;
    s32 winner;
    s32 best;
    s32 count;
    s32 pick;
    s32 i;

    D_801160E4_marios_puzzle_party = -1;
    result = D_80110140_marios_puzzle_party;
    func_800E6E4C_minigame(0);
    D_800EB932_minigame = 60;
    for (count = 0; count < 4; count++) {
        D_801161C8_marios_puzzle_party[count] = 240;
    }
    if (D_80116158_marios_puzzle_party == 2) {
        count = 4;
        process = omAddPrcObj(func_8010A0D8_marios_puzzle_party, 0x4001, 0x800, 0);
        HuPrcChildLink(HuPrcCurrentGet(), process);
        process->user_data = (void *)count;
    } else {
        for (count = 0; count < 4; count++) {
            process = omAddPrcObj(func_8010A0D8_marios_puzzle_party, 0x4001, 0x800, 0);
            HuPrcChildLink(HuPrcCurrentGet(), process);
            process->user_data = (void *)count;
        }
    }
    HuPrcChildWait();
    while (D_801161C8_marios_puzzle_party[0] > 0) {
        for (count = 0; count < 4; count++) {
            D_801161C8_marios_puzzle_party[count] -= 5;
        }
        HuPrcVSleep();
    }
    for (count = 0; count < 4; count++) {
        D_801161C8_marios_puzzle_party[count] = 0;
    }
    running = TRUE;
    while (running) {
        switch (func_800E6F40_minigame()) {
            case 0:
                func_800E6F1C_minigame();
                break;
            case 1:
                break;
            case 2:
                for (i = 0, best = 0, winner = 0, tie = FALSE; i < D_80116100_marios_puzzle_party; i++) {
                    if (D_80116128_marios_puzzle_party[i] >= D_8011615C_marios_puzzle_party) {
                        if (best < D_80116128_marios_puzzle_party[i]) {
                            best = D_80116128_marios_puzzle_party[i];
                            winner = i;
                            tie = FALSE;
                        } else if (best == D_80116128_marios_puzzle_party[i]) {
                            tie = TRUE;
                        }
                    }
                }
                if (best != 0) {
                    if (!tie) {
                        D_801160E4_marios_puzzle_party = winner;
                        func_8010EEB0_marios_puzzle_party();
                        func_800E6F1C_minigame();
                    } else {
                        for (i = 0, count = 0; i < 4; i++) {
                            count += D_80116128_marios_puzzle_party[i] == best;
                        }
                        pick = rand8() * (1.0f / 256.0f) * count;
                        for (i = 0, count = 0; i < 4; i++) {
                            if (D_80116128_marios_puzzle_party[i] == best) {
                                if (pick == count) {
                                    D_801160E4_marios_puzzle_party = i;
                                    func_8010EEB0_marios_puzzle_party();
                                    func_800E6F1C_minigame();
                                    break;
                                }
                                count++;
                            }
                        }
                    }
                }
                if (D_80116158_marios_puzzle_party != 2) {
                    for (i = 0, count = 0; i < D_80116100_marios_puzzle_party; i++) {
                        if (D_80116168_marios_puzzle_party[i] == 0) {
                            winner = i;
                            count++;
                        }
                    }
                    if (count == 1) {
                        D_801160E4_marios_puzzle_party = winner;
                        func_8010EEB0_marios_puzzle_party();
                        func_800E6F1C_minigame();
                    }
                }
                for (i = 0; i < D_80116100_marios_puzzle_party; i++) {
                    if (D_80116168_marios_puzzle_party[i] == 0) {
                        break;
                    }
                }
                if (i >= D_80116100_marios_puzzle_party) {
                    func_8010EEB0_marios_puzzle_party();
                    func_800E6F1C_minigame();
                }
                if (D_80116158_marios_puzzle_party == 2 && D_80116160_marios_puzzle_party == 0) {
                    D_801160E4_marios_puzzle_party = 0;
                    func_8010EEB0_marios_puzzle_party();
                    func_800E6F1C_minigame();
                }
                break;
            case 3:
                if (func_800E6E9C_minigame() == 1) {
                    if (D_80116158_marios_puzzle_party == 2) {
                        if (D_80116128_marios_puzzle_party[0] > D_8011615C_marios_puzzle_party) {
                            D_80116128_marios_puzzle_party[0] = D_8011615C_marios_puzzle_party;
                        }
                        if (D_801160E4_marios_puzzle_party != -1) {
                            if (GWMgRecordGet(8) < D_80116128_marios_puzzle_party[0]) {
                                tie = TRUE;
                                result[4] = 1;
                                GWMgRecordSet(8, D_80116128_marios_puzzle_party[0]);
                                timer = 0;
                                D_80110164_marios_puzzle_party = 0x73;
                            } else {
                                tie = FALSE;
                                timer = 0;
                                D_80110164_marios_puzzle_party = 0x64;
                            }
                        } else {
                            timer = 0;
                            D_80110164_marios_puzzle_party = 0x6B;
                        }
                        result[6] = 9;
                    } else if (D_801160E4_marios_puzzle_party != -1) {
                        D_80110164_marios_puzzle_party = 0x96;
                        result[6] = 0;
                        result[0x18] = D_801160E4_marios_puzzle_party;
                        GwPlayer[D_801160E4_marios_puzzle_party].bonusCoin += 10;
                    } else {
                        D_80110164_marios_puzzle_party = 0xA0;
                        result[6] = 4;
                    }
                }
                break;
            case 4:
                if (D_80116158_marios_puzzle_party == 2 && --timer == -1) {
                    if (D_801160E4_marios_puzzle_party != -1) {
                        if (tie) {
                            HuAudSeqPlay(0x6A);
                        } else {
                            HuAudSeqPlay(0x65);
                        }
                    } else {
                        HuAudSeqPlay(0x6B);
                    }
                }
                break;
            case 5:
                running = FALSE;
                break;
        }
        HuPrcVSleep();
    }
    D_800D530C_main = 1;
    while (TRUE) {
        HuPrcVSleep();
    }
}
