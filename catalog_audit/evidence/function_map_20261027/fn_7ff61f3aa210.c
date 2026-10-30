// C / Hex-Rays export / saved IDB / unverified pseudocode.
void *__fastcall sub_7FF61F3AA210(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  int v10; // eax
  void *result; // rax
  __int64 v12; // rsi
  __int64 v13; // rcx
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  char v15[32]; // [rsp+30h] [rbp-30h] BYREF
  char v16[8]; // [rsp+50h] [rbp-10h] BYREF
  __int64 v17[5]; // [rsp+58h] [rbp-8h] BYREF

  v17[1] = -2i64;
  *(_QWORD *)a1 = &unk_7FF61F992260;
  if ( !*(_QWORD *)(a1 + 128) || (v4 = *(_QWORD **)(a1 + 24), *v4 != a1 + 112) )
  {
    if ( *(_BYTE *)(a1 + 124) != 1 )
      goto LABEL_22;
LABEL_4:
    if ( !*(_QWORD *)(a1 + 128) )
    {
LABEL_21:
      *(_BYTE *)(a1 + 124) = 0;
      *(_BYTE *)(a1 + 114) = 0;
      *(_QWORD *)(a1 + 24) = a1 + 8;
      *(_QWORD *)(a1 + 32) = a1 + 16;
      *(_QWORD *)(a1 + 56) = a1 + 40;
      *(_QWORD *)(a1 + 64) = a1 + 48;
      *(_QWORD *)(a1 + 80) = a1 + 72;
      *(_QWORD *)(a1 + 88) = a1 + 76;
      *(_QWORD *)(a1 + 72) = 0i64;
      *(_OWORD *)(a1 + 8) = 0i64;
      *(_OWORD *)(a1 + 40) = 0i64;
      *(_QWORD *)(a1 + 128) = 0i64;
      *(_QWORD *)(a1 + 116) = 0i64;
      *(_QWORD *)(a1 + 104) = 0i64;
      goto LABEL_22;
    }
    v5 = *(_QWORD **)(a1 + 24);
    if ( *v5 == a1 + 112 )
    {
      v8 = *(_QWORD *)(a1 + 136);
      v9 = *(_QWORD *)(a1 + 144);
      *v5 = v8;
      **(_QWORD **)(a1 + 56) = v8;
      a2 = (unsigned __int64)(v9 - v8) >> 1;
      **(_DWORD **)(a1 + 80) = a2;
      if ( !*(_QWORD *)(a1 + 104) )
        goto LABEL_20;
    }
    else if ( !*(_QWORD *)(a1 + 104) )
    {
      goto LABEL_20;
    }
    if ( *(_BYTE *)(a1 + 114) != 1 )
      goto LABEL_20;
    LOWORD(a2) = -1;
    if ( (*(unsigned __int16 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)a1 + 24i64))(a1, a2) == 0xFFFF )
      goto LABEL_20;
    v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, char *, __int64 *))(**(_QWORD **)(a1 + 104) + 64i64))(
            *(_QWORD *)(a1 + 104),
            a1 + 116,
            v15,
            v16,
            v17);
    switch ( v10 )
    {
      case 3:
        *(_BYTE *)(a1 + 114) = 0;
        break;
      case 1:
        goto LABEL_17;
      case 0:
        *(_BYTE *)(a1 + 114) = 0;
LABEL_17:
        if ( (char *)v17[0] != v15 )
          sub_7FF61F83C0C4(v15, 1i64, v17[0] - (_QWORD)v15, *(_QWORD *)(a1 + 128));
        break;
    }
LABEL_20:
    sub_7FF61F839578(*(_QWORD *)(a1 + 128));
    goto LABEL_21;
  }
  v6 = *(_QWORD *)(a1 + 136);
  v7 = *(_QWORD *)(a1 + 144);
  *v4 = v6;
  **(_QWORD **)(a1 + 56) = v6;
  a2 = (unsigned __int64)(v7 - v6) >> 1;
  **(_DWORD **)(a1 + 80) = a2;
  if ( *(_BYTE *)(a1 + 124) == 1 )
    goto LABEL_4;
LABEL_22:
  result = &unk_7FF61F9922E0;
  *(_QWORD *)a1 = &unk_7FF61F9922E0;
  v12 = *(_QWORD *)(a1 + 96);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 8);
    if ( v13 )
    {
      v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 16i64))(v13);
      if ( v14 )
        (**v14)(v14, 1i64);
    }
    return (void *)sub_7FF61F55F4AC(v12, 16i64, a3);
  }
  return result;
}
