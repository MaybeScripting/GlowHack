// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F448E60(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 v8[3]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v9; // [rsp+48h] [rbp-8h]
  __int64 v10; // [rsp+50h] [rbp+0h]

  v10 = -2i64;
  if ( (unsigned __int8)sub_7FF61F459550(a2) )
  {
    sub_7FF61F216700(a1, a2);
  }
  else
  {
    sub_7FF61F264790(v8);
    sub_7FF61F44F220(a1, v8, a2);
    if ( v9 >= 8 )
    {
      v5 = v8[0];
      v6 = 2 * v9 + 2;
      if ( v6 >= 0x1000 )
      {
        v4 = *(_QWORD *)(v8[0] - 8);
        if ( (unsigned __int64)(v8[0] - 8 - v4) >= 0x20 )
          sub_7FF61F82D2D8();
        v6 = 2 * v9 + 41;
        v5 = *(_QWORD *)(v8[0] - 8);
      }
      sub_7FF61F55F4AC(v5, v6, v4);
    }
  }
  return a1;
}
