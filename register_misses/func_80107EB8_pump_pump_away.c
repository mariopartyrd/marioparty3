Gfx **func_80105B6C_pump_pump_away(Gfx **gfxp, u8 alpha);
extern u16 D_80110FDC_pump_pump_away[][2];
extern u16 D_80110FE4_pump_pump_away[][2];

void func_8001F974_main(s16, s16);
s16 func_8000B5BC_main(s32);
void func_80032FC0_main(s16, s32, s32);
extern Vec D_80110EA0_pump_pump_away[];
void func_8010B274_pump_pump_away(omObjData *obj);

typedef struct PumpPumpAwayTimer {
    /* 0x00 */ s32 unk00;
    /* 0x04 */ s16 digitSprite;
    /* 0x06 */ s16 iconSprite;
    /* 0x08 */ s16 group;
    /* 0x0A */ s16 icon;
    /* 0x0C */ s32 digit[3];
    /* 0x18 */ char unk18[0x8];
    /* 0x20 */ s32 size;
    /* 0x24 */ s32 shrink;
} PumpPumpAwayTimer; // sizeof 0x28

extern PumpPumpAwayTimer D_801135B0_pump_pump_away;
void func_8000BE5C_main(u16, f32, f32);
void func_8000BC48_main(u16, s32);
s32 func_8010CCBC_pump_pump_away(void);
void func_8010CDF4_pump_pump_away(omObjData *obj);
void func_8010CEE8_pump_pump_away(omObjData *obj);

extern f32 D_8011102C_pump_pump_away[];
extern s32 D_80113528_pump_pump_away;
extern s32 D_8011352C_pump_pump_away;
extern Vec D_80110F6C_pump_pump_away[];
void func_80107A8C_pump_pump_away(omObjData *obj);

//DECLS_END
void func_80107EB8_pump_pump_away(omObjData *obj) {
    PumpPumpAwaySlot38 *team[2];
    PumpPumpAwayCount *slot = &D_801117C0_pump_pump_away[obj->work[0]];
    PumpPumpAwaySlot34 *rocket;
    s32 i;
    s32 count;
    s32 level;

    for (i = 0, count = 0; (i < 4) & (count < 2); i++) {
        team[count] = &D_80113438_pump_pump_away[i];
        if (GwPlayer[team[count]->unk_04->work[0]].group == obj->work[0]) {
            count++;
        }
    }
    switch (slot->unk_04) {
        case 0:
            if (slot->unk_0C < team[0]->unk_10 + team[1]->unk_10) {
                func_8001C5B4_main(obj->model[0], obj->motion[0]);
                level = team[0]->unk_10 + team[1]->unk_10;
                level -= slot->unk_0C;
                level /= 3;
                slot->unk_0C = team[0]->unk_10 + team[1]->unk_10;
                if (level >= 10) {
                    level = 9;
                }
                slot->unk_08 = level;
                func_8001C92C_main(obj->model[0], D_80110F9C_pump_pump_away[level]);
                func_8001C814_main(obj->model[0], 1, 0);
                slot->unk_04 = 1;
            } else {
                func_8001C6A8_main(obj->model[0], 0.0f);
            }
            break;
        case 1:
            if (HmfModelData[obj->model[0]].unk40 >= D_800CCF58_main[HmfModelData[obj->model[0]].unk02].unk02 - 2) {
                func_8001C5B4_main(obj->model[0], obj->motion[0]);
                func_8001C6A8_main(obj->model[0], 0.0f);
                slot->unk_04 = 0;
                rocket = &D_80111978_pump_pump_away[obj->work[0]];
                rocket->unk_0C = 1;
                rocket->unk_10 = slot->unk_08;
            }
            break;
    }
}

