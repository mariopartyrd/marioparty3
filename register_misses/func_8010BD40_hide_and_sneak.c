extern s8 D_8010E17D_hide_and_sneak[];
extern s8 D_8010E1AE_hide_and_sneak[];
extern u8 D_800D6A90_main;
extern s16 D_8010E172_hide_and_sneak;
extern s16 D_8010C7E0_hide_and_sneak;
extern s16 D_8010C7E2_hide_and_sneak;
extern f32 D_8010C7E4_hide_and_sneak;
extern f32 D_8010C7E8_hide_and_sneak;
void func_8000BC48_main(u16, s32);
void func_80106D10_hide_and_sneak(omObjData *obj);
void func_8010B600_hide_and_sneak(void);

typedef struct HideSneakCpu {
    /* 0x00 */ s8 active;
    /* 0x01 */ s8 state;
    /* 0x02 */ s8 stick;
    /* 0x03 */ s8 timer;
    /* 0x04 */ s8 duration;
    /* 0x05 */ s8 turns;
    /* 0x06 */ s8 maxTurns;
    /* 0x07 */ s8 target;
} HideSneakCpu; // sizeof 0x8
extern HideSneakCpu D_8010E168_hide_and_sneak;

//DECLS_END
void func_8010BD40_hide_and_sneak(omObjData *obj) {
    switch (D_8010E180_hide_and_sneak) {
        case 0:
            GMesCreate(4);
            D_8010E180_hide_and_sneak = 1;
            D_8010E172_hide_and_sneak = 0;
            HuAudFXPlay(0x327);
            break;
        case 1:
            if (GMesStatGet() == 0) {
                D_8010E180_hide_and_sneak = 2;
                D_8010C780_hide_and_sneak = 0;
            }
            if (++D_8010E172_hide_and_sneak == 0x40) {
                HuAudSeqPlay(0x31);
            }
            break;
        case 2:
            func_8010B600_hide_and_sneak();
            if (D_8010C780_hide_and_sneak == 7) {
                if (D_8010E1B2_hide_and_sneak == 0) {
                    GMesCreate(0xF);
                    HuAudSeqFadeOut(120);
                }
                D_8010E180_hide_and_sneak = 3;
            }
            break;
        case 3:
            if (GMesStatGet() == 0) {
                D_8010E180_hide_and_sneak = 4;
                D_8010E17A_hide_and_sneak = 0;
            }
            break;
        case 4:
            if (++D_8010E17A_hide_and_sneak >= 16) {
                D_8010E180_hide_and_sneak = 5;
            }
            break;
        case 5:
            if (D_8010E1AD_hide_and_sneak == 3) {
                GMesCreate(0x16, (s8)D_8010E186_hide_and_sneak);
                GwPlayer[D_8010E1A8_hide_and_sneak].bonusCoin = 10;
                HuAudSeqPlay(0x65);
            } else {
                GMesCreate(0x22, D_8010E1AE_hide_and_sneak[0], D_8010E1AE_hide_and_sneak[1], D_8010E1AE_hide_and_sneak[2]);
                GwPlayer[D_8010E17D_hide_and_sneak[0]].bonusCoin = 10;
                GwPlayer[D_8010E17D_hide_and_sneak[1]].bonusCoin = 10;
                GwPlayer[D_8010E17D_hide_and_sneak[2]].bonusCoin = 10;
                HuAudSeqPlay(0x66);
            }
            D_8010E17A_hide_and_sneak = 15;
            D_8010E180_hide_and_sneak = 6;
            break;
        case 6:
            if (GMesStatGet() == 0 && --D_8010E17A_hide_and_sneak <= 0) {
                WipeCreateOut(0, 20);
                obj->func = func_8010BCB0_hide_and_sneak;
            }
            break;
    }
}

