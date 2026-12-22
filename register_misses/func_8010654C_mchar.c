extern s32 D_80107120_mchar[];
//DECLS_END
void func_8010654C_mchar(s16 page) {
    s16 i;
    void *data;
    s32 tag = 0x2AC;

    for (i = 0; i < 8; i++) {
        D_80107A60_mchar[i][0] = func_8000B108_main(D_80107120_mchar[(i + page) * 2], tag);
        func_80017790_main(D_80107A60_mchar[i][0], 0, i, func_80017BB8_main(i, 0xA3));
        func_8001C514_main(D_80107A60_mchar[i][0]);
        D_80107A60_mchar[i][1] = func_8000B108_main(D_80107120_mchar[(i + page) * 2 + 1], tag);
        func_80017790_main(D_80107A60_mchar[i][1], 1, i, func_80017BB8_main(i, 0xA4));
        func_8001C514_main(D_80107A60_mchar[i][1]);
        if (D_80107AA0_mchar[i][0] != -1) {
            func_8002D4B8_main(D_80107AA0_mchar[i][0]);
        }
        if (D_80107AA0_mchar[i][1] != -1) {
            func_8002D4B8_main(D_80107AA0_mchar[i][1]);
        }
        data = DataReadTemp(func_80017BB8_main(i, 0));
        D_80107AA0_mchar[i][0] = func_8001F1FC_main(data, 0);
        DataCloseTemp(data);
        D_80107AA0_mchar[i][1] = -1;
        func_8001F304_main(D_80107A60_mchar[i][0], D_80107AA0_mchar[i][0]);
    }
}