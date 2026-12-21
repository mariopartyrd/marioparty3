void func_80108F74_msetup(void) {
    u8 order[4];
    s16 type;
    u8 partner;
    s8 star;
    s32 n;
    s32 i;
    u8 tmp;
    u32 r;
    u8 c;
    u32 a;
    u32 b;
    GwSystem.current_board_index = D_80119478_msetup[GwStory.unk0];
    GwSystem.current_game_length = 0;
    type = D_80119488_msetup[GwStory.unk0];
    star = 0;
    if (type == 1) {
        GwSystem.total_turns = 20;
        star = 5;
    } else {
        GwSystem.total_turns = 15;
    }
    GwPlayer[0].chr = GwStory.unk1;
    GwPlayer[0].star = star;
    GwPlayer[0].pad = D_8011A948_msetup;
    GwPlayer[0].cpu_difficulty = 1;
    GwPlayer[0].stat = 0;
    GwPlayer[0].coin = 0;
    partner = D_80119498_msetup[GwStory.unk0];
    if (partner == GwStory.unk1) {
        partner = 1;
    }
    n = 0;
    if (type == 1) {
        GwPlayer[1].chr = partner;
        GwPlayer[1].star = star;
        GwPlayer[1].pad = D_8011AA30_msetup[1];
        GwPlayer[1].cpu_difficulty = GwStory.unk2;
        GwPlayer[1].stat = 1;
        GwPlayer[1].coin = 0;
        return;
    }
    c = 0;
    do {
        if (c != GwStory.unk1) {
            if (c != partner) {
                order[n++] = c;
            }
        }
        c++;
    } while (n < 4);
    for (n = 0x60; n != 0; n--) {
        r = ((u32 (*)(void))func_801061E0_msetup)();
        a = r & 3;
        b = (r >> 2) & 3;
        tmp = order[a];
        order[a] = order[b];
        order[b] = tmp;
    }
    i = 1;
    if (GwStory.unk0 >= 11) {
        GwPlayer[i].chr = partner;
        GwPlayer[i].star = star;
        GwPlayer[i].pad = D_8011AA30_msetup[i];
        GwPlayer[i].cpu_difficulty = GwStory.unk2;
        GwPlayer[i].stat = 1;
        GwPlayer[i].coin = 0;
        i++;
    }
    for (n = 0; i < 4; i++, n++) {
        GwPlayer[i].chr = order[n];
        GwPlayer[i].star = star;
        GwPlayer[i].pad = D_8011AA30_msetup[i];
        GwPlayer[i].cpu_difficulty = GwStory.unk2;
        GwPlayer[i].stat = 1;
        GwPlayer[i].coin = 0;
    }
}
