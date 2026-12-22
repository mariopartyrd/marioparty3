extern s32 D_80106DF8_mchar2[][2];
extern s32 D_80106DFC_mchar2[][2];

//DECLS_END
void func_80106428_mchar2(s32 arg0) {
    s16 i = 0;
    s32 *bodyFile = D_80106DF8_mchar2[0];
    s32 tag = 0x2AC;
    s32 *headFile = D_80106DFC_mchar2[0];
    s16 chr;
    void *data;

    for (; i < 2; i++) {
        D_80106EC8_mchar2[i][0] = func_8000B108_main(bodyFile[i * 2], tag);
        chr = i + 6;
        func_80017790_main(D_80106EC8_mchar2[i][0], 0, chr, func_80017BB8_main(chr, 0xA3));
        func_8001C514_main(D_80106EC8_mchar2[i][0]);
        D_80106EC8_mchar2[i][1] = func_8000B108_main(headFile[i * 2], tag);
        func_80017790_main(D_80106EC8_mchar2[i][1], 1, chr, func_80017BB8_main(chr, 0xA4));
        func_8001C514_main(D_80106EC8_mchar2[i][1]);
        if (D_80106F08_mchar2[i][0] != -1) {
            func_8002D4B8_main(D_80106F08_mchar2[i][0]);
        }
        if (D_80106F08_mchar2[i][1] != -1) {
            func_8002D4B8_main(D_80106F08_mchar2[i][1]);
        }
        data = DataReadTemp(func_80017BB8_main(i + 6, 0));
        D_80106F08_mchar2[i][0] = func_8001F1FC_main(data, 0);
        DataCloseTemp(data);
        D_80106F08_mchar2[i][1] = -1;
        func_8001F304_main(D_80106EC8_mchar2[i][0], D_80106F0A_mchar2[i][0]);
    }
}
