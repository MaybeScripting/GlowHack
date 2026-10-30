__int64 sub_7FF61F3A9130()
{
  __int64 v1[2]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v2[28]; // [rsp+30h] [rbp-28h] BYREF
  char v3; // [rsp+4Ch] [rbp-Ch] BYREF

  *(_OWORD *)&v2[12] = *(__int128 *)((char *)&g_HandleDupDesiredAccessMasks_7Entries + 12);
  *(_OWORD *)v2 = g_HandleDupDesiredAccessMasks_7Entries;
  v1[0] = (__int64)v2;
  v1[1] = (__int64)&v3;
  sub_7FF61F3A9190(&unk_7FF61FA5C5E8, v1);
  return sub_7FF61F55F4F4(sub_7FF61F3A9830);
}
