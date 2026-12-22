void func_8005F7F4_main(u16 *buf)
{
  UnkStruct_800CDA88 *entry;
  s16 i;
  if (D_800D6A26_main == D_800D1F34_main)
  {
    buf[0] = (buf[1] = (buf[2] = (buf[3] = 0)));
  }
  else
  {
    entry = &D_800CDA88_main[D_800D6A26_main];
    for (i = 0; i < 4; i++)
    {
      if (1)
      {
        buf[i] = (&D_800CDA88_main[D_800D6A26_main])->unk0[i];
      }
      if (((s16) buf[i]) == (-1))
      {
        buf[i] = D_800D0590_main[i];
      }
    }

    D_800CDA88_main[D_800D6A26_main].unk8--;
    if (D_800CDA88_main[D_800D6A26_main].unk8 == 0)
    {
      D_800D6A26_main = (D_800D6A26_main + 1) & 0x1F;
    }
  }
}
