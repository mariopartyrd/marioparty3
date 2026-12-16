#include "common.h"
#include "mallocblock.h"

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
extern s32 D_801160E8_marios_puzzle_party;
extern s32 D_80116118_marios_puzzle_party[];
extern s32 D_80116158_marios_puzzle_party;
extern s32 D_8011615C_marios_puzzle_party;
extern s32 D_80116178_marios_puzzle_party[];
extern s32 D_80116188_marios_puzzle_party[];
extern s32 D_80116198_marios_puzzle_party[];
extern s32 D_801161A8_marios_puzzle_party[];
extern s32 D_801161C8_marios_puzzle_party[];
extern s32 D_801168A0_marios_puzzle_party[];
typedef struct MarioPuzzlePair {
    /* 0x00 */ s32 a;
    /* 0x04 */ s32 b;
} MarioPuzzlePair;
extern MarioPuzzlePair D_801167B0_marios_puzzle_party[];
extern s32 D_80110080_marios_puzzle_party[4][2];
extern s32 D_801100A0_marios_puzzle_party[4][2];
void func_8000BC48_main(u16, s32);
void func_8000B880_main(s16, f32, f32, f32);
void func_80105D50_marios_puzzle_party(s32, s32, s32, s32, s32);
void func_8010E12C_marios_puzzle_party(void);
void func_8010EAA0_marios_puzzle_party(void);
void func_8010ECD8_marios_puzzle_party(void);
void func_8010F570_marios_puzzle_party(s32);
void func_8010F678_marios_puzzle_party(s32, s32);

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
    /* 0x00 */ char unk00[0xC];
    /* 0x0C */ s32 unk0C;
    /* 0x10 */ s32 state;
} MarioPuzzleCell; // sizeof 0x14
extern MarioPuzzleCell D_801102E0_marios_puzzle_party[][6][40];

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80105C98_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80105D50_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80105E88_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80105FCC_marios_puzzle_party);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80107BB0_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80107CBC_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80108568_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_801088F4_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80108A50_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80108BB0_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80108C80_marios_puzzle_party);

void func_8010913C_marios_puzzle_party(void) {
    func_80019C00_main(HuPrcCurrentGet()->user_data);
}

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80109160_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010961C_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_801098A0_marios_puzzle_party);

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_80109C04_marios_puzzle_party);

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

INCLUDE_ASM("asm/nonmatchings/overlays/ovl_1F_marios_puzzle_party/1F3B90", func_8010D8E8_marios_puzzle_party);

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
