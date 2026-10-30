// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F7EAA78(_QWORD *a1, _BYTE *a2)
{
  _BYTE *v2; // rbx
  __int64 v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v8[7]; // [rsp+20h] [rbp-38h] BYREF

  v2 = a2;
  v4 = 429065504i64;
  if ( a2 && (*a2 & 0x10) != 0 )
  {
    v5 = *a1 - 8i64;
    v2 = *(_BYTE **)(*(_QWORD *)v5 + 48i64);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64i64))(v5);
  }
  v6 = 0i64;
  v8[0] = 0i64;
  if ( v2 )
  {
    v6 = sub_7FF61F3FF81C(v2, v8);
    if ( (*v2 & 8) != 0 || !v6 )
      v4 = 26820608i64;
  }
  v8[0] = v4;
  v8[1] = (__int64)a1;
  v8[2] = (__int64)v2;
  v8[3] = v6;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int64 *))loc_7FF62033506B)(3765269347i64, 1i64, 4i64, v8);
}
