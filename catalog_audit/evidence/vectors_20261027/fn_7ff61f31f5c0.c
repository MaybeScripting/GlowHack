__int128 *sub_7FF61F31F5C0()
{
  __int64 v0; // rax
  __int64 v1; // rsi
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 v14; // rbx
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rax
  __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r8
  _QWORD *v24; // rsi
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // rbx
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // rbx
  __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rdi
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  char *v44; // rax
  __int64 v45; // rdi
  __int64 v46; // r14
  __int64 v47; // rbx
  __int64 v48; // rax
  __int64 v49; // rdx
  __int64 v50; // r8
  char *v51; // rax
  __int64 v52; // rbx
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  __int64 v56; // rax
  __int64 v57; // r14
  __int64 v58; // rbx
  __int64 v59; // r15
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // r8
  char *v63; // rax
  __int64 v64; // r15
  __int64 v65; // rax
  __int64 v66; // rdx
  __int64 v67; // r8
  __int64 v68; // rax
  __int64 v69; // rdi
  __int64 v70; // r14
  __int64 v71; // r15
  __int64 v72; // rax
  __int64 v73; // rdx
  __int64 v74; // r8
  __int64 v75; // rax
  __int64 v76; // rbx
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  char *v80; // rax
  __int64 v81; // rbx
  __int64 v82; // rax
  __int64 v83; // rdx
  __int64 v84; // r8
  __int64 v85; // r14

  imp_KERNELBASE__InitOnceExecuteOnce(&unk_7FF61FA5BD88, sub_7FF61F321AF0, &unk_7FF61FA5BD90, 0i64);
  imp_ntdll__RtlEnterCriticalSection(&unk_7FF61FA5BD90);
  if ( !byte_7FF61FA5BDB8 )
  {
    xmmword_7FF61FA5BDC0 = 0i64;
    xmmword_7FF61FA5BDD0 = 0i64;
    xmmword_7FF61FA5BE20 = 0i64;
    xmmword_7FF61FA5BE10 = 0i64;
    xmmword_7FF61FA5BE00 = 0i64;
    xmmword_7FF61FA5BDF0 = 0i64;
    xmmword_7FF61FA5BDE0 = 0i64;
    qword_7FF61FA5BE30 = 0i64;
    *((_QWORD *)&xmmword_7FF61FA5BDC0 + 1) = 10i64;
    *(_QWORD *)&xmmword_7FF61FA5BDD0 = 10i64;
    v0 = sub_7FF61F839570(1i64, 24i64);
    v1 = 10i64;
    v2 = 10i64;
    if ( !v0 )
      goto LABEL_8;
    v3 = v0;
    v4 = sub_7FF61F83DF80(16i64);
    if ( v4 )
    {
      v2 = v4;
      *(_QWORD *)v4 = v3;
      *(_DWORD *)(v4 + 8) = 1;
      *(_BYTE *)(v4 + 12) = 1;
      if ( v4 != 10 )
        goto LABEL_8;
    }
    else
    {
      v2 = 10i64;
    }
    sub_7FF61F83B400(v3, v5, v6);
LABEL_8:
    *((_QWORD *)&xmmword_7FF61FA5BDD0 + 1) = v2;
    v7 = sub_7FF61F839570(1i64, 24i64);
    if ( !v7 )
      goto LABEL_14;
    v8 = v7;
    v9 = sub_7FF61F83DF80(16i64);
    if ( v9 )
    {
      v1 = v9;
      *(_QWORD *)v9 = v8;
      *(_DWORD *)(v9 + 8) = 1;
      *(_BYTE *)(v9 + 12) = 1;
      if ( v9 != 10 )
        goto LABEL_14;
    }
    else
    {
      v1 = 10i64;
    }
    sub_7FF61F83B400(v8, v10, v11);
LABEL_14:
    *(_QWORD *)&xmmword_7FF61FA5BDE0 = v1;
    v12 = sub_7FF61F839570(1i64, 24i64);
    v13 = 10i64;
    v14 = 10i64;
    if ( !v12 )
      goto LABEL_20;
    v15 = v12;
    v16 = sub_7FF61F83DF80(16i64);
    if ( v16 )
    {
      v14 = v16;
      *(_QWORD *)v16 = v15;
      *(_DWORD *)(v16 + 8) = 1;
      *(_BYTE *)(v16 + 12) = 1;
      if ( v16 != 10 )
        goto LABEL_20;
    }
    else
    {
      v14 = 10i64;
    }
    sub_7FF61F83B400(v15, v17, v18);
LABEL_20:
    *((_QWORD *)&xmmword_7FF61FA5BDE0 + 1) = v14;
    v19 = sub_7FF61F839570(1i64, 24i64);
    if ( !v19 )
      goto LABEL_26;
    v20 = v19;
    v21 = sub_7FF61F83DF80(16i64);
    if ( v21 )
    {
      v13 = v21;
      *(_QWORD *)v21 = v20;
      *(_DWORD *)(v21 + 8) = 1;
      *(_BYTE *)(v21 + 12) = 1;
      if ( v21 != 10 )
        goto LABEL_26;
    }
    else
    {
      v13 = 10i64;
    }
    sub_7FF61F83B400(v20, v22, v23);
LABEL_26:
    *(_QWORD *)&xmmword_7FF61FA5BDF0 = v13;
    v24 = (_QWORD *)sub_7FF61F83DF80(24i64);
    if ( !v24 )
      goto LABEL_35;
    v25 = sub_7FF61F839570(1i64, 24i64);
    if ( v25 )
    {
      v26 = v25;
      v27 = sub_7FF61F83DF80(16i64);
      if ( !v27 )
      {
        v30 = 10i64;
LABEL_33:
        sub_7FF61F83B400(v26, v28, v29);
        goto LABEL_34;
      }
      v30 = v27;
      *(_QWORD *)v27 = v26;
      *(_DWORD *)(v27 + 8) = 1;
      *(_BYTE *)(v27 + 12) = 0;
      if ( v27 == 10 )
        goto LABEL_33;
    }
    else
    {
      v30 = 10i64;
    }
LABEL_34:
    *v24 = v30;
    v24[1] = 100i64;
    v24[2] = 0i64;
LABEL_35:
    *((_QWORD *)&xmmword_7FF61FA5BDF0 + 1) = v24;
    v31 = sub_7FF61F839570(1i64, 24i64);
    v32 = 10i64;
    v33 = 10i64;
    if ( !v31 )
      goto LABEL_41;
    v34 = v31;
    v35 = sub_7FF61F83DF80(16i64);
    if ( v35 )
    {
      v33 = v35;
      *(_QWORD *)v35 = v34;
      *(_DWORD *)(v35 + 8) = 1;
      *(_BYTE *)(v35 + 12) = 1;
      if ( v35 != 10 )
        goto LABEL_41;
    }
    else
    {
      v33 = 10i64;
    }
    sub_7FF61F83B400(v34, v36, v37);
LABEL_41:
    *(_QWORD *)&xmmword_7FF61FA5BE00 = v33;
    DWORD2(xmmword_7FF61FA5BE00) = 2;
    xmmword_7FF61FA5BE10 = 0xAui64;
    *((_QWORD *)&xmmword_7FF61FA5BE20 + 1) = 0i64;
    LOBYTE(qword_7FF61FA5BE30) = 1;
    v38 = sub_7FF61F324800();
    sub_7FF61F322520(*((_QWORD *)&xmmword_7FF61FA5BDE0 + 1), "os", 2i64, v38);
    v39 = sub_7FF61F839570(1i64, 24i64);
    if ( !v39 )
      goto LABEL_47;
    v40 = v39;
    v41 = sub_7FF61F83DF80(16i64);
    if ( v41 )
    {
      v32 = v41;
      *(_QWORD *)v41 = v40;
      *(_DWORD *)(v41 + 8) = 1;
      *(_BYTE *)(v41 + 12) = 1;
      if ( v41 != 10 )
        goto LABEL_47;
    }
    else
    {
      v32 = 10i64;
    }
    sub_7FF61F83B400(v40, v42, v43);
LABEL_47:
    v44 = (char *)sub_7FF61F83DF80(14i64);
    v45 = 10i64;
    v46 = 10i64;
    if ( !v44 )
      goto LABEL_53;
    v47 = (__int64)v44;
    strcpy(v44, "sentry.native");
    v48 = sub_7FF61F83DF80(16i64);
    if ( v48 )
    {
      v46 = v48;
      *(_QWORD *)v48 = v47;
      *(_DWORD *)(v48 + 8) = 1;
      *(_BYTE *)(v48 + 12) = -126;
      if ( v48 != 10 )
        goto LABEL_53;
    }
    else
    {
      v46 = 10i64;
    }
    sub_7FF61F83B400(v47, v49, v50);
LABEL_53:
    sub_7FF61F322520(v32, "name", 4i64, v46);
    v51 = (char *)sub_7FF61F83DF80(7i64);
    if ( !v51 )
      goto LABEL_59;
    v52 = (__int64)v51;
    strcpy(v51, "0.11.3");
    v53 = sub_7FF61F83DF80(16i64);
    if ( v53 )
    {
      v45 = v53;
      *(_QWORD *)v53 = v52;
      *(_DWORD *)(v53 + 8) = 1;
      *(_BYTE *)(v53 + 12) = -126;
      if ( v53 != 10 )
        goto LABEL_59;
    }
    else
    {
      v45 = 10i64;
    }
    sub_7FF61F83B400(v52, v54, v55);
LABEL_59:
    sub_7FF61F322520(v32, "version", 7i64, v45);
    v56 = sub_7FF61F839570(1i64, 24i64);
    v57 = 10i64;
    v58 = 10i64;
    if ( !v56 )
      goto LABEL_65;
    v59 = v56;
    v60 = sub_7FF61F83DF80(16i64);
    if ( v60 )
    {
      v58 = v60;
      *(_QWORD *)v60 = v59;
      *(_DWORD *)(v60 + 8) = 1;
      *(_BYTE *)(v60 + 12) = 1;
      if ( v60 != 10 )
        goto LABEL_65;
    }
    else
    {
      v58 = 10i64;
    }
    sub_7FF61F83B400(v59, v61, v62);
LABEL_65:
    v63 = (char *)sub_7FF61F83DF80(31i64);
    if ( !v63 )
      goto LABEL_71;
    v64 = (__int64)v63;
    strcpy(v63, "github:getsentry/sentry-native");
    v65 = sub_7FF61F83DF80(16i64);
    if ( v65 )
    {
      v57 = v65;
      *(_QWORD *)v65 = v64;
      *(_DWORD *)(v65 + 8) = 1;
      *(_BYTE *)(v65 + 12) = -126;
      if ( v65 != 10 )
        goto LABEL_71;
    }
    else
    {
      v57 = 10i64;
    }
    sub_7FF61F83B400(v64, v66, v67);
LABEL_71:
    sub_7FF61F322520(v58, "name", 4i64, v57);
    if ( (v45 & 3) == 0 )
      _InterlockedIncrement((volatile signed __int32 *)(v45 + 8));
    sub_7FF61F322520(v58, "version", 7i64, v45);
    v68 = sub_7FF61F839570(1i64, 24i64);
    v69 = 10i64;
    v70 = 10i64;
    if ( v68 )
    {
      v71 = v68;
      v72 = sub_7FF61F83DF80(16i64);
      if ( v72 )
      {
        v70 = v72;
        *(_QWORD *)v72 = v71;
        *(_DWORD *)(v72 + 8) = 1;
        *(_BYTE *)(v72 + 12) = 0;
        if ( v72 != 10 )
          goto LABEL_79;
      }
      else
      {
        v70 = 10i64;
      }
      sub_7FF61F83B400(v71, v73, v74);
    }
LABEL_79:
    sub_7FF61F3226C0(v70, v58);
    sub_7FF61F322520(v32, "packages", 8i64, v70);
    v75 = sub_7FF61F839570(1i64, 24i64);
    if ( !v75 )
      goto LABEL_85;
    v76 = v75;
    v77 = sub_7FF61F83DF80(16i64);
    if ( v77 )
    {
      v69 = v77;
      *(_QWORD *)v77 = v76;
      *(_DWORD *)(v77 + 8) = 1;
      *(_BYTE *)(v77 + 12) = 0;
      if ( v77 != 10 )
        goto LABEL_85;
    }
    else
    {
      v69 = 10i64;
    }
    sub_7FF61F83B400(v76, v78, v79);
LABEL_85:
    v80 = (char *)sub_7FF61F83DF80(9i64);
    if ( v80 )
    {
      v81 = (__int64)v80;
      strcpy(v80, "breakpad");
      v82 = sub_7FF61F83DF80(16i64);
      if ( !v82 )
      {
        v85 = 10i64;
LABEL_91:
        sub_7FF61F83B400(v81, v83, v84);
        goto LABEL_92;
      }
      v85 = v82;
      *(_QWORD *)v82 = v81;
      *(_DWORD *)(v82 + 8) = 1;
      *(_BYTE *)(v82 + 12) = -126;
      if ( v82 == 10 )
        goto LABEL_91;
    }
    else
    {
      v85 = 10i64;
    }
LABEL_92:
    sub_7FF61F3226C0(v69, v85);
    sub_7FF61F322520(v32, "integrations", 12i64, v69);
    *(_QWORD *)&xmmword_7FF61FA5BE10 = v32;
    byte_7FF61FA5BDB8 = 1;
  }
  return &xmmword_7FF61FA5BDC0;
}
