// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61FC40CC0(unsigned __int64 a1, __int64 a2)
{
  __int64 *v3; // r14
  __int64 *v4; // r12
  __int64 v5; // r15
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v10; // rsi
  __int64 (__fastcall *v11)(void **, __int64); // rax
  __int64 v12; // rdx
  char v14; // r8
  char v15; // r11
  unsigned __int64 v16; // r12
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v20; // [rsp-80h] [rbp-C8h] BYREF
  __int64 *v21; // [rsp-60h] [rbp-A8h] BYREF
  __int64 *v22; // [rsp-58h] [rbp-A0h]
  char v23; // [rsp-40h] [rbp-88h]
  __int64 *v24; // [rsp-38h] [rbp-80h]
  __int64 v25; // [rsp-30h] [rbp-78h]
  unsigned __int64 *v26; // [rsp-28h] [rbp-70h]
  __int64 v27; // [rsp-20h] [rbp-68h]
  __int64 v28; // [rsp-18h] [rbp-60h]
  __int64 v29; // [rsp-10h] [rbp-58h]
  __int64 v30; // [rsp-8h] [rbp-50h]
  __int64 v31; // [rsp+0h] [rbp-48h]

  v31 = -2i64;
  *(_QWORD *)a2 = &off_7FF61FA4D0F0;
  v29 = a2 + 8;
  v26 = (unsigned __int64 *)(a2 + 16);
  *(_OWORD *)(a2 + 8) = 0i64;
  v27 = a2;
  *(_QWORD *)(a2 + 24) = 0i64;
  v25 = 0i64;
  Exens_WindowScan_NtUserBuildHwndList(&v20 + 4, 0i64);
  if ( v23 == 1 )
  {
    v3 = v21;
    v4 = v22;
    v5 = 0i64;
    v6 = 0i64;
    v7 = 0i64;
    v24 = v22;
    while ( v3 != v4 )
    {
      v30 = v5;
      if ( (unsigned int)Exens_Win32u_NtUserQueryWindow_1(v3) == *(_DWORD *)(*(_QWORD *)(a1 + 24) + 80i64) )
      {
        v10 = *v3;
        v11 = *(__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0;
        v30 = v5;
        v12 = v11(&off_7FF61FA4D0F0, 16i64);
        v16 = a1;
        *(_QWORD *)v12 = &vtable_Exens_WindowInspector;
        *(_QWORD *)(v12 + 8) = v10;
        v17 = v7 + 1;
        if ( v6 < v7 + 1 )
        {
          a1 = v17 + (v17 >> 1);
          if ( v6 < a1 )
          {
            v28 = v12;
            v5 = (*((__int64 (__fastcall **)(void **, __int64))off_7FF61FA4D0F0 + 2))(&off_7FF61FA4D0F0, v5);
            v18 = v27;
            *(_QWORD *)(v27 + 8) = v5;
            *(_QWORD *)(v18 + 24) = a1;
            v6 = v17 + (v17 >> 1);
            v12 = v28;
          }
        }
        v8 = 16 * v7;
        LOBYTE(a1) = v15 & a1;
        *(_QWORD *)(v5 + v8) = &off_7FF61FA4D0F0;
        _R13 = (((unsigned int)a1 | (1 << v12)) >> 21) & ~(1 << (v14 & 0xF));
        __asm { rcr     r13b, cl }
        *(_QWORD *)(v5 + v8 + 8) = v12;
        LOBYTE(_R13) = -115;
        *v26 = v17;
        __asm { rcr     r13b, 0A2h }
        v7 = v17;
        a1 = v16;
        v4 = v24;
      }
      ++v3;
    }
  }
  sub_7FF61F366E60(&v21);
  return v27;
}
