void func_8010BE24_end_of_the_line(omObjData *obj)
{
  s32 index = *((u16 *) ((omObjData *) obj->work[0])->data);
  EotlZoomData *data = D_8010C738_end_of_the_line->data;
  f32 scale;
  if (D_8010C66C_end_of_the_line > 0.9f)
  {
    D_8010C66C_end_of_the_line -= 0.01f;
  }
  D_8010C7A0_end_of_the_line[index].x = 400.0f;
  D_8010C7A0_end_of_the_line[index].y = 400.0f;
  D_8010C7A0_end_of_the_line[index].z = 0.0f;
  D_8010C788_end_of_the_line[index].x = D_8010C66C_end_of_the_line * 1660.0f;
  D_8010C788_end_of_the_line[index].y = D_8010C66C_end_of_the_line * 1030.0f;
  D_8010C788_end_of_the_line[index].z = D_8010C66C_end_of_the_line * 810.0f;
  scale = (1.0f - D_8010C66C_end_of_the_line) + 1.0f;
  func_8000BE5C_main(data->spr[index], scale, scale);
}
