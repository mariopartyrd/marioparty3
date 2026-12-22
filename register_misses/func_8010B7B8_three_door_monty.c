
void func_8000BD50_main(u16, s16);
extern s16 D_8010D256_three_door_monty;
extern s16 D_8010EC40_three_door_monty;

void func_8010B7B8_three_door_monty(omObjData *obj) {
    ThreeDoorMontyPlayer *player[4];
    omObjData *playerObj[4];
    CoconutConkWork *digit;
    s16 count;
    s16 state;
    s32 no;
    s32 col;
    u8 i;

    no = obj->work[0] * 4;
    col = obj->work[1] + 13;
    digit = &D_8010D260_three_door_monty[no + col];
    for (i = 0; i < 4; i++) {
        player[i] = &D_8010D2E4_three_door_monty[i];
        playerObj[i] = player[i]->obj;
    }
    switch (D_8010EC30_three_door_monty) {
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
            func_8000BB94_main(digit->unk_42);
            break;
        case 7:
            func_8000BB94_main(digit->unk_42);
            if (obj->work[1] != 1) {
                digit->unk_04 = (u8)(rand8() % 10);
            }
            D_8010EC40_three_door_monty = 0;
            break;
        case 8:
        case 10:
        case 11:
        case 13:
            count = 0;
            for (i = 0; i < 4; i++) {
                if (player[i]->state == 0 || player[i]->state == 3) {
                    count++;
                }
            }
            if (count >= 2) {
                state = player[obj->work[0]]->state;
                if ((state == 0 || state == 3) && D_8010EC3C_three_door_monty > 0) {
                    func_8000BB54_main(digit->unk_42);
                    if (D_8010EC40_three_door_monty == 0) {
                        D_8010D256_three_door_monty = HuAudFXPlay(0x454);
                        D_8010EC40_three_door_monty = 1;
                    }
                    if (obj->work[1] == 1) {
                        digit->unk_04 = 11;
                        func_8000BD50_main(digit->unk_42, digit->unk_04);
                    } else {
                        digit->unk_04++;
                        if (digit->unk_04 >= 10) {
                            digit->unk_04 = 0;
                        }
                        switch (obj->work[1]) {
                            case 0:
                                if (D_8010EC32_three_door_monty < 50) {
                                    digit->unk_04 = player[obj->work[0]]->time / 1000;
                                }
                                break;
                            case 2:
                                if (D_8010EC32_three_door_monty < 40) {
                                    digit->unk_04 = player[obj->work[0]]->time / 100 % 10;
                                }
                                break;
                            case 3:
                                if (D_8010EC32_three_door_monty < 30) {
                                    digit->unk_04 = player[obj->work[0]]->time / 10 % 10;
                                    if (D_8010EC40_three_door_monty == 1) {
                                        HuAudFXStop(D_8010D256_three_door_monty);
                                        D_8010EC40_three_door_monty = 2;
                                    }
                                    if (D_8010EC3C_three_door_monty == 1) {
                                        D_8010EC3C_three_door_monty = 2;
                                    }
                                }
                                break;
                        }
                        func_8000BD50_main(digit->unk_42, digit->unk_04);
                    }
                }
            } else if (D_8010EC3C_three_door_monty == 1) {
                D_8010EC3C_three_door_monty = 2;
            }
            break;
    }
}
