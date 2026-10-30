// C / Hex-Rays export / saved IDB / unverified pseudocode.
__m128i *__fastcall sub_7FF61F8716B0(__m128i *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __m128i *result; // rax
  __int64 v5; // r11
  __m128i *v6; // rcx
  __m128i v7; // xmm0
  __int64 v9; // r9
  __int64 v14; // r9
  __m128i *v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9

  result = a1;
  v5 = 0x101010101010101i64 * a2;
  v6 = (__m128i *)((char *)a1 + a3);
  switch ( a3 )
  {
    case 0ui64:
      return result;
    case 1ui64:
      goto LABEL_5;
    case 2ui64:
      goto LABEL_8;
    case 3ui64:
      goto LABEL_4;
    case 4ui64:
      goto LABEL_12;
    case 5ui64:
      goto LABEL_10;
    case 6ui64:
      goto LABEL_7;
    case 7ui64:
      goto LABEL_3;
    case 8ui64:
      v6[-1].m128i_i64[1] = v5;
      return result;
    case 9ui64:
      *(__int64 *)((char *)v6[-1].m128i_i64 + 7) = v5;
      v6[-1].m128i_i8[15] = a2;
      return result;
    case 0xAui64:
      *(__int64 *)((char *)v6[-1].m128i_i64 + 6) = v5;
      v6[-1].m128i_i16[7] = v5;
      return result;
    case 0xBui64:
      *(__int64 *)((char *)v6[-1].m128i_i64 + 5) = v5;
      *(__int16 *)((char *)&v6[-1].m128i_i16[6] + 1) = v5;
      v6[-1].m128i_i8[15] = a2;
      return result;
    case 0xCui64:
      *(__int64 *)((char *)v6[-1].m128i_i64 + 4) = v5;
LABEL_12:
      v6[-1].m128i_i32[3] = v5;
      return result;
    case 0xDui64:
      *(__int64 *)((char *)v6[-1].m128i_i64 + 3) = v5;
LABEL_10:
      *(__int32 *)((char *)&v6[-1].m128i_i32[2] + 3) = v5;
      v6[-1].m128i_i8[15] = a2;
      return result;
    case 0xEui64:
      *(__int64 *)((char *)v6[-1].m128i_i64 + 2) = v5;
LABEL_7:
      *(__int32 *)((char *)&v6[-1].m128i_i32[2] + 2) = v5;
LABEL_8:
      v6[-1].m128i_i16[7] = v5;
      return result;
    case 0xFui64:
      *(__int64 *)((char *)v6[-1].m128i_i64 + 1) = v5;
LABEL_3:
      *(__int32 *)((char *)&v6[-1].m128i_i32[2] + 1) = v5;
LABEL_4:
      *(__int16 *)((char *)&v6[-1].m128i_i16[6] + 1) = v5;
LABEL_5:
      v6[-1].m128i_i8[15] = a2;
      return result;
    default:
      v7 = _mm_unpacklo_epi64((__m128i)(unsigned __int64)v5, (__m128i)(unsigned __int64)v5);
      if ( a3 <= 0x20 )
      {
        *v6 = v7;
        *(__m128i *)((char *)&v6[-1] + a3) = v7;
        return result;
      }
      if ( (unsigned int)dword_7FF61FA48108 < 3 )
      {
        if ( a3 <= qword_7FF61FA48110 || (dword_7FF61FA573B4 & 2) == 0 )
        {
          v14 = ((unsigned __int8)v6 & 0xF) - 16i64;
          v15 = (__m128i *)((char *)v6 - v14);
          v16 = v14 + a3;
          if ( v16 > 0x80 )
          {
            do
            {
              *v15 = v7;
              v15[1] = v7;
              v15[2] = v7;
              v15[3] = v7;
              v15[4] = v7;
              v15[5] = v7;
              v15[6] = v7;
              v15[7] = v7;
              v15 += 8;
              v16 -= 128i64;
            }
            while ( v16 >= 0x80 );
          }
          v17 = (v16 + 15) & 0xFFFFFFFFFFFFFFF0ui64;
          switch ( v17 >> 4 )
          {
            case 0ui64:
              goto LABEL_60;
            case 1ui64:
              goto LABEL_59;
            case 2ui64:
              goto LABEL_58;
            case 3ui64:
              goto LABEL_57;
            case 4ui64:
              goto LABEL_56;
            case 5ui64:
              goto LABEL_55;
            case 6ui64:
              goto LABEL_54;
            case 7ui64:
              goto LABEL_53;
            case 8ui64:
              *(__m128i *)((char *)&v15[-8] + v17) = v7;
LABEL_53:
              *(__m128i *)((char *)&v15[-7] + v17) = v7;
LABEL_54:
              *(__m128i *)((char *)&v15[-6] + v17) = v7;
LABEL_55:
              *(__m128i *)((char *)&v15[-5] + v17) = v7;
LABEL_56:
              *(__m128i *)((char *)&v15[-4] + v17) = v7;
LABEL_57:
              *(__m128i *)((char *)&v15[-3] + v17) = v7;
LABEL_58:
              *(__m128i *)((char *)&v15[-2] + v17) = v7;
LABEL_59:
              *(__m128i *)((char *)&v15[-1] + v16) = v7;
LABEL_60:
              *result = v7;
              break;
          }
          return result;
        }
        return (__m128i *)sub_7FF61F8716A0(v6);
      }
      if ( a3 > qword_7FF61FA48110 && a3 <= qword_7FF61FA48118 && (dword_7FF61FA573B4 & 2) != 0 )
        return (__m128i *)sub_7FF61F8716A0(v6);
      __asm { vinsertf128 ymm0, ymm0, xmm0, 1 }
      v9 = ((unsigned __int8)v6 & 0x1F) - 32i64;
      _RCX = &v6->m128i_i8[-v9];
      _R8 = v9 + a3;
      if ( _R8 <= 0x100 )
        goto LABEL_26;
      if ( _R8 <= qword_7FF61FA48118 )
      {
        do
        {
          __asm
          {
            vmovdqa ymmword ptr [rcx], ymm0
            vmovdqa ymmword ptr [rcx+20h], ymm0
            vmovdqa ymmword ptr [rcx+40h], ymm0
            vmovdqa ymmword ptr [rcx+60h], ymm0
            vmovdqa ymmword ptr [rcx+80h], ymm0
            vmovdqa ymmword ptr [rcx+0A0h], ymm0
            vmovdqa ymmword ptr [rcx+0C0h], ymm0
            vmovdqa ymmword ptr [rcx+0E0h], ymm0
          }
          _RCX += 256;
          _R8 -= 256i64;
        }
        while ( _R8 >= 0x100 );
LABEL_26:
        _R9 = (_R8 + 31) & 0xFFFFFFFFFFFFFFE0ui64;
        switch ( _R9 >> 5 )
        {
          case 0ui64:
            goto LABEL_35;
          case 1ui64:
            goto LABEL_34;
          case 2ui64:
            goto LABEL_33;
          case 3ui64:
            goto LABEL_32;
          case 4ui64:
            goto LABEL_31;
          case 5ui64:
            goto LABEL_30;
          case 6ui64:
            goto LABEL_29;
          case 7ui64:
            goto LABEL_28;
          case 8ui64:
            __asm { vmovdqu ymmword ptr [rcx+r9-100h], ymm0; jumptable 00007FF61F871844 case 8 }
LABEL_28:
            __asm { vmovdqu ymmword ptr [rcx+r9-0E0h], ymm0; jumptable 00007FF61F871844 case 7 }
LABEL_29:
            __asm { vmovdqu ymmword ptr [rcx+r9-0C0h], ymm0; jumptable 00007FF61F871844 case 6 }
LABEL_30:
            __asm { vmovdqu ymmword ptr [rcx+r9-0A0h], ymm0; jumptable 00007FF61F871844 case 5 }
LABEL_31:
            __asm { vmovdqu ymmword ptr [rcx+r9-80h], ymm0; jumptable 00007FF61F871844 case 4 }
LABEL_32:
            __asm { vmovdqu ymmword ptr [rcx+r9-60h], ymm0; jumptable 00007FF61F871844 case 3 }
LABEL_33:
            __asm { vmovdqu ymmword ptr [rcx+r9-40h], ymm0; jumptable 00007FF61F871844 case 2 }
LABEL_34:
            __asm { vmovdqu ymmword ptr [rcx+r8-20h], ymm0; jumptable 00007FF61F871844 case 1 }
LABEL_35:
            __asm
            {
              vmovdqu ymmword ptr [rax], ymm0; jumptable 00007FF61F871844 case 0
              vzeroupper
            }
            break;
        }
        return result;
      }
      do
      {
        __asm
        {
          vmovntdq ymmword ptr [rcx], ymm0
          vmovntdq ymmword ptr [rcx+20h], ymm0
          vmovntdq ymmword ptr [rcx+40h], ymm0
          vmovntdq ymmword ptr [rcx+60h], ymm0
          vmovntdq ymmword ptr [rcx+80h], ymm0
          vmovntdq ymmword ptr [rcx+0A0h], ymm0
          vmovntdq ymmword ptr [rcx+0C0h], ymm0
          vmovntdq ymmword ptr [rcx+0E0h], ymm0
        }
        _RCX += 256;
        _R8 -= 256i64;
      }
      while ( _R8 >= 0x100 );
      _R9 = (_R8 + 31) & 0xFFFFFFFFFFFFFFE0ui64;
      switch ( _R9 >> 5 )
      {
        case 0ui64:
          goto LABEL_46;
        case 1ui64:
          goto LABEL_45;
        case 2ui64:
          goto LABEL_44;
        case 3ui64:
          goto LABEL_43;
        case 4ui64:
          goto LABEL_42;
        case 5ui64:
          goto LABEL_41;
        case 6ui64:
          goto LABEL_40;
        case 7ui64:
          goto LABEL_39;
        case 8ui64:
          __asm { vmovntdq ymmword ptr [rcx+r9-100h], ymm0; jumptable 00007FF61F871904 case 8 }
LABEL_39:
          __asm { vmovntdq ymmword ptr [rcx+r9-0E0h], ymm0; jumptable 00007FF61F871904 case 7 }
LABEL_40:
          __asm { vmovntdq ymmword ptr [rcx+r9-0C0h], ymm0; jumptable 00007FF61F871904 case 6 }
LABEL_41:
          __asm { vmovntdq ymmword ptr [rcx+r9-0A0h], ymm0; jumptable 00007FF61F871904 case 5 }
LABEL_42:
          __asm { vmovntdq ymmword ptr [rcx+r9-80h], ymm0; jumptable 00007FF61F871904 case 4 }
LABEL_43:
          __asm { vmovntdq ymmword ptr [rcx+r9-60h], ymm0; jumptable 00007FF61F871904 case 3 }
LABEL_44:
          __asm { vmovntdq ymmword ptr [rcx+r9-40h], ymm0; jumptable 00007FF61F871904 case 2 }
LABEL_45:
          __asm { vmovdqu ymmword ptr [rcx+r8-20h], ymm0; jumptable 00007FF61F871904 case 1 }
LABEL_46:
          __asm { vmovdqu ymmword ptr [rax], ymm0; jumptable 00007FF61F871904 case 0 }
          _mm_sfence();
          __asm { vzeroupper }
          break;
      }
      return result;
  }
}
