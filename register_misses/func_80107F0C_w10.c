extern s32 D_8010B918_w10;
void func_800D9A40_shared_board(Object *arg0);
u16 func_800D9E80_shared_board(Object *arg0);
extern u32 D_8010B900_w10;
extern u32 D_8010B908_w10;

void func_80107F0C_w10(void) {
    s32 *state;
    Object *m1;
    Object *m2;
    f32 k;
    f32 t;
    s32 num;

    state = HuPrcCurrentGet()->user_data;
    num = D_8010B918_w10 ? 0x31 : 0x30;
    HuAudFXPlay(0x114);
    m1 = MBModelCreate(num, NULL);
    MBModelTempAllocFree(m1);
    HuVecCopyXYZ(&m1->rot, 0.0f, 0.0f, 1.0f);
    m1->scale.y = 0.0f;
    MBMotionSet(m1, -1, 1);
    func_800D9A40_shared_board(m1);
    HuVecCopy3F(&m1->coords, &MBMasuGet(0x2B)->coords);
    if (D_8010B918_w10) {
        m2 = MBModelCreate(0x39, &D_8010B908_w10);
    } else {
        m2 = MBModelCreate(0x1B, &D_8010B900_w10);
    }
    MBModelTempAllocFree(m2);
    HuVecCopy3F(&m2->rot, &m1->rot);
    HuVecCopy3F(&m2->coords, &m1->coords);
    m2->scale.y = m2->scale.x = m2->scale.z = 1.2f;
    MBModelDispOff(m2);
    k = 1.0f / sindf(50.0f);
    for (t = 0.0f; t < 90.0f; t += 11.25f) {
        m1->scale.y = sindf(t) * k;
        m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
        m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
        HuPrcVSleep();
    }
    for (; t > 50.0f; t -= 11.25f) {
        m1->scale.y = sindf(t) * k;
        m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
        m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
        HuPrcVSleep();
    }
    m1->scale.y = m1->scale.x = m1->scale.z = 1.0f;
    func_800D9A40_shared_board(m2);
    MBMotionSet(m1, -1, 0);
    func_8001C92C_main(m1->omObj1->model[0], 1.2f);
    while (!MBMotionCheck(m1)) {
        HuPrcVSleep();
    }
    MBMotionSet(m2, 0, 0);
    HuAudFXPlay(D_8010B918_w10 ? 0x2A0 : 0x298);
    while (!MBMotionCheck(m2)) {
        HuPrcVSleep();
    }
    MBMotionSet(m2, -1, 2);
    num = 1;
    *state = num;
    while (*state == num) {
        HuPrcVSleep();
    }
    HuAudFXPlay(0x115);
    MBMotionSet(m1, -1, 4);
    func_8001C92C_main(m1->omObj1->model[0], 1.2f);
    func_8001C6A8_main(m1->omObj1->model[0], D_800CCF58_main[HmfModelData[m1->omObj1->model[0]].unk02].unk02);
    while (!func_800D9E80_shared_board(m1)) {
        HuPrcVSleep();
    }
    MBModelDispOff(m2);
    k = 1.0f / sindf(50.0f);
    for (t = 50.0f; t < 90.0f; t += 11.25f) {
        m1->scale.y = sindf(t) * k;
        m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
        m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
        HuPrcVSleep();
    }
    for (t = 90.0f; t > 0.0f; t -= 11.25f) {
        m1->scale.y = sindf(t) * k;
        m1->scale.x = sindf(t) * k * 0.2f + 0.8f;
        m1->scale.z = sindf(t) * k * 0.2f + 0.8f;
        HuPrcVSleep();
    }
    m1->scale.y = 0.0f;
    m1->scale.x = 0.0f;
    m1->scale.z = 0.0f;
    MBModelKill(m1);
    MBModelKill(m2);
    *state = 3;
    omDelPrcObj(NULL);
}
