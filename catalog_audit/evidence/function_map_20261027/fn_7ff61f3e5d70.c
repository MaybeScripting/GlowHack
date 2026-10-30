// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3E5D70(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *v3; // r14
  __int64 v5; // rdi
  _OWORD *v6; // rbx
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx

  v3 = a2;
  *(_BYTE *)(a1 + 8) = -127;
  *(_DWORD *)(a1 + 16) = -1514273378;
  *(_WORD *)(a1 + 20) = 72;
  *(_QWORD *)a1 = &unk_7FF61F993268;
  *(_OWORD *)(a1 + 24) = 0i64;
  *(_OWORD *)(a1 + 40) = 0i64;
  v5 = a2[2];
  v6 = a2;
  if ( (unsigned __int64)a2[3] >= 0x10 )
    v6 = (_OWORD *)*a2;
  if ( v5 < 0 )
    sub_7FF61F21EF20();
  if ( (unsigned __int64)v5 > 0xF )
  {
    v7 = 22i64;
    if ( (v5 | 0xFui64) >= 0x17 )
      v7 = v5 | 0xF;
    if ( (v5 | 0xFui64) < 0xFFF )
    {
      v9 = sub_7FF61F55F470(v7 + 1);
    }
    else
    {
      v8 = sub_7FF61F55F470(v7 + 40);
      v9 = (v8 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v9 - 8) = v8;
    }
    *(_QWORD *)(a1 + 24) = v9;
    *(_QWORD *)(a1 + 40) = v5;
    *(_QWORD *)(a1 + 48) = v7;
    sub_7FF61F871010(v9, v6, v5 + 1);
    v3 = a2;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = v5;
    *(_QWORD *)(a1 + 48) = 15i64;
    *(_OWORD *)(a1 + 24) = *v6;
  }
  v10 = v3[3];
  if ( v10 >= 0x10 )
  {
    v11 = *v3;
    v12 = v10 + 1;
    if ( v10 + 1 >= 0x1000 )
    {
      a3 = *(_QWORD *)(v11 - 8);
      if ( (unsigned __int64)(v11 - 8 - a3) >= 0x20 )
        sub_7FF61F82D2D8();
      v12 = v10 + 40;
      v11 = *(_QWORD *)(v11 - 8);
    }
    sub_7FF61F55F4AC(v11, v12, a3);
  }
  v3[2] = 0i64;
  v3[3] = 15i64;
  *(_BYTE *)v3 = 0;
  return a1;
}
