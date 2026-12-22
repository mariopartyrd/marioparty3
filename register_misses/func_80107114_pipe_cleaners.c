void func_80107114_pipe_cleaners(omObjData *obj) {
    PipeCleanersActor *actor = &D_8010AB30_pipe_cleaners[obj->work[0]];
    PipeCleanersSlot1C *slot;
    s32 pipe;
    f32 time;

    pipe = obj->work[0] * 4 - 1;
    slot = &D_8010A968_pipe_cleaners[pipe + actor->state];
    time = HmfModelData[obj->model[0]].unk40;
    if (time == 16.0f) {
        if (slot->unk00 != 0 && slot->unk00 != 4) {
            slot->unk04 = 4;
            slot->unk10 = 0;
            pipe = obj->work[0] * 4 - 1;
            func_801060D4_pipe_cleaners(pipe + actor->state);
            HuAudFXPlay(0x436);
            func_8004AC98_main(0x437, obj->work[0]);
            func_8001C814_main(obj->model[0], 4, 4);
            actor->score++;
            if (!(GwPlayer[obj->work[0]].stat & 1)) {
                omVibrate(obj->work[0], 10, 0, 10);
            }
        }
    } else if (HmfModelData[obj->model[0]].unk40 == 0.0f) {
        func_80106A70_pipe_cleaners(obj, 0);
        func_8001C814_main(obj->model[0], 2, 2);
        func_8001C6A8_main(obj->model[0], 0.0f);
        actor->state = 0;
    }
    func_80106FD8_pipe_cleaners(obj, GwPlayer[obj->work[0]].chr, time, actor->state);
}