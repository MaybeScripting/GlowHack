// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F7EC108(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rbp
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) && (v4 = *a1) != 0 )
  {
    v5 = sub_7FF61F871C40(v4) + 1;
    v7 = sub_7FF61F83DF80(v5);
    v9 = v7;
    if ( v7 )
    {
      sub_7FF61F83F490(v7, v5, *a1);
      v9 = 0i64;
      *(_QWORD *)a2 = v7;
      *(_BYTE *)(a2 + 8) = 1;
    }
    return sub_7FF61F83B400(v9, v6, v8);
  }
  else
  {
    result = *a1;
    *(_QWORD *)a2 = *a1;
    *(_BYTE *)(a2 + 8) = 0;
  }
  return result;
}
