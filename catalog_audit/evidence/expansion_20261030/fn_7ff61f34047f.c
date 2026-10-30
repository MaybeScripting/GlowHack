// positive sp value has been detected, the output may be wrong!
void __fastcall sub_7FF61F34047F(__int64 a1)
{
  unsigned __int64 v1; // kr00_8

  v1 = __getcallerseflags();
  __writeeflags(v1);
  ((void (__stdcall *)(__int64))loc_7FF61FAF558D)(a1);
  JUMPOUT(0x7FF61F3404A7i64);
}
