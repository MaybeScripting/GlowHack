// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61FC5BE52(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  char v4; // r13
  unsigned __int16 v5; // r15
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  volatile signed __int32 *v12; // rdi
  volatile signed __int32 *v13; // rdi
  volatile signed __int32 *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r12
  __int64 v19; // r13
  __int64 v20; // rsi
  volatile signed __int32 *v23; // rdi
  volatile signed __int32 *v24; // rdi
  volatile signed __int32 *v25; // rdi
  __int64 v27; // [rsp-58h] [rbp-110h]
  __int128 v28; // [rsp-50h] [rbp-108h]
  __int64 v29; // [rsp-40h] [rbp-F8h]
  _BYTE v30[40]; // [rsp-30h] [rbp-E8h] BYREF
  __int128 v31; // [rsp-8h] [rbp-C0h]
  __int128 v32; // [rsp+8h] [rbp-B0h]
  __int64 v33; // [rsp+18h] [rbp-A0h]
  __int128 v34; // [rsp+20h] [rbp-98h]
  __int128 v35; // [rsp+30h] [rbp-88h]
  volatile signed __int32 *v36; // [rsp+40h] [rbp-78h]
  __int128 v37; // [rsp+48h] [rbp-70h]
  __int128 v38; // [rsp+58h] [rbp-60h]
  char v39; // [rsp+68h] [rbp-50h]
  __int64 v40; // [rsp+70h] [rbp-48h]
  _QWORD v41[8]; // [rsp+78h] [rbp-40h] BYREF

  _BitScanForward(&_R8, v5);
  v41[2] = _RSI;
  LOWORD(_RSI) = v4;
  v41[0] = v2;
  LOBYTE(_R8) = _R8 - (((unsigned __int64)v41 < 0xF8) + v2);
  LOBYTE(_R8) = _byteswap_ushort(v4 | _R8);
  __asm { rcl     r8b, 83h }
  v40 = -2i64;
  __asm { rcr     esi, 0B3h }
  if ( *(_BYTE *)(a1 + 184) )
    v9 = *(_QWORD *)(a1 + 80);
  else
    v9 = 0i64;
  Exens_ModInspector_CacheRemotePeImageHeader(v30, v9, a1 + 8);
  if ( *(_QWORD *)v30
    && **(_WORD **)v30 == 23117
    && (v10 = *(int *)(*(_QWORD *)v30 + 60i64), *(_DWORD *)(*(_QWORD *)v30 + v10) == 17744)
    && ((v11 = *(unsigned __int16 *)(*(_QWORD *)v30 + v10 + 24), v11 == 523) || v11 == 267) )
  {
    v34 = *(_OWORD *)v30;
    v35 = *(_OWORD *)&v30[16];
    v36 = *(volatile signed __int32 **)&v30[32];
    *(_OWORD *)&v30[24] = 0i64;
    v37 = v31;
    v31 = 0i64;
    v38 = v32;
    v32 = 0i64;
    v39 = 1;
  }
  else
  {
    v39 = 0;
    v12 = (volatile signed __int32 *)*((_QWORD *)&v32 + 1);
    if ( *((_QWORD *)&v32 + 1) )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v32 + 1) + 8i64)) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v12)(v12);
        if ( !_InterlockedDecrement(v12 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8i64))(v12);
      }
    }
  }
  v13 = (volatile signed __int32 *)*((_QWORD *)&v31 + 1);
  if ( *((_QWORD *)&v31 + 1) )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v31 + 1) + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v13)(v13);
      if ( !_InterlockedDecrement(v13 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 8i64))(v13);
    }
  }
  v14 = *(volatile signed __int32 **)&v30[32];
  if ( *(_QWORD *)&v30[32] )
  {
    if ( !_InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v30[32] + 8i64)) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v14)(v14);
      if ( !_InterlockedDecrement(v14 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 8i64))(v14);
    }
  }
  if ( v39 )
  {
    v28 = v34;
    v29 = v35;
    if ( v36 )
    {
      _InterlockedIncrement(v36 + 2);
      v15 = (__int64)v36;
    }
    else
    {
      v15 = 0i64;
    }
    v16 = *((_QWORD *)&v35 + 1);
    if ( *((_QWORD *)&v37 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v37 + 1) + 8i64));
      v17 = *((_QWORD *)&v37 + 1);
    }
    else
    {
      v17 = 0i64;
    }
    v18 = v37;
    v27 = a2;
    if ( *((_QWORD *)&v38 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v38 + 1) + 8i64));
      v19 = *((_QWORD *)&v38 + 1);
    }
    else
    {
      v19 = 0i64;
    }
    v20 = v38;
    *(_QWORD *)v30 = &unk_7FF61F992DB0;
    *(_OWORD *)&v30[8] = v28;
    *(_QWORD *)&v30[24] = v29;
    *(_QWORD *)&v30[32] = v16;
    *(_QWORD *)&v31 = v15;
    *((_QWORD *)&v31 + 1) = v18;
    *(_QWORD *)&v32 = v17;
    *((_QWORD *)&v32 + 1) = v38;
    v33 = v19;
    _RAX = (*(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0)(&off_7FF61FA4D0F0, 80i64);
    _RCX = &unk_7FF61F992DB0;
    *(_QWORD *)_RAX = &unk_7FF61F992DB0;
    LOBYTE(_RCX) = 0;
    *(_OWORD *)(_RAX + 8) = v28;
    BYTE1(_RCX) = 94 - __CFSHL__(~(unsigned __int16)&unk_7FF61F992DB0 ^ (1 << (v16 & 0xF)), -99);
    __asm { rcl     ecx, 0A6h }
    LOBYTE(_RCX) = v29;
    *(_QWORD *)(_RAX + 24) = v29;
    *(_QWORD *)(_RAX + 32) = v16;
    *(_QWORD *)(_RAX + 40) = v15;
    *(_QWORD *)(_RAX + 48) = v18;
    *(_QWORD *)(_RAX + 56) = v17;
    *(_QWORD *)(_RAX + 64) = v20;
    *(_QWORD *)(_RAX + 72) = v19;
    a2 = v27;
    *(_QWORD *)v27 = &off_7FF61FA4D0F0;
    *(_QWORD *)(v27 + 8) = _RAX;
    *(_BYTE *)(v27 + 16) = 1;
    __asm { rcr     ax, cl }
    if ( (v39 & 1) != 0 )
    {
      v23 = (volatile signed __int32 *)*((_QWORD *)&v38 + 1);
      if ( *((_QWORD *)&v38 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v38 + 1) + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v23)(v23);
          if ( !_InterlockedDecrement(v23 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8i64))(v23);
        }
      }
      v24 = (volatile signed __int32 *)*((_QWORD *)&v37 + 1);
      if ( *((_QWORD *)&v37 + 1) )
      {
        if ( !_InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)&v37 + 1) + 8i64)) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v24)(v24);
          if ( !_InterlockedDecrement(v24 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v24 + 8i64))(v24);
        }
      }
      v25 = v36;
      if ( v36 )
      {
        if ( !_InterlockedDecrement(v36 + 2) )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v25)(v25);
          if ( !_InterlockedDecrement(v25 + 3) )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v25 + 8i64))(v25);
        }
      }
    }
  }
  else
  {
    *(_BYTE *)(a2 + 16) = 0;
  }
  return a2;
}
