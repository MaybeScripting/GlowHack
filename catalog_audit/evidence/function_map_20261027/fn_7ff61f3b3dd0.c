// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3B3DD0(__int64 a1, __m128i *a2, double a3)
{
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r14
  bool v10; // cc
  __int64 v11; // r14
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // r15d
  __int64 v15; // rcx
  int v16; // ecx
  __int64 *v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rcx
  unsigned int v20; // eax
  int *v21; // rdx
  unsigned __int16 (__fastcall *v22)(_QWORD *, _QWORD); // r8
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(__int64, __m128i *, __int64); // rax
  __int64 v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // rcx
  unsigned int v28; // eax
  int *v29; // rdx
  __int64 *v30; // rcx
  __int64 (__fastcall *v31)(_QWORD *, _QWORD); // r8
  __int64 v32; // rax
  __int64 v33; // rcx
  int v34; // r15d
  int v35; // r15d
  int v36; // eax
  __int64 v37; // rsi
  __int64 v38; // rcx
  const char *v40; // rcx
  const char *v41; // r8
  __int64 v42[5]; // [rsp+C0h] [rbp-60h] BYREF
  __int128 v43; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v44; // [rsp+F8h] [rbp-28h]
  bool v45; // [rsp+100h] [rbp-20h]
  __int64 v46; // [rsp+108h] [rbp-18h]
  int v47; // [rsp+114h] [rbp-Ch]
  __int64 v48; // [rsp+118h] [rbp-8h]

  v48 = -2i64;
  v5 = sub_7FF61F843530(a2, (__int64)a2, a3);
  LODWORD(v6) = *(_DWORD *)(*(_QWORD *)a1 + 4i64);
  v7 = (int)v6;
  v8 = 0i64;
  v9 = *(_QWORD *)(a1 + (int)v6 + 40);
  v10 = v9 <= v5;
  v11 = v9 - v5;
  v12 = 0i64;
  if ( !v10 )
    v12 = v11;
  if ( *(__int64 *)(a1 + (int)v6 + 40) <= 0 )
    v12 = 0i64;
  v44 = a1;
  v13 = *(_QWORD *)(a1 + (int)v6 + 72);
  if ( v13 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 8i64))(v13, (int)v6, 0i64);
    LODWORD(v6) = *(_DWORD *)(*(_QWORD *)a1 + 4i64);
    v7 = (int)v6;
  }
  if ( *(_DWORD *)(a1 + v7 + 16) )
  {
    v45 = 0;
    v14 = 4;
    goto LABEL_33;
  }
  v15 = *(_QWORD *)(a1 + v7 + 80);
  if ( v15 != a1 && v15 != 0 )
  {
    sub_7FF61F3AF930(v15);
    v6 = *(int *)(*(_QWORD *)a1 + 4i64);
    v45 = *(_DWORD *)(a1 + v6 + 16) == 0;
    v14 = 4;
    if ( !v45 )
      goto LABEL_33;
  }
  else
  {
    v45 = 1;
    v6 = (int)v6;
  }
  v16 = *(_DWORD *)(a1 + v6 + 24) & 0x1C0;
  v46 = a1;
  if ( v16 != 64 && v12 > 0 )
  {
    do
    {
      v18 = *(int *)(*(_QWORD *)a1 + 4i64);
      v19 = *(_QWORD **)(a1 + v18 + 72);
      v20 = *(unsigned __int16 *)(a1 + v18 + 88);
      if ( *(_QWORD *)v19[8] && (v21 = (int *)v19[11], *v21 > 0) )
      {
        --*v21;
        v17 = (__int64 *)v19[8];
        v7 = *v17;
        v8 = *v17 + 2;
        *v17 = v8;
        *(_WORD *)v7 = v20;
        if ( (_WORD)v20 == 0xFFFF )
          goto LABEL_20;
      }
      else
      {
        v22 = *(unsigned __int16 (__fastcall **)(_QWORD *, _QWORD))(*v19 + 24i64);
        v47 = 0;
        a1 = v46;
        if ( v22(v19, v20) == 0xFFFF )
          goto LABEL_20;
      }
      v10 = v11-- <= 1;
    }
    while ( !v10 );
    v6 = *(int *)(*(_QWORD *)a1 + 4i64);
    v12 = 0i64;
  }
  v23 = *(_QWORD *)(a1 + v6 + 72);
  v24 = *(__int64 (__fastcall **)(__int64, __m128i *, __int64))(*(_QWORD *)v23 + 72i64);
  v47 = 0;
  v25 = v24(v23, a2, v5);
  v14 = 4 * (v25 != v5);
  if ( v25 == v5 )
  {
    a1 = v46;
    if ( v12 > 0 )
    {
      while ( 1 )
      {
        v26 = *(int *)(*(_QWORD *)a1 + 4i64);
        v27 = *(_QWORD **)(a1 + v26 + 72);
        v28 = *(unsigned __int16 *)(a1 + v26 + 88);
        if ( *(_QWORD *)v27[8] && (v29 = (int *)v27[11], *v29 > 0) )
        {
          --*v29;
          v30 = (__int64 *)v27[8];
          v7 = *v30;
          v8 = *v30 + 2;
          *v30 = v8;
          *(_WORD *)v7 = v28;
        }
        else
        {
          v31 = *(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v27 + 24i64);
          v47 = v14;
          LOWORD(v28) = v31(v27, v28);
          a1 = v46;
        }
        if ( (_WORD)v28 == 0xFFFF )
          break;
        v10 = v12-- <= 1;
        if ( v10 )
          goto LABEL_32;
      }
LABEL_20:
      v14 = 4;
    }
  }
  else
  {
    a1 = v46;
  }
LABEL_32:
  *(_QWORD *)(a1 + *(int *)(*(_QWORD *)a1 + 4i64) + 40) = 0i64;
LABEL_33:
  while ( 1 )
  {
    v32 = *(int *)(*(_QWORD *)a1 + 4i64);
    v33 = 4 * (unsigned int)(*(_QWORD *)(a1 + v32 + 72) == 0i64);
    v34 = v33 | (*(_DWORD *)(a1 + v32 + 16) | v14) & 0x17;
    *(_DWORD *)(a1 + v32 + 16) = v34;
    v35 = *(_DWORD *)(a1 + v32 + 20) & v34;
    if ( !v35 )
      break;
    v40 = "ios_base::failbit set";
    if ( (v35 & 2) == 0 )
      v40 = "ios_base::eofbit set";
    v41 = "ios_base::badbit set";
    if ( (v35 & 4) == 0 )
      v41 = v40;
    LODWORD(v43) = 1;
    *((_QWORD *)&v43 + 1) = &off_7FF61F98A8F0;
    sub_7FF61F222B30(v42, &v43, (__int64)v41);
    v42[0] = (__int64)&unk_7FF61F98A958;
    sub_7FF61F7EAA78(v42, &_TI5_AVfailure_ios_base_std__);
    v14 = v47;
    a1 = v46;
  }
  v36 = sub_7FF61F5621B0(v33, v7, v8);
  v37 = v44;
  if ( !v36 )
    sub_7FF61F3AFC50(v44);
  v38 = *(_QWORD *)(v37 + *(int *)(*(_QWORD *)v37 + 4i64) + 72);
  if ( v38 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v38 + 16i64))(v38);
  return a1;
}
