void func_80107B80_option(Vec *a, Vec *b, f32 t, Vec *out)
{
  f32 angA;
  f32 angB;
  float new_var;
  f32 ang;
  angA = func_80107B38_option(0.0f, 0.0f, a->x, a->z);
  if (angA < 0.0f)
  {
    angA += 360.0f;
  }
  angB = func_80107B38_option(0.0f, 0.0f, b->x, b->z);
  if (angB < 0.0f)
  {
    angB += 360.0f;
  }
  if ((((-a->z) * b->x) + (a->x * b->z)) > 0.0f)
  {
    f32 m;
    if ((angB - angA) < 0.0f)
    {
      if (ang)
      {
        m = angB;
      }
      else
      {
        m = angB;
      }
    }
    else
    {
      new_var = angB - 360.0f;
      m = new_var;
    }
    ang = ((m - angA) * t) + angA;
    if (ang < 0.0f)
    {
      ang += 360.0f;
    }
  }
  else
  {
    f32 m;
    if ((angB - angA) > 0.0f)
    {
      m = angB;
    }
    else
    {
      m = 360.0f;
      m = angB + m;
    }
    ang = ((m - angA) * t) + angA;
    if (ang > 360.0f)
    {
      ang -= 360.0f;
    }
  }
  out->x = sindf(ang);
  out->y = 0.0f;
  out->z = cosdf(ang);
}
