void func_8010CFF8_aces_high(void) {
    u16 alive[4];
    s32 i;
    s32 total = 0;
    u16 count = 0;
    s16 best = 0;
    AcesHighAIWork *work;
    s16 score;

    if (D_8010DE90_aces_high != 1) {
        D_8010DE90_aces_high = 0;
        for (i = 0; i < 4; i++) {
            work = D_8010DE68_aces_high[i]->data;
            total++;
            if (work->unk00 != 4 && work->unk00 != 5 && work->unk00 != 6) {
                alive[count++] = i;
            }
        }
        if (total == 4) {
            D_8010DE90_aces_high = 1;
            D_8010DE8E_aces_high = -1;
            for (i = 0; i < count; i++) {
                work = D_8010DE68_aces_high[alive[i]]->data;
                score = work->unk26;
                if (score > best) {
                    best = score;
                }
            }
            for (i = 0; i < count; i++) {
                work = D_8010DE68_aces_high[alive[i]]->data;
                if (work->unk26 == best) {
                    if (D_8010DE8E_aces_high != -1) {
                        D_8010DE8E_aces_high = -1;
                        return;
                    }
                    D_8010DE8E_aces_high = alive[i];
                }
            }
            if (count != 0 && D_8010DE8E_aces_high != -1) {
                omObjData **winner = D_8010DE68_aces_high;
                winner = &winner[D_8010DE8E_aces_high];
                work = (*winner)->data;
                work->state = 5;
                work->unk9C.x = 0.0f;
                work->unk9C.y = 0.0f;
                work->unk9C.z = 0.0f;
            }
        }
    }
}
