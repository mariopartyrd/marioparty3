void func_801084A0_curtain_call(void) {
    s8 pool[4];
    s8 unused[4];
    CurtainSlot84 *slot;
    omObjData *obj;
    omObjData *temp;
    s32 kind = 0;
    s8 i;
    s8 j;
    s8 count;
    s8 pick;

    for (i = 0; i < 4; i++) {
        pool[i] = i;
        unused[i] = 1;
    }
    for (i = 0; i < 4; i++) {
        switch (i) {
            case 0:
                kind = 0;
                break;
            case 1:
                kind = 1;
                break;
            case 2:
                kind = 2;
                break;
            case 3:
                kind = 3;
                break;
        }
        slot = &D_8010B534_curtain_call[i];
        temp = omAddObj(700, 5, 10, -1, func_80107D20_curtain_call);
        obj = temp;
        temp->work[0] = kind;
        slot->obj = temp;
        pick = func_80105B7C_curtain_call(4 - i);
        obj->work[1] = pool[pick];
        unused[pool[pick]] = 0;
        for (j = 0, count = 0; j < 4; j++) {
            if (unused[j] != 0) {
                pool[count] = j;
                count++;
            }
        }
    }
}
