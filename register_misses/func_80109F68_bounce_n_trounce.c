@@SYM D_8010AEB2_bounce_n_trounce = 0x8010AEB2;
@@SYM D_8010AD8A_bounce_n_trounce = 0x8010AD8A;
extern s8 D_8010ABB6_bounce_n_trounce;
extern u8 D_8010ABC8_bounce_n_trounce[];
extern u16 D_8010AD88_bounce_n_trounce;
extern u16 D_8010AD8A_bounce_n_trounce;
extern u16 D_8010AEB0_bounce_n_trounce;
extern u16 D_8010AEB2_bounce_n_trounce;
extern f32 D_8010AEB4_bounce_n_trounce;
extern f32 D_8010AEB8_bounce_n_trounce;
extern u16 D_8010AEBE_bounce_n_trounce;

void func_80109F68_bounce_n_trounce(omObjData *obj) {
    omObjData *player;
    omObjData *target;
    f32 dist;
    f32 diff;
    s32 i;

    switch ((u16)D_8010AECA_bounce_n_trounce) {
        case 0:
            D_8010AED4_bounce_n_trounce->work[0] = 0;
            D_8010AEB0_bounce_n_trounce = 45;
            D_8010AECA_bounce_n_trounce = 1;
            for (i = 0; i < 4; i++) {
                ((BounceWork *)D_8010AEDC_bounce_n_trounce[i]->data)->unk74 = 50.0f;
            }
            break;
        case 1:
            if (D_8010AEB0_bounce_n_trounce == 0) {
                if (D_8010AD88_bounce_n_trounce == 1) {
                    D_8010AECA_bounce_n_trounce = D_8010AEB2_bounce_n_trounce;
                }
            } else {
                D_8010AEB0_bounce_n_trounce--;
            }
            if (D_8010AD88_bounce_n_trounce == 0) {
                if (D_8010AEBC_bounce_n_trounce != 0) {
                    if ((u16)func_80108994_bounce_n_trounce() == 1) {
                        if (D_8010AEBC_bounce_n_trounce == 1) {
                            for (i = 0; i < 4; i++) {
                                if (((BounceWork *)D_8010AEDC_bounce_n_trounce[i]->data)->unk02 == 4) {
                                    D_8010AEBE_bounce_n_trounce = i;
                                    D_8010ABC8_bounce_n_trounce[0] = D_8010AEBE_bounce_n_trounce;
                                    D_8010AEB2_bounce_n_trounce = 3;
                                    D_8010AD88_bounce_n_trounce = 1;
                                }
                            }
                        } else {
                            D_8010ABB6_bounce_n_trounce = 4;
                            D_8010AEB2_bounce_n_trounce = 2;
                            D_8010AD88_bounce_n_trounce = 1;
                        }
                    }
                } else {
                    D_8010ABB6_bounce_n_trounce = 4;
                    D_8010AEB2_bounce_n_trounce = 2;
                    D_8010AD88_bounce_n_trounce = 1;
                }
            }
            break;
        case 2:
            func_800E6F0C_minigame(4);
            for (i = 0; i < 4; i++) {
                omObjData *loser = D_8010AEDC_bounce_n_trounce[i];

                if (((BounceWork *)loser->data)->unk02 == 4) {
                    func_8001C624_main(loser->model[1], HmfModelData[loser->motion[5]].unk02, 0, 6, 0);
                }
            }
            D_8010AECA_bounce_n_trounce = 6;
            break;
        case 3:
            player = D_8010AEDC_bounce_n_trounce[D_8010AEBE_bounce_n_trounce];
            D_8010AEB8_bounce_n_trounce = 1350.0f;
            dist = HuSqrtf(player->trans.x * player->trans.x + player->trans.z * player->trans.z);
            if (dist > 560.0f && (player->trans.z > 0.0f || player->trans.x > 0.0f)) {
                D_8010AEB8_bounce_n_trounce += (dist - 560.0f) / 113.0f * 400.0f;
            }
            D_8010AEB4_bounce_n_trounce = (D_8010AEB8_bounce_n_trounce - CZoom) / 30.0f;
            target = D_8010AEDC_bounce_n_trounce[D_8010AEBE_bounce_n_trounce];
            func_8001C624_main(target->model[1], HmfModelData[target->motion[2]].unk02, 0, 6, 0);
            D_8010AECA_bounce_n_trounce = 4;
            break;
        case 4:
            CZoom += D_8010AEB4_bounce_n_trounce;
            if (CZoom < D_8010AEB8_bounce_n_trounce) {
                CZoom = D_8010AEB8_bounce_n_trounce;
                D_8010AECA_bounce_n_trounce = 5;
            }
            if (D_8010AD8A_bounce_n_trounce == 0) {
                player = D_8010AEDC_bounce_n_trounce[D_8010AEBE_bounce_n_trounce];
                if (player->rot.y >= 360.0f) {
                    player->rot.y -= 360.0f;
                }
                if (player->rot.y < 0.0f) {
                    player->rot.y += 360.0f;
                }
                diff = CRot.y + 0.0f - player->rot.y;
                if (diff < 0.0f) {
                    diff += 360.0f;
                }
                if (diff < 180.0f) {
                    if (diff > 8.0f) {
                        player->rot.y += 8.0f;
                    } else {
                        player->rot.y += diff;
                    }
                } else {
                    if (360.0f - diff > 8.0f) {
                        player->rot.y -= 8.0f;
                    } else {
                        player->rot.y -= 360.0f - diff;
                    }
                }
                Hu3DModelRotSet(player->model[1], player->rot.x, player->rot.y, player->rot.z);
                if (fabs(player->rot.y - (CRot.y + 0.0f)) < 0.1f) {
                    func_8001C624_main(player->model[1], HmfModelData[player->motion[1]].unk02, 0, 6, 0);
                    D_8010AD8A_bounce_n_trounce = 1;
                }
            }
            break;
        case 5:
            target = D_8010AEDC_bounce_n_trounce[D_8010AEBE_bounce_n_trounce];
            func_8001C624_main(target->model[1], HmfModelData[target->motion[4]].unk02, 0, 6, 0);
            func_800E6F0C_minigame(4);
            func_80045ED0_main(D_800A178C_main[GwPlayer[D_8010AEBE_bounce_n_trounce].chr][0] | 0x2F);
            GwPlayer[D_8010AEBE_bounce_n_trounce].bonusCoin = 10;
            D_8010AECA_bounce_n_trounce = 6;
            break;
        case 6:
            omDelObj(obj);
            D_8010AEC4_bounce_n_trounce = NULL;
            break;
    }
}
