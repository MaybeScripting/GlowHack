// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall sub_7FF61F3E6CA0(__int64 a1, int a2)
{
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // rbx

  *(_QWORD *)a1 = &vtable_Exens_HandleScanner_Text0;
  if ( *(_BYTE *)(a1 + 104) == 1 )
  {
    v4 = *(volatile signed __int32 **)(a1 + 88);
    if ( v4 )
    {
      if ( !_InterlockedDecrement(v4 + 2) )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
        if ( !_InterlockedDecrement(v4 + 3) )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8i64))(v4);
      }
    }
  }
  if ( *(_BYTE *)(a1 + 72) == 1 )
  {
    v5 = *(volatile signed __int32 **)(a1 + 64);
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
  if ( a2 )
    sub_7FF61F55F4AC(a1);
  return a1;
}
