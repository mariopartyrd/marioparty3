s32 func_8003D890_main(GAMEMES *gMes, Gfx **arg1) {
    UnkGMesFx *fx;
    s32 i;
    s32 ret;
    s32 n;
    f32 s;
    s16 m;
    s32 k;
    ret = func_8003C058_main(gMes);
    n = 6;
    switch (gMes->unk08) {
        case 0:
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            for (i = 0; i < n; i++) {
                fx = &D_800B1BC0_main[i];
                fx->unk00 = i * 22 - (n - 1) * 11;
                fx->unk04 = 0.0f;
                m = i + 1;
                HuSprScaleSet(gMes->strGId[0], m, 1.0f, 1.0f);
                func_80055458_main(gMes->strGId[0], m, 0xE1);
                func_80054904_main(gMes->strGId[0], m, fx->unk00, fx->unk04);
            }
            gMes->unk08 = 1;
            break;
        case 1:
            gMes->unk08 = 2;
            break;
        case 2:
            if (gMes->unk04 >= 30) {
                gMes->unk08 = 5;
                gMes->unk0C = 0;
                gMes->unk0A = 0;
            }
            func_80054904_main(gMes->strGId[0], 0, 0xA0, 0x78);
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            gMes->stat = 2;
            if (gMes->unk04 >= 61) {
                for (i = 0; i < n; i++) {
                    m = i + 1;
                    HuSprAttrSet(gMes->strGId[0], m, 0x8000);
                    HuSprScaleSet(gMes->strGId[0], m, 1.0f, 1.0f);
                }
                gMes->unk0C = 0;
                gMes->unk08 = 6;
            } else {
                for (i = 0; i < n; i++) {
                    fx = &D_800B1BC0_main[i];
                    fx->unk28 += 28.0f;
                    if (fx->unk28 > 360.0f) {
                        fx->unk28 -= 360.0f;
                    }
                    s = cosdf(fx->unk28);
                    if (s < 0.0f) {
                        s = -s;
                        k = (s16)(i + 1);
                        HuSprAttrSet(gMes->strGId[0], k, 2);
                    } else {
                        k = (s16)(i + 1);
                        HuSprAttrReset(gMes->strGId[0], k, 2);
                    }
                    HuSprScaleSet(gMes->strGId[0], k, 1.0f, s);
                }
            }
            s = gMes->unk0C / 30.0f;
            if (s > 1.0f) {
                s = 1.0f;
            }
            gMes->unk0C++;
            gMes->unk60 = 160.0f - ((n + 2) * 11 + 240) * s;
            gMes->unk64 = 120.0f;
            func_80054904_main(gMes->strGId[0], 0, gMes->unk60, 0x78);
            break;
        case 6:
            break;
        case 7:
            break;
    }
    return ret;
}
