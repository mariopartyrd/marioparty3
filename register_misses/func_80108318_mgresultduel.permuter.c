void func_80108318_mgresultduel(void)
{
  Vec pos;
  Vec2f scr;
  omObjData *obj;
  u8 t;
  s16 p;
  func_800F79E8_name_81(-1);
  if (D_80109318_mgresultduel != 2)
  {
    if (D_80109318_mgresultduel == (-1))
    {
      obj = D_80109340_mgresultduel.unk_00;
    }
    else
    {
      obj = D_8010932C_mgresultduel.unk_00;
    }
    pos.x = HmfModelData[obj->model[1]].pos.x;
    pos.y = HmfModelData[obj->model[1]].pos.y + 120.0f;
    pos.z = HmfModelData[obj->model[1]].pos.z;
    Hu3DCam3DToScreen(0, &pos, &scr);
    func_800E0CEC_name_81();
    if (D_80109318_mgresultduel == (-1))
    {
      t = D_80109310_mgresultduel[0];
    }
    else
    {
      t = D_80109311_mgresultduel;
    }
    if (D_80109340_mgresultduel.unk_00)
    {
      p = (s8) t;
      func_800E1504_name_81((s8) t, D_80109314_mgresultduel, scr.x, scr.y);
      HuPrcSleep(20);
      func_800F37E0_name_81(p, D_80109314_mgresultduel);
      HuPrcSleep(20);
      func_800E0E38_name_81();
    }
    else
    {
      p = (s8) t;
      func_800E1504_name_81((s8) t, D_80109314_mgresultduel, scr.x, scr.y);
      HuPrcSleep(20);
      func_800F37E0_name_81(p, D_80109314_mgresultduel);
      HuPrcSleep(20);
      func_800E0E38_name_81();
    }
  }
  else
  {
    HuPrcSleep(40);
  }
  func_80106730_mgresultduel();
  D_80109320_mgresultduel = func_80107AF4_mgresultduel;
}
