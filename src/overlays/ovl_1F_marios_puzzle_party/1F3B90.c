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
    /* 0x00 */ char unk00[0x10];
    /* 0x10 */ s32 state;
} MarioPuzzleCell; // sizeof 0x14
extern MarioPuzzleCell D_801102E0_marios_puzzle_party[][6][40];

extern s32 D_801160E8_marios_puzzle_party;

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
void func_80105D50_marios_puzzle_party(s32, s32, s32, s32, s32);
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
extern MpBoardOrigin D_80110080_marios_puzzle_party[];

void func_80105D50_marios_puzzle_party(s32 board, s32 type, s32 kind, s32 row, s32 col) {
    MpCellView *cell;
    MpCellView *next;

    cell = (MpCellView *)&D_801102E0_marios_puzzle_party[board][row][col];
    cell->unkC = type;
    cell->unk4 = D_80110080_marios_puzzle_party[board].x + row * 14;
    cell->unk8 = D_80110080_marios_puzzle_party[board].y - col * 7;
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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80105FCC_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010604C_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80106A44_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80106ACC_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80106BB0_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80106C98_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80106E40_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80107000_marios_puzzle_party);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80107224_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80107400_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80107880_marios_puzzle_party);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80107CBC_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80108568_marios_puzzle_party);

typedef struct MpDropPair {
    /* 0x00 */ char unk00[8];
    /* 0x08 */ s32 typeA;
    /* 0x0C */ s32 typeB;
    /* 0x10 */ char unk10[4];
    /* 0x14 */ s32 row;
    /* 0x18 */ s32 col;
    /* 0x1C */ s32 unk1C;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ char unk24[8];
    /* 0x2C */ f32 x;
    /* 0x30 */ f32 y;
} MpDropPair;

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80108A50_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80108BB0_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80108C80_marios_puzzle_party);

void func_8010913C_marios_puzzle_party(void) {
    func_80019C00_main(HuPrcCurrentGet()->user_data);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80109160_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010961C_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_801098A0_marios_puzzle_party);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80109D24_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010A0D8_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010A4B4_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010A588_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010A958_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010AD20_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010CF4C_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010CFF8_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010D290_marios_puzzle_party);

void func_8010D46C_marios_puzzle_party(void) {
    func_80019C00_main(HuPrcCurrentGet()->user_data);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010D490_marios_puzzle_party);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010D9AC_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010DB98_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010E12C_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010E868_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010EAA0_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010ECD8_marios_puzzle_party);

void func_8010EEB0_marios_puzzle_party(void) {
    s32 i;

    for (i = 0; i < D_80116100_marios_puzzle_party; i++) {
        if (D_80116168_marios_puzzle_party[i] == 0) {
            omDelPrcObj(D_801163D8_marios_puzzle_party[i]);
        }
    }
}

INCLUDE_RODATA("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", D_801102B4_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010EF30_marios_puzzle_party);
