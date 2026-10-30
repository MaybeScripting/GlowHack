// C / Hex-Rays export / saved IDB / unverified pseudocode.
void __fastcall sub_7FF61F21F8A0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // r14
  volatile signed __int32 *v6; // rbx
  unsigned __int64 v7; // rdx

  v3 = *a1;
  if ( *a1 )
  {
    v5 = a1[1];
    if ( v3 != v5 )
    {
      do
      {
        v6 = *(volatile signed __int32 **)(v3 + 8);
        if ( v6 )
        {
          if ( !_InterlockedDecrement(v6 + 2) )
          {
            (**(void (__fastcall ***)(volatile signed __int32 *))v6)(v6);
            if ( !_InterlockedDecrement(v6 + 3) )
              (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 8i64))(v6);
          }
        }
        v3 += 16i64;
      }
      while ( v3 != v5 );
      v3 = *a1;
    }
    v7 = a1[2] - v3;
    if ( v7 >= 0x1000 )
    {
      if ( (unsigned __int64)(v3 - 8 - *(_QWORD *)(v3 - 8)) >= 0x20 )
        sub_7FF61F82D2D8();
      v7 += 39i64;
      v3 = *(_QWORD *)(v3 - 8);
    }
    sub_7FF61F55F4AC(v3, v7, a3);
    *(_OWORD *)a1 = 0i64;
    a1[2] = 0i64;
  }
}
