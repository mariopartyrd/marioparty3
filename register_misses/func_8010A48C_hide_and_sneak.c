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
void func_8010A48C_hide_and_sneak(void) {
    s8 list[12];
    HideSneakEntry84 *entry;
    omObjData *obj;
    u32 player = 0;
    s32 count = 0;
    s8 index;
    s8 i;
    s8 j;

    for (i = 0; i < 3; i++) {
        list[i] = i;
    }
    for (i = 0; i < 4; i++) {
        if (GwPlayer[i].group != 0) {
            switch (i) {
                case 0:
                    player = 0;
                    break;
                case 1:
                    player = 1;
                    break;
                case 2:
                    player = 2;
                    break;
                case 3:
                    player = 3;
                    break;
            }
            entry = &D_8010C8A8_hide_and_sneak[count];
            obj = omAddObj(0x258, 3, 6, -1, func_8010A1CC_hide_and_sneak);
            obj->work[0] = player;
            entry->obj = obj;
            D_8010E17D_hide_and_sneak[count] = obj->work[0];
            D_8010E1AE_hide_and_sneak[count] = GwPlayer[obj->work[0]].chr;
            index = func_801064F4_hide_and_sneak(3 - count);
            obj->work[1] = list[index];
            list[index] = -1;
            for (j = 1; j < 3 - count; j++) {
                if (list[j - 1] == -1) {
                    list[j - 1] = list[j];
                    list[j] = -1;
                }
            }
            count++;
        }
    }
}

