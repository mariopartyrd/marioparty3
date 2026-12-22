s32 func_8010B644_cosmic_coaster(omObjData **out, CcLaneWork *work, f32 near, f32 far, u16 notify)
{
  u16 found[2];
  Vec objMin;
  Vec objMax;
  Vec boxMin[2];
  Vec boxMax[2];
  omObjData **list;
  omObjData *obj;
  s32 i;
  s32 j;
  list = (omObjData **) func_80047DBC_main(work->group);
  boxMin[0].x = work->lane[0] - 30.0f;
  boxMin[0].y = 225.0f;
  boxMin[0].z = near + 130.0f;
  boxMax[0].x = work->lane[0] + 30.0f;
  boxMax[0].y = 125.0f;
  boxMax[0].z = (far - (-100.0f)) + 30.0f;
  boxMin[1].x = work->lane[1] - 30.0f;
  boxMin[1].y = 225.0f;
  boxMin[1].z = near + (-130.0f);
  boxMax[1].x = work->lane[1] + 30.0f;
  boxMax[1].y = 125.0f;
  boxMax[1].z = (far - 100.0f) - 30.0f;
  found[1] = 0xFFFF;
  found[0] = 0xFFFF;
  for (i = 0; i < 55; i++)
  {
    if (list[i] == 0)
    {
      continue;
    }
    obj = list[i];
    if (((obj->work[1] == 0) || (obj->work[1] == 1)) || (obj->work[1] == 4))
    {
      switch (obj->work[1])
      {
        case 1:
          objMin.x = obj->trans.x - 150.0f;
          objMin.y = obj->trans.y - 100.0f;
          objMin.z = obj->trans.z;
          objMax.x = obj->trans.x + 150.0f;
          objMax.y = obj->trans.y + 100.0f;
          objMax.z = obj->trans.z;
          break;

        case 0:

        case 4:
          if (&obj->trans)
        {
          objMin.x = obj->trans.x - 70.0f;
          objMin.y = obj->trans.y - 100.0f;
          objMin.z = obj->trans.z;
          objMax.x = obj->trans.x + 70.0f;
          objMax.y = obj->trans.y + 100.0f;
          objMax.z = obj->trans.z;
          break;
        }
        else
        {
          objMin.x = obj->trans.x - 70.0f;
          objMin.y = obj->trans.y - 100.0f;
          objMin.z = obj->trans.z;
          objMax.x = obj->trans.x + 70.0f;
          objMax.y = obj->trans.y + 100.0f;
          objMax.z = obj->trans.z;
          break;
        }

      }

      for (j = 0; j < 2; j++)
      {
        if (found[j] != 0xFFFF)
        {
          continue;
        }
        if ((((objMin.z <= boxMin[j].z) && (boxMax[j].z <= objMin.z)) && (boxMin[j].x < objMax.x)) && (boxMax[j].x > objMin.x))
        {
          out[j] = obj;
          found[j] = obj->work[1];
          if (notify == 1)
          {
            func_80047E90_main(obj, 1);
          }
        }
      }

    }
  }

  return (found[1] << 16) | found[0];
}
