// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F44FA90(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rdi
  unsigned __int16 *v4; // rbx
  unsigned __int16 *v5; // rax
  int v6; // ecx
  unsigned __int16 *v7; // rbx
  int v8; // ecx
  __int64 v9; // rbx
  unsigned __int64 v10; // r15
  _WORD *v11; // rax
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned __int64 v15; // r14

  v3 = (unsigned __int16 *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8ui64 )
    v3 = *(unsigned __int16 **)a1;
  v4 = &v3[*(_QWORD *)(a1 + 16)];
  v5 = sub_7FF61F2207F0(v3, v4);
  do
  {
    if ( v4 == v5 )
    {
LABEL_12:
      v7 = v5;
      goto LABEL_13;
    }
    v6 = *--v4;
  }
  while ( v6 != 92 && v6 != 47 );
  v7 = v4 + 1;
  while ( 1 )
  {
    v8 = *(v7 - 1);
    if ( v8 != 92 && v8 != 47 )
      break;
    if ( --v7 == v5 )
      goto LABEL_12;
  }
LABEL_13:
  v9 = (char *)v7 - (char *)v3;
  v10 = v9 >> 1;
  *(_OWORD *)(a2 + 16) = 0i64;
  *(_OWORD *)a2 = 0i64;
  if ( (unsigned __int64)(v9 >> 1) >= 0x7FFFFFFFFFFFFFFFi64 )
    sub_7FF61F21EF20();
  if ( v10 > 7 )
  {
    v12 = 10i64;
    if ( (v10 | 7) >= 0xB )
      v12 = v10 | 7;
    v13 = 2 * v12;
    if ( (v10 | 7) < 0x7FF )
    {
      v15 = sub_7FF61F55F470(v13 + 2);
    }
    else
    {
      v14 = sub_7FF61F55F470(v13 + 41);
      v15 = (v14 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
      *(_QWORD *)(v15 - 8) = v14;
    }
    *(_QWORD *)a2 = v15;
    *(_QWORD *)(a2 + 16) = v10;
    *(_QWORD *)(a2 + 24) = v12;
    sub_7FF61F871010(v15, v3, v9);
    v11 = (_WORD *)(v15 + 2 * v10);
  }
  else
  {
    *(_QWORD *)(a2 + 16) = v10;
    *(_QWORD *)(a2 + 24) = 7i64;
    sub_7FF61F871010(a2, v3, v9);
    v11 = (_WORD *)(a2 + 2 * v10);
  }
  *v11 = 0;
  return a2;
}
