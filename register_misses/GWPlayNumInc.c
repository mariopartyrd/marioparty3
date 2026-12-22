void GWPlayNumInc(s16 board) {
    u8 *record = GWBoardRecordGet(board);
    s32 n;
    if (board < 0) {
        board = GwSystem.current_board_index;
    }
    if (board < 8) {
        u32 v = *record + 1;
        *record = (v > 999) ? 999 : (v < 0) ? 0 : v;
    }
}
