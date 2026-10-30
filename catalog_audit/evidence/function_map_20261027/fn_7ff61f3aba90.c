// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3ABA90(__int64 a1)
{
  __int64 v2; // r14
  __int64 result; // rax
  __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  unsigned int v8; // eax
  int v9; // ebp
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rcx
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rdx
  _WORD *v16; // rcx
  int v17; // edx
  int v18; // edx
  __int64 v19; // rax
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  unsigned int v23; // eax
  int v24; // r13d
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rbx
  __int64 v28; // r13

  v2 = *(_QWORD *)(a1 + 72);
  result = ((__int64 (*)(void))sub_7FF61F3ABF20)();
  if ( (_BYTE)result )
  {
    v4 = *(_QWORD *)(a1 + 72);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 124) != 124 )
      return result;
    v5 = sub_7FF61F55F470(32i64);
    *(_QWORD *)v5 = &unk_7FF61F992360;
    *(_DWORD *)(v5 + 8) = 8;
    *(_QWORD *)(v5 + 12) = 0i64;
    *(_DWORD *)(v5 + 20) = 0;
    v6 = *(_QWORD *)(a1 + 72);
    *(_QWORD *)(v5 + 24) = v6;
    v7 = *(_QWORD *)(v6 + 16);
    if ( v7 )
    {
      *(_QWORD *)(v5 + 16) = v7;
      *(_QWORD *)(v7 + 24) = v5;
      v6 = *(_QWORD *)(a1 + 72);
    }
    *(_QWORD *)(v6 + 16) = v5;
    *(_QWORD *)(a1 + 72) = v5;
    v8 = *(_DWORD *)(v5 + 8) - 8;
    v9 = 14;
    if ( v8 <= 3 )
      v9 = dword_7FF61F9938B8[v8];
    v4 = sub_7FF61F55F470(40i64);
    *(_DWORD *)(v4 + 8) = v9;
    *(_QWORD *)(v4 + 12) = 0i64;
    *(_DWORD *)(v4 + 20) = 0;
    *(_QWORD *)v4 = &unk_7FF61F992650;
    *(_QWORD *)(v4 + 32) = v5;
    *(_QWORD *)(v4 + 24) = v5;
    v10 = *(_QWORD *)(v5 + 16);
    if ( v10 )
    {
      *(_QWORD *)(v4 + 16) = v10;
      *(_QWORD *)(v10 + 24) = v4;
      v5 = *(_QWORD *)(a1 + 72);
    }
    *(_QWORD *)(v5 + 16) = v4;
    *(_QWORD *)(a1 + 72) = v4;
  }
  v11 = sub_7FF61F55F470(32i64);
  *(_DWORD *)(v11 + 8) = 17;
  *(_QWORD *)(v11 + 12) = 0i64;
  *(_DWORD *)(v11 + 20) = 0;
  *(_QWORD *)v11 = &unk_7FF61F992640;
  *(_QWORD *)(v11 + 24) = v4;
  v12 = *(_QWORD *)(v4 + 16);
  if ( v12 )
  {
    *(_QWORD *)(v11 + 16) = v12;
    *(_QWORD *)(v12 + 24) = v11;
    v4 = *(_QWORD *)(a1 + 72);
  }
  *(_QWORD *)(v4 + 16) = v11;
  *(_QWORD *)(a1 + 72) = v11;
  result = sub_7FF61F55F470(48i64);
  *(_QWORD *)(result + 8) = 16i64;
  *(_QWORD *)result = &unk_7FF61F992648;
  *(_QWORD *)(result + 32) = v11;
  *(_QWORD *)(result + 40) = 0i64;
  v13 = *(_QWORD *)(v2 + 16);
  *(_QWORD *)(*(_QWORD *)(v13 + 24) + 16i64) = result;
  *(_QWORD *)(result + 24) = *(_QWORD *)(v13 + 24);
  *(_QWORD *)(v13 + 24) = result;
  for ( *(_QWORD *)(result + 16) = v13; *(_DWORD *)(a1 + 124) == 124; *(_QWORD *)(v27 + 24) = result )
  {
    v14 = *(unsigned __int16 **)a1;
    v15 = *(unsigned __int16 **)(a1 + 16);
    if ( *(unsigned __int16 **)a1 != v15 )
    {
      if ( *v14 == 92 )
      {
        v16 = v14 + 1;
        if ( v14 + 1 != v15 )
        {
          if ( (v17 = *(_DWORD *)(a1 + 128), (v17 & 8) == 0) && (*v16 & 0xFFFE) == 40
            || (v17 & 0x10) == 0 && ((v18 = (unsigned __int16)*v16, v18 == 125) || v18 == 123) )
          {
            ++v14;
          }
        }
      }
      *(_QWORD *)a1 = v14 + 1;
    }
    sub_7FF61F3AB7B0((unsigned __int16 **)a1);
    if ( (unsigned __int8)sub_7FF61F3ABF20(a1) )
    {
      v19 = *(_QWORD *)(a1 + 72);
    }
    else
    {
      v20 = sub_7FF61F55F470(32i64);
      *(_QWORD *)v20 = &unk_7FF61F992360;
      *(_DWORD *)(v20 + 8) = 8;
      *(_QWORD *)(v20 + 12) = 0i64;
      *(_DWORD *)(v20 + 20) = 0;
      v21 = *(_QWORD *)(a1 + 72);
      *(_QWORD *)(v20 + 24) = v21;
      v22 = *(_QWORD *)(v21 + 16);
      if ( v22 )
      {
        *(_QWORD *)(v20 + 16) = v22;
        *(_QWORD *)(v22 + 24) = v20;
        v21 = *(_QWORD *)(a1 + 72);
      }
      *(_QWORD *)(v21 + 16) = v20;
      *(_QWORD *)(a1 + 72) = v20;
      v23 = *(_DWORD *)(v20 + 8) - 8;
      v24 = 14;
      if ( v23 <= 3 )
        v24 = dword_7FF61F9938B8[v23];
      v19 = sub_7FF61F55F470(40i64);
      *(_DWORD *)(v19 + 8) = v24;
      *(_QWORD *)(v19 + 12) = 0i64;
      *(_DWORD *)(v19 + 20) = 0;
      *(_QWORD *)v19 = &unk_7FF61F992650;
      *(_QWORD *)(v19 + 32) = v20;
      *(_QWORD *)(v19 + 24) = v20;
      v25 = *(_QWORD *)(v20 + 16);
      if ( v25 )
      {
        *(_QWORD *)(v19 + 16) = v25;
        *(_QWORD *)(v25 + 24) = v19;
        v20 = *(_QWORD *)(a1 + 72);
      }
      *(_QWORD *)(v20 + 16) = v19;
      *(_QWORD *)(a1 + 72) = v19;
    }
    v26 = *(_QWORD *)(v2 + 16);
    v27 = *(_QWORD *)(v11 + 16);
    *(_QWORD *)(a1 + 72) = v11;
    *(_QWORD *)(v11 + 16) = 0i64;
    *(_QWORD *)(v19 + 16) = v11;
    do
    {
      v28 = v26;
      v26 = *(_QWORD *)(v26 + 40);
    }
    while ( v26 );
    result = sub_7FF61F55F470(48i64);
    *(_DWORD *)(result + 8) = 16;
    *(_OWORD *)(result + 12) = 0i64;
    *(_DWORD *)(result + 28) = 0;
    *(_QWORD *)result = &unk_7FF61F992648;
    *(_QWORD *)(result + 32) = v11;
    *(_QWORD *)(result + 40) = 0i64;
    *(_QWORD *)(v28 + 40) = result;
    *(_QWORD *)(result + 16) = v27;
  }
  return result;
}
