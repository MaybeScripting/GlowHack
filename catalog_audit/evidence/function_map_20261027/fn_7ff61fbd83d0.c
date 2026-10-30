// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61FBD83D0(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rbx
  __int64 v7; // r14
  __int64 v8; // rax
  unsigned __int64 v9; // r9
  unsigned __int64 v12; // r15
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 v19; // rbx
  __int64 v20; // r13
  _QWORD *v21; // rax
  unsigned __int64 v22; // r8
  _BYTE *v23; // r12
  unsigned __int64 v24; // rdx
  __int128 v25; // xmm1
  unsigned __int64 v27; // r10
  unsigned __int64 v28; // r8
  __int64 v29; // r8
  __int64 v30; // rax
  bool v31; // sf
  __int64 v34; // rcx
  __int64 result; // rax
  _QWORD v37[6]; // [rsp-20h] [rbp-D8h] BYREF
  char v38[40]; // [rsp+10h] [rbp-A8h] BYREF
  char v39; // [rsp+38h] [rbp-80h]
  _BYTE v40[40]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v41; // [rsp+68h] [rbp-50h]
  __int64 v42; // [rsp+70h] [rbp-48h]

  v42 = -2i64;
  _RSI = a2;
  Exens_PebWalk_ReadCommandLine_Offset0x70(a1 + 8, &v37[12]);
  v39 = v41;
  if ( (_BYTE)v41 )
  {
    *(_OWORD *)&v38[16] = *(_OWORD *)&v40[16];
    *(_OWORD *)v38 = *(_OWORD *)v40;
    *(_QWORD *)&v40[16] = 0i64;
    *(_QWORD *)&v40[24] = 7i64;
    *(_WORD *)v40 = 0;
    v3 = v40;
    sub_7FF61F3724C0(v40);
    *(_OWORD *)v40 = *(_OWORD *)v38;
    *(_OWORD *)&v40[16] = *(_OWORD *)&v38[16];
    *(_QWORD *)&v38[16] = 0i64;
    *(_QWORD *)&v38[24] = 7i64;
    *(_WORD *)v38 = 0;
    sub_7FF61F3724C0(v38);
    if ( *(_QWORD *)&v40[24] >= 8ui64 )
    {
      v3 = *(_BYTE **)v40;
      __asm { rcr     r8, cl }
    }
    v7 = *(_QWORD *)&v40[16];
    v8 = (*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(&off_7FF61FA4D0F0, 0i64, 2i64);
    *(_WORD *)v8 = 0;
    _RCX = v7 + 1;
    if ( (unsigned __int64)(v7 + 1) < 2 )
    {
      v12 = 1i64;
      if ( !v7 )
        goto LABEL_35;
    }
    else
    {
      v12 = _RCX + (_RCX >> 1);
      if ( v12 < 2 )
      {
        v12 = 1i64;
      }
      else
      {
        v37[5] = v8;
        v8 = (*((__int64 (__fastcall **)(void **, __int64, unsigned __int64))off_7FF61FA4D0F0 + 2))(
               &off_7FF61FA4D0F0,
               v8,
               2 * v12);
      }
    }
    v22 = 2 * v7;
    if ( (unsigned __int64)(2 * v7) < 8 || (unsigned __int64)(v8 - (_QWORD)v3) < 0x20 )
    {
      v23 = v3;
      _RCX = v8;
    }
    else
    {
      if ( v22 < 0x20 )
      {
        v9 = 0i64;
        goto LABEL_25;
      }
      v9 = v22 & 0xFFFFFFFFFFFFFFE0ui64;
      _RCX = 0i64;
      do
      {
        v25 = *(_OWORD *)&v3[_RCX + 16];
        *(_OWORD *)(v8 + _RCX) = *(_OWORD *)&v3[_RCX];
        *(_OWORD *)(v8 + _RCX + 16) = v25;
        _RCX += 32i64;
      }
      while ( v9 != _RCX );
      if ( v22 == v9 )
        goto LABEL_35;
      if ( (v7 & 0xC) != 0 )
      {
LABEL_25:
        __asm { rcr     r11b, 0Fh }
        v27 = v22 & 0xFFFFFFFFFFFFFFF8ui64;
        v23 = &v3[v22 & 0xFFFFFFFFFFFFFFF8ui64];
        _RCX = v8 + (v22 & 0xFFFFFFFFFFFFFFF8ui64);
        v24 = v22 & 6;
        do
        {
          *(_QWORD *)(v8 + v9) = *(_QWORD *)&v3[v9];
          v9 += 8i64;
        }
        while ( v27 != v9 );
        if ( v22 != v27 )
          goto LABEL_28;
LABEL_35:
        *(_WORD *)(v8 + 2 * v7) = 0;
        *(_QWORD *)_RSI = v8;
        v30 = v8 << 63;
        *(_QWORD *)(_RSI + 8) = v7;
        v31 = (__int64)(v9 + v30) < 0;
        _RAX = v9 + v30;
        *(_QWORD *)(_RSI + 16) = &off_7FF61FA4D0F0;
        LOBYTE(_RAX) = !v31;
        *(_QWORD *)(_RSI + 24) = v12;
        BYTE1(_RAX) = -113;
        __asm { rcr     rax, cl }
        *(_BYTE *)(_RSI + 32) = 1;
        if ( *(_QWORD *)&v40[24] >= 8ui64 )
        {
          v34 = *(_QWORD *)v40;
          if ( (unsigned __int64)(2i64 * *(_QWORD *)&v40[24] + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(*(_QWORD *)v40 - 8i64 - *(_QWORD *)(*(_QWORD *)v40 - 8i64)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v34 = *(_QWORD *)(*(_QWORD *)v40 - 8i64);
          }
          sub_7FF61F55F4AC(v34);
        }
        goto LABEL_40;
      }
      v22 &= 0x1Eu;
      _RCX = v8 + v9;
      v23 = &v3[v9];
    }
    v24 = v22;
LABEL_28:
    v28 = v24 - 1;
    if ( (v24 & 6) != 0 )
    {
      v9 = 0i64;
      do
      {
        *(_BYTE *)(_RCX + v9) = v23[v9];
        ++v9;
      }
      while ( (v24 & 6) != v9 );
      v23 += v9;
      _RCX += v9;
      v24 -= v9;
    }
    if ( v28 >= 7 )
    {
      v29 = 0i64;
      do
      {
        *(_BYTE *)(_RCX + v29) = v23[v29];
        *(_BYTE *)(_RCX + v29 + 1) = v23[v29 + 1];
        *(_BYTE *)(_RCX + v29 + 2) = v23[v29 + 2];
        *(_BYTE *)(_RCX + v29 + 3) = v23[v29 + 3];
        *(_BYTE *)(_RCX + v29 + 4) = v23[v29 + 4];
        *(_BYTE *)(_RCX + v29 + 5) = v23[v29 + 5];
        *(_BYTE *)(_RCX + v29 + 6) = v23[v29 + 6];
        v9 = (unsigned __int8)v23[v29 + 7];
        *(_BYTE *)(_RCX + v29 + 7) = v9;
        v29 += 8i64;
      }
      while ( v24 != v29 );
    }
    goto LABEL_35;
  }
  v13 = *(_OWORD *)&v40[8];
  v14 = *(_OWORD *)&v40[24];
  memset(&v40[8], 0, 32);
  *(_OWORD *)&v38[8] = v13;
  *(_OWORD *)&v38[24] = v14;
  *(_QWORD *)v38 = &unk_7FF61F98A590;
  sub_7FF61F3724C0(v40);
  v15 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v15 + 8) = 1;
  *(_DWORD *)(v15 + 16) = 1528026707;
  *(_WORD *)(v15 + 20) = 473;
  *(_QWORD *)v15 = &unk_7FF61F98AA70;
  *(_QWORD *)v40 = v15;
  v16 = *(_QWORD *)&v38[16];
  if ( *(_QWORD *)&v38[16] == *(_QWORD *)&v38[24] )
  {
    sub_7FF61F225570(&v38[8], *(_QWORD *)&v38[16], v40);
    if ( *(_QWORD *)v40 )
      (***(void (__fastcall ****)(_QWORD, __int64))v40)(*(_QWORD *)v40, 1i64);
  }
  else
  {
    **(_QWORD **)&v38[16] = v15;
    *(_QWORD *)&v38[16] = v16 + 8;
  }
  *(_QWORD *)v40 = &unk_7FF61F993600;
  v17 = *(_QWORD *)&v38[24];
  v18 = *(_QWORD *)&v38[32];
  v19 = *(_QWORD *)&v38[8];
  v20 = *(_QWORD *)&v38[16];
  memset(&v38[8], 0, 32);
  *(_QWORD *)&v40[16] = v19;
  *(_QWORD *)&v40[24] = v20;
  *(_QWORD *)&v40[32] = v17;
  *(_QWORD *)&v40[8] = &unk_7FF61F98A590;
  v41 = v18;
  v21 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *v21 = &unk_7FF61F993600;
  v21[2] = v19;
  v21[3] = v20;
  v21[4] = v17;
  v21[1] = &unk_7FF61F98A590;
  v21[5] = v18;
  *(_QWORD *)_RSI = &off_7FF61FA4D0F0;
  *(_QWORD *)(_RSI + 8) = v21;
  *(_BYTE *)(_RSI + 32) = 0;
  sub_7FF61F3724C0(v38);
LABEL_40:
  result = _RSI;
  __asm { rcl     sil, cl }
  return result;
}
