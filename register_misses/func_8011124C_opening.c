f32 func_8011124C_opening(f32 x1, f32 z1, f32 x2, f32 z2, f32 t)
{
  f32 start;
  f32 end;
  f32 result;
  f32 dest;
  start = func_80111164_opening(0.0f, 0.0f, x1, z1);
  if (start < 0.0f)
  {
    start += 360.0f;
  }
  end = func_80111164_opening(0.0f, 0.0f, x2, z2);
  if (end < 0.0f)
  {
    end += 360.0f;
  }
  if (((end - start) < 0.0f) ? ((-(end - start)) < 5.0f) : ((end - start) < 5.0f))
  {
    return end;
  }
  if ((((-z1) * x2) + (x1 * z2)) > 0.0f)
  {
    if ((end - start) < 0.0f)
    {
      dest = end;
      if (start && start)
      {
      }
    }
    else
    {
      dest = end - 360.0f;
    }
    result = ((dest - start) * t) + start;
    if (result < 0.0f)
    {
      result += 360.0f;
    }
  }
  else
  {
    if ((end - start) > 0.0f)
    {
      dest = end;
    }
    else
    {
      dest = end + 360.0f;
    }
    result = ((dest - start) * t) + start;
    if (result > 360.0f)
    {
      result -= 360.0f;
    }
  }
  return result;
}
