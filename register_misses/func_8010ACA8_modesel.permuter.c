void func_8010ACA8_modesel(omObjData *obj)
{
  Vec pos;
  s32 idx;
  int cnt;
  f32 h;
  idx = 10;
  cnt = obj->work[0];
  h = cnt * (1.0f / 255.0f);
  if (D_80110CE4_modesel.x && D_80110CE4_modesel.x)
  {
  }
  pos.x = D_80110CE4_modesel.x;
  pos.y = D_80110CE4_modesel.y - (h * 400.0f);
  pos.z = D_80110CE4_modesel.z;
  func_8010653C_modesel(idx, pos.x, pos.y, pos.z);
  cnt += 20;
  ((void (*)(void)) func_8010AC3C_modesel)();
  if (cnt >= 256)
  {
    omDelObj(obj);
    func_801066FC_modesel(idx);
  }
  obj->work[0] = cnt;
}
