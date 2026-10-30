// C / Hex-Rays export / saved IDB / unverified pseudocode.
__int64 __fastcall Exens_File_NtQueryDirectoryFile(__int64 a1)
{
  __int64 *v1; // r14
  __int64 v2; // rax
  int v3; // r14d
  int v4; // esi
  unsigned int v5; // r13d
  unsigned int v6; // edx
  unsigned int v7; // r9d
  unsigned int v8; // r12d
  unsigned int v9; // r15d
  unsigned int v10; // eax
  unsigned int v11; // r14d
  _DWORD *v12; // rax
  unsigned int v13; // r14d
  unsigned int v14; // r15d
  unsigned int v15; // eax
  unsigned int v16; // r15d
  unsigned int v17; // esi
  unsigned int v18; // eax
  __int64 v19; // rsi
  __int64 v20; // rbx
  int v21; // r15d
  unsigned int v22; // r8d
  __int64 v23; // rax
  int v24; // r12d
  _DWORD *v25; // rax
  unsigned int v26; // r15d
  __int64 v27; // rdx
  unsigned int v28; // r12d
  unsigned int v29; // ecx
  __int64 v30; // rax
  unsigned int v31; // r12d
  __int64 v32; // rdx
  unsigned int v33; // r12d
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // r8d
  __int64 v37; // rax
  int v38; // eax
  PPEB_LDR_DATA Ldr; // rdi
  struct _LIST_ENTRY *Flink; // rbx
  __int64 *v41; // r15
  __int64 v42; // rsi
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r14
  unsigned int *v47; // rbx
  unsigned __int64 v48; // r13
  unsigned __int64 v49; // rcx
  int v50; // eax
  __int64 v51; // rcx
  __int64 (__fastcall **v52)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD, __int64, __int64, __int64 *, _QWORD); // rax
  __int64 v53; // r12
  unsigned __int64 v54; // rcx
  unsigned int v55; // r13d
  int v56; // edi
  __int128 *v57; // r14
  __int64 v58; // rsi
  __int64 v59; // rbx
  unsigned __int64 v60; // rax
  unsigned __int64 v61; // rdi
  unsigned __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // rax
  unsigned __int64 v65; // rcx
  __int64 v66; // rdx
  __int64 v67; // r9
  unsigned __int64 v68; // r14
  unsigned __int64 v69; // r8
  _QWORD *v70; // rsi
  _QWORD *v71; // rcx
  __int64 v72; // r14
  __int128 *v73; // rdx
  __int64 (__fastcall *v74)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _DWORD); // rsi
  __int64 result; // rax
  int v76; // [rsp+F0h] [rbp-40h]
  int v77; // [rsp+100h] [rbp-30h]
  __int128 v78; // [rsp+1C0h] [rbp+90h] BYREF
  __int64 v79; // [rsp+288h] [rbp+158h] BYREF
  __int128 v80; // [rsp+420h] [rbp+2F0h] BYREF
  __int128 v81; // [rsp+570h] [rbp+440h] BYREF
  __int128 v82; // [rsp+580h] [rbp+450h] BYREF
  char v83; // [rsp+618h] [rbp+4E8h]
  LIST_ENTRY *p_InMemoryOrderModuleList; // [rsp+628h] [rbp+4F8h]
  char v85[160]; // [rsp+630h] [rbp+500h] BYREF
  int v86[4]; // [rsp+6D0h] [rbp+5A0h] BYREF
  __int64 v87[2]; // [rsp+710h] [rbp+5E0h] BYREF
  __int64 v88; // [rsp+770h] [rbp+640h]
  __int128 *v89; // [rsp+800h] [rbp+6D0h]
  unsigned int v90; // [rsp+86Ch] [rbp+73Ch]
  __int64 v91; // [rsp+870h] [rbp+740h]
  __int64 v92; // [rsp+878h] [rbp+748h]
  __int64 v93; // [rsp+8A8h] [rbp+778h]
  __int64 (__fastcall *v94)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _DWORD); // [rsp+8F0h] [rbp+7C0h]
  int v95; // [rsp+8FCh] [rbp+7CCh]
  __int64 (__fastcall *v96)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _DWORD); // [rsp+900h] [rbp+7D0h]
  __int64 i; // [rsp+908h] [rbp+7D8h]
  int v98; // [rsp+914h] [rbp+7E4h]
  __int64 v99; // [rsp+918h] [rbp+7E8h]
  __int64 v100; // [rsp+928h] [rbp+7F8h]

  v100 = -2i64;
  v1 = (__int64 *)a1;
  v87[0] = 0i64;
  if ( *(_QWORD *)(a1 + 104) < 8ui64 )
    v2 = a1 + 80;
  else
    v2 = *(_QWORD *)(a1 + 80);
  v87[1] = v2;
  LOWORD(v87[0]) = 2 * *(_DWORD *)(a1 + 96);
  WORD1(v87[0]) = v87[0];
  v89 = (__int128 *)(a1 + 112);
  v88 = a1 + 32;
  v95 = a1 + 32;
  v98 = a1 + 32;
  for ( i = a1; ; v1 = (__int64 *)i )
  {
    LOBYTE(v99) = BYTE4(g_SSN_NtQueryDirectoryFile);
    if ( BYTE4(g_SSN_NtQueryDirectoryFile) == 1 )
    {
      v3 = g_SSN_NtQueryDirectoryFile;
      v4 = 949906757 * *(_DWORD *)off_7FF61FA4CEB0(0xC1A0C85717B809ECui64, 0x6953F57ADB7A7F43i64, &v81);
      v5 = v4 ^ 0x1CAD6C87;
      v6 = ((v4 ^ 0x1CAD6C87u) - 1225571151) % 0xA;
      v7 = v5 - 10 * ((v5 - 1225571151) / 0xA) - 1225571158;
      if ( v6 < 7 )
        v7 = v6 + 3;
      v8 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))&unk_7FF61FA4CAD8 + v7 + 101))(
             v3 ^ ((0x53C636AFu >> (v5 % 0x1F)) | (-1483969185 << ((v5 % 0x1F) ^ 0x1F))),
             (v4 ^ 0x1CAD6C87u) - 1225571151,
             &v79)
         - ((v4 ^ 0x1CAD6C87)
          - 1225571151);
      v9 = v5 ^ (1036687491 * *(_DWORD *)off_7FF61FA4CEA8(0xDF2052675B4E7A19ui64, 0xEED17D0E9C35390Dui64, &v81));
      v10 = v9 % 0xA - 7;
      if ( v9 % 0xA < 7 )
        v10 = v9 % 0xA + 3;
      v11 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))&unk_7FF61FA4CAD8 + v10 + 101))(v8, v9, &v81);
      v12 = (_DWORD *)off_7FF61FA4CE58(0x3F333E15C05682D6i64, 0x2B71150A2AEFCD4Fi64, &v81);
      v13 = (v11 >> (v9 % 0x1F + 1)) | (v11 << ~(v9 % 0x1F));
      v14 = ((unsigned int)(-1842271831 * *v12) >> ((v4 ^ 0x1CAD6C87u) % 0x1F + 1)) | ((-1842271831 * *v12) << (((v4 ^ 0x1CAD6C87u) % 0x1F) ^ 0x1F));
      v15 = v14 % 0xA - 7;
      if ( v14 % 0xA < 7 )
        v15 = v14 % 0xA + 3;
      v16 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))&unk_7FF61FA4CAD8 + v15 + 101))(v13, v14, &v79) ^ v14;
      v17 = v4 ^ 0x860D4ED0;
      v18 = v17 % 0xA - 7;
      if ( v17 % 0xA < 7 )
        v18 = v17 % 0xA + 3;
      v90 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int128 *))&unk_7FF61FA4CAD8 + v18 + 101))(v16, v17, &v81)
          - v17;
      v19 = v90;
      v1 = (__int64 *)i;
    }
    else
    {
      v19 = (unsigned int)Exens_ResolveSSNByHash_Thunk(793603210, 794754809);
    }
    v20 = v93;
    if ( (_DWORD)v19 )
    {
      if ( (_BYTE)v99 && (_DWORD)v19 == v90 )
      {
        v94 = v96;
        v96 = 0i64;
        v99 = v90;
      }
      else
      {
        v21 = 949906757 * *(_DWORD *)off_7FF61FA4CEB0(0xC1A0C85717B809ECui64, 0x6953F57ADB7A7F43i64, &v81);
        v22 = (v21 ^ 0x860D4ED0) % 0xA;
        v23 = v22 + 102;
        if ( v22 == 9 )
          v23 = 101i64;
        v24 = ((__int64 (__fastcall **)(_QWORD, __int64, __int64 *))qword_7FF61FA4C638)[v23](
                (v21 ^ 0x860D4ED0) + (unsigned int)v19,
                v21 ^ 0x860D4ED0,
                &v79);
        v25 = (_DWORD *)off_7FF61FA4CE58(0x3F333E15C05682D6i64, 0x2B71150A2AEFCD4Fi64, &v81);
        v26 = v21 ^ 0x1CAD6C87;
        v27 = ((unsigned int)(-1842271831 * *v25) >> (v26 % 0x1F + 1)) | ((-1842271831 * *v25) << ((v26 % 0x1F) ^ 0x1F));
        v28 = v27 ^ v24;
        v29 = (((unsigned int)(-1842271831 * *v25) >> (v26 % 0x1F + 1)) | ((-1842271831 * *v25) << ((v26 % 0x1F) ^ 0x1F)))
            % 0xA;
        v30 = v29 + 102;
        if ( v29 == 9 )
          v30 = 101i64;
        v31 = ((__int64 (__fastcall **)(_QWORD, __int64, __int128 *))qword_7FF61FA4C638)[v30](v28, v27, &v81);
        v32 = v26 ^ (1036687491 * *(_DWORD *)off_7FF61FA4CEA8(0xDF2052675B4E7A19ui64, 0xEED17D0E9C35390Dui64, &v81));
        v33 = (v31 << ((unsigned int)v32 % 0x1F + 1)) | (v31 >> ~((unsigned int)v32 % 0x1F));
        v34 = (unsigned int)v32 % 0xA + 102;
        if ( (unsigned int)v32 % 0xA == 9 )
          v34 = 101i64;
        v35 = (unsigned int)((__int64 (__fastcall **)(_QWORD, __int64, __int64 *))qword_7FF61FA4C638)[v34](
                              v33,
                              v32,
                              &v79)
            + v26
            - 1225571151;
        v36 = (v26 - 1225571151) % 0xA;
        v37 = v36 + 102;
        if ( v36 == 9 )
          v37 = 101i64;
        v38 = ((__int64 (__fastcall **)(__int64, __int64, __int128 *))qword_7FF61FA4C638)[v37](
                v35,
                v26 - 1225571151,
                &v81);
        v99 = v19;
        g_SSN_NtQueryDirectoryFile = ((0x53C636AFu >> (v26 % 0x1F)) | (-1483969185 << ((v26 % 0x1F) ^ 0x1F))) ^ v38 | 0x100000000i64;
        v94 = v96;
        v96 = 0i64;
        v1 = (__int64 *)i;
        v20 = v93;
      }
    }
    else
    {
      if ( !qword_7FF61FA5C7F0 )
      {
        Ldr = NtCurrentPeb()->Ldr;
        Flink = Ldr->InMemoryOrderModuleList.Flink;
        sub_7FF61F871010(&v80, &Flink[-1], 152i64);
        sub_7FF61F871010(&v78, &Ldr->InLoadOrderModuleList, 152i64);
        *((_QWORD *)&v81 + 1) = Flink;
        sub_7FF61F871010(&v82, &v80, 152i64);
        v83 = 1;
        p_InMemoryOrderModuleList = &Ldr->InMemoryOrderModuleList;
        sub_7FF61F871010(v85, &v78, 152i64);
        v85[152] = 1;
        v86[0] = 0;
        sub_7FF61F42C37C(0i64, v86, 0i64);
      }
      v99 = 0i64;
      v98 = -389474047;
      v94 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _DWORD))(qword_7FF61FA5C7F0 ^ 0x57B13D1AE8C91977i64);
      v96 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD, _QWORD, _DWORD))(qword_7FF61FA5C7F0 ^ 0x57B13D1AE8C91977i64);
    }
    v41 = (__int64 *)v1[12];
    if ( v41 )
      v41 = v87;
    v42 = v1[2];
    v43 = (__int64)v1;
    if ( (unsigned __int64)v1[3] >= 0x10 )
      v43 = *v1;
    if ( !v42 )
    {
      LODWORD(v42) = 536;
      v43 = (__int64)v89;
    }
    v91 = v43;
    v44 = v1[7];
    if ( v44 )
    {
      v45 = *(_QWORD *)(v44 + 40);
      if ( v45 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v45 + 8));
        v46 = *(_QWORD *)(v44 + 40);
      }
      else
      {
        v46 = 0i64;
      }
      v92 = *(_QWORD *)(v44 + 32);
    }
    else
    {
      v46 = sub_7FF61F55F470(32i64);
      *(_QWORD *)(v46 + 8) = 0x100000001i64;
      *(_QWORD *)v46 = &unk_7FF61F98BA30;
      *(_QWORD *)(v46 + 16) = sub_7FF61F28A2E0;
      *(_QWORD *)(v46 + 24) = 0i64;
      v92 = 0i64;
    }
    v93 = v20;
    if ( (_DWORD)v99 )
    {
      v47 = (unsigned int *)g_MT19937_StatePtr;
      if ( g_MT19937_StatePtr )
      {
        v48 = (unsigned __int64)(g_SyscallGadgetPool_VecEnd - g_SyscallGadgetPool_VecBegin) >> 3;
        if ( (_DWORD)v48 )
        {
          v53 = (unsigned int)v48;
          v54 = (unsigned int)v48
              * (unsigned __int64)(unsigned int)Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
          if ( (int)v48 - 1 >= (unsigned int)v54 && -(int)v48 % (unsigned int)v48 > (unsigned int)v54 )
          {
            v55 = -(int)v48 % (unsigned int)v48;
            do
              v54 = v53 * (unsigned int)Exens_MT19937_NextUInt32(v47);
            while ( v55 > (unsigned int)v54 );
          }
          v49 = HIDWORD(v54);
        }
        else
        {
          LODWORD(v49) = Exens_MT19937_NextUInt32((unsigned int *)g_MT19937_StatePtr);
        }
        v52 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD, __int64, __int64, __int64 *, _QWORD))(g_SyscallGadgetPool_VecBegin + 8i64 * (int)v49);
      }
      else
      {
        v52 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, __int64, __int64, _QWORD, __int64, __int64, __int64 *, _QWORD))g_SyscallGadgetPool_VecBegin;
      }
      v50 = (*v52)((unsigned int)v42, 0i64, 0i64, 0i64, v88, v91, (unsigned int)v42, 12i64, 1i64, v41, 0i64);
    }
    else
    {
      LOBYTE(v77) = 0;
      LOBYTE(v76) = 1;
      v50 = v96(v92, 0i64, 0i64, 0i64, v88, v91, v42, 12, v76, v41, v77);
    }
    v56 = v50;
    if ( v46 )
    {
      if ( !_InterlockedDecrement((volatile signed __int32 *)(v46 + 8)) )
      {
        (**(void (__fastcall ***)(__int64))v46)(v46);
        if ( !_InterlockedDecrement((volatile signed __int32 *)(v46 + 12)) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 8i64))(v46);
      }
    }
    if ( v56 != -2147483643 )
      break;
    v82 = 0i64;
    v81 = 0i64;
    v57 = (__int128 *)i;
    v58 = *(_QWORD *)i;
    v59 = *(_QWORD *)(i + 16);
    v60 = *(_QWORD *)(i + 24);
    if ( v60 >= 0x10 )
      v57 = *(__int128 **)i;
    if ( v59 < 0 )
      sub_7FF61F21EF20(v51);
    if ( (unsigned __int64)v59 > 0xF )
    {
      v61 = 22i64;
      if ( (v59 | 0xFui64) >= 0x17 )
        v61 = v59 | 0xF;
      if ( (v59 | 0xFui64) < 0xFFF )
      {
        v65 = sub_7FF61F55F470(v61 + 1);
      }
      else
      {
        v64 = sub_7FF61F55F470(v61 + 40);
        v65 = (v64 + 39) & 0xFFFFFFFFFFFFFFE0ui64;
        *(_QWORD *)(v65 - 8) = v64;
      }
      *(_QWORD *)&v81 = v65;
      *(_QWORD *)&v82 = v59;
      *((_QWORD *)&v82 + 1) = v61;
      sub_7FF61F871010(v65, v57, v59 + 1);
      v63 = i;
      v58 = *(_QWORD *)i;
      v62 = *(_QWORD *)(i + 16);
      v60 = *(_QWORD *)(i + 24);
    }
    else
    {
      *(_QWORD *)&v82 = *(_QWORD *)(i + 16);
      *((_QWORD *)&v82 + 1) = 15i64;
      v81 = *v57;
      v61 = 15i64;
      v62 = v59;
      v63 = i;
    }
    if ( v60 < 0x10 )
      v58 = v63;
    v66 = v58;
    if ( !v62 )
      v66 = (__int64)v89;
    v67 = v63;
    v68 = 2i64 * *(unsigned int *)(v66 + 8) + 16;
    v69 = v68 - v62;
    if ( v68 <= v62 )
    {
      *(_QWORD *)(v67 + 16) = v68;
    }
    else
    {
      if ( v60 - v62 < v69 )
      {
        v70 = (_QWORD *)i;
        sub_7FF61F2222E0(i, v69, v69, v69, 0);
        goto LABEL_85;
      }
      *(_QWORD *)(i + 16) = v68;
      sub_7FF61F8716B0(v58 + v62, 0i64);
    }
    *(_BYTE *)(v58 + v68) = 0;
    v70 = (_QWORD *)i;
LABEL_85:
    v71 = v70;
    if ( v70[3] >= 0x10ui64 )
      v71 = (_QWORD *)*v70;
    v72 = v81;
    v73 = &v81;
    if ( v61 >= 0x10 )
      v73 = (__int128 *)v81;
    if ( !v59 )
    {
      v73 = v89;
      v59 = 536i64;
    }
    sub_7FF61F871010(v71, v73, v59);
    v74 = v94;
    if ( v61 >= 0x10 )
    {
      if ( v61 >= 0xFFF )
      {
        if ( (unsigned __int64)(v72 - 8 - *(_QWORD *)(v72 - 8)) >= 0x20 )
          sub_7FF61F82D2D8(0i64, 0i64, 0i64, 0i64, 0i64);
        v72 = *(_QWORD *)(v72 - 8);
      }
      sub_7FF61F55F4AC(v72);
    }
    v96 = v74;
  }
  result = i;
  if ( v56 < 0 )
    *(_BYTE *)(i + 648) = 1;
  return result;
}
