// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F224EA0(__int64 *a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r15
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  unsigned __int64 v9; // r14
  __int64 result; // rax
  __int64 v11; // r8
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx

  if ( a2 < 0 )
    sub_7FF61F224D70();
  v4 = *a1;
  v5 = a1[1];
  v6 = a1[2] - *a1;
  v7 = v6 + (v6 >> 1);
  if ( v7 <= a2 )
    v7 = a2;
  if ( v6 > ((v6 >> 1) ^ 0x7FFFFFFFFFFFFFFFi64) )
    v7 = 0x7FFFFFFFFFFFFFFFi64;
  if ( v7 )
  {
    if ( v7 < 0x1000 )
    {
      v9 = sub_7FF61F55F470(v7);
    }
    else
    {
      if ( v7 >= 0xFFFFFFFFFFFFFFD9ui64 )
        sub_7FF61F21EF40();
      v8 = sub_7FF61F55F470(v7 + 39);
      v9 = (v8 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v9 - 8) = v8;
    }
  }
  else
  {
    v9 = 0i64;
  }
  sub_7FF61F8716B0(v9 + v5 - v4, 0i64);
  result = sub_7FF61F871010(v9, *a1, a1[1] - *a1);
  v12 = *a1;
  if ( *a1 )
  {
    v13 = a1[2] - v12;
    if ( v13 >= 0x1000 )
    {
      if ( (unsigned __int64)(v12 - 8 - *(_QWORD *)(v12 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v13 += 39i64;
      v12 = *(_QWORD *)(v12 - 8);
    }
    result = sub_7FF61F55F4AC(v12, v13, v11);
  }
  *a1 = v9;
  a1[1] = v9 + a2;
  a1[2] = v9 + v7;
  return result;
}
