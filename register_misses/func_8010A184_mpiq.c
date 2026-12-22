void func_8010A184_mpiq(s32 arg0) {
    s32 list[4];
    s32 i;
    s32 sum;
    s32 cmp;
    s32 cnt;
    s32 val;
    for (i = 0; i < 256; i++) {
        D_8010CC10_mpiq[i] = 0;
    }
    switch (D_8010CA50_mpiq[arg0]) {
        case 0x5300:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = D_8010CBB8_mpiq[arg0] - 0x531B;
            D_8010D010_mpiq = D_8010C6BC_mpiq[sum];
            break;
        case 0x5302:
            sum = D_8010CBB8_mpiq[arg0] - 0x1C60;
            D_8010D010_mpiq = 0x533B - func_800E905C_minigame(sum);
            if (D_8010C9F8_mpiq != 0) {
                D_8010D010_mpiq = 0x5337;
            }
            break;
        case 0x5304:
            D_8010CBA0_mpiq[arg0] |= 1;
            D_8010D010_mpiq = GWMgRecordGet(0);
            break;
        case 0x5306:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(2);
            break;
        case 0x5308:
            D_8010CBA0_mpiq[arg0] |= 0x20;
            D_8010D010_mpiq = GWMgRecordGet(4);
            break;
        case 0x530A:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(3) * 2;
            break;
        case 0x530C:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(5);
            break;
        case 0x530E:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(6);
            break;
        case 0x5310:
            D_8010CBA0_mpiq[arg0] |= 4;
            D_8010D010_mpiq = GWMgRecordGet(7);
            break;
        case 0x5312:
            D_8010D010_mpiq = D_8010CBF8_mpiq + 0x532B;
            break;
        case 0x5314:
            D_8010D010_mpiq = D_8010CBF8_mpiq + 0x5331;
            break;
        case 0x5316:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = D_8010CBB8_mpiq[arg0] - 0x532B;
            D_8010D010_mpiq = GwCommon.unk1F[sum].total;
            break;
        case 0x5318:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = D_8010CBB8_mpiq[arg0] - 0x5331;
            D_8010D010_mpiq = GwCommon.unk55[sum].total;
            break;
        case 0x5400:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = 0;
            for (i = 0; i < 4; i++) {
                sum += GwPlayer[i].star & 0x7F;
            }
            D_8010D010_mpiq = sum;
            break;
        case 0x5402:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = 0;
            for (i = 0; i < 4; i++) {
                sum += GwPlayer[i].coin;
            }
            D_8010D010_mpiq = sum;
            break;
        case 0x5404:
        case 0x5412:
        case 0x5414:
        case 0x5416:
        case 0x5418:
            sum = 1000;
            if (D_8010CA50_mpiq[arg0] == 0x5404 || D_8010CA50_mpiq[arg0] == 0x5412 || D_8010CA50_mpiq[arg0] == 0x5414) {
                sum = 0;
            }
            for (i = 0; i < 4; i++) {
                switch (D_8010CA50_mpiq[arg0]) {
                    case 0x5404:
                        val = GwPlayer[i].gamePrize;
                        break;
                    case 0x5412:
                    case 0x5416:
                        val = GwPlayer[i].star & 0x7F;
                        break;
                    default:
                        val = GwPlayer[i].coin;
                        break;
                }
                if (D_8010CA50_mpiq[arg0] == 0x5404 || D_8010CA50_mpiq[arg0] == 0x5412 || D_8010CA50_mpiq[arg0] == 0x5414) {
                    cmp = sum < val;
                } else {
                    cmp = val < sum;
                }
                if (cmp) {
                    sum = val;
                }
            }
            cnt = 0;
            for (i = 0; i < 4; i++) {
                switch (D_8010CA50_mpiq[arg0]) {
                    case 0x5404:
                        val = GwPlayer[i].gamePrize;
                        break;
                    case 0x5412:
                    case 0x5416:
                        val = GwPlayer[i].star & 0x7F;
                        break;
                    default:
                        val = GwPlayer[i].coin;
                        break;
                }
                if (val == sum) {
                    list[cnt++] = i;
                }
            }
            sum = rand8() % cnt;
            D_8010D010_mpiq = GwPlayer[list[sum]].chr + 0x1C60;
            break;
        case 0x5406:
        case 0x5408:
        case 0x540A:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = 0;
            for (i = 0; i < 4; i++) {
                switch (D_8010CA50_mpiq[arg0]) {
                    case 0x5406:
                        sum += GwPlayer[i].stats.prize.redPrize & 0x7F;
                        break;
                    case 0x5408:
                        sum += GwPlayer[i].stats.prize.bluePrize & 0x7F;
                        break;
                    default:
                        sum += GwPlayer[i].stats.prize.hatenaPrize & 0x7F;
                        break;
                }
            }
            D_8010D010_mpiq = sum;
            break;
        case 0x540C:
            D_8010CBA0_mpiq[arg0] |= 1;
            D_8010D010_mpiq = GwSystem.bank_coins;
            break;
        case 0x540E:
            D_8010CBA0_mpiq[arg0] |= 1;
            D_8010D010_mpiq = arg0 + D_8010C9FC_mpiq + 1;
            break;
        case 0x5410:
            D_8010CBA0_mpiq[arg0] |= 1;
            D_8010D010_mpiq = (GwSystem.current_turn + 1) & 0x7F;
            break;
        case 0x541A:
        case 0x541C:
            D_8010CBA0_mpiq[arg0] |= 1;
            sum = D_8010CBB8_mpiq[arg0] - 0x1C60;
            for (i = 0; i < 4; i++) {
                if (GwPlayer[i].chr == sum) {
                    break;
                }
            }
            if (D_8010CA50_mpiq[arg0] == 0x541A) {
                D_8010D010_mpiq = GwPlayer[i].coin;
            } else {
                D_8010D010_mpiq = GwPlayer[i].star & 0x7F;
            }
            break;
    }
    D_8010CBD0_mpiq[arg0] = D_8010CA50_mpiq[arg0] + 1;
}
