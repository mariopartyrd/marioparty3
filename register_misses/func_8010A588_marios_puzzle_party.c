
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
        y += 3;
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
