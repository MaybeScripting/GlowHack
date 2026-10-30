// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61FC4B34B(__int64 a1, int a2, __int64 a3)
{
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rbx

  *(_QWORD *)a1 = &vtable_Exens_HandleScanner_VMP;
  if ( *(_BYTE *)(a1 + 104) == 1 )
  {
    v5 = *(volatile signed __int32 **)(a1 + 88);
    if ( v5 )
    {
      if ( !_InterlockedDecrement(v5 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v5)(v5);
        if ( !_InterlockedDecrement(v5 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 8i64))(v5);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 72) == 1 )
  {
    v6 = *(volatile signed __int32 **)(a1 + 64);
    if ( v6 )
    {
      if ( !_InterlockedDecrement(v6 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
        if ( !_InterlockedDecrement(v6 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8i64))(v6);
      }
    }
  }
  if ( a2 )
    sub_7FF61F55F4AC(a1, 120i64, a3);
  return a1;
}
