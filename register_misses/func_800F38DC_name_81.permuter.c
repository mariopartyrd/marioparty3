void func_800F38DC_name_81(s32 playerNo, s16 motion, s32 arg2)
{
  GW_PLAYER *player = MBDGetPlayerStruct(playerNo);
  s32 new_var;
  if (player == MBDGetPlayerStruct(-1))
  {
    new_var = arg2;
    func_800D90D0_name_81(player->player_obj, motion, (u16) new_var);
    if (motion < 4)
    {
      func_800F89D0_name_81(playerNo, 0, motion, (u16) arg2);
      func_800F89D0_name_81(playerNo, 1, motion, (u16) new_var);
    }
  }
}
