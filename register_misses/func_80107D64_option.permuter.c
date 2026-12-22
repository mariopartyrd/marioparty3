void func_80107D64_option(Vec *from, Vec *to, f32 t, Vec *out)
{
  f32 a0;
  f32 a1;
  f32 b;
  f32 a;
  Vec *new_var;
  a0 = func_80107B38_option(0.0f, 0.0f, from->x, from->z);
  if (a0 < 0.0f)
  {
    a0 += 360.0f;
  }
  new_var = from;
  a1 = func_80107B38_option(0.0f, 0.0f, to->x, to->z);
  if (a1 < 0.0f)
  {
    a1 += 360.0f;
  }
  if ((((-new_var->z) * to->x) + (new_var->x * to->z)) > 0.0f)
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
      a = (b - a0) * t;
      a = a + a0;
    }
    else
    {
      a = (b - a0) * t;
      a = a + a0;
    }
    if (a > 360.0f)
    {
      a -= 360.0f;
    }
  }
  else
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
  out->x = sindf(a);
  out->y = 0.0f;
  out->z = cosdf(a);
}
