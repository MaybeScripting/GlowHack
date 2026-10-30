// positive sp value has been detected, the output may be wrong!
void sub_7FF61F344BDD()
{
  __int64 v0; // rcx
  __int64 v1; // [rsp-10h] [rbp-10h]
  __int64 v2; // [rsp-8h] [rbp-8h]
  void *retaddr; // [rsp+0h] [rbp+0h] BYREF

  __readeflags();
  if ( !__OFADD__(-444070117, 823151423) )
  {
    _InterlockedExchange64((volatile __int64 *)&retaddr, v2);
    sub_7FF61FAC21AD();
    __readeflags();
    ((void (__fastcall *)(__int64, __int64))sub_7FF6202B726F)(v0, v1);
    sub_7FF61F344C1B();
  }
  ((void (__fastcall *)(__int64))sub_7FF62015FF0B)(379081306i64);
  JUMPOUT(0x7FF6201A8444i64);
}
