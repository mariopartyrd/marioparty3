void func_801094F0_modesel(Vec *from, Vec *to, f32 t, Vec *out)
{
  f32 a0;
  f32 a1;
  f32 b;
  f32 a;
  a0 = func_801094A8_modesel(0.0f, 0.0f, from->x, from->z);
  if (a0 < 0.0f)
  {
    a0 += 360.0f;
  }
  a1 = func_801094A8_modesel(0.0f, 0.0f, to->x, to->z);
  if (a1 < 0.0f)
  {
    a1 += 360.0f;
  }
  if ((((-from->z) * to->x) + (from->x * to->z)) > 0.0f)
  {
    if ((a1 - a0) < 0.0f)
    {
      b = a1;
    }
    else
    {
      b = a1 - 360.0f;
    }
    a = ((b - a0) * t) + a0;
    if (a < 0.0f)
    {
      a += 360.0f;
    }
  }
  else
  {
    if ((a1 - a0) > 0.0f)
    {
      b = a1;
    }
    else
    {
      b = a1 + 360.0f;
    }
    if (a1)
    {
      a = ((b - a0) * t) + a0;
    }
    else
    {
      a = ((b - a0) * t) + a0;
    }
    if (a > 360.0f)
    {
      a -= 360.0f;
    }
  }
  out->x = sindf(a);
  out->y = 0.0f;
  out->z = cosdf(a);
}
