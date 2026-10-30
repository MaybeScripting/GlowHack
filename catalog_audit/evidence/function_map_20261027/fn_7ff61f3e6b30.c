// C / Hex-Rays export / saved IDB / unverified pseudocode.
_QWORD *__fastcall Exens_ProcInspector_Dtor(_QWORD *a1, int a2)
{
  volatile signed __int32 *v4; // rbx

  *a1 = &vtable_Exens_ProcessInspector;
  v4 = (volatile signed __int32 *)a1[3];
  if ( v4 )
  {
    if ( !_InterlockedDecrement(v4 + 2) )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      if ( !_InterlockedDecrement(v4 + 3) )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8i64))(v4);
    }
  }
  if ( a2 )
    sub_7FF61F55F4AC(a1);
  return a1;
}
