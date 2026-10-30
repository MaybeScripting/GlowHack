// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61FC59753(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int8 v3; // r10
  __int64 v4; // r15
  _BYTE *v7; // rbx
  char v9; // fl
  __int64 v10; // r14
  char *v13; // rax
  unsigned __int64 v15; // r15
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r14
  __int64 v21; // r15
  __int64 v22; // rbx
  __int64 v23; // r13
  _QWORD *v24; // rax
  unsigned __int64 v25; // r8
  _BYTE *v26; // r12
  signed __int64 v28; // rdx
  __int64 v29; // rcx
  __int128 v30; // xmm1
  unsigned __int64 v31; // r10
  unsigned __int64 v32; // r8
  signed __int64 v33; // r8
  char v35; // sf
  char v36; // of
  char v37; // cc
  __int64 v41; // rcx
  _QWORD v44[6]; // [rsp-20h] [rbp-D8h] BYREF
  char v45[40]; // [rsp+10h] [rbp-A8h] BYREF
  char v46; // [rsp+38h] [rbp-80h]
  _BYTE v47[40]; // [rsp+40h] [rbp-78h] BYREF
  __int64 v48; // [rsp+68h] [rbp-50h]
  __int64 v49; // [rsp+70h] [rbp-48h]
  __int64 v50; // [rsp+78h] [rbp-40h]
  __int64 v51; // [rsp+A8h] [rbp-10h]

  v51 = v4;
  _BP = v4 + v3;
  LOBYTE(_BP) = __ROL1__(_BP, a1);
  LOBYTE(_BP) = 2 * (v2 & (__ROR1__(__ROL2__(_BP, 141), 63) - 1));
  __asm { rcl     bpl, 0Ah }
  v50 = v2;
  v49 = -2i64;
  Exens_PebWalk_ReadImagePathName_Offset0x60(a1 + 8, &v44[12]);
  v46 = v48;
  if ( (_BYTE)v48 )
  {
    *(_OWORD *)&v45[16] = *(_OWORD *)&v47[16];
    *(_OWORD *)v45 = *(_OWORD *)v47;
    *(_QWORD *)&v47[16] = 0i64;
    *(_QWORD *)&v47[24] = 7i64;
    *(_WORD *)v47 = 0;
    v7 = v47;
    sub_7FF61F3724C0(v47);
    *(_OWORD *)v47 = *(_OWORD *)v45;
    *(_OWORD *)&v47[16] = *(_OWORD *)&v45[16];
    *(_QWORD *)&v45[16] = 0i64;
    *(_QWORD *)&v45[24] = 7i64;
    *(_WORD *)v45 = 0;
    sub_7FF61F3724C0(v45);
    if ( *(_QWORD *)&v47[24] >= 8ui64 )
      v7 = *(_BYTE **)v47;
    v10 = *(_QWORD *)&v47[16];
    _AH = v9;
    __asm { rcl     ah, cl }
    v13 = (char *)(*((__int64 (__fastcall **)(void **, _QWORD, __int64))off_7FF61FA4D0F0 + 2))(
                    &off_7FF61FA4D0F0,
                    0i64,
                    2i64);
    *(_WORD *)v13 = 0;
    if ( (unsigned __int64)(v10 + 1) < 2 )
    {
      v15 = 1i64;
      if ( !v10 )
        goto LABEL_37;
    }
    else
    {
      v15 = ((unsigned __int64)(v10 + 1) >> 1) + v10 + 1;
      if ( v15 < 2 )
      {
        v15 = 1i64;
      }
      else
      {
        v44[5] = v13;
        v13 = (char *)(*((__int64 (__fastcall **)(void **, char *, unsigned __int64))off_7FF61FA4D0F0 + 2))(
                        &off_7FF61FA4D0F0,
                        v13,
                        2 * v15);
      }
    }
    v25 = 2 * v10;
    if ( (unsigned __int64)(2 * v10) < 8 || (unsigned __int64)(v13 - v7) < 0x20 )
    {
      v26 = v7;
      _RCX = v13;
    }
    else
    {
      if ( v25 < 0x20 )
      {
        _R9 = 0i64;
        goto LABEL_25;
      }
      _R9 = v25 & 0xFFFFFFFFFFFFFFE0ui64;
      v29 = 0i64;
      do
      {
        v30 = *(_OWORD *)&v7[v29 + 16];
        *(_OWORD *)&v13[v29] = *(_OWORD *)&v7[v29];
        *(_OWORD *)&v13[v29 + 16] = v30;
        v29 += 32i64;
      }
      while ( _R9 != v29 );
      if ( v25 == _R9 )
        goto LABEL_37;
      if ( (v10 & 0xC) != 0 )
      {
LABEL_25:
        v31 = v25 & 0xFFFFFFFFFFFFFFF8ui64;
        v26 = &v7[v25 & 0xFFFFFFFFFFFFFFF8ui64];
        _RCX = &v13[v25 & 0xFFFFFFFFFFFFFFF8ui64];
        v28 = v25 & 6;
        do
        {
          *(_QWORD *)&v13[_R9] = *(_QWORD *)&v7[_R9];
          _R9 += 8i64;
        }
        while ( v31 != _R9 );
        if ( v25 != v31 )
          goto LABEL_28;
LABEL_37:
        *(_WORD *)&v13[2 * v10] = 0;
        *(_QWORD *)a2 = v13;
        *(_QWORD *)(a2 + 8) = v10;
        *(_QWORD *)(a2 + 16) = &off_7FF61FA4D0F0;
        *(_QWORD *)(a2 + 24) = v15;
        *(_BYTE *)(a2 + 32) = 1;
        if ( *(_QWORD *)&v47[24] >= 8ui64 )
        {
          v41 = *(_QWORD *)v47;
          if ( (unsigned __int64)(2i64 * *(_QWORD *)&v47[24] + 2) >= 0x1000 )
          {
            if ( (unsigned __int64)(*(_QWORD *)v47 - 8i64 - *(_QWORD *)(*(_QWORD *)v47 - 8i64)) >= 0x20 )
              sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
            v41 = *(_QWORD *)(*(_QWORD *)v47 - 8i64);
          }
          sub_7FF61F55F4AC(v41);
        }
        return a2;
      }
      v25 &= 0x1Eu;
      LOBYTE(v29) = v29 + 126;
      _CX = (unsigned __int16)v29 >> 11;
      __asm { rcr     cl, 4 }
      _RCX = &v13[_R9];
      v7 += _R9;
      v26 = v7;
    }
    v28 = v25;
LABEL_28:
    v32 = v28 - 1;
    if ( (v28 & 6) != 0 )
    {
      _R9 = 0i64;
      do
      {
        _RCX[_R9] = v26[_R9];
        ++_R9;
      }
      while ( (v28 & 6) != _R9 );
      v26 += _R9;
      _RCX += _R9;
      v28 -= _R9;
    }
    if ( v32 >= 7 )
    {
      v33 = 0i64;
      __asm { rcl     r9b, cl }
      v37 = v35 ^ v36;
      do
      {
        _R9 = v26[v33];
        _RCX[v33] = _R9;
        if ( !v37 )
          _R9 = (char)v7;
        __asm
        {
          rcl     r9b, 3Eh
          rcr     r9b, cl
        }
        _RCX[v33 + 1] = v26[v33 + 1];
        _RCX[v33 + 2] = v26[v33 + 2];
        _RCX[v33 + 3] = v26[v33 + 3];
        _RCX[v33 + 4] = v26[v33 + 4];
        _RCX[v33 + 5] = v26[v33 + 5];
        _RCX[v33 + 6] = v26[v33 + 6];
        _RCX[v33 + 7] = v26[v33 + 7];
        v33 += 8i64;
        v37 = v28 < v33;
      }
      while ( v28 != v33 );
    }
    goto LABEL_37;
  }
  v16 = *(_OWORD *)&v47[8];
  v17 = *(_OWORD *)&v47[24];
  memset(&v47[8], 0, 32);
  *(_OWORD *)&v45[8] = v16;
  *(_OWORD *)&v45[24] = v17;
  *(_QWORD *)v45 = &unk_7FF61F98A590;
  sub_7FF61F3724C0(v47);
  v18 = sub_7FF61F55F470(24i64);
  *(_BYTE *)(v18 + 8) = 1;
  *(_DWORD *)(v18 + 16) = 1528026707;
  *(_WORD *)(v18 + 20) = 467;
  *(_QWORD *)v18 = &unk_7FF61F98AA70;
  *(_QWORD *)v47 = v18;
  v19 = *(_QWORD *)&v45[16];
  if ( *(_QWORD *)&v45[16] == *(_QWORD *)&v45[24] )
  {
    sub_7FF61F225570(&v45[8], *(_QWORD *)&v45[16], v47);
    if ( *(_QWORD *)v47 )
      (***(void (__fastcall ****)(_QWORD, __int64))v47)(*(_QWORD *)v47, 1i64);
  }
  else
  {
    **(_QWORD **)&v45[16] = v18;
    *(_QWORD *)&v45[16] = v19 + 8;
  }
  *(_QWORD *)v47 = &unk_7FF61F993600;
  v20 = *(_QWORD *)&v45[24];
  v21 = *(_QWORD *)&v45[32];
  __rdtsc();
  v22 = *(_QWORD *)&v45[8];
  v23 = *(_QWORD *)&v45[16];
  memset(&v45[8], 0, 32);
  *(_QWORD *)&v47[16] = v22;
  *(_QWORD *)&v47[24] = v23;
  *(_QWORD *)&v47[32] = v20;
  *(_QWORD *)&v47[8] = &unk_7FF61F98A590;
  v48 = v21;
  v24 = (_QWORD *)(*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 48i64);
  *v24 = &unk_7FF61F993600;
  v24[2] = v22;
  v24[3] = v23;
  v24[4] = v20;
  v24[1] = &unk_7FF61F98A590;
  v24[5] = v21;
  *(_QWORD *)a2 = &off_7FF61FA4D0F0;
  *(_QWORD *)(a2 + 8) = v24;
  *(_BYTE *)(a2 + 32) = 0;
  sub_7FF61F3724C0(v45);
  return a2;
}
