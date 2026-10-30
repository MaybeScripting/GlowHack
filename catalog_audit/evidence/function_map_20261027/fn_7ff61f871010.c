// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F871010(__m128i *_RCX, const __m128i *_RDX, unsigned __int64 _R8)
{
  __int64 result; // rax
  __int32 v4; // ecx
  __int16 v5; // r9
  __int8 v6; // r10
  __int16 v7; // cx
  __int8 v8; // r9
  __int16 v9; // r8
  __int8 v10; // r9
  __int32 v11; // ecx
  __int16 v12; // r9
  __int8 v13; // r8
  __int32 v14; // ecx
  __int8 v15; // r9
  __int16 v16; // cx
  __int8 v17; // cl
  __int32 v18; // ecx
  __int16 v19; // r8
  __int8 v20; // r8
  __m128i v21; // xmm2
  __m128i *v22; // r9
  __int64 v25; // r9
  __m128i v58; // xmm0
  __m128i v59; // xmm5
  __int64 v60; // r9
  __m128i v61; // xmm2
  __m128i v62; // xmm3
  __m128i v63; // xmm4
  __m128i v64; // xmm2
  __m128i v65; // xmm3
  __m128i v66; // xmm4
  unsigned __int64 v67; // r9
  __m128i v68; // xmm2
  char *v69; // rdx
  __int8 *v70; // rcx
  __int128 v71; // xmm0
  unsigned __int64 v72; // rcx
  unsigned __int64 v73; // r8
  _OWORD *v74; // r9
  __int128 v75; // xmm1
  unsigned __int64 v76; // r9
  __int128 v77; // xmm0
  __int128 v78; // xmm1
  __int128 v79; // xmm1
  __int128 v80; // xmm1
  __int128 v81; // xmm0
  __int128 v82; // xmm1
  unsigned __int64 i; // r9

  result = (__int64)_RCX;
  switch ( _R8 )
  {
    case 0ui64:
      return result;
    case 1ui64:
      _RCX->m128i_i8[0] = _RDX->m128i_i8[0];
      return result;
    case 2ui64:
      _RCX->m128i_i16[0] = _RDX->m128i_i16[0];
      return result;
    case 3ui64:
      v13 = _RDX->m128i_i8[2];
      _RCX->m128i_i16[0] = _RDX->m128i_i16[0];
      _RCX->m128i_i8[2] = v13;
      return result;
    case 4ui64:
      _RCX->m128i_i32[0] = _RDX->m128i_i32[0];
      return result;
    case 5ui64:
      v20 = _RDX->m128i_i8[4];
      _RCX->m128i_i32[0] = _RDX->m128i_i32[0];
      _RCX->m128i_i8[4] = v20;
      return result;
    case 6ui64:
      v19 = _RDX->m128i_i16[2];
      _RCX->m128i_i32[0] = _RDX->m128i_i32[0];
      _RCX->m128i_i16[2] = v19;
      return result;
    case 7ui64:
      v9 = _RDX->m128i_i16[2];
      v10 = _RDX->m128i_i8[6];
      _RCX->m128i_i32[0] = _RDX->m128i_i32[0];
      _RCX->m128i_i16[2] = v9;
      _RCX->m128i_i8[6] = v10;
      return result;
    case 8ui64:
      _RCX->m128i_i64[0] = _RDX->m128i_i64[0];
      return result;
    case 9ui64:
      v17 = _RDX->m128i_i8[8];
      *(_QWORD *)result = _RDX->m128i_i64[0];
      *(_BYTE *)(result + 8) = v17;
      return result;
    case 0xAui64:
      v16 = _RDX->m128i_i16[4];
      *(_QWORD *)result = _RDX->m128i_i64[0];
      *(_WORD *)(result + 8) = v16;
      return result;
    case 0xBui64:
      v7 = _RDX->m128i_i16[4];
      v8 = _RDX->m128i_i8[10];
      *(_QWORD *)result = _RDX->m128i_i64[0];
      *(_WORD *)(result + 8) = v7;
      *(_BYTE *)(result + 10) = v8;
      return result;
    case 0xCui64:
      v18 = _RDX->m128i_i32[2];
      *(_QWORD *)result = _RDX->m128i_i64[0];
      *(_DWORD *)(result + 8) = v18;
      return result;
    case 0xDui64:
      v14 = _RDX->m128i_i32[2];
      v15 = _RDX->m128i_i8[12];
      *(_QWORD *)result = _RDX->m128i_i64[0];
      *(_DWORD *)(result + 8) = v14;
      *(_BYTE *)(result + 12) = v15;
      return result;
    case 0xEui64:
      v11 = _RDX->m128i_i32[2];
      v12 = _RDX->m128i_i16[6];
      *(_QWORD *)result = _RDX->m128i_i64[0];
      *(_DWORD *)(result + 8) = v11;
      *(_WORD *)(result + 12) = v12;
      return result;
    case 0xFui64:
      v4 = _RDX->m128i_i32[2];
      v5 = _RDX->m128i_i16[6];
      v6 = _RDX->m128i_i8[14];
      *(_QWORD *)result = _RDX->m128i_i64[0];
      *(_DWORD *)(result + 8) = v4;
      *(_WORD *)(result + 12) = v5;
      *(_BYTE *)(result + 14) = v6;
      return result;
    default:
      if ( _R8 <= 0x20 )
      {
        v21 = _mm_loadu_si128((const __m128i *)((char *)_RDX + _R8 - 16));
        *_RCX = _mm_loadu_si128(_RDX);
        *(__m128i *)((char *)&_RCX[-1] + _R8) = v21;
        return result;
      }
      v22 = (__m128i *)((char *)_RDX + _R8);
      if ( _RCX <= _RDX )
        v22 = _RCX;
      if ( _RCX < v22 )
      {
        v68 = *_RDX;
        v69 = (char *)((char *)_RDX - (char *)_RCX);
        v70 = &_RCX->m128i_i8[_R8];
        v71 = *(_OWORD *)&v69[(_QWORD)v70 - 16];
        v72 = (unsigned __int64)(v70 - 16);
        v73 = _R8 - 16;
        if ( (v72 & 0xF) != 0 )
        {
          v74 = (_OWORD *)v72;
          v72 &= 0xFFFFFFFFFFFFFFF0ui64;
          v75 = v71;
          v71 = *(_OWORD *)&v69[v72];
          *v74 = v75;
          v73 = v72 - result;
        }
        v76 = v73 >> 7;
        if ( v73 >> 7 )
        {
          for ( *(_OWORD *)v72 = v71; ; *(_OWORD *)v72 = v82 )
          {
            v77 = *(_OWORD *)&v69[v72 - 16];
            v78 = *(_OWORD *)&v69[v72 - 32];
            v72 -= 128i64;
            *(_OWORD *)(v72 + 112) = v77;
            *(_OWORD *)(v72 + 96) = v78;
            v79 = *(_OWORD *)&v69[v72 + 64];
            --v76;
            *(_OWORD *)(v72 + 80) = *(_OWORD *)&v69[v72 + 80];
            *(_OWORD *)(v72 + 64) = v79;
            v80 = *(_OWORD *)&v69[v72 + 32];
            *(_OWORD *)(v72 + 48) = *(_OWORD *)&v69[v72 + 48];
            *(_OWORD *)(v72 + 32) = v80;
            v81 = *(_OWORD *)&v69[v72 + 16];
            v82 = *(_OWORD *)&v69[v72];
            if ( !v76 )
              break;
            *(_OWORD *)(v72 + 16) = v81;
          }
          *(_OWORD *)(v72 + 16) = v81;
          v73 &= 0x7Fu;
          v71 = v82;
        }
        for ( i = v73 >> 4; i; --i )
        {
          *(_OWORD *)v72 = v71;
          v72 -= 16i64;
          v71 = *(_OWORD *)&v69[v72];
        }
        if ( (v73 & 0xF) != 0 )
          *(__m128i *)result = v68;
        *(_OWORD *)v72 = v71;
        return result;
      }
      if ( (unsigned int)dword_7FF61FA48108 < 3 )
      {
        if ( _R8 <= 0x800 || (dword_7FF61FA573B4 & 2) == 0 )
        {
          v58 = _mm_loadu_si128(_RDX);
          v59 = _mm_loadu_si128((const __m128i *)((char *)_RDX + _R8 - 16));
          if ( _R8 > 0x80 )
          {
            v60 = ((unsigned __int8)_RCX & 0xF) - 16i64;
            _RCX = (__m128i *)((char *)_RCX - v60);
            _RDX = (const __m128i *)((char *)_RDX - v60);
            _R8 += v60;
            if ( _R8 > 0x80 )
            {
              do
              {
                v61 = _mm_loadu_si128(_RDX + 1);
                v62 = _mm_loadu_si128(_RDX + 2);
                v63 = _mm_loadu_si128(_RDX + 3);
                *_RCX = _mm_loadu_si128(_RDX);
                _RCX[1] = v61;
                _RCX[2] = v62;
                _RCX[3] = v63;
                v64 = _mm_loadu_si128(_RDX + 5);
                v65 = _mm_loadu_si128(_RDX + 6);
                v66 = _mm_loadu_si128(_RDX + 7);
                _RCX[4] = _mm_loadu_si128(_RDX + 4);
                _RCX[5] = v64;
                _RCX[6] = v65;
                _RCX[7] = v66;
                _RCX += 8;
                _RDX += 8;
                _R8 -= 128i64;
              }
              while ( _R8 >= 0x80 );
            }
          }
          v67 = (_R8 + 15) & 0xFFFFFFFFFFFFFFF0ui64;
          switch ( v67 >> 4 )
          {
            case 0ui64:
              goto LABEL_65;
            case 1ui64:
              goto LABEL_64;
            case 2ui64:
              goto LABEL_63;
            case 3ui64:
              goto LABEL_62;
            case 4ui64:
              goto LABEL_61;
            case 5ui64:
              goto LABEL_60;
            case 6ui64:
              goto LABEL_59;
            case 7ui64:
              goto LABEL_58;
            case 8ui64:
              *(__m128i *)((char *)&_RCX[-8] + v67) = _mm_loadu_si128((const __m128i *)((char *)_RDX + v67 - 128));
LABEL_58:
              *(__m128i *)((char *)&_RCX[-7] + v67) = _mm_loadu_si128((const __m128i *)((char *)_RDX + v67 - 112));
LABEL_59:
              *(__m128i *)((char *)&_RCX[-6] + v67) = _mm_loadu_si128((const __m128i *)((char *)_RDX + v67 - 96));
LABEL_60:
              *(__m128i *)((char *)&_RCX[-5] + v67) = _mm_loadu_si128((const __m128i *)((char *)_RDX + v67 - 80));
LABEL_61:
              *(__m128i *)((char *)&_RCX[-4] + v67) = _mm_loadu_si128((const __m128i *)((char *)_RDX + v67 - 64));
LABEL_62:
              *(__m128i *)((char *)&_RCX[-3] + v67) = _mm_loadu_si128((const __m128i *)((char *)_RDX + v67 - 48));
LABEL_63:
              *(__m128i *)((char *)&_RCX[-2] + v67) = _mm_loadu_si128((const __m128i *)((char *)_RDX + v67 - 32));
LABEL_64:
              *(__m128i *)((char *)&_RCX[-1] + _R8) = v59;
LABEL_65:
              *(__m128i *)result = v58;
              break;
          }
          return result;
        }
        return sub_7FF61F871000();
      }
      if ( _R8 > 0x2000 && _R8 <= 0x180000 && (dword_7FF61FA573B4 & 2) != 0 )
        return sub_7FF61F871000();
      __asm
      {
        vmovdqu ymm0, ymmword ptr [rdx]
        vmovdqu ymm5, ymmword ptr [rdx+r8-20h]
      }
      if ( _R8 <= 0x100
        || (v25 = ((unsigned __int8)_RCX & 0x1F) - 32i64,
            _RCX = (__m128i *)((char *)_RCX - v25),
            _RDX = (const __m128i *)((char *)_RDX - v25),
            _R8 += v25,
            _R8 <= 0x100) )
      {
LABEL_30:
        _R9 = (_R8 + 31) & 0xFFFFFFFFFFFFFFE0ui64;
        switch ( _R9 >> 5 )
        {
          case 0ui64:
            goto LABEL_39;
          case 1ui64:
            goto LABEL_38;
          case 2ui64:
            goto LABEL_37;
          case 3ui64:
            goto LABEL_36;
          case 4ui64:
            goto LABEL_35;
          case 5ui64:
            goto LABEL_34;
          case 6ui64:
            goto LABEL_33;
          case 7ui64:
            goto LABEL_32;
          case 8ui64:
            __asm
            {
              vmovdqu ymm1, ymmword ptr [rdx+r9-100h]; jumptable 00007FF61F871282 case 8
              vmovdqu ymmword ptr [rcx+r9-100h], ymm1
            }
LABEL_32:
            __asm
            {
              vmovdqu ymm1, ymmword ptr [rdx+r9-0E0h]; jumptable 00007FF61F871282 case 7
              vmovdqu ymmword ptr [rcx+r9-0E0h], ymm1
            }
LABEL_33:
            __asm
            {
              vmovdqu ymm1, ymmword ptr [rdx+r9-0C0h]; jumptable 00007FF61F871282 case 6
              vmovdqu ymmword ptr [rcx+r9-0C0h], ymm1
            }
LABEL_34:
            __asm
            {
              vmovdqu ymm1, ymmword ptr [rdx+r9-0A0h]; jumptable 00007FF61F871282 case 5
              vmovdqu ymmword ptr [rcx+r9-0A0h], ymm1
            }
LABEL_35:
            __asm
            {
              vmovdqu ymm1, ymmword ptr [rdx+r9-80h]; jumptable 00007FF61F871282 case 4
              vmovdqu ymmword ptr [rcx+r9-80h], ymm1
            }
LABEL_36:
            __asm
            {
              vmovdqu ymm1, ymmword ptr [rdx+r9-60h]; jumptable 00007FF61F871282 case 3
              vmovdqu ymmword ptr [rcx+r9-60h], ymm1
            }
LABEL_37:
            __asm
            {
              vmovdqu ymm1, ymmword ptr [rdx+r9-40h]; jumptable 00007FF61F871282 case 2
              vmovdqu ymmword ptr [rcx+r9-40h], ymm1
            }
LABEL_38:
            __asm { vmovdqu ymmword ptr [rcx+r8-20h], ymm5; jumptable 00007FF61F871282 case 1 }
LABEL_39:
            __asm
            {
              vmovdqu ymmword ptr [rax], ymm0; jumptable 00007FF61F871282 case 0
              vzeroupper
            }
            break;
        }
        return result;
      }
      if ( _R8 <= 0x180000 )
      {
        do
        {
          __asm
          {
            vmovdqu ymm1, ymmword ptr [rdx]
            vmovdqu ymm2, ymmword ptr [rdx+20h]
            vmovdqu ymm3, ymmword ptr [rdx+40h]
            vmovdqu ymm4, ymmword ptr [rdx+60h]
            vmovdqa ymmword ptr [rcx], ymm1
            vmovdqa ymmword ptr [rcx+20h], ymm2
            vmovdqa ymmword ptr [rcx+40h], ymm3
            vmovdqa ymmword ptr [rcx+60h], ymm4
            vmovdqu ymm1, ymmword ptr [rdx+80h]
            vmovdqu ymm2, ymmword ptr [rdx+0A0h]
            vmovdqu ymm3, ymmword ptr [rdx+0C0h]
            vmovdqu ymm4, ymmword ptr [rdx+0E0h]
            vmovdqa ymmword ptr [rcx+80h], ymm1
            vmovdqa ymmword ptr [rcx+0A0h], ymm2
            vmovdqa ymmword ptr [rcx+0C0h], ymm3
            vmovdqa ymmword ptr [rcx+0E0h], ymm4
          }
          _RCX += 16;
          _RDX += 16;
          _R8 -= 256i64;
        }
        while ( _R8 >= 0x100 );
        goto LABEL_30;
      }
      do
      {
        __asm
        {
          vmovdqu ymm1, ymmword ptr [rdx]
          vmovdqu ymm2, ymmword ptr [rdx+20h]
          vmovdqu ymm3, ymmword ptr [rdx+40h]
          vmovdqu ymm4, ymmword ptr [rdx+60h]
          vmovntdq ymmword ptr [rcx], ymm1
          vmovntdq ymmword ptr [rcx+20h], ymm2
          vmovntdq ymmword ptr [rcx+40h], ymm3
          vmovntdq ymmword ptr [rcx+60h], ymm4
          vmovdqu ymm1, ymmword ptr [rdx+80h]
          vmovdqu ymm2, ymmword ptr [rdx+0A0h]
          vmovdqu ymm3, ymmword ptr [rdx+0C0h]
          vmovdqu ymm4, ymmword ptr [rdx+0E0h]
          vmovntdq ymmword ptr [rcx+80h], ymm1
          vmovntdq ymmword ptr [rcx+0A0h], ymm2
          vmovntdq ymmword ptr [rcx+0C0h], ymm3
          vmovntdq ymmword ptr [rcx+0E0h], ymm4
        }
        _RCX += 16;
        _RDX += 16;
        _R8 -= 256i64;
      }
      while ( _R8 >= 0x100 );
      _R9 = (_R8 + 31) & 0xFFFFFFFFFFFFFFE0ui64;
      switch ( _R9 >> 5 )
      {
        case 0ui64:
          goto LABEL_50;
        case 1ui64:
          goto LABEL_49;
        case 2ui64:
          goto LABEL_48;
        case 3ui64:
          goto LABEL_47;
        case 4ui64:
          goto LABEL_46;
        case 5ui64:
          goto LABEL_45;
        case 6ui64:
          goto LABEL_44;
        case 7ui64:
          goto LABEL_43;
        case 8ui64:
          __asm
          {
            vmovdqu ymm1, ymmword ptr [rdx+r9-100h]; jumptable 00007FF61F8713B2 case 8
            vmovntdq ymmword ptr [rcx+r9-100h], ymm1
          }
LABEL_43:
          __asm
          {
            vmovdqu ymm1, ymmword ptr [rdx+r9-0E0h]; jumptable 00007FF61F8713B2 case 7
            vmovntdq ymmword ptr [rcx+r9-0E0h], ymm1
          }
LABEL_44:
          __asm
          {
            vmovdqu ymm1, ymmword ptr [rdx+r9-0C0h]; jumptable 00007FF61F8713B2 case 6
            vmovntdq ymmword ptr [rcx+r9-0C0h], ymm1
          }
LABEL_45:
          __asm
          {
            vmovdqu ymm1, ymmword ptr [rdx+r9-0A0h]; jumptable 00007FF61F8713B2 case 5
            vmovntdq ymmword ptr [rcx+r9-0A0h], ymm1
          }
LABEL_46:
          __asm
          {
            vmovdqu ymm1, ymmword ptr [rdx+r9-80h]; jumptable 00007FF61F8713B2 case 4
            vmovntdq ymmword ptr [rcx+r9-80h], ymm1
          }
LABEL_47:
          __asm
          {
            vmovdqu ymm1, ymmword ptr [rdx+r9-60h]; jumptable 00007FF61F8713B2 case 3
            vmovntdq ymmword ptr [rcx+r9-60h], ymm1
          }
LABEL_48:
          __asm
          {
            vmovdqu ymm1, ymmword ptr [rdx+r9-40h]; jumptable 00007FF61F8713B2 case 2
            vmovntdq ymmword ptr [rcx+r9-40h], ymm1
          }
LABEL_49:
          __asm { vmovdqu ymmword ptr [rcx+r8-20h], ymm5; jumptable 00007FF61F8713B2 case 1 }
LABEL_50:
          __asm { vmovdqu ymmword ptr [rax], ymm0; jumptable 00007FF61F8713B2 case 0 }
          _mm_sfence();
          __asm { vzeroupper }
          break;
      }
      return result;
  }
}
