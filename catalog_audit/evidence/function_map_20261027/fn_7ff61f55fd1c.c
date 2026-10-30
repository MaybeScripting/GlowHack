// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F55FD1C(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r8
  __int64 v4; // rbx
  __int64 v5; // rcx
  void (__fastcall ***v6)(_QWORD, __int64); // rax

  result = *(_QWORD *)(a1 + 8);
  if ( !result || (--byte_7FF61FA4EFB0[result], byte_7FF61FA4EFB0[result] <= 0) )
  {
    result = sub_7FF61F55FC94(a1);
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 8);
      if ( v5 )
      {
        v6 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16i64))(v5);
        if ( v6 )
          (**v6)(v6, 1i64);
      }
      return sub_7FF61F55F4AC(v4, 16i64, v3);
    }
  }
  return result;
}
