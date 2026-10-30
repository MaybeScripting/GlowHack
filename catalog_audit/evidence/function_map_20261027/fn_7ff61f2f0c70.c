// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F2F0C70(__int64 *a1)
{
  __int64 v1; // rdi
  _QWORD *v2; // r13
  __int128 *v4; // r15
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // r8
  __int64 *v8; // rbx
  unsigned __int64 v9; // r9
  unsigned __int64 v10; // rax
  char *v11; // r14
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdi
  unsigned __int64 v15; // rbx
  __int64 v16; // r9
  unsigned __int64 v17; // r10
  __int128 *v18; // r8
  unsigned __int64 v19; // r11
  __int64 v20; // r12
  __int64 v21; // r14
  unsigned __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  _QWORD *v25; // rdx
  __int128 *v26; // r14
  __int64 v27; // r8
  unsigned __int64 v28; // rax
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  __int128 v31; // xmm0
  __int128 v32; // [rsp+28h] [rbp-58h] BYREF
  unsigned __int64 v33; // [rsp+38h] [rbp-48h]
  unsigned __int64 v34; // [rsp+40h] [rbp-40h]
  __int64 v35; // [rsp+48h] [rbp-38h]
  __int128 v36; // [rsp+50h] [rbp-30h] BYREF
  __int128 v37; // [rsp+60h] [rbp-20h]
  __int128 *v38; // [rsp+78h] [rbp-8h]
  __int64 v39; // [rsp+80h] [rbp+0h]
  unsigned __int64 v40; // [rsp+88h] [rbp+8h]
  unsigned __int64 v41; // [rsp+90h] [rbp+10h]
  __int64 v42; // [rsp+98h] [rbp+18h]

  v42 = -2i64;
  v1 = xmmword_7FF61FA5BCF8;
  v2 = *(_QWORD **)xmmword_7FF61FA5BCF8;
  if ( *(_QWORD *)xmmword_7FF61FA5BCF8 != (_QWORD)xmmword_7FF61FA5BCF8 )
  {
    v4 = &v36;
    v35 = xmmword_7FF61FA5BCF8;
    do
    {
      if ( v2[5] < 8ui64 )
        v7 = v2 + 2;
      else
        v7 = (_QWORD *)v2[2];
      v8 = a1;
      if ( (unsigned __int64)a1[3] >= 8 )
        v8 = (__int64 *)*a1;
      v9 = v2[4];
      v10 = a1[2];
      if ( v10 < v9 )
        goto LABEL_5;
      if ( v9 )
      {
        v11 = (char *)v8 + 2 * v10;
        v12 = sub_7FF61F57AD80(v8, v11, v7);
        if ( v12 == (_QWORD)v11 || v12 - (_QWORD)v8 == -2 )
          goto LABEL_5;
        v13 = v2[4];
      }
      else
      {
        v13 = 0i64;
      }
      sub_7FF61F24E070((__int64)&v32, a1, v13 + 1, 0xFFFFFFFFFFFFFFFFui64);
      v14 = v2[8];
      v15 = v33;
      if ( 0x7FFFFFFFFFFFFFFEi64 - v14 < v33 )
        sub_7FF61F21EF20();
      v16 = v2[6];
      v17 = v2[9];
      v18 = (__int128 *)v32;
      v19 = v34;
      v36 = 0i64;
      v20 = v33 + v14;
      v21 = 7i64;
      if ( v33 + v14 >= 8 )
      {
        v22 = v20 | 7;
        if ( (v20 | 7ui64) > 0x7FFFFFFFFFFFFFFEi64 )
          goto LABEL_41;
        v21 = 10i64;
        if ( v22 >= 0xB )
          v21 = v20 | 7;
        v23 = 2 * v21;
        v38 = (__int128 *)v32;
        v39 = v16;
        v40 = v17;
        v41 = v34;
        if ( v22 < 0x7FF )
        {
          v4 = (__int128 *)sub_7FF61F55F470(v23 + 2);
        }
        else
        {
          if ( v22 >= 0x7FFFFFFFFFFFFFECi64 )
LABEL_41:
            sub_7FF61F21EF40();
          v24 = sub_7FF61F55F470(v23 + 41);
          v4 = (__int128 *)((v24 + 39) & 0xFFFFFFFFFFFFFFE0ui64);
          *((_QWORD *)v4 - 1) = v24;
        }
        v18 = v38;
        v16 = v39;
        v17 = v40;
        v19 = v41;
        *(_QWORD *)&v36 = v4;
      }
      if ( v19 < 8 )
        v18 = &v32;
      v25 = v2 + 6;
      if ( v17 >= 8 )
        v25 = (_QWORD *)v16;
      *(_QWORD *)&v37 = v15 + v14;
      *((_QWORD *)&v37 + 1) = v21;
      v26 = v18;
      sub_7FF61F871010(v4, v25, 2 * v14);
      sub_7FF61F871010((char *)v4 + 2 * v14, v26, 2 * v15);
      *((_WORD *)v4 + v20) = 0;
      v28 = a1[3];
      v1 = v35;
      v4 = &v36;
      if ( v28 >= 8 )
      {
        v29 = *a1;
        v30 = 2 * v28 + 2;
        if ( v30 >= 0x1000 )
        {
          v27 = *(_QWORD *)(v29 - 8);
          if ( (unsigned __int64)(v29 - 8 - v27) >= 0x20 )
            sub_7FF61F82D2D8();
          v30 = 2 * v28 + 41;
          v29 = *(_QWORD *)(v29 - 8);
        }
        sub_7FF61F55F4AC(v29, v30, v27);
      }
      v31 = v36;
      *((_OWORD *)a1 + 1) = v37;
      *(_OWORD *)a1 = v31;
      if ( v34 >= 8 )
      {
        v6 = v32;
        v5 = 2 * v34 + 2;
        if ( v5 >= 0x1000 )
        {
          v27 = *(_QWORD *)(v32 - 8);
          if ( (unsigned __int64)(v32 - 8 - v27) >= 0x20 )
            sub_7FF61F82D2D8();
          v5 = 2 * v34 + 41;
          v6 = *(_QWORD *)(v32 - 8);
        }
        sub_7FF61F55F4AC(v6, v5, v27);
      }
LABEL_5:
      v2 = (_QWORD *)*v2;
    }
    while ( v2 != (_QWORD *)v1 );
  }
}
