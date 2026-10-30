__int64 *__fastcall sub_7FF61FC1006C(_QWORD *a1, __int64 *a2, __int64 a3, __int16 a4)
{
  __int64 v4; // rbx
  const __m128i *Ldr; // rsi
  __int64 *v11; // rdx
  unsigned __int64 v13; // rsi
  __int64 *v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // r9
  __int64 v18; // rdi
  __m128i v20[9]; // [rsp+230h] [rbp-608h] BYREF
  char v21; // [rsp+2C8h] [rbp-570h]
  const __m128i *v22; // [rsp+2D8h] [rbp-560h]
  __m128i v23[9]; // [rsp+2E0h] [rbp-558h] BYREF
  char v24; // [rsp+378h] [rbp-4C0h]
  int v25[32]; // [rsp+380h] [rbp-4B8h] BYREF
  __m128i v26[27]; // [rsp+400h] [rbp-438h] BYREF
  __m128i v27[30]; // [rsp+5B0h] [rbp-288h] BYREF
  __int64 *v28; // [rsp+798h] [rbp-A0h]
  __int64 v29; // [rsp+7D8h] [rbp-60h]
  __int64 v30; // [rsp+7F8h] [rbp-40h]

  _R9 = (a4 + 1) | (1 << (v4 & 0xF));
  __asm { rcl     r9b, 36h }
  v30 = v4;
  v29 = -2i64;
  *(_OWORD *)a2 = 0i64;
  a2[2] = 0i64;
  a2[3] = 7i64;
  v28 = a2;
  sub_7FF61F220190(a2, 0x100ui64, a3, 0x100ui64, 0);
  if ( !qword_7FF61FA5C760 )
  {
    Ldr = (const __m128i *)NtCurrentPeb()->Ldr;
    sub_7FF61F871010(v26, (const __m128i *)(Ldr[2].m128i_i64[0] - 16), 0x98ui64);
    sub_7FF61F871010(v27, Ldr + 1, 0x98ui64);
    sub_7FF61F871010(v20, v26, 0x98ui64);
    v21 = 1;
    v22 = Ldr + 2;
    sub_7FF61F871010(v23, v27, 0x98ui64);
    v24 = 1;
    __asm { rcr     dx, cl }
    v25[0] = 0;
    sub_7FF6202CC6DA(0i64, v25, 0i64);
  }
  v11 = v28;
  if ( (unsigned __int64)v28[3] >= 8 )
    v11 = (__int64 *)*v28;
  _EAX = ((__int64 (__fastcall *)(_QWORD, __int64 *, __int64))(qword_7FF61FA5C760 ^ 0xF6D70D7E991C7145ui64))(
           *a1,
           v11,
           256i64);
  v13 = _EAX;
  __asm { rcr     ah, 0AFh }
  v14 = v28;
  v15 = v28[2];
  v16 = v13 - v15;
  if ( v13 <= v15 )
  {
    v28[2] = v13;
    v18 = (__int64)v14;
    if ( (unsigned __int64)v14[3] >= 8 )
      v18 = *v14;
    goto LABEL_14;
  }
  v17 = v28[3];
  if ( v17 - v15 >= v16 )
  {
    v28[2] = v13;
    v18 = (__int64)v14;
    if ( v17 >= 8 )
      v18 = *v14;
    sub_7FF61F8716B0((__m128i *)(v18 + 2 * v15), 0, 2 * v16);
LABEL_14:
    *(_WORD *)(v18 + 2 * v13) = 0;
    return v28;
  }
  sub_7FF61F220190(v28, v13 - v15, v16, v13 - v15, 0);
  return v28;
}
