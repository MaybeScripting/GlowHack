// positive sp value has been detected, the output may be wrong!
void sub_7FF61F42A84E()
{
  __int64 v0; // rcx
  _QWORD v1[150]; // [rsp-4B0h] [rbp-4B0h]

  sub_7FF6202E85FA();
  LOBYTE(v1[v0]) |= 0x40u;
  JUMPOUT(0x7FF61F42A859i64);
}
