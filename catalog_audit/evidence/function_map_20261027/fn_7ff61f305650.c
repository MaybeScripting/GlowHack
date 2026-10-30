// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F305650(__int64 *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  __int64 v8; // r15
  __int64 v9; // r9
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r14
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rax
  unsigned __int64 v15; // r13
  __int64 v16; // rdi
  unsigned __int64 v17; // rdi
  __int64 v18; // r14
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rdi
  unsigned __int64 v22; // r12
  unsigned __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  __int64 v31; // [rsp+38h] [rbp-18h]
  unsigned __int64 v32; // [rsp+40h] [rbp-10h]
  __int64 v33; // [rsp+48h] [rbp-8h]

  if ( a4 )
  {
    v8 = a1[1];
    if ( a1[2] - v8 >= a4 )
    {
      v16 = v8 - a2;
      if ( v8 - a2 <= a4 )
      {
        v18 = a4 + a2;
        sub_7FF61F871010(a4 + a2, a2, v8 - a2);
        a1[1] = v16 + v18;
      }
      else
      {
        v17 = v8 - a4;
        sub_7FF61F871010(v8, v8 - a4, a4);
        a1[1] = v8 + a4;
        sub_7FF61F871010(v8 - (v17 - a2), a2, v17 - a2);
      }
      sub_7FF61F871010(a2, a3, a4);
    }
    else
    {
      v9 = *a1;
      if ( ((v8 - *a1) ^ 0x7FFFFFFFFFFFFFFFui64) < a4 )
        sub_7FF61F224D70();
      v31 = v8 - *a1;
      v10 = a1[2] - v9;
      v11 = v10 + (v10 >> 1);
      if ( v11 <= a4 + v31 )
        v11 = a4 + v8 - *a1;
      if ( v10 > ((v10 >> 1) ^ 0x7FFFFFFFFFFFFFFFi64) )
        v11 = 0x7FFFFFFFFFFFFFFFi64;
      v32 = a4 + v8 - *a1;
      if ( v11 )
      {
        if ( v11 < 0x1000 )
        {
          v13 = a2;
          v19 = *a1;
          v20 = sub_7FF61F55F470(v11);
          v9 = v19;
          v15 = v20;
        }
        else
        {
          if ( v11 >= 0xFFFFFFFFFFFFFFD9ui64 )
            sub_7FF61F21EF40();
          v12 = *a1;
          v13 = a2;
          v14 = sub_7FF61F55F470(v11 + 39);
          v15 = (v14 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
          *(_QWORD *)(v15 - 8) = v14;
          v9 = v12;
        }
      }
      else
      {
        v13 = a2;
        v15 = 0i64;
      }
      v33 = v9;
      v21 = v13 - v9;
      v22 = v13 - v9 + v15;
      sub_7FF61F871010(v22, a3, a4);
      if ( a4 ^ 1 | v13 ^ v8 )
      {
        sub_7FF61F871010(v15, v33, v21);
        v23 = a4 + v22;
        v24 = v13;
        v25 = v8 - v13;
      }
      else
      {
        v23 = v15;
        v24 = v33;
        v25 = v31;
      }
      sub_7FF61F871010(v23, v24, v25);
      v27 = *a1;
      if ( *a1 )
      {
        v28 = a1[2] - v27;
        if ( v28 >= 0x1000 )
        {
          if ( (unsigned __int64)(v27 - 8 - *(_QWORD *)(v27 - 8)) >= 0x20 )
            sub_7FF61F82D2D8();
          v28 += 39i64;
          v27 = *(_QWORD *)(v27 - 8);
        }
        sub_7FF61F55F4AC(v27, v28, v26);
      }
      *a1 = v15;
      a1[1] = v15 + v32;
      a1[2] = v15 + v11;
    }
  }
}
