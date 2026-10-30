__int64 __fastcall sub_7FF61F222F90(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  if ( !(unsigned int)sub_7FF61F5621B0(a1) )
    sub_7FF61F223060(*a1);
  result = *a1;
  v3 = *(_QWORD *)(*a1 + *(int *)(*(_QWORD *)*a1 + 4i64) + 72);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16i64))(v3);
  return result;
}
