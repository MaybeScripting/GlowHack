// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F8416C0(__int64 a1, __int64 *a2, __int64 a3)
{
  unsigned int v3; // edi
  int v4; // ebx
  int v5; // ebx
  __int64 v7[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v8[2]; // [rsp+30h] [rbp-40h] BYREF
  char v9; // [rsp+40h] [rbp-30h]
  __int128 v10; // [rsp+48h] [rbp-28h]
  char v11; // [rsp+58h] [rbp-18h]
  int v12; // [rsp+5Ch] [rbp-14h]
  char v13; // [rsp+60h] [rbp-10h]
  int v14; // [rsp+64h] [rbp-Ch]
  char v15; // [rsp+68h] [rbp-8h]

  v8[0] = 0i64;
  v9 = 0;
  v11 = 0;
  v13 = 0;
  v15 = 0;
  if ( !dword_7FF61FA5A540 )
  {
    v11 = 1;
    v10 = xmmword_7FF61FA4B968;
  }
  v7[0] = a1;
  v7[1] = (__int64)a2;
  if ( a2 )
    *a2 = a1;
  v3 = ((__int64 (__fastcall *)(__int64 *, __int64 *, __int64, _QWORD))sub_7FF61F838080)(v8, v7, a3, 0i64);
  if ( v11 == 2 )
    *(_DWORD *)(v8[0] + 936) &= ~2u;
  if ( v13 )
  {
    v4 = v12;
    *(_DWORD *)(sub_7FF61F7F1F90(v8) + 32) = v4;
  }
  if ( v15 )
  {
    v5 = v14;
    *(_DWORD *)(sub_7FF61F7F1F90(v8) + 36) = v5;
  }
  return v3;
}
