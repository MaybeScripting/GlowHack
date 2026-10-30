// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F224D90(__int64 *a1, unsigned __int64 *a2)
{
  __int64 v4; // r15
  __int64 v5; // r14
  unsigned __int64 v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // rdi
  __int64 result; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rbx
  __int64 v12; // rcx
  unsigned __int64 v13; // rdx

  v4 = *a1;
  v5 = a1[1];
  v6 = *a2;
  if ( *a2 )
  {
    if ( v6 < 0x1000 )
    {
      v8 = sub_7FF61F55F470(v6);
    }
    else
    {
      if ( v6 >= 0xFFFFFFFFFFFFFFD9ui64 )
        sub_7FF61F21EF40();
      v7 = sub_7FF61F55F470(v6 + 39);
      v8 = (v7 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v8 - 8) = v7;
    }
  }
  else
  {
    v8 = 0i64;
  }
  result = sub_7FF61F871010(v8, *a1, a1[1] - *a1);
  v11 = *a2;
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
    result = sub_7FF61F55F4AC(v12, v13, v10);
  }
  *a1 = v8;
  a1[1] = v8 + v5 - v4;
  a1[2] = v8 + v11;
  return result;
}
