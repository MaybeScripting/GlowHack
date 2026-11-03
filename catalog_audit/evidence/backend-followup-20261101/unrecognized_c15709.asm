; Linear decode of saved RUNTIME_FUNCTION span; not a verified control-flow graph.
0x7ff61fc15709  55  push rbp
0x7ff61fc1570a  480fcd  bswap rbp
0x7ff61fc1570d  4080c597  add bpl, 0x97
0x7ff61fc15711  4157  push r15
0x7ff61fc15713  0fbfec  movsx ebp, sp
0x7ff61fc15716  400ae8  or bpl, al
0x7ff61fc15719  4156  push r14
0x7ff61fc1571b  4080c599  add bpl, 0x99
0x7ff61fc1571f  40d2ed  shr bpl, cl
0x7ff61fc15722  4155  push r13
0x7ff61fc15724  4154  push r12
0x7ff61fc15726  662be9  sub bp, cx
0x7ff61fc15729  56  push rsi
0x7ff61fc1572a  4c0fb3cd  btr rbp, r9
0x7ff61fc1572e  f5  cmc 
0x7ff61fc1572f  57  push rdi
0x7ff61fc15730  f8  clc 
0x7ff61fc15731  660fcd  bswap bp
0x7ff61fc15734  f5  cmc 
0x7ff61fc15735  53  push rbx
0x7ff61fc15736  e902000000  jmp 0x7ff61fc1573d
0x7ff61fc1573b  d3c5  rol ebp, cl
0x7ff61fc1573d  4881ec28090000  sub rsp, 0x928
0x7ff61fc15744  2be8  sub ebp, eax
0x7ff61fc15746  488dac2480000000  lea rbp, [rsp + 0x80]
0x7ff61fc1574e  0f29b590080000  movaps xmmword ptr [rbp + 0x890], xmm6
0x7ff61fc15755  48c78588080000feffffff  mov qword ptr [rbp + 0x888], 0xfffffffffffffffe
0x7ff61fc15760  44898504070000  mov dword ptr [rbp + 0x704], r8d
0x7ff61fc15767  f5  cmc 
0x7ff61fc15768  80797401  cmp byte ptr [rcx + 0x74], 1
0x7ff61fc1576c  e900000000  jmp 0x7ff61fc15771
0x7ff61fc15771  488955d8  mov qword ptr [rbp - 0x28], rdx
0x7ff61fc15775  e900000000  jmp 0x7ff61fc1577a
0x7ff61fc1577a  0f8524000000  jne 0x7ff61fc157a4
0x7ff61fc15780  8b7970  mov edi, dword ptr [rcx + 0x70]
0x7ff61fc15783  41b683  mov r14b, 0x83
0x7ff61fc15786  410f91c6  setno r14b
0x7ff61fc1578a  c685f803000001  mov byte ptr [rbp + 0x3f8], 1
0x7ff61fc15791  41b601  mov r14b, 1
0x7ff61fc15794  e900000000  jmp 0x7ff61fc15799
0x7ff61fc15799  89bdd0030000  mov dword ptr [rbp + 0x3d0], edi
0x7ff61fc1579f  e9d0730000  jmp 0x7ff61fc1cb74
0x7ff61fc157a4  80796801  cmp byte ptr [rcx + 0x68], 1
0x7ff61fc157a8  e900000000  jmp 0x7ff61fc157ad
0x7ff61fc157ad  48898d50080000  mov qword ptr [rbp + 0x850], rcx
0x7ff61fc157b4  e900000000  jmp 0x7ff61fc157b9
0x7ff61fc157b9  0f850a000000  jne 0x7ff61fc157c9
0x7ff61fc157bf  f6416110  test byte ptr [rcx + 0x61], 0x10
0x7ff61fc157c3  0f85e2040000  jne 0x7ff61fc15cab
0x7ff61fc157c9  4c8d7930  lea r15, [rcx + 0x30]
0x7ff61fc157cd  f5  cmc 
0x7ff61fc157ce  f8  clc 
0x7ff61fc157cf  80794801  cmp byte ptr [rcx + 0x48], 1
0x7ff61fc157d3  e900000000  jmp 0x7ff61fc157d8
0x7ff61fc157d8  0f8588000000  jne 0x7ff61fc15866
0x7ff61fc157de  418b07  mov eax, dword ptr [r15]
0x7ff61fc157e1  f7d0  not eax
0x7ff61fc157e3  66453bcb  cmp r9w, r11w
0x7ff61fc157e7  f8  clc 
0x7ff61fc157e8  a940100000  test eax, 0x1040
0x7ff61fc157ed  e900000000  jmp 0x7ff61fc157f2
0x7ff61fc157f2  0f856e000000  jne 0x7ff61fc15866
0x7ff61fc157f8  410fb64704  movzx eax, byte ptr [r15 + 4]
0x7ff61fc157fd  f8  clc 
0x7ff61fc157fe  888584070000  mov byte ptr [rbp + 0x784], al
0x7ff61fc15804  490fb7cd  movzx rcx, r13w
0x7ff61fc15808  9f  lahf 
0x7ff61fc15809  412bcd  sub ecx, r13d
0x7ff61fc1580c  418b07  mov eax, dword ptr [r15]
0x7ff61fc1580f  660fabd9  bts cx, bx
0x7ff61fc15813  c1f900  sar ecx, 0
0x7ff61fc15816  898580070000  mov dword ptr [rbp + 0x780], eax
0x7ff61fc1581c  0f57c0  xorps xmm0, xmm0
0x7ff61fc1581f  66c1f03d  sal ax, 0x3d
0x7ff61fc15823  80f4b1  xor ah, 0xb1
0x7ff61fc15826  0f118588070000  movups xmmword ptr [rbp + 0x788], xmm0
0x7ff61fc1582d  80c52c  add ch, 0x2c
0x7ff61fc15830  660fbbe9  btc cx, bp
0x7ff61fc15834  66c1c0bb  rol ax, 0xbb
0x7ff61fc15838  488b8d50080000  mov rcx, qword ptr [rbp + 0x850]
0x7ff61fc1583f  c0e438  shl ah, 0x38
0x7ff61fc15842  488b4140  mov rax, qword ptr [rcx + 0x40]
0x7ff61fc15846  4885c0  test rax, rax
0x7ff61fc15849  e900000000  jmp 0x7ff61fc1584e
0x7ff61fc1584e  0f84a7080000  je 0x7ff61fc160fb
0x7ff61fc15854  f0ff4008  lock inc dword ptr [rax + 8]
0x7ff61fc15858  488b7140  mov rsi, qword ptr [rcx + 0x40]
0x7ff61fc1585c  e900000000  jmp 0x7ff61fc15861
0x7ff61fc15861  e99b080000  jmp 0x7ff61fc16101
0x7ff61fc15866  488d0503e0d7ff  lea rax, [rip - 0x281ffd]
0x7ff61fc1586d  4c0fbfcc  movsx r9, sp
0x7ff61fc15871  66450fbec2  movsx r8w, r10b
0x7ff61fc15876  48898518070000  mov qword ptr [rbp + 0x718], rax
0x7ff61fc1587d  66440fbec4  movsx r8w, spl
0x7ff61fc15882  4898  cdqe 
0x7ff61fc15884  66f7d0  not ax
0x7ff61fc15887  488b8550080000  mov rax, qword ptr [rbp + 0x850]
0x7ff61fc1588e  4c63c0  movsxd r8, eax
0x7ff61fc15891  66440fb6c7  movzx r8w, dil
0x7ff61fc15896  6641f7d1  not r9w
0x7ff61fc1589a  448b4010  mov r8d, dword ptr [rax + 0x10]
0x7ff61fc1589e  66400fb6cf  movzx cx, dil
0x7ff61fc158a3  99  cdq 
0x7ff61fc158a4  4899  cqo 
0x7ff61fc158a6  488d8d18070000  lea rcx, [rbp + 0x718]
0x7ff61fc158ad  66440fb6ca  movzx r9w, dl
0x7ff61fc158b2  410fbfd3  movsx edx, r11w
0x7ff61fc158b6  488d55e0  lea rdx, [rbp - 0x20]
0x7ff61fc158ba  66440fb6cd  movzx r9w, bpl
0x7ff61fc158bf  41b940100000  mov r9d, 0x1040
0x7ff61fc158c5  e900000000  jmp 0x7ff61fc158ca
0x7ff61fc158ca  e84b66feff  call 0x7ff61fbfbf1a
0x7ff61fc158cf  0fb64500  movzx eax, byte ptr [rbp]
0x7ff61fc158d3  4585c9  test r9d, r9d
0x7ff61fc158d6  f9  stc 
0x7ff61fc158d7  8885a0070000  mov byte ptr [rbp + 0x7a0], al
0x7ff61fc158dd  66443bea  cmp r13w, dx
0x7ff61fc158e1  3c01  cmp al, 1
0x7ff61fc158e3  e900000000  jmp 0x7ff61fc158e8
0x7ff61fc158e8  0f8526000000  jne 0x7ff61fc15914
0x7ff61fc158ee  488b4de0  mov rcx, qword ptr [rbp - 0x20]
0x7ff61fc158f2  660fbec6  movsx ax, dh
0x7ff61fc158f6  66b88dbe  mov ax, 0xbe8d
0x7ff61fc158fa  488b45e8  mov rax, qword ptr [rbp - 0x18]
0x7ff61fc158fe  e900000000  jmp 0x7ff61fc15903
0x7ff61fc15903  0f57c0  xorps xmm0, xmm0
0x7ff61fc15906  e900000000  jmp 0x7ff61fc1590b
0x7ff61fc1590b  0f2945e0  movaps xmmword ptr [rbp - 0x20], xmm0
0x7ff61fc1590f  e94c000000  jmp 0x7ff61fc15960
0x7ff61fc15914  0f1045f0  movups xmm0, xmmword ptr [rbp - 0x10]
0x7ff61fc15918  490fbfc7  movsx rax, r15w
0x7ff61fc1591c  b00a  mov al, 0xa
0x7ff61fc1591e  4863c2  movsxd rax, edx
0x7ff61fc15921  48c745f800000000  mov qword ptr [rbp - 8], 0
0x7ff61fc15929  98  cwde 
0x7ff61fc1592a  0fc9  bswap ecx
0x7ff61fc1592c  6698  cbw 
0x7ff61fc1592e  488b45e8  mov rax, qword ptr [rbp - 0x18]
0x7ff61fc15932  e900000000  jmp 0x7ff61fc15937
0x7ff61fc15937  0f57c9  xorps xmm1, xmm1
0x7ff61fc1593a  660fc9  bswap cx
0x7ff61fc1593d  0f91c1  setno cl
0x7ff61fc15940  0fbfcc  movsx ecx, sp
0x7ff61fc15943  0f114de8  movups xmmword ptr [rbp - 0x18], xmm1
0x7ff61fc15947  0f118590070000  movups xmmword ptr [rbp + 0x790], xmm0
0x7ff61fc1594e  0f9dc1  setge cl
0x7ff61fc15951  490fbfce  movsx rcx, r14w
0x7ff61fc15955  480fb7c9  movzx rcx, cx
0x7ff61fc15959  488d0d0851d7ff  lea rcx, [rip - 0x28aef8]
0x7ff61fc15960  48898d80070000  mov qword ptr [rbp + 0x780], rcx
0x7ff61fc15967  418ac9  mov cl, r9b
0x7ff61fc1596a  490fb7cf  movzx rcx, r15w
0x7ff61fc1596e  0f4fca  cmovg ecx, edx
0x7ff61fc15971  48898588070000  mov qword ptr [rbp + 0x788], rax
0x7ff61fc15978  e909000000  jmp 0x7ff61fc15986
0x7ff61fc1597d  66410fbece  movsx cx, r14b
0x7ff61fc15982  410fbfcf  movsx ecx, r15w
0x7ff61fc15986  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc1598a  e841067dff  call 0x7ff61f3e5fd0
0x7ff61fc1598f  80bda007000000  cmp byte ptr [rbp + 0x7a0], 0
0x7ff61fc15996  0f8409010000  je 0x7ff61fc15aa5
0x7ff61fc1599c  488b9d80070000  mov rbx, qword ptr [rbp + 0x780]
0x7ff61fc159a3  488bbd88070000  mov rdi, qword ptr [rbp + 0x788]
0x7ff61fc159aa  48899d10030000  mov qword ptr [rbp + 0x310], rbx
0x7ff61fc159b1  0fc9  bswap ecx
0x7ff61fc159b3  0f40c9  cmovo ecx, ecx
0x7ff61fc159b6  4889bd18030000  mov qword ptr [rbp + 0x318], rdi
0x7ff61fc159bd  0f57c0  xorps xmm0, xmm0
0x7ff61fc159c0  0f298580070000  movaps xmmword ptr [rbp + 0x780], xmm0
0x7ff61fc159c7  4887c9  xchg rcx, rcx
0x7ff61fc159ca  4963cd  movsxd rcx, r13d
0x7ff61fc159cd  480fc9  bswap rcx
0x7ff61fc159d0  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc159d7  e900000000  jmp 0x7ff61fc159dc
0x7ff61fc159dc  e8ef057dff  call 0x7ff61f3e5fd0
0x7ff61fc159e1  803d005fe4ff00  cmp byte ptr [rip - 0x1ba100], 0
0x7ff61fc159e8  0f8511000000  jne 0x7ff61fc159ff
0x7ff61fc159ee  488d0dfb5ee4ff  lea rcx, [rip - 0x1ba105]
0x7ff61fc159f5  e900000000  jmp 0x7ff61fc159fa
0x7ff61fc159fa  e8859a65ff  call 0x7ff61f26f484
0x7ff61fc159ff  66833de95ee4ff00  cmp word ptr [rip - 0x1ba117], 0
0x7ff61fc15a07  e901000000  jmp 0x7ff61fc15a0d
0x7ff61fc15a0c  000f  add byte ptr [rdi], cl
0x7ff61fc15a0e  84dd  test ch, bl
0x7ff61fc15a10  0200  add al, byte ptr [rax]
0x7ff61fc15a12  00488b  add byte ptr [rax - 0x75], cl
0x7ff61fc15a15  03488b  add ecx, dword ptr [rax - 0x75]
0x7ff61fc15a18  403841b1  cmp byte ptr [rcx - 0x4f], al
0x7ff61fc15a1c  1248c7  adc cl, byte ptr [rax - 0x39]
0x7ff61fc15a1f  442428  and al, 0x28
0x7ff61fc15a22  0000  add byte ptr [rax], al
0x7ff61fc15a24  0000  add byte ptr [rax], al
0x7ff61fc15a26  48c744242008000000  mov qword ptr [rsp + 0x20], 8
0x7ff61fc15a2f  450fbfc8  movsx r9d, r8w
0x7ff61fc15a33  488d55e0  lea rdx, [rbp - 0x20]
0x7ff61fc15a37  0fb7c8  movzx ecx, ax
0x7ff61fc15a3a  4c8d8d30060000  lea r9, [rbp + 0x630]
0x7ff61fc15a41  660fc9  bswap cx
0x7ff61fc15a44  4186c8  xchg r8b, cl
0x7ff61fc15a47  450fbfc2  movsx r8d, r10w
0x7ff61fc15a4b  4889d9  mov rcx, rbx
0x7ff61fc15a4e  41b81a000000  mov r8d, 0x1a
0x7ff61fc15a54  e900000000  jmp 0x7ff61fc15a59
0x7ff61fc15a59  ffd0  call rax
0x7ff61fc15a5b  0fb64500  movzx eax, byte ptr [rbp]
0x7ff61fc15a5f  f5  cmc 
0x7ff61fc15a60  4180f93b  cmp r9b, 0x3b
0x7ff61fc15a64  8885a0070000  mov byte ptr [rbp + 0x7a0], al
0x7ff61fc15a6a  f5  cmc 
0x7ff61fc15a6b  6641f7c52604  test r13w, 0x426
0x7ff61fc15a71  84c0  test al, al
0x7ff61fc15a73  e900000000  jmp 0x7ff61fc15a78
0x7ff61fc15a78  0f84b8050000  je 0x7ff61fc16036
0x7ff61fc15a7e  4883bd3006000000  cmp qword ptr [rbp + 0x630], 0
0x7ff61fc15a86  86c0  xchg al, al
0x7ff61fc15a88  0f95c0  setne al
0x7ff61fc15a8b  4885ff  test rdi, rdi
0x7ff61fc15a8e  e900000000  jmp 0x7ff61fc15a93
0x7ff61fc15a93  0f8568020000  jne 0x7ff61fc15d01
0x7ff61fc15a99  2bff  sub edi, edi
0x7ff61fc15a9b  e900000000  jmp 0x7ff61fc15aa0
0x7ff61fc15aa0  e976020000  jmp 0x7ff61fc15d1b
0x7ff61fc15aa5  c785a00200004b000000  mov dword ptr [rbp + 0x2a0], 0x4b
0x7ff61fc15aaf  0f9ac5  setp ch
0x7ff61fc15ab2  c785580300009e05bea5  mov dword ptr [rbp + 0x358], 0xa5be059e
0x7ff61fc15abc  48c7851003000000000000  mov qword ptr [rbp + 0x310], 0
0x7ff61fc15ac7  98  cwde 
0x7ff61fc15ac8  f6d0  not al
0x7ff61fc15aca  488d8510030000  lea rax, [rbp + 0x310]
0x7ff61fc15ad1  48898580050000  mov qword ptr [rbp + 0x580], rax
0x7ff61fc15ad8  410fbfca  movsx ecx, r10w
0x7ff61fc15adc  4963c5  movsxd rax, r13d
0x7ff61fc15adf  0f9ac4  setp ah
0x7ff61fc15ae2  c6858805000003  mov byte ptr [rbp + 0x588], 3
0x7ff61fc15ae9  480fb7cb  movzx rcx, bx
0x7ff61fc15aed  660fb6c7  movzx ax, bh
0x7ff61fc15af1  488d8558030000  lea rax, [rbp + 0x358]
0x7ff61fc15af8  0f97c1  seta cl
0x7ff61fc15afb  48c7c1bfea854b  mov rcx, 0x4b85eabf
0x7ff61fc15b02  0fb7cb  movzx ecx, bx
0x7ff61fc15b05  48898590050000  mov qword ptr [rbp + 0x590], rax
0x7ff61fc15b0c  4863cf  movsxd rcx, edi
0x7ff61fc15b0f  480fb7c6  movzx rax, si
0x7ff61fc15b13  e900000000  jmp 0x7ff61fc15b18
0x7ff61fc15b18  488d85a0020000  lea rax, [rbp + 0x2a0]
0x7ff61fc15b1f  490fbfc8  movsx rcx, r8w
0x7ff61fc15b23  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc15b2a  4887c9  xchg rcx, rcx
0x7ff61fc15b2d  4863cc  movsxd rcx, esp
0x7ff61fc15b30  0f99c5  setns ch
0x7ff61fc15b33  488d8d80050000  lea rcx, [rbp + 0x580]
0x7ff61fc15b3a  e900000000  jmp 0x7ff61fc15b3f
0x7ff61fc15b3f  e8acff60ff  call 0x7ff61f225af0
0x7ff61fc15b44  488b8510030000  mov rax, qword ptr [rbp + 0x310]
0x7ff61fc15b4b  e901000000  jmp 0x7ff61fc15b51
0x7ff61fc15b50  f5  cmc 
0x7ff61fc15b51  4885c0  test rax, rax
0x7ff61fc15b54  e900000000  jmp 0x7ff61fc15b59
0x7ff61fc15b59  0f842b8e0000  je 0x7ff61fc1e98a
0x7ff61fc15b5f  c6853806000081  mov byte ptr [rbp + 0x638], 0x81
0x7ff61fc15b66  480fbfc8  movsx rcx, ax
0x7ff61fc15b6a  66400fb6d7  movzx dx, dil
0x7ff61fc15b6f  450fbfc0  movsx r8d, r8w
0x7ff61fc15b73  488d0d1e4ad7ff  lea rcx, [rip - 0x28b5e2]
0x7ff61fc15b7a  4d0fbfc6  movsx r8, r14w
0x7ff61fc15b7e  48898d30060000  mov qword ptr [rbp + 0x630], rcx
0x7ff61fc15b85  480fc9  bswap rcx
0x7ff61fc15b88  410fb7ca  movzx ecx, r10w
0x7ff61fc15b8c  99  cdq 
0x7ff61fc15b8d  c6854006000003  mov byte ptr [rbp + 0x640], 3
0x7ff61fc15b94  480fb7c8  movzx rcx, ax
0x7ff61fc15b98  66440fb6c1  movzx r8w, cl
0x7ff61fc15b9d  48898548060000  mov qword ptr [rbp + 0x648], rax
0x7ff61fc15ba4  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc15ba8  6641f7d0  not r8w
0x7ff61fc15bac  488d9580070000  lea rdx, [rbp + 0x780]
0x7ff61fc15bb3  4c8d8530060000  lea r8, [rbp + 0x630]
0x7ff61fc15bba  e900000000  jmp 0x7ff61fc15bbf
0x7ff61fc15bbf  e83cf560ff  call 0x7ff61f225100
0x7ff61fc15bc4  0f1045e8  movups xmm0, xmmword ptr [rbp - 0x18]
0x7ff61fc15bc8  0f104df8  movups xmm1, xmmword ptr [rbp - 8]
0x7ff61fc15bcc  fec5  inc ch
0x7ff61fc15bce  660fc1c8  xadd ax, cx
0x7ff61fc15bd2  0f57d2  xorps xmm2, xmm2
0x7ff61fc15bd5  6681c9248c  or cx, 0x8c24
0x7ff61fc15bda  f9  stc 
0x7ff61fc15bdb  4c0fbbe9  btc rcx, r13
0x7ff61fc15bdf  0f1155f8  movups xmmword ptr [rbp - 8], xmm2
0x7ff61fc15be3  66d3d8  rcr ax, cl
0x7ff61fc15be6  480fbbd9  btc rcx, rbx
0x7ff61fc15bea  0f1155e8  movups xmmword ptr [rbp - 0x18], xmm2
0x7ff61fc15bee  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc15bf5  66f7d8  neg ax
0x7ff61fc15bf8  0f118de8030000  movups xmmword ptr [rbp + 0x3e8], xmm1
0x7ff61fc15bff  488d058a49d7ff  lea rax, [rip - 0x28b676]
0x7ff61fc15c06  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc15c0d  66440facf1a2  shrd cx, r14w, 0xa2
0x7ff61fc15c13  440fabf1  bts ecx, r14d
0x7ff61fc15c17  c685f803000000  mov byte ptr [rbp + 0x3f8], 0
0x7ff61fc15c1e  81d99847b0ad  sbb ecx, 0xadb04798
0x7ff61fc15c24  f5  cmc 
0x7ff61fc15c25  d2f0  sal al, cl
0x7ff61fc15c27  488d053a4ed7ff  lea rax, [rip - 0x28b1c6]
0x7ff61fc15c2e  c0f510  sal ch, 0x10
0x7ff61fc15c31  c0fda6  sar ch, 0xa6
0x7ff61fc15c34  660fbaf18d  btr cx, 0x8d
0x7ff61fc15c39  488945e0  mov qword ptr [rbp - 0x20], rax
0x7ff61fc15c3d  664181fdbe89  cmp r13w, 0x89be
0x7ff61fc15c43  66d3c0  rol ax, cl
0x7ff61fc15c46  d2dc  rcr ah, cl
0x7ff61fc15c48  488b8d48060000  mov rcx, qword ptr [rbp + 0x648]
0x7ff61fc15c4f  488d054249d7ff  lea rax, [rip - 0x28b6be]
0x7ff61fc15c56  f7c52f73a44c  test ebp, 0x4ca4732f
0x7ff61fc15c5c  4484e4  test spl, r12b
0x7ff61fc15c5f  48898530060000  mov qword ptr [rbp + 0x630], rax
0x7ff61fc15c66  e901000000  jmp 0x7ff61fc15c6c
0x7ff61fc15c6b  f9  stc 
0x7ff61fc15c6c  4885c9  test rcx, rcx
0x7ff61fc15c6f  e900000000  jmp 0x7ff61fc15c74
0x7ff61fc15c74  0f841b000000  je 0x7ff61fc15c95
0x7ff61fc15c7a  488b01  mov rax, qword ptr [rcx]
0x7ff61fc15c7d  410fb7d1  movzx edx, r9w
0x7ff61fc15c81  66410f4bd5  cmovnp dx, r13w
0x7ff61fc15c86  0f92c6  setb dh
0x7ff61fc15c89  ba01000000  mov edx, 1
0x7ff61fc15c8e  e900000000  jmp 0x7ff61fc15c93
0x7ff61fc15c93  ff10  call qword ptr [rax]
0x7ff61fc15c95  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc15c9c  e900000000  jmp 0x7ff61fc15ca1
0x7ff61fc15ca1  e82a037dff  call 0x7ff61f3e5fd0
0x7ff61fc15ca6  e9da000000  jmp 0x7ff61fc15d85
0x7ff61fc15cab  0f57c0  xorps xmm0, xmm0
0x7ff61fc15cae  480facf8bd  shrd rax, rdi, 0xbd
0x7ff61fc15cb3  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc15cba  c0e0bf  shl al, 0xbf
0x7ff61fc15cbd  48d3c0  rol rax, cl
0x7ff61fc15cc0  488b4158  mov rax, qword ptr [rcx + 0x58]
0x7ff61fc15cc4  41f6c583  test r13b, 0x83
0x7ff61fc15cc8  4885c0  test rax, rax
0x7ff61fc15ccb  e900000000  jmp 0x7ff61fc15cd0
0x7ff61fc15cd0  0f8433030000  je 0x7ff61fc16009
0x7ff61fc15cd6  f0ff4008  lock inc dword ptr [rax + 8]
0x7ff61fc15cda  660fb6c0  movzx ax, al
0x7ff61fc15cde  0f95c4  setne ah
0x7ff61fc15ce1  9f  lahf 
0x7ff61fc15ce2  488b4158  mov rax, qword ptr [rcx + 0x58]
0x7ff61fc15ce6  e900000000  jmp 0x7ff61fc15ceb
0x7ff61fc15ceb  e920030000  jmp 0x7ff61fc16010
0x7ff61fc15cf0  2bc0  sub eax, eax
0x7ff61fc15cf2  f8  clc 
0x7ff61fc15cf3  4885ff  test rdi, rdi
0x7ff61fc15cf6  e900000000  jmp 0x7ff61fc15cfb
0x7ff61fc15cfb  0f8498fdffff  je 0x7ff61fc15a99
0x7ff61fc15d01  f0ff4708  lock inc dword ptr [rdi + 8]
0x7ff61fc15d05  488b9d10030000  mov rbx, qword ptr [rbp + 0x310]
0x7ff61fc15d0c  480fb7ff  movzx rdi, di
0x7ff61fc15d10  6613fb  adc di, bx
0x7ff61fc15d13  488bbd18030000  mov rdi, qword ptr [rbp + 0x318]
0x7ff61fc15d1a  f8  clc 
0x7ff61fc15d1b  c785d003000040100000  mov dword ptr [rbp + 0x3d0], 0x1040
0x7ff61fc15d25  8885d4030000  mov byte ptr [rbp + 0x3d4], al
0x7ff61fc15d2b  6641f7c1086c  test r9w, 0x6c08
0x7ff61fc15d31  f5  cmc 
0x7ff61fc15d32  413ada  cmp bl, r10b
0x7ff61fc15d35  48899dd8030000  mov qword ptr [rbp + 0x3d8], rbx
0x7ff61fc15d3c  4889bde0030000  mov qword ptr [rbp + 0x3e0], rdi
0x7ff61fc15d43  c685f803000001  mov byte ptr [rbp + 0x3f8], 1
0x7ff61fc15d4a  f8  clc 
0x7ff61fc15d4b  4885ff  test rdi, rdi
0x7ff61fc15d4e  0f8431000000  je 0x7ff61fc15d85
0x7ff61fc15d54  f0ff4f08  lock dec dword ptr [rdi + 8]
0x7ff61fc15d58  0f8527000000  jne 0x7ff61fc15d85
0x7ff61fc15d5e  488b07  mov rax, qword ptr [rdi]
0x7ff61fc15d61  4889f9  mov rcx, rdi
0x7ff61fc15d64  ff10  call qword ptr [rax]
0x7ff61fc15d66  f0ff4f0c  lock dec dword ptr [rdi + 0xc]
0x7ff61fc15d6a  e900000000  jmp 0x7ff61fc15d6f
0x7ff61fc15d6f  0f8510000000  jne 0x7ff61fc15d85
0x7ff61fc15d75  488b07  mov rax, qword ptr [rdi]
0x7ff61fc15d78  4963cc  movsxd rcx, r12d
0x7ff61fc15d7b  660fbec9  movsx cx, cl
0x7ff61fc15d7f  4889f9  mov rcx, rdi
0x7ff61fc15d82  ff5008  call qword ptr [rax + 8]
0x7ff61fc15d85  80bdf803000000  cmp byte ptr [rbp + 0x3f8], 0
0x7ff61fc15d8c  e900000000  jmp 0x7ff61fc15d91
0x7ff61fc15d91  0f846c000000  je 0x7ff61fc15e03
0x7ff61fc15d97  488b9550080000  mov rdx, qword ptr [rbp + 0x850]
0x7ff61fc15d9e  6698  cbw 
0x7ff61fc15da0  0fb64248  movzx eax, byte ptr [rdx + 0x48]
0x7ff61fc15da4  66f7d3  not bx
0x7ff61fc15da7  2bdc  sub ebx, esp
0x7ff61fc15da9  0fb68dd4030000  movzx ecx, byte ptr [rbp + 0x3d4]
0x7ff61fc15db0  41884f04  mov byte ptr [r15 + 4], cl
0x7ff61fc15db4  8b8dd0030000  mov ecx, dword ptr [rbp + 0x3d0]
0x7ff61fc15dba  d2db  rcr bl, cl
0x7ff61fc15dbc  66d3f3  sal bx, cl
0x7ff61fc15dbf  41890f  mov dword ptr [r15], ecx
0x7ff61fc15dc2  488d5a38  lea rbx, [rdx + 0x38]
0x7ff61fc15dc6  f8  clc 
0x7ff61fc15dc7  e900000000  jmp 0x7ff61fc15dcc
0x7ff61fc15dcc  3c01  cmp al, 1
0x7ff61fc15dce  e900000000  jmp 0x7ff61fc15dd3
0x7ff61fc15dd3  0f85f5010000  jne 0x7ff61fc15fce
0x7ff61fc15dd9  488b85e0030000  mov rax, qword ptr [rbp + 0x3e0]
0x7ff61fc15de0  4885c0  test rax, rax
0x7ff61fc15de3  0f8455030000  je 0x7ff61fc1613e
0x7ff61fc15de9  f0ff4008  lock inc dword ptr [rax + 8]
0x7ff61fc15ded  66400fb6c5  movzx ax, bpl
0x7ff61fc15df2  488b85e0030000  mov rax, qword ptr [rbp + 0x3e0]
0x7ff61fc15df9  e900000000  jmp 0x7ff61fc15dfe
0x7ff61fc15dfe  e943030000  jmp 0x7ff61fc16146
0x7ff61fc15e03  b920000000  mov ecx, 0x20
0x7ff61fc15e08  e900000000  jmp 0x7ff61fc15e0d
0x7ff61fc15e0d  e85e9694ff  call 0x7ff61f55f470
0x7ff61fc15e12  c6400885  mov byte ptr [rax + 8], 0x85
0x7ff61fc15e16  410fb7d0  movzx edx, r8w
0x7ff61fc15e1a  48f7d2  not rdx
0x7ff61fc15e1d  c74010df0af996  mov dword ptr [rax + 0x10], 0x96f90adf
0x7ff61fc15e24  f6d2  not dl
0x7ff61fc15e26  0f92c6  setb dh
0x7ff61fc15e29  66c74014d600  mov word ptr [rax + 0x14], 0xd6
0x7ff61fc15e2f  488d0d42d4d7ff  lea rcx, [rip - 0x282bbe]
0x7ff61fc15e36  6699  cwd 
0x7ff61fc15e38  488908  mov qword ptr [rax], rcx
0x7ff61fc15e3b  0fbfcb  movsx ecx, bx
0x7ff61fc15e3e  c6858805000085  mov byte ptr [rbp + 0x588], 0x85
0x7ff61fc15e45  99  cdq 
0x7ff61fc15e46  c6c688  mov dh, 0x88
0x7ff61fc15e49  66410f49d2  cmovns dx, r10w
0x7ff61fc15e4e  488d0d0bdad7ff  lea rcx, [rip - 0x2825f5]
0x7ff61fc15e55  66410fb6d1  movzx dx, r9b
0x7ff61fc15e5a  4887d2  xchg rdx, rdx
0x7ff61fc15e5d  48898d80050000  mov qword ptr [rbp + 0x580], rcx
0x7ff61fc15e64  66f7d2  not dx
0x7ff61fc15e67  c6859005000000  mov byte ptr [rbp + 0x590], 0
0x7ff61fc15e6e  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc15e75  66410fb6d6  movzx dx, r14b
0x7ff61fc15e7a  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc15e7e  0f9ac6  setp dh
0x7ff61fc15e81  99  cdq 
0x7ff61fc15e82  488d9580050000  lea rdx, [rbp + 0x580]
0x7ff61fc15e89  e900000000  jmp 0x7ff61fc15e8e
0x7ff61fc15e8e  e8fd0c7dff  call 0x7ff61f3e6b90
0x7ff61fc15e93  0f1045f8  movups xmm0, xmmword ptr [rbp - 8]
0x7ff61fc15e97  410f43cc  cmovae ecx, r12d
0x7ff61fc15e9b  0f96c4  setbe ah
0x7ff61fc15e9e  f5  cmc 
0x7ff61fc15e9f  0f57f6  xorps xmm6, xmm6
0x7ff61fc15ea2  e900000000  jmp 0x7ff61fc15ea7
0x7ff61fc15ea7  0f1175f8  movups xmmword ptr [rbp - 8], xmm6
0x7ff61fc15eab  6698  cbw 
0x7ff61fc15ead  e904000000  jmp 0x7ff61fc15eb6
0x7ff61fc15eb2  662d3a46  sub ax, 0x463a
0x7ff61fc15eb6  488b5de8  mov rbx, qword ptr [rbp - 0x18]
0x7ff61fc15eba  480fb7f5  movzx rsi, bp
0x7ff61fc15ebe  6641f7de  neg r14w
0x7ff61fc15ec2  4d2bf1  sub r14, r9
0x7ff61fc15ec5  488b75f0  mov rsi, qword ptr [rbp - 0x10]
0x7ff61fc15ec9  0fbdcf  bsr ecx, edi
0x7ff61fc15ecc  66d3d9  rcr cx, cl
0x7ff61fc15ecf  c0c4b4  rol ah, 0xb4
0x7ff61fc15ed2  0f1175e8  movups xmmword ptr [rbp - 0x18], xmm6
0x7ff61fc15ed6  492bc1  sub rax, r9
0x7ff61fc15ed9  c0c099  rol al, 0x99
0x7ff61fc15edc  81f13649144a  xor ecx, 0x4a144936
0x7ff61fc15ee2  48899d88070000  mov qword ptr [rbp + 0x788], rbx
0x7ff61fc15ee9  66440fa3f1  bt cx, r14w
0x7ff61fc15eee  403aee  cmp bpl, sil
0x7ff61fc15ef1  66c1d8a7  rcr ax, 0xa7
0x7ff61fc15ef5  4889b590070000  mov qword ptr [rbp + 0x790], rsi
0x7ff61fc15efc  48c1e01c  shl rax, 0x1c
0x7ff61fc15f00  66440fbcf2  bsf r14w, dx
0x7ff61fc15f05  450af7  or r14b, r15b
0x7ff61fc15f08  0f118598070000  movups xmmword ptr [rbp + 0x798], xmm0
0x7ff61fc15f0f  4c8d3542d9d7ff  lea r14, [rip - 0x2826be]
0x7ff61fc15f16  f5  cmc 
0x7ff61fc15f17  66413bd7  cmp dx, r15w
0x7ff61fc15f1b  4c89b580070000  mov qword ptr [rbp + 0x780], r14
0x7ff61fc15f22  f6c6a7  test dh, 0xa7
0x7ff61fc15f25  fec0  inc al
0x7ff61fc15f27  c685a807000000  mov byte ptr [rbp + 0x7a8], 0
0x7ff61fc15f2e  66c1e9be  shr cx, 0xbe
0x7ff61fc15f32  d2cd  ror ch, cl
0x7ff61fc15f34  66d3c1  rol cx, cl
0x7ff61fc15f37  488d052a4bd7ff  lea rax, [rip - 0x28b4d6]
0x7ff61fc15f3e  c0e192  shl cl, 0x92
0x7ff61fc15f41  488945e0  mov qword ptr [rbp - 0x20], rax
0x7ff61fc15f45  d2fd  sar ch, cl
0x7ff61fc15f47  410bcc  or ecx, r12d
0x7ff61fc15f4a  0fbbd9  btc ecx, ebx
0x7ff61fc15f4d  488b8d98050000  mov rcx, qword ptr [rbp + 0x598]
0x7ff61fc15f54  4885c9  test rcx, rcx
0x7ff61fc15f57  0f8414000000  je 0x7ff61fc15f71
0x7ff61fc15f5d  488b01  mov rax, qword ptr [rcx]
0x7ff61fc15f60  4899  cqo 
0x7ff61fc15f62  0f9fc6  setg dh
0x7ff61fc15f65  ba01000000  mov edx, 1
0x7ff61fc15f6a  e900000000  jmp 0x7ff61fc15f6f
0x7ff61fc15f6f  ff10  call qword ptr [rax]
0x7ff61fc15f71  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc15f78  e900000000  jmp 0x7ff61fc15f7d
0x7ff61fc15f7d  e84e0c60ff  call 0x7ff61f216bd0
0x7ff61fc15f82  c6853001000000  mov byte ptr [rbp + 0x130], 0
0x7ff61fc15f89  410fb7fd  movzx edi, r13w
0x7ff61fc15f8d  4086ff  xchg dil, dil
0x7ff61fc15f90  488dbd10010000  lea rdi, [rbp + 0x110]
0x7ff61fc15f97  0f108598070000  movups xmm0, xmmword ptr [rbp + 0x798]
0x7ff61fc15f9e  e900000000  jmp 0x7ff61fc15fa3
0x7ff61fc15fa3  0f11b588070000  movups xmmword ptr [rbp + 0x788], xmm6
0x7ff61fc15faa  e900000000  jmp 0x7ff61fc15faf
0x7ff61fc15faf  0f11b598070000  movups xmmword ptr [rbp + 0x798], xmm6
0x7ff61fc15fb6  e900000000  jmp 0x7ff61fc15fbb
0x7ff61fc15fbb  0f118520010000  movups xmmword ptr [rbp + 0x120], xmm0
0x7ff61fc15fc2  4c89b508010000  mov qword ptr [rbp + 0x108], r14
0x7ff61fc15fc9  e928030000  jmp 0x7ff61fc162f6
0x7ff61fc15fce  0f57c0  xorps xmm0, xmm0
0x7ff61fc15fd1  2c92  sub al, 0x92
0x7ff61fc15fd3  48c1d817  rcr rax, 0x17
0x7ff61fc15fd7  0f1103  movups xmmword ptr [rbx], xmm0
0x7ff61fc15fda  f5  cmc 
0x7ff61fc15fdb  66c1e03e  shl ax, 0x3e
0x7ff61fc15fdf  0fbfc0  movsx eax, ax
0x7ff61fc15fe2  488b85e0030000  mov rax, qword ptr [rbp + 0x3e0]
0x7ff61fc15fe9  664185ce  test r14w, cx
0x7ff61fc15fed  4885c0  test rax, rax
0x7ff61fc15ff0  0f84c5010000  je 0x7ff61fc161bb
0x7ff61fc15ff6  f0ff4008  lock inc dword ptr [rax + 8]
0x7ff61fc15ffa  0f9ec0  setle al
0x7ff61fc15ffd  488b85e0030000  mov rax, qword ptr [rbp + 0x3e0]
0x7ff61fc16004  e9b7010000  jmp 0x7ff61fc161c0
0x7ff61fc16009  2bc0  sub eax, eax
0x7ff61fc1600b  e900000000  jmp 0x7ff61fc16010
0x7ff61fc16010  488b4950  mov rcx, qword ptr [rcx + 0x50]
0x7ff61fc16014  e900000000  jmp 0x7ff61fc16019
0x7ff61fc16019  c685f803000001  mov byte ptr [rbp + 0x3f8], 1
0x7ff61fc16020  e900000000  jmp 0x7ff61fc16025
0x7ff61fc16025  c685a803000001  mov byte ptr [rbp + 0x3a8], 1
0x7ff61fc1602c  e900000000  jmp 0x7ff61fc16031
0x7ff61fc16031  e9443f0000  jmp 0x7ff61fc19f7a
0x7ff61fc16036  488d352b4ad7ff  lea rsi, [rip - 0x28b5d5]
0x7ff61fc1603d  4889b580070000  mov qword ptr [rbp + 0x780], rsi
0x7ff61fc16044  410f98c6  sets r14b
0x7ff61fc16048  4898  cdqe 
0x7ff61fc1604a  6698  cbw 
0x7ff61fc1604c  4c8b75f8  mov r14, qword ptr [rbp - 8]
0x7ff61fc16050  4963c9  movsxd rcx, r9d
0x7ff61fc16053  480fbfdc  movsx rbx, sp
0x7ff61fc16057  488b45e8  mov rax, qword ptr [rbp - 0x18]
0x7ff61fc1605b  488b5df0  mov rbx, qword ptr [rbp - 0x10]
0x7ff61fc1605f  8ac8  mov cl, al
0x7ff61fc16061  86ed  xchg ch, ch
0x7ff61fc16063  0fb7ce  movzx ecx, si
0x7ff61fc16066  48898588070000  mov qword ptr [rbp + 0x788], rax
0x7ff61fc1606d  480fb7c9  movzx rcx, cx
0x7ff61fc16071  660fbeca  movsx cx, dl
0x7ff61fc16075  48899d90070000  mov qword ptr [rbp + 0x790], rbx
0x7ff61fc1607c  8acf  mov cl, bh
0x7ff61fc1607e  4863c8  movsxd rcx, eax
0x7ff61fc16081  660fc9  bswap cx
0x7ff61fc16084  4c89b598070000  mov qword ptr [rbp + 0x798], r14
0x7ff61fc1608b  e903000000  jmp 0x7ff61fc16093
0x7ff61fc16090  6687c9  xchg cx, cx
0x7ff61fc16093  b918000000  mov ecx, 0x18
0x7ff61fc16098  e8d39394ff  call 0x7ff61f55f470
0x7ff61fc1609d  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc160a1  660fbaf987  btc cx, 0x87
0x7ff61fc160a6  e902000000  jmp 0x7ff61fc160ad
0x7ff61fc160ab  f6d1  not cl
0x7ff61fc160ad  c740108ad407e7  mov dword ptr [rax + 0x10], 0xe707d48a
0x7ff61fc160b4  440fb3d9  btr ecx, r11d
0x7ff61fc160b8  66c740144a00  mov word ptr [rax + 0x14], 0x4a
0x7ff61fc160be  488d0dab49d7ff  lea rcx, [rip - 0x28b655]
0x7ff61fc160c5  488908  mov qword ptr [rax], rcx
0x7ff61fc160c8  f5  cmc 
0x7ff61fc160c9  488945e0  mov qword ptr [rbp - 0x20], rax
0x7ff61fc160cd  4c39f3  cmp rbx, r14
0x7ff61fc160d0  e900000000  jmp 0x7ff61fc160d5
0x7ff61fc160d5  0f8482280000  je 0x7ff61fc1895d
0x7ff61fc160db  48c745e000000000  mov qword ptr [rbp - 0x20], 0
0x7ff61fc160e3  488903  mov qword ptr [rbx], rax
0x7ff61fc160e6  4184ea  test r10b, bpl
0x7ff61fc160e9  4883859007000008  add qword ptr [rbp + 0x790], 8
0x7ff61fc160f1  e900000000  jmp 0x7ff61fc160f6
0x7ff61fc160f6  e983280000  jmp 0x7ff61fc1897e
0x7ff61fc160fb  2bf6  sub esi, esi
0x7ff61fc160fd  490f45d8  cmovne rbx, r8
0x7ff61fc16101  4c8db588070000  lea r14, [rbp + 0x788]
0x7ff61fc16108  66400fb6df  movzx bx, dil
0x7ff61fc1610d  660f41dd  cmovno bx, bp
0x7ff61fc16111  e900000000  jmp 0x7ff61fc16116
0x7ff61fc16116  488b5938  mov rbx, qword ptr [rcx + 0x38]
0x7ff61fc1611a  48899d88070000  mov qword ptr [rbp + 0x788], rbx
0x7ff61fc16121  e900000000  jmp 0x7ff61fc16126
0x7ff61fc16126  4889b590070000  mov qword ptr [rbp + 0x790], rsi
0x7ff61fc1612d  c685a807000001  mov byte ptr [rbp + 0x7a8], 1
0x7ff61fc16134  e900000000  jmp 0x7ff61fc16139
0x7ff61fc16139  e95e010000  jmp 0x7ff61fc1629c
0x7ff61fc1613e  31c0  xor eax, eax
0x7ff61fc16140  c0fa11  sar dl, 0x11
0x7ff61fc16143  0fabc7  bts edi, eax
0x7ff61fc16146  488b8dd8030000  mov rcx, qword ptr [rbp + 0x3d8]
0x7ff61fc1614d  488b9550080000  mov rdx, qword ptr [rbp + 0x850]
0x7ff61fc16154  48894a38  mov qword ptr [rdx + 0x38], rcx
0x7ff61fc16158  0fb7fb  movzx edi, bx
0x7ff61fc1615b  488b7a40  mov rdi, qword ptr [rdx + 0x40]
0x7ff61fc1615f  413ad4  cmp dl, r12b
0x7ff61fc16162  6641f7c731bb  test r15w, 0xbb31
0x7ff61fc16168  48894240  mov qword ptr [rdx + 0x40], rax
0x7ff61fc1616c  4885ff  test rdi, rdi
0x7ff61fc1616f  e900000000  jmp 0x7ff61fc16174
0x7ff61fc16174  0f8478000000  je 0x7ff61fc161f2
0x7ff61fc1617a  f0ff4f08  lock dec dword ptr [rdi + 8]
0x7ff61fc1617e  e900000000  jmp 0x7ff61fc16183
0x7ff61fc16183  0f8569000000  jne 0x7ff61fc161f2
0x7ff61fc16189  488b07  mov rax, qword ptr [rdi]
0x7ff61fc1618c  0fb7cf  movzx ecx, di
0x7ff61fc1618f  66410fb6ce  movzx cx, r14b
0x7ff61fc16194  4889f9  mov rcx, rdi
0x7ff61fc16197  e900000000  jmp 0x7ff61fc1619c
0x7ff61fc1619c  ff10  call qword ptr [rax]
0x7ff61fc1619e  f0ff4f0c  lock dec dword ptr [rdi + 0xc]
0x7ff61fc161a2  0f854a000000  jne 0x7ff61fc161f2
0x7ff61fc161a8  488b07  mov rax, qword ptr [rdi]
0x7ff61fc161ab  4889f9  mov rcx, rdi
0x7ff61fc161ae  e900000000  jmp 0x7ff61fc161b3
0x7ff61fc161b3  ff5008  call qword ptr [rax + 8]
0x7ff61fc161b6  e937000000  jmp 0x7ff61fc161f2
0x7ff61fc161bb  31c0  xor eax, eax
0x7ff61fc161bd  80d990  sbb cl, 0x90
0x7ff61fc161c0  488b8dd8030000  mov rcx, qword ptr [rbp + 0x3d8]
0x7ff61fc161c7  48d3da  rcr rdx, cl
0x7ff61fc161ca  48f7da  neg rdx
0x7ff61fc161cd  488b9550080000  mov rdx, qword ptr [rbp + 0x850]
0x7ff61fc161d4  48894a38  mov qword ptr [rdx + 0x38], rcx
0x7ff61fc161d8  48894240  mov qword ptr [rdx + 0x40], rax
0x7ff61fc161dc  0fbaf104  btr ecx, 4
0x7ff61fc161e0  66410fbcca  bsf cx, r10w
0x7ff61fc161e5  c6424801  mov byte ptr [rdx + 0x48], 1
0x7ff61fc161e9  660fbae007  bt ax, 7
0x7ff61fc161ee  66443be4  cmp r12w, sp
0x7ff61fc161f2  410fb64704  movzx eax, byte ptr [r15 + 4]
0x7ff61fc161f7  6681e9aaf0  sub cx, 0xf0aa
0x7ff61fc161fc  888584070000  mov byte ptr [rbp + 0x784], al
0x7ff61fc16202  41f6c53b  test r13b, 0x3b
0x7ff61fc16206  418b07  mov eax, dword ptr [r15]
0x7ff61fc16209  e900000000  jmp 0x7ff61fc1620e
0x7ff61fc1620e  898580070000  mov dword ptr [rbp + 0x780], eax
0x7ff61fc16214  0fc0c8  xadd al, cl
0x7ff61fc16217  c1d819  rcr eax, 0x19
0x7ff61fc1621a  0f57c0  xorps xmm0, xmm0
0x7ff61fc1621d  0f118588070000  movups xmmword ptr [rbp + 0x788], xmm0
0x7ff61fc16224  488b8d50080000  mov rcx, qword ptr [rbp + 0x850]
0x7ff61fc1622b  660fbaf835  btc ax, 0x35
0x7ff61fc16230  488b4140  mov rax, qword ptr [rcx + 0x40]
0x7ff61fc16234  4885c0  test rax, rax
0x7ff61fc16237  0f8416000000  je 0x7ff61fc16253
0x7ff61fc1623d  f0ff4008  lock inc dword ptr [rax + 8]
0x7ff61fc16241  480fb7f6  movzx rsi, si
0x7ff61fc16245  488b7140  mov rsi, qword ptr [rcx + 0x40]
0x7ff61fc16249  e900000000  jmp 0x7ff61fc1624e
0x7ff61fc1624e  e90f000000  jmp 0x7ff61fc16262
0x7ff61fc16253  2bf6  sub esi, esi
0x7ff61fc16255  410f99c6  setns r14b
0x7ff61fc16259  e904000000  jmp 0x7ff61fc16262
0x7ff61fc1625e  450fb7f6  movzx r14d, r14w
0x7ff61fc16262  488b1b  mov rbx, qword ptr [rbx]
0x7ff61fc16265  4c8db588070000  lea r14, [rbp + 0x788]
0x7ff61fc1626c  f7d1  not ecx
0x7ff61fc1626e  48899d88070000  mov qword ptr [rbp + 0x788], rbx
0x7ff61fc16275  480fbfcf  movsx rcx, di
0x7ff61fc16279  4889b590070000  mov qword ptr [rbp + 0x790], rsi
0x7ff61fc16280  490f45c9  cmovne rcx, r9
0x7ff61fc16284  e900000000  jmp 0x7ff61fc16289
0x7ff61fc16289  c685a807000001  mov byte ptr [rbp + 0x7a8], 1
0x7ff61fc16290  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc16297  e8340960ff  call 0x7ff61f216bd0
0x7ff61fc1629c  c6853001000001  mov byte ptr [rbp + 0x130], 1
0x7ff61fc162a3  488dbd10010000  lea rdi, [rbp + 0x110]
0x7ff61fc162aa  66410f47c4  cmova ax, r12w
0x7ff61fc162af  0fb68584070000  movzx eax, byte ptr [rbp + 0x784]
0x7ff61fc162b6  480fb7ca  movzx rcx, dx
0x7ff61fc162ba  87c9  xchg ecx, ecx
0x7ff61fc162bc  410fbfc8  movsx ecx, r8w
0x7ff61fc162c0  88850c010000  mov byte ptr [rbp + 0x10c], al
0x7ff61fc162c6  4898  cdqe 
0x7ff61fc162c8  8b8580070000  mov eax, dword ptr [rbp + 0x780]
0x7ff61fc162ce  488bcb  mov rcx, rbx
0x7ff61fc162d1  898508010000  mov dword ptr [rbp + 0x108], eax
0x7ff61fc162d7  480fc9  bswap rcx
0x7ff61fc162da  0f57c0  xorps xmm0, xmm0
0x7ff61fc162dd  410f40ce  cmovo ecx, r14d
0x7ff61fc162e1  48f7d1  not rcx
0x7ff61fc162e4  66b998eb  mov cx, 0xeb98
0x7ff61fc162e8  0f1107  movups xmmword ptr [rdi], xmm0
0x7ff61fc162eb  4963cb  movsxd rcx, r11d
0x7ff61fc162ee  410f1106  movups xmmword ptr [r14], xmm0
0x7ff61fc162f2  480fb7cb  movzx rcx, bx
0x7ff61fc162f6  48899d10010000  mov qword ptr [rbp + 0x110], rbx
0x7ff61fc162fd  0f95c5  setne ch
0x7ff61fc16300  4889b518010000  mov qword ptr [rbp + 0x118], rsi
0x7ff61fc16307  410fb7ce  movzx ecx, r14w
0x7ff61fc1630b  480fbfcc  movsx rcx, sp
0x7ff61fc1630f  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc16316  e8c51b77ff  call 0x7ff61f387ee0
0x7ff61fc1631b  80bd3001000000  cmp byte ptr [rbp + 0x130], 0
0x7ff61fc16322  e900000000  jmp 0x7ff61fc16327
0x7ff61fc16327  0f840b060000  je 0x7ff61fc16938
0x7ff61fc1632d  0fb6850c010000  movzx eax, byte ptr [rbp + 0x10c]
0x7ff61fc16334  66400fbece  movsx cx, sil
0x7ff61fc16339  66f7d1  not cx
0x7ff61fc1633c  8885cc000000  mov byte ptr [rbp + 0xcc], al
0x7ff61fc16342  8b8508010000  mov eax, dword ptr [rbp + 0x108]
0x7ff61fc16348  66400fb6ce  movzx cx, sil
0x7ff61fc1634d  490fbfce  movsx rcx, r14w
0x7ff61fc16351  8985c8000000  mov dword ptr [rbp + 0xc8], eax
0x7ff61fc16357  660f44cc  cmove cx, sp
0x7ff61fc1635b  0f57c0  xorps xmm0, xmm0
0x7ff61fc1635e  4963cd  movsxd rcx, r13d
0x7ff61fc16361  480fb7c9  movzx rcx, cx
0x7ff61fc16365  0fc9  bswap ecx
0x7ff61fc16367  0f108d10010000  movups xmm1, xmmword ptr [rbp + 0x110]
0x7ff61fc1636e  480f49cb  cmovns rcx, rbx
0x7ff61fc16372  0f118dd0000000  movups xmmword ptr [rbp + 0xd0], xmm1
0x7ff61fc16379  66410f4dcd  cmovge cx, r13w
0x7ff61fc1637e  660fc9  bswap cx
0x7ff61fc16381  f6d5  not ch
0x7ff61fc16383  0f1107  movups xmmword ptr [rdi], xmm0
0x7ff61fc16386  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc1638d  e900000000  jmp 0x7ff61fc16392
0x7ff61fc16392  e8491b77ff  call 0x7ff61f387ee0
0x7ff61fc16397  440fb62ded62e4ff  movzx r13d, byte ptr [rip - 0x1b9d13]
0x7ff61fc1639f  f9  stc 
0x7ff61fc163a0  4180fd01  cmp r13b, 1
0x7ff61fc163a4  e900000000  jmp 0x7ff61fc163a9
0x7ff61fc163a9  0f8510060000  jne 0x7ff61fc169bf
0x7ff61fc163af  448b35d262e4ff  mov r14d, dword ptr [rip - 0x1b9d2e]
0x7ff61fc163b6  48b9cc71fc17d0cb5cc1  movabs rcx, 0xc15ccbd017fc71cc
0x7ff61fc163c0  410f9dc0  setge r8b
0x7ff61fc163c4  48ba27d1474c3a0db16e  movabs rdx, 0x6eb10d3a4c47d127
0x7ff61fc163ce  66450fb6c2  movzx r8w, r10b
0x7ff61fc163d3  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc163da  ff15d06ae3ff  call qword ptr [rip - 0x1c9530]
0x7ff61fc163e0  6900b14d8149  imul eax, dword ptr [rax], 0x49814db1
0x7ff61fc163e6  0fb7d4  movzx edx, sp
0x7ff61fc163e9  4869d085104208  imul rdx, rax, 0x8421085
0x7ff61fc163f0  66f7c135b2  test cx, 0xb235
0x7ff61fc163f5  4863cb  movsxd rcx, ebx
0x7ff61fc163f8  0fb3e9  btr ecx, ebp
0x7ff61fc163fb  48c1ea20  shr rdx, 0x20
0x7ff61fc163ff  410fbcca  bsf ecx, r10d
0x7ff61fc16403  66d3d6  rcl si, cl
0x7ff61fc16406  89c1  mov ecx, eax
0x7ff61fc16408  f8  clc 
0x7ff61fc16409  40d2ef  shr dil, cl
0x7ff61fc1640c  40f6c714  test dil, 0x14
0x7ff61fc16410  29d1  sub ecx, edx
0x7ff61fc16412  d1e9  shr ecx, 1
0x7ff61fc16414  660f43fe  cmovae di, si
0x7ff61fc16418  01d1  add ecx, edx
0x7ff61fc1641a  c1e904  shr ecx, 4
0x7ff61fc1641d  99  cdq 
0x7ff61fc1641e  d3ce  ror esi, cl
0x7ff61fc16420  89ca  mov edx, ecx
0x7ff61fc16422  c1e205  shl edx, 5
0x7ff61fc16425  664187f0  xchg r8w, si
0x7ff61fc16429  66451bc4  sbb r8w, r12w
0x7ff61fc1642d  29d1  sub ecx, edx
0x7ff61fc1642f  4502c1  add r8b, r9b
0x7ff61fc16432  400f9bc7  setnp dil
0x7ff61fc16436  01c1  add ecx, eax
0x7ff61fc16438  480fbaffbb  btc rdi, 0xbb
0x7ff61fc1643d  bf366dc7fe  mov edi, 0xfec76d36
0x7ff61fc16442  660fbafe8a  btc si, 0x8a
0x7ff61fc16447  4881f227379225  xor rdx, 0x25923727
0x7ff61fc1644e  d3e7  shl edi, cl
0x7ff61fc16450  f6d1  not cl
0x7ff61fc16452  81e627878f5a  and esi, 0x5a8f8727
0x7ff61fc16458  be9bb663ff  mov esi, 0xff63b69b
0x7ff61fc1645d  d3ee  shr esi, cl
0x7ff61fc1645f  66b98c4e  mov cx, 0x4e8c
0x7ff61fc16463  490fb7d2  movzx rdx, r10w
0x7ff61fc16467  66400fb6cf  movzx cx, dil
0x7ff61fc1646c  48b9a04b269f3f94f849  movabs rcx, 0x49f8943f9f264ba0
0x7ff61fc16476  48bac9b4be14760bd3ff  movabs rdx, 0xffd30b7614beb4c9
0x7ff61fc16480  4d63c4  movsxd r8, r12d
0x7ff61fc16483  440fb7c0  movzx r8d, ax
0x7ff61fc16487  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1648e  e900000000  jmp 0x7ff61fc16493
0x7ff61fc16493  ff15c769e3ff  call qword ptr [rip - 0x1c9639]
0x7ff61fc16499  09fe  or esi, edi
0x7ff61fc1649b  4887df  xchg rdi, rbx
0x7ff61fc1649e  d2c9  ror cl, cl
0x7ff61fc164a0  4869ce85104208  imul rcx, rsi, 0x8421085
0x7ff61fc164a7  41c0e921  shr r9b, 0x21
0x7ff61fc164ab  4c03c8  add r9, rax
0x7ff61fc164ae  480fbffe  movsx rdi, si
0x7ff61fc164b2  48c1e920  shr rcx, 0x20
0x7ff61fc164b6  6641d3ca  ror r10w, cl
0x7ff61fc164ba  89f7  mov edi, esi
0x7ff61fc164bc  4d0fb7fa  movzx r15, r10w
0x7ff61fc164c0  29cf  sub edi, ecx
0x7ff61fc164c2  664523f8  and r15w, r8w
0x7ff61fc164c6  4899  cqo 
0x7ff61fc164c8  0fb7dc  movzx ebx, sp
0x7ff61fc164cb  d1ef  shr edi, 1
0x7ff61fc164cd  fecf  dec bh
0x7ff61fc164cf  66450fb6c6  movzx r8w, r14b
0x7ff61fc164d4  f6d7  not bh
0x7ff61fc164d6  01cf  add edi, ecx
0x7ff61fc164d8  4180e716  and r15b, 0x16
0x7ff61fc164dc  c1ef04  shr edi, 4
0x7ff61fc164df  89f9  mov ecx, edi
0x7ff61fc164e1  4180df36  sbb r15b, 0x36
0x7ff61fc164e5  41c0e1ad  shl r9b, 0xad
0x7ff61fc164e9  c1e105  shl ecx, 5
0x7ff61fc164ec  41d3c2  rol r10d, cl
0x7ff61fc164ef  29cf  sub edi, ecx
0x7ff61fc164f1  41d2f9  sar r9b, cl
0x7ff61fc164f4  41f6d0  not r8b
0x7ff61fc164f7  4881cb8eaf0e6b  or rbx, 0x6b0eaf8e
0x7ff61fc164fe  01f7  add edi, esi
0x7ff61fc16500  80dd8e  sbb ch, 0x8e
0x7ff61fc16503  89fb  mov ebx, edi
0x7ff61fc16505  41d2f0  sal r8b, cl
0x7ff61fc16508  4180fb87  cmp r11b, 0x87
0x7ff61fc1650c  41b01f  mov r8b, 0x1f
0x7ff61fc1650f  83f31f  xor ebx, 0x1f
0x7ff61fc16512  0fbccb  bsf ecx, ebx
0x7ff61fc16515  41f7c204cab11f  test r10d, 0x1fb1ca04
0x7ff61fc1651c  410fbfcd  movsx ecx, r13w
0x7ff61fc16520  41b8cd45c317  mov r8d, 0x17c345cd
0x7ff61fc16526  49c7c10c4580af  mov r9, 0xffffffffaf80450c
0x7ff61fc1652d  66440fb6d6  movzx r10w, sil
0x7ff61fc16532  6681e29462  and dx, 0x6294
0x7ff61fc16537  89f9  mov ecx, edi
0x7ff61fc16539  490fbaf718  btr r15, 0x18
0x7ff61fc1653e  41d3e8  shr r8d, cl
0x7ff61fc16541  ba9b8b862f  mov edx, 0x2f868b9b
0x7ff61fc16546  4180c7a5  add r15b, 0xa5
0x7ff61fc1654a  410fbfc9  movsx ecx, r9w
0x7ff61fc1654e  66410fabe9  bts r9w, bp
0x7ff61fc16553  89d9  mov ecx, ebx
0x7ff61fc16555  41d2ca  ror r10b, cl
0x7ff61fc16558  d3e2  shl edx, cl
0x7ff61fc1655a  664181d73ba3  adc r15w, 0xa33b
0x7ff61fc16560  41b9dac5da7d  mov r9d, 0x7ddac5da
0x7ff61fc16566  85eb  test ebx, ebp
0x7ff61fc16568  c1d115  rcl ecx, 0x15
0x7ff61fc1656b  c1e1a2  shl ecx, 0xa2
0x7ff61fc1656e  89f9  mov ecx, edi
0x7ff61fc16570  41d3e1  shl r9d, cl
0x7ff61fc16573  e902000000  jmp 0x7ff61fc1657a
0x7ff61fc16578  d3c1  rol ecx, cl
0x7ff61fc1657a  41baed62ed3e  mov r10d, 0x3eed62ed
0x7ff61fc16580  0facc184  shrd ecx, eax, 0x84
0x7ff61fc16584  89d9  mov ecx, ebx
0x7ff61fc16586  66450fc1ff  xadd r15w, r15w
0x7ff61fc1658b  e904000000  jmp 0x7ff61fc16594
0x7ff61fc16590  450fb3f7  btr r15d, r14d
0x7ff61fc16594  41d3ea  shr r10d, cl
0x7ff61fc16597  80c9be  or cl, 0xbe
0x7ff61fc1659a  4409c2  or edx, r8d
0x7ff61fc1659d  4180d712  adc r15b, 0x12
0x7ff61fc165a1  66450fabd8  bts r8w, r11w
0x7ff61fc165a6  4431f2  xor edx, r14d
0x7ff61fc165a9  4509ca  or r10d, r9d
0x7ff61fc165ac  4429d2  sub edx, r10d
0x7ff61fc165af  446938f72e891a  imul r15d, dword ptr [rax], 0x1a892ef7
0x7ff61fc165b6  4484e4  test spl, r12b
0x7ff61fc165b9  8d4f01  lea ecx, [rdi + 1]
0x7ff61fc165bc  41d2f0  sal r8b, cl
0x7ff61fc165bf  f8  clc 
0x7ff61fc165c0  4489f8  mov eax, r15d
0x7ff61fc165c3  6641c1d03d  rcl r8w, 0x3d
0x7ff61fc165c8  d3e8  shr eax, cl
0x7ff61fc165ca  66410fbae01f  bt r8w, 0x1f
0x7ff61fc165d0  66450facc88e  shrd r8w, r9w, 0x8e
0x7ff61fc165d6  89d9  mov ecx, ebx
0x7ff61fc165d8  41d3e7  shl r15d, cl
0x7ff61fc165db  410fa3fe  bt r14d, edi
0x7ff61fc165df  4109c7  or r15d, eax
0x7ff61fc165e2  664181ff1e68  cmp r15w, 0x681e
0x7ff61fc165e8  450fb7f7  movzx r14d, r15w
0x7ff61fc165ec  b8cdcccccc  mov eax, 0xcccccccd
0x7ff61fc165f1  4180c63e  add r14b, 0x3e
0x7ff61fc165f5  4d63c7  movsxd r8, r15d
0x7ff61fc165f8  41c0ce0e  ror r14b, 0xe
0x7ff61fc165fc  490fafc7  imul rax, r15
0x7ff61fc16600  664181e08f3f  and r8w, 0x3f8f
0x7ff61fc16606  48c1e823  shr rax, 0x23
0x7ff61fc1660a  80cd21  or ch, 0x21
0x7ff61fc1660d  e903000000  jmp 0x7ff61fc16615
0x7ff61fc16612  4c23c1  and r8, rcx
0x7ff61fc16615  01c0  add eax, eax
0x7ff61fc16617  66450f45c7  cmovne r8w, r15w
0x7ff61fc1661c  4c33f2  xor r14, rdx
0x7ff61fc1661f  f9  stc 
0x7ff61fc16620  8d0480  lea eax, [rax + rax*4]
0x7ff61fc16623  4c3bc9  cmp r9, rcx
0x7ff61fc16626  4489f9  mov ecx, r15d
0x7ff61fc16629  4d0fa3e6  bt r14, r12
0x7ff61fc1662d  29c1  sub ecx, eax
0x7ff61fc1662f  4d0f4bc4  cmovnp r8, r12
0x7ff61fc16633  41d3d6  rcl r14d, cl
0x7ff61fc16636  41c1e00f  shl r8d, 0xf
0x7ff61fc1663a  448d4103  lea r8d, [rcx + 3]
0x7ff61fc1663e  4180ce0c  or r14b, 0xc
0x7ff61fc16642  66452bf0  sub r14w, r8w
0x7ff61fc16646  f7d8  neg eax
0x7ff61fc16648  83f907  cmp ecx, 7
0x7ff61fc1664b  418ac8  mov cl, r8b
0x7ff61fc1664e  480fbfcf  movsx rcx, di
0x7ff61fc16652  0f9fc5  setg ch
0x7ff61fc16655  418d4407f9  lea eax, [r15 + rax - 7]
0x7ff61fc1665a  f7d1  not ecx
0x7ff61fc1665c  4863c8  movsxd rcx, eax
0x7ff61fc1665f  0fc9  bswap ecx
0x7ff61fc16661  410f42c0  cmovb eax, r8d
0x7ff61fc16665  66450bf6  or r14w, r14w
0x7ff61fc16669  84d4  test ah, dl
0x7ff61fc1666b  83c065  add eax, 0x65
0x7ff61fc1666e  66410fce  bswap r14w
0x7ff61fc16672  4c8d355f64e3ff  lea r14, [rip - 0x1c9ba1]
0x7ff61fc16679  660fc9  bswap cx
0x7ff61fc1667c  66450fbec4  movsx r8w, r12b
0x7ff61fc16681  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc16688  0f9ec1  setle cl
0x7ff61fc1668b  89d1  mov ecx, edx
0x7ff61fc1668d  660f48d2  cmovs dx, dx
0x7ff61fc16691  4489fa  mov edx, r15d
0x7ff61fc16694  e900000000  jmp 0x7ff61fc16699
0x7ff61fc16699  41ff14c6  call qword ptr [r14 + rax*8]
0x7ff61fc1669d  4189c4  mov r12d, eax
0x7ff61fc166a0  48b9dc0dd6efcf89df73  movabs rcx, 0x73df89cfefd60ddc
0x7ff61fc166aa  66410f4dd4  cmovge dx, r12w
0x7ff61fc166af  4963d4  movsxd rdx, r12d
0x7ff61fc166b2  48ba0b4979a30a1d51d9  movabs rdx, 0xd9511d0aa379490b
0x7ff61fc166bc  4d63c4  movsxd r8, r12d
0x7ff61fc166bf  450fbfc3  movsx r8d, r11w
0x7ff61fc166c3  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc166ca  ff15a867e3ff  call qword ptr [rip - 0x1c9858]
0x7ff61fc166d0  4489f9  mov ecx, r15d
0x7ff61fc166d3  4180c095  add r8b, 0x95
0x7ff61fc166d7  4869c985104208  imul rcx, rcx, 0x8421085
0x7ff61fc166de  4512c0  adc r8b, r8b
0x7ff61fc166e1  41f6c495  test r12b, 0x95
0x7ff61fc166e5  48c1e920  shr rcx, 0x20
0x7ff61fc166e9  49ffc8  dec r8
0x7ff61fc166ec  4489fa  mov edx, r15d
0x7ff61fc166ef  4180d8a9  sbb r8b, 0xa9
0x7ff61fc166f3  f5  cmc 
0x7ff61fc166f4  29ca  sub edx, ecx
0x7ff61fc166f6  41d2c0  rol r8b, cl
0x7ff61fc166f9  66450bc2  or r8w, r10w
0x7ff61fc166fd  66410fbae0bc  bt r8w, 0xbc
0x7ff61fc16703  d1ea  shr edx, 1
0x7ff61fc16705  66440fb6c5  movzx r8w, bpl
0x7ff61fc1670a  41d2f8  sar r8b, cl
0x7ff61fc1670d  66410fa4f8a5  shld r8w, di, 0xa5
0x7ff61fc16713  01ca  add edx, ecx
0x7ff61fc16715  440fabe1  bts ecx, r12d
0x7ff61fc16719  c1ea04  shr edx, 4
0x7ff61fc1671c  41c0c0a8  rol r8b, 0xa8
0x7ff61fc16720  89d1  mov ecx, edx
0x7ff61fc16722  c1e105  shl ecx, 5
0x7ff61fc16725  29ca  sub edx, ecx
0x7ff61fc16727  660fc9  bswap cx
0x7ff61fc1672a  4401fa  add edx, r15d
0x7ff61fc1672d  451bc5  sbb r8d, r13d
0x7ff61fc16730  d2d9  rcr cl, cl
0x7ff61fc16732  8d4a01  lea ecx, [rdx + 1]
0x7ff61fc16735  6641c1ffaf  sar r15w, 0xaf
0x7ff61fc1673a  41d3ef  shr r15d, cl
0x7ff61fc1673d  4589e0  mov r8d, r12d
0x7ff61fc16740  41d3e8  shr r8d, cl
0x7ff61fc16743  f6d2  not dl
0x7ff61fc16745  89d1  mov ecx, edx
0x7ff61fc16747  41d3e4  shl r12d, cl
0x7ff61fc1674a  4509c4  or r12d, r8d
0x7ff61fc1674d  453ade  cmp r11b, r14b
0x7ff61fc16750  66440f42fa  cmovb r15w, dx
0x7ff61fc16755  66d3ea  shr dx, cl
0x7ff61fc16758  4469381dc0ef6e  imul r15d, dword ptr [rax], 0x6eefc01d
0x7ff61fc1675f  48d3d9  rcr rcx, cl
0x7ff61fc16762  9f  lahf 
0x7ff61fc16763  0fa3e9  bt ecx, ebp
0x7ff61fc16766  4131f7  xor r15d, esi
0x7ff61fc16769  d2ce  ror dh, cl
0x7ff61fc1676b  be2f871e12  mov esi, 0x121e872f
0x7ff61fc16770  410fb7cc  movzx ecx, r12w
0x7ff61fc16774  becdcccccc  mov esi, 0xcccccccd
0x7ff61fc16779  4c89f8  mov rax, r15
0x7ff61fc1677c  660fbdd4  bsr dx, sp
0x7ff61fc16780  480fafc6  imul rax, rsi
0x7ff61fc16784  66450fbdc3  bsr r8w, r11w
0x7ff61fc16789  41d2f0  sal r8b, cl
0x7ff61fc1678c  412ad3  sub dl, r11b
0x7ff61fc1678f  48c1e823  shr rax, 0x23
0x7ff61fc16793  d2de  rcr dh, cl
0x7ff61fc16795  6681da8a40  sbb dx, 0x408a
0x7ff61fc1679a  01c0  add eax, eax
0x7ff61fc1679c  c1e91e  shr ecx, 0x1e
0x7ff61fc1679f  8d0480  lea eax, [rax + rax*4]
0x7ff61fc167a2  49d3c8  ror r8, cl
0x7ff61fc167a5  66440fbbd2  btc dx, r10w
0x7ff61fc167aa  80ee99  sub dh, 0x99
0x7ff61fc167ad  4489f9  mov ecx, r15d
0x7ff61fc167b0  66450fa3e8  bt r8w, r13w
0x7ff61fc167b5  410ad3  or dl, r11b
0x7ff61fc167b8  29c1  sub ecx, eax
0x7ff61fc167ba  441ac7  sbb r8b, dil
0x7ff61fc167bd  8d5103  lea edx, [rcx + 3]
0x7ff61fc167c0  41c1f8b3  sar r8d, 0xb3
0x7ff61fc167c4  e904000000  jmp 0x7ff61fc167cd
0x7ff61fc167c9  450fbfc3  movsx r8d, r11w
0x7ff61fc167cd  f7d8  neg eax
0x7ff61fc167cf  41f7d0  not r8d
0x7ff61fc167d2  4532c0  xor r8b, r8b
0x7ff61fc167d5  66410fbaf012  btr r8w, 0x12
0x7ff61fc167db  83f907  cmp ecx, 7
0x7ff61fc167de  e905000000  jmp 0x7ff61fc167e8
0x7ff61fc167e3  66440fbec5  movsx r8w, bpl
0x7ff61fc167e8  418d4407f9  lea eax, [r15 + rax - 7]
0x7ff61fc167ed  4d63c3  movsxd r8, r11d
0x7ff61fc167f0  410fb7cd  movzx ecx, r13w
0x7ff61fc167f4  0f42c2  cmovb eax, edx
0x7ff61fc167f7  d2d9  rcr cl, cl
0x7ff61fc167f9  83c065  add eax, 0x65
0x7ff61fc167fc  490fbfcd  movsx rcx, r13w
0x7ff61fc16800  4899  cqo 
0x7ff61fc16802  4c8d8508010000  lea r8, [rbp + 0x108]
0x7ff61fc16809  e901000000  jmp 0x7ff61fc1680f
0x7ff61fc1680e  99  cdq 
0x7ff61fc1680f  4489e1  mov ecx, r12d
0x7ff61fc16812  f6d2  not dl
0x7ff61fc16814  4489fa  mov edx, r15d
0x7ff61fc16817  41ff14c6  call qword ptr [r14 + rax*8]
0x7ff61fc1681b  ba26813445  mov edx, 0x45348126
0x7ff61fc16820  480fbfcf  movsx rcx, di
0x7ff61fc16824  66d3f1  sal cx, cl
0x7ff61fc16827  4981d801d41ca4  sbb r8, -0x5be32bff
0x7ff61fc1682e  89f9  mov ecx, edi
0x7ff61fc16830  f5  cmc 
0x7ff61fc16831  d3e2  shl edx, cl
0x7ff61fc16833  41d2e0  shl r8b, cl
0x7ff61fc16836  4c0fbde7  bsr r12, rdi
0x7ff61fc1683a  d2f1  sal cl, cl
0x7ff61fc1683c  41bc93409a22  mov r12d, 0x229a4093
0x7ff61fc16842  490f49ca  cmovns rcx, r10
0x7ff61fc16846  6641d3d1  rcl r9w, cl
0x7ff61fc1684a  89d9  mov ecx, ebx
0x7ff61fc1684c  66450fc1c0  xadd r8w, r8w
0x7ff61fc16851  41d3ec  shr r12d, cl
0x7ff61fc16854  664513c8  adc r9w, r8w
0x7ff61fc16858  f8  clc 
0x7ff61fc16859  4431f8  xor eax, r15d
0x7ff61fc1685c  4109d4  or r12d, edx
0x7ff61fc1685f  490faff4  imul rsi, r12
0x7ff61fc16863  48c1ee23  shr rsi, 0x23
0x7ff61fc16867  01f6  add esi, esi
0x7ff61fc16869  490fbbe0  btc r8, rsp
0x7ff61fc1686d  41c1e92c  shr r9d, 0x2c
0x7ff61fc16871  8d0cb6  lea ecx, [rsi + rsi*4]
0x7ff61fc16874  f8  clc 
0x7ff61fc16875  66450face8b2  shrd r8w, r13w, 0xb2
0x7ff61fc1687b  4489e2  mov edx, r12d
0x7ff61fc1687e  6641c1e921  shr r9w, 0x21
0x7ff61fc16883  4180f1b7  xor r9b, 0xb7
0x7ff61fc16887  66450fbec0  movsx r8w, r8b
0x7ff61fc1688c  29ca  sub edx, ecx
0x7ff61fc1688e  41c0e9ad  shr r9b, 0xad
0x7ff61fc16892  450fa3c1  bt r9d, r8d
0x7ff61fc16896  448d4203  lea r8d, [rdx + 3]
0x7ff61fc1689a  450fbfcc  movsx r9d, r12w
0x7ff61fc1689e  4c13ca  adc r9, rdx
0x7ff61fc168a1  f7d9  neg ecx
0x7ff61fc168a3  49f7d9  neg r9
0x7ff61fc168a6  41c0f102  sal r9b, 2
0x7ff61fc168aa  83fa07  cmp edx, 7
0x7ff61fc168ad  66400fbed5  movsx dx, bpl
0x7ff61fc168b2  4899  cqo 
0x7ff61fc168b4  458d4c0cf9  lea r9d, [r12 + rcx - 7]
0x7ff61fc168b9  450f42c8  cmovb r9d, r8d
0x7ff61fc168bd  4183c165  add r9d, 0x65
0x7ff61fc168c1  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc168c8  66400fb6d7  movzx dx, dil
0x7ff61fc168cd  89c1  mov ecx, eax
0x7ff61fc168cf  66410fbed7  movsx dx, r15b
0x7ff61fc168d4  66410f48d0  cmovs dx, r8w
0x7ff61fc168d9  4489e2  mov edx, r12d
0x7ff61fc168dc  e900000000  jmp 0x7ff61fc168e1
0x7ff61fc168e1  43ff14ce  call qword ptr [r14 + r9*8]
0x7ff61fc168e5  89c7  mov edi, eax
0x7ff61fc168e7  f9  stc 
0x7ff61fc168e8  4429e7  sub edi, r12d
0x7ff61fc168eb  e900000000  jmp 0x7ff61fc168f0
0x7ff61fc168f0  85ff  test edi, edi
0x7ff61fc168f2  e900000000  jmp 0x7ff61fc168f7
0x7ff61fc168f7  0f85f2000000  jne 0x7ff61fc169ef
0x7ff61fc168fd  488b1d8c5de4ff  mov rbx, qword ptr [rip - 0x1ba274]
0x7ff61fc16904  663be5  cmp sp, bp
0x7ff61fc16907  f5  cmc 
0x7ff61fc16908  4885db  test rbx, rbx
0x7ff61fc1690b  e900000000  jmp 0x7ff61fc16910
0x7ff61fc16910  0f84f9060000  je 0x7ff61fc1700f
0x7ff61fc16916  48b87719c9e81a3db157  movabs rax, 0x57b13d1ae8c91977
0x7ff61fc16920  41f6c6b3  test r14b, 0xb3
0x7ff61fc16924  6681f98c78  cmp cx, 0x788c
0x7ff61fc16929  4831c3  xor rbx, rax
0x7ff61fc1692c  31ff  xor edi, edi
0x7ff61fc1692e  e900000000  jmp 0x7ff61fc16933
0x7ff61fc16933  e9612f0000  jmp 0x7ff61fc19899
0x7ff61fc16938  b918000000  mov ecx, 0x18
0x7ff61fc1693d  e900000000  jmp 0x7ff61fc16942
0x7ff61fc16942  e8298b94ff  call 0x7ff61f55f470
0x7ff61fc16947  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1694b  c74010df0af996  mov dword ptr [rax + 0x10], 0x96f90adf
0x7ff61fc16952  480fabc1  bts rcx, rax
0x7ff61fc16956  66440fbbe1  btc cx, r12w
0x7ff61fc1695b  6681e98170  sub cx, 0x7081
0x7ff61fc16960  66c74014e100  mov word ptr [rax + 0x14], 0xe1
0x7ff61fc16966  410ad6  or dl, r14b
0x7ff61fc16969  f8  clc 
0x7ff61fc1696a  443ace  cmp r9b, sil
0x7ff61fc1696d  488d0dfc40d7ff  lea rcx, [rip - 0x28bf04]
0x7ff61fc16974  d0de  rcr dh, 1
0x7ff61fc16976  410fbdd6  bsr edx, r14d
0x7ff61fc1697a  488908  mov qword ptr [rax], rcx
0x7ff61fc1697d  66c1c239  rol dx, 0x39
0x7ff61fc16981  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc16988  c0ee86  shr dh, 0x86
0x7ff61fc1698b  488b9518010000  mov rdx, qword ptr [rbp + 0x118]
0x7ff61fc16992  483b9520010000  cmp rdx, qword ptr [rbp + 0x120]
0x7ff61fc16999  0f849f050000  je 0x7ff61fc16f3e
0x7ff61fc1699f  48c785d003000000000000  mov qword ptr [rbp + 0x3d0], 0
0x7ff61fc169aa  488902  mov qword ptr [rdx], rax
0x7ff61fc169ad  f8  clc 
0x7ff61fc169ae  f5  cmc 
0x7ff61fc169af  453afc  cmp r15b, r12b
0x7ff61fc169b2  4883851801000008  add qword ptr [rbp + 0x118], 8
0x7ff61fc169ba  e99f050000  jmp 0x7ff61fc16f5e
0x7ff61fc169bf  b98a6c4d2f  mov ecx, 0x2f4d6c8a
0x7ff61fc169c4  410f4cd5  cmovl edx, r13d
0x7ff61fc169c8  8af6  mov dh, dh
0x7ff61fc169ca  baff6e0fdb  mov edx, 0xdb0f6eff
0x7ff61fc169cf  e900000000  jmp 0x7ff61fc169d4
0x7ff61fc169d4  e882d7f6ff  call 0x7ff61fb8415b
0x7ff61fc169d9  89c7  mov edi, eax
0x7ff61fc169db  41f6c4bf  test r12b, 0xbf
0x7ff61fc169df  4584f8  test r8b, r15b
0x7ff61fc169e2  85ff  test edi, edi
0x7ff61fc169e4  e900000000  jmp 0x7ff61fc169e9
0x7ff61fc169e9  0f840effffff  je 0x7ff61fc168fd
0x7ff61fc169ef  39ff  cmp edi, edi
0x7ff61fc169f1  0f94c0  sete al
0x7ff61fc169f4  4080fe08  cmp sil, 8
0x7ff61fc169f8  f7c18a6d97d8  test ecx, 0xd8976d8a
0x7ff61fc169fe  4484e8  test al, r13b
0x7ff61fc16a01  e900000000  jmp 0x7ff61fc16a06
0x7ff61fc16a06  0f858a2e0000  jne 0x7ff61fc19896
0x7ff61fc16a0c  48b9cc71fc17d0cb5cc1  movabs rcx, 0xc15ccbd017fc71cc
0x7ff61fc16a16  48ba27d1474c3a0db16e  movabs rdx, 0x6eb10d3a4c47d127
0x7ff61fc16a20  66450fbec5  movsx r8w, r13b
0x7ff61fc16a25  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc16a2c  e900000000  jmp 0x7ff61fc16a31
0x7ff61fc16a31  ff157964e3ff  call qword ptr [rip - 0x1c9b87]
0x7ff61fc16a37  6900b14d8149  imul eax, dword ptr [rax], 0x49814db1
0x7ff61fc16a3d  41fec9  dec r9b
0x7ff61fc16a40  66410facd8a3  shrd r8w, bx, 0xa3
0x7ff61fc16a46  4869d085104208  imul rdx, rax, 0x8421085
0x7ff61fc16a4d  4502f7  add r14b, r15b
0x7ff61fc16a50  6641d3c8  ror r8w, cl
0x7ff61fc16a54  410fbaf717  btr r15d, 0x17
0x7ff61fc16a59  48c1ea20  shr rdx, 0x20
0x7ff61fc16a5d  89c1  mov ecx, eax
0x7ff61fc16a5f  6641d3d7  rcl r15w, cl
0x7ff61fc16a63  29d1  sub ecx, edx
0x7ff61fc16a65  4022f7  and sil, dil
0x7ff61fc16a68  49ffc1  inc r9
0x7ff61fc16a6b  d1e9  shr ecx, 1
0x7ff61fc16a6d  41c0c79b  rol r15b, 0x9b
0x7ff61fc16a71  01d1  add ecx, edx
0x7ff61fc16a73  4d0fb3d5  btr r13, r10
0x7ff61fc16a77  660fbed0  movsx dx, al
0x7ff61fc16a7b  660fb6f1  movzx si, cl
0x7ff61fc16a7f  c1e904  shr ecx, 4
0x7ff61fc16a82  48d3c6  rol rsi, cl
0x7ff61fc16a85  4899  cqo 
0x7ff61fc16a87  f9  stc 
0x7ff61fc16a88  89ca  mov edx, ecx
0x7ff61fc16a8a  c1e205  shl edx, 5
0x7ff61fc16a8d  400f98c6  sets sil
0x7ff61fc16a91  410f43f6  cmovae esi, r14d
0x7ff61fc16a95  49f7c11ae1bb42  test r9, 0x42bbe11a
0x7ff61fc16a9c  29d1  sub ecx, edx
0x7ff61fc16a9e  4180d192  adc r9b, 0x92
0x7ff61fc16aa2  49ffc8  dec r8
0x7ff61fc16aa5  490fabf8  bts r8, rdi
0x7ff61fc16aa9  01c1  add ecx, eax
0x7ff61fc16aab  66440fb6eb  movzx r13w, bl
0x7ff61fc16ab0  f5  cmc 
0x7ff61fc16ab1  b8366dc7fe  mov eax, 0xfec76d36
0x7ff61fc16ab6  d2ef  shr bh, cl
0x7ff61fc16ab8  d3e0  shl eax, cl
0x7ff61fc16aba  4881eb0ed5a7ad  sub rbx, -0x52582af2
0x7ff61fc16ac1  c0fe8e  sar dh, 0x8e
0x7ff61fc16ac4  c0e6ba  shl dh, 0xba
0x7ff61fc16ac7  f6d1  not cl
0x7ff61fc16ac9  41be9bb663ff  mov r14d, 0xff63b69b
0x7ff61fc16acf  498bf3  mov rsi, r11
0x7ff61fc16ad2  41d3ee  shr r14d, cl
0x7ff61fc16ad5  4109c6  or r14d, eax
0x7ff61fc16ad8  4969c685104208  imul rax, r14, 0x8421085
0x7ff61fc16adf  660fcb  bswap bx
0x7ff61fc16ae2  48c1e820  shr rax, 0x20
0x7ff61fc16ae6  6681db8d3e  sbb bx, 0x3e8d
0x7ff61fc16aeb  4589f5  mov r13d, r14d
0x7ff61fc16aee  40c0f602  sal sil, 2
0x7ff61fc16af2  81cb0bc31029  or ebx, 0x2910c30b
0x7ff61fc16af8  6641c1d028  rcl r8w, 0x28
0x7ff61fc16afd  4129c5  sub r13d, eax
0x7ff61fc16b00  41d1ed  shr r13d, 1
0x7ff61fc16b03  41d3e0  shl r8d, cl
0x7ff61fc16b06  4101c5  add r13d, eax
0x7ff61fc16b09  d2e9  shr cl, cl
0x7ff61fc16b0b  6681d3be54  adc bx, 0x54be
0x7ff61fc16b10  41c1ed04  shr r13d, 4
0x7ff61fc16b14  490fb7c1  movzx rax, r9w
0x7ff61fc16b18  6698  cbw 
0x7ff61fc16b1a  453aff  cmp r15b, r15b
0x7ff61fc16b1d  4489e8  mov eax, r13d
0x7ff61fc16b20  66d3e2  shl dx, cl
0x7ff61fc16b23  480fb7f2  movzx rsi, dx
0x7ff61fc16b27  4487c3  xchg ebx, r8d
0x7ff61fc16b2a  c1e005  shl eax, 5
0x7ff61fc16b2d  4129c5  sub r13d, eax
0x7ff61fc16b30  438d1c2e  lea ebx, [r14 + r13]
0x7ff61fc16b34  4c0f49c9  cmovns r9, rcx
0x7ff61fc16b38  b826813445  mov eax, 0x45348126
0x7ff61fc16b3d  89d9  mov ecx, ebx
0x7ff61fc16b3f  413ae3  cmp spl, r11b
0x7ff61fc16b42  4132f7  xor sil, r15b
0x7ff61fc16b45  4c0fc1fe  xadd rsi, r15
0x7ff61fc16b49  d3e0  shl eax, cl
0x7ff61fc16b4b  f9  stc 
0x7ff61fc16b4c  66410fa4e838  shld r8w, bp, 0x38
0x7ff61fc16b52  4189df  mov r15d, ebx
0x7ff61fc16b55  4899  cqo 
0x7ff61fc16b57  4183f71f  xor r15d, 0x1f
0x7ff61fc16b5b  400f92c6  setb sil
0x7ff61fc16b5f  ba93409a22  mov edx, 0x229a4093
0x7ff61fc16b64  4489f9  mov ecx, r15d
0x7ff61fc16b67  d3ea  shr edx, cl
0x7ff61fc16b69  660facfe27  shrd si, di, 0x27
0x7ff61fc16b6e  66453bd5  cmp r10w, r13w
0x7ff61fc16b72  09c2  or edx, eax
0x7ff61fc16b74  490fbff1  movsx rsi, r9w
0x7ff61fc16b78  8d0c3a  lea ecx, [rdx + rdi]
0x7ff61fc16b7b  b8cdcccccc  mov eax, 0xcccccccd
0x7ff61fc16b80  4180f113  xor r9b, 0x13
0x7ff61fc16b84  4c63c3  movsxd r8, ebx
0x7ff61fc16b87  41d3d9  rcr r9d, cl
0x7ff61fc16b8a  480fafc2  imul rax, rdx
0x7ff61fc16b8e  450fbfc0  movsx r8d, r8w
0x7ff61fc16b92  4084e8  test al, bpl
0x7ff61fc16b95  48c1e823  shr rax, 0x23
0x7ff61fc16b99  4012f1  adc sil, cl
0x7ff61fc16b9c  418af4  mov sil, r12b
0x7ff61fc16b9f  01c0  add eax, eax
0x7ff61fc16ba1  49f7d1  not r9
0x7ff61fc16ba4  4122f4  and sil, r12b
0x7ff61fc16ba7  8d0480  lea eax, [rax + rax*4]
0x7ff61fc16baa  66450fabe0  bts r8w, r12w
0x7ff61fc16baf  480fb7f2  movzx rsi, dx
0x7ff61fc16bb3  410f97c1  seta r9b
0x7ff61fc16bb7  4189d0  mov r8d, edx
0x7ff61fc16bba  4129c0  sub r8d, eax
0x7ff61fc16bbd  450fc0c9  xadd r9b, r9b
0x7ff61fc16bc1  480fce  bswap rsi
0x7ff61fc16bc4  4432ce  xor r9b, sil
0x7ff61fc16bc7  f7d8  neg eax
0x7ff61fc16bc9  66c1f6b5  sal si, 0xb5
0x7ff61fc16bcd  4183f809  cmp r8d, 9
0x7ff61fc16bd1  668bf6  mov si, si
0x7ff61fc16bd4  400f91c6  setno sil
0x7ff61fc16bd8  66440fb6c8  movzx r9w, al
0x7ff61fc16bdd  8d440266  lea eax, [rdx + rax + 0x66]
0x7ff61fc16be1  4c63ca  movsxd r9, edx
0x7ff61fc16be4  41f7d1  not r9d
0x7ff61fc16be7  e900000000  jmp 0x7ff61fc16bec
0x7ff61fc16bec  41b965000000  mov r9d, 0x65
0x7ff61fc16bf2  66410fc8  bswap r8w
0x7ff61fc16bf6  4d0fbfc3  movsx r8, r11w
0x7ff61fc16bfa  0fb7f1  movzx esi, cx
0x7ff61fc16bfd  440f45c8  cmovne r9d, eax
0x7ff61fc16c01  488d35305ae3ff  lea rsi, [rip - 0x1ca5d0]
0x7ff61fc16c08  440fbfc5  movsx r8d, bp
0x7ff61fc16c0c  450f4fc6  cmovg r8d, r14d
0x7ff61fc16c10  4c8d8508010000  lea r8, [rbp + 0x108]
0x7ff61fc16c17  e900000000  jmp 0x7ff61fc16c1c
0x7ff61fc16c1c  42ff14ce  call qword ptr [rsi + r9*8]
0x7ff61fc16c20  4189c4  mov r12d, eax
0x7ff61fc16c23  6699  cwd 
0x7ff61fc16c25  4899  cqo 
0x7ff61fc16c27  660f46d7  cmovbe dx, di
0x7ff61fc16c2b  48b9dc0dd6efcf89df73  movabs rcx, 0x73df89cfefd60ddc
0x7ff61fc16c35  4486c2  xchg dl, r8b
0x7ff61fc16c38  66450fb6c3  movzx r8w, r11b
0x7ff61fc16c3d  48ba0b4979a30a1d51d9  movabs rdx, 0xd9511d0aa379490b
0x7ff61fc16c47  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc16c4e  e900000000  jmp 0x7ff61fc16c53
0x7ff61fc16c53  ff151f62e3ff  call qword ptr [rip - 0x1c9de1]
0x7ff61fc16c59  69101dc0ef6e  imul edx, dword ptr [rax], 0x6eefc01d
0x7ff61fc16c5f  15033aa289  adc eax, 0x89a23a03
0x7ff61fc16c64  f9  stc 
0x7ff61fc16c65  4431f2  xor edx, r14d
0x7ff61fc16c68  4180febe  cmp r14b, 0xbe
0x7ff61fc16c6c  66440fabc1  bts cx, r8w
0x7ff61fc16c71  4131d4  xor r12d, edx
0x7ff61fc16c74  48f7c325d73151  test rbx, 0x5131d725
0x7ff61fc16c7b  440fbfc5  movsx r8d, bp
0x7ff61fc16c7f  b8cdcccccc  mov eax, 0xcccccccd
0x7ff61fc16c84  66410fabc1  bts r9w, ax
0x7ff61fc16c89  480fafc2  imul rax, rdx
0x7ff61fc16c8d  48c1e823  shr rax, 0x23
0x7ff61fc16c91  411acf  sbb cl, r15b
0x7ff61fc16c94  490fbaf01a  btr r8, 0x1a
0x7ff61fc16c99  41c0c107  rol r9b, 7
0x7ff61fc16c9d  01c0  add eax, eax
0x7ff61fc16c9f  66440fb6c1  movzx r8w, cl
0x7ff61fc16ca4  f5  cmc 
0x7ff61fc16ca5  8d0480  lea eax, [rax + rax*4]
0x7ff61fc16ca8  89d1  mov ecx, edx
0x7ff61fc16caa  664181f1ae6c  xor r9w, 0x6cae
0x7ff61fc16cb0  664433cb  xor r9w, bx
0x7ff61fc16cb4  41d2e0  shl r8b, cl
0x7ff61fc16cb7  29c1  sub ecx, eax
0x7ff61fc16cb9  4180e932  sub r9b, 0x32
0x7ff61fc16cbd  f7d8  neg eax
0x7ff61fc16cbf  83f909  cmp ecx, 9
0x7ff61fc16cc2  4c63ca  movsxd r9, edx
0x7ff61fc16cc5  e903000000  jmp 0x7ff61fc16ccd
0x7ff61fc16cca  0fbfcf  movsx ecx, di
0x7ff61fc16ccd  8d440266  lea eax, [rdx + rax + 0x66]
0x7ff61fc16cd1  660f45cf  cmovne cx, di
0x7ff61fc16cd5  41b965000000  mov r9d, 0x65
0x7ff61fc16cdb  41f6d0  not r8b
0x7ff61fc16cde  66410f4dce  cmovge cx, r14w
0x7ff61fc16ce3  440f45c8  cmovne r9d, eax
0x7ff61fc16ce7  c6c53a  mov ch, 0x3a
0x7ff61fc16cea  66f7d1  not cx
0x7ff61fc16ced  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc16cf4  0fc9  bswap ecx
0x7ff61fc16cf6  4489e1  mov ecx, r12d
0x7ff61fc16cf9  e900000000  jmp 0x7ff61fc16cfe
0x7ff61fc16cfe  42ff14ce  call qword ptr [rsi + r9*8]
0x7ff61fc16d02  4189c4  mov r12d, eax
0x7ff61fc16d05  6699  cwd 
0x7ff61fc16d07  e900000000  jmp 0x7ff61fc16d0c
0x7ff61fc16d0c  48b9a04b269f3f94f849  movabs rcx, 0x49f8943f9f264ba0
0x7ff61fc16d16  4899  cqo 
0x7ff61fc16d18  48bac9b4be14760bd3ff  movabs rdx, 0xffd30b7614beb4c9
0x7ff61fc16d22  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc16d29  e900000000  jmp 0x7ff61fc16d2e
0x7ff61fc16d2e  ff152c61e3ff  call qword ptr [rip - 0x1c9ed4]
0x7ff61fc16d34  438d0c2e  lea ecx, [r14 + r13]
0x7ff61fc16d38  41fec8  dec r8b
0x7ff61fc16d3b  6699  cwd 
0x7ff61fc16d3d  41b0ae  mov r8b, 0xae
0x7ff61fc16d40  ffc1  inc ecx
0x7ff61fc16d42  660fbed0  movsx dx, al
0x7ff61fc16d46  c1da91  rcr edx, 0x91
0x7ff61fc16d49  41f6c18d  test r9b, 0x8d
0x7ff61fc16d4d  6910f72e891a  imul edx, dword ptr [rax], 0x1a892ef7
0x7ff61fc16d53  4132c5  xor al, r13b
0x7ff61fc16d56  66450fc1c9  xadd r9w, r9w
0x7ff61fc16d5b  89d0  mov eax, edx
0x7ff61fc16d5d  d3e8  shr eax, cl
0x7ff61fc16d5f  66448bc8  mov r9w, ax
0x7ff61fc16d63  4489f9  mov ecx, r15d
0x7ff61fc16d66  d3e2  shl edx, cl
0x7ff61fc16d68  09c2  or edx, eax
0x7ff61fc16d6a  66440fabd8  bts ax, r11w
0x7ff61fc16d6f  4869ca85104208  imul rcx, rdx, 0x8421085
0x7ff61fc16d76  48c1e920  shr rcx, 0x20
0x7ff61fc16d7a  d2e0  shl al, cl
0x7ff61fc16d7c  89d0  mov eax, edx
0x7ff61fc16d7e  664181f088d4  xor r8w, 0xd488
0x7ff61fc16d84  29c8  sub eax, ecx
0x7ff61fc16d86  410fc8  bswap r8d
0x7ff61fc16d89  6641d3d9  rcr r9w, cl
0x7ff61fc16d8d  d1e8  shr eax, 1
0x7ff61fc16d8f  01c8  add eax, ecx
0x7ff61fc16d91  c1e804  shr eax, 4
0x7ff61fc16d94  89c1  mov ecx, eax
0x7ff61fc16d96  4d1bcd  sbb r9, r13
0x7ff61fc16d99  4d63c2  movsxd r8, r10d
0x7ff61fc16d9c  c1e105  shl ecx, 5
0x7ff61fc16d9f  41c0f90e  sar r9b, 0xe
0x7ff61fc16da3  29c8  sub eax, ecx
0x7ff61fc16da5  41c0e091  shl r8b, 0x91
0x7ff61fc16da9  01d0  add eax, edx
0x7ff61fc16dab  4012cc  adc cl, spl
0x7ff61fc16dae  80d10a  adc cl, 0xa
0x7ff61fc16db1  8d4801  lea ecx, [rax + 1]
0x7ff61fc16db4  4589e0  mov r8d, r12d
0x7ff61fc16db7  e900000000  jmp 0x7ff61fc16dbc
0x7ff61fc16dbc  41d3e0  shl r8d, cl
0x7ff61fc16dbf  f6d0  not al
0x7ff61fc16dc1  490fb7cf  movzx rcx, r15w
0x7ff61fc16dc5  66440fbdca  bsr r9w, dx
0x7ff61fc16dca  89c1  mov ecx, eax
0x7ff61fc16dcc  4180d9bd  sbb r9b, 0xbd
0x7ff61fc16dd0  33c4  xor eax, esp
0x7ff61fc16dd2  41d2f1  sal r9b, cl
0x7ff61fc16dd5  41d3ec  shr r12d, cl
0x7ff61fc16dd8  410fbae118  bt r9d, 0x18
0x7ff61fc16ddd  41c0d197  rcl r9b, 0x97
0x7ff61fc16de1  4509c4  or r12d, r8d
0x7ff61fc16de4  660facc82d  shrd ax, cx, 0x2d
0x7ff61fc16de9  b8cdcccccc  mov eax, 0xcccccccd
0x7ff61fc16dee  81c191160e9e  add ecx, 0x9e0e1691
0x7ff61fc16df4  49d3f0  sal r8, cl
0x7ff61fc16df7  41c1c011  rol r8d, 0x11
0x7ff61fc16dfb  480fafc2  imul rax, rdx
0x7ff61fc16dff  c0dd88  rcr ch, 0x88
0x7ff61fc16e02  664181d91b43  sbb r9w, 0x431b
0x7ff61fc16e08  48c1e823  shr rax, 0x23
0x7ff61fc16e0c  660f4fce  cmovg cx, si
0x7ff61fc16e10  4981d1b4c1265a  adc r9, 0x5a26c1b4
0x7ff61fc16e17  41d2d1  rcl r9b, cl
0x7ff61fc16e1a  01c0  add eax, eax
0x7ff61fc16e1c  410fabf0  bts r8d, esi
0x7ff61fc16e20  6641ffc0  inc r8w
0x7ff61fc16e24  6641c1d108  rcl r9w, 8
0x7ff61fc16e29  8d0480  lea eax, [rax + rax*4]
0x7ff61fc16e2c  664423c0  and r8w, ax
0x7ff61fc16e30  0fb7cd  movzx ecx, bp
0x7ff61fc16e33  f5  cmc 
0x7ff61fc16e34  89d1  mov ecx, edx
0x7ff61fc16e36  41c0f1a8  sal r9b, 0xa8
0x7ff61fc16e3a  29c1  sub ecx, eax
0x7ff61fc16e3c  f7d8  neg eax
0x7ff61fc16e3e  4513cc  adc r9d, r12d
0x7ff61fc16e41  83f909  cmp ecx, 9
0x7ff61fc16e44  66410fb6cd  movzx cx, r13b
0x7ff61fc16e49  8d440266  lea eax, [rdx + rax + 0x66]
0x7ff61fc16e4d  41b965000000  mov r9d, 0x65
0x7ff61fc16e53  66410f42cf  cmovb cx, r15w
0x7ff61fc16e58  440f45c8  cmovne r9d, eax
0x7ff61fc16e5c  440fb7c6  movzx r8d, si
0x7ff61fc16e60  4c0f44c2  cmove r8, rdx
0x7ff61fc16e64  490fb7ce  movzx rcx, r14w
0x7ff61fc16e68  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc16e6f  4489e1  mov ecx, r12d
0x7ff61fc16e72  42ff14ce  call qword ptr [rsi + r9*8]
0x7ff61fc16e76  badac5da7d  mov edx, 0x7ddac5da
0x7ff61fc16e7b  c0e102  shl cl, 2
0x7ff61fc16e7e  89d9  mov ecx, ebx
0x7ff61fc16e80  4c03ca  add r9, rdx
0x7ff61fc16e83  d3e2  shl edx, cl
0x7ff61fc16e85  81e929043077  sub ecx, 0x77300429
0x7ff61fc16e8b  41b8ed62ed3e  mov r8d, 0x3eed62ed
0x7ff61fc16e91  48d3c9  ror rcx, cl
0x7ff61fc16e94  4489f9  mov ecx, r15d
0x7ff61fc16e97  410f95c2  setne r10b
0x7ff61fc16e9b  f8  clc 
0x7ff61fc16e9c  41d3e8  shr r8d, cl
0x7ff61fc16e9f  d2dd  rcr ch, cl
0x7ff61fc16ea1  6641c1c281  rol r10w, 0x81
0x7ff61fc16ea6  664533ca  xor r9w, r10w
0x7ff61fc16eaa  41b9cd45c317  mov r9d, 0x17c345cd
0x7ff61fc16eb0  41f7d2  not r10d
0x7ff61fc16eb3  410fc0ca  xadd r10b, cl
0x7ff61fc16eb7  89d9  mov ecx, ebx
0x7ff61fc16eb9  66410fabf2  bts r10w, si
0x7ff61fc16ebe  4180ea2d  sub r10b, 0x2d
0x7ff61fc16ec2  41d3e9  shr r9d, cl
0x7ff61fc16ec5  440fbdd3  bsr r10d, ebx
0x7ff61fc16ec9  66400fbece  movsx cx, sil
0x7ff61fc16ece  41ba9b8b862f  mov r10d, 0x2f868b9b
0x7ff61fc16ed4  48f7d1  not rcx
0x7ff61fc16ed7  4080fd88  cmp bpl, 0x88
0x7ff61fc16edb  4c0fa4d987  shld rcx, r11, 0x87
0x7ff61fc16ee0  4489f9  mov ecx, r15d
0x7ff61fc16ee3  f9  stc 
0x7ff61fc16ee4  443ad6  cmp r10b, sil
0x7ff61fc16ee7  66f7c68e9f  test si, 0x9f8e
0x7ff61fc16eec  41d3e2  shl r10d, cl
0x7ff61fc16eef  413af2  cmp sil, r10b
0x7ff61fc16ef2  f5  cmc 
0x7ff61fc16ef3  4109d0  or r8d, edx
0x7ff61fc16ef6  4981fda7502613  cmp r13, 0x132650a7
0x7ff61fc16efd  f5  cmc 
0x7ff61fc16efe  4401c0  add eax, r8d
0x7ff61fc16f01  403aea  cmp bpl, dl
0x7ff61fc16f04  4084cf  test dil, cl
0x7ff61fc16f07  4509ca  or r10d, r9d
0x7ff61fc16f0a  f8  clc 
0x7ff61fc16f0b  f6c58e  test ch, 0x8e
0x7ff61fc16f0e  4131c2  xor r10d, eax
0x7ff61fc16f11  40f6c734  test dil, 0x34
0x7ff61fc16f15  66440facd88f  shrd ax, r11w, 0x8f
0x7ff61fc16f1b  48b80000000001000000  movabs rax, 0x100000000
0x7ff61fc16f25  4c09d0  or rax, r10
0x7ff61fc16f28  e900000000  jmp 0x7ff61fc16f2d
0x7ff61fc16f2d  4889055457e4ff  mov qword ptr [rip - 0x1ba8ac], rax
0x7ff61fc16f34  e900000000  jmp 0x7ff61fc16f39
0x7ff61fc16f39  e958290000  jmp 0x7ff61fc19896
0x7ff61fc16f3e  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc16f45  66410f43ce  cmovae cx, r14w
0x7ff61fc16f4a  4863cc  movsxd rcx, esp
0x7ff61fc16f4d  660fb6c8  movzx cx, al
0x7ff61fc16f51  4889f9  mov rcx, rdi
0x7ff61fc16f54  e900000000  jmp 0x7ff61fc16f59
0x7ff61fc16f59  e812e660ff  call 0x7ff61f225570
0x7ff61fc16f5e  488b8dd0030000  mov rcx, qword ptr [rbp + 0x3d0]
0x7ff61fc16f65  f8  clc 
0x7ff61fc16f66  f5  cmc 
0x7ff61fc16f67  4885c9  test rcx, rcx
0x7ff61fc16f6a  e900000000  jmp 0x7ff61fc16f6f
0x7ff61fc16f6f  0f840f000000  je 0x7ff61fc16f84
0x7ff61fc16f75  488b01  mov rax, qword ptr [rcx]
0x7ff61fc16f78  ba01000000  mov edx, 1
0x7ff61fc16f7d  e900000000  jmp 0x7ff61fc16f82
0x7ff61fc16f82  ff10  call qword ptr [rax]
0x7ff61fc16f84  0f108510010000  movups xmm0, xmmword ptr [rbp + 0x110]
0x7ff61fc16f8b  98  cwde 
0x7ff61fc16f8c  0f108d20010000  movups xmm1, xmmword ptr [rbp + 0x120]
0x7ff61fc16f93  48f7d1  not rcx
0x7ff61fc16f96  0f57d2  xorps xmm2, xmm2
0x7ff61fc16f99  410fbfc3  movsx eax, r11w
0x7ff61fc16f9d  410fb7c6  movzx eax, r14w
0x7ff61fc16fa1  9f  lahf 
0x7ff61fc16fa2  0f119520010000  movups xmmword ptr [rbp + 0x120], xmm2
0x7ff61fc16fa9  0f119510010000  movups xmmword ptr [rbp + 0x110], xmm2
0x7ff61fc16fb0  480fbfc2  movsx rax, dx
0x7ff61fc16fb4  4863c3  movsxd rax, ebx
0x7ff61fc16fb7  86e8  xchg al, ch
0x7ff61fc16fb9  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc16fc0  410fb7c6  movzx eax, r14w
0x7ff61fc16fc4  0f118de8030000  movups xmmword ptr [rbp + 0x3e8], xmm1
0x7ff61fc16fcb  9f  lahf 
0x7ff61fc16fcc  6698  cbw 
0x7ff61fc16fce  488d0583c8d7ff  lea rax, [rip - 0x28377d]
0x7ff61fc16fd5  66410fb6cc  movzx cx, r12b
0x7ff61fc16fda  0fbfce  movsx ecx, si
0x7ff61fc16fdd  f6d1  not cl
0x7ff61fc16fdf  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc16fe6  48f7d1  not rcx
0x7ff61fc16fe9  490fb7c8  movzx rcx, r8w
0x7ff61fc16fed  66410fb6cf  movzx cx, r15b
0x7ff61fc16ff2  c685f803000000  mov byte ptr [rbp + 0x3f8], 0
0x7ff61fc16ff9  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc17000  e900000000  jmp 0x7ff61fc17005
0x7ff61fc17005  e8d60e77ff  call 0x7ff61f387ee0
0x7ff61fc1700a  e9302f0000  jmp 0x7ff61fc19f3f
0x7ff61fc1700f  65488b042560000000  mov rax, qword ptr gs:[0x60]
0x7ff61fc17018  490fb7d9  movzx rbx, r9w
0x7ff61fc1701c  66440fb6f7  movzx r14w, dil
0x7ff61fc17021  490f4dd1  cmovge rdx, r9
0x7ff61fc17025  488b7818  mov rdi, qword ptr [rax + 0x18]
0x7ff61fc17029  660fca  bswap dx
0x7ff61fc1702c  4987de  xchg r14, rbx
0x7ff61fc1702f  488d7720  lea rsi, [rdi + 0x20]
0x7ff61fc17033  4c8b7720  mov r14, qword ptr [rdi + 0x20]
0x7ff61fc17037  408ad4  mov dl, spl
0x7ff61fc1703a  99  cdq 
0x7ff61fc1703b  4c0fbfc5  movsx r8, bp
0x7ff61fc1703f  498d56f0  lea rdx, [r14 - 0x10]
0x7ff61fc17043  450fbfc3  movsx r8d, r11w
0x7ff61fc17047  e904000000  jmp 0x7ff61fc17050
0x7ff61fc1704c  490f47cc  cmova rcx, r12
0x7ff61fc17050  488d9d80050000  lea rbx, [rbp + 0x580]
0x7ff61fc17057  41b898000000  mov r8d, 0x98
0x7ff61fc1705d  0f91c1  setno cl
0x7ff61fc17060  490fb7cd  movzx rcx, r13w
0x7ff61fc17064  86cd  xchg ch, cl
0x7ff61fc17066  4889d9  mov rcx, rbx
0x7ff61fc17069  e8a29fc5ff  call 0x7ff61f871010
0x7ff61fc1706e  4883c710  add rdi, 0x10
0x7ff61fc17072  4c8dbd30060000  lea r15, [rbp + 0x630]
0x7ff61fc17079  41b898000000  mov r8d, 0x98
0x7ff61fc1707f  4863cf  movsxd rcx, edi
0x7ff61fc17082  480fb7cb  movzx rcx, bx
0x7ff61fc17086  8bce  mov ecx, esi
0x7ff61fc17088  4c89f9  mov rcx, r15
0x7ff61fc1708b  4889fa  mov rdx, rdi
0x7ff61fc1708e  e900000000  jmp 0x7ff61fc17093
0x7ff61fc17093  e8789fc5ff  call 0x7ff61f871010
0x7ff61fc17098  4c89b5d8030000  mov qword ptr [rbp + 0x3d8], r14
0x7ff61fc1709f  0f98c5  sets ch
0x7ff61fc170a2  488d8de0030000  lea rcx, [rbp + 0x3e0]
0x7ff61fc170a9  41b898000000  mov r8d, 0x98
0x7ff61fc170af  e904000000  jmp 0x7ff61fc170b8
0x7ff61fc170b4  0fca  bswap edx
0x7ff61fc170b6  4899  cqo 
0x7ff61fc170b8  4889da  mov rdx, rbx
0x7ff61fc170bb  e8509fc5ff  call 0x7ff61f871010
0x7ff61fc170c0  c6857804000001  mov byte ptr [rbp + 0x478], 1
0x7ff61fc170c7  4889b588040000  mov qword ptr [rbp + 0x488], rsi
0x7ff61fc170ce  490fb7cc  movzx rcx, r12w
0x7ff61fc170d2  488d8d90040000  lea rcx, [rbp + 0x490]
0x7ff61fc170d9  490fbfd1  movsx rdx, r9w
0x7ff61fc170dd  41b898000000  mov r8d, 0x98
0x7ff61fc170e3  87d2  xchg edx, edx
0x7ff61fc170e5  f6d6  not dh
0x7ff61fc170e7  4c89fa  mov rdx, r15
0x7ff61fc170ea  e900000000  jmp 0x7ff61fc170ef
0x7ff61fc170ef  e81c9fc5ff  call 0x7ff61f871010
0x7ff61fc170f4  c6852805000001  mov byte ptr [rbp + 0x528], 1
0x7ff61fc170fb  488d9530050000  lea rdx, [rbp + 0x530]
0x7ff61fc17102  f8  clc 
0x7ff61fc17103  c7853005000000000000  mov dword ptr [rbp + 0x530], 0
0x7ff61fc1710d  e904000000  jmp 0x7ff61fc17116
0x7ff61fc17112  4180fe3b  cmp r14b, 0x3b
0x7ff61fc17116  2bc9  sub ecx, ecx
0x7ff61fc17118  f9  stc 
0x7ff61fc17119  452bc0  sub r8d, r8d
0x7ff61fc1711c  e900000000  jmp 0x7ff61fc17121
0x7ff61fc17121  e835d06800  call 0x7ff6202a415b
0x7ff61fc17126  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc1712d  488d95d0030000  lea rdx, [rbp + 0x3d0]
0x7ff61fc17134  410f95c0  setne r8b
0x7ff61fc17138  4d63c7  movsxd r8, r15d
0x7ff61fc1713b  450fb7c0  movzx r8d, r8w
0x7ff61fc1713f  41b860010000  mov r8d, 0x160
0x7ff61fc17145  e901000000  jmp 0x7ff61fc1714b
0x7ff61fc1714a  00e8  add al, ch
0x7ff61fc1714c  c09ec5ff8b8530  rcr byte ptr [rsi - 0x7a74003b], 0x30
0x7ff61fc17153  0500008985  add eax, 0x85890000
0x7ff61fc17158  6802000066  push 0x66000002
0x7ff61fc1715d  0fc1d9  xadd ecx, ebx
0x7ff61fc17160  d2c4  rol ah, cl
0x7ff61fc17162  41f6c408  test r12b, 8
0x7ff61fc17166  488b8508010000  mov rax, qword ptr [rbp + 0x108]
0x7ff61fc1716d  488985e8020000  mov qword ptr [rbp + 0x2e8], rax
0x7ff61fc17174  440facd0b7  shrd eax, r10d, 0xb7
0x7ff61fc17179  0fc1c0  xadd eax, eax
0x7ff61fc1717c  660fbaf10e  btr cx, 0xe
0x7ff61fc17181  488bbd10010000  mov rdi, qword ptr [rbp + 0x110]
0x7ff61fc17188  f5  cmc 
0x7ff61fc17189  440fbfe7  movsx r12d, di
0x7ff61fc1718d  664485eb  test bx, r13w
0x7ff61fc17191  488b8518010000  mov rax, qword ptr [rbp + 0x118]
0x7ff61fc17198  f9  stc 
0x7ff61fc17199  48898518060000  mov qword ptr [rbp + 0x618], rax
0x7ff61fc171a0  488b8520010000  mov rax, qword ptr [rbp + 0x120]
0x7ff61fc171a7  48898510070000  mov qword ptr [rbp + 0x710], rax
0x7ff61fc171ae  488b8528010000  mov rax, qword ptr [rbp + 0x128]
0x7ff61fc171b5  48898578070000  mov qword ptr [rbp + 0x778], rax
0x7ff61fc171bc  440fbbc8  btc eax, r9d
0x7ff61fc171c0  4532ef  xor r13b, r15b
0x7ff61fc171c3  66410fbaf502  btr r13w, 2
0x7ff61fc171c9  0f108530010000  movups xmm0, xmmword ptr [rbp + 0x130]
0x7ff61fc171d0  41f6c2a0  test r10b, 0xa0
0x7ff61fc171d4  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc171db  0f108540010000  movups xmm0, xmmword ptr [rbp + 0x140]
0x7ff61fc171e2  66440fb6e5  movzx r12w, bpl
0x7ff61fc171e7  4813d8  adc rbx, rax
0x7ff61fc171ea  6681d99ebb  sbb cx, 0xbb9e
0x7ff61fc171ef  0f2985e0030000  movaps xmmword ptr [rbp + 0x3e0], xmm0
0x7ff61fc171f6  66458bef  mov r13w, r15w
0x7ff61fc171fa  41c1ed22  shr r13d, 0x22
0x7ff61fc171fe  0f108550010000  movups xmm0, xmmword ptr [rbp + 0x150]
0x7ff61fc17205  0f2985f0030000  movaps xmmword ptr [rbp + 0x3f0], xmm0
0x7ff61fc1720c  453bf1  cmp r14d, r9d
0x7ff61fc1720f  4881c108629f80  add rcx, -0x7f609df8
0x7ff61fc17216  0f108560010000  movups xmm0, xmmword ptr [rbp + 0x160]
0x7ff61fc1721d  0f298500040000  movaps xmmword ptr [rbp + 0x400], xmm0
0x7ff61fc17224  051848b271  add eax, 0x71b24818
0x7ff61fc17229  440fb7b570010000  movzx r14d, word ptr [rbp + 0x170]
0x7ff61fc17231  4486e8  xchg al, r13b
0x7ff61fc17234  c0f30e  sal bl, 0xe
0x7ff61fc17237  8b8572010000  mov eax, dword ptr [rbp + 0x172]
0x7ff61fc1723d  898564080000  mov dword ptr [rbp + 0x864], eax
0x7ff61fc17243  0fb78576010000  movzx eax, word ptr [rbp + 0x176]
0x7ff61fc1724a  4813f3  adc rsi, rbx
0x7ff61fc1724d  4002ce  add cl, sil
0x7ff61fc17250  66898568080000  mov word ptr [rbp + 0x868], ax
0x7ff61fc17257  490fbdc4  bsr rax, r12
0x7ff61fc1725b  480fbaf8a1  btc rax, 0xa1
0x7ff61fc17260  488b8578010000  mov rax, qword ptr [rbp + 0x178]
0x7ff61fc17267  c0d536  rcl ch, 0x36
0x7ff61fc1726a  66d3e9  shr cx, cl
0x7ff61fc1726d  41f6d5  not r13b
0x7ff61fc17270  48898548080000  mov qword ptr [rbp + 0x848], rax
0x7ff61fc17277  410fbae420  bt r12d, 0x20
0x7ff61fc1727c  0f108580010000  movups xmm0, xmmword ptr [rbp + 0x180]
0x7ff61fc17283  490fbff2  movsx rsi, r10w
0x7ff61fc17287  660fbafebe  btc si, 0xbe
0x7ff61fc1728c  80e408  and ah, 8
0x7ff61fc1728f  0f108d90010000  movups xmm1, xmmword ptr [rbp + 0x190]
0x7ff61fc17296  412bf3  sub esi, r11d
0x7ff61fc17299  0f1095a0010000  movups xmm2, xmmword ptr [rbp + 0x1a0]
0x7ff61fc172a0  9f  lahf 
0x7ff61fc172a1  4d0fbfe4  movsx r12, r12w
0x7ff61fc172a5  66440fb3c3  btr bx, r8w
0x7ff61fc172aa  0f2995a0050000  movaps xmmword ptr [rbp + 0x5a0], xmm2
0x7ff61fc172b1  4881c0917da32f  add rax, 0x2fa37d91
0x7ff61fc172b8  4c0fa4c685  shld rsi, r8, 0x85
0x7ff61fc172bd  0f298d90050000  movaps xmmword ptr [rbp + 0x590], xmm1
0x7ff61fc172c4  66440fabee  bts si, r13w
0x7ff61fc172c9  0f298580050000  movaps xmmword ptr [rbp + 0x580], xmm0
0x7ff61fc172d0  490fcc  bswap r12
0x7ff61fc172d3  0fb69db0010000  movzx ebx, byte ptr [rbp + 0x1b0]
0x7ff61fc172da  2cae  sub al, 0xae
0x7ff61fc172dc  98  cwde 
0x7ff61fc172dd  8b85b1010000  mov eax, dword ptr [rbp + 0x1b1]
0x7ff61fc172e3  8b8db4010000  mov ecx, dword ptr [rbp + 0x1b4]
0x7ff61fc172e9  f9  stc 
0x7ff61fc172ea  4180c50e  add r13b, 0xe
0x7ff61fc172ee  4c0fabde  bts rsi, r11
0x7ff61fc172f2  898d6f080000  mov dword ptr [rbp + 0x86f], ecx
0x7ff61fc172f8  6641c1f50e  sal r13w, 0xe
0x7ff61fc172fd  41f6d5  not r13b
0x7ff61fc17300  4080ff24  cmp dil, 0x24
0x7ff61fc17304  89856c080000  mov dword ptr [rbp + 0x86c], eax
0x7ff61fc1730a  41c0dd32  rcr r13b, 0x32
0x7ff61fc1730e  0fbff6  movsx esi, si
0x7ff61fc17311  0f9ac0  setp al
0x7ff61fc17314  4c8badc0010000  mov r13, qword ptr [rbp + 0x1c0]
0x7ff61fc1731b  0fb6b560020000  movzx esi, byte ptr [rbp + 0x260]
0x7ff61fc17322  6641d3ec  shr r12w, cl
0x7ff61fc17326  664523e7  and r12w, r15w
0x7ff61fc1732a  0f57f6  xorps xmm6, xmm6
0x7ff61fc1732d  66440fbee3  movsx r12w, bl
0x7ff61fc17332  4180e483  and r12b, 0x83
0x7ff61fc17336  4c8d2503bbd7ff  lea r12, [rip - 0x2844fd]
0x7ff61fc1733d  4088b540080000  mov byte ptr [rbp + 0x840], sil
0x7ff61fc17344  2ac0  sub al, al
0x7ff61fc17346  e900000000  jmp 0x7ff61fc1734b
0x7ff61fc1734b  4c39ef  cmp rdi, r13
0x7ff61fc1734e  0f95c0  setne al
0x7ff61fc17351  4185c3  test r11d, eax
0x7ff61fc17354  4020f0  and al, sil
0x7ff61fc17357  f5  cmc 
0x7ff61fc17358  888508070000  mov byte ptr [rbp + 0x708], al
0x7ff61fc1735e  410fb7c6  movzx eax, r14w
0x7ff61fc17362  e904000000  jmp 0x7ff61fc1736b
0x7ff61fc17367  413bd2  cmp edx, r10d
0x7ff61fc1736a  f8  clc 
0x7ff61fc1736b  488985d8020000  mov qword ptr [rbp + 0x2d8], rax
0x7ff61fc17372  4484e9  test cl, r13b
0x7ff61fc17375  f8  clc 
0x7ff61fc17376  f9  stc 
0x7ff61fc17377  d1e8  shr eax, 1
0x7ff61fc17379  e901000000  jmp 0x7ff61fc1737f
0x7ff61fc1737e  f5  cmc 
0x7ff61fc1737f  48898538080000  mov qword ptr [rbp + 0x838], rax
0x7ff61fc17386  660fb3d8  btr ax, bx
0x7ff61fc1738a  4489f0  mov eax, r14d
0x7ff61fc1738d  f8  clc 
0x7ff61fc1738e  25feff0000  and eax, 0xfffe
0x7ff61fc17393  80fcb5  cmp ah, 0xb5
0x7ff61fc17396  488985c8030000  mov qword ptr [rbp + 0x3c8], rax
0x7ff61fc1739d  f9  stc 
0x7ff61fc1739e  4489b574080000  mov dword ptr [rbp + 0x874], r14d
0x7ff61fc173a5  f5  cmc 
0x7ff61fc173a6  4889bde0020000  mov qword ptr [rbp + 0x2e0], rdi
0x7ff61fc173ad  66666666662e0f1f840000000000  nop word ptr cs:[rax + rax]
0x7ff61fc173bb  f6c301  test bl, 1
0x7ff61fc173be  e900000000  jmp 0x7ff61fc173c3
0x7ff61fc173c3  0f8463000000  je 0x7ff61fc1742c
0x7ff61fc173c9  4c39ef  cmp rdi, r13
0x7ff61fc173cc  e900000000  jmp 0x7ff61fc173d1
0x7ff61fc173d1  0f8464180000  je 0x7ff61fc18c3b
0x7ff61fc173d7  c6857803000000  mov byte ptr [rbp + 0x378], 0
0x7ff61fc173de  f5  cmc 
0x7ff61fc173df  403ac5  cmp al, bpl
0x7ff61fc173e2  c6855006000000  mov byte ptr [rbp + 0x650], 0
0x7ff61fc173e9  e901000000  jmp 0x7ff61fc173ef
0x7ff61fc173ee  f9  stc 
0x7ff61fc173ef  664183fe02  cmp r14w, 2
0x7ff61fc173f4  e900000000  jmp 0x7ff61fc173f9
0x7ff61fc173f9  0f8362000000  jae 0x7ff61fc17461
0x7ff61fc173ff  b807000000  mov eax, 7
0x7ff61fc17404  40f6c614  test sil, 0x14
0x7ff61fc17408  e900000000  jmp 0x7ff61fc1740d
0x7ff61fc1740d  2bc9  sub ecx, ecx
0x7ff61fc1740f  41f6c48d  test r12b, 0x8d
0x7ff61fc17413  31d2  xor edx, edx
0x7ff61fc17415  443afe  cmp r15b, sil
0x7ff61fc17418  81fe1cb41fec  cmp esi, 0xec1fb41c
0x7ff61fc1741e  f9  stc 
0x7ff61fc1741f  4531c0  xor r8d, r8d
0x7ff61fc17422  e900000000  jmp 0x7ff61fc17427
0x7ff61fc17427  e9fb000000  jmp 0x7ff61fc17527
0x7ff61fc1742c  80bd0807000000  cmp byte ptr [rbp + 0x708], 0
0x7ff61fc17433  0f8402180000  je 0x7ff61fc18c3b
0x7ff61fc17439  c6857803000000  mov byte ptr [rbp + 0x378], 0
0x7ff61fc17440  66ffc8  dec ax
0x7ff61fc17443  6698  cbw 
0x7ff61fc17445  b807000000  mov eax, 7
0x7ff61fc1744a  413ad9  cmp bl, r9b
0x7ff61fc1744d  e900000000  jmp 0x7ff61fc17452
0x7ff61fc17452  2bc9  sub ecx, ecx
0x7ff61fc17454  31d2  xor edx, edx
0x7ff61fc17456  4084d5  test bpl, dl
0x7ff61fc17459  452bc0  sub r8d, r8d
0x7ff61fc1745c  e9f6010000  jmp 0x7ff61fc17657
0x7ff61fc17461  0f29b540070000  movaps xmmword ptr [rbp + 0x740], xmm6
0x7ff61fc17468  48c7855007000000000000  mov qword ptr [rbp + 0x750], 0
0x7ff61fc17473  f9  stc 
0x7ff61fc17474  48c7855807000007000000  mov qword ptr [rbp + 0x758], 7
0x7ff61fc1747f  f5  cmc 
0x7ff61fc17480  664183fe0f  cmp r14w, 0xf
0x7ff61fc17485  e900000000  jmp 0x7ff61fc1748a
0x7ff61fc1748a  0f86ce120000  jbe 0x7ff61fc1875e
0x7ff61fc17490  66c74424200000  mov word ptr [rsp + 0x20], 0
0x7ff61fc17497  4c8dbd40070000  lea r15, [rbp + 0x740]
0x7ff61fc1749e  0f9bc1  setnp cl
0x7ff61fc174a1  4c89f9  mov rcx, r15
0x7ff61fc174a4  490fb7d2  movzx rdx, r10w
0x7ff61fc174a8  0fb7d2  movzx edx, dx
0x7ff61fc174ab  488b9538080000  mov rdx, qword ptr [rbp + 0x838]
0x7ff61fc174b2  4d63c8  movsxd r9, r8d
0x7ff61fc174b5  66440fb6cc  movzx r9w, spl
0x7ff61fc174ba  440fbfca  movsx r9d, dx
0x7ff61fc174be  4989d1  mov r9, rdx
0x7ff61fc174c1  e900000000  jmp 0x7ff61fc174c6
0x7ff61fc174c6  e8c58c60ff  call 0x7ff61f220190
0x7ff61fc174cb  4883bd5807000008  cmp qword ptr [rbp + 0x758], 8
0x7ff61fc174d3  0f8207000000  jb 0x7ff61fc174e0
0x7ff61fc174d9  4c8bbd40070000  mov r15, qword ptr [rbp + 0x740]
0x7ff61fc174e0  4c89f9  mov rcx, r15
0x7ff61fc174e3  660fca  bswap dx
0x7ff61fc174e6  450fb7c4  movzx r8d, r12w
0x7ff61fc174ea  488b9548080000  mov rdx, qword ptr [rbp + 0x848]
0x7ff61fc174f1  66448bc0  mov r8w, ax
0x7ff61fc174f5  4c8b85d8020000  mov r8, qword ptr [rbp + 0x2d8]
0x7ff61fc174fc  e900000000  jmp 0x7ff61fc17501
0x7ff61fc17501  e80a9bc5ff  call 0x7ff61f871010
0x7ff61fc17506  4c8b8540070000  mov r8, qword ptr [rbp + 0x740]
0x7ff61fc1750d  488b9548070000  mov rdx, qword ptr [rbp + 0x748]
0x7ff61fc17514  488b8d50070000  mov rcx, qword ptr [rbp + 0x750]
0x7ff61fc1751b  66410fb6c7  movzx ax, r15b
0x7ff61fc17520  488b8558070000  mov rax, qword ptr [rbp + 0x758]
0x7ff61fc17527  4c898518070000  mov qword ptr [rbp + 0x718], r8
0x7ff61fc1752e  e900000000  jmp 0x7ff61fc17533
0x7ff61fc17533  48899520070000  mov qword ptr [rbp + 0x720], rdx
0x7ff61fc1753a  48898d28070000  mov qword ptr [rbp + 0x728], rcx
0x7ff61fc17541  86d6  xchg dh, dl
0x7ff61fc17543  99  cdq 
0x7ff61fc17544  e900000000  jmp 0x7ff61fc17549
0x7ff61fc17549  48898530070000  mov qword ptr [rbp + 0x730], rax
0x7ff61fc17550  66410fbed6  movsx dx, r14b
0x7ff61fc17555  6699  cwd 
0x7ff61fc17557  410fb7cc  movzx ecx, r12w
0x7ff61fc1755b  c6853807000001  mov byte ptr [rbp + 0x738], 1
0x7ff61fc17562  b105  mov cl, 5
0x7ff61fc17564  488d8d30060000  lea rcx, [rbp + 0x630]
0x7ff61fc1756b  480fb7d3  movzx rdx, bx
0x7ff61fc1756f  e903000000  jmp 0x7ff61fc17577
0x7ff61fc17574  0fb7d7  movzx edx, di
0x7ff61fc17577  488d9518070000  lea rdx, [rbp + 0x718]
0x7ff61fc1757e  e900000000  jmp 0x7ff61fc17583
0x7ff61fc17583  e8e86863ff  call 0x7ff61f24de70
0x7ff61fc17588  80bd3807000001  cmp byte ptr [rbp + 0x738], 1
0x7ff61fc1758f  e900000000  jmp 0x7ff61fc17594
0x7ff61fc17594  0f858f000000  jne 0x7ff61fc17629
0x7ff61fc1759a  488b8530070000  mov rax, qword ptr [rbp + 0x730]
0x7ff61fc175a1  f5  cmc 
0x7ff61fc175a2  664185f9  test r9w, di
0x7ff61fc175a6  66413bd0  cmp dx, r8w
0x7ff61fc175aa  4883f808  cmp rax, 8
0x7ff61fc175ae  0f8275000000  jb 0x7ff61fc17629
0x7ff61fc175b4  488b8d18070000  mov rcx, qword ptr [rbp + 0x718]
0x7ff61fc175bb  410fb7d2  movzx edx, r10w
0x7ff61fc175bf  f6d2  not dl
0x7ff61fc175c1  6699  cwd 
0x7ff61fc175c3  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc175cb  81fdb2230649  cmp ebp, 0x490623b2
0x7ff61fc175d1  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc175d8  e900000000  jmp 0x7ff61fc175dd
0x7ff61fc175dd  0f8241000000  jb 0x7ff61fc17624
0x7ff61fc175e3  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc175e7  3cbc  cmp al, 0xbc
0x7ff61fc175e9  66443bd5  cmp r10w, bp
0x7ff61fc175ed  4883c1f8  add rcx, -8
0x7ff61fc175f1  e900000000  jmp 0x7ff61fc175f6
0x7ff61fc175f6  4c29c1  sub rcx, r8
0x7ff61fc175f9  4883f920  cmp rcx, 0x20
0x7ff61fc175fd  e900000000  jmp 0x7ff61fc17602
0x7ff61fc17602  0f83317c0000  jae 0x7ff61fc1f239
0x7ff61fc17608  4801c0  add rax, rax
0x7ff61fc1760b  4883c029  add rax, 0x29
0x7ff61fc1760f  4889c2  mov rdx, rax
0x7ff61fc17612  0fb7cf  movzx ecx, di
0x7ff61fc17615  660fc9  bswap cx
0x7ff61fc17618  66b9021f  mov cx, 0x1f02
0x7ff61fc1761c  4c89c1  mov rcx, r8
0x7ff61fc1761f  e900000000  jmp 0x7ff61fc17624
0x7ff61fc17624  e8837e94ff  call 0x7ff61f55f4ac
0x7ff61fc17629  4c8b8530060000  mov r8, qword ptr [rbp + 0x630]
0x7ff61fc17630  488b9538060000  mov rdx, qword ptr [rbp + 0x638]
0x7ff61fc17637  410fbfc8  movsx ecx, r8w
0x7ff61fc1763b  488bcd  mov rcx, rbp
0x7ff61fc1763e  488b8d40060000  mov rcx, qword ptr [rbp + 0x640]
0x7ff61fc17645  4890  nop 
0x7ff61fc17647  410fbfc0  movsx eax, r8w
0x7ff61fc1764b  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc17652  e900000000  jmp 0x7ff61fc17657
0x7ff61fc17657  4c8985d0060000  mov qword ptr [rbp + 0x6d0], r8
0x7ff61fc1765e  e900000000  jmp 0x7ff61fc17663
0x7ff61fc17663  488995d8060000  mov qword ptr [rbp + 0x6d8], rdx
0x7ff61fc1766a  490fb7d5  movzx rdx, r13w
0x7ff61fc1766e  4899  cqo 
0x7ff61fc17670  86d2  xchg dl, dl
0x7ff61fc17672  48898de0060000  mov qword ptr [rbp + 0x6e0], rcx
0x7ff61fc17679  e903000000  jmp 0x7ff61fc17681
0x7ff61fc1767e  6687d1  xchg cx, dx
0x7ff61fc17681  488985e8060000  mov qword ptr [rbp + 0x6e8], rax
0x7ff61fc17688  480fbfd6  movsx rdx, si
0x7ff61fc1768c  4899  cqo 
0x7ff61fc1768e  410fbfcb  movsx ecx, r11w
0x7ff61fc17692  c685f006000001  mov byte ptr [rbp + 0x6f0], 1
0x7ff61fc17699  0f48d3  cmovs edx, ebx
0x7ff61fc1769c  6699  cwd 
0x7ff61fc1769e  490fb7c8  movzx rcx, r8w
0x7ff61fc176a2  488d8d58030000  lea rcx, [rbp + 0x358]
0x7ff61fc176a9  488d95d0060000  lea rdx, [rbp + 0x6d0]
0x7ff61fc176b0  e8bb6763ff  call 0x7ff61f24de70
0x7ff61fc176b5  80bdf006000001  cmp byte ptr [rbp + 0x6f0], 1
0x7ff61fc176bc  0f8585000000  jne 0x7ff61fc17747
0x7ff61fc176c2  488b85e8060000  mov rax, qword ptr [rbp + 0x6e8]
0x7ff61fc176c9  4883f808  cmp rax, 8
0x7ff61fc176cd  e900000000  jmp 0x7ff61fc176d2
0x7ff61fc176d2  0f826f000000  jb 0x7ff61fc17747
0x7ff61fc176d8  488b8dd0060000  mov rcx, qword ptr [rbp + 0x6d0]
0x7ff61fc176df  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc176e7  4881fd3ae89125  cmp rbp, 0x2591e83a
0x7ff61fc176ee  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc176f5  0f8247000000  jb 0x7ff61fc17742
0x7ff61fc176fb  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc176ff  4084c7  test dil, al
0x7ff61fc17702  4883c1f8  add rcx, -8
0x7ff61fc17706  4c29c1  sub rcx, r8
0x7ff61fc17709  e900000000  jmp 0x7ff61fc1770e
0x7ff61fc1770e  4883f920  cmp rcx, 0x20
0x7ff61fc17712  e900000000  jmp 0x7ff61fc17717
0x7ff61fc17717  0f832b740000  jae 0x7ff61fc1eb48
0x7ff61fc1771d  488d0400  lea rax, [rax + rax]
0x7ff61fc17721  4883c029  add rax, 0x29
0x7ff61fc17725  480fb7ca  movzx rcx, dx
0x7ff61fc17729  0fb7cb  movzx ecx, bx
0x7ff61fc1772c  660fbed2  movsx dx, dl
0x7ff61fc17730  4889c2  mov rdx, rax
0x7ff61fc17733  4963c8  movsxd rcx, r8d
0x7ff61fc17736  e904000000  jmp 0x7ff61fc1773f
0x7ff61fc1773b  480f4ecc  cmovle rcx, rsp
0x7ff61fc1773f  4c89c1  mov rcx, r8
0x7ff61fc17742  e8657d94ff  call 0x7ff61f55f4ac
0x7ff61fc17747  0f108558030000  movups xmm0, xmmword ptr [rbp + 0x358]
0x7ff61fc1774e  66400fb6c6  movzx ax, sil
0x7ff61fc17753  f6d4  not ah
0x7ff61fc17755  f9  stc 
0x7ff61fc17756  0f108d68030000  movups xmm1, xmmword ptr [rbp + 0x368]
0x7ff61fc1775d  9f  lahf 
0x7ff61fc1775e  c0cca6  ror ah, 0xa6
0x7ff61fc17761  0f298d70050000  movaps xmmword ptr [rbp + 0x570], xmm1
0x7ff61fc17768  0f298560050000  movaps xmmword ptr [rbp + 0x560], xmm0
0x7ff61fc1776f  4881c0a1fcaa3e  add rax, 0x3eaafca1
0x7ff61fc17776  480fbdc1  bsr rax, rcx
0x7ff61fc1777a  488b8570050000  mov rax, qword ptr [rbp + 0x570]
0x7ff61fc17781  4883bd7805000008  cmp qword ptr [rbp + 0x578], 8
0x7ff61fc17789  488db560050000  lea rsi, [rbp + 0x560]
0x7ff61fc17790  0f8207000000  jb 0x7ff61fc1779d
0x7ff61fc17796  488bb560050000  mov rsi, qword ptr [rbp + 0x560]
0x7ff61fc1779d  4885c0  test rax, rax
0x7ff61fc177a0  889d78080000  mov byte ptr [rbp + 0x878], bl
0x7ff61fc177a6  e900000000  jmp 0x7ff61fc177ab
0x7ff61fc177ab  0f8423030000  je 0x7ff61fc17ad4
0x7ff61fc177b1  488d1c46  lea rbx, [rsi + rax*2]
0x7ff61fc177b5  4989f6  mov r14, rsi
0x7ff61fc177b8  418bc9  mov ecx, r9d
0x7ff61fc177bb  660fb6ca  movzx cx, dl
0x7ff61fc177bf  666666662e0f1f840000000000  nop word ptr cs:[rax + rax]
0x7ff61fc177cc  0fb70e  movzx ecx, word ptr [rsi]
0x7ff61fc177cf  e810b7c2ff  call 0x7ff61f842ee4
0x7ff61fc177d4  66418906  mov word ptr [r14], ax
0x7ff61fc177d8  4180fc83  cmp r12b, 0x83
0x7ff61fc177dc  f9  stc 
0x7ff61fc177dd  4883c602  add rsi, 2
0x7ff61fc177e1  f5  cmc 
0x7ff61fc177e2  f8  clc 
0x7ff61fc177e3  4983c602  add r14, 2
0x7ff61fc177e7  6681feb9e8  cmp si, 0xe8b9
0x7ff61fc177ec  f9  stc 
0x7ff61fc177ed  4839de  cmp rsi, rbx
0x7ff61fc177f0  0f85d6ffffff  jne 0x7ff61fc177cc
0x7ff61fc177f6  488b8d70050000  mov rcx, qword ptr [rbp + 0x570]
0x7ff61fc177fd  4885c9  test rcx, rcx
0x7ff61fc17800  448bb574080000  mov r14d, dword ptr [rbp + 0x874]
0x7ff61fc17807  660fcb  bswap bx
0x7ff61fc1780a  490fb7dc  movzx rbx, r12w
0x7ff61fc1780e  0fb69d78080000  movzx ebx, byte ptr [rbp + 0x878]
0x7ff61fc17815  0f84b9020000  je 0x7ff61fc17ad4
0x7ff61fc1781b  488b8578050000  mov rax, qword ptr [rbp + 0x578]
0x7ff61fc17822  488d9560050000  lea rdx, [rbp + 0x560]
0x7ff61fc17829  40f6c7bd  test dil, 0xbd
0x7ff61fc1782d  663bc0  cmp ax, ax
0x7ff61fc17830  4883f808  cmp rax, 8
0x7ff61fc17834  e900000000  jmp 0x7ff61fc17839
0x7ff61fc17839  0f820b000000  jb 0x7ff61fc1784a
0x7ff61fc1783f  488b9560050000  mov rdx, qword ptr [rbp + 0x560]
0x7ff61fc17846  450fbcdb  bsf r11d, r11d
0x7ff61fc1784a  41b8ffffffff  mov r8d, 0xffffffff
0x7ff61fc17850  410fbaf39a  btr r11d, 0x9a
0x7ff61fc17855  41c1db29  rcr r11d, 0x29
0x7ff61fc17859  4531c9  xor r9d, r9d
0x7ff61fc1785c  4532d5  xor r10b, r13b
0x7ff61fc1785f  4180f3b9  xor r11b, 0xb9
0x7ff61fc17863  6641c1da9a  rcr r10w, 0x9a
0x7ff61fc17868  0f1f440000  nop dword ptr [rax + rax]
0x7ff61fc1786d  440fb7d6  movzx r10d, si
0x7ff61fc17871  41c1eb91  shr r11d, 0x91
0x7ff61fc17875  460fb7144a  movzx r10d, word ptr [rdx + r9*2]
0x7ff61fc1787a  4589c3  mov r11d, r8d
0x7ff61fc1787d  4531d3  xor r11d, r10d
0x7ff61fc17880  e904000000  jmp 0x7ff61fc17889
0x7ff61fc17885  66443bdd  cmp r11w, bp
0x7ff61fc17889  450fb6db  movzx r11d, r11b
0x7ff61fc1788d  85de  test esi, ebx
0x7ff61fc1788f  41c1e808  shr r8d, 8
0x7ff61fc17893  e900000000  jmp 0x7ff61fc17898
0x7ff61fc17898  4733049c  xor r8d, dword ptr [r12 + r11*4]
0x7ff61fc1789c  450fc0db  xadd r11b, r11b
0x7ff61fc178a0  f8  clc 
0x7ff61fc178a1  4180db1e  sbb r11b, 0x1e
0x7ff61fc178a5  4181f0dec0a1fe  xor r8d, 0xfea1c0de
0x7ff61fc178ac  41c0c30f  rol r11b, 0xf
0x7ff61fc178b0  66450fc1db  xadd r11w, r11w
0x7ff61fc178b5  490fcb  bswap r11
0x7ff61fc178b8  41c1ea08  shr r10d, 8
0x7ff61fc178bc  4180db92  sbb r11b, 0x92
0x7ff61fc178c0  41c0d333  rcl r11b, 0x33
0x7ff61fc178c4  6641c1fb8a  sar r11w, 0x8a
0x7ff61fc178c9  450fb6d8  movzx r11d, r8b
0x7ff61fc178cd  6641f7c7965d  test r15w, 0x5d96
0x7ff61fc178d3  4531d3  xor r11d, r10d
0x7ff61fc178d6  41d2c2  rol r10b, cl
0x7ff61fc178d9  6641c1f224  sal r10w, 0x24
0x7ff61fc178de  4c0fb7d6  movzx r10, si
0x7ff61fc178e2  41c1e808  shr r8d, 8
0x7ff61fc178e6  6641c1e2a2  shl r10w, 0xa2
0x7ff61fc178eb  4589c2  mov r10d, r8d
0x7ff61fc178ee  6641c1d000  rcl r8w, 0
0x7ff61fc178f3  410fbbe8  btc r8d, ebp
0x7ff61fc178f7  4733149c  xor r10d, dword ptr [r12 + r11*4]
0x7ff61fc178fb  4589d0  mov r8d, r10d
0x7ff61fc178fe  80fab6  cmp dl, 0xb6
0x7ff61fc17901  f9  stc 
0x7ff61fc17902  4181f0dec0a1fe  xor r8d, 0xfea1c0de
0x7ff61fc17909  e900000000  jmp 0x7ff61fc1790e
0x7ff61fc1790e  49ffc1  inc r9
0x7ff61fc17911  f5  cmc 
0x7ff61fc17912  66413bfc  cmp di, r12w
0x7ff61fc17916  4c39c9  cmp rcx, r9
0x7ff61fc17919  0f8556ffffff  jne 0x7ff61fc17875
0x7ff61fc1791f  4181fa56412727  cmp r10d, 0x27274156
0x7ff61fc17926  e900000000  jmp 0x7ff61fc1792b
0x7ff61fc1792b  0f85a3010000  jne 0x7ff61fc17ad4
0x7ff61fc17931  0f2885d0030000  movaps xmm0, xmmword ptr [rbp + 0x3d0]
0x7ff61fc17938  4863cd  movsxd rcx, ebp
0x7ff61fc1793b  0f288de0030000  movaps xmm1, xmmword ptr [rbp + 0x3e0]
0x7ff61fc17942  4484d5  test bpl, r10b
0x7ff61fc17945  480fc9  bswap rcx
0x7ff61fc17948  c0db04  rcr bl, 4
0x7ff61fc1794b  0f2895f0030000  movaps xmm2, xmmword ptr [rbp + 0x3f0]
0x7ff61fc17952  f7c53d67105a  test ebp, 0x5a10673d
0x7ff61fc17958  40d2e6  shl sil, cl
0x7ff61fc1795b  0f289d00040000  movaps xmm3, xmmword ptr [rbp + 0x400]
0x7ff61fc17962  d2cf  ror bh, cl
0x7ff61fc17964  0f299d40030000  movaps xmmword ptr [rbp + 0x340], xmm3
0x7ff61fc1796b  4899  cqo 
0x7ff61fc1796d  40d2fe  sar sil, cl
0x7ff61fc17970  664103cd  add cx, r13w
0x7ff61fc17974  0f299530030000  movaps xmmword ptr [rbp + 0x330], xmm2
0x7ff61fc1797b  66410fbed2  movsx dx, r10b
0x7ff61fc17980  66c1e390  shl bx, 0x90
0x7ff61fc17984  0f298d20030000  movaps xmmword ptr [rbp + 0x320], xmm1
0x7ff61fc1798b  0f298510030000  movaps xmmword ptr [rbp + 0x310], xmm0
0x7ff61fc17992  8b8d64080000  mov ecx, dword ptr [rbp + 0x864]
0x7ff61fc17998  40d2c6  rol sil, cl
0x7ff61fc1799b  898dfc060000  mov dword ptr [rbp + 0x6fc], ecx
0x7ff61fc179a1  0fb78d68080000  movzx ecx, word ptr [rbp + 0x868]
0x7ff61fc179a8  66898d00070000  mov word ptr [rbp + 0x700], cx
0x7ff61fc179af  4584d7  test r15b, r10b
0x7ff61fc179b2  f5  cmc 
0x7ff61fc179b3  80f93e  cmp cl, 0x3e
0x7ff61fc179b6  0f288580050000  movaps xmm0, xmmword ptr [rbp + 0x580]
0x7ff61fc179bd  23d5  and edx, ebp
0x7ff61fc179bf  0f288d90050000  movaps xmm1, xmmword ptr [rbp + 0x590]
0x7ff61fc179c6  660fca  bswap dx
0x7ff61fc179c9  0fc0f1  xadd cl, dh
0x7ff61fc179cc  0f2895a0050000  movaps xmm2, xmmword ptr [rbp + 0x5a0]
0x7ff61fc179d3  440facc30b  shrd ebx, r8d, 0xb
0x7ff61fc179d8  4132cc  xor cl, r12b
0x7ff61fc179db  80db1f  sbb bl, 0x1f
0x7ff61fc179de  0f2985a0020000  movaps xmmword ptr [rbp + 0x2a0], xmm0
0x7ff61fc179e5  400acc  or cl, spl
0x7ff61fc179e8  e900000000  jmp 0x7ff61fc179ed
0x7ff61fc179ed  0f298db0020000  movaps xmmword ptr [rbp + 0x2b0], xmm1
0x7ff61fc179f4  0f2995c0020000  movaps xmmword ptr [rbp + 0x2c0], xmm2
0x7ff61fc179fb  8b8d6c080000  mov ecx, dword ptr [rbp + 0x86c]
0x7ff61fc17a01  48ffca  dec rdx
0x7ff61fc17a04  480fbafe9f  btc rsi, 0x9f
0x7ff61fc17a09  410fb7df  movzx ebx, r15w
0x7ff61fc17a0d  8b956f080000  mov edx, dword ptr [rbp + 0x86f]
0x7ff61fc17a13  f8  clc 
0x7ff61fc17a14  81ee132323c0  sub esi, 0xc0232313
0x7ff61fc17a1a  400fc0f6  xadd sil, sil
0x7ff61fc17a1e  89955f080000  mov dword ptr [rbp + 0x85f], edx
0x7ff61fc17a24  f8  clc 
0x7ff61fc17a25  898d5c080000  mov dword ptr [rbp + 0x85c], ecx
0x7ff61fc17a2b  480fb7ce  movzx rcx, si
0x7ff61fc17a2f  4d85c4  test r12, r8
0x7ff61fc17a32  bb01000000  mov ebx, 1
0x7ff61fc17a37  81de0a1239ac  sbb esi, 0xac39120a
0x7ff61fc17a3d  488b8d78070000  mov rcx, qword ptr [rbp + 0x778]
0x7ff61fc17a44  48898d28060000  mov qword ptr [rbp + 0x628], rcx
0x7ff61fc17a4b  40c0c6a0  rol sil, 0xa0
0x7ff61fc17a4f  418ace  mov cl, r14b
0x7ff61fc17a52  488b8d10070000  mov rcx, qword ptr [rbp + 0x710]
0x7ff61fc17a59  66410fb6f4  movzx si, r12b
0x7ff61fc17a5e  f9  stc 
0x7ff61fc17a5f  4c0facfe0f  shrd rsi, r15, 0xf
0x7ff61fc17a64  48898db0030000  mov qword ptr [rbp + 0x3b0], rcx
0x7ff61fc17a6b  488b8d18060000  mov rcx, qword ptr [rbp + 0x618]
0x7ff61fc17a72  66c1f630  sal si, 0x30
0x7ff61fc17a76  4080ee1f  sub sil, 0x1f
0x7ff61fc17a7a  48898db8030000  mov qword ptr [rbp + 0x3b8], rcx
0x7ff61fc17a81  66440fabe6  bts si, r12w
0x7ff61fc17a86  4889bdc0030000  mov qword ptr [rbp + 0x3c0], rdi
0x7ff61fc17a8d  664489b586080000  mov word ptr [rbp + 0x886], r14w
0x7ff61fc17a95  488b8d48080000  mov rcx, qword ptr [rbp + 0x848]
0x7ff61fc17a9c  66ffc6  inc si
0x7ff61fc17a9f  40f6d6  not sil
0x7ff61fc17aa2  c1de34  rcr esi, 0x34
0x7ff61fc17aa5  48898d20060000  mov qword ptr [rbp + 0x620], rcx
0x7ff61fc17aac  0fb6b540080000  movzx esi, byte ptr [rbp + 0x840]
0x7ff61fc17ab3  f9  stc 
0x7ff61fc17ab4  e907000000  jmp 0x7ff61fc17ac0
0x7ff61fc17ab9  41f7c2957f84cf  test r10d, 0xcf847f95
0x7ff61fc17ac0  4883f808  cmp rax, 8
0x7ff61fc17ac4  e900000000  jmp 0x7ff61fc17ac9
0x7ff61fc17ac9  0f83f00b0000  jae 0x7ff61fc186bf
0x7ff61fc17acf  e9630c0000  jmp 0x7ff61fc18737
0x7ff61fc17ad4  c6856007000000  mov byte ptr [rbp + 0x760], 0
0x7ff61fc17adb  c6857803000000  mov byte ptr [rbp + 0x378], 0
0x7ff61fc17ae2  453af1  cmp r14b, r9b
0x7ff61fc17ae5  f9  stc 
0x7ff61fc17ae6  f6c301  test bl, 1
0x7ff61fc17ae9  e900000000  jmp 0x7ff61fc17aee
0x7ff61fc17aee  0f8467000000  je 0x7ff61fc17b5b
0x7ff61fc17af4  c6855006000000  mov byte ptr [rbp + 0x650], 0
0x7ff61fc17afb  0fce  bswap esi
0x7ff61fc17afd  664183fe02  cmp r14w, 2
0x7ff61fc17b02  40b619  mov sil, 0x19
0x7ff61fc17b05  410fbff6  movsx esi, r14w
0x7ff61fc17b09  488db540050000  lea rsi, [rbp + 0x540]
0x7ff61fc17b10  e900000000  jmp 0x7ff61fc17b15
0x7ff61fc17b15  0f837b000000  jae 0x7ff61fc17b96
0x7ff61fc17b1b  b807000000  mov eax, 7
0x7ff61fc17b20  66440f40f1  cmovo r14w, cx
0x7ff61fc17b25  81fb81eb1b0d  cmp ebx, 0xd1beb81
0x7ff61fc17b2b  2bc9  sub ecx, ecx
0x7ff61fc17b2d  4c33f7  xor r14, rdi
0x7ff61fc17b30  4d3bee  cmp r13, r14
0x7ff61fc17b33  31d2  xor edx, edx
0x7ff61fc17b35  664181c63e30  add r14w, 0x303e
0x7ff61fc17b3b  6641be206d  mov r14w, 0x6d20
0x7ff61fc17b40  f9  stc 
0x7ff61fc17b41  4531c0  xor r8d, r8d
0x7ff61fc17b44  4d8bf3  mov r14, r11
0x7ff61fc17b47  41b624  mov r14b, 0x24
0x7ff61fc17b4a  4c8db540070000  lea r14, [rbp + 0x740]
0x7ff61fc17b51  e900000000  jmp 0x7ff61fc17b56
0x7ff61fc17b56  e93c010000  jmp 0x7ff61fc17c97
0x7ff61fc17b5b  b807000000  mov eax, 7
0x7ff61fc17b60  2bc9  sub ecx, ecx
0x7ff61fc17b62  450fb7f6  movzx r14d, r14w
0x7ff61fc17b66  4512f3  adc r14b, r11b
0x7ff61fc17b69  41d2de  rcr r14b, cl
0x7ff61fc17b6c  31d2  xor edx, edx
0x7ff61fc17b6e  490fabd6  bts r14, rdx
0x7ff61fc17b72  4180f628  xor r14b, 0x28
0x7ff61fc17b76  66410fbbe6  btc r14w, sp
0x7ff61fc17b7b  452bc0  sub r8d, r8d
0x7ff61fc17b7e  4d0fb7f0  movzx r14, r8w
0x7ff61fc17b82  41b6b3  mov r14b, 0xb3
0x7ff61fc17b85  4c8db540070000  lea r14, [rbp + 0x740]
0x7ff61fc17b8c  e900000000  jmp 0x7ff61fc17b91
0x7ff61fc17b91  e929020000  jmp 0x7ff61fc17dbf
0x7ff61fc17b96  0f29b540050000  movaps xmmword ptr [rbp + 0x540], xmm6
0x7ff61fc17b9d  f8  clc 
0x7ff61fc17b9e  48c7855005000000000000  mov qword ptr [rbp + 0x550], 0
0x7ff61fc17ba9  f8  clc 
0x7ff61fc17baa  4184fc  test r12b, dil
0x7ff61fc17bad  48c7855805000007000000  mov qword ptr [rbp + 0x558], 7
0x7ff61fc17bb8  664183fe0f  cmp r14w, 0xf
0x7ff61fc17bbd  e900000000  jmp 0x7ff61fc17bc2
0x7ff61fc17bc2  0f860d0c0000  jbe 0x7ff61fc187d5
0x7ff61fc17bc8  66c74424200000  mov word ptr [rsp + 0x20], 0
0x7ff61fc17bcf  66410f4ecc  cmovle cx, r12w
0x7ff61fc17bd4  e905000000  jmp 0x7ff61fc17bde
0x7ff61fc17bd9  66440fb6c9  movzx r9w, cl
0x7ff61fc17bde  4889f1  mov rcx, rsi
0x7ff61fc17be1  448bcb  mov r9d, ebx
0x7ff61fc17be4  66ba9a6f  mov dx, 0x6f9a
0x7ff61fc17be8  490fb7d0  movzx rdx, r8w
0x7ff61fc17bec  488b9538080000  mov rdx, qword ptr [rbp + 0x838]
0x7ff61fc17bf3  4c0fbfcc  movsx r9, sp
0x7ff61fc17bf7  410f98c1  sets r9b
0x7ff61fc17bfb  4d63ca  movsxd r9, r10d
0x7ff61fc17bfe  4989d1  mov r9, rdx
0x7ff61fc17c01  e900000000  jmp 0x7ff61fc17c06
0x7ff61fc17c06  e8858560ff  call 0x7ff61f220190
0x7ff61fc17c0b  4c8db540070000  lea r14, [rbp + 0x740]
0x7ff61fc17c12  f7c3a38a3290  test ebx, 0x90328aa3
0x7ff61fc17c18  e900000000  jmp 0x7ff61fc17c1d
0x7ff61fc17c1d  4883bd5805000008  cmp qword ptr [rbp + 0x558], 8
0x7ff61fc17c25  e900000000  jmp 0x7ff61fc17c2a
0x7ff61fc17c2a  0f820d000000  jb 0x7ff61fc17c3d
0x7ff61fc17c30  488bb540050000  mov rsi, qword ptr [rbp + 0x540]
0x7ff61fc17c37  c6c6ac  mov dh, 0xac
0x7ff61fc17c3a  0fb7d6  movzx edx, si
0x7ff61fc17c3d  4889f1  mov rcx, rsi
0x7ff61fc17c40  440fbfc7  movsx r8d, di
0x7ff61fc17c44  6641f7d0  not r8w
0x7ff61fc17c48  664187d0  xchg r8w, dx
0x7ff61fc17c4c  488b9548080000  mov rdx, qword ptr [rbp + 0x848]
0x7ff61fc17c53  4c8b85d8020000  mov r8, qword ptr [rbp + 0x2d8]
0x7ff61fc17c5a  e8b193c5ff  call 0x7ff61f871010
0x7ff61fc17c5f  4c8b8540050000  mov r8, qword ptr [rbp + 0x540]
0x7ff61fc17c66  f7d0  not eax
0x7ff61fc17c68  e900000000  jmp 0x7ff61fc17c6d
0x7ff61fc17c6d  488b9548050000  mov rdx, qword ptr [rbp + 0x548]
0x7ff61fc17c74  490fbfcf  movsx rcx, r15w
0x7ff61fc17c78  e903000000  jmp 0x7ff61fc17c80
0x7ff61fc17c7d  660fc8  bswap ax
0x7ff61fc17c80  488b8d50050000  mov rcx, qword ptr [rbp + 0x550]
0x7ff61fc17c87  0f93c4  setae ah
0x7ff61fc17c8a  9f  lahf 
0x7ff61fc17c8b  488b8558050000  mov rax, qword ptr [rbp + 0x558]
0x7ff61fc17c92  e900000000  jmp 0x7ff61fc17c97
0x7ff61fc17c97  4c898518070000  mov qword ptr [rbp + 0x718], r8
0x7ff61fc17c9e  48899520070000  mov qword ptr [rbp + 0x720], rdx
0x7ff61fc17ca5  660fca  bswap dx
0x7ff61fc17ca8  99  cdq 
0x7ff61fc17ca9  4887d2  xchg rdx, rdx
0x7ff61fc17cac  48898d28070000  mov qword ptr [rbp + 0x728], rcx
0x7ff61fc17cb3  e900000000  jmp 0x7ff61fc17cb8
0x7ff61fc17cb8  48898530070000  mov qword ptr [rbp + 0x730], rax
0x7ff61fc17cbf  6699  cwd 
0x7ff61fc17cc1  0f93c6  setae dh
0x7ff61fc17cc4  e900000000  jmp 0x7ff61fc17cc9
0x7ff61fc17cc9  c6853807000001  mov byte ptr [rbp + 0x738], 1
0x7ff61fc17cd0  86ce  xchg dh, cl
0x7ff61fc17cd2  660f47d0  cmova dx, ax
0x7ff61fc17cd6  488d8d30060000  lea rcx, [rbp + 0x630]
0x7ff61fc17cdd  490fb7d1  movzx rdx, r9w
0x7ff61fc17ce1  488d9518070000  lea rdx, [rbp + 0x718]
0x7ff61fc17ce8  e900000000  jmp 0x7ff61fc17ced
0x7ff61fc17ced  e87e6163ff  call 0x7ff61f24de70
0x7ff61fc17cf2  80bd3807000001  cmp byte ptr [rbp + 0x738], 1
0x7ff61fc17cf9  e900000000  jmp 0x7ff61fc17cfe
0x7ff61fc17cfe  0f8586000000  jne 0x7ff61fc17d8a
0x7ff61fc17d04  488b8530070000  mov rax, qword ptr [rbp + 0x730]
0x7ff61fc17d0b  4883f808  cmp rax, 8
0x7ff61fc17d0f  e900000000  jmp 0x7ff61fc17d14
0x7ff61fc17d14  0f8270000000  jb 0x7ff61fc17d8a
0x7ff61fc17d1a  488b8d18070000  mov rcx, qword ptr [rbp + 0x718]
0x7ff61fc17d21  4899  cqo 
0x7ff61fc17d23  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc17d2b  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc17d32  e900000000  jmp 0x7ff61fc17d37
0x7ff61fc17d37  0f8248000000  jb 0x7ff61fc17d85
0x7ff61fc17d3d  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc17d41  4080fcbb  cmp spl, 0xbb
0x7ff61fc17d45  f5  cmc 
0x7ff61fc17d46  4883c1f8  add rcx, -8
0x7ff61fc17d4a  4c29c1  sub rcx, r8
0x7ff61fc17d4d  4883f920  cmp rcx, 0x20
0x7ff61fc17d51  e900000000  jmp 0x7ff61fc17d56
0x7ff61fc17d56  0f8304750000  jae 0x7ff61fc1f260
0x7ff61fc17d5c  4801c0  add rax, rax
0x7ff61fc17d5f  410f44d0  cmove edx, r8d
0x7ff61fc17d63  4883c029  add rax, 0x29
0x7ff61fc17d67  0fbfd5  movsx edx, bp
0x7ff61fc17d6a  480fb7d1  movzx rdx, cx
0x7ff61fc17d6e  4889c2  mov rdx, rax
0x7ff61fc17d71  86ed  xchg ch, ch
0x7ff61fc17d73  66410fbecd  movsx cx, r13b
0x7ff61fc17d78  66400fb6cf  movzx cx, dil
0x7ff61fc17d7d  4c89c1  mov rcx, r8
0x7ff61fc17d80  e900000000  jmp 0x7ff61fc17d85
0x7ff61fc17d85  e8227794ff  call 0x7ff61f55f4ac
0x7ff61fc17d8a  4c8b8530060000  mov r8, qword ptr [rbp + 0x630]
0x7ff61fc17d91  98  cwde 
0x7ff61fc17d92  9f  lahf 
0x7ff61fc17d93  8bc5  mov eax, ebp
0x7ff61fc17d95  488b9538060000  mov rdx, qword ptr [rbp + 0x638]
0x7ff61fc17d9c  0fbfc8  movsx ecx, ax
0x7ff61fc17d9f  660fbec6  movsx ax, dh
0x7ff61fc17da3  4898  cdqe 
0x7ff61fc17da5  488b8d40060000  mov rcx, qword ptr [rbp + 0x640]
0x7ff61fc17dac  480fbfc1  movsx rax, cx
0x7ff61fc17db0  e903000000  jmp 0x7ff61fc17db8
0x7ff61fc17db5  0fb7c0  movzx eax, ax
0x7ff61fc17db8  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc17dbf  4c8985d0060000  mov qword ptr [rbp + 0x6d0], r8
0x7ff61fc17dc6  e900000000  jmp 0x7ff61fc17dcb
0x7ff61fc17dcb  488995d8060000  mov qword ptr [rbp + 0x6d8], rdx
0x7ff61fc17dd2  e907000000  jmp 0x7ff61fc17dde
0x7ff61fc17dd7  6699  cwd 
0x7ff61fc17dd9  66400fb6d5  movzx dx, bpl
0x7ff61fc17dde  48898de0060000  mov qword ptr [rbp + 0x6e0], rcx
0x7ff61fc17de5  490fb7d2  movzx rdx, r10w
0x7ff61fc17de9  488985e8060000  mov qword ptr [rbp + 0x6e8], rax
0x7ff61fc17df0  660fca  bswap dx
0x7ff61fc17df3  c685f006000001  mov byte ptr [rbp + 0x6f0], 1
0x7ff61fc17dfa  488d8d58030000  lea rcx, [rbp + 0x358]
0x7ff61fc17e01  488d95d0060000  lea rdx, [rbp + 0x6d0]
0x7ff61fc17e08  e900000000  jmp 0x7ff61fc17e0d
0x7ff61fc17e0d  e85e6063ff  call 0x7ff61f24de70
0x7ff61fc17e12  80bdf006000001  cmp byte ptr [rbp + 0x6f0], 1
0x7ff61fc17e19  0f858b000000  jne 0x7ff61fc17eaa
0x7ff61fc17e1f  488b85e8060000  mov rax, qword ptr [rbp + 0x6e8]
0x7ff61fc17e26  41f6c196  test r9b, 0x96
0x7ff61fc17e2a  4883f808  cmp rax, 8
0x7ff61fc17e2e  e900000000  jmp 0x7ff61fc17e33
0x7ff61fc17e33  0f8271000000  jb 0x7ff61fc17eaa
0x7ff61fc17e39  488b8dd0060000  mov rcx, qword ptr [rbp + 0x6d0]
0x7ff61fc17e40  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc17e48  6681fdaa97  cmp bp, 0x97aa
0x7ff61fc17e4d  f8  clc 
0x7ff61fc17e4e  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc17e55  e900000000  jmp 0x7ff61fc17e5a
0x7ff61fc17e5a  0f8245000000  jb 0x7ff61fc17ea5
0x7ff61fc17e60  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc17e64  4883c1f8  add rcx, -8
0x7ff61fc17e68  4c29c1  sub rcx, r8
0x7ff61fc17e6b  4180feb2  cmp r14b, 0xb2
0x7ff61fc17e6f  4883f920  cmp rcx, 0x20
0x7ff61fc17e73  e900000000  jmp 0x7ff61fc17e78
0x7ff61fc17e78  0f83996d0000  jae 0x7ff61fc1ec17
0x7ff61fc17e7e  4801c0  add rax, rax
0x7ff61fc17e81  4833d7  xor rdx, rdi
0x7ff61fc17e84  4883c029  add rax, 0x29
0x7ff61fc17e88  660fc9  bswap cx
0x7ff61fc17e8b  6699  cwd 
0x7ff61fc17e8d  4889c2  mov rdx, rax
0x7ff61fc17e90  490fb7c9  movzx rcx, r9w
0x7ff61fc17e94  87c9  xchg ecx, ecx
0x7ff61fc17e96  48c7c191c72b51  mov rcx, 0x512bc791
0x7ff61fc17e9d  4c89c1  mov rcx, r8
0x7ff61fc17ea0  e900000000  jmp 0x7ff61fc17ea5
0x7ff61fc17ea5  e8027694ff  call 0x7ff61f55f4ac
0x7ff61fc17eaa  0f108558030000  movups xmm0, xmmword ptr [rbp + 0x358]
0x7ff61fc17eb1  0f108d68030000  movups xmm1, xmmword ptr [rbp + 0x368]
0x7ff61fc17eb8  66412bc5  sub ax, r13w
0x7ff61fc17ebc  660fbbd0  btc ax, dx
0x7ff61fc17ec0  0f298d40060000  movaps xmmword ptr [rbp + 0x640], xmm1
0x7ff61fc17ec7  f8  clc 
0x7ff61fc17ec8  66410fb6c4  movzx ax, r12b
0x7ff61fc17ecd  0f298530060000  movaps xmmword ptr [rbp + 0x630], xmm0
0x7ff61fc17ed4  660facc091  shrd ax, ax, 0x91
0x7ff61fc17ed9  488b8540060000  mov rax, qword ptr [rbp + 0x640]
0x7ff61fc17ee0  4885c0  test rax, rax
0x7ff61fc17ee3  e900000000  jmp 0x7ff61fc17ee8
0x7ff61fc17ee8  0f8475000000  je 0x7ff61fc17f63
0x7ff61fc17eee  4883bd4806000008  cmp qword ptr [rbp + 0x648], 8
0x7ff61fc17ef6  490fbfda  movsx rbx, r10w
0x7ff61fc17efa  f7d3  not ebx
0x7ff61fc17efc  488d9d30060000  lea rbx, [rbp + 0x630]
0x7ff61fc17f03  e900000000  jmp 0x7ff61fc17f08
0x7ff61fc17f08  0f8207000000  jb 0x7ff61fc17f15
0x7ff61fc17f0e  488b9d30060000  mov rbx, qword ptr [rbp + 0x630]
0x7ff61fc17f15  4c8d3c43  lea r15, [rbx + rax*2]
0x7ff61fc17f19  410f41cc  cmovno ecx, r12d
0x7ff61fc17f1d  4899  cqo 
0x7ff61fc17f1f  4889d9  mov rcx, rbx
0x7ff61fc17f22  4c89fa  mov rdx, r15
0x7ff61fc17f25  6641b82e00  mov r8w, 0x2e
0x7ff61fc17f2a  e900000000  jmp 0x7ff61fc17f2f
0x7ff61fc17f2f  e80c1396ff  call 0x7ff61f579240
0x7ff61fc17f34  4c39f8  cmp rax, r15
0x7ff61fc17f37  418ac8  mov cl, r8b
0x7ff61fc17f3a  0f95c1  setne cl
0x7ff61fc17f3d  f5  cmc 
0x7ff61fc17f3e  80ea2b  sub dl, 0x2b
0x7ff61fc17f41  402ad4  sub dl, spl
0x7ff61fc17f44  4829d8  sub rax, rbx
0x7ff61fc17f47  4883f8fe  cmp rax, -2
0x7ff61fc17f4b  0f9dc2  setge dl
0x7ff61fc17f4e  0f95c2  setne dl
0x7ff61fc17f51  f5  cmc 
0x7ff61fc17f52  e904000000  jmp 0x7ff61fc17f5b
0x7ff61fc17f57  66443bc0  cmp r8w, ax
0x7ff61fc17f5b  84d1  test cl, dl
0x7ff61fc17f5d  0f85ed050000  jne 0x7ff61fc18550
0x7ff61fc17f63  0f288530060000  movaps xmm0, xmmword ptr [rbp + 0x630]
0x7ff61fc17f6a  4863d3  movsxd rdx, ebx
0x7ff61fc17f6d  0fbfcc  movsx ecx, sp
0x7ff61fc17f70  660fbec9  movsx cx, cl
0x7ff61fc17f74  0f288d40060000  movaps xmm1, xmmword ptr [rbp + 0x640]
0x7ff61fc17f7b  99  cdq 
0x7ff61fc17f7c  0f298d00030000  movaps xmmword ptr [rbp + 0x300], xmm1
0x7ff61fc17f83  480fb7d5  movzx rdx, bp
0x7ff61fc17f87  6699  cwd 
0x7ff61fc17f89  490fbfcf  movsx rcx, r15w
0x7ff61fc17f8d  0f2985f0020000  movaps xmmword ptr [rbp + 0x2f0], xmm0
0x7ff61fc17f94  0fbfcf  movsx ecx, di
0x7ff61fc17f97  480fb7ce  movzx rcx, si
0x7ff61fc17f9b  99  cdq 
0x7ff61fc17f9c  0f2885f0020000  movaps xmm0, xmmword ptr [rbp + 0x2f0]
0x7ff61fc17fa3  408acc  mov cl, spl
0x7ff61fc17fa6  99  cdq 
0x7ff61fc17fa7  e900000000  jmp 0x7ff61fc17fac
0x7ff61fc17fac  0f288d00030000  movaps xmm1, xmmword ptr [rbp + 0x300]
0x7ff61fc17fb3  490fb7d4  movzx rdx, r12w
0x7ff61fc17fb7  86ea  xchg dl, ch
0x7ff61fc17fb9  b21a  mov dl, 0x1a
0x7ff61fc17fbb  0f2985e0000000  movaps xmmword ptr [rbp + 0xe0], xmm0
0x7ff61fc17fc2  86ea  xchg dl, ch
0x7ff61fc17fc4  0f298df0000000  movaps xmmword ptr [rbp + 0xf0], xmm1
0x7ff61fc17fcb  660fca  bswap dx
0x7ff61fc17fce  4963c8  movsxd rcx, r8d
0x7ff61fc17fd1  f6d2  not dl
0x7ff61fc17fd3  48c7850003000000000000  mov qword ptr [rbp + 0x300], 0
0x7ff61fc17fde  86f6  xchg dh, dh
0x7ff61fc17fe0  99  cdq 
0x7ff61fc17fe1  48c7850803000007000000  mov qword ptr [rbp + 0x308], 7
0x7ff61fc17fec  490fbfca  movsx rcx, r10w
0x7ff61fc17ff0  410fbfcc  movsx ecx, r12w
0x7ff61fc17ff4  66c785f00200000000  mov word ptr [rbp + 0x2f0], 0
0x7ff61fc17ffd  0fbfd3  movsx edx, bx
0x7ff61fc18000  4899  cqo 
0x7ff61fc18002  c6850001000001  mov byte ptr [rbp + 0x100], 1
0x7ff61fc18009  8aca  mov cl, dl
0x7ff61fc1800b  86d6  xchg dh, dl
0x7ff61fc1800d  410fb7cc  movzx ecx, r12w
0x7ff61fc18011  4c89f1  mov rcx, r14
0x7ff61fc18014  488d95e0000000  lea rdx, [rbp + 0xe0]
0x7ff61fc1801b  e900000000  jmp 0x7ff61fc18020
0x7ff61fc18020  e84b5e63ff  call 0x7ff61f24de70
0x7ff61fc18025  80bd0001000001  cmp byte ptr [rbp + 0x100], 1
0x7ff61fc1802c  e900000000  jmp 0x7ff61fc18031
0x7ff61fc18031  0f85cf000000  jne 0x7ff61fc18106
0x7ff61fc18037  488b85f8000000  mov rax, qword ptr [rbp + 0xf8]
0x7ff61fc1803e  f5  cmc 
0x7ff61fc1803f  f8  clc 
0x7ff61fc18040  4883f808  cmp rax, 8
0x7ff61fc18044  0f8287000000  jb 0x7ff61fc180d1
0x7ff61fc1804a  488b8de0000000  mov rcx, qword ptr [rbp + 0xe0]
0x7ff61fc18051  c0c228  rol dl, 0x28
0x7ff61fc18054  81f2930bbc59  xor edx, 0x59bc0b93
0x7ff61fc1805a  d2e2  shl dl, cl
0x7ff61fc1805c  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc18064  f5  cmc 
0x7ff61fc18065  41f6c5b3  test r13b, 0xb3
0x7ff61fc18069  80faaf  cmp dl, 0xaf
0x7ff61fc1806c  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc18073  e900000000  jmp 0x7ff61fc18078
0x7ff61fc18078  0f824e000000  jb 0x7ff61fc180cc
0x7ff61fc1807e  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc18082  f5  cmc 
0x7ff61fc18083  f8  clc 
0x7ff61fc18084  4883c1f8  add rcx, -8
0x7ff61fc18088  f8  clc 
0x7ff61fc18089  4c29c1  sub rcx, r8
0x7ff61fc1808c  f9  stc 
0x7ff61fc1808d  4883f920  cmp rcx, 0x20
0x7ff61fc18091  e900000000  jmp 0x7ff61fc18096
0x7ff61fc18096  0f83aa6b0000  jae 0x7ff61fc1ec46
0x7ff61fc1809c  4801c0  add rax, rax
0x7ff61fc1809f  480fbfd4  movsx rdx, sp
0x7ff61fc180a3  4c0fa4d1af  shld rcx, r10, 0xaf
0x7ff61fc180a8  ffc2  inc edx
0x7ff61fc180aa  4883c029  add rax, 0x29
0x7ff61fc180ae  490fb7d4  movzx rdx, r12w
0x7ff61fc180b2  0fbfd7  movsx edx, di
0x7ff61fc180b5  4889c2  mov rdx, rax
0x7ff61fc180b8  6687c9  xchg cx, cx
0x7ff61fc180bb  e904000000  jmp 0x7ff61fc180c4
0x7ff61fc180c0  410fb7cf  movzx ecx, r15w
0x7ff61fc180c4  4c89c1  mov rcx, r8
0x7ff61fc180c7  e900000000  jmp 0x7ff61fc180cc
0x7ff61fc180cc  e8db7394ff  call 0x7ff61f55f4ac
0x7ff61fc180d1  48c785f000000000000000  mov qword ptr [rbp + 0xf0], 0
0x7ff61fc180dc  66410fb6c2  movzx ax, r10b
0x7ff61fc180e1  48c785f800000007000000  mov qword ptr [rbp + 0xf8], 7
0x7ff61fc180ec  4c0fabe0  bts rax, r12
0x7ff61fc180f0  66d3c8  ror ax, cl
0x7ff61fc180f3  66c785e00000000000  mov word ptr [rbp + 0xe0], 0
0x7ff61fc180fc  440fabc8  bts eax, r9d
0x7ff61fc18100  f8  clc 
0x7ff61fc18101  660fbae08b  bt ax, 0x8b
0x7ff61fc18106  488b8508030000  mov rax, qword ptr [rbp + 0x308]
0x7ff61fc1810d  4883f808  cmp rax, 8
0x7ff61fc18111  e900000000  jmp 0x7ff61fc18116
0x7ff61fc18116  0f8269000000  jb 0x7ff61fc18185
0x7ff61fc1811c  488b8df0020000  mov rcx, qword ptr [rbp + 0x2f0]
0x7ff61fc18123  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1812b  f7c50d46ba23  test ebp, 0x23ba460d
0x7ff61fc18131  493bcc  cmp rcx, r12
0x7ff61fc18134  4084ec  test spl, bpl
0x7ff61fc18137  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1813e  0f823c000000  jb 0x7ff61fc18180
0x7ff61fc18144  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc18148  413ae9  cmp bpl, r9b
0x7ff61fc1814b  f5  cmc 
0x7ff61fc1814c  4883c1f8  add rcx, -8
0x7ff61fc18150  6685cf  test di, cx
0x7ff61fc18153  f9  stc 
0x7ff61fc18154  4c29c1  sub rcx, r8
0x7ff61fc18157  4883f920  cmp rcx, 0x20
0x7ff61fc1815b  e900000000  jmp 0x7ff61fc18160
0x7ff61fc18160  0f830e690000  jae 0x7ff61fc1ea74
0x7ff61fc18166  4801c0  add rax, rax
0x7ff61fc18169  4883c029  add rax, 0x29
0x7ff61fc1816d  66410fbed3  movsx dx, r11b
0x7ff61fc18172  87ca  xchg edx, ecx
0x7ff61fc18174  4889c2  mov rdx, rax
0x7ff61fc18177  48f7d1  not rcx
0x7ff61fc1817a  0fbfcf  movsx ecx, di
0x7ff61fc1817d  4c89c1  mov rcx, r8
0x7ff61fc18180  e8277394ff  call 0x7ff61f55f4ac
0x7ff61fc18185  0f108540070000  movups xmm0, xmmword ptr [rbp + 0x740]
0x7ff61fc1818c  0f108d50070000  movups xmm1, xmmword ptr [rbp + 0x750]
0x7ff61fc18193  4113d9  adc ebx, r9d
0x7ff61fc18196  4863c8  movsxd rcx, eax
0x7ff61fc18199  66f7c7828e  test di, 0x8e82
0x7ff61fc1819e  0f298d40060000  movaps xmmword ptr [rbp + 0x640], xmm1
0x7ff61fc181a5  80e910  sub cl, 0x10
0x7ff61fc181a8  0f298530060000  movaps xmmword ptr [rbp + 0x630], xmm0
0x7ff61fc181af  0fb7c3  movzx eax, bx
0x7ff61fc181b2  c0d404  rcl ah, 4
0x7ff61fc181b5  488bb540060000  mov rsi, qword ptr [rbp + 0x640]
0x7ff61fc181bc  660fb3e0  btr ax, sp
0x7ff61fc181c0  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc181c7  66c1eb17  shr bx, 0x17
0x7ff61fc181cb  66410fb6cb  movzx cx, r11b
0x7ff61fc181d0  d2cb  ror bl, cl
0x7ff61fc181d2  4883f808  cmp rax, 8
0x7ff61fc181d6  660f45cc  cmovne cx, sp
0x7ff61fc181da  e903000000  jmp 0x7ff61fc181e2
0x7ff61fc181df  c6c534  mov ch, 0x34
0x7ff61fc181e2  488b8d30060000  mov rcx, qword ptr [rbp + 0x630]
0x7ff61fc181e9  f7d3  not ebx
0x7ff61fc181eb  490fbfde  movsx rbx, r14w
0x7ff61fc181ef  488d9d30060000  lea rbx, [rbp + 0x630]
0x7ff61fc181f6  e900000000  jmp 0x7ff61fc181fb
0x7ff61fc181fb  480f43d9  cmovae rbx, rcx
0x7ff61fc181ff  4885f6  test rsi, rsi
0x7ff61fc18202  e900000000  jmp 0x7ff61fc18207
0x7ff61fc18207  0f8415030000  je 0x7ff61fc18522
0x7ff61fc1820d  488d3436  lea rsi, [rsi + rsi]
0x7ff61fc18211  c0f91e  sar cl, 0x1e
0x7ff61fc18214  0aea  or ch, dl
0x7ff61fc18216  e900000000  jmp 0x7ff61fc1821b
0x7ff61fc1821b  452bf6  sub r14d, r14d
0x7ff61fc1821e  f6d1  not cl
0x7ff61fc18220  0fb7cd  movzx ecx, bp
0x7ff61fc18223  0f1f00  nop dword ptr [rax]
0x7ff61fc18226  4963c9  movsxd rcx, r9d
0x7ff61fc18229  420fb70c33  movzx ecx, word ptr [rbx + r14]
0x7ff61fc1822e  e900000000  jmp 0x7ff61fc18233
0x7ff61fc18233  e8acacc2ff  call 0x7ff61f842ee4
0x7ff61fc18238  6642890433  mov word ptr [rbx + r14], ax
0x7ff61fc1823d  f8  clc 
0x7ff61fc1823e  4484d9  test cl, r11b
0x7ff61fc18241  4983c602  add r14, 2
0x7ff61fc18245  4c39f6  cmp rsi, r14
0x7ff61fc18248  e900000000  jmp 0x7ff61fc1824d
0x7ff61fc1824d  0f85d6ffffff  jne 0x7ff61fc18229
0x7ff61fc18253  488b8d30060000  mov rcx, qword ptr [rbp + 0x630]
0x7ff61fc1825a  488b9540060000  mov rdx, qword ptr [rbp + 0x640]
0x7ff61fc18261  4963c1  movsxd rax, r9d
0x7ff61fc18264  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc1826b  81ff396c3a1a  cmp edi, 0x1a3a6c39
0x7ff61fc18271  f8  clc 
0x7ff61fc18272  4885d2  test rdx, rdx
0x7ff61fc18275  e900000000  jmp 0x7ff61fc1827a
0x7ff61fc1827a  0f84a2020000  je 0x7ff61fc18522
0x7ff61fc18280  4883f808  cmp rax, 8
0x7ff61fc18284  450fb7d8  movzx r11d, r8w
0x7ff61fc18288  e900000000  jmp 0x7ff61fc1828d
0x7ff61fc1828d  4c8d8530060000  lea r8, [rbp + 0x630]
0x7ff61fc18294  660fbef0  movsx si, al
0x7ff61fc18298  4c0f43c1  cmovae r8, rcx
0x7ff61fc1829c  41b9ffffffff  mov r9d, 0xffffffff
0x7ff61fc182a2  c1e611  shl esi, 0x11
0x7ff61fc182a5  41fece  dec r14b
0x7ff61fc182a8  664181ce3a8b  or r14w, 0x8b3a
0x7ff61fc182ae  452bd2  sub r10d, r10d
0x7ff61fc182b1  66410fcb  bswap r11w
0x7ff61fc182b5  4c0fabce  bts rsi, r9
0x7ff61fc182b9  448bb574080000  mov r14d, dword ptr [rbp + 0x874]
0x7ff61fc182c0  664503de  add r11w, r14w
0x7ff61fc182c4  66662e0f1f840000000000  nop word ptr cs:[rax + rax]
0x7ff61fc182cf  66450fabf3  bts r11w, r14w
0x7ff61fc182d4  470fb71c50  movzx r11d, word ptr [r8 + r10*2]
0x7ff61fc182d9  4489ce  mov esi, r9d
0x7ff61fc182dc  4431de  xor esi, r11d
0x7ff61fc182df  400fb6f6  movzx esi, sil
0x7ff61fc182e3  4584f3  test r11b, r14b
0x7ff61fc182e6  41f6c481  test r12b, 0x81
0x7ff61fc182ea  41c1e908  shr r9d, 8
0x7ff61fc182ee  45330cb4  xor r9d, dword ptr [r12 + rsi*4]
0x7ff61fc182f2  66d3ee  shr si, cl
0x7ff61fc182f5  f8  clc 
0x7ff61fc182f6  4181f1dec0a1fe  xor r9d, 0xfea1c0de
0x7ff61fc182fd  4881d615d526ef  adc rsi, -0x10d92aeb
0x7ff61fc18304  41c1eb08  shr r11d, 8
0x7ff61fc18308  48d3d6  rcl rsi, cl
0x7ff61fc1830b  48c1fe9c  sar rsi, 0x9c
0x7ff61fc1830f  410fb6f1  movzx esi, r9b
0x7ff61fc18313  40f6c695  test sil, 0x95
0x7ff61fc18317  4431de  xor esi, r11d
0x7ff61fc1831a  41c1e908  shr r9d, 8
0x7ff61fc1831e  49d3f3  sal r11, cl
0x7ff61fc18321  41b38c  mov r11b, 0x8c
0x7ff61fc18324  66440fbedf  movsx r11w, dil
0x7ff61fc18329  4589cb  mov r11d, r9d
0x7ff61fc1832c  4402cf  add r9b, dil
0x7ff61fc1832f  f9  stc 
0x7ff61fc18330  45331cb4  xor r11d, dword ptr [r12 + rsi*4]
0x7ff61fc18334  4589d9  mov r9d, r11d
0x7ff61fc18337  4181f1dec0a1fe  xor r9d, 0xfea1c0de
0x7ff61fc1833e  e900000000  jmp 0x7ff61fc18343
0x7ff61fc18343  49ffc2  inc r10
0x7ff61fc18346  f9  stc 
0x7ff61fc18347  66413bc7  cmp ax, r15w
0x7ff61fc1834b  4c39d2  cmp rdx, r10
0x7ff61fc1834e  e900000000  jmp 0x7ff61fc18353
0x7ff61fc18353  0f857bffffff  jne 0x7ff61fc182d4
0x7ff61fc18359  4181fb56412727  cmp r11d, 0x27274156
0x7ff61fc18360  e900000000  jmp 0x7ff61fc18365
0x7ff61fc18365  0f85c5020000  jne 0x7ff61fc18630
0x7ff61fc1836b  0f2885d0030000  movaps xmm0, xmmword ptr [rbp + 0x3d0]
0x7ff61fc18372  d3fa  sar edx, cl
0x7ff61fc18374  0f288de0030000  movaps xmm1, xmmword ptr [rbp + 0x3e0]
0x7ff61fc1837b  f9  stc 
0x7ff61fc1837c  0f99c7  setns bh
0x7ff61fc1837f  490fbaf002  btr r8, 2
0x7ff61fc18384  0f2895f0030000  movaps xmm2, xmmword ptr [rbp + 0x3f0]
0x7ff61fc1838b  f8  clc 
0x7ff61fc1838c  4923d7  and rdx, r15
0x7ff61fc1838f  4180c080  add r8b, 0x80
0x7ff61fc18393  0f289d00040000  movaps xmm3, xmmword ptr [rbp + 0x400]
0x7ff61fc1839a  4899  cqo 
0x7ff61fc1839c  0f299d40030000  movaps xmmword ptr [rbp + 0x340], xmm3
0x7ff61fc183a3  4881caac011830  or rdx, 0x301801ac
0x7ff61fc183aa  0f299530030000  movaps xmmword ptr [rbp + 0x330], xmm2
0x7ff61fc183b1  4181fe89430b70  cmp r14d, 0x700b4389
0x7ff61fc183b8  4102db  add bl, r11b
0x7ff61fc183bb  0f298d20030000  movaps xmmword ptr [rbp + 0x320], xmm1
0x7ff61fc183c2  0f298510030000  movaps xmmword ptr [rbp + 0x310], xmm0
0x7ff61fc183c9  8b9564080000  mov edx, dword ptr [rbp + 0x864]
0x7ff61fc183cf  66450fabd8  bts r8w, r11w
0x7ff61fc183d4  8995fc060000  mov dword ptr [rbp + 0x6fc], edx
0x7ff61fc183da  410f92c0  setb r8b
0x7ff61fc183de  41c0e015  shl r8b, 0x15
0x7ff61fc183e2  0fb79568080000  movzx edx, word ptr [rbp + 0x868]
0x7ff61fc183e9  41c1d888  rcr r8d, 0x88
0x7ff61fc183ed  4881cb1188bca1  or rbx, 0xffffffffa1bc8811
0x7ff61fc183f4  0bf1  or esi, ecx
0x7ff61fc183f6  66899500070000  mov word ptr [rbp + 0x700], dx
0x7ff61fc183fd  0f288580050000  movaps xmm0, xmmword ptr [rbp + 0x580]
0x7ff61fc18404  f8  clc 
0x7ff61fc18405  480fbafb84  btc rbx, 0x84
0x7ff61fc1840a  4c0fb3fe  btr rsi, r15
0x7ff61fc1840e  0f288d90050000  movaps xmm1, xmmword ptr [rbp + 0x590]
0x7ff61fc18415  410bd9  or ebx, r9d
0x7ff61fc18418  4963dd  movsxd rbx, r13d
0x7ff61fc1841b  d2ee  shr dh, cl
0x7ff61fc1841d  0f2895a0050000  movaps xmm2, xmmword ptr [rbp + 0x5a0]
0x7ff61fc18424  4032f6  xor sil, sil
0x7ff61fc18427  450fb7c5  movzx r8d, r13w
0x7ff61fc1842b  c1ca35  ror edx, 0x35
0x7ff61fc1842e  0f2985a0020000  movaps xmmword ptr [rbp + 0x2a0], xmm0
0x7ff61fc18435  4899  cqo 
0x7ff61fc18437  4c0fa3f6  bt rsi, r14
0x7ff61fc1843b  e900000000  jmp 0x7ff61fc18440
0x7ff61fc18440  0f298db0020000  movaps xmmword ptr [rbp + 0x2b0], xmm1
0x7ff61fc18447  411af2  sbb sil, r10b
0x7ff61fc1844a  0f2995c0020000  movaps xmmword ptr [rbp + 0x2c0], xmm2
0x7ff61fc18451  664585ec  test r12w, r13w
0x7ff61fc18455  8b956c080000  mov edx, dword ptr [rbp + 0x86c]
0x7ff61fc1845b  c6c788  mov bh, 0x88
0x7ff61fc1845e  48d3f3  sal rbx, cl
0x7ff61fc18461  66450fbec3  movsx r8w, r11b
0x7ff61fc18466  448b856f080000  mov r8d, dword ptr [rbp + 0x86f]
0x7ff61fc1846d  4489855f080000  mov dword ptr [rbp + 0x85f], r8d
0x7ff61fc18474  89955c080000  mov dword ptr [rbp + 0x85c], edx
0x7ff61fc1847a  401af4  sbb sil, spl
0x7ff61fc1847d  bb01000000  mov ebx, 1
0x7ff61fc18482  48c7c215761f84  mov rdx, 0xffffffff841f7615
0x7ff61fc18489  488b9548080000  mov rdx, qword ptr [rbp + 0x848]
0x7ff61fc18490  0fabe6  bts esi, esp
0x7ff61fc18493  4903f2  add rsi, r10
0x7ff61fc18496  66f7d6  not si
0x7ff61fc18499  48899520060000  mov qword ptr [rbp + 0x620], rdx
0x7ff61fc184a0  662bd7  sub dx, di
0x7ff61fc184a3  66411bf4  sbb si, r12w
0x7ff61fc184a7  664489b586080000  mov word ptr [rbp + 0x886], r14w
0x7ff61fc184af  403aec  cmp bpl, spl
0x7ff61fc184b2  4889bdc0030000  mov qword ptr [rbp + 0x3c0], rdi
0x7ff61fc184b9  488b9518060000  mov rdx, qword ptr [rbp + 0x618]
0x7ff61fc184c0  480fb7f0  movzx rsi, ax
0x7ff61fc184c4  488995b8030000  mov qword ptr [rbp + 0x3b8], rdx
0x7ff61fc184cb  488b9510070000  mov rdx, qword ptr [rbp + 0x710]
0x7ff61fc184d2  f5  cmc 
0x7ff61fc184d3  40c0d619  rcl sil, 0x19
0x7ff61fc184d7  488995b0030000  mov qword ptr [rbp + 0x3b0], rdx
0x7ff61fc184de  488b9578070000  mov rdx, qword ptr [rbp + 0x778]
0x7ff61fc184e5  c1fe25  sar esi, 0x25
0x7ff61fc184e8  0fbcf2  bsf esi, edx
0x7ff61fc184eb  4080ee0c  sub sil, 0xc
0x7ff61fc184ef  48899528060000  mov qword ptr [rbp + 0x628], rdx
0x7ff61fc184f6  4484dc  test spl, r11b
0x7ff61fc184f9  40d2d6  rcl sil, cl
0x7ff61fc184fc  66bea8bb  mov si, 0xbba8
0x7ff61fc18500  4883f807  cmp rax, 7
0x7ff61fc18504  660f43f4  cmovae si, sp
0x7ff61fc18508  660fce  bswap si
0x7ff61fc1850b  0fb6b540080000  movzx esi, byte ptr [rbp + 0x840]
0x7ff61fc18512  e900000000  jmp 0x7ff61fc18517
0x7ff61fc18517  0f868a010000  jbe 0x7ff61fc186a7
0x7ff61fc1851d  e931010000  jmp 0x7ff61fc18653
0x7ff61fc18522  2bdb  sub ebx, ebx
0x7ff61fc18524  4883f807  cmp rax, 7
0x7ff61fc18528  448bb574080000  mov r14d, dword ptr [rbp + 0x874]
0x7ff61fc1852f  66410fb6f6  movzx si, r14b
0x7ff61fc18534  66410f40f6  cmovo si, r14w
0x7ff61fc18539  0fb6b540080000  movzx esi, byte ptr [rbp + 0x840]
0x7ff61fc18540  e900000000  jmp 0x7ff61fc18545
0x7ff61fc18545  0f865c010000  jbe 0x7ff61fc186a7
0x7ff61fc1854b  e903010000  jmp 0x7ff61fc18653
0x7ff61fc18550  48d1f8  sar rax, 1
0x7ff61fc18553  99  cdq 
0x7ff61fc18554  660fb3da  btr dx, bx
0x7ff61fc18558  480fbbd9  btc rcx, rbx
0x7ff61fc1855c  488d8d18070000  lea rcx, [rbp + 0x718]
0x7ff61fc18563  48894c2420  mov qword ptr [rsp + 0x20], rcx
0x7ff61fc18568  fecd  dec ch
0x7ff61fc1856a  41c1e934  shr r9d, 0x34
0x7ff61fc1856e  450fbfcd  movsx r9d, r13w
0x7ff61fc18572  488d8df0020000  lea rcx, [rbp + 0x2f0]
0x7ff61fc18579  664485cd  test bp, r9w
0x7ff61fc1857d  d2ee  shr dh, cl
0x7ff61fc1857f  664181c19f6c  add r9w, 0x6c9f
0x7ff61fc18585  488d9530060000  lea rdx, [rbp + 0x630]
0x7ff61fc1858c  f6c5bc  test ch, 0xbc
0x7ff61fc1858f  664181c189f2  add r9w, 0xf289
0x7ff61fc18595  452bc0  sub r8d, r8d
0x7ff61fc18598  440fb7ca  movzx r9d, dx
0x7ff61fc1859c  4989c1  mov r9, rax
0x7ff61fc1859f  e8cc5a63ff  call 0x7ff61f24e070
0x7ff61fc185a4  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc185ab  4883f808  cmp rax, 8
0x7ff61fc185af  0f82e7f9ffff  jb 0x7ff61fc17f9c
0x7ff61fc185b5  488b8d30060000  mov rcx, qword ptr [rbp + 0x630]
0x7ff61fc185bc  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc185c4  f5  cmc 
0x7ff61fc185c5  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc185cc  e900000000  jmp 0x7ff61fc185d1
0x7ff61fc185d1  0f824f000000  jb 0x7ff61fc18626
0x7ff61fc185d7  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc185db  f8  clc 
0x7ff61fc185dc  4883c1f8  add rcx, -8
0x7ff61fc185e0  85f9  test ecx, edi
0x7ff61fc185e2  f9  stc 
0x7ff61fc185e3  4981fe367e8bff  cmp r14, -0x7481ca
0x7ff61fc185ea  4c29c1  sub rcx, r8
0x7ff61fc185ed  4883f920  cmp rcx, 0x20
0x7ff61fc185f1  e900000000  jmp 0x7ff61fc185f6
0x7ff61fc185f6  0f83186c0000  jae 0x7ff61fc1f214
0x7ff61fc185fc  488d0400  lea rax, [rax + rax]
0x7ff61fc18600  80c924  or cl, 0x24
0x7ff61fc18603  660fbaf11c  btr cx, 0x1c
0x7ff61fc18608  4883c029  add rax, 0x29
0x7ff61fc1860c  480fb7d7  movzx rdx, di
0x7ff61fc18610  4889c2  mov rdx, rax
0x7ff61fc18613  410fbfcc  movsx ecx, r12w
0x7ff61fc18617  660fc9  bswap cx
0x7ff61fc1861a  490fb7c9  movzx rcx, r9w
0x7ff61fc1861e  4c89c1  mov rcx, r8
0x7ff61fc18621  e900000000  jmp 0x7ff61fc18626
0x7ff61fc18626  e8816e94ff  call 0x7ff61f55f4ac
0x7ff61fc1862b  e96cf9ffff  jmp 0x7ff61fc17f9c
0x7ff61fc18630  31db  xor ebx, ebx
0x7ff61fc18632  f7de  neg esi
0x7ff61fc18634  4883f808  cmp rax, 8
0x7ff61fc18638  e904000000  jmp 0x7ff61fc18641
0x7ff61fc1863d  490fb7f3  movzx rsi, r11w
0x7ff61fc18641  0fb6b540080000  movzx esi, byte ptr [rbp + 0x840]
0x7ff61fc18648  e900000000  jmp 0x7ff61fc1864d
0x7ff61fc1864d  0f8254000000  jb 0x7ff61fc186a7
0x7ff61fc18653  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1865b  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc18662  0f823a000000  jb 0x7ff61fc186a2
0x7ff61fc18668  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1866c  443af0  cmp r14b, al
0x7ff61fc1866f  4883c1f8  add rcx, -8
0x7ff61fc18673  4c29c1  sub rcx, r8
0x7ff61fc18676  4883f920  cmp rcx, 0x20
0x7ff61fc1867a  e900000000  jmp 0x7ff61fc1867f
0x7ff61fc1867f  0f8325640000  jae 0x7ff61fc1eaaa
0x7ff61fc18685  4801c0  add rax, rax
0x7ff61fc18688  4883c029  add rax, 0x29
0x7ff61fc1868c  86ce  xchg dh, cl
0x7ff61fc1868e  6699  cwd 
0x7ff61fc18690  4889c2  mov rdx, rax
0x7ff61fc18693  480fb7cb  movzx rcx, bx
0x7ff61fc18697  0fb7ca  movzx ecx, dx
0x7ff61fc1869a  4c89c1  mov rcx, r8
0x7ff61fc1869d  e900000000  jmp 0x7ff61fc186a2
0x7ff61fc186a2  e8056e94ff  call 0x7ff61f55f4ac
0x7ff61fc186a7  488b8578050000  mov rax, qword ptr [rbp + 0x578]
0x7ff61fc186ae  f5  cmc 
0x7ff61fc186af  f8  clc 
0x7ff61fc186b0  4883f808  cmp rax, 8
0x7ff61fc186b4  e900000000  jmp 0x7ff61fc186b9
0x7ff61fc186b9  0f8278000000  jb 0x7ff61fc18737
0x7ff61fc186bf  488b8d60050000  mov rcx, qword ptr [rbp + 0x560]
0x7ff61fc186c6  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc186ce  48f7c2acd81387  test rdx, -0x78ec2754
0x7ff61fc186d5  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc186dc  0f8250000000  jb 0x7ff61fc18732
0x7ff61fc186e2  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc186e6  4084df  test dil, bl
0x7ff61fc186e9  4883c1f8  add rcx, -8
0x7ff61fc186ed  413af0  cmp sil, r8b
0x7ff61fc186f0  4c29c1  sub rcx, r8
0x7ff61fc186f3  66413bc8  cmp cx, r8w
0x7ff61fc186f7  f9  stc 
0x7ff61fc186f8  4883f920  cmp rcx, 0x20
0x7ff61fc186fc  0f8357630000  jae 0x7ff61fc1ea59
0x7ff61fc18702  488d0400  lea rax, [rax + rax]
0x7ff61fc18706  4803d6  add rdx, rsi
0x7ff61fc18709  410fb7cb  movzx ecx, r11w
0x7ff61fc1870d  480fbaf1aa  btr rcx, 0xaa
0x7ff61fc18712  4883c029  add rax, 0x29
0x7ff61fc18716  660fca  bswap dx
0x7ff61fc18719  6699  cwd 
0x7ff61fc1871b  4889c2  mov rdx, rax
0x7ff61fc1871e  e907000000  jmp 0x7ff61fc1872a
0x7ff61fc18723  490f4ace  cmovp rcx, r14
0x7ff61fc18727  4963cc  movsxd rcx, r12d
0x7ff61fc1872a  4c89c1  mov rcx, r8
0x7ff61fc1872d  e900000000  jmp 0x7ff61fc18732
0x7ff61fc18732  e8756d94ff  call 0x7ff61f55f4ac
0x7ff61fc18737  85db  test ebx, ebx
0x7ff61fc18739  e900000000  jmp 0x7ff61fc1873e
0x7ff61fc1873e  0f8504050000  jne 0x7ff61fc18c48
0x7ff61fc18744  0fb69d78080000  movzx ebx, byte ptr [rbp + 0x878]
0x7ff61fc1874b  f6c301  test bl, 1
0x7ff61fc1874e  e900000000  jmp 0x7ff61fc18753
0x7ff61fc18753  0f8462ecffff  je 0x7ff61fc173bb
0x7ff61fc18759  e9db000000  jmp 0x7ff61fc18839
0x7ff61fc1875e  488bb538080000  mov rsi, qword ptr [rbp + 0x838]
0x7ff61fc18765  41f6d0  not r8b
0x7ff61fc18768  6641bfa149  mov r15w, 0x49a1
0x7ff61fc1876d  4889b550070000  mov qword ptr [rbp + 0x750], rsi
0x7ff61fc18774  66450fbbdf  btc r15w, r11w
0x7ff61fc18779  66410fbaff22  btc r15w, 0x22
0x7ff61fc1877f  4c8dbd40070000  lea r15, [rbp + 0x740]
0x7ff61fc18786  41d2e0  shl r8b, cl
0x7ff61fc18789  452ac3  sub r8b, r11b
0x7ff61fc1878c  66450fb6c0  movzx r8w, r8b
0x7ff61fc18791  4c89f9  mov rcx, r15
0x7ff61fc18794  6641ffc0  inc r8w
0x7ff61fc18798  2bd2  sub edx, edx
0x7ff61fc1879a  4c8b85c8030000  mov r8, qword ptr [rbp + 0x3c8]
0x7ff61fc187a1  e900000000  jmp 0x7ff61fc187a6
0x7ff61fc187a6  e8058fc5ff  call 0x7ff61f8716b0
0x7ff61fc187ab  66c78475400700000000  mov word ptr [rbp + rsi*2 + 0x740], 0
0x7ff61fc187b5  488bbde0020000  mov rdi, qword ptr [rbp + 0x2e0]
0x7ff61fc187bc  f8  clc 
0x7ff61fc187bd  4883bd5807000008  cmp qword ptr [rbp + 0x758], 8
0x7ff61fc187c5  e900000000  jmp 0x7ff61fc187ca
0x7ff61fc187ca  0f8309edffff  jae 0x7ff61fc174d9
0x7ff61fc187d0  e90bedffff  jmp 0x7ff61fc174e0
0x7ff61fc187d5  488b9d38080000  mov rbx, qword ptr [rbp + 0x838]
0x7ff61fc187dc  483bc2  cmp rax, rdx
0x7ff61fc187df  66440fbec1  movsx r8w, cl
0x7ff61fc187e4  660fa4e188  shld cx, sp, 0x88
0x7ff61fc187e9  48899d50050000  mov qword ptr [rbp + 0x550], rbx
0x7ff61fc187f0  4889f1  mov rcx, rsi
0x7ff61fc187f3  4180c0a4  add r8b, 0xa4
0x7ff61fc187f7  2bd2  sub edx, edx
0x7ff61fc187f9  4587c0  xchg r8d, r8d
0x7ff61fc187fc  4c8b85c8030000  mov r8, qword ptr [rbp + 0x3c8]
0x7ff61fc18803  e900000000  jmp 0x7ff61fc18808
0x7ff61fc18808  e8a38ec5ff  call 0x7ff61f8716b0
0x7ff61fc1880d  66c7845d400500000000  mov word ptr [rbp + rbx*2 + 0x540], 0
0x7ff61fc18817  41d2f6  sal r14b, cl
0x7ff61fc1881a  4c8db540070000  lea r14, [rbp + 0x740]
0x7ff61fc18821  4883bd5805000008  cmp qword ptr [rbp + 0x558], 8
0x7ff61fc18829  e900000000  jmp 0x7ff61fc1882e
0x7ff61fc1882e  0f83fcf3ffff  jae 0x7ff61fc17c30
0x7ff61fc18834  e904f4ffff  jmp 0x7ff61fc17c3d
0x7ff61fc18839  488bbd78070000  mov rdi, qword ptr [rbp + 0x778]
0x7ff61fc18840  4c0f4bf2  cmovnp r14, rdx
0x7ff61fc18844  488b47f0  mov rax, qword ptr [rdi - 0x10]
0x7ff61fc18848  490fbfcf  movsx rcx, r15w
0x7ff61fc1884c  66400fb6cd  movzx cx, bpl
0x7ff61fc18851  48898518060000  mov qword ptr [rbp + 0x618], rax
0x7ff61fc18858  4c0fbff1  movsx r14, cx
0x7ff61fc1885c  66450f47f7  cmova r14w, r15w
0x7ff61fc18861  488b47f8  mov rax, qword ptr [rdi - 8]
0x7ff61fc18865  4c63f1  movsxd r14, ecx
0x7ff61fc18868  498bcf  mov rcx, r15
0x7ff61fc1886b  410fce  bswap r14d
0x7ff61fc1886e  48898510070000  mov qword ptr [rbp + 0x710], rax
0x7ff61fc18875  480fc8  bswap rax
0x7ff61fc18878  4c63f4  movsxd r14, esp
0x7ff61fc1887b  664587f6  xchg r14w, r14w
0x7ff61fc1887f  488b07  mov rax, qword ptr [rdi]
0x7ff61fc18882  e900000000  jmp 0x7ff61fc18887
0x7ff61fc18887  0f104738  movups xmm0, xmmword ptr [rdi + 0x38]
0x7ff61fc1888b  0f298500040000  movaps xmmword ptr [rbp + 0x400], xmm0
0x7ff61fc18892  0f104728  movups xmm0, xmmword ptr [rdi + 0x28]
0x7ff61fc18896  66450fb6f3  movzx r14w, r11b
0x7ff61fc1889b  440fbff1  movsx r14d, cx
0x7ff61fc1889f  0fb7cc  movzx ecx, sp
0x7ff61fc188a2  0f2985f0030000  movaps xmmword ptr [rbp + 0x3f0], xmm0
0x7ff61fc188a9  4d0fbff4  movsx r14, r12w
0x7ff61fc188ad  4863ce  movsxd rcx, esi
0x7ff61fc188b0  450f41f0  cmovno r14d, r8d
0x7ff61fc188b4  0f104718  movups xmm0, xmmword ptr [rdi + 0x18]
0x7ff61fc188b8  0f2985e0030000  movaps xmmword ptr [rbp + 0x3e0], xmm0
0x7ff61fc188bf  0f9dc5  setge ch
0x7ff61fc188c2  0f104708  movups xmm0, xmmword ptr [rdi + 8]
0x7ff61fc188c6  4c0fbff6  movsx r14, si
0x7ff61fc188ca  4963c9  movsxd rcx, r9d
0x7ff61fc188cd  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc188d4  66440f4af4  cmovp r14w, sp
0x7ff61fc188d9  440fb77748  movzx r14d, word ptr [rdi + 0x48]
0x7ff61fc188de  66400fbecc  movsx cx, spl
0x7ff61fc188e3  410fbfc9  movsx ecx, r9w
0x7ff61fc188e7  0fb74f4e  movzx ecx, word ptr [rdi + 0x4e]
0x7ff61fc188eb  e900000000  jmp 0x7ff61fc188f0
0x7ff61fc188f0  66898d68080000  mov word ptr [rbp + 0x868], cx
0x7ff61fc188f7  480fb7ce  movzx rcx, si
0x7ff61fc188fb  e903000000  jmp 0x7ff61fc18903
0x7ff61fc18900  66f7d1  not cx
0x7ff61fc18903  8b4f4a  mov ecx, dword ptr [rdi + 0x4a]
0x7ff61fc18906  e900000000  jmp 0x7ff61fc1890b
0x7ff61fc1890b  898d64080000  mov dword ptr [rbp + 0x864], ecx
0x7ff61fc18911  488b4f50  mov rcx, qword ptr [rdi + 0x50]
0x7ff61fc18915  48898d48080000  mov qword ptr [rbp + 0x848], rcx
0x7ff61fc1891c  0f104768  movups xmm0, xmmword ptr [rdi + 0x68]
0x7ff61fc18920  e900000000  jmp 0x7ff61fc18925
0x7ff61fc18925  0f298590050000  movaps xmmword ptr [rbp + 0x590], xmm0
0x7ff61fc1892c  0f104778  movups xmm0, xmmword ptr [rdi + 0x78]
0x7ff61fc18930  0f2985a0050000  movaps xmmword ptr [rbp + 0x5a0], xmm0
0x7ff61fc18937  e900000000  jmp 0x7ff61fc1893c
0x7ff61fc1893c  0f104758  movups xmm0, xmmword ptr [rdi + 0x58]
0x7ff61fc18940  0f298580050000  movaps xmmword ptr [rbp + 0x580], xmm0
0x7ff61fc18947  e900000000  jmp 0x7ff61fc1894c
0x7ff61fc1894c  48898578070000  mov qword ptr [rbp + 0x778], rax
0x7ff61fc18953  e900000000  jmp 0x7ff61fc18958
0x7ff61fc18958  e9eee9ffff  jmp 0x7ff61fc1734b
0x7ff61fc1895d  488d8d88070000  lea rcx, [rbp + 0x788]
0x7ff61fc18964  66450fbec4  movsx r8w, r12b
0x7ff61fc18969  4c8d45e0  lea r8, [rbp - 0x20]
0x7ff61fc1896d  480fbfd6  movsx rdx, si
0x7ff61fc18971  4889da  mov rdx, rbx
0x7ff61fc18974  e900000000  jmp 0x7ff61fc18979
0x7ff61fc18979  e8f2cb60ff  call 0x7ff61f225570
0x7ff61fc1897e  488b4de0  mov rcx, qword ptr [rbp - 0x20]
0x7ff61fc18982  f9  stc 
0x7ff61fc18983  f5  cmc 
0x7ff61fc18984  4885c9  test rcx, rcx
0x7ff61fc18987  e900000000  jmp 0x7ff61fc1898c
0x7ff61fc1898c  0f840f000000  je 0x7ff61fc189a1
0x7ff61fc18992  488b01  mov rax, qword ptr [rcx]
0x7ff61fc18995  ba01000000  mov edx, 1
0x7ff61fc1899a  e900000000  jmp 0x7ff61fc1899f
0x7ff61fc1899f  ff10  call qword ptr [rax]
0x7ff61fc189a1  488b8598070000  mov rax, qword ptr [rbp + 0x798]
0x7ff61fc189a8  418bce  mov ecx, r14d
0x7ff61fc189ab  0fb7c9  movzx ecx, cx
0x7ff61fc189ae  e900000000  jmp 0x7ff61fc189b3
0x7ff61fc189b3  0f108588070000  movups xmm0, xmmword ptr [rbp + 0x788]
0x7ff61fc189ba  f6d1  not cl
0x7ff61fc189bc  0fb7ce  movzx ecx, si
0x7ff61fc189bf  410fbfcb  movsx ecx, r11w
0x7ff61fc189c3  c685a005000000  mov byte ptr [rbp + 0x5a0], 0
0x7ff61fc189ca  e909000000  jmp 0x7ff61fc189d8
0x7ff61fc189cf  66410fb6ca  movzx cx, r10b
0x7ff61fc189d4  66b91914  mov cx, 0x1419
0x7ff61fc189d8  4889b580050000  mov qword ptr [rbp + 0x580], rsi
0x7ff61fc189df  0f118588050000  movups xmmword ptr [rbp + 0x588], xmm0
0x7ff61fc189e6  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc189ed  66410f4ece  cmovle cx, r14w
0x7ff61fc189f2  c7855803000051000000  mov dword ptr [rbp + 0x358], 0x51
0x7ff61fc189fc  6698  cbw 
0x7ff61fc189fe  c785d00600009e05bea5  mov dword ptr [rbp + 0x6d0], 0xa5be059e
0x7ff61fc18a08  4898  cdqe 
0x7ff61fc18a0a  0f98c5  sets ch
0x7ff61fc18a0d  e900000000  jmp 0x7ff61fc18a12
0x7ff61fc18a12  48c785a002000000000000  mov qword ptr [rbp + 0x2a0], 0
0x7ff61fc18a1d  4887c9  xchg rcx, rcx
0x7ff61fc18a20  488d85a0020000  lea rax, [rbp + 0x2a0]
0x7ff61fc18a27  c6c52e  mov ch, 0x2e
0x7ff61fc18a2a  0fbfcb  movsx ecx, bx
0x7ff61fc18a2d  488945e0  mov qword ptr [rbp - 0x20], rax
0x7ff61fc18a31  480fbfc0  movsx rax, ax
0x7ff61fc18a35  6698  cbw 
0x7ff61fc18a37  660fb6cd  movzx cx, ch
0x7ff61fc18a3b  c645e803  mov byte ptr [rbp - 0x18], 3
0x7ff61fc18a3f  6698  cbw 
0x7ff61fc18a41  418bca  mov ecx, r10d
0x7ff61fc18a44  0f90c5  seto ch
0x7ff61fc18a47  488d85d0060000  lea rax, [rbp + 0x6d0]
0x7ff61fc18a4e  490fb7cf  movzx rcx, r15w
0x7ff61fc18a52  8ae8  mov ch, al
0x7ff61fc18a54  e900000000  jmp 0x7ff61fc18a59
0x7ff61fc18a59  488945f0  mov qword ptr [rbp - 0x10], rax
0x7ff61fc18a5d  4887c9  xchg rcx, rcx
0x7ff61fc18a60  488d8558030000  lea rax, [rbp + 0x358]
0x7ff61fc18a67  b1bc  mov cl, 0xbc
0x7ff61fc18a69  e900000000  jmp 0x7ff61fc18a6e
0x7ff61fc18a6e  488945f8  mov qword ptr [rbp - 8], rax
0x7ff61fc18a72  b102  mov cl, 2
0x7ff61fc18a74  0f90c1  seto cl
0x7ff61fc18a77  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc18a7b  e870d060ff  call 0x7ff61f225af0
0x7ff61fc18a80  488b85a0020000  mov rax, qword ptr [rbp + 0x2a0]
0x7ff61fc18a87  4885c0  test rax, rax
0x7ff61fc18a8a  e900000000  jmp 0x7ff61fc18a8f
0x7ff61fc18a8f  0f8447610000  je 0x7ff61fc1ebdc
0x7ff61fc18a95  c6853806000081  mov byte ptr [rbp + 0x638], 0x81
0x7ff61fc18a9c  410fb7d3  movzx edx, r11w
0x7ff61fc18aa0  488d0df11ad7ff  lea rcx, [rip - 0x28e50f]
0x7ff61fc18aa7  4186d0  xchg r8b, dl
0x7ff61fc18aaa  48898d30060000  mov qword ptr [rbp + 0x630], rcx
0x7ff61fc18ab1  99  cdq 
0x7ff61fc18ab2  c6854006000003  mov byte ptr [rbp + 0x640], 3
0x7ff61fc18ab9  48898548060000  mov qword ptr [rbp + 0x648], rax
0x7ff61fc18ac0  f6d6  not dh
0x7ff61fc18ac2  4899  cqo 
0x7ff61fc18ac4  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc18acb  4c63c5  movsxd r8, ebp
0x7ff61fc18ace  f6d6  not dh
0x7ff61fc18ad0  488d9580050000  lea rdx, [rbp + 0x580]
0x7ff61fc18ad7  450fb7c2  movzx r8d, r10w
0x7ff61fc18adb  4c63c0  movsxd r8, eax
0x7ff61fc18ade  4c8d8530060000  lea r8, [rbp + 0x630]
0x7ff61fc18ae5  e900000000  jmp 0x7ff61fc18aea
0x7ff61fc18aea  e811c660ff  call 0x7ff61f225100
0x7ff61fc18aef  0f108588070000  movups xmm0, xmmword ptr [rbp + 0x788]
0x7ff61fc18af6  66412bcf  sub cx, r15w
0x7ff61fc18afa  0f108d98070000  movups xmm1, xmmword ptr [rbp + 0x798]
0x7ff61fc18b01  660fb3e1  btr cx, sp
0x7ff61fc18b05  4863cb  movsxd rcx, ebx
0x7ff61fc18b08  660fbaf135  btr cx, 0x35
0x7ff61fc18b0d  0f57d2  xorps xmm2, xmm2
0x7ff61fc18b10  4112c7  adc al, r15b
0x7ff61fc18b13  0f119598070000  movups xmmword ptr [rbp + 0x798], xmm2
0x7ff61fc18b1a  0fb3d1  btr ecx, edx
0x7ff61fc18b1d  0f119588070000  movups xmmword ptr [rbp + 0x788], xmm2
0x7ff61fc18b24  410fbfcf  movsx ecx, r15w
0x7ff61fc18b28  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc18b2f  664113c7  adc ax, r15w
0x7ff61fc18b33  4c0fb3e1  btr rcx, r12
0x7ff61fc18b37  66412bcf  sub cx, r15w
0x7ff61fc18b3b  0f118de8030000  movups xmmword ptr [rbp + 0x3e8], xmm1
0x7ff61fc18b42  488d05471ad7ff  lea rax, [rip - 0x28e5b9]
0x7ff61fc18b49  b93d5e05e1  mov ecx, 0xe1055e3d
0x7ff61fc18b4e  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc18b55  c685f803000000  mov byte ptr [rbp + 0x3f8], 0
0x7ff61fc18b5c  81d1b3189533  adc ecx, 0x339518b3
0x7ff61fc18b62  e900000000  jmp 0x7ff61fc18b67
0x7ff61fc18b67  4889b580070000  mov qword ptr [rbp + 0x780], rsi
0x7ff61fc18b6e  488b8d48060000  mov rcx, qword ptr [rbp + 0x648]
0x7ff61fc18b75  f9  stc 
0x7ff61fc18b76  80f499  xor ah, 0x99
0x7ff61fc18b79  660fbdc6  bsr ax, si
0x7ff61fc18b7d  488d05141ad7ff  lea rax, [rip - 0x28e5ec]
0x7ff61fc18b84  403ad7  cmp dl, dil
0x7ff61fc18b87  f5  cmc 
0x7ff61fc18b88  48898530060000  mov qword ptr [rbp + 0x630], rax
0x7ff61fc18b8f  6681fc3e6b  cmp sp, 0x6b3e
0x7ff61fc18b94  4885c9  test rcx, rcx
0x7ff61fc18b97  0f841a000000  je 0x7ff61fc18bb7
0x7ff61fc18b9d  488b01  mov rax, qword ptr [rcx]
0x7ff61fc18ba0  4899  cqo 
0x7ff61fc18ba2  490fb7d3  movzx rdx, r11w
0x7ff61fc18ba6  66400fbed4  movsx dx, spl
0x7ff61fc18bab  ba01000000  mov edx, 1
0x7ff61fc18bb0  e900000000  jmp 0x7ff61fc18bb5
0x7ff61fc18bb5  ff10  call qword ptr [rax]
0x7ff61fc18bb7  f685a005000001  test byte ptr [rbp + 0x5a0], 1
0x7ff61fc18bbe  0f8587d1ffff  jne 0x7ff61fc15d4b
0x7ff61fc18bc4  4889b580050000  mov qword ptr [rbp + 0x580], rsi
0x7ff61fc18bcb  488b9d88050000  mov rbx, qword ptr [rbp + 0x588]
0x7ff61fc18bd2  f8  clc 
0x7ff61fc18bd3  4185fd  test r13d, edi
0x7ff61fc18bd6  4885db  test rbx, rbx
0x7ff61fc18bd9  0f846cd1ffff  je 0x7ff61fc15d4b
0x7ff61fc18bdf  488bb590050000  mov rsi, qword ptr [rbp + 0x590]
0x7ff61fc18be6  4080fe34  cmp sil, 0x34
0x7ff61fc18bea  f5  cmc 
0x7ff61fc18beb  4839f3  cmp rbx, rsi
0x7ff61fc18bee  e900000000  jmp 0x7ff61fc18bf3
0x7ff61fc18bf3  0f8519000000  jne 0x7ff61fc18c12
0x7ff61fc18bf9  e9fd080000  jmp 0x7ff61fc194fb
0x7ff61fc18bfe  4883c308  add rbx, 8
0x7ff61fc18c02  f8  clc 
0x7ff61fc18c03  f9  stc 
0x7ff61fc18c04  4839f3  cmp rbx, rsi
0x7ff61fc18c07  e900000000  jmp 0x7ff61fc18c0c
0x7ff61fc18c0c  0f84df080000  je 0x7ff61fc194f1
0x7ff61fc18c12  488b0b  mov rcx, qword ptr [rbx]
0x7ff61fc18c15  4080fe9e  cmp sil, 0x9e
0x7ff61fc18c19  4885c9  test rcx, rcx
0x7ff61fc18c1c  e900000000  jmp 0x7ff61fc18c21
0x7ff61fc18c21  0f84d7ffffff  je 0x7ff61fc18bfe
0x7ff61fc18c27  488b01  mov rax, qword ptr [rcx]
0x7ff61fc18c2a  ba01000000  mov edx, 1
0x7ff61fc18c2f  e900000000  jmp 0x7ff61fc18c34
0x7ff61fc18c34  ff10  call qword ptr [rax]
0x7ff61fc18c36  e9c3ffffff  jmp 0x7ff61fc18bfe
0x7ff61fc18c3b  40b601  mov sil, 1
0x7ff61fc18c3e  e900000000  jmp 0x7ff61fc18c43
0x7ff61fc18c43  e913000000  jmp 0x7ff61fc18c5b
0x7ff61fc18c48  2bf6  sub esi, esi
0x7ff61fc18c4a  c0f796  sal bh, 0x96
0x7ff61fc18c4d  66c1e33e  shl bx, 0x3e
0x7ff61fc18c51  48ffc2  inc rdx
0x7ff61fc18c54  0fb69d78080000  movzx ebx, byte ptr [rbp + 0x878]
0x7ff61fc18c5b  8b9568020000  mov edx, dword ptr [rbp + 0x268]
0x7ff61fc18c61  f5  cmc 
0x7ff61fc18c62  f9  stc 
0x7ff61fc18c63  664181fb05b1  cmp r11w, 0xb105
0x7ff61fc18c69  85d2  test edx, edx
0x7ff61fc18c6b  e900000000  jmp 0x7ff61fc18c70
0x7ff61fc18c70  0f840c000000  je 0x7ff61fc18c82
0x7ff61fc18c76  31c9  xor ecx, ecx
0x7ff61fc18c78  e900000000  jmp 0x7ff61fc18c7d
0x7ff61fc18c7d  e86b876800  call 0x7ff6202a13ed
0x7ff61fc18c82  4084f6  test sil, sil
0x7ff61fc18c85  e901000000  jmp 0x7ff61fc18c8b
0x7ff61fc18c8a  000f  add byte ptr [rdi], cl
0x7ff61fc18c8c  84a9030000b9  test byte ptr [rcx - 0x46fffffd], ch
0x7ff61fc18c92  2000  and byte ptr [rax], al
0x7ff61fc18c94  0000  add byte ptr [rax], al
0x7ff61fc18c96  e900000000  jmp 0x7ff61fc18c9b
0x7ff61fc18c9b  e8d06794ff  call 0x7ff61f55f470
0x7ff61fc18ca0  c6400820  mov byte ptr [rax + 8], 0x20
0x7ff61fc18ca4  c740102e841a6a  mov dword ptr [rax + 0x10], 0x6a1a842e
0x7ff61fc18cab  4899  cqo 
0x7ff61fc18cad  660fc9  bswap cx
0x7ff61fc18cb0  660fbecb  movsx cx, bl
0x7ff61fc18cb4  66c740141801  mov word ptr [rax + 0x14], 0x118
0x7ff61fc18cba  480fb7d0  movzx rdx, ax
0x7ff61fc18cbe  488d0d1b22d7ff  lea rcx, [rip - 0x28dde5]
0x7ff61fc18cc5  99  cdq 
0x7ff61fc18cc6  0fca  bswap edx
0x7ff61fc18cc8  488908  mov qword ptr [rax], rcx
0x7ff61fc18ccb  c6858805000020  mov byte ptr [rbp + 0x588], 0x20
0x7ff61fc18cd2  0fbfc9  movsx ecx, cx
0x7ff61fc18cd5  488d0d1422d7ff  lea rcx, [rip - 0x28ddec]
0x7ff61fc18cdc  4899  cqo 
0x7ff61fc18cde  66418bd7  mov dx, r15w
0x7ff61fc18ce2  66410fbed6  movsx dx, r14b
0x7ff61fc18ce7  48898d80050000  mov qword ptr [rbp + 0x580], rcx
0x7ff61fc18cee  66400fbecc  movsx cx, spl
0x7ff61fc18cf3  4899  cqo 
0x7ff61fc18cf5  66410fb6d6  movzx dx, r14b
0x7ff61fc18cfa  c6859005000000  mov byte ptr [rbp + 0x590], 0
0x7ff61fc18d01  66f7d1  not cx
0x7ff61fc18d04  480fbfd5  movsx rdx, bp
0x7ff61fc18d08  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc18d0f  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc18d16  66f7d2  not dx
0x7ff61fc18d19  4863d2  movsxd rdx, edx
0x7ff61fc18d1c  488d9580050000  lea rdx, [rbp + 0x580]
0x7ff61fc18d23  e900000000  jmp 0x7ff61fc18d28
0x7ff61fc18d28  e8335063ff  call 0x7ff61f24dd60
0x7ff61fc18d2d  488bb520010000  mov rsi, qword ptr [rbp + 0x120]
0x7ff61fc18d34  660fc9  bswap cx
0x7ff61fc18d37  66440fb6f9  movzx r15w, cl
0x7ff61fc18d3c  0f57c0  xorps xmm0, xmm0
0x7ff61fc18d3f  450fbffe  movsx r15d, r14w
0x7ff61fc18d43  450fb7fa  movzx r15d, r10w
0x7ff61fc18d47  66410f42df  cmovb bx, r15w
0x7ff61fc18d4c  488bbd28010000  mov rdi, qword ptr [rbp + 0x128]
0x7ff61fc18d53  440fbff5  movsx r14d, bp
0x7ff61fc18d57  4d0fbff1  movsx r14, r9w
0x7ff61fc18d5b  0f118520010000  movups xmmword ptr [rbp + 0x120], xmm0
0x7ff61fc18d62  4d63f3  movsxd r14, r11d
0x7ff61fc18d65  0fb7db  movzx ebx, bx
0x7ff61fc18d68  490fbfdc  movsx rbx, r12w
0x7ff61fc18d6c  4c8bbd10010000  mov r15, qword ptr [rbp + 0x110]
0x7ff61fc18d73  e908000000  jmp 0x7ff61fc18d80
0x7ff61fc18d78  66440fbef4  movsx r14w, spl
0x7ff61fc18d7d  41f6d6  not r14b
0x7ff61fc18d80  488b9d18010000  mov rbx, qword ptr [rbp + 0x118]
0x7ff61fc18d87  490fb7c8  movzx rcx, r8w
0x7ff61fc18d8b  450fbff3  movsx r14d, r11w
0x7ff61fc18d8f  0f118510010000  movups xmmword ptr [rbp + 0x110], xmm0
0x7ff61fc18d96  490fbfcc  movsx rcx, r12w
0x7ff61fc18d9a  4c8d355f21d7ff  lea r14, [rip - 0x28dea1]
0x7ff61fc18da1  86e9  xchg cl, ch
0x7ff61fc18da3  4c89b5d0030000  mov qword ptr [rbp + 0x3d0], r14
0x7ff61fc18daa  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc18db1  490fb7ca  movzx rcx, r10w
0x7ff61fc18db5  f6d1  not cl
0x7ff61fc18db7  0f1185e8030000  movups xmmword ptr [rbp + 0x3e8], xmm0
0x7ff61fc18dbe  e900000000  jmp 0x7ff61fc18dc3
0x7ff61fc18dc3  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc18dca  e900000000  jmp 0x7ff61fc18dcf
0x7ff61fc18dcf  e83c1167ff  call 0x7ff61f289f10
0x7ff61fc18dd4  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc18ddb  e900000000  jmp 0x7ff61fc18de0
0x7ff61fc18de0  e8fb6c60ff  call 0x7ff61f21fae0
0x7ff61fc18de5  488d050421d7ff  lea rax, [rip - 0x28defc]
0x7ff61fc18dec  48898580050000  mov qword ptr [rbp + 0x580], rax
0x7ff61fc18df3  488b8d98050000  mov rcx, qword ptr [rbp + 0x598]
0x7ff61fc18dfa  80fb04  cmp bl, 4
0x7ff61fc18dfd  4885c9  test rcx, rcx
0x7ff61fc18e00  e900000000  jmp 0x7ff61fc18e05
0x7ff61fc18e05  0f8411000000  je 0x7ff61fc18e1c
0x7ff61fc18e0b  488b01  mov rax, qword ptr [rcx]
0x7ff61fc18e0e  86d2  xchg dl, dl
0x7ff61fc18e10  ba01000000  mov edx, 1
0x7ff61fc18e15  e900000000  jmp 0x7ff61fc18e1a
0x7ff61fc18e1a  ff10  call qword ptr [rax]
0x7ff61fc18e1c  c6853008000000  mov byte ptr [rbp + 0x830], 0
0x7ff61fc18e23  0fbfcc  movsx ecx, sp
0x7ff61fc18e26  f6d1  not cl
0x7ff61fc18e28  4c89bd88070000  mov qword ptr [rbp + 0x788], r15
0x7ff61fc18e2f  66b93af1  mov cx, 0xf13a
0x7ff61fc18e33  48899d90070000  mov qword ptr [rbp + 0x790], rbx
0x7ff61fc18e3a  4889b598070000  mov qword ptr [rbp + 0x798], rsi
0x7ff61fc18e41  66410fb6ce  movzx cx, r14b
0x7ff61fc18e46  4c89b580070000  mov qword ptr [rbp + 0x780], r14
0x7ff61fc18e4d  48c7c110cfae9e  mov rcx, 0xffffffff9eaecf10
0x7ff61fc18e54  4889bda0070000  mov qword ptr [rbp + 0x7a0], rdi
0x7ff61fc18e5b  66410fb6cc  movzx cx, r12b
0x7ff61fc18e60  488bce  mov rcx, rsi
0x7ff61fc18e63  e900000000  jmp 0x7ff61fc18e68
0x7ff61fc18e68  b918000000  mov ecx, 0x18
0x7ff61fc18e6d  e900000000  jmp 0x7ff61fc18e72
0x7ff61fc18e72  e8f96594ff  call 0x7ff61f55f470
0x7ff61fc18e77  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc18e7b  48f7d1  not rcx
0x7ff61fc18e7e  0f99c5  setns ch
0x7ff61fc18e81  c7401054cce24b  mov dword ptr [rax + 0x10], 0x4be2cc54
0x7ff61fc18e88  6699  cwd 
0x7ff61fc18e8a  66400fbed6  movsx dx, sil
0x7ff61fc18e8f  87c9  xchg ecx, ecx
0x7ff61fc18e91  66c740141500  mov word ptr [rax + 0x14], 0x15
0x7ff61fc18e97  488d0dd21bd7ff  lea rcx, [rip - 0x28e42e]
0x7ff61fc18e9e  410fb7d5  movzx edx, r13w
0x7ff61fc18ea2  e900000000  jmp 0x7ff61fc18ea7
0x7ff61fc18ea7  488908  mov qword ptr [rax], rcx
0x7ff61fc18eaa  668bd1  mov dx, cx
0x7ff61fc18ead  490fb7c9  movzx rcx, r9w
0x7ff61fc18eb1  488d8d88070000  lea rcx, [rbp + 0x788]
0x7ff61fc18eb8  48f7d2  not rdx
0x7ff61fc18ebb  e900000000  jmp 0x7ff61fc18ec0
0x7ff61fc18ec0  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc18ec7  0fca  bswap edx
0x7ff61fc18ec9  4899  cqo 
0x7ff61fc18ecb  488d95d0030000  lea rdx, [rbp + 0x3d0]
0x7ff61fc18ed2  e8091267ff  call 0x7ff61f28a0e0
0x7ff61fc18ed7  488b8dd0030000  mov rcx, qword ptr [rbp + 0x3d0]
0x7ff61fc18ede  f8  clc 
0x7ff61fc18edf  f5  cmc 
0x7ff61fc18ee0  4885c9  test rcx, rcx
0x7ff61fc18ee3  e900000000  jmp 0x7ff61fc18ee8
0x7ff61fc18ee8  0f8415000000  je 0x7ff61fc18f03
0x7ff61fc18eee  488b01  mov rax, qword ptr [rcx]
0x7ff61fc18ef1  f6d2  not dl
0x7ff61fc18ef3  480fbfd0  movsx rdx, ax
0x7ff61fc18ef7  ba01000000  mov edx, 1
0x7ff61fc18efc  e900000000  jmp 0x7ff61fc18f01
0x7ff61fc18f01  ff10  call qword ptr [rax]
0x7ff61fc18f03  488bbd98070000  mov rdi, qword ptr [rbp + 0x798]
0x7ff61fc18f0a  418acc  mov cl, r12b
0x7ff61fc18f0d  86cb  xchg bl, cl
0x7ff61fc18f0f  410fbff1  movsx esi, r9w
0x7ff61fc18f13  0f57c0  xorps xmm0, xmm0
0x7ff61fc18f16  410fb7c8  movzx ecx, r8w
0x7ff61fc18f1a  0f118598070000  movups xmmword ptr [rbp + 0x798], xmm0
0x7ff61fc18f21  488b9d88070000  mov rbx, qword ptr [rbp + 0x788]
0x7ff61fc18f28  660fbecc  movsx cx, ah
0x7ff61fc18f2c  488bb590070000  mov rsi, qword ptr [rbp + 0x790]
0x7ff61fc18f33  480fc9  bswap rcx
0x7ff61fc18f36  86cd  xchg ch, cl
0x7ff61fc18f38  0f118588070000  movups xmmword ptr [rbp + 0x788], xmm0
0x7ff61fc18f3f  0f95c1  setne cl
0x7ff61fc18f42  66400fbecf  movsx cx, dil
0x7ff61fc18f47  4c89b5d0030000  mov qword ptr [rbp + 0x3d0], r14
0x7ff61fc18f4e  4863cf  movsxd rcx, edi
0x7ff61fc18f51  410fbfce  movsx ecx, r14w
0x7ff61fc18f55  0f90c5  seto ch
0x7ff61fc18f58  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc18f5f  490fbfca  movsx rcx, r10w
0x7ff61fc18f63  660fc9  bswap cx
0x7ff61fc18f66  408ace  mov cl, sil
0x7ff61fc18f69  0f1185e8030000  movups xmmword ptr [rbp + 0x3e8], xmm0
0x7ff61fc18f70  b12e  mov cl, 0x2e
0x7ff61fc18f72  410fb7c9  movzx ecx, r9w
0x7ff61fc18f76  480fbfce  movsx rcx, si
0x7ff61fc18f7a  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc18f81  e900000000  jmp 0x7ff61fc18f86
0x7ff61fc18f86  e8850f67ff  call 0x7ff61f289f10
0x7ff61fc18f8b  f6853008000001  test byte ptr [rbp + 0x830], 1
0x7ff61fc18f92  e900000000  jmp 0x7ff61fc18f97
0x7ff61fc18f97  0f852f080000  jne 0x7ff61fc197cc
0x7ff61fc18f9d  488d05c41ad7ff  lea rax, [rip - 0x28e53c]
0x7ff61fc18fa4  66410facffa5  shrd r15w, di, 0xa5
0x7ff61fc18faa  458af8  mov r15b, r8b
0x7ff61fc18fad  4d0fb3ef  btr r15, r13
0x7ff61fc18fb1  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc18fb8  f9  stc 
0x7ff61fc18fb9  410fabe7  bts r15d, esp
0x7ff61fc18fbd  66440fbefd  movsx r15w, bpl
0x7ff61fc18fc2  4c8bbd88070000  mov r15, qword ptr [rbp + 0x788]
0x7ff61fc18fc9  4d85ff  test r15, r15
0x7ff61fc18fcc  e900000000  jmp 0x7ff61fc18fd1
0x7ff61fc18fd1  0f84f5070000  je 0x7ff61fc197cc
0x7ff61fc18fd7  4c8bb590070000  mov r14, qword ptr [rbp + 0x790]
0x7ff61fc18fde  40f6c698  test sil, 0x98
0x7ff61fc18fe2  f5  cmc 
0x7ff61fc18fe3  4d39f7  cmp r15, r14
0x7ff61fc18fe6  e900000000  jmp 0x7ff61fc18feb
0x7ff61fc18feb  0f8518000000  jne 0x7ff61fc19009
0x7ff61fc18ff1  e97a070000  jmp 0x7ff61fc19770
0x7ff61fc18ff6  4983c708  add r15, 8
0x7ff61fc18ffa  f8  clc 
0x7ff61fc18ffb  4d39f7  cmp r15, r14
0x7ff61fc18ffe  e900000000  jmp 0x7ff61fc19003
0x7ff61fc19003  0f845d070000  je 0x7ff61fc19766
0x7ff61fc19009  498b0f  mov rcx, qword ptr [r15]
0x7ff61fc1900c  e907000000  jmp 0x7ff61fc19018
0x7ff61fc19011  664181f8998b  cmp r8w, 0x8b99
0x7ff61fc19017  f9  stc 
0x7ff61fc19018  4885c9  test rcx, rcx
0x7ff61fc1901b  e900000000  jmp 0x7ff61fc19020
0x7ff61fc19020  0f84d0ffffff  je 0x7ff61fc18ff6
0x7ff61fc19026  488b01  mov rax, qword ptr [rcx]
0x7ff61fc19029  ba01000000  mov edx, 1
0x7ff61fc1902e  e900000000  jmp 0x7ff61fc19033
0x7ff61fc19033  ff10  call qword ptr [rax]
0x7ff61fc19035  e9bcffffff  jmp 0x7ff61fc18ff6
0x7ff61fc1903a  c6853008000001  mov byte ptr [rbp + 0x830], 1
0x7ff61fc19041  66f7d0  not ax
0x7ff61fc19044  488b85e8020000  mov rax, qword ptr [rbp + 0x2e8]
0x7ff61fc1904b  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc19052  6687c9  xchg cx, cx
0x7ff61fc19055  0fb7c8  movzx ecx, ax
0x7ff61fc19058  488b85c0030000  mov rax, qword ptr [rbp + 0x3c0]
0x7ff61fc1905f  0fb7d4  movzx edx, sp
0x7ff61fc19062  4963d1  movsxd rdx, r9d
0x7ff61fc19065  66440f40c2  cmovo r8w, dx
0x7ff61fc1906a  48898588070000  mov qword ptr [rbp + 0x788], rax
0x7ff61fc19071  0fbfd6  movsx edx, si
0x7ff61fc19074  4963c1  movsxd rax, r9d
0x7ff61fc19077  480f43cb  cmovae rcx, rbx
0x7ff61fc1907b  488b85b8030000  mov rax, qword ptr [rbp + 0x3b8]
0x7ff61fc19082  490fb7d0  movzx rdx, r8w
0x7ff61fc19086  490fbfd2  movsx rdx, r10w
0x7ff61fc1908a  48898590070000  mov qword ptr [rbp + 0x790], rax
0x7ff61fc19091  450fb7c7  movzx r8d, r15w
0x7ff61fc19095  9f  lahf 
0x7ff61fc19096  488b85b0030000  mov rax, qword ptr [rbp + 0x3b0]
0x7ff61fc1909d  4963ce  movsxd rcx, r14d
0x7ff61fc190a0  41b89721316e  mov r8d, 0x6e312197
0x7ff61fc190a6  48898598070000  mov qword ptr [rbp + 0x798], rax
0x7ff61fc190ad  488b8528060000  mov rax, qword ptr [rbp + 0x628]
0x7ff61fc190b4  4899  cqo 
0x7ff61fc190b6  66400fb6d4  movzx dx, spl
0x7ff61fc190bb  488985a0070000  mov qword ptr [rbp + 0x7a0], rax
0x7ff61fc190c2  98  cwde 
0x7ff61fc190c3  0f288510030000  movaps xmm0, xmmword ptr [rbp + 0x310]
0x7ff61fc190ca  0f288d20030000  movaps xmm1, xmmword ptr [rbp + 0x320]
0x7ff61fc190d1  410fb7d6  movzx edx, r14w
0x7ff61fc190d5  0f289530030000  movaps xmm2, xmmword ptr [rbp + 0x330]
0x7ff61fc190dc  6698  cbw 
0x7ff61fc190de  0fbfc6  movsx eax, si
0x7ff61fc190e1  e900000000  jmp 0x7ff61fc190e6
0x7ff61fc190e6  0f289d40030000  movaps xmm3, xmmword ptr [rbp + 0x340]
0x7ff61fc190ed  4898  cdqe 
0x7ff61fc190ef  b89832ae70  mov eax, 0x70ae3298
0x7ff61fc190f4  0f1185a8070000  movups xmmword ptr [rbp + 0x7a8], xmm0
0x7ff61fc190fb  660f4ad1  cmovp dx, cx
0x7ff61fc190ff  0f9dc2  setge dl
0x7ff61fc19102  0f118db8070000  movups xmmword ptr [rbp + 0x7b8], xmm1
0x7ff61fc19109  9f  lahf 
0x7ff61fc1910a  0f31  rdtsc 
0x7ff61fc1910c  0f1195c8070000  movups xmmword ptr [rbp + 0x7c8], xmm2
0x7ff61fc19113  440fb7c0  movzx r8d, ax
0x7ff61fc19117  66410fbeca  movsx cx, r10b
0x7ff61fc1911c  0f119dd8070000  movups xmmword ptr [rbp + 0x7d8], xmm3
0x7ff61fc19123  0fb78586080000  movzx eax, word ptr [rbp + 0x886]
0x7ff61fc1912a  668985e8070000  mov word ptr [rbp + 0x7e8], ax
0x7ff61fc19131  0f90c1  seto cl
0x7ff61fc19134  86f5  xchg ch, dh
0x7ff61fc19136  8b85fc060000  mov eax, dword ptr [rbp + 0x6fc]
0x7ff61fc1913c  8985ea070000  mov dword ptr [rbp + 0x7ea], eax
0x7ff61fc19142  0f31  rdtsc 
0x7ff61fc19144  6698  cbw 
0x7ff61fc19146  6699  cwd 
0x7ff61fc19148  0fb78500070000  movzx eax, word ptr [rbp + 0x700]
0x7ff61fc1914f  480fb7d3  movzx rdx, bx
0x7ff61fc19153  668985ee070000  mov word ptr [rbp + 0x7ee], ax
0x7ff61fc1915a  0f31  rdtsc 
0x7ff61fc1915c  488b8520060000  mov rax, qword ptr [rbp + 0x620]
0x7ff61fc19163  0fb7d5  movzx edx, bp
0x7ff61fc19166  4899  cqo 
0x7ff61fc19168  488985f0070000  mov qword ptr [rbp + 0x7f0], rax
0x7ff61fc1916f  480fb7cb  movzx rcx, bx
0x7ff61fc19173  0f2885a0020000  movaps xmm0, xmmword ptr [rbp + 0x2a0]
0x7ff61fc1917a  6687d2  xchg dx, dx
0x7ff61fc1917d  0f288db0020000  movaps xmm1, xmmword ptr [rbp + 0x2b0]
0x7ff61fc19184  0f9ec6  setle dh
0x7ff61fc19187  0f2895c0020000  movaps xmm2, xmmword ptr [rbp + 0x2c0]
0x7ff61fc1918e  e907000000  jmp 0x7ff61fc1919a
0x7ff61fc19193  4c0fb7c0  movzx r8, ax
0x7ff61fc19197  4963d1  movsxd rdx, r9d
0x7ff61fc1919a  0f1185f8070000  movups xmmword ptr [rbp + 0x7f8], xmm0
0x7ff61fc191a1  0f118d08080000  movups xmmword ptr [rbp + 0x808], xmm1
0x7ff61fc191a8  b8a957a64a  mov eax, 0x4aa657a9
0x7ff61fc191ad  660fc8  bswap ax
0x7ff61fc191b0  0f119518080000  movups xmmword ptr [rbp + 0x818], xmm2
0x7ff61fc191b7  9f  lahf 
0x7ff61fc191b8  66410f4bcf  cmovnp cx, r15w
0x7ff61fc191bd  8af2  mov dh, dl
0x7ff61fc191bf  889d28080000  mov byte ptr [rbp + 0x828], bl
0x7ff61fc191c5  8b855c080000  mov eax, dword ptr [rbp + 0x85c]
0x7ff61fc191cb  99  cdq 
0x7ff61fc191cc  450fbfc1  movsx r8d, r9w
0x7ff61fc191d0  490fb7c8  movzx rcx, r8w
0x7ff61fc191d4  8b8d5f080000  mov ecx, dword ptr [rbp + 0x85f]
0x7ff61fc191da  e906000000  jmp 0x7ff61fc191e5
0x7ff61fc191df  490fbfd1  movsx rdx, r9w
0x7ff61fc191e3  86d2  xchg dl, dl
0x7ff61fc191e5  898529080000  mov dword ptr [rbp + 0x829], eax
0x7ff61fc191eb  490fbfd5  movsx rdx, r13w
0x7ff61fc191ef  898d2c080000  mov dword ptr [rbp + 0x82c], ecx
0x7ff61fc191f5  0f9cc5  setl ch
0x7ff61fc191f8  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc191fc  41b0aa  mov r8b, 0xaa
0x7ff61fc191ff  4d0fbfc5  movsx r8, r13w
0x7ff61fc19203  488d9580070000  lea rdx, [rbp + 0x780]
0x7ff61fc1920a  e905000000  jmp 0x7ff61fc19214
0x7ff61fc1920f  66440f4dc4  cmovge r8w, sp
0x7ff61fc19214  41b8b0000000  mov r8d, 0xb0
0x7ff61fc1921a  e900000000  jmp 0x7ff61fc1921f
0x7ff61fc1921f  e8ec7dc5ff  call 0x7ff61f871010
0x7ff61fc19224  80bd8800000001  cmp byte ptr [rbp + 0x88], 1
0x7ff61fc1922b  0f85e0000000  jne 0x7ff61fc19311
0x7ff61fc19231  488b5d20  mov rbx, qword ptr [rbp + 0x20]
0x7ff61fc19235  f5  cmc 
0x7ff61fc19236  4885db  test rbx, rbx
0x7ff61fc19239  e900000000  jmp 0x7ff61fc1923e
0x7ff61fc1923e  0f84cd000000  je 0x7ff61fc19311
0x7ff61fc19244  66813b4d5a  cmp word ptr [rbx], 0x5a4d
0x7ff61fc19249  e900000000  jmp 0x7ff61fc1924e
0x7ff61fc1924e  0f85bd000000  jne 0x7ff61fc19311
0x7ff61fc19254  4863433c  movsxd rax, dword ptr [rbx + 0x3c]
0x7ff61fc19258  813c0350450000  cmp dword ptr [rbx + rax], 0x4550
0x7ff61fc1925f  e900000000  jmp 0x7ff61fc19264
0x7ff61fc19264  0f85a7000000  jne 0x7ff61fc19311
0x7ff61fc1926a  4801d8  add rax, rbx
0x7ff61fc1926d  0fabd1  bts ecx, edx
0x7ff61fc19270  0fb74818  movzx ecx, word ptr [rax + 0x18]
0x7ff61fc19274  66413bf3  cmp si, r11w
0x7ff61fc19278  664185fa  test r10w, di
0x7ff61fc1927c  81f90b010000  cmp ecx, 0x10b
0x7ff61fc19282  0f8411000000  je 0x7ff61fc19299
0x7ff61fc19288  81f90b020000  cmp ecx, 0x20b
0x7ff61fc1928e  e900000000  jmp 0x7ff61fc19293
0x7ff61fc19293  0f8578000000  jne 0x7ff61fc19311
0x7ff61fc19299  0fb7d1  movzx edx, cx
0x7ff61fc1929c  4863f1  movsxd rsi, ecx
0x7ff61fc1929f  66440fb3f6  btr si, r14w
0x7ff61fc192a4  4080ee85  sub sil, 0x85
0x7ff61fc192a8  2bc9  sub ecx, ecx
0x7ff61fc192aa  81fa0b010000  cmp edx, 0x10b
0x7ff61fc192b0  0f9cc1  setl cl
0x7ff61fc192b3  0f95c1  setne cl
0x7ff61fc192b6  c1e104  shl ecx, 4
0x7ff61fc192b9  400f9bc6  setnp sil
0x7ff61fc192bd  f9  stc 
0x7ff61fc192be  8b740178  mov esi, dword ptr [rcx + rax + 0x78]
0x7ff61fc192c2  f5  cmc 
0x7ff61fc192c3  f8  clc 
0x7ff61fc192c4  4885f6  test rsi, rsi
0x7ff61fc192c7  e900000000  jmp 0x7ff61fc192cc
0x7ff61fc192cc  0f8463530000  je 0x7ff61fc1e635
0x7ff61fc192d2  448b6c3318  mov r13d, dword ptr [rbx + rsi + 0x18]
0x7ff61fc192d7  4d85ed  test r13, r13
0x7ff61fc192da  0f8455530000  je 0x7ff61fc1e635
0x7ff61fc192e0  488d0408  lea rax, [rax + rcx]
0x7ff61fc192e4  41d3de  rcr r14d, cl
0x7ff61fc192e7  4883c078  add rax, 0x78
0x7ff61fc192eb  48898578080000  mov qword ptr [rbp + 0x878], rax
0x7ff61fc192f2  490fbae629  bt r14, 0x29
0x7ff61fc192f7  440af5  or r14b, bpl
0x7ff61fc192fa  448b743320  mov r14d, dword ptr [rbx + rsi + 0x20]
0x7ff61fc192ff  4d8d341e  lea r14, [r14 + rbx]
0x7ff61fc19303  f9  stc 
0x7ff61fc19304  452bff  sub r15d, r15d
0x7ff61fc19307  e900000000  jmp 0x7ff61fc1930c
0x7ff61fc1930c  e944500000  jmp 0x7ff61fc1e355
0x7ff61fc19311  b918000000  mov ecx, 0x18
0x7ff61fc19316  e900000000  jmp 0x7ff61fc1931b
0x7ff61fc1931b  e8506194ff  call 0x7ff61f55f470
0x7ff61fc19320  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc19324  c740102e841a6a  mov dword ptr [rax + 0x10], 0x6a1a842e
0x7ff61fc1932b  4963d4  movsxd rdx, r12d
0x7ff61fc1932e  66c740143100  mov word ptr [rax + 0x14], 0x31
0x7ff61fc19334  c6c530  mov ch, 0x30
0x7ff61fc19337  66410fb6d4  movzx dx, r12b
0x7ff61fc1933c  488d0d2d17d7ff  lea rcx, [rip - 0x28e8d3]
0x7ff61fc19343  488908  mov qword ptr [rax], rcx
0x7ff61fc19346  66400fbed6  movsx dx, sil
0x7ff61fc1934b  c6853806000020  mov byte ptr [rbp + 0x638], 0x20
0x7ff61fc19352  488d0d971bd7ff  lea rcx, [rip - 0x28e469]
0x7ff61fc19359  410fbfd7  movsx edx, r15w
0x7ff61fc1935d  48898d30060000  mov qword ptr [rbp + 0x630], rcx
0x7ff61fc19364  660fb6d0  movzx dx, al
0x7ff61fc19368  0f9cc5  setl ch
0x7ff61fc1936b  490fb7cf  movzx rcx, r15w
0x7ff61fc1936f  c6854006000001  mov byte ptr [rbp + 0x640], 1
0x7ff61fc19376  48898548060000  mov qword ptr [rbp + 0x648], rax
0x7ff61fc1937d  488d8d80050000  lea rcx, [rbp + 0x580]
0x7ff61fc19384  0f9bc2  setnp dl
0x7ff61fc19387  6699  cwd 
0x7ff61fc19389  490fbfd4  movsx rdx, r12w
0x7ff61fc1938d  488d9530060000  lea rdx, [rbp + 0x630]
0x7ff61fc19394  e900000000  jmp 0x7ff61fc19399
0x7ff61fc19399  e8c24963ff  call 0x7ff61f24dd60
0x7ff61fc1939e  0f108588050000  movups xmm0, xmmword ptr [rbp + 0x588]
0x7ff61fc193a5  4863c2  movsxd rax, edx
0x7ff61fc193a8  0f108d98050000  movups xmm1, xmmword ptr [rbp + 0x598]
0x7ff61fc193af  9f  lahf 
0x7ff61fc193b0  0f57d2  xorps xmm2, xmm2
0x7ff61fc193b3  98  cwde 
0x7ff61fc193b4  66b884ec  mov ax, 0xec84
0x7ff61fc193b8  410fb7cc  movzx ecx, r12w
0x7ff61fc193bc  0f119598050000  movups xmmword ptr [rbp + 0x598], xmm2
0x7ff61fc193c3  f7d1  not ecx
0x7ff61fc193c5  0f9dc5  setge ch
0x7ff61fc193c8  4898  cdqe 
0x7ff61fc193ca  0f119588050000  movups xmmword ptr [rbp + 0x588], xmm2
0x7ff61fc193d1  490fb7c5  movzx rax, r13w
0x7ff61fc193d5  660fb6c7  movzx ax, bh
0x7ff61fc193d9  488d05201bd7ff  lea rax, [rip - 0x28e4e0]
0x7ff61fc193e0  660fc9  bswap cx
0x7ff61fc193e3  66410fb6c9  movzx cx, r9b
0x7ff61fc193e8  410fb7ce  movzx ecx, r14w
0x7ff61fc193ec  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc193f3  4963cb  movsxd rcx, r11d
0x7ff61fc193f6  66400fb6cc  movzx cx, spl
0x7ff61fc193fb  410fbfcd  movsx ecx, r13w
0x7ff61fc193ff  0f119588070000  movups xmmword ptr [rbp + 0x788], xmm2
0x7ff61fc19406  490fbfcb  movsx rcx, r11w
0x7ff61fc1940a  66410fb6cc  movzx cx, r12b
0x7ff61fc1940f  8ace  mov cl, dh
0x7ff61fc19411  0f119598070000  movups xmmword ptr [rbp + 0x798], xmm2
0x7ff61fc19418  0fb7cd  movzx ecx, bp
0x7ff61fc1941b  660fb6cf  movzx cx, bh
0x7ff61fc1941f  66410fbecc  movsx cx, r12b
0x7ff61fc19424  0f118510010000  movups xmmword ptr [rbp + 0x110], xmm0
0x7ff61fc1942b  66400fbece  movsx cx, sil
0x7ff61fc19430  0f118d20010000  movups xmmword ptr [rbp + 0x120], xmm1
0x7ff61fc19437  48898508010000  mov qword ptr [rbp + 0x108], rax
0x7ff61fc1943e  490fb7cd  movzx rcx, r13w
0x7ff61fc19442  410fbfcf  movsx ecx, r15w
0x7ff61fc19446  c6853001000000  mov byte ptr [rbp + 0x130], 0
0x7ff61fc1944d  0fbfcd  movsx ecx, bp
0x7ff61fc19450  480fbfca  movsx rcx, dx
0x7ff61fc19454  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc1945b  e8b00a67ff  call 0x7ff61f289f10
0x7ff61fc19460  488d8d80050000  lea rcx, [rbp + 0x580]
0x7ff61fc19467  e900000000  jmp 0x7ff61fc1946c
0x7ff61fc1946c  e86f6660ff  call 0x7ff61f21fae0
0x7ff61fc19471  488d05781ad7ff  lea rax, [rip - 0x28e588]
0x7ff61fc19478  4184ec  test r12b, bpl
0x7ff61fc1947b  66400fbecd  movsx cx, bpl
0x7ff61fc19480  66c1f13e  sal cx, 0x3e
0x7ff61fc19484  48898530060000  mov qword ptr [rbp + 0x630], rax
0x7ff61fc1948b  660fbaf983  btc cx, 0x83
0x7ff61fc19490  80f51f  xor ch, 0x1f
0x7ff61fc19493  488b8d48060000  mov rcx, qword ptr [rbp + 0x648]
0x7ff61fc1949a  84c0  test al, al
0x7ff61fc1949c  6641f7c3278a  test r11w, 0x8a27
0x7ff61fc194a2  4885c9  test rcx, rcx
0x7ff61fc194a5  e900000000  jmp 0x7ff61fc194aa
0x7ff61fc194aa  0f840c000000  je 0x7ff61fc194bc
0x7ff61fc194b0  488b01  mov rax, qword ptr [rcx]
0x7ff61fc194b3  87d2  xchg edx, edx
0x7ff61fc194b5  ba01000000  mov edx, 1
0x7ff61fc194ba  ff10  call qword ptr [rax]
0x7ff61fc194bc  0fb68530010000  movzx eax, byte ptr [rbp + 0x130]
0x7ff61fc194c3  e900000000  jmp 0x7ff61fc194c8
0x7ff61fc194c8  8885f8030000  mov byte ptr [rbp + 0x3f8], al
0x7ff61fc194ce  66f7c700d0  test di, 0xd000
0x7ff61fc194d3  3c01  cmp al, 1
0x7ff61fc194d5  e900000000  jmp 0x7ff61fc194da
0x7ff61fc194da  0f858a000000  jne 0x7ff61fc1956a
0x7ff61fc194e0  488b8508010000  mov rax, qword ptr [rbp + 0x108]
0x7ff61fc194e7  e900000000  jmp 0x7ff61fc194ec
0x7ff61fc194ec  e9ca000000  jmp 0x7ff61fc195bb
0x7ff61fc194f1  488b9d88050000  mov rbx, qword ptr [rbp + 0x588]
0x7ff61fc194f8  412bd6  sub edx, r14d
0x7ff61fc194fb  488b9598050000  mov rdx, qword ptr [rbp + 0x598]
0x7ff61fc19502  4829da  sub rdx, rbx
0x7ff61fc19505  f5  cmc 
0x7ff61fc19506  f9  stc 
0x7ff61fc19507  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1950e  0f8242000000  jb 0x7ff61fc19556
0x7ff61fc19514  488b43f8  mov rax, qword ptr [rbx - 8]
0x7ff61fc19518  41f7c3028e0b47  test r11d, 0x470b8e02
0x7ff61fc1951f  f8  clc 
0x7ff61fc19520  e900000000  jmp 0x7ff61fc19525
0x7ff61fc19525  4883c3f8  add rbx, -8
0x7ff61fc19529  4184f9  test r9b, dil
0x7ff61fc1952c  4829c3  sub rbx, rax
0x7ff61fc1952f  4883fb20  cmp rbx, 0x20
0x7ff61fc19533  e900000000  jmp 0x7ff61fc19538
0x7ff61fc19538  0f83775d0000  jae 0x7ff61fc1f2b5
0x7ff61fc1953e  4883c227  add rdx, 0x27
0x7ff61fc19542  f6d7  not bh
0x7ff61fc19544  480f4cd9  cmovl rbx, rcx
0x7ff61fc19548  0fbfc9  movsx ecx, cx
0x7ff61fc1954b  4889c3  mov rbx, rax
0x7ff61fc1954e  480fbfcc  movsx rcx, sp
0x7ff61fc19552  490fb7cb  movzx rcx, r11w
0x7ff61fc19556  4889d9  mov rcx, rbx
0x7ff61fc19559  e84e5f94ff  call 0x7ff61f55f4ac
0x7ff61fc1955e  488bbd18030000  mov rdi, qword ptr [rbp + 0x318]
0x7ff61fc19565  e9e1c7ffff  jmp 0x7ff61fc15d4b
0x7ff61fc1956a  0f108510010000  movups xmm0, xmmword ptr [rbp + 0x110]
0x7ff61fc19571  c6c52d  mov ch, 0x2d
0x7ff61fc19574  66400fbece  movsx cx, sil
0x7ff61fc19579  0f108d20010000  movups xmm1, xmmword ptr [rbp + 0x120]
0x7ff61fc19580  490fbfcb  movsx rcx, r11w
0x7ff61fc19584  0f57d2  xorps xmm2, xmm2
0x7ff61fc19587  0f119520010000  movups xmmword ptr [rbp + 0x120], xmm2
0x7ff61fc1958e  4863cf  movsxd rcx, edi
0x7ff61fc19591  0f119510010000  movups xmmword ptr [rbp + 0x110], xmm2
0x7ff61fc19598  4898  cdqe 
0x7ff61fc1959a  98  cwde 
0x7ff61fc1959b  0f96c0  setbe al
0x7ff61fc1959e  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc195a5  0f118de8030000  movups xmmword ptr [rbp + 0x3e8], xmm1
0x7ff61fc195ac  488d054d19d7ff  lea rax, [rip - 0x28e6b3]
0x7ff61fc195b3  f6d5  not ch
0x7ff61fc195b5  0fb7ca  movzx ecx, dx
0x7ff61fc195b8  0f91c5  setno ch
0x7ff61fc195bb  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc195c2  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc195c9  e900000000  jmp 0x7ff61fc195ce
0x7ff61fc195ce  e83d4563ff  call 0x7ff61f24db10
0x7ff61fc195d3  80bdf803000000  cmp byte ptr [rbp + 0x3f8], 0
0x7ff61fc195da  e900000000  jmp 0x7ff61fc195df
0x7ff61fc195df  0f8459000000  je 0x7ff61fc1963e
0x7ff61fc195e5  488b9dd0030000  mov rbx, qword ptr [rbp + 0x3d0]
0x7ff61fc195ec  4963cd  movsxd rcx, r13d
0x7ff61fc195ef  66b92cf7  mov cx, 0xf72c
0x7ff61fc195f3  480fc9  bswap rcx
0x7ff61fc195f6  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc195fd  e900000000  jmp 0x7ff61fc19602
0x7ff61fc19602  e8094563ff  call 0x7ff61f24db10
0x7ff61fc19607  4885db  test rbx, rbx
0x7ff61fc1960a  e900000000  jmp 0x7ff61fc1960f
0x7ff61fc1960f  0f841d000000  je 0x7ff61fc19632
0x7ff61fc19615  48b87719c9e81a3db157  movabs rax, 0x57b13d1ae8c91977
0x7ff61fc1961f  453bed  cmp r13d, r13d
0x7ff61fc19622  f9  stc 
0x7ff61fc19623  e900000000  jmp 0x7ff61fc19628
0x7ff61fc19628  4831d8  xor rax, rbx
0x7ff61fc1962b  4889055e30e4ff  mov qword ptr [rip - 0x1bcfa2], rax
0x7ff61fc19632  31ff  xor edi, edi
0x7ff61fc19634  e900000000  jmp 0x7ff61fc19639
0x7ff61fc19639  e95b020000  jmp 0x7ff61fc19899
0x7ff61fc1963e  b918000000  mov ecx, 0x18
0x7ff61fc19643  e8285e94ff  call 0x7ff61f55f470
0x7ff61fc19648  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1964c  6699  cwd 
0x7ff61fc1964e  99  cdq 
0x7ff61fc1964f  c7401054cce24b  mov dword ptr [rax + 0x10], 0x4be2cc54
0x7ff61fc19656  6699  cwd 
0x7ff61fc19658  0f93c6  setae dh
0x7ff61fc1965b  66410f47d3  cmova dx, r11w
0x7ff61fc19660  66c740141600  mov word ptr [rax + 0x14], 0x16
0x7ff61fc19666  488d0d0314d7ff  lea rcx, [rip - 0x28ebfd]
0x7ff61fc1966d  660fca  bswap dx
0x7ff61fc19670  f6d6  not dh
0x7ff61fc19672  488908  mov qword ptr [rax], rcx
0x7ff61fc19675  b1a0  mov cl, 0xa0
0x7ff61fc19677  0fb7d7  movzx edx, di
0x7ff61fc1967a  99  cdq 
0x7ff61fc1967b  488d8dd8030000  lea rcx, [rbp + 0x3d8]
0x7ff61fc19682  0f95c2  setne dl
0x7ff61fc19685  48898508010000  mov qword ptr [rbp + 0x108], rax
0x7ff61fc1968c  c6c607  mov dh, 7
0x7ff61fc1968f  99  cdq 
0x7ff61fc19690  4863d2  movsxd rdx, edx
0x7ff61fc19693  488d9508010000  lea rdx, [rbp + 0x108]
0x7ff61fc1969a  e900000000  jmp 0x7ff61fc1969f
0x7ff61fc1969f  e83c0a67ff  call 0x7ff61f28a0e0
0x7ff61fc196a4  488b8d08010000  mov rcx, qword ptr [rbp + 0x108]
0x7ff61fc196ab  664181fb8c9c  cmp r11w, 0x9c8c
0x7ff61fc196b1  4885c9  test rcx, rcx
0x7ff61fc196b4  e900000000  jmp 0x7ff61fc196b9
0x7ff61fc196b9  0f8414000000  je 0x7ff61fc196d3
0x7ff61fc196bf  488b01  mov rax, qword ptr [rcx]
0x7ff61fc196c2  f6d2  not dl
0x7ff61fc196c4  4863d0  movsxd rdx, eax
0x7ff61fc196c7  ba1bf00cf6  mov edx, 0xf60cf01b
0x7ff61fc196cc  ba01000000  mov edx, 1
0x7ff61fc196d1  ff10  call qword ptr [rax]
0x7ff61fc196d3  488bbde8030000  mov rdi, qword ptr [rbp + 0x3e8]
0x7ff61fc196da  6687cb  xchg bx, cx
0x7ff61fc196dd  98  cwde 
0x7ff61fc196de  0f94c7  sete bh
0x7ff61fc196e1  0f57c0  xorps xmm0, xmm0
0x7ff61fc196e4  0f1185e8030000  movups xmmword ptr [rbp + 0x3e8], xmm0
0x7ff61fc196eb  488b9dd8030000  mov rbx, qword ptr [rbp + 0x3d8]
0x7ff61fc196f2  660fce  bswap si
0x7ff61fc196f5  4963cf  movsxd rcx, r15d
0x7ff61fc196f8  86c9  xchg cl, cl
0x7ff61fc196fa  488bb5e0030000  mov rsi, qword ptr [rbp + 0x3e0]
0x7ff61fc19701  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc19708  660fbec0  movsx ax, al
0x7ff61fc1970c  4898  cdqe 
0x7ff61fc1970e  98  cwde 
0x7ff61fc1970f  488d05ea17d7ff  lea rax, [rip - 0x28e816]
0x7ff61fc19716  668bcc  mov cx, sp
0x7ff61fc19719  48898508010000  mov qword ptr [rbp + 0x108], rax
0x7ff61fc19720  490fbfcf  movsx rcx, r15w
0x7ff61fc19724  480fb7ce  movzx rcx, si
0x7ff61fc19728  0f118510010000  movups xmmword ptr [rbp + 0x110], xmm0
0x7ff61fc1972f  0f118520010000  movups xmmword ptr [rbp + 0x120], xmm0
0x7ff61fc19736  480fbfcc  movsx rcx, sp
0x7ff61fc1973a  66410fbecd  movsx cx, r13b
0x7ff61fc1973f  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc19746  e900000000  jmp 0x7ff61fc1974b
0x7ff61fc1974b  e8c00767ff  call 0x7ff61f289f10
0x7ff61fc19750  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc19757  e900000000  jmp 0x7ff61fc1975c
0x7ff61fc1975c  e8af4363ff  call 0x7ff61f24db10
0x7ff61fc19761  e966000000  jmp 0x7ff61fc197cc
0x7ff61fc19766  4c8bbd88070000  mov r15, qword ptr [rbp + 0x788]
0x7ff61fc1976d  0fabc2  bts edx, eax
0x7ff61fc19770  488b9598070000  mov rdx, qword ptr [rbp + 0x798]
0x7ff61fc19777  4181f8bca9be67  cmp r8d, 0x67bea9bc
0x7ff61fc1977e  4c29fa  sub rdx, r15
0x7ff61fc19781  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc19788  e900000000  jmp 0x7ff61fc1978d
0x7ff61fc1978d  0f822c000000  jb 0x7ff61fc197bf
0x7ff61fc19793  498b47f8  mov rax, qword ptr [r15 - 8]
0x7ff61fc19797  66f7c53852  test bp, 0x5238
0x7ff61fc1979c  4983c7f8  add r15, -8
0x7ff61fc197a0  85f4  test esp, esi
0x7ff61fc197a2  4929c7  sub r15, rax
0x7ff61fc197a5  4983ff20  cmp r15, 0x20
0x7ff61fc197a9  e900000000  jmp 0x7ff61fc197ae
0x7ff61fc197ae  0f83505b0000  jae 0x7ff61fc1f304
0x7ff61fc197b4  4883c227  add rdx, 0x27
0x7ff61fc197b8  480fbfc8  movsx rcx, ax
0x7ff61fc197bc  4989c7  mov r15, rax
0x7ff61fc197bf  4c89f9  mov rcx, r15
0x7ff61fc197c2  e900000000  jmp 0x7ff61fc197c7
0x7ff61fc197c7  e8e05c94ff  call 0x7ff61f55f4ac
0x7ff61fc197cc  4885db  test rbx, rbx
0x7ff61fc197cf  e900000000  jmp 0x7ff61fc197d4
0x7ff61fc197d4  0f84b9000000  je 0x7ff61fc19893
0x7ff61fc197da  4839f3  cmp rbx, rsi
0x7ff61fc197dd  e900000000  jmp 0x7ff61fc197e2
0x7ff61fc197e2  0f844a000000  je 0x7ff61fc19832
0x7ff61fc197e8  4989de  mov r14, rbx
0x7ff61fc197eb  e91d000000  jmp 0x7ff61fc1980d
0x7ff61fc197f0  4983c608  add r14, 8
0x7ff61fc197f4  6641f7c62afc  test r14w, 0xfc2a
0x7ff61fc197fa  f9  stc 
0x7ff61fc197fb  4180f82d  cmp r8b, 0x2d
0x7ff61fc197ff  4939f6  cmp r14, rsi
0x7ff61fc19802  e900000000  jmp 0x7ff61fc19807
0x7ff61fc19807  0f8425000000  je 0x7ff61fc19832
0x7ff61fc1980d  498b0e  mov rcx, qword ptr [r14]
0x7ff61fc19810  3cba  cmp al, 0xba
0x7ff61fc19812  4584c5  test r13b, r8b
0x7ff61fc19815  4885c9  test rcx, rcx
0x7ff61fc19818  e900000000  jmp 0x7ff61fc1981d
0x7ff61fc1981d  0f84cdffffff  je 0x7ff61fc197f0
0x7ff61fc19823  488b01  mov rax, qword ptr [rcx]
0x7ff61fc19826  ba01000000  mov edx, 1
0x7ff61fc1982b  ff10  call qword ptr [rax]
0x7ff61fc1982d  e9beffffff  jmp 0x7ff61fc197f0
0x7ff61fc19832  4829df  sub rdi, rbx
0x7ff61fc19835  6641f7c29532  test r10w, 0x3295
0x7ff61fc1983b  4881ff00100000  cmp rdi, 0x1000
0x7ff61fc19842  e900000000  jmp 0x7ff61fc19847
0x7ff61fc19847  0f8233000000  jb 0x7ff61fc19880
0x7ff61fc1984d  488b43f8  mov rax, qword ptr [rbx - 8]
0x7ff61fc19851  4883c3f8  add rbx, -8
0x7ff61fc19855  4829c3  sub rbx, rax
0x7ff61fc19858  4184f2  test r10b, sil
0x7ff61fc1985b  49f7c193368072  test r9, 0x72803693
0x7ff61fc19862  f9  stc 
0x7ff61fc19863  4883fb20  cmp rbx, 0x20
0x7ff61fc19867  e900000000  jmp 0x7ff61fc1986c
0x7ff61fc1986c  0f83685a0000  jae 0x7ff61fc1f2da
0x7ff61fc19872  4883c727  add rdi, 0x27
0x7ff61fc19876  4889c3  mov rbx, rax
0x7ff61fc19879  f6d5  not ch
0x7ff61fc1987b  66418bd0  mov dx, r8w
0x7ff61fc1987f  99  cdq 
0x7ff61fc19880  4889d9  mov rcx, rbx
0x7ff61fc19883  6687d2  xchg dx, dx
0x7ff61fc19886  4889fa  mov rdx, rdi
0x7ff61fc19889  e900000000  jmp 0x7ff61fc1988e
0x7ff61fc1988e  e8195c94ff  call 0x7ff61f55f4ac
0x7ff61fc19893  2bff  sub edi, edi
0x7ff61fc19895  f5  cmc 
0x7ff61fc19896  31db  xor ebx, ebx
0x7ff61fc19898  98  cwde 
0x7ff61fc19899  488b8550080000  mov rax, qword ptr [rbp + 0x850]
0x7ff61fc198a0  4c8b6018  mov r12, qword ptr [rax + 0x18]
0x7ff61fc198a4  488b85d0000000  mov rax, qword ptr [rbp + 0xd0]
0x7ff61fc198ab  66410f4eca  cmovle cx, r10w
0x7ff61fc198b0  f6d5  not ch
0x7ff61fc198b2  488b4008  mov rax, qword ptr [rax + 8]
0x7ff61fc198b6  410fbfcf  movsx ecx, r15w
0x7ff61fc198ba  490fb7c8  movzx rcx, r8w
0x7ff61fc198be  48898578080000  mov qword ptr [rbp + 0x878], rax
0x7ff61fc198c5  6687c9  xchg cx, cx
0x7ff61fc198c8  490fb7cf  movzx rcx, r15w
0x7ff61fc198cc  b920000000  mov ecx, 0x20
0x7ff61fc198d1  e900000000  jmp 0x7ff61fc198d6
0x7ff61fc198d6  e8955b94ff  call 0x7ff61f55f470
0x7ff61fc198db  4989c7  mov r15, rax
0x7ff61fc198de  f9  stc 
0x7ff61fc198df  c0e40a  shl ah, 0xa
0x7ff61fc198e2  48b80100000001000000  movabs rax, 0x100000001
0x7ff61fc198ec  85e6  test esi, esp
0x7ff61fc198ee  440fb3e1  btr ecx, r12d
0x7ff61fc198f2  49894708  mov qword ptr [r15 + 8], rax
0x7ff61fc198f6  66440face916  shrd cx, r13w, 0x16
0x7ff61fc198fc  498bcf  mov rcx, r15
0x7ff61fc198ff  488d052a21d7ff  lea rax, [rip - 0x28ded6]
0x7ff61fc19906  32ca  xor cl, dl
0x7ff61fc19908  660fbae1bf  bt cx, 0xbf
0x7ff61fc1990d  401acf  sbb cl, dil
0x7ff61fc19910  498907  mov qword ptr [r15], rax
0x7ff61fc19913  48c1e9b8  shr rcx, 0xb8
0x7ff61fc19917  488d05c20967ff  lea rax, [rip - 0x98f63e]
0x7ff61fc1991e  f5  cmc 
0x7ff61fc1991f  49894710  mov qword ptr [r15 + 0x10], rax
0x7ff61fc19923  488b8d78080000  mov rcx, qword ptr [rbp + 0x878]
0x7ff61fc1992a  49894f18  mov qword ptr [r15 + 0x18], rcx
0x7ff61fc1992e  f5  cmc 
0x7ff61fc1992f  413bf8  cmp edi, r8d
0x7ff61fc19932  85ff  test edi, edi
0x7ff61fc19934  0f8471000000  je 0x7ff61fc199ab
0x7ff61fc1993a  488b1d0f21e4ff  mov rbx, qword ptr [rip - 0x1bdef1]
0x7ff61fc19941  40f6c7af  test dil, 0xaf
0x7ff61fc19945  4885db  test rbx, rbx
0x7ff61fc19948  0f84a7000000  je 0x7ff61fc199f5
0x7ff61fc1994e  4c8b2d0b21e4ff  mov r13, qword ptr [rip - 0x1bdef5]
0x7ff61fc19955  66d3d6  rcl si, cl
0x7ff61fc19958  66d3f6  sal si, cl
0x7ff61fc1995b  4c2b2df620e4ff  sub r13, qword ptr [rip - 0x1bdf0a]
0x7ff61fc19962  0fbaf624  btr esi, 0x24
0x7ff61fc19966  40d2ce  ror sil, cl
0x7ff61fc19969  49c1ed03  shr r13, 3
0x7ff61fc1996d  66410fbdf2  bsr si, r10w
0x7ff61fc19972  66410f48f5  cmovs si, r13w
0x7ff61fc19977  4489ee  mov esi, r13d
0x7ff61fc1997a  e905000000  jmp 0x7ff61fc19984
0x7ff61fc1997f  4180fe8d  cmp r14b, 0x8d
0x7ff61fc19983  f8  clc 
0x7ff61fc19984  83ee01  sub esi, 1
0x7ff61fc19987  e900000000  jmp 0x7ff61fc1998c
0x7ff61fc1998c  0f836f000000  jae 0x7ff61fc19a01
0x7ff61fc19992  4889d9  mov rcx, rbx
0x7ff61fc19995  e900000000  jmp 0x7ff61fc1999a
0x7ff61fc1999a  e8d17d63ff  call 0x7ff61f251770
0x7ff61fc1999f  89c1  mov ecx, eax
0x7ff61fc199a1  e900000000  jmp 0x7ff61fc199a6
0x7ff61fc199a6  e904010000  jmp 0x7ff61fc19aaf
0x7ff61fc199ab  c744243000000000  mov dword ptr [rsp + 0x30], 0
0x7ff61fc199b3  c744242800000000  mov dword ptr [rsp + 0x28], 0
0x7ff61fc199bb  66440fb6c9  movzx r9w, cl
0x7ff61fc199c0  c744242000100000  mov dword ptr [rsp + 0x20], 0x1000
0x7ff61fc199c8  66450fbec4  movsx r8w, r12b
0x7ff61fc199cd  4c8d8d70070000  lea r9, [rbp + 0x770]
0x7ff61fc199d4  4d63c3  movsxd r8, r11d
0x7ff61fc199d7  4899  cqo 
0x7ff61fc199d9  4c89e2  mov rdx, r12
0x7ff61fc199dc  4d63c0  movsxd r8, r8d
0x7ff61fc199df  448ac0  mov r8b, al
0x7ff61fc199e2  6641b833ef  mov r8w, 0xef33
0x7ff61fc199e7  49c7c0ffffffff  mov r8, 0xffffffffffffffff
0x7ff61fc199ee  ffd3  call rbx
0x7ff61fc199f0  e955010000  jmp 0x7ff61fc19b4a
0x7ff61fc199f5  488b055c20e4ff  mov rax, qword ptr [rip - 0x1bdfa4]
0x7ff61fc199fc  e9c8000000  jmp 0x7ff61fc19ac9
0x7ff61fc19a01  4889d9  mov rcx, rbx
0x7ff61fc19a04  e900000000  jmp 0x7ff61fc19a09
0x7ff61fc19a09  e8627d63ff  call 0x7ff61f251770
0x7ff61fc19a0e  89c1  mov ecx, eax
0x7ff61fc19a10  4180e62e  and r14b, 0x2e
0x7ff61fc19a14  4589ee  mov r14d, r13d
0x7ff61fc19a17  490fafce  imul rcx, r14
0x7ff61fc19a1b  4080fd24  cmp bpl, 0x24
0x7ff61fc19a1f  40f6c7bb  test dil, 0xbb
0x7ff61fc19a23  39ce  cmp esi, ecx
0x7ff61fc19a25  e900000000  jmp 0x7ff61fc19a2a
0x7ff61fc19a2a  0f8270000000  jb 0x7ff61fc19aa0
0x7ff61fc19a30  4489e8  mov eax, r13d
0x7ff61fc19a33  f7d8  neg eax
0x7ff61fc19a35  f9  stc 
0x7ff61fc19a36  31d2  xor edx, edx
0x7ff61fc19a38  e903000000  jmp 0x7ff61fc19a40
0x7ff61fc19a3d  413afd  cmp dil, r13b
0x7ff61fc19a40  41f7f5  div r13d
0x7ff61fc19a43  f9  stc 
0x7ff61fc19a44  4c3bd1  cmp r10, rcx
0x7ff61fc19a47  41f6c0a6  test r8b, 0xa6
0x7ff61fc19a4b  39ca  cmp edx, ecx
0x7ff61fc19a4d  0f864d000000  jbe 0x7ff61fc19aa0
0x7ff61fc19a53  4189d5  mov r13d, edx
0x7ff61fc19a56  410fb7ce  movzx ecx, r14w
0x7ff61fc19a5a  0f9fc1  setg cl
0x7ff61fc19a5d  668bc8  mov cx, ax
0x7ff61fc19a60  6666662e0f1f840000000000  nop word ptr cs:[rax + rax]
0x7ff61fc19a6c  660fbeca  movsx cx, dl
0x7ff61fc19a70  4863c9  movsxd rcx, ecx
0x7ff61fc19a73  c6c530  mov ch, 0x30
0x7ff61fc19a76  4889d9  mov rcx, rbx
0x7ff61fc19a79  e900000000  jmp 0x7ff61fc19a7e
0x7ff61fc19a7e  e8ed7c63ff  call 0x7ff61f251770
0x7ff61fc19a83  89c1  mov ecx, eax
0x7ff61fc19a85  4985cc  test r12, rcx
0x7ff61fc19a88  490fafce  imul rcx, r14
0x7ff61fc19a8c  e906000000  jmp 0x7ff61fc19a97
0x7ff61fc19a91  f7c6009f0179  test esi, 0x79019f00
0x7ff61fc19a97  4139cd  cmp r13d, ecx
0x7ff61fc19a9a  0f87d6ffffff  ja 0x7ff61fc19a76
0x7ff61fc19aa0  48c1e920  shr rcx, 0x20
0x7ff61fc19aa4  48d3e3  shl rbx, cl
0x7ff61fc19aa7  450fb7d3  movzx r10d, r11w
0x7ff61fc19aab  66c1da95  rcr dx, 0x95
0x7ff61fc19aaf  4863c1  movsxd rax, ecx
0x7ff61fc19ab2  99  cdq 
0x7ff61fc19ab3  6641d3c2  rol r10w, cl
0x7ff61fc19ab7  663d248e  cmp ax, 0x8e24
0x7ff61fc19abb  48c1e003  shl rax, 3
0x7ff61fc19abf  480305921fe4ff  add rax, qword ptr [rip - 0x1be06e]
0x7ff61fc19ac6  41b111  mov r9b, 0x11
0x7ff61fc19ac9  488b18  mov rbx, qword ptr [rax]
0x7ff61fc19acc  e905000000  jmp 0x7ff61fc19ad6
0x7ff61fc19ad1  660fbaf298  btr dx, 0x98
0x7ff61fc19ad6  4c8d8d70070000  lea r9, [rbp + 0x770]
0x7ff61fc19add  41f6d8  neg r8b
0x7ff61fc19ae0  490fb7d6  movzx rdx, r14w
0x7ff61fc19ae4  89f8  mov eax, edi
0x7ff61fc19ae6  6641d3ea  shr r10w, cl
0x7ff61fc19aea  4c8b9578080000  mov r10, qword ptr [rbp + 0x878]
0x7ff61fc19af1  440fc0c2  xadd dl, r8b
0x7ff61fc19af5  452ac7  sub r8b, r15b
0x7ff61fc19af8  4c89e2  mov rdx, r12
0x7ff61fc19afb  4d0f43c3  cmovae r8, r11
0x7ff61fc19aff  450fbfc3  movsx r8d, r11w
0x7ff61fc19b03  49c7c0ffffffff  mov r8, 0xffffffffffffffff
0x7ff61fc19b0a  4883ec40  sub rsp, 0x40
0x7ff61fc19b0e  e900000000  jmp 0x7ff61fc19b13
0x7ff61fc19b13  48c744242000100000  mov qword ptr [rsp + 0x20], 0x1000
0x7ff61fc19b1c  e900000000  jmp 0x7ff61fc19b21
0x7ff61fc19b21  48c744242800000000  mov qword ptr [rsp + 0x28], 0
0x7ff61fc19b2a  e900000000  jmp 0x7ff61fc19b2f
0x7ff61fc19b2f  48c744243000000000  mov qword ptr [rsp + 0x30], 0
0x7ff61fc19b38  e900000000  jmp 0x7ff61fc19b3d
0x7ff61fc19b3d  ffd3  call rbx
0x7ff61fc19b3f  4883c440  add rsp, 0x40
0x7ff61fc19b43  66418bfb  mov di, r11w
0x7ff61fc19b47  40b71c  mov dil, 0x1c
0x7ff61fc19b4a  89c7  mov edi, eax
0x7ff61fc19b4c  f6d4  not ah
0x7ff61fc19b4e  66410fbec6  movsx ax, r14b
0x7ff61fc19b53  480fbfc2  movsx rax, dx
0x7ff61fc19b57  498d4708  lea rax, [r15 + 8]
0x7ff61fc19b5b  e900000000  jmp 0x7ff61fc19b60
0x7ff61fc19b60  f0ff08  lock dec dword ptr [rax]
0x7ff61fc19b63  e900000000  jmp 0x7ff61fc19b68
0x7ff61fc19b68  0f8540000000  jne 0x7ff61fc19bae
0x7ff61fc19b6e  4c89fe  mov rsi, r15
0x7ff61fc19b71  d2d9  rcr cl, cl
0x7ff61fc19b73  66b92820  mov cx, 0x2028
0x7ff61fc19b77  4883c60c  add rsi, 0xc
0x7ff61fc19b7b  0f94c1  sete cl
0x7ff61fc19b7e  498b07  mov rax, qword ptr [r15]
0x7ff61fc19b81  660fc9  bswap cx
0x7ff61fc19b84  e904000000  jmp 0x7ff61fc19b8d
0x7ff61fc19b89  66b9829b  mov cx, 0x9b82
0x7ff61fc19b8d  4c89f9  mov rcx, r15
0x7ff61fc19b90  e900000000  jmp 0x7ff61fc19b95
0x7ff61fc19b95  ff10  call qword ptr [rax]
0x7ff61fc19b97  f0ff0e  lock dec dword ptr [rsi]
0x7ff61fc19b9a  0f850e000000  jne 0x7ff61fc19bae
0x7ff61fc19ba0  498b07  mov rax, qword ptr [r15]
0x7ff61fc19ba3  4c89f9  mov rcx, r15
0x7ff61fc19ba6  e900000000  jmp 0x7ff61fc19bab
0x7ff61fc19bab  ff5008  call qword ptr [rax + 8]
0x7ff61fc19bae  85ff  test edi, edi
0x7ff61fc19bb0  e900000000  jmp 0x7ff61fc19bb5
0x7ff61fc19bb5  0f8830010000  js 0x7ff61fc19ceb
0x7ff61fc19bbb  488b8570070000  mov rax, qword ptr [rbp + 0x770]
0x7ff61fc19bc2  0fbfca  movsx ecx, dx
0x7ff61fc19bc5  48898578080000  mov qword ptr [rbp + 0x878], rax
0x7ff61fc19bcc  490fb7cc  movzx rcx, r12w
0x7ff61fc19bd0  b920000000  mov ecx, 0x20
0x7ff61fc19bd5  e900000000  jmp 0x7ff61fc19bda
0x7ff61fc19bda  e8915894ff  call 0x7ff61f55f470
0x7ff61fc19bdf  48b90100000001000000  movabs rcx, 0x100000001
0x7ff61fc19be9  48894808  mov qword ptr [rax + 8], rcx
0x7ff61fc19bed  488d0d3c1ed7ff  lea rcx, [rip - 0x28e1c4]
0x7ff61fc19bf4  488908  mov qword ptr [rax], rcx
0x7ff61fc19bf7  488d0de20667ff  lea rcx, [rip - 0x98f91e]
0x7ff61fc19bfe  48894810  mov qword ptr [rax + 0x10], rcx
0x7ff61fc19c02  6699  cwd 
0x7ff61fc19c04  40f6c6ac  test sil, 0xac
0x7ff61fc19c08  4c8b8578080000  mov r8, qword ptr [rbp + 0x878]
0x7ff61fc19c0f  660fb3ea  btr dx, bp
0x7ff61fc19c13  660fbae1bf  bt cx, 0xbf
0x7ff61fc19c18  4c894018  mov qword ptr [rax + 0x18], r8
0x7ff61fc19c1c  488b9550080000  mov rdx, qword ptr [rbp + 0x850]
0x7ff61fc19c23  480fbaf9af  btc rcx, 0xaf
0x7ff61fc19c28  f6dd  neg ch
0x7ff61fc19c2a  0fb7cf  movzx ecx, di
0x7ff61fc19c2d  0fb64a68  movzx ecx, byte ptr [rdx + 0x68]
0x7ff61fc19c31  4c894250  mov qword ptr [rdx + 0x50], r8
0x7ff61fc19c35  80f901  cmp cl, 1
0x7ff61fc19c38  e900000000  jmp 0x7ff61fc19c3d
0x7ff61fc19c3d  0f8526020000  jne 0x7ff61fc19e69
0x7ff61fc19c43  488b7a58  mov rdi, qword ptr [rdx + 0x58]
0x7ff61fc19c47  66f7c19072  test cx, 0x7290
0x7ff61fc19c4c  f9  stc 
0x7ff61fc19c4d  f8  clc 
0x7ff61fc19c4e  48894258  mov qword ptr [rdx + 0x58], rax
0x7ff61fc19c52  f9  stc 
0x7ff61fc19c53  4484c9  test cl, r9b
0x7ff61fc19c56  4885ff  test rdi, rdi
0x7ff61fc19c59  e900000000  jmp 0x7ff61fc19c5e
0x7ff61fc19c5e  0f8428020000  je 0x7ff61fc19e8c
0x7ff61fc19c64  f0ff4f08  lock dec dword ptr [rdi + 8]
0x7ff61fc19c68  e900000000  jmp 0x7ff61fc19c6d
0x7ff61fc19c6d  0f852b000000  jne 0x7ff61fc19c9e
0x7ff61fc19c73  488b07  mov rax, qword ptr [rdi]
0x7ff61fc19c76  4889f9  mov rcx, rdi
0x7ff61fc19c79  e900000000  jmp 0x7ff61fc19c7e
0x7ff61fc19c7e  ff10  call qword ptr [rax]
0x7ff61fc19c80  f0ff4f0c  lock dec dword ptr [rdi + 0xc]
0x7ff61fc19c84  e900000000  jmp 0x7ff61fc19c89
0x7ff61fc19c89  0f850f000000  jne 0x7ff61fc19c9e
0x7ff61fc19c8f  488b07  mov rax, qword ptr [rdi]
0x7ff61fc19c92  0fb7cd  movzx ecx, bp
0x7ff61fc19c95  408acd  mov cl, bpl
0x7ff61fc19c98  4889f9  mov rcx, rdi
0x7ff61fc19c9b  ff5008  call qword ptr [rax + 8]
0x7ff61fc19c9e  488b8d50080000  mov rcx, qword ptr [rbp + 0x850]
0x7ff61fc19ca5  488b4158  mov rax, qword ptr [rcx + 0x58]
0x7ff61fc19ca9  c7416000100000  mov dword ptr [rcx + 0x60], 0x1000
0x7ff61fc19cb0  f5  cmc 
0x7ff61fc19cb1  664185c5  test r13w, ax
0x7ff61fc19cb5  f8  clc 
0x7ff61fc19cb6  0f57c0  xorps xmm0, xmm0
0x7ff61fc19cb9  4180fa96  cmp r10b, 0x96
0x7ff61fc19cbd  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc19cc4  403adf  cmp bl, dil
0x7ff61fc19cc7  f6c194  test cl, 0x94
0x7ff61fc19cca  4885c0  test rax, rax
0x7ff61fc19ccd  e900000000  jmp 0x7ff61fc19cd2
0x7ff61fc19cd2  0f85d9010000  jne 0x7ff61fc19eb1
0x7ff61fc19cd8  2bc0  sub eax, eax
0x7ff61fc19cda  0fc9  bswap ecx
0x7ff61fc19cdc  0f99c1  setns cl
0x7ff61fc19cdf  488b8d50080000  mov rcx, qword ptr [rbp + 0x850]
0x7ff61fc19ce6  e9e4010000  jmp 0x7ff61fc19ecf
0x7ff61fc19ceb  b920000000  mov ecx, 0x20
0x7ff61fc19cf0  e900000000  jmp 0x7ff61fc19cf5
0x7ff61fc19cf5  e8765794ff  call 0x7ff61f55f470
0x7ff61fc19cfa  c6400812  mov byte ptr [rax + 8], 0x12
0x7ff61fc19cfe  c74010df0af996  mov dword ptr [rax + 0x10], 0x96f90adf
0x7ff61fc19d05  66c74014e800  mov word ptr [rax + 0x14], 0xe8
0x7ff61fc19d0b  490fb7d7  movzx rdx, r15w
0x7ff61fc19d0f  e900000000  jmp 0x7ff61fc19d14
0x7ff61fc19d14  488d0d9d0dd7ff  lea rcx, [rip - 0x28f263]
0x7ff61fc19d1b  0f9dc2  setge dl
0x7ff61fc19d1e  488908  mov qword ptr [rax], rcx
0x7ff61fc19d21  490fbfd6  movsx rdx, r14w
0x7ff61fc19d25  99  cdq 
0x7ff61fc19d26  897818  mov dword ptr [rax + 0x18], edi
0x7ff61fc19d29  0f9fc6  setg dh
0x7ff61fc19d2c  66410fbecd  movsx cx, r13b
0x7ff61fc19d31  c6858807000085  mov byte ptr [rbp + 0x788], 0x85
0x7ff61fc19d38  87ca  xchg edx, ecx
0x7ff61fc19d3a  0fb7ca  movzx ecx, dx
0x7ff61fc19d3d  660f48d4  cmovs dx, sp
0x7ff61fc19d41  488d0d189bd7ff  lea rcx, [rip - 0x2864e8]
0x7ff61fc19d48  8bd1  mov edx, ecx
0x7ff61fc19d4a  66400fb6d6  movzx dx, sil
0x7ff61fc19d4f  480fb7d3  movzx rdx, bx
0x7ff61fc19d53  48898d80070000  mov qword ptr [rbp + 0x780], rcx
0x7ff61fc19d5a  99  cdq 
0x7ff61fc19d5b  86d6  xchg dh, dl
0x7ff61fc19d5d  c6859007000002  mov byte ptr [rbp + 0x790], 2
0x7ff61fc19d64  48898598070000  mov qword ptr [rbp + 0x798], rax
0x7ff61fc19d6b  660fc9  bswap cx
0x7ff61fc19d6e  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc19d75  f6d2  not dl
0x7ff61fc19d77  86d6  xchg dh, dl
0x7ff61fc19d79  66410fb6d0  movzx dx, r8b
0x7ff61fc19d7e  488d9580070000  lea rdx, [rbp + 0x780]
0x7ff61fc19d85  e900000000  jmp 0x7ff61fc19d8a
0x7ff61fc19d8a  e801ce7cff  call 0x7ff61f3e6b90
0x7ff61fc19d8f  0f108510010000  movups xmm0, xmmword ptr [rbp + 0x110]
0x7ff61fc19d96  d2e9  shr cl, cl
0x7ff61fc19d98  0f93c0  setae al
0x7ff61fc19d9b  0f108d20010000  movups xmm1, xmmword ptr [rbp + 0x120]
0x7ff61fc19da2  98  cwde 
0x7ff61fc19da3  4c0fb3e9  btr rcx, r13
0x7ff61fc19da7  0f57d2  xorps xmm2, xmm2
0x7ff61fc19daa  483bf1  cmp rsi, rcx
0x7ff61fc19dad  48d3e9  shr rcx, cl
0x7ff61fc19db0  f6d1  not cl
0x7ff61fc19db2  0f119520010000  movups xmmword ptr [rbp + 0x120], xmm2
0x7ff61fc19db9  4132ca  xor cl, r10b
0x7ff61fc19dbc  80c1a4  add cl, 0xa4
0x7ff61fc19dbf  66c1f927  sar cx, 0x27
0x7ff61fc19dc3  0f119510010000  movups xmmword ptr [rbp + 0x110], xmm2
0x7ff61fc19dca  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc19dd1  48d3e1  shl rcx, cl
0x7ff61fc19dd4  c0e414  shl ah, 0x14
0x7ff61fc19dd7  c6c4b2  mov ah, 0xb2
0x7ff61fc19dda  0f118de8030000  movups xmmword ptr [rbp + 0x3e8], xmm1
0x7ff61fc19de1  c0d1a3  rcl cl, 0xa3
0x7ff61fc19de4  66d3d0  rcl ax, cl
0x7ff61fc19de7  488d056a9ad7ff  lea rax, [rip - 0x286596]
0x7ff61fc19dee  4080fe83  cmp sil, 0x83
0x7ff61fc19df2  660fb3e1  btr cx, sp
0x7ff61fc19df6  0fbdcc  bsr ecx, esp
0x7ff61fc19df9  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc19e00  418acb  mov cl, r11b
0x7ff61fc19e03  c685f803000000  mov byte ptr [rbp + 0x3f8], 0
0x7ff61fc19e0a  e906000000  jmp 0x7ff61fc19e15
0x7ff61fc19e0f  401acc  sbb cl, spl
0x7ff61fc19e12  c6c508  mov ch, 8
0x7ff61fc19e15  488d054c0cd7ff  lea rax, [rip - 0x28f3b4]
0x7ff61fc19e1c  660fa4c9ac  shld cx, cx, 0xac
0x7ff61fc19e21  f5  cmc 
0x7ff61fc19e22  e900000000  jmp 0x7ff61fc19e27
0x7ff61fc19e27  48898508010000  mov qword ptr [rbp + 0x108], rax
0x7ff61fc19e2e  488b8d98070000  mov rcx, qword ptr [rbp + 0x798]
0x7ff61fc19e35  664585ed  test r13w, r13w
0x7ff61fc19e39  4180fbb9  cmp r11b, 0xb9
0x7ff61fc19e3d  f8  clc 
0x7ff61fc19e3e  4885c9  test rcx, rcx
0x7ff61fc19e41  e900000000  jmp 0x7ff61fc19e46
0x7ff61fc19e46  0f84a7000000  je 0x7ff61fc19ef3
0x7ff61fc19e4c  488b01  mov rax, qword ptr [rcx]
0x7ff61fc19e4f  410fbfd3  movsx edx, r11w
0x7ff61fc19e53  f6d6  not dh
0x7ff61fc19e55  0fb7d6  movzx edx, si
0x7ff61fc19e58  ba01000000  mov edx, 1
0x7ff61fc19e5d  e900000000  jmp 0x7ff61fc19e62
0x7ff61fc19e62  ff10  call qword ptr [rax]
0x7ff61fc19e64  e98a000000  jmp 0x7ff61fc19ef3
0x7ff61fc19e69  48894258  mov qword ptr [rdx + 0x58], rax
0x7ff61fc19e6d  e900000000  jmp 0x7ff61fc19e72
0x7ff61fc19e72  c7426000100000  mov dword ptr [rdx + 0x60], 0x1000
0x7ff61fc19e79  e900000000  jmp 0x7ff61fc19e7e
0x7ff61fc19e7e  c6426801  mov byte ptr [rdx + 0x68], 1
0x7ff61fc19e82  e900000000  jmp 0x7ff61fc19e87
0x7ff61fc19e87  e90f000000  jmp 0x7ff61fc19e9b
0x7ff61fc19e8c  c7426000100000  mov dword ptr [rdx + 0x60], 0x1000
0x7ff61fc19e93  e903000000  jmp 0x7ff61fc19e9b
0x7ff61fc19e98  0fb7cd  movzx ecx, bp
0x7ff61fc19e9b  0f57c0  xorps xmm0, xmm0
0x7ff61fc19e9e  410f4dff  cmovge edi, r15d
0x7ff61fc19ea2  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc19ea9  0fb7f9  movzx edi, cx
0x7ff61fc19eac  e900000000  jmp 0x7ff61fc19eb1
0x7ff61fc19eb1  f0ff4008  lock inc dword ptr [rax + 8]
0x7ff61fc19eb5  9f  lahf 
0x7ff61fc19eb6  488b8d50080000  mov rcx, qword ptr [rbp + 0x850]
0x7ff61fc19ebd  c1ff1f  sar edi, 0x1f
0x7ff61fc19ec0  6687ff  xchg di, di
0x7ff61fc19ec3  480fbcfc  bsf rdi, rsp
0x7ff61fc19ec7  488b4158  mov rax, qword ptr [rcx + 0x58]
0x7ff61fc19ecb  40c0ff29  sar dil, 0x29
0x7ff61fc19ecf  488b4950  mov rcx, qword ptr [rcx + 0x50]
0x7ff61fc19ed3  66410fbcfb  bsf di, r11w
0x7ff61fc19ed8  48898dd0030000  mov qword ptr [rbp + 0x3d0], rcx
0x7ff61fc19edf  4102fc  add dil, r12b
0x7ff61fc19ee2  488985d8030000  mov qword ptr [rbp + 0x3d8], rax
0x7ff61fc19ee9  40d2ef  shr dil, cl
0x7ff61fc19eec  c685f803000001  mov byte ptr [rbp + 0x3f8], 1
0x7ff61fc19ef3  488bbdd8000000  mov rdi, qword ptr [rbp + 0xd8]
0x7ff61fc19efa  4885ff  test rdi, rdi
0x7ff61fc19efd  e900000000  jmp 0x7ff61fc19f02
0x7ff61fc19f02  0f8437000000  je 0x7ff61fc19f3f
0x7ff61fc19f08  f0ff4f08  lock dec dword ptr [rdi + 8]
0x7ff61fc19f0c  e900000000  jmp 0x7ff61fc19f11
0x7ff61fc19f11  0f8528000000  jne 0x7ff61fc19f3f
0x7ff61fc19f17  488b07  mov rax, qword ptr [rdi]
0x7ff61fc19f1a  490fb7c9  movzx rcx, r9w
0x7ff61fc19f1e  660fb6c8  movzx cx, al
0x7ff61fc19f22  4889f9  mov rcx, rdi
0x7ff61fc19f25  ff10  call qword ptr [rax]
0x7ff61fc19f27  f0ff4f0c  lock dec dword ptr [rdi + 0xc]
0x7ff61fc19f2b  0f850e000000  jne 0x7ff61fc19f3f
0x7ff61fc19f31  488b07  mov rax, qword ptr [rdi]
0x7ff61fc19f34  4889f9  mov rcx, rdi
0x7ff61fc19f37  e900000000  jmp 0x7ff61fc19f3c
0x7ff61fc19f3c  ff5008  call qword ptr [rax + 8]
0x7ff61fc19f3f  0fb685f8030000  movzx eax, byte ptr [rbp + 0x3f8]
0x7ff61fc19f46  e900000000  jmp 0x7ff61fc19f4b
0x7ff61fc19f4b  8885a8030000  mov byte ptr [rbp + 0x3a8], al
0x7ff61fc19f51  f5  cmc 
0x7ff61fc19f52  a801  test al, 1
0x7ff61fc19f54  e900000000  jmp 0x7ff61fc19f59
0x7ff61fc19f59  0f842f000000  je 0x7ff61fc19f8e
0x7ff61fc19f5f  488b8dd0030000  mov rcx, qword ptr [rbp + 0x3d0]
0x7ff61fc19f66  e903000000  jmp 0x7ff61fc19f6e
0x7ff61fc19f6b  6698  cbw 
0x7ff61fc19f6d  9f  lahf 
0x7ff61fc19f6e  488b85d8030000  mov rax, qword ptr [rbp + 0x3d8]
0x7ff61fc19f75  e900000000  jmp 0x7ff61fc19f7a
0x7ff61fc19f7a  0f57c0  xorps xmm0, xmm0
0x7ff61fc19f7d  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc19f84  e900000000  jmp 0x7ff61fc19f89
0x7ff61fc19f89  e961000000  jmp 0x7ff61fc19fef
0x7ff61fc19f8e  0f57c0  xorps xmm0, xmm0
0x7ff61fc19f91  98  cwde 
0x7ff61fc19f92  0f288de0030000  movaps xmm1, xmmword ptr [rbp + 0x3e0]
0x7ff61fc19f99  488b8df0030000  mov rcx, qword ptr [rbp + 0x3f0]
0x7ff61fc19fa0  4890  nop 
0x7ff61fc19fa2  b088  mov al, 0x88
0x7ff61fc19fa4  490fb7c3  movzx rax, r11w
0x7ff61fc19fa8  0f1185e8030000  movups xmmword ptr [rbp + 0x3e8], xmm0
0x7ff61fc19faf  4890  nop 
0x7ff61fc19fb1  488b85d8030000  mov rax, qword ptr [rbp + 0x3d8]
0x7ff61fc19fb8  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc19fbf  e900000000  jmp 0x7ff61fc19fc4
0x7ff61fc19fc4  0f118d90030000  movups xmmword ptr [rbp + 0x390], xmm1
0x7ff61fc19fcb  e900000000  jmp 0x7ff61fc19fd0
0x7ff61fc19fd0  48898da0030000  mov qword ptr [rbp + 0x3a0], rcx
0x7ff61fc19fd7  480fbfcd  movsx rcx, bp
0x7ff61fc19fdb  0f98c5  sets ch
0x7ff61fc19fde  66410fbece  movsx cx, r14b
0x7ff61fc19fe3  488d0d6e98d7ff  lea rcx, [rip - 0x286792]
0x7ff61fc19fea  e900000000  jmp 0x7ff61fc19fef
0x7ff61fc19fef  48898d80030000  mov qword ptr [rbp + 0x380], rcx
0x7ff61fc19ff6  480fb7cc  movzx rcx, sp
0x7ff61fc19ffa  410fb7c9  movzx ecx, r9w
0x7ff61fc19ffe  48898588030000  mov qword ptr [rbp + 0x388], rax
0x7ff61fc1a005  0f95c1  setne cl
0x7ff61fc1a008  e900000000  jmp 0x7ff61fc1a00d
0x7ff61fc1a00d  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1a014  e900000000  jmp 0x7ff61fc1a019
0x7ff61fc1a019  e8e26976ff  call 0x7ff61f380a00
0x7ff61fc1a01e  80bda803000000  cmp byte ptr [rbp + 0x3a8], 0
0x7ff61fc1a025  e900000000  jmp 0x7ff61fc1a02a
0x7ff61fc1a02a  0f8450030000  je 0x7ff61fc1a380
0x7ff61fc1a030  488bbd80030000  mov rdi, qword ptr [rbp + 0x380]
0x7ff61fc1a037  4863c7  movsxd rax, edi
0x7ff61fc1a03a  6698  cbw 
0x7ff61fc1a03c  418ac7  mov al, r15b
0x7ff61fc1a03f  488b8588030000  mov rax, qword ptr [rbp + 0x388]
0x7ff61fc1a046  48897dc8  mov qword ptr [rbp - 0x38], rdi
0x7ff61fc1a04a  4963cb  movsxd rcx, r11d
0x7ff61fc1a04d  48c7c10d831dd3  mov rcx, 0xffffffffd31d830d
0x7ff61fc1a054  490f49cf  cmovns rcx, r15
0x7ff61fc1a058  488945d0  mov qword ptr [rbp - 0x30], rax
0x7ff61fc1a05c  410fbfce  movsx ecx, r14w
0x7ff61fc1a060  0f57f6  xorps xmm6, xmm6
0x7ff61fc1a063  660fc9  bswap cx
0x7ff61fc1a066  0f29b580030000  movaps xmmword ptr [rbp + 0x380], xmm6
0x7ff61fc1a06d  490fbfcf  movsx rcx, r15w
0x7ff61fc1a071  488d8d80030000  lea rcx, [rbp + 0x380]
0x7ff61fc1a078  e8836976ff  call 0x7ff61f380a00
0x7ff61fc1a07d  c7856408000000000000  mov dword ptr [rbp + 0x864], 0
0x7ff61fc1a087  66c1ee8b  shr si, 0x8b
0x7ff61fc1a08b  40d2ee  shr sil, cl
0x7ff61fc1a08e  0f29b5a0030000  movaps xmmword ptr [rbp + 0x3a0], xmm6
0x7ff61fc1a095  4c0fa3f6  bt rsi, r14
0x7ff61fc1a099  0f29b590030000  movaps xmmword ptr [rbp + 0x390], xmm6
0x7ff61fc1a0a0  48f7de  neg rsi
0x7ff61fc1a0a3  c1c6b8  rol esi, 0xb8
0x7ff61fc1a0a6  c1dea5  rcr esi, 0xa5
0x7ff61fc1a0a9  0f29b580030000  movaps xmmword ptr [rbp + 0x380], xmm6
0x7ff61fc1a0b0  0fb635751ae4ff  movzx esi, byte ptr [rip - 0x1be58b]
0x7ff61fc1a0b7  664185e1  test r9w, sp
0x7ff61fc1a0bb  443ac6  cmp r8b, sil
0x7ff61fc1a0be  4080fe01  cmp sil, 1
0x7ff61fc1a0c2  e900000000  jmp 0x7ff61fc1a0c7
0x7ff61fc1a0c7  0f853d030000  jne 0x7ff61fc1a40a
0x7ff61fc1a0cd  8b1d551ae4ff  mov ebx, dword ptr [rip - 0x1be5ab]
0x7ff61fc1a0d3  41f6d0  not r8b
0x7ff61fc1a0d6  6699  cwd 
0x7ff61fc1a0d8  48b9fcc37ce7cfa99f71  movabs rcx, 0x719fa9cfe77cc3fc
0x7ff61fc1a0e2  490fbfd7  movsx rdx, r15w
0x7ff61fc1a0e6  490fb7d5  movzx rdx, r13w
0x7ff61fc1a0ea  6687d2  xchg dx, dx
0x7ff61fc1a0ed  48bafbf1ad580a0df177  movabs rdx, 0x77f10d0a58adf1fb
0x7ff61fc1a0f7  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a0fe  e900000000  jmp 0x7ff61fc1a103
0x7ff61fc1a103  ff156f2de3ff  call qword ptr [rip - 0x1cd291]
0x7ff61fc1a109  44693013d83e15  imul r14d, dword ptr [rax], 0x153ed813
0x7ff61fc1a110  f6de  neg dh
0x7ff61fc1a112  b9d800df8a  mov ecx, 0x8adf00d8
0x7ff61fc1a117  4429f1  sub ecx, r14d
0x7ff61fc1a11a  31d9  xor ecx, ebx
0x7ff61fc1a11c  4502c2  add r8b, r10b
0x7ff61fc1a11f  bb2ad8459a  mov ebx, 0x9a45d82a
0x7ff61fc1a124  c0fa90  sar dl, 0x90
0x7ff61fc1a127  4429f3  sub ebx, r14d
0x7ff61fc1a12a  41f7d5  not r13d
0x7ff61fc1a12d  b8cdcccccc  mov eax, 0xcccccccd
0x7ff61fc1a132  41d2cd  ror r13b, cl
0x7ff61fc1a135  66410fbcd5  bsf dx, r13w
0x7ff61fc1a13a  41f7d0  not r8d
0x7ff61fc1a13d  480fafc3  imul rax, rbx
0x7ff61fc1a141  440fb7c7  movzx r8d, di
0x7ff61fc1a145  480fca  bswap rdx
0x7ff61fc1a148  48c1e823  shr rax, 0x23
0x7ff61fc1a14c  48d3d2  rcl rdx, cl
0x7ff61fc1a14f  01c0  add eax, eax
0x7ff61fc1a151  4c0fabd2  bts rdx, r10
0x7ff61fc1a155  8d0480  lea eax, [rax + rax*4]
0x7ff61fc1a158  89da  mov edx, ebx
0x7ff61fc1a15a  664181d03848  adc r8w, 0x4838
0x7ff61fc1a160  410fcd  bswap r13d
0x7ff61fc1a163  664181e088c8  and r8w, 0xc888
0x7ff61fc1a169  29c2  sub edx, eax
0x7ff61fc1a16b  6641c1edaa  shr r13w, 0xaa
0x7ff61fc1a170  442ac6  sub r8b, sil
0x7ff61fc1a173  448d4203  lea r8d, [rdx + 3]
0x7ff61fc1a177  443bef  cmp r13d, edi
0x7ff61fc1a17a  442aeb  sub r13b, bl
0x7ff61fc1a17d  f7d8  neg eax
0x7ff61fc1a17f  490fbaf594  btr r13, 0x94
0x7ff61fc1a184  83fa07  cmp edx, 7
0x7ff61fc1a187  8d4403f9  lea eax, [rbx + rax - 7]
0x7ff61fc1a18b  410f42c0  cmovb eax, r8d
0x7ff61fc1a18f  66450fbcc7  bsf r8w, r15w
0x7ff61fc1a194  fece  dec dh
0x7ff61fc1a196  83c065  add eax, 0x65
0x7ff61fc1a199  4c8d2d3829e3ff  lea r13, [rip - 0x1cd6c8]
0x7ff61fc1a1a0  480fb7d0  movzx rdx, ax
0x7ff61fc1a1a4  4963d5  movsxd rdx, r13d
0x7ff61fc1a1a7  480fca  bswap rdx
0x7ff61fc1a1aa  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a1b1  4899  cqo 
0x7ff61fc1a1b3  66410fb6d4  movzx dx, r12b
0x7ff61fc1a1b8  89da  mov edx, ebx
0x7ff61fc1a1ba  e900000000  jmp 0x7ff61fc1a1bf
0x7ff61fc1a1bf  41ff54c500  call qword ptr [r13 + rax*8]
0x7ff61fc1a1c4  4189c7  mov r15d, eax
0x7ff61fc1a1c7  48b9cbce9f4e1b43d198  movabs rcx, 0x98d1431b4e9fcecb
0x7ff61fc1a1d1  6699  cwd 
0x7ff61fc1a1d3  41f6d0  not r8b
0x7ff61fc1a1d6  450fb7c3  movzx r8d, r11w
0x7ff61fc1a1da  48ba578397cc1a0dd16f  movabs rdx, 0x6fd10d1acc978357
0x7ff61fc1a1e4  4c0fb7c1  movzx r8, cx
0x7ff61fc1a1e8  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a1ef  e900000000  jmp 0x7ff61fc1a1f4
0x7ff61fc1a1f4  ff158e2ce3ff  call qword ptr [rip - 0x1cd372]
0x7ff61fc1a1fa  446920418d1a5a  imul r12d, dword ptr [rax], 0x5a1a8d41
0x7ff61fc1a201  c0ce18  ror dh, 0x18
0x7ff61fc1a204  0f31  rdtsc 
0x7ff61fc1a206  418d8e8f6d32e1  lea ecx, [r14 - 0x1ecd9271]
0x7ff61fc1a20d  66410fbaf802  btc r8w, 2
0x7ff61fc1a213  490fb7c6  movzx rax, r14w
0x7ff61fc1a217  660fbdd4  bsr dx, sp
0x7ff61fc1a21b  89c8  mov eax, ecx
0x7ff61fc1a21d  6641c1c025  rol r8w, 0x25
0x7ff61fc1a222  4d0fb3c8  btr r8, r9
0x7ff61fc1a226  4869d085104208  imul rdx, rax, 0x8421085
0x7ff61fc1a22d  41d2f8  sar r8b, cl
0x7ff61fc1a230  4898  cdqe 
0x7ff61fc1a232  41d2f0  sal r8b, cl
0x7ff61fc1a235  48c1ea20  shr rdx, 0x20
0x7ff61fc1a239  458ac3  mov r8b, r11b
0x7ff61fc1a23c  453aec  cmp r13b, r12b
0x7ff61fc1a23f  89c8  mov eax, ecx
0x7ff61fc1a241  4184eb  test r11b, bpl
0x7ff61fc1a244  29d0  sub eax, edx
0x7ff61fc1a246  6641c1c823  ror r8w, 0x23
0x7ff61fc1a24b  d1e8  shr eax, 1
0x7ff61fc1a24d  41c0c012  rol r8b, 0x12
0x7ff61fc1a251  41f6d8  neg r8b
0x7ff61fc1a254  66450fa4e082  shld r8w, r12w, 0x82
0x7ff61fc1a25a  01d0  add eax, edx
0x7ff61fc1a25c  c1e804  shr eax, 4
0x7ff61fc1a25f  89c2  mov edx, eax
0x7ff61fc1a261  4084e6  test sil, spl
0x7ff61fc1a264  41c0d086  rcl r8b, 0x86
0x7ff61fc1a268  c1e205  shl edx, 5
0x7ff61fc1a26b  4981e0b91b88c3  and r8, 0xffffffffc3881bb9
0x7ff61fc1a272  29d0  sub eax, edx
0x7ff61fc1a274  41d3e8  shr r8d, cl
0x7ff61fc1a277  01c8  add eax, ecx
0x7ff61fc1a279  8d4801  lea ecx, [rax + 1]
0x7ff61fc1a27c  4489e2  mov edx, r12d
0x7ff61fc1a27f  490fbaf82e  btc r8, 0x2e
0x7ff61fc1a284  41f6c10c  test r9b, 0xc
0x7ff61fc1a288  d3e2  shl edx, cl
0x7ff61fc1a28a  4484e2  test dl, r12b
0x7ff61fc1a28d  66d3f1  sal cx, cl
0x7ff61fc1a290  f6d0  not al
0x7ff61fc1a292  410fa3c8  bt r8d, ecx
0x7ff61fc1a296  440fbfc2  movsx r8d, dx
0x7ff61fc1a29a  89c1  mov ecx, eax
0x7ff61fc1a29c  41d2c8  ror r8b, cl
0x7ff61fc1a29f  41d3ec  shr r12d, cl
0x7ff61fc1a2a2  4129df  sub r15d, ebx
0x7ff61fc1a2a5  4109d4  or r12d, edx
0x7ff61fc1a2a8  f5  cmc 
0x7ff61fc1a2a9  b8cdcccccc  mov eax, 0xcccccccd
0x7ff61fc1a2ae  4432c5  xor r8b, bpl
0x7ff61fc1a2b1  66d3f1  sal cx, cl
0x7ff61fc1a2b4  490fafc4  imul rax, r12
0x7ff61fc1a2b8  48c1e823  shr rax, 0x23
0x7ff61fc1a2bc  4402c7  add r8b, dil
0x7ff61fc1a2bf  01c0  add eax, eax
0x7ff61fc1a2c1  8d0480  lea eax, [rax + rax*4]
0x7ff61fc1a2c4  4489e1  mov ecx, r12d
0x7ff61fc1a2c7  29c1  sub ecx, eax
0x7ff61fc1a2c9  440fc1c2  xadd edx, r8d
0x7ff61fc1a2cd  8d5103  lea edx, [rcx + 3]
0x7ff61fc1a2d0  f7d8  neg eax
0x7ff61fc1a2d2  83f907  cmp ecx, 7
0x7ff61fc1a2d5  66410fc8  bswap r8w
0x7ff61fc1a2d9  418d4404f9  lea eax, [r12 + rax - 7]
0x7ff61fc1a2de  4c0fb7c3  movzx r8, bx
0x7ff61fc1a2e2  e905000000  jmp 0x7ff61fc1a2ec
0x7ff61fc1a2e7  66410fbec9  movsx cx, r9b
0x7ff61fc1a2ec  0f42c2  cmovb eax, edx
0x7ff61fc1a2ef  410fbfcd  movsx ecx, r13w
0x7ff61fc1a2f3  83c065  add eax, 0x65
0x7ff61fc1a2f6  410fb7d1  movzx edx, r9w
0x7ff61fc1a2fa  448ac0  mov r8b, al
0x7ff61fc1a2fd  66410fb6cc  movzx cx, r12b
0x7ff61fc1a302  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a309  b20f  mov dl, 0xf
0x7ff61fc1a30b  0fbfd6  movsx edx, si
0x7ff61fc1a30e  4489f9  mov ecx, r15d
0x7ff61fc1a311  4489e2  mov edx, r12d
0x7ff61fc1a314  e900000000  jmp 0x7ff61fc1a319
0x7ff61fc1a319  41ff54c500  call qword ptr [r13 + rax*8]
0x7ff61fc1a31e  4131c4  xor r12d, eax
0x7ff61fc1a321  41c0cda2  ror r13b, 0xa2
0x7ff61fc1a325  478d2c26  lea r13d, [r14 + r12]
0x7ff61fc1a329  6681ff11f2  cmp di, 0xf211
0x7ff61fc1a32e  4485fa  test edx, r15d
0x7ff61fc1a331  4181c5304a0d82  add r13d, 0x820d4a30
0x7ff61fc1a338  4585ed  test r13d, r13d
0x7ff61fc1a33b  e900000000  jmp 0x7ff61fc1a340
0x7ff61fc1a340  0f85f1000000  jne 0x7ff61fc1a437
0x7ff61fc1a346  488b05e317e4ff  mov rax, qword ptr [rip - 0x1be81d]
0x7ff61fc1a34d  e904000000  jmp 0x7ff61fc1a356
0x7ff61fc1a352  664485eb  test bx, r13w
0x7ff61fc1a356  4885c0  test rax, rax
0x7ff61fc1a359  e900000000  jmp 0x7ff61fc1a35e
0x7ff61fc1a35e  0f8407060000  je 0x7ff61fc1a96b
0x7ff61fc1a364  48b97719c9e81a3db157  movabs rcx, 0x57b13d1ae8c91977
0x7ff61fc1a36e  41f6c70a  test r15b, 0xa
0x7ff61fc1a372  f9  stc 
0x7ff61fc1a373  4831c8  xor rax, rcx
0x7ff61fc1a376  e900000000  jmp 0x7ff61fc1a37b
0x7ff61fc1a37b  e91c250000  jmp 0x7ff61fc1c89c
0x7ff61fc1a380  b918000000  mov ecx, 0x18
0x7ff61fc1a385  e900000000  jmp 0x7ff61fc1a38a
0x7ff61fc1a38a  e8e15094ff  call 0x7ff61f55f470
0x7ff61fc1a38f  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1a393  6681fc2814  cmp sp, 0x1428
0x7ff61fc1a398  4132d0  xor dl, r8b
0x7ff61fc1a39b  c74010df0af996  mov dword ptr [rax + 0x10], 0x96f90adf
0x7ff61fc1a3a2  66c740140701  mov word ptr [rax + 0x14], 0x107
0x7ff61fc1a3a8  0aec  or ch, ah
0x7ff61fc1a3aa  f6d9  neg cl
0x7ff61fc1a3ac  488d0dbd06d7ff  lea rcx, [rip - 0x28f943]
0x7ff61fc1a3b3  410fbdd6  bsr edx, r14d
0x7ff61fc1a3b7  488908  mov qword ptr [rax], rcx
0x7ff61fc1a3ba  4881da3250197c  sbb rdx, 0x7c195032
0x7ff61fc1a3c1  d3ca  ror edx, cl
0x7ff61fc1a3c3  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc1a3ca  66440facfa8b  shrd dx, r15w, 0x8b
0x7ff61fc1a3d0  488b9590030000  mov rdx, qword ptr [rbp + 0x390]
0x7ff61fc1a3d7  483b9598030000  cmp rdx, qword ptr [rbp + 0x398]
0x7ff61fc1a3de  e900000000  jmp 0x7ff61fc1a3e3
0x7ff61fc1a3e3  0f849f030000  je 0x7ff61fc1a788
0x7ff61fc1a3e9  48c785d003000000000000  mov qword ptr [rbp + 0x3d0], 0
0x7ff61fc1a3f4  f5  cmc 
0x7ff61fc1a3f5  488902  mov qword ptr [rdx], rax
0x7ff61fc1a3f8  4883859003000008  add qword ptr [rbp + 0x390], 8
0x7ff61fc1a400  e900000000  jmp 0x7ff61fc1a405
0x7ff61fc1a405  e99b030000  jmp 0x7ff61fc1a7a5
0x7ff61fc1a40a  b98a6c4d2f  mov ecx, 0x2f4d6c8a
0x7ff61fc1a40f  baad5ef0ac  mov edx, 0xacf05ead
0x7ff61fc1a414  e900000000  jmp 0x7ff61fc1a419
0x7ff61fc1a419  e83d9df6ff  call 0x7ff61fb8415b
0x7ff61fc1a41e  4189c5  mov r13d, eax
0x7ff61fc1a421  4180fb8c  cmp r11b, 0x8c
0x7ff61fc1a425  664585e9  test r9w, r13w
0x7ff61fc1a429  4585ed  test r13d, r13d
0x7ff61fc1a42c  e900000000  jmp 0x7ff61fc1a431
0x7ff61fc1a431  0f840fffffff  je 0x7ff61fc1a346
0x7ff61fc1a437  4539ed  cmp r13d, r13d
0x7ff61fc1a43a  0f94c0  sete al
0x7ff61fc1a43d  4084f0  test al, sil
0x7ff61fc1a440  e900000000  jmp 0x7ff61fc1a445
0x7ff61fc1a445  0f85ca020000  jne 0x7ff61fc1a715
0x7ff61fc1a44b  48b9fcc37ce7cfa99f71  movabs rcx, 0x719fa9cfe77cc3fc
0x7ff61fc1a455  448ac6  mov r8b, sil
0x7ff61fc1a458  440fbfc4  movsx r8d, sp
0x7ff61fc1a45c  4586c0  xchg r8b, r8b
0x7ff61fc1a45f  48bafbf1ad580a0df177  movabs rdx, 0x77f10d0a58adf1fb
0x7ff61fc1a469  66440fb6c1  movzx r8w, cl
0x7ff61fc1a46e  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a475  e900000000  jmp 0x7ff61fc1a47a
0x7ff61fc1a47a  ff15f829e3ff  call qword ptr [rip - 0x1cd608]
0x7ff61fc1a480  693013d83e15  imul esi, dword ptr [rax], 0x153ed813
0x7ff61fc1a486  4899  cqo 
0x7ff61fc1a488  4d0fbfc6  movsx r8, r14w
0x7ff61fc1a48c  48b9cbce9f4e1b43d198  movabs rcx, 0x98d1431b4e9fcecb
0x7ff61fc1a496  48ba578397cc1a0dd16f  movabs rdx, 0x6fd10d1acc978357
0x7ff61fc1a4a0  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a4a7  e900000000  jmp 0x7ff61fc1a4ac
0x7ff61fc1a4ac  ff15d629e3ff  call qword ptr [rip - 0x1cd62a]
0x7ff61fc1a4b2  8d8e8f6d32e1  lea ecx, [rsi - 0x1ecd9271]
0x7ff61fc1a4b8  66448bf3  mov r14w, bx
0x7ff61fc1a4bc  f9  stc 
0x7ff61fc1a4bd  440f46f1  cmovbe r14d, ecx
0x7ff61fc1a4c1  4589e9  mov r9d, r13d
0x7ff61fc1a4c4  41c1e000  shl r8d, 0
0x7ff61fc1a4c8  4180d68f  adc r14b, 0x8f
0x7ff61fc1a4cc  6910418d1a5a  imul edx, dword ptr [rax], 0x5a1a8d41
0x7ff61fc1a4d2  41c1d8b4  rcr r8d, 0xb4
0x7ff61fc1a4d6  4869c185104208  imul rax, rcx, 0x8421085
0x7ff61fc1a4dd  41c0e023  shl r8b, 0x23
0x7ff61fc1a4e1  48c1e820  shr rax, 0x20
0x7ff61fc1a4e5  450fc0ff  xadd r15b, r15b
0x7ff61fc1a4e9  d3db  rcr ebx, cl
0x7ff61fc1a4eb  49d3f8  sar r8, cl
0x7ff61fc1a4ee  29c1  sub ecx, eax
0x7ff61fc1a4f0  f8  clc 
0x7ff61fc1a4f1  66410fb3ce  btr r14w, cx
0x7ff61fc1a4f6  d1e9  shr ecx, 1
0x7ff61fc1a4f8  664503f6  add r14w, r14w
0x7ff61fc1a4fc  01c1  add ecx, eax
0x7ff61fc1a4fe  c1e904  shr ecx, 4
0x7ff61fc1a501  89c8  mov eax, ecx
0x7ff61fc1a503  41c0de06  rcr r14b, 6
0x7ff61fc1a507  d3eb  shr ebx, cl
0x7ff61fc1a509  6641f7d6  not r14w
0x7ff61fc1a50d  c1e005  shl eax, 5
0x7ff61fc1a510  29c1  sub ecx, eax
0x7ff61fc1a512  66410fbaffbd  btc r15w, 0xbd
0x7ff61fc1a518  f8  clc 
0x7ff61fc1a519  4181d71dcf3caa  adc r15d, 0xaa3ccf1d
0x7ff61fc1a520  8d040e  lea eax, [rsi + rcx]
0x7ff61fc1a523  058f6d32e1  add eax, 0xe1326d8f
0x7ff61fc1a528  8d4801  lea ecx, [rax + 1]
0x7ff61fc1a52b  4189d0  mov r8d, edx
0x7ff61fc1a52e  6641f7de  neg r14w
0x7ff61fc1a532  41d3e0  shl r8d, cl
0x7ff61fc1a535  4981f7bb22b984  xor r15, 0xffffffff84b922bb
0x7ff61fc1a53c  4129f1  sub r9d, esi
0x7ff61fc1a53f  41d2fe  sar r14b, cl
0x7ff61fc1a542  480fb7cc  movzx rcx, sp
0x7ff61fc1a546  4181c1d0b5f27d  add r9d, 0x7df2b5d0
0x7ff61fc1a54d  4080fc0a  cmp spl, 0xa
0x7ff61fc1a551  664185ef  test r15w, bp
0x7ff61fc1a555  450afe  or r15b, r14b
0x7ff61fc1a558  f6d0  not al
0x7ff61fc1a55a  89c1  mov ecx, eax
0x7ff61fc1a55c  d3e3  shl ebx, cl
0x7ff61fc1a55e  d3ea  shr edx, cl
0x7ff61fc1a560  480bdc  or rbx, rsp
0x7ff61fc1a563  4409c2  or edx, r8d
0x7ff61fc1a566  664503c6  add r8w, r14w
0x7ff61fc1a56a  66d3f3  sal bx, cl
0x7ff61fc1a56d  4131d1  xor r9d, edx
0x7ff61fc1a570  c0d5ba  rcl ch, 0xba
0x7ff61fc1a573  6641f7c5b392  test r13w, 0x92b3
0x7ff61fc1a579  66440fbefe  movsx r15w, sil
0x7ff61fc1a57e  bbcdcccccc  mov ebx, 0xcccccccd
0x7ff61fc1a583  4c85f1  test rcx, r14
0x7ff61fc1a586  66450fbdfc  bsr r15w, r12w
0x7ff61fc1a58b  4889d0  mov rax, rdx
0x7ff61fc1a58e  f5  cmc 
0x7ff61fc1a58f  6641c1c883  ror r8w, 0x83
0x7ff61fc1a594  480fafc3  imul rax, rbx
0x7ff61fc1a598  41c0d60d  rcl r14b, 0xd
0x7ff61fc1a59c  4c0facd1b9  shrd rcx, r10, 0xb9
0x7ff61fc1a5a1  d2c1  rol cl, cl
0x7ff61fc1a5a3  48c1e823  shr rax, 0x23
0x7ff61fc1a5a7  4113cd  adc ecx, r13d
0x7ff61fc1a5aa  01c0  add eax, eax
0x7ff61fc1a5ac  8d0480  lea eax, [rax + rax*4]
0x7ff61fc1a5af  4180d68f  adc r14b, 0x8f
0x7ff61fc1a5b3  66441bf8  sbb r15w, ax
0x7ff61fc1a5b7  89d1  mov ecx, edx
0x7ff61fc1a5b9  41d2c0  rol r8b, cl
0x7ff61fc1a5bc  490fce  bswap r14
0x7ff61fc1a5bf  66410fbafe1b  btc r14w, 0x1b
0x7ff61fc1a5c5  29c1  sub ecx, eax
0x7ff61fc1a5c7  66440fbdc4  bsr r8w, sp
0x7ff61fc1a5cc  f7d8  neg eax
0x7ff61fc1a5ce  66451bc1  sbb r8w, r9w
0x7ff61fc1a5d2  66440fbef2  movsx r14w, dl
0x7ff61fc1a5d7  83f909  cmp ecx, 9
0x7ff61fc1a5da  4c0fbff1  movsx r14, cx
0x7ff61fc1a5de  8d440266  lea eax, [rdx + rax + 0x66]
0x7ff61fc1a5e2  660fbecc  movsx cx, ah
0x7ff61fc1a5e6  66440fb6f8  movzx r15w, al
0x7ff61fc1a5eb  e900000000  jmp 0x7ff61fc1a5f0
0x7ff61fc1a5f0  41bf65000000  mov r15d, 0x65
0x7ff61fc1a5f6  458bc5  mov r8d, r13d
0x7ff61fc1a5f9  66410fce  bswap r14w
0x7ff61fc1a5fd  4c0fbff0  movsx r14, ax
0x7ff61fc1a601  410f44c7  cmove eax, r15d
0x7ff61fc1a605  4c8d352c20e3ff  lea r14, [rip - 0x1cdfd4]
0x7ff61fc1a60c  86cd  xchg ch, cl
0x7ff61fc1a60e  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a615  480fc9  bswap rcx
0x7ff61fc1a618  4963ce  movsxd rcx, r14d
0x7ff61fc1a61b  4489c9  mov ecx, r9d
0x7ff61fc1a61e  e900000000  jmp 0x7ff61fc1a623
0x7ff61fc1a623  41ff14c6  call qword ptr [r14 + rax*8]
0x7ff61fc1a627  ba2ad8459a  mov edx, 0x9a45d82a
0x7ff61fc1a62c  6681e98c75  sub cx, 0x758c
0x7ff61fc1a631  d2e1  shl cl, cl
0x7ff61fc1a633  29f2  sub edx, esi
0x7ff61fc1a635  41b108  mov r9b, 8
0x7ff61fc1a638  664181c08dca  add r8w, 0xca8d
0x7ff61fc1a63e  41d2f0  sal r8b, cl
0x7ff61fc1a641  01d0  add eax, edx
0x7ff61fc1a643  410fbfc8  movsx ecx, r8w
0x7ff61fc1a647  4523c7  and r8d, r15d
0x7ff61fc1a64a  480fafda  imul rbx, rdx
0x7ff61fc1a64e  d2f9  sar cl, cl
0x7ff61fc1a650  66a91503  test ax, 0x315
0x7ff61fc1a654  6641b9aa9a  mov r9w, 0x9aaa
0x7ff61fc1a659  48c1eb23  shr rbx, 0x23
0x7ff61fc1a65d  d2f5  sal ch, cl
0x7ff61fc1a65f  66450fb6c2  movzx r8w, r10b
0x7ff61fc1a664  48c7c11fce8ebb  mov rcx, 0xffffffffbb8ece1f
0x7ff61fc1a66b  01db  add ebx, ebx
0x7ff61fc1a66d  49c1d0a8  rcl r8, 0xa8
0x7ff61fc1a671  0fbaf92b  btc ecx, 0x2b
0x7ff61fc1a675  8d0c9b  lea ecx, [rbx + rbx*4]
0x7ff61fc1a678  4d0fbdc5  bsr r8, r13
0x7ff61fc1a67c  4189d0  mov r8d, edx
0x7ff61fc1a67f  4129c8  sub r8d, ecx
0x7ff61fc1a682  f9  stc 
0x7ff61fc1a683  f7d9  neg ecx
0x7ff61fc1a685  66450f4ccf  cmovl r9w, r15w
0x7ff61fc1a68a  41d2f1  sal r9b, cl
0x7ff61fc1a68d  441bcc  sbb r9d, esp
0x7ff61fc1a690  4183f809  cmp r8d, 9
0x7ff61fc1a694  448d4c0a66  lea r9d, [rdx + rcx + 0x66]
0x7ff61fc1a699  450f44cf  cmove r9d, r15d
0x7ff61fc1a69d  490fb7ca  movzx rcx, r10w
0x7ff61fc1a6a1  440f4cc4  cmovl r8d, esp
0x7ff61fc1a6a5  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a6ac  66410fb6ca  movzx cx, r10b
0x7ff61fc1a6b1  89c1  mov ecx, eax
0x7ff61fc1a6b3  e900000000  jmp 0x7ff61fc1a6b8
0x7ff61fc1a6b8  43ff14ce  call qword ptr [r14 + r9*8]
0x7ff61fc1a6bc  b9d800df8a  mov ecx, 0x8adf00d8
0x7ff61fc1a6c1  6641d3cf  ror r15w, cl
0x7ff61fc1a6c5  490fbae732  bt r15, 0x32
0x7ff61fc1a6ca  41c0c736  rol r15b, 0x36
0x7ff61fc1a6ce  29f1  sub ecx, esi
0x7ff61fc1a6d0  41c0d7b6  rcl r15b, 0xb6
0x7ff61fc1a6d4  f9  stc 
0x7ff61fc1a6d5  31c8  xor eax, ecx
0x7ff61fc1a6d7  443aee  cmp r13b, sil
0x7ff61fc1a6da  e905000000  jmp 0x7ff61fc1a6e4
0x7ff61fc1a6df  66410fabf7  bts r15w, si
0x7ff61fc1a6e4  48b90000000001000000  movabs rcx, 0x100000000
0x7ff61fc1a6ee  450fb3ef  btr r15d, r13d
0x7ff61fc1a6f2  664181d725fb  adc r15w, 0xfb25
0x7ff61fc1a6f8  4809c1  or rcx, rax
0x7ff61fc1a6fb  452bfd  sub r15d, r13d
0x7ff61fc1a6fe  4d0fbcf8  bsf r15, r8
0x7ff61fc1a702  48890d1f14e4ff  mov qword ptr [rip - 0x1bebe1], rcx
0x7ff61fc1a709  41c0e7b2  shl r15b, 0xb2
0x7ff61fc1a70d  6641d3c7  rol r15w, cl
0x7ff61fc1a711  49c1d73f  rcl r15, 0x3f
0x7ff61fc1a715  4c8b3d3413e4ff  mov r15, qword ptr [rip - 0x1beccc]
0x7ff61fc1a71c  f5  cmc 
0x7ff61fc1a71d  4d85ff  test r15, r15
0x7ff61fc1a720  e900000000  jmp 0x7ff61fc1a725
0x7ff61fc1a725  0f8412010000  je 0x7ff61fc1a83d
0x7ff61fc1a72b  488b1d2e13e4ff  mov rbx, qword ptr [rip - 0x1becd2]
0x7ff61fc1a732  80fb2d  cmp bl, 0x2d
0x7ff61fc1a735  482b1d1c13e4ff  sub rbx, qword ptr [rip - 0x1bece4]
0x7ff61fc1a73c  66410fbafea2  btc r14w, 0xa2
0x7ff61fc1a742  85c3  test ebx, eax
0x7ff61fc1a744  664181f614ff  xor r14w, 0xff14
0x7ff61fc1a74a  48c1eb03  shr rbx, 3
0x7ff61fc1a74e  66410fbae61b  bt r14w, 0x1b
0x7ff61fc1a754  4189de  mov r14d, ebx
0x7ff61fc1a757  66413bef  cmp bp, r15w
0x7ff61fc1a75b  e900000000  jmp 0x7ff61fc1a760
0x7ff61fc1a760  4183ee01  sub r14d, 1
0x7ff61fc1a764  e900000000  jmp 0x7ff61fc1a769
0x7ff61fc1a769  0f83df000000  jae 0x7ff61fc1a84e
0x7ff61fc1a76f  4c89f9  mov rcx, r15
0x7ff61fc1a772  e900000000  jmp 0x7ff61fc1a777
0x7ff61fc1a777  e8f46f63ff  call 0x7ff61f251770
0x7ff61fc1a77c  89c1  mov ecx, eax
0x7ff61fc1a77e  e900000000  jmp 0x7ff61fc1a783
0x7ff61fc1a783  e96b010000  jmp 0x7ff61fc1a8f3
0x7ff61fc1a788  488d8d88030000  lea rcx, [rbp + 0x388]
0x7ff61fc1a78f  410fc8  bswap r8d
0x7ff61fc1a792  448ac5  mov r8b, bpl
0x7ff61fc1a795  450f4cc4  cmovl r8d, r12d
0x7ff61fc1a799  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1a7a0  e8cbad60ff  call 0x7ff61f225570
0x7ff61fc1a7a5  488b8dd0030000  mov rcx, qword ptr [rbp + 0x3d0]
0x7ff61fc1a7ac  f8  clc 
0x7ff61fc1a7ad  e900000000  jmp 0x7ff61fc1a7b2
0x7ff61fc1a7b2  4885c9  test rcx, rcx
0x7ff61fc1a7b5  e900000000  jmp 0x7ff61fc1a7ba
0x7ff61fc1a7ba  0f8412000000  je 0x7ff61fc1a7d2
0x7ff61fc1a7c0  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1a7c3  4963d0  movsxd rdx, r8d
0x7ff61fc1a7c6  ba01000000  mov edx, 1
0x7ff61fc1a7cb  e900000000  jmp 0x7ff61fc1a7d0
0x7ff61fc1a7d0  ff10  call qword ptr [rax]
0x7ff61fc1a7d2  488bb598030000  mov rsi, qword ptr [rbp + 0x398]
0x7ff61fc1a7d9  0f57c0  xorps xmm0, xmm0
0x7ff61fc1a7dc  4c8bbda0030000  mov r15, qword ptr [rbp + 0x3a0]
0x7ff61fc1a7e3  0f118598030000  movups xmmword ptr [rbp + 0x398], xmm0
0x7ff61fc1a7ea  4d0fbfe9  movsx r13, r9w
0x7ff61fc1a7ee  660fb6cc  movzx cx, ah
0x7ff61fc1a7f2  4c8ba588030000  mov r12, qword ptr [rbp + 0x388]
0x7ff61fc1a7f9  4963cc  movsxd rcx, r12d
0x7ff61fc1a7fc  4c8bad90030000  mov r13, qword ptr [rbp + 0x390]
0x7ff61fc1a803  0fbfca  movsx ecx, dx
0x7ff61fc1a806  b18c  mov cl, 0x8c
0x7ff61fc1a808  0f118588030000  movups xmmword ptr [rbp + 0x388], xmm0
0x7ff61fc1a80f  e909000000  jmp 0x7ff61fc1a81d
0x7ff61fc1a814  490fbfcd  movsx rcx, r13w
0x7ff61fc1a818  66410fbecd  movsx cx, r13b
0x7ff61fc1a81d  488d8d80030000  lea rcx, [rbp + 0x380]
0x7ff61fc1a824  e8d76176ff  call 0x7ff61f380a00
0x7ff61fc1a829  c685f803000000  mov byte ptr [rbp + 0x3f8], 0
0x7ff61fc1a830  4531f6  xor r14d, r14d
0x7ff61fc1a833  e900000000  jmp 0x7ff61fc1a838
0x7ff61fc1a838  e9ec220000  jmp 0x7ff61fc1cb29
0x7ff61fc1a83d  488b051412e4ff  mov rax, qword ptr [rip - 0x1bedec]
0x7ff61fc1a844  e900000000  jmp 0x7ff61fc1a849
0x7ff61fc1a849  e9c6000000  jmp 0x7ff61fc1a914
0x7ff61fc1a84e  4c89f9  mov rcx, r15
0x7ff61fc1a851  e900000000  jmp 0x7ff61fc1a856
0x7ff61fc1a856  e8156f63ff  call 0x7ff61f251770
0x7ff61fc1a85b  89c1  mov ecx, eax
0x7ff61fc1a85d  89de  mov esi, ebx
0x7ff61fc1a85f  e904000000  jmp 0x7ff61fc1a868
0x7ff61fc1a864  4180fe29  cmp r14b, 0x29
0x7ff61fc1a868  480fafce  imul rcx, rsi
0x7ff61fc1a86c  66a996d6  test ax, 0xd696
0x7ff61fc1a870  4139ce  cmp r14d, ecx
0x7ff61fc1a873  e900000000  jmp 0x7ff61fc1a878
0x7ff61fc1a878  0f8266000000  jb 0x7ff61fc1a8e4
0x7ff61fc1a87e  89d8  mov eax, ebx
0x7ff61fc1a880  66f7c6bfe3  test si, 0xe3bf
0x7ff61fc1a885  f5  cmc 
0x7ff61fc1a886  f7d8  neg eax
0x7ff61fc1a888  f5  cmc 
0x7ff61fc1a889  2bd2  sub edx, edx
0x7ff61fc1a88b  81fc2cb68af3  cmp esp, 0xf38ab62c
0x7ff61fc1a891  f7f3  div ebx
0x7ff61fc1a893  443ad0  cmp r10b, al
0x7ff61fc1a896  39ca  cmp edx, ecx
0x7ff61fc1a898  0f8646000000  jbe 0x7ff61fc1a8e4
0x7ff61fc1a89e  4189d4  mov r12d, edx
0x7ff61fc1a8a1  66b93534  mov cx, 0x3435
0x7ff61fc1a8a5  6666662e0f1f840000000000  nop word ptr cs:[rax + rax]
0x7ff61fc1a8b1  0fbfce  movsx ecx, si
0x7ff61fc1a8b4  410f49ca  cmovns ecx, r10d
0x7ff61fc1a8b8  0f98c5  sets ch
0x7ff61fc1a8bb  4c89f9  mov rcx, r15
0x7ff61fc1a8be  e900000000  jmp 0x7ff61fc1a8c3
0x7ff61fc1a8c3  e8a86e63ff  call 0x7ff61f251770
0x7ff61fc1a8c8  89c1  mov ecx, eax
0x7ff61fc1a8ca  41f6c03c  test r8b, 0x3c
0x7ff61fc1a8ce  4080fc14  cmp spl, 0x14
0x7ff61fc1a8d2  480fafce  imul rcx, rsi
0x7ff61fc1a8d6  4139cc  cmp r12d, ecx
0x7ff61fc1a8d9  e900000000  jmp 0x7ff61fc1a8de
0x7ff61fc1a8de  0f87d7ffffff  ja 0x7ff61fc1a8bb
0x7ff61fc1a8e4  48c1e920  shr rcx, 0x20
0x7ff61fc1a8e8  f6c115  test cl, 0x15
0x7ff61fc1a8eb  41c1c00f  rol r8d, 0xf
0x7ff61fc1a8ef  41c0f012  sal r8b, 0x12
0x7ff61fc1a8f3  4863c1  movsxd rax, ecx
0x7ff61fc1a8f6  49d3d8  rcr r8, cl
0x7ff61fc1a8f9  4d0fb7d1  movzx r10, r9w
0x7ff61fc1a8fd  664181fd3c09  cmp r13w, 0x93c
0x7ff61fc1a903  48c1e003  shl rax, 3
0x7ff61fc1a907  0fbdc9  bsr ecx, ecx
0x7ff61fc1a90a  4803054711e4ff  add rax, qword ptr [rip - 0x1beeb9]
0x7ff61fc1a911  f9  stc 
0x7ff61fc1a912  3aec  cmp ch, ah
0x7ff61fc1a914  488b18  mov rbx, qword ptr [rax]
0x7ff61fc1a917  41c0f23a  sal r10b, 0x3a
0x7ff61fc1a91b  4c8d8580030000  lea r8, [rbp + 0x380]
0x7ff61fc1a922  488d8d64080000  lea rcx, [rbp + 0x864]
0x7ff61fc1a929  66c1e8b8  shr ax, 0xb8
0x7ff61fc1a92d  480fc1c0  xadd rax, rax
0x7ff61fc1a931  4489e8  mov eax, r13d
0x7ff61fc1a934  6641d3f2  sal r10w, cl
0x7ff61fc1a938  4989fa  mov r10, rdi
0x7ff61fc1a93b  66440fbcc9  bsf r9w, cx
0x7ff61fc1a940  31d2  xor edx, edx
0x7ff61fc1a942  41b930000000  mov r9d, 0x30
0x7ff61fc1a948  e900000000  jmp 0x7ff61fc1a94d
0x7ff61fc1a94d  4883ec30  sub rsp, 0x30
0x7ff61fc1a951  48894c2420  mov qword ptr [rsp + 0x20], rcx
0x7ff61fc1a956  e900000000  jmp 0x7ff61fc1a95b
0x7ff61fc1a95b  ffd3  call rbx
0x7ff61fc1a95d  4883c430  add rsp, 0x30
0x7ff61fc1a961  e900000000  jmp 0x7ff61fc1a966
0x7ff61fc1a966  e9691f0000  jmp 0x7ff61fc1c8d4
0x7ff61fc1a96b  65488b042560000000  mov rax, qword ptr gs:[0x60]
0x7ff61fc1a974  6687d6  xchg si, dx
0x7ff61fc1a977  488b7818  mov rdi, qword ptr [rax + 0x18]
0x7ff61fc1a97b  e903000000  jmp 0x7ff61fc1a983
0x7ff61fc1a980  458bc3  mov r8d, r11d
0x7ff61fc1a983  488d7720  lea rsi, [rdi + 0x20]
0x7ff61fc1a987  4c8b7720  mov r14, qword ptr [rdi + 0x20]
0x7ff61fc1a98b  66450fb6c4  movzx r8w, r12b
0x7ff61fc1a990  e900000000  jmp 0x7ff61fc1a995
0x7ff61fc1a995  498d56f0  lea rdx, [r14 - 0x10]
0x7ff61fc1a999  410f9cc0  setl r8b
0x7ff61fc1a99d  488d9d80050000  lea rbx, [rbp + 0x580]
0x7ff61fc1a9a4  66450fb6c7  movzx r8w, r15b
0x7ff61fc1a9a9  41f6d0  not r8b
0x7ff61fc1a9ac  41b898000000  mov r8d, 0x98
0x7ff61fc1a9b2  0f94c1  sete cl
0x7ff61fc1a9b5  418bcf  mov ecx, r15d
0x7ff61fc1a9b8  480fbfc8  movsx rcx, ax
0x7ff61fc1a9bc  4889d9  mov rcx, rbx
0x7ff61fc1a9bf  e900000000  jmp 0x7ff61fc1a9c4
0x7ff61fc1a9c4  e84766c5ff  call 0x7ff61f871010
0x7ff61fc1a9c9  4883c710  add rdi, 0x10
0x7ff61fc1a9cd  440fb7fe  movzx r15d, si
0x7ff61fc1a9d1  66450fbec6  movsx r8w, r14b
0x7ff61fc1a9d6  4c8dbd30060000  lea r15, [rbp + 0x630]
0x7ff61fc1a9dd  410fbfc8  movsx ecx, r8w
0x7ff61fc1a9e1  f7d2  not edx
0x7ff61fc1a9e3  99  cdq 
0x7ff61fc1a9e4  41b898000000  mov r8d, 0x98
0x7ff61fc1a9ea  660fbece  movsx cx, dh
0x7ff61fc1a9ee  480fb7d0  movzx rdx, ax
0x7ff61fc1a9f2  4963ca  movsxd rcx, r10d
0x7ff61fc1a9f5  4c89f9  mov rcx, r15
0x7ff61fc1a9f8  480fca  bswap rdx
0x7ff61fc1a9fb  0f98c2  sets dl
0x7ff61fc1a9fe  4889fa  mov rdx, rdi
0x7ff61fc1aa01  e80a66c5ff  call 0x7ff61f871010
0x7ff61fc1aa06  4c89b5d8030000  mov qword ptr [rbp + 0x3d8], r14
0x7ff61fc1aa0d  490fbfd5  movsx rdx, r13w
0x7ff61fc1aa11  4899  cqo 
0x7ff61fc1aa13  66410fc8  bswap r8w
0x7ff61fc1aa17  488d8de0030000  lea rcx, [rbp + 0x3e0]
0x7ff61fc1aa1e  41b898000000  mov r8d, 0x98
0x7ff61fc1aa24  480fb7d1  movzx rdx, cx
0x7ff61fc1aa28  4889da  mov rdx, rbx
0x7ff61fc1aa2b  e900000000  jmp 0x7ff61fc1aa30
0x7ff61fc1aa30  e8db65c5ff  call 0x7ff61f871010
0x7ff61fc1aa35  c6857804000001  mov byte ptr [rbp + 0x478], 1
0x7ff61fc1aa3c  660f44d1  cmove dx, cx
0x7ff61fc1aa40  99  cdq 
0x7ff61fc1aa41  4889b588040000  mov qword ptr [rbp + 0x488], rsi
0x7ff61fc1aa48  410fbfd3  movsx edx, r11w
0x7ff61fc1aa4c  66410fbecc  movsx cx, r12b
0x7ff61fc1aa51  488d8d90040000  lea rcx, [rbp + 0x490]
0x7ff61fc1aa58  410fb7d0  movzx edx, r8w
0x7ff61fc1aa5c  66440f42c5  cmovb r8w, bp
0x7ff61fc1aa61  4d0fbfc2  movsx r8, r10w
0x7ff61fc1aa65  41b898000000  mov r8d, 0x98
0x7ff61fc1aa6b  0f93c6  setae dh
0x7ff61fc1aa6e  66400fb6d4  movzx dx, spl
0x7ff61fc1aa73  4c89fa  mov rdx, r15
0x7ff61fc1aa76  e900000000  jmp 0x7ff61fc1aa7b
0x7ff61fc1aa7b  e89065c5ff  call 0x7ff61f871010
0x7ff61fc1aa80  c6852805000001  mov byte ptr [rbp + 0x528], 1
0x7ff61fc1aa87  488d9530050000  lea rdx, [rbp + 0x530]
0x7ff61fc1aa8e  f8  clc 
0x7ff61fc1aa8f  4985e3  test r11, rsp
0x7ff61fc1aa92  c7853005000000000000  mov dword ptr [rbp + 0x530], 0
0x7ff61fc1aa9c  4881fb3a0e2ce7  cmp rbx, -0x18d3f1c6
0x7ff61fc1aaa3  31c9  xor ecx, ecx
0x7ff61fc1aaa5  452bc0  sub r8d, r8d
0x7ff61fc1aaa8  e8f6d878ff  call 0x7ff61f3a83a3
0x7ff61fc1aaad  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc1aab4  4d0fbfc7  movsx r8, r15w
0x7ff61fc1aab8  4486c2  xchg dl, r8b
0x7ff61fc1aabb  410fb7d5  movzx edx, r13w
0x7ff61fc1aabf  488d95d0030000  lea rdx, [rbp + 0x3d0]
0x7ff61fc1aac6  4d0f4ac7  cmovp r8, r15
0x7ff61fc1aaca  440fbfc1  movsx r8d, cx
0x7ff61fc1aace  41b860010000  mov r8d, 0x160
0x7ff61fc1aad4  e901000000  jmp 0x7ff61fc1aada
0x7ff61fc1aad9  00e8  add al, ch
0x7ff61fc1aadb  3165c5  xor dword ptr [rbp - 0x3b], esp
0x7ff61fc1aade  ff8b85300500  dec dword ptr [rbx + 0x53085]
0x7ff61fc1aae4  0041d2  add byte ptr [rcx - 0x2e], al
0x7ff61fc1aae7  c4  .byte 0xc4
0x7ff61fc1aae8  898568020000  mov dword ptr [rbp + 0x268], eax
0x7ff61fc1aaee  66453bfc  cmp r15w, r12w
0x7ff61fc1aaf2  66c1e9a3  shr cx, 0xa3
0x7ff61fc1aaf6  488b8508010000  mov rax, qword ptr [rbp + 0x108]
0x7ff61fc1aafd  41d2fe  sar r14b, cl
0x7ff61fc1ab00  660fbed9  movsx bx, cl
0x7ff61fc1ab04  6681d398d0  adc bx, 0xd098
0x7ff61fc1ab09  488945c0  mov qword ptr [rbp - 0x40], rax
0x7ff61fc1ab0d  4c8bad10010000  mov r13, qword ptr [rbp + 0x110]
0x7ff61fc1ab14  66c1c397  rol bx, 0x97
0x7ff61fc1ab18  488b8518010000  mov rax, qword ptr [rbp + 0x118]
0x7ff61fc1ab1f  401afc  sbb dil, spl
0x7ff61fc1ab22  ffc1  inc ecx
0x7ff61fc1ab24  0f98c5  sets ch
0x7ff61fc1ab27  48898520060000  mov qword ptr [rbp + 0x620], rax
0x7ff61fc1ab2e  66440fb6f5  movzx r14w, bpl
0x7ff61fc1ab33  66c1ce23  ror si, 0x23
0x7ff61fc1ab37  4112de  adc bl, r14b
0x7ff61fc1ab3a  488b8520010000  mov rax, qword ptr [rbp + 0x120]
0x7ff61fc1ab41  48d3e2  shl rdx, cl
0x7ff61fc1ab44  48c1ff15  sar rdi, 0x15
0x7ff61fc1ab48  4d0fbfe0  movsx r12, r8w
0x7ff61fc1ab4c  48898528060000  mov qword ptr [rbp + 0x628], rax
0x7ff61fc1ab53  4022ce  and cl, sil
0x7ff61fc1ab56  40c0dea9  rcr sil, 0xa9
0x7ff61fc1ab5a  488b8528010000  mov rax, qword ptr [rbp + 0x128]
0x7ff61fc1ab61  66d3d9  rcr cx, cl
0x7ff61fc1ab64  f5  cmc 
0x7ff61fc1ab65  0f108530010000  movups xmm0, xmmword ptr [rbp + 0x130]
0x7ff61fc1ab6c  6641c1c4a9  rol r12w, 0xa9
0x7ff61fc1ab71  66d3da  rcr dx, cl
0x7ff61fc1ab74  4803df  add rbx, rdi
0x7ff61fc1ab77  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc1ab7e  410fbfce  movsx ecx, r14w
0x7ff61fc1ab82  0f108540010000  movups xmm0, xmmword ptr [rbp + 0x140]
0x7ff61fc1ab89  66443bee  cmp r13w, si
0x7ff61fc1ab8d  0f2985e0030000  movaps xmmword ptr [rbp + 0x3e0], xmm0
0x7ff61fc1ab94  80dbb1  sbb bl, 0xb1
0x7ff61fc1ab97  66410fabfc  bts r12w, di
0x7ff61fc1ab9c  0f108550010000  movups xmm0, xmmword ptr [rbp + 0x150]
0x7ff61fc1aba3  661bc9  sbb cx, cx
0x7ff61fc1aba6  66410fabdc  bts r12w, bx
0x7ff61fc1abab  440facd600  shrd esi, r10d, 0
0x7ff61fc1abb0  0f2985f0030000  movaps xmmword ptr [rbp + 0x3f0], xmm0
0x7ff61fc1abb7  66ffcb  dec bx
0x7ff61fc1abba  4080e6b6  and sil, 0xb6
0x7ff61fc1abbe  0f108560010000  movups xmm0, xmmword ptr [rbp + 0x160]
0x7ff61fc1abc5  0f298500040000  movaps xmmword ptr [rbp + 0x400], xmm0
0x7ff61fc1abcc  f8  clc 
0x7ff61fc1abcd  0fb7bd70010000  movzx edi, word ptr [rbp + 0x170]
0x7ff61fc1abd4  8b8d72010000  mov ecx, dword ptr [rbp + 0x172]
0x7ff61fc1abda  f5  cmc 
0x7ff61fc1abdb  0fbfdb  movsx ebx, bx
0x7ff61fc1abde  66451bf7  sbb r14w, r15w
0x7ff61fc1abe2  898d6c080000  mov dword ptr [rbp + 0x86c], ecx
0x7ff61fc1abe8  48d3d1  rcl rcx, cl
0x7ff61fc1abeb  f5  cmc 
0x7ff61fc1abec  0fb78d76010000  movzx ecx, word ptr [rbp + 0x176]
0x7ff61fc1abf3  c0feb5  sar dh, 0xb5
0x7ff61fc1abf6  66898d70080000  mov word ptr [rbp + 0x870], cx
0x7ff61fc1abfd  66440fa4ce05  shld si, r9w, 5
0x7ff61fc1ac03  0fb7f3  movzx esi, bx
0x7ff61fc1ac06  41f6c52a  test r13b, 0x2a
0x7ff61fc1ac0a  488b8d78010000  mov rcx, qword ptr [rbp + 0x178]
0x7ff61fc1ac11  41d2f6  sal r14b, cl
0x7ff61fc1ac14  440fbcf4  bsf r14d, esp
0x7ff61fc1ac18  48898d38080000  mov qword ptr [rbp + 0x838], rcx
0x7ff61fc1ac1f  d3d2  rcl edx, cl
0x7ff61fc1ac21  41fecc  dec r12b
0x7ff61fc1ac24  0f108580010000  movups xmm0, xmmword ptr [rbp + 0x180]
0x7ff61fc1ac2b  d2ed  shr ch, cl
0x7ff61fc1ac2d  d2ce  ror dh, cl
0x7ff61fc1ac2f  6681d69b63  adc si, 0x639b
0x7ff61fc1ac34  0f108d90010000  movups xmm1, xmmword ptr [rbp + 0x190]
0x7ff61fc1ac3b  66ffce  dec si
0x7ff61fc1ac3e  f9  stc 
0x7ff61fc1ac3f  0f1095a0010000  movups xmm2, xmmword ptr [rbp + 0x1a0]
0x7ff61fc1ac46  4963d0  movsxd rdx, r8d
0x7ff61fc1ac49  410fce  bswap r14d
0x7ff61fc1ac4c  66450fabde  bts r14w, r11w
0x7ff61fc1ac51  0f2995a0050000  movaps xmmword ptr [rbp + 0x5a0], xmm2
0x7ff61fc1ac58  660fabc3  bts bx, ax
0x7ff61fc1ac5c  400add  or bl, bpl
0x7ff61fc1ac5f  41d3fc  sar r12d, cl
0x7ff61fc1ac62  0f298d90050000  movaps xmmword ptr [rbp + 0x590], xmm1
0x7ff61fc1ac69  66410fb6f7  movzx si, r15b
0x7ff61fc1ac6e  d2fb  sar bl, cl
0x7ff61fc1ac70  0f298580050000  movaps xmmword ptr [rbp + 0x580], xmm0
0x7ff61fc1ac77  c1dbbe  rcr ebx, 0xbe
0x7ff61fc1ac7a  87ca  xchg edx, ecx
0x7ff61fc1ac7c  0fb69db0010000  movzx ebx, byte ptr [rbp + 0x1b0]
0x7ff61fc1ac83  664181dc2b7d  sbb r12w, 0x7d2b
0x7ff61fc1ac89  450fbfe0  movsx r12d, r8w
0x7ff61fc1ac8d  8b8db1010000  mov ecx, dword ptr [rbp + 0x1b1]
0x7ff61fc1ac93  4502f7  add r14b, r15b
0x7ff61fc1ac96  8b95b4010000  mov edx, dword ptr [rbp + 0x1b4]
0x7ff61fc1ac9c  4402e4  add r12b, spl
0x7ff61fc1ac9f  8995cb000000  mov dword ptr [rbp + 0xcb], edx
0x7ff61fc1aca5  66410fbaf6b1  btr r14w, 0xb1
0x7ff61fc1acab  898dc8000000  mov dword ptr [rbp + 0xc8], ecx
0x7ff61fc1acb1  66410fbafc8e  btc r12w, 0x8e
0x7ff61fc1acb7  488bb5c0010000  mov rsi, qword ptr [rbp + 0x1c0]
0x7ff61fc1acbe  440fbfe6  movsx r12d, si
0x7ff61fc1acc2  4981e42e463135  and r12, 0x3531462e
0x7ff61fc1acc9  440fb6b560020000  movzx r14d, byte ptr [rbp + 0x260]
0x7ff61fc1acd1  41c0fcbf  sar r12b, 0xbf
0x7ff61fc1acd5  4c8d256481d7ff  lea r12, [rip - 0x287e9c]
0x7ff61fc1acdc  4488b548080000  mov byte ptr [rbp + 0x848], r14b
0x7ff61fc1ace3  4080fd29  cmp bpl, 0x29
0x7ff61fc1ace7  663bf1  cmp si, cx
0x7ff61fc1acea  f9  stc 
0x7ff61fc1aceb  4889b508070000  mov qword ptr [rbp + 0x708], rsi
0x7ff61fc1acf2  4180fb12  cmp r11b, 0x12
0x7ff61fc1acf6  f8  clc 
0x7ff61fc1acf7  f9  stc 
0x7ff61fc1acf8  48898510070000  mov qword ptr [rbp + 0x710], rax
0x7ff61fc1acff  c0d8a2  rcr al, 0xa2
0x7ff61fc1ad02  4939f5  cmp r13, rsi
0x7ff61fc1ad05  e900000000  jmp 0x7ff61fc1ad0a
0x7ff61fc1ad0a  0f95c0  setne al
0x7ff61fc1ad0d  4484ef  test dil, r13b
0x7ff61fc1ad10  f5  cmc 
0x7ff61fc1ad11  6641f7c0bd10  test r8w, 0x10bd
0x7ff61fc1ad17  4420f0  and al, r14b
0x7ff61fc1ad1a  f9  stc 
0x7ff61fc1ad1b  4d85e8  test r8, r13
0x7ff61fc1ad1e  8885d8020000  mov byte ptr [rbp + 0x2d8], al
0x7ff61fc1ad24  0fb7c7  movzx eax, di
0x7ff61fc1ad27  48898518060000  mov qword ptr [rbp + 0x618], rax
0x7ff61fc1ad2e  f9  stc 
0x7ff61fc1ad2f  d1e8  shr eax, 1
0x7ff61fc1ad31  4180f925  cmp r9b, 0x25
0x7ff61fc1ad35  e900000000  jmp 0x7ff61fc1ad3a
0x7ff61fc1ad3a  48898578070000  mov qword ptr [rbp + 0x778], rax
0x7ff61fc1ad41  80cc23  or ah, 0x23
0x7ff61fc1ad44  89f8  mov eax, edi
0x7ff61fc1ad46  f8  clc 
0x7ff61fc1ad47  25feff0000  and eax, 0xfffe
0x7ff61fc1ad4c  f8  clc 
0x7ff61fc1ad4d  e900000000  jmp 0x7ff61fc1ad52
0x7ff61fc1ad52  488985e8020000  mov qword ptr [rbp + 0x2e8], rax
0x7ff61fc1ad59  664585ee  test r14w, r13w
0x7ff61fc1ad5d  f5  cmc 
0x7ff61fc1ad5e  89bd74080000  mov dword ptr [rbp + 0x874], edi
0x7ff61fc1ad64  f5  cmc 
0x7ff61fc1ad65  f8  clc 
0x7ff61fc1ad66  4c89ad40080000  mov qword ptr [rbp + 0x840], r13
0x7ff61fc1ad6d  e902000000  jmp 0x7ff61fc1ad74
0x7ff61fc1ad72  f8  clc 
0x7ff61fc1ad73  f9  stc 
0x7ff61fc1ad74  662e0f1f840000000000  nop word ptr cs:[rax + rax]
0x7ff61fc1ad7e  e900000000  jmp 0x7ff61fc1ad83
0x7ff61fc1ad83  f6c301  test bl, 1
0x7ff61fc1ad86  e900000000  jmp 0x7ff61fc1ad8b
0x7ff61fc1ad8b  0f8450000000  je 0x7ff61fc1ade1
0x7ff61fc1ad91  4939f5  cmp r13, rsi
0x7ff61fc1ad94  e900000000  jmp 0x7ff61fc1ad99
0x7ff61fc1ad99  0f8410160000  je 0x7ff61fc1c3af
0x7ff61fc1ad9f  c6857803000000  mov byte ptr [rbp + 0x378], 0
0x7ff61fc1ada6  c6855006000000  mov byte ptr [rbp + 0x650], 0
0x7ff61fc1adad  6683ff02  cmp di, 2
0x7ff61fc1adb1  e900000000  jmp 0x7ff61fc1adb6
0x7ff61fc1adb6  0f836a000000  jae 0x7ff61fc1ae26
0x7ff61fc1adbc  b807000000  mov eax, 7
0x7ff61fc1adc1  e901000000  jmp 0x7ff61fc1adc7
0x7ff61fc1adc6  f5  cmc 
0x7ff61fc1adc7  2bc9  sub ecx, ecx
0x7ff61fc1adc9  f5  cmc 
0x7ff61fc1adca  66f7c70fe4  test di, 0xe40f
0x7ff61fc1adcf  4084e5  test bpl, spl
0x7ff61fc1add2  2bd2  sub edx, edx
0x7ff61fc1add4  4531c0  xor r8d, r8d
0x7ff61fc1add7  e900000000  jmp 0x7ff61fc1addc
0x7ff61fc1addc  e932010000  jmp 0x7ff61fc1af13
0x7ff61fc1ade1  80bdd802000000  cmp byte ptr [rbp + 0x2d8], 0
0x7ff61fc1ade8  e900000000  jmp 0x7ff61fc1aded
0x7ff61fc1aded  0f84bc150000  je 0x7ff61fc1c3af
0x7ff61fc1adf3  c6857803000000  mov byte ptr [rbp + 0x378], 0
0x7ff61fc1adfa  66440fabd0  bts ax, r10w
0x7ff61fc1adff  b807000000  mov eax, 7
0x7ff61fc1ae04  4180fd88  cmp r13b, 0x88
0x7ff61fc1ae08  31c9  xor ecx, ecx
0x7ff61fc1ae0a  f8  clc 
0x7ff61fc1ae0b  e900000000  jmp 0x7ff61fc1ae10
0x7ff61fc1ae10  31d2  xor edx, edx
0x7ff61fc1ae12  f5  cmc 
0x7ff61fc1ae13  4180f91a  cmp r9b, 0x1a
0x7ff61fc1ae17  3af9  cmp bh, cl
0x7ff61fc1ae19  4531c0  xor r8d, r8d
0x7ff61fc1ae1c  e900000000  jmp 0x7ff61fc1ae21
0x7ff61fc1ae21  e9f0010000  jmp 0x7ff61fc1b016
0x7ff61fc1ae26  0f29b540070000  movaps xmmword ptr [rbp + 0x740], xmm6
0x7ff61fc1ae2d  66f7c4361a  test sp, 0x1a36
0x7ff61fc1ae32  f5  cmc 
0x7ff61fc1ae33  48c7855007000000000000  mov qword ptr [rbp + 0x750], 0
0x7ff61fc1ae3e  4180fc90  cmp r12b, 0x90
0x7ff61fc1ae42  4584ea  test r10b, r13b
0x7ff61fc1ae45  48c7855807000007000000  mov qword ptr [rbp + 0x758], 7
0x7ff61fc1ae50  4080fdb2  cmp bpl, 0xb2
0x7ff61fc1ae54  6683ff0f  cmp di, 0xf
0x7ff61fc1ae58  e900000000  jmp 0x7ff61fc1ae5d
0x7ff61fc1ae5d  0f861f130000  jbe 0x7ff61fc1c182
0x7ff61fc1ae63  66c74424200000  mov word ptr [rsp + 0x20], 0
0x7ff61fc1ae6a  410fb7ca  movzx ecx, r10w
0x7ff61fc1ae6e  408ad6  mov dl, sil
0x7ff61fc1ae71  99  cdq 
0x7ff61fc1ae72  4c8dbd40070000  lea r15, [rbp + 0x740]
0x7ff61fc1ae79  8af6  mov dh, dh
0x7ff61fc1ae7b  440fbfcc  movsx r9d, sp
0x7ff61fc1ae7f  4c89f9  mov rcx, r15
0x7ff61fc1ae82  6699  cwd 
0x7ff61fc1ae84  86d6  xchg dh, dl
0x7ff61fc1ae86  488b9578070000  mov rdx, qword ptr [rbp + 0x778]
0x7ff61fc1ae8d  4989d1  mov r9, rdx
0x7ff61fc1ae90  e900000000  jmp 0x7ff61fc1ae95
0x7ff61fc1ae95  e8f65260ff  call 0x7ff61f220190
0x7ff61fc1ae9a  4883bd5807000008  cmp qword ptr [rbp + 0x758], 8
0x7ff61fc1aea2  e900000000  jmp 0x7ff61fc1aea7
0x7ff61fc1aea7  0f8210000000  jb 0x7ff61fc1aebd
0x7ff61fc1aead  4c8bbd40070000  mov r15, qword ptr [rbp + 0x740]
0x7ff61fc1aeb4  480fbfd1  movsx rdx, cx
0x7ff61fc1aeb8  66410f4ecc  cmovle cx, r12w
0x7ff61fc1aebd  4c89f9  mov rcx, r15
0x7ff61fc1aec0  410f42d4  cmovb edx, r12d
0x7ff61fc1aec4  6699  cwd 
0x7ff61fc1aec6  ba86489bb4  mov edx, 0xb49b4886
0x7ff61fc1aecb  488b9538080000  mov rdx, qword ptr [rbp + 0x838]
0x7ff61fc1aed2  66440fb6c6  movzx r8w, sil
0x7ff61fc1aed7  4d0fbfc3  movsx r8, r11w
0x7ff61fc1aedb  4c8b8518060000  mov r8, qword ptr [rbp + 0x618]
0x7ff61fc1aee2  e900000000  jmp 0x7ff61fc1aee7
0x7ff61fc1aee7  e82461c5ff  call 0x7ff61f871010
0x7ff61fc1aeec  4c8b8540070000  mov r8, qword ptr [rbp + 0x740]
0x7ff61fc1aef3  488b9548070000  mov rdx, qword ptr [rbp + 0x748]
0x7ff61fc1aefa  48f7d0  not rax
0x7ff61fc1aefd  480fc9  bswap rcx
0x7ff61fc1af00  488b8d50070000  mov rcx, qword ptr [rbp + 0x750]
0x7ff61fc1af07  488b8558070000  mov rax, qword ptr [rbp + 0x758]
0x7ff61fc1af0e  e900000000  jmp 0x7ff61fc1af13
0x7ff61fc1af13  4c898518070000  mov qword ptr [rbp + 0x718], r8
0x7ff61fc1af1a  48899520070000  mov qword ptr [rbp + 0x720], rdx
0x7ff61fc1af21  48898d28070000  mov qword ptr [rbp + 0x728], rcx
0x7ff61fc1af28  99  cdq 
0x7ff61fc1af29  48898530070000  mov qword ptr [rbp + 0x730], rax
0x7ff61fc1af30  6699  cwd 
0x7ff61fc1af32  660fb6d3  movzx dx, bl
0x7ff61fc1af36  66410f4ed4  cmovle dx, r12w
0x7ff61fc1af3b  c6853807000001  mov byte ptr [rbp + 0x738], 1
0x7ff61fc1af42  6699  cwd 
0x7ff61fc1af44  488d8d30060000  lea rcx, [rbp + 0x630]
0x7ff61fc1af4b  f6d6  not dh
0x7ff61fc1af4d  4899  cqo 
0x7ff61fc1af4f  410fb7d7  movzx edx, r15w
0x7ff61fc1af53  488d9518070000  lea rdx, [rbp + 0x718]
0x7ff61fc1af5a  e900000000  jmp 0x7ff61fc1af5f
0x7ff61fc1af5f  e80c2f63ff  call 0x7ff61f24de70
0x7ff61fc1af64  80bd3807000001  cmp byte ptr [rbp + 0x738], 1
0x7ff61fc1af6b  e900000000  jmp 0x7ff61fc1af70
0x7ff61fc1af70  0f8576000000  jne 0x7ff61fc1afec
0x7ff61fc1af76  488b8530070000  mov rax, qword ptr [rbp + 0x730]
0x7ff61fc1af7d  4883f808  cmp rax, 8
0x7ff61fc1af81  e900000000  jmp 0x7ff61fc1af86
0x7ff61fc1af86  0f8260000000  jb 0x7ff61fc1afec
0x7ff61fc1af8c  488b8d18070000  mov rcx, qword ptr [rbp + 0x718]
0x7ff61fc1af93  f6d2  not dl
0x7ff61fc1af95  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1af9d  6685cb  test bx, cx
0x7ff61fc1afa0  f9  stc 
0x7ff61fc1afa1  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1afa8  0f8239000000  jb 0x7ff61fc1afe7
0x7ff61fc1afae  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1afb2  f9  stc 
0x7ff61fc1afb3  4c3bf4  cmp r14, rsp
0x7ff61fc1afb6  f8  clc 
0x7ff61fc1afb7  4883c1f8  add rcx, -8
0x7ff61fc1afbb  f5  cmc 
0x7ff61fc1afbc  403ae5  cmp spl, bpl
0x7ff61fc1afbf  4c29c1  sub rcx, r8
0x7ff61fc1afc2  f5  cmc 
0x7ff61fc1afc3  403ace  cmp cl, sil
0x7ff61fc1afc6  4883f920  cmp rcx, 0x20
0x7ff61fc1afca  e900000000  jmp 0x7ff61fc1afcf
0x7ff61fc1afcf  0f83f3410000  jae 0x7ff61fc1f1c8
0x7ff61fc1afd5  4801c0  add rax, rax
0x7ff61fc1afd8  4883c029  add rax, 0x29
0x7ff61fc1afdc  4889c2  mov rdx, rax
0x7ff61fc1afdf  4c89c1  mov rcx, r8
0x7ff61fc1afe2  e900000000  jmp 0x7ff61fc1afe7
0x7ff61fc1afe7  e8c04494ff  call 0x7ff61f55f4ac
0x7ff61fc1afec  488b8d30060000  mov rcx, qword ptr [rbp + 0x630]
0x7ff61fc1aff3  488b9538060000  mov rdx, qword ptr [rbp + 0x638]
0x7ff61fc1affa  4c0fb7c5  movzx r8, bp
0x7ff61fc1affe  4d63c2  movsxd r8, r10d
0x7ff61fc1b001  4c8b8540060000  mov r8, qword ptr [rbp + 0x640]
0x7ff61fc1b008  6698  cbw 
0x7ff61fc1b00a  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc1b011  e900000000  jmp 0x7ff61fc1b016
0x7ff61fc1b016  48898dd0060000  mov qword ptr [rbp + 0x6d0], rcx
0x7ff61fc1b01d  660fc9  bswap cx
0x7ff61fc1b020  0fbfce  movsx ecx, si
0x7ff61fc1b023  488995d8060000  mov qword ptr [rbp + 0x6d8], rdx
0x7ff61fc1b02a  410fb7d2  movzx edx, r10w
0x7ff61fc1b02e  660fca  bswap dx
0x7ff61fc1b031  4c8985e0060000  mov qword ptr [rbp + 0x6e0], r8
0x7ff61fc1b038  418acb  mov cl, r11b
0x7ff61fc1b03b  6699  cwd 
0x7ff61fc1b03d  488985e8060000  mov qword ptr [rbp + 0x6e8], rax
0x7ff61fc1b044  c685f006000001  mov byte ptr [rbp + 0x6f0], 1
0x7ff61fc1b04b  488d8d58030000  lea rcx, [rbp + 0x358]
0x7ff61fc1b052  488d95d0060000  lea rdx, [rbp + 0x6d0]
0x7ff61fc1b059  e8122e63ff  call 0x7ff61f24de70
0x7ff61fc1b05e  80bdf006000001  cmp byte ptr [rbp + 0x6f0], 1
0x7ff61fc1b065  e900000000  jmp 0x7ff61fc1b06a
0x7ff61fc1b06a  0f858f000000  jne 0x7ff61fc1b0ff
0x7ff61fc1b070  488b85e8060000  mov rax, qword ptr [rbp + 0x6e8]
0x7ff61fc1b077  4981f82028a974  cmp r8, 0x74a92820
0x7ff61fc1b07e  e901000000  jmp 0x7ff61fc1b084
0x7ff61fc1b083  f9  stc 
0x7ff61fc1b084  4883f808  cmp rax, 8
0x7ff61fc1b088  e900000000  jmp 0x7ff61fc1b08d
0x7ff61fc1b08d  0f826c000000  jb 0x7ff61fc1b0ff
0x7ff61fc1b093  488b8dd0060000  mov rcx, qword ptr [rbp + 0x6d0]
0x7ff61fc1b09a  80d630  adc dh, 0x30
0x7ff61fc1b09d  483bf7  cmp rsi, rdi
0x7ff61fc1b0a0  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1b0a8  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1b0af  e900000000  jmp 0x7ff61fc1b0b4
0x7ff61fc1b0b4  0f8240000000  jb 0x7ff61fc1b0fa
0x7ff61fc1b0ba  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1b0be  f9  stc 
0x7ff61fc1b0bf  4883c1f8  add rcx, -8
0x7ff61fc1b0c3  f8  clc 
0x7ff61fc1b0c4  4c29c1  sub rcx, r8
0x7ff61fc1b0c7  f8  clc 
0x7ff61fc1b0c8  4883f920  cmp rcx, 0x20
0x7ff61fc1b0cc  e900000000  jmp 0x7ff61fc1b0d1
0x7ff61fc1b0d1  0f83f8390000  jae 0x7ff61fc1eacf
0x7ff61fc1b0d7  4801c0  add rax, rax
0x7ff61fc1b0da  c0c125  rol cl, 0x25
0x7ff61fc1b0dd  4883c029  add rax, 0x29
0x7ff61fc1b0e1  0fbfd5  movsx edx, bp
0x7ff61fc1b0e4  4889c2  mov rdx, rax
0x7ff61fc1b0e7  660fc9  bswap cx
0x7ff61fc1b0ea  410fb7ce  movzx ecx, r14w
0x7ff61fc1b0ee  480fb7cc  movzx rcx, sp
0x7ff61fc1b0f2  4c89c1  mov rcx, r8
0x7ff61fc1b0f5  e900000000  jmp 0x7ff61fc1b0fa
0x7ff61fc1b0fa  e8ad4394ff  call 0x7ff61f55f4ac
0x7ff61fc1b0ff  0f108558030000  movups xmm0, xmmword ptr [rbp + 0x358]
0x7ff61fc1b106  660fbae61f  bt si, 0x1f
0x7ff61fc1b10b  0f108d68030000  movups xmm1, xmmword ptr [rbp + 0x368]
0x7ff61fc1b112  6681e68b1d  and si, 0x1d8b
0x7ff61fc1b117  6623c7  and ax, di
0x7ff61fc1b11a  0f298d70050000  movaps xmmword ptr [rbp + 0x570], xmm1
0x7ff61fc1b121  04b2  add al, 0xb2
0x7ff61fc1b123  3436  xor al, 0x36
0x7ff61fc1b125  0f298560050000  movaps xmmword ptr [rbp + 0x560], xmm0
0x7ff61fc1b12c  4881fe370b040e  cmp rsi, 0xe040b37
0x7ff61fc1b133  c0f006  sal al, 6
0x7ff61fc1b136  48c1d633  rcl rsi, 0x33
0x7ff61fc1b13a  488b8570050000  mov rax, qword ptr [rbp + 0x570]
0x7ff61fc1b141  48c1e6bc  shl rsi, 0xbc
0x7ff61fc1b145  40c0c6b5  rol sil, 0xb5
0x7ff61fc1b149  40d2ce  ror sil, cl
0x7ff61fc1b14c  4883bd7805000008  cmp qword ptr [rbp + 0x578], 8
0x7ff61fc1b154  660fbef0  movsx si, al
0x7ff61fc1b158  6687f6  xchg si, si
0x7ff61fc1b15b  400f99c6  setns sil
0x7ff61fc1b15f  488db560050000  lea rsi, [rbp + 0x560]
0x7ff61fc1b166  e900000000  jmp 0x7ff61fc1b16b
0x7ff61fc1b16b  0f820a000000  jb 0x7ff61fc1b17b
0x7ff61fc1b171  488bb560050000  mov rsi, qword ptr [rbp + 0x560]
0x7ff61fc1b178  4584e6  test r14b, r12b
0x7ff61fc1b17b  4885c0  test rax, rax
0x7ff61fc1b17e  e900000000  jmp 0x7ff61fc1b183
0x7ff61fc1b183  889d78080000  mov byte ptr [rbp + 0x878], bl
0x7ff61fc1b189  e900000000  jmp 0x7ff61fc1b18e
0x7ff61fc1b18e  0f8435030000  je 0x7ff61fc1b4c9
0x7ff61fc1b194  488d1c46  lea rbx, [rsi + rax*2]
0x7ff61fc1b198  41b6b9  mov r14b, 0xb9
0x7ff61fc1b19b  4989f6  mov r14, rsi
0x7ff61fc1b19e  0f93c1  setae cl
0x7ff61fc1b1a1  490fbfcf  movsx rcx, r15w
0x7ff61fc1b1a5  66666666662e0f1f840000000000  nop word ptr cs:[rax + rax]
0x7ff61fc1b1b3  0fb70e  movzx ecx, word ptr [rsi]
0x7ff61fc1b1b6  e900000000  jmp 0x7ff61fc1b1bb
0x7ff61fc1b1bb  e8247dc2ff  call 0x7ff61f842ee4
0x7ff61fc1b1c0  66418906  mov word ptr [r14], ax
0x7ff61fc1b1c4  4883c602  add rsi, 2
0x7ff61fc1b1c8  4983c602  add r14, 2
0x7ff61fc1b1cc  4180f9a2  cmp r9b, 0xa2
0x7ff61fc1b1d0  f6c137  test cl, 0x37
0x7ff61fc1b1d3  f8  clc 
0x7ff61fc1b1d4  4839de  cmp rsi, rbx
0x7ff61fc1b1d7  e900000000  jmp 0x7ff61fc1b1dc
0x7ff61fc1b1dc  0f85d1ffffff  jne 0x7ff61fc1b1b3
0x7ff61fc1b1e2  488b8d70050000  mov rcx, qword ptr [rbp + 0x570]
0x7ff61fc1b1e9  c0efbe  shr bh, 0xbe
0x7ff61fc1b1ec  660fa4e79d  shld di, sp, 0x9d
0x7ff61fc1b1f1  4885c9  test rcx, rcx
0x7ff61fc1b1f4  8bbd74080000  mov edi, dword ptr [rbp + 0x874]
0x7ff61fc1b1fa  480fbfde  movsx rbx, si
0x7ff61fc1b1fe  4963dc  movsxd rbx, r12d
0x7ff61fc1b201  0fb69d78080000  movzx ebx, byte ptr [rbp + 0x878]
0x7ff61fc1b208  e900000000  jmp 0x7ff61fc1b20d
0x7ff61fc1b20d  0f84b6020000  je 0x7ff61fc1b4c9
0x7ff61fc1b213  488b8578050000  mov rax, qword ptr [rbp + 0x578]
0x7ff61fc1b21a  488d9560050000  lea rdx, [rbp + 0x560]
0x7ff61fc1b221  453ac0  cmp r8b, r8b
0x7ff61fc1b224  41f6c4af  test r12b, 0xaf
0x7ff61fc1b228  4883f808  cmp rax, 8
0x7ff61fc1b22c  0f8210000000  jb 0x7ff61fc1b242
0x7ff61fc1b232  488b9560050000  mov rdx, qword ptr [rbp + 0x560]
0x7ff61fc1b239  f5  cmc 
0x7ff61fc1b23a  4180e83e  sub r8b, 0x3e
0x7ff61fc1b23e  66451bd6  sbb r10w, r14w
0x7ff61fc1b242  41b8ffffffff  mov r8d, 0xffffffff
0x7ff61fc1b248  410f92c2  setb r10b
0x7ff61fc1b24c  452bc9  sub r9d, r9d
0x7ff61fc1b24f  660f1f440000  nop word ptr [rax + rax]
0x7ff61fc1b255  460fb7144a  movzx r10d, word ptr [rdx + r9*2]
0x7ff61fc1b25a  4589c3  mov r11d, r8d
0x7ff61fc1b25d  4184f7  test r15b, sil
0x7ff61fc1b260  4531d3  xor r11d, r10d
0x7ff61fc1b263  4084c7  test dil, al
0x7ff61fc1b266  450fb6db  movzx r11d, r11b
0x7ff61fc1b26a  66f7c3325c  test bx, 0x5c32
0x7ff61fc1b26f  f8  clc 
0x7ff61fc1b270  664181f9a502  cmp r9w, 0x2a5
0x7ff61fc1b276  41c1e808  shr r8d, 8
0x7ff61fc1b27a  4733049c  xor r8d, dword ptr [r12 + r11*4]
0x7ff61fc1b27e  41c0f393  sal r11b, 0x93
0x7ff61fc1b282  4080fda7  cmp bpl, 0xa7
0x7ff61fc1b286  41f6db  neg r11b
0x7ff61fc1b289  4181f0dec0a1fe  xor r8d, 0xfea1c0de
0x7ff61fc1b290  41c1ea08  shr r10d, 8
0x7ff61fc1b294  41d2e3  shl r11b, cl
0x7ff61fc1b297  66450f42da  cmovb r11w, r10w
0x7ff61fc1b29c  4d85d7  test r15, r10
0x7ff61fc1b29f  450fb6d8  movzx r11d, r8b
0x7ff61fc1b2a3  664485eb  test bx, r13w
0x7ff61fc1b2a7  4531d3  xor r11d, r10d
0x7ff61fc1b2aa  66450fbbda  btc r10w, r11w
0x7ff61fc1b2af  6641d3e2  shl r10w, cl
0x7ff61fc1b2b3  440fb7d2  movzx r10d, dx
0x7ff61fc1b2b7  41c1e808  shr r8d, 8
0x7ff61fc1b2bb  41c0c286  rol r10b, 0x86
0x7ff61fc1b2bf  4589c2  mov r10d, r8d
0x7ff61fc1b2c2  41c0e00e  shl r8b, 0xe
0x7ff61fc1b2c6  4733149c  xor r10d, dword ptr [r12 + r11*4]
0x7ff61fc1b2ca  4d13c1  adc r8, r9
0x7ff61fc1b2cd  66410fb3e8  btr r8w, bp
0x7ff61fc1b2d2  4589d0  mov r8d, r10d
0x7ff61fc1b2d5  80fd1d  cmp ch, 0x1d
0x7ff61fc1b2d8  4181f0dec0a1fe  xor r8d, 0xfea1c0de
0x7ff61fc1b2df  49ffc1  inc r9
0x7ff61fc1b2e2  4c39c9  cmp rcx, r9
0x7ff61fc1b2e5  e900000000  jmp 0x7ff61fc1b2ea
0x7ff61fc1b2ea  0f8565ffffff  jne 0x7ff61fc1b255
0x7ff61fc1b2f0  4181fa56412727  cmp r10d, 0x27274156
0x7ff61fc1b2f7  0f85cc010000  jne 0x7ff61fc1b4c9
0x7ff61fc1b2fd  0f2885d0030000  movaps xmm0, xmmword ptr [rbp + 0x3d0]
0x7ff61fc1b304  f6db  neg bl
0x7ff61fc1b306  0fabc3  bts ebx, eax
0x7ff61fc1b309  80e134  and cl, 0x34
0x7ff61fc1b30c  0f288de0030000  movaps xmm1, xmmword ptr [rbp + 0x3e0]
0x7ff61fc1b313  e900000000  jmp 0x7ff61fc1b318
0x7ff61fc1b318  0f2895f0030000  movaps xmm2, xmmword ptr [rbp + 0x3f0]
0x7ff61fc1b31f  0fb7d8  movzx ebx, ax
0x7ff61fc1b322  66410f45dc  cmovne bx, r12w
0x7ff61fc1b327  0f289d00040000  movaps xmm3, xmmword ptr [rbp + 0x400]
0x7ff61fc1b32e  40d2e6  shl sil, cl
0x7ff61fc1b331  41d2f5  sal r13b, cl
0x7ff61fc1b334  0f299d40030000  movaps xmmword ptr [rbp + 0x340], xmm3
0x7ff61fc1b33b  d2ce  ror dh, cl
0x7ff61fc1b33d  4180f6b0  xor r14b, 0xb0
0x7ff61fc1b341  0f299530030000  movaps xmmword ptr [rbp + 0x330], xmm2
0x7ff61fc1b348  32f5  xor dh, ch
0x7ff61fc1b34a  0f298d20030000  movaps xmmword ptr [rbp + 0x320], xmm1
0x7ff61fc1b351  0fbcc9  bsf ecx, ecx
0x7ff61fc1b354  0f298510030000  movaps xmmword ptr [rbp + 0x310], xmm0
0x7ff61fc1b35b  80cb29  or bl, 0x29
0x7ff61fc1b35e  8b8d6c080000  mov ecx, dword ptr [rbp + 0x86c]
0x7ff61fc1b364  490fabf6  bts r14, rsi
0x7ff61fc1b368  898d5c080000  mov dword ptr [rbp + 0x85c], ecx
0x7ff61fc1b36e  c1e3be  shl ebx, 0xbe
0x7ff61fc1b371  450fabf5  bts r13d, r14d
0x7ff61fc1b375  0fb78d70080000  movzx ecx, word ptr [rbp + 0x870]
0x7ff61fc1b37c  99  cdq 
0x7ff61fc1b37d  66898d60080000  mov word ptr [rbp + 0x860], cx
0x7ff61fc1b384  410fb7ce  movzx ecx, r14w
0x7ff61fc1b388  66440fbbe6  btc si, r12w
0x7ff61fc1b38d  0f288580050000  movaps xmm0, xmmword ptr [rbp + 0x580]
0x7ff61fc1b394  480fa4d3a8  shld rbx, rdx, 0xa8
0x7ff61fc1b399  0fc1cb  xadd ebx, ecx
0x7ff61fc1b39c  6641be311e  mov r14w, 0x1e31
0x7ff61fc1b3a1  0f288d90050000  movaps xmm1, xmmword ptr [rbp + 0x590]
0x7ff61fc1b3a8  80edab  sub ch, 0xab
0x7ff61fc1b3ab  0f2895a0050000  movaps xmm2, xmmword ptr [rbp + 0x5a0]
0x7ff61fc1b3b2  0f2985a0020000  movaps xmmword ptr [rbp + 0x2a0], xmm0
0x7ff61fc1b3b9  490fbff4  movsx rsi, r12w
0x7ff61fc1b3bd  4180ffa4  cmp r15b, 0xa4
0x7ff61fc1b3c1  66410fc1f5  xadd r13w, si
0x7ff61fc1b3c6  0f298db0020000  movaps xmmword ptr [rbp + 0x2b0], xmm1
0x7ff61fc1b3cd  66c1f38f  sal bx, 0x8f
0x7ff61fc1b3d1  0f2995c0020000  movaps xmmword ptr [rbp + 0x2c0], xmm2
0x7ff61fc1b3d8  4d0f45f0  cmovne r14, r8
0x7ff61fc1b3dc  8b8dc8000000  mov ecx, dword ptr [rbp + 0xc8]
0x7ff61fc1b3e2  d2cb  ror bl, cl
0x7ff61fc1b3e4  8b95cb000000  mov edx, dword ptr [rbp + 0xcb]
0x7ff61fc1b3ea  66410fbae60c  bt r14w, 0xc
0x7ff61fc1b3f0  899573070000  mov dword ptr [rbp + 0x773], edx
0x7ff61fc1b3f6  898d70070000  mov dword ptr [rbp + 0x770], ecx
0x7ff61fc1b3fc  f6d9  neg cl
0x7ff61fc1b3fe  0f93c5  setae ch
0x7ff61fc1b401  48ffc6  inc rsi
0x7ff61fc1b404  bb01000000  mov ebx, 1
0x7ff61fc1b409  488b8d38080000  mov rcx, qword ptr [rbp + 0x838]
0x7ff61fc1b410  4180c504  add r13b, 4
0x7ff61fc1b414  66410fbae687  bt r14w, 0x87
0x7ff61fc1b41a  48898db0030000  mov qword ptr [rbp + 0x3b0], rcx
0x7ff61fc1b421  4112c8  adc cl, r8b
0x7ff61fc1b424  d2d5  rcl ch, cl
0x7ff61fc1b426  6689bd86080000  mov word ptr [rbp + 0x886], di
0x7ff61fc1b42d  f9  stc 
0x7ff61fc1b42e  41d2e5  shl r13b, cl
0x7ff61fc1b431  4c8bad40080000  mov r13, qword ptr [rbp + 0x840]
0x7ff61fc1b438  490fbafea6  btc r14, 0xa6
0x7ff61fc1b43d  6681ceb41b  or si, 0x1bb4
0x7ff61fc1b442  440fc0f1  xadd cl, r14b
0x7ff61fc1b446  4c89adb8030000  mov qword ptr [rbp + 0x3b8], r13
0x7ff61fc1b44d  41c0ee0c  shr r14b, 0xc
0x7ff61fc1b451  488b8d20060000  mov rcx, qword ptr [rbp + 0x620]
0x7ff61fc1b458  664433f1  xor r14w, cx
0x7ff61fc1b45c  41d2d6  rcl r14b, cl
0x7ff61fc1b45f  f5  cmc 
0x7ff61fc1b460  48898dc0030000  mov qword ptr [rbp + 0x3c0], rcx
0x7ff61fc1b467  480f4aca  cmovp rcx, rdx
0x7ff61fc1b46b  488b8d28060000  mov rcx, qword ptr [rbp + 0x628]
0x7ff61fc1b472  66450fb6f2  movzx r14w, r10b
0x7ff61fc1b477  48898dc8030000  mov qword ptr [rbp + 0x3c8], rcx
0x7ff61fc1b47e  0fc9  bswap ecx
0x7ff61fc1b480  488b8d10070000  mov rcx, qword ptr [rbp + 0x710]
0x7ff61fc1b487  4080e61a  and sil, 0x1a
0x7ff61fc1b48b  4d0facee8f  shrd r14, r13, 0x8f
0x7ff61fc1b490  490fb7f6  movzx rsi, r14w
0x7ff61fc1b494  48898de0020000  mov qword ptr [rbp + 0x2e0], rcx
0x7ff61fc1b49b  66d3ce  ror si, cl
0x7ff61fc1b49e  664485e5  test bp, r12w
0x7ff61fc1b4a2  488bb508070000  mov rsi, qword ptr [rbp + 0x708]
0x7ff61fc1b4a9  440fb6b548080000  movzx r14d, byte ptr [rbp + 0x848]
0x7ff61fc1b4b1  40f6c7bb  test dil, 0xbb
0x7ff61fc1b4b5  4883f808  cmp rax, 8
0x7ff61fc1b4b9  e900000000  jmp 0x7ff61fc1b4be
0x7ff61fc1b4be  0f83250c0000  jae 0x7ff61fc1c0e9
0x7ff61fc1b4c4  e9920c0000  jmp 0x7ff61fc1c15b
0x7ff61fc1b4c9  c6856007000000  mov byte ptr [rbp + 0x760], 0
0x7ff61fc1b4d0  e900000000  jmp 0x7ff61fc1b4d5
0x7ff61fc1b4d5  c6857803000000  mov byte ptr [rbp + 0x378], 0
0x7ff61fc1b4dc  f6c301  test bl, 1
0x7ff61fc1b4df  e900000000  jmp 0x7ff61fc1b4e4
0x7ff61fc1b4e4  0f8455000000  je 0x7ff61fc1b53f
0x7ff61fc1b4ea  c6855006000000  mov byte ptr [rbp + 0x650], 0
0x7ff61fc1b4f1  6683ff02  cmp di, 2
0x7ff61fc1b4f5  66410f4af7  cmovp si, r15w
0x7ff61fc1b4fa  488db540050000  lea rsi, [rbp + 0x540]
0x7ff61fc1b501  0f8366000000  jae 0x7ff61fc1b56d
0x7ff61fc1b507  b807000000  mov eax, 7
0x7ff61fc1b50c  410fa4fea4  shld r14d, edi, 0xa4
0x7ff61fc1b511  3afe  cmp bh, dh
0x7ff61fc1b513  2bc9  sub ecx, ecx
0x7ff61fc1b515  66410fabee  bts r14w, bp
0x7ff61fc1b51a  4180de86  sbb r14b, 0x86
0x7ff61fc1b51e  6641c1de2d  rcr r14w, 0x2d
0x7ff61fc1b523  31d2  xor edx, edx
0x7ff61fc1b525  f5  cmc 
0x7ff61fc1b526  66410fb3ce  btr r14w, cx
0x7ff61fc1b52b  490fbafe1f  btc r14, 0x1f
0x7ff61fc1b530  452bc0  sub r8d, r8d
0x7ff61fc1b533  4c8db540070000  lea r14, [rbp + 0x740]
0x7ff61fc1b53a  e918010000  jmp 0x7ff61fc1b657
0x7ff61fc1b53f  b807000000  mov eax, 7
0x7ff61fc1b544  31c9  xor ecx, ecx
0x7ff61fc1b546  450fbcf7  bsf r14d, r15d
0x7ff61fc1b54a  66410fbaf685  btr r14w, 0x85
0x7ff61fc1b550  2bd2  sub edx, edx
0x7ff61fc1b552  452bc0  sub r8d, r8d
0x7ff61fc1b555  4d63f2  movsxd r14, r10d
0x7ff61fc1b558  4c0fbff0  movsx r14, ax
0x7ff61fc1b55c  4c8db540070000  lea r14, [rbp + 0x740]
0x7ff61fc1b563  e900000000  jmp 0x7ff61fc1b568
0x7ff61fc1b568  e91b020000  jmp 0x7ff61fc1b788
0x7ff61fc1b56d  0f29b540050000  movaps xmmword ptr [rbp + 0x540], xmm6
0x7ff61fc1b574  4184fa  test r10b, dil
0x7ff61fc1b577  48c7855005000000000000  mov qword ptr [rbp + 0x550], 0
0x7ff61fc1b582  48c7855805000007000000  mov qword ptr [rbp + 0x558], 7
0x7ff61fc1b58d  443af5  cmp r14b, bpl
0x7ff61fc1b590  e900000000  jmp 0x7ff61fc1b595
0x7ff61fc1b595  6683ff0f  cmp di, 0xf
0x7ff61fc1b599  e900000000  jmp 0x7ff61fc1b59e
0x7ff61fc1b59e  0f86500c0000  jbe 0x7ff61fc1c1f4
0x7ff61fc1b5a4  66c74424200000  mov word ptr [rsp + 0x20], 0
0x7ff61fc1b5ab  4963d5  movsxd rdx, r13d
0x7ff61fc1b5ae  86ed  xchg ch, ch
0x7ff61fc1b5b0  4889f1  mov rcx, rsi
0x7ff61fc1b5b3  99  cdq 
0x7ff61fc1b5b4  490fb7d5  movzx rdx, r13w
0x7ff61fc1b5b8  66400fb6d4  movzx dx, spl
0x7ff61fc1b5bd  488b9578070000  mov rdx, qword ptr [rbp + 0x778]
0x7ff61fc1b5c4  458ace  mov r9b, r14b
0x7ff61fc1b5c7  4989d1  mov r9, rdx
0x7ff61fc1b5ca  e900000000  jmp 0x7ff61fc1b5cf
0x7ff61fc1b5cf  e8bc4b60ff  call 0x7ff61f220190
0x7ff61fc1b5d4  4c8db540070000  lea r14, [rbp + 0x740]
0x7ff61fc1b5db  4883bd5805000008  cmp qword ptr [rbp + 0x558], 8
0x7ff61fc1b5e3  0f820e000000  jb 0x7ff61fc1b5f7
0x7ff61fc1b5e9  488bb540050000  mov rsi, qword ptr [rbp + 0x540]
0x7ff61fc1b5f0  4887ca  xchg rdx, rcx
0x7ff61fc1b5f3  490fbfd4  movsx rdx, r12w
0x7ff61fc1b5f7  4889f1  mov rcx, rsi
0x7ff61fc1b5fa  66410fc8  bswap r8w
0x7ff61fc1b5fe  e905000000  jmp 0x7ff61fc1b608
0x7ff61fc1b603  6641b8044b  mov r8w, 0x4b04
0x7ff61fc1b608  488b9538080000  mov rdx, qword ptr [rbp + 0x838]
0x7ff61fc1b60f  4d0f4ec7  cmovle r8, r15
0x7ff61fc1b613  4c8b8518060000  mov r8, qword ptr [rbp + 0x618]
0x7ff61fc1b61a  e900000000  jmp 0x7ff61fc1b61f
0x7ff61fc1b61f  e8ec59c5ff  call 0x7ff61f871010
0x7ff61fc1b624  4c8b8540050000  mov r8, qword ptr [rbp + 0x540]
0x7ff61fc1b62b  410fb7c4  movzx eax, r12w
0x7ff61fc1b62f  0f93c0  setae al
0x7ff61fc1b632  480fbfc3  movsx rax, bx
0x7ff61fc1b636  488b9548050000  mov rdx, qword ptr [rbp + 0x548]
0x7ff61fc1b63d  4898  cdqe 
0x7ff61fc1b63f  98  cwde 
0x7ff61fc1b640  660fbec8  movsx cx, al
0x7ff61fc1b644  488b8d50050000  mov rcx, qword ptr [rbp + 0x550]
0x7ff61fc1b64b  488b8558050000  mov rax, qword ptr [rbp + 0x558]
0x7ff61fc1b652  e900000000  jmp 0x7ff61fc1b657
0x7ff61fc1b657  4c898518070000  mov qword ptr [rbp + 0x718], r8
0x7ff61fc1b65e  e900000000  jmp 0x7ff61fc1b663
0x7ff61fc1b663  48899520070000  mov qword ptr [rbp + 0x720], rdx
0x7ff61fc1b66a  660fbed7  movsx dx, bh
0x7ff61fc1b66e  f6d6  not dh
0x7ff61fc1b670  480f42d2  cmovb rdx, rdx
0x7ff61fc1b674  48898d28070000  mov qword ptr [rbp + 0x728], rcx
0x7ff61fc1b67b  0fbfd4  movsx edx, sp
0x7ff61fc1b67e  48898530070000  mov qword ptr [rbp + 0x730], rax
0x7ff61fc1b685  0fbfd5  movsx edx, bp
0x7ff61fc1b688  c6853807000001  mov byte ptr [rbp + 0x738], 1
0x7ff61fc1b68f  6699  cwd 
0x7ff61fc1b691  0f9ec5  setle ch
0x7ff61fc1b694  99  cdq 
0x7ff61fc1b695  488d8d30060000  lea rcx, [rbp + 0x630]
0x7ff61fc1b69c  660fca  bswap dx
0x7ff61fc1b69f  0f99c6  setns dh
0x7ff61fc1b6a2  488d9518070000  lea rdx, [rbp + 0x718]
0x7ff61fc1b6a9  e900000000  jmp 0x7ff61fc1b6ae
0x7ff61fc1b6ae  e8bd2763ff  call 0x7ff61f24de70
0x7ff61fc1b6b3  80bd3807000001  cmp byte ptr [rbp + 0x738], 1
0x7ff61fc1b6ba  e900000000  jmp 0x7ff61fc1b6bf
0x7ff61fc1b6bf  0f858f000000  jne 0x7ff61fc1b754
0x7ff61fc1b6c5  488b8530070000  mov rax, qword ptr [rbp + 0x730]
0x7ff61fc1b6cc  6685d3  test bx, dx
0x7ff61fc1b6cf  4883f808  cmp rax, 8
0x7ff61fc1b6d3  e900000000  jmp 0x7ff61fc1b6d8
0x7ff61fc1b6d8  0f8276000000  jb 0x7ff61fc1b754
0x7ff61fc1b6de  488b8d18070000  mov rcx, qword ptr [rbp + 0x718]
0x7ff61fc1b6e5  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1b6ed  f9  stc 
0x7ff61fc1b6ee  e900000000  jmp 0x7ff61fc1b6f3
0x7ff61fc1b6f3  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1b6fa  e900000000  jmp 0x7ff61fc1b6ff
0x7ff61fc1b6ff  0f824a000000  jb 0x7ff61fc1b74f
0x7ff61fc1b705  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1b709  41f6c62d  test r14b, 0x2d
0x7ff61fc1b70d  f8  clc 
0x7ff61fc1b70e  4883c1f8  add rcx, -8
0x7ff61fc1b712  4c29c1  sub rcx, r8
0x7ff61fc1b715  4181fe2ac9a808  cmp r14d, 0x8a8c92a
0x7ff61fc1b71c  4484de  test sil, r11b
0x7ff61fc1b71f  4883f920  cmp rcx, 0x20
0x7ff61fc1b723  0f83c43a0000  jae 0x7ff61fc1f1ed
0x7ff61fc1b729  488d0400  lea rax, [rax + rax]
0x7ff61fc1b72d  f9  stc 
0x7ff61fc1b72e  4112d4  adc dl, r12b
0x7ff61fc1b731  66d3f1  sal cx, cl
0x7ff61fc1b734  4883c029  add rax, 0x29
0x7ff61fc1b738  f6d6  not dh
0x7ff61fc1b73a  66400fbed4  movsx dx, spl
0x7ff61fc1b73f  4899  cqo 
0x7ff61fc1b741  4889c2  mov rdx, rax
0x7ff61fc1b744  480fc9  bswap rcx
0x7ff61fc1b747  4c89c1  mov rcx, r8
0x7ff61fc1b74a  e900000000  jmp 0x7ff61fc1b74f
0x7ff61fc1b74f  e8583d94ff  call 0x7ff61f55f4ac
0x7ff61fc1b754  4c8b8530060000  mov r8, qword ptr [rbp + 0x630]
0x7ff61fc1b75b  6699  cwd 
0x7ff61fc1b75d  6698  cbw 
0x7ff61fc1b75f  660f4bc0  cmovnp ax, ax
0x7ff61fc1b763  488b9538060000  mov rdx, qword ptr [rbp + 0x638]
0x7ff61fc1b76a  6698  cbw 
0x7ff61fc1b76c  488b8d40060000  mov rcx, qword ptr [rbp + 0x640]
0x7ff61fc1b773  e904000000  jmp 0x7ff61fc1b77c
0x7ff61fc1b778  6698  cbw 
0x7ff61fc1b77a  86e4  xchg ah, ah
0x7ff61fc1b77c  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc1b783  e900000000  jmp 0x7ff61fc1b788
0x7ff61fc1b788  4c8985d0060000  mov qword ptr [rbp + 0x6d0], r8
0x7ff61fc1b78f  e900000000  jmp 0x7ff61fc1b794
0x7ff61fc1b794  488995d8060000  mov qword ptr [rbp + 0x6d8], rdx
0x7ff61fc1b79b  66410fbed4  movsx dx, r12b
0x7ff61fc1b7a0  e904000000  jmp 0x7ff61fc1b7a9
0x7ff61fc1b7a5  66418bd2  mov dx, r10w
0x7ff61fc1b7a9  48898de0060000  mov qword ptr [rbp + 0x6e0], rcx
0x7ff61fc1b7b0  488985e8060000  mov qword ptr [rbp + 0x6e8], rax
0x7ff61fc1b7b7  6687ca  xchg dx, cx
0x7ff61fc1b7ba  480fbfd2  movsx rdx, dx
0x7ff61fc1b7be  e900000000  jmp 0x7ff61fc1b7c3
0x7ff61fc1b7c3  c685f006000001  mov byte ptr [rbp + 0x6f0], 1
0x7ff61fc1b7ca  b92df60dac  mov ecx, 0xac0df62d
0x7ff61fc1b7cf  480fb7c8  movzx rcx, ax
0x7ff61fc1b7d3  488d8d58030000  lea rcx, [rbp + 0x358]
0x7ff61fc1b7da  480fb7d7  movzx rdx, di
0x7ff61fc1b7de  66410fbed2  movsx dx, r10b
0x7ff61fc1b7e3  480fbfd4  movsx rdx, sp
0x7ff61fc1b7e7  488d95d0060000  lea rdx, [rbp + 0x6d0]
0x7ff61fc1b7ee  e87d2663ff  call 0x7ff61f24de70
0x7ff61fc1b7f3  80bdf006000001  cmp byte ptr [rbp + 0x6f0], 1
0x7ff61fc1b7fa  e900000000  jmp 0x7ff61fc1b7ff
0x7ff61fc1b7ff  0f8582000000  jne 0x7ff61fc1b887
0x7ff61fc1b805  488b85e8060000  mov rax, qword ptr [rbp + 0x6e8]
0x7ff61fc1b80c  403afb  cmp dil, bl
0x7ff61fc1b80f  4883f808  cmp rax, 8
0x7ff61fc1b813  e900000000  jmp 0x7ff61fc1b818
0x7ff61fc1b818  0f8269000000  jb 0x7ff61fc1b887
0x7ff61fc1b81e  488b8dd0060000  mov rcx, qword ptr [rbp + 0x6d0]
0x7ff61fc1b825  4184ff  test r15b, dil
0x7ff61fc1b828  48d3fa  sar rdx, cl
0x7ff61fc1b82b  f5  cmc 
0x7ff61fc1b82c  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1b834  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1b83b  0f8241000000  jb 0x7ff61fc1b882
0x7ff61fc1b841  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1b845  f5  cmc 
0x7ff61fc1b846  81fabfa0ac13  cmp edx, 0x13aca0bf
0x7ff61fc1b84c  413afd  cmp dil, r13b
0x7ff61fc1b84f  4883c1f8  add rcx, -8
0x7ff61fc1b853  84e3  test bl, ah
0x7ff61fc1b855  4c29c1  sub rcx, r8
0x7ff61fc1b858  4883f920  cmp rcx, 0x20
0x7ff61fc1b85c  e900000000  jmp 0x7ff61fc1b861
0x7ff61fc1b861  0f8390320000  jae 0x7ff61fc1eaf7
0x7ff61fc1b867  488d0400  lea rax, [rax + rax]
0x7ff61fc1b86b  4883c029  add rax, 0x29
0x7ff61fc1b86f  410fbfd1  movsx edx, r9w
0x7ff61fc1b873  4889c2  mov rdx, rax
0x7ff61fc1b876  490f4cca  cmovl rcx, r10
0x7ff61fc1b87a  4c89c1  mov rcx, r8
0x7ff61fc1b87d  e900000000  jmp 0x7ff61fc1b882
0x7ff61fc1b882  e8253c94ff  call 0x7ff61f55f4ac
0x7ff61fc1b887  0f108558030000  movups xmm0, xmmword ptr [rbp + 0x358]
0x7ff61fc1b88e  66ffc8  dec ax
0x7ff61fc1b891  0f108d68030000  movups xmm1, xmmword ptr [rbp + 0x368]
0x7ff61fc1b898  80e419  and ah, 0x19
0x7ff61fc1b89b  493bc7  cmp rax, r15
0x7ff61fc1b89e  66c1e0ad  shl ax, 0xad
0x7ff61fc1b8a2  0f298d40060000  movaps xmmword ptr [rbp + 0x640], xmm1
0x7ff61fc1b8a9  668bc2  mov ax, dx
0x7ff61fc1b8ac  660fbdc5  bsr ax, bp
0x7ff61fc1b8b0  660fbaf8ac  btc ax, 0xac
0x7ff61fc1b8b5  0f298530060000  movaps xmmword ptr [rbp + 0x630], xmm0
0x7ff61fc1b8bc  66440fa3c0  bt ax, r8w
0x7ff61fc1b8c1  410fb7c1  movzx eax, r9w
0x7ff61fc1b8c5  488b8540060000  mov rax, qword ptr [rbp + 0x640]
0x7ff61fc1b8cc  f5  cmc 
0x7ff61fc1b8cd  4885c0  test rax, rax
0x7ff61fc1b8d0  0f8471000000  je 0x7ff61fc1b947
0x7ff61fc1b8d6  4883bd4806000008  cmp qword ptr [rbp + 0x648], 8
0x7ff61fc1b8de  66410fb6d9  movzx bx, r9b
0x7ff61fc1b8e3  4863dd  movsxd rbx, ebp
0x7ff61fc1b8e6  488d9d30060000  lea rbx, [rbp + 0x630]
0x7ff61fc1b8ed  e900000000  jmp 0x7ff61fc1b8f2
0x7ff61fc1b8f2  0f820e000000  jb 0x7ff61fc1b906
0x7ff61fc1b8f8  488b9d30060000  mov rbx, qword ptr [rbp + 0x630]
0x7ff61fc1b8ff  41f6d0  not r8b
0x7ff61fc1b902  480fb7d3  movzx rdx, bx
0x7ff61fc1b906  4c8d3c43  lea r15, [rbx + rax*2]
0x7ff61fc1b90a  664187d0  xchg r8w, dx
0x7ff61fc1b90e  4889d9  mov rcx, rbx
0x7ff61fc1b911  4c89fa  mov rdx, r15
0x7ff61fc1b914  e900000000  jmp 0x7ff61fc1b919
0x7ff61fc1b919  6641b82e00  mov r8w, 0x2e
0x7ff61fc1b91e  e900000000  jmp 0x7ff61fc1b923
0x7ff61fc1b923  e818d995ff  call 0x7ff61f579240
0x7ff61fc1b928  4c39f8  cmp rax, r15
0x7ff61fc1b92b  0f95c1  setne cl
0x7ff61fc1b92e  4829d8  sub rax, rbx
0x7ff61fc1b931  4883f8fe  cmp rax, -2
0x7ff61fc1b935  f6d2  not dl
0x7ff61fc1b937  0f95c2  setne dl
0x7ff61fc1b93a  84d1  test cl, dl
0x7ff61fc1b93c  e900000000  jmp 0x7ff61fc1b941
0x7ff61fc1b941  0f85e9050000  jne 0x7ff61fc1bf30
0x7ff61fc1b947  0f288530060000  movaps xmm0, xmmword ptr [rbp + 0x630]
0x7ff61fc1b94e  0f288d40060000  movaps xmm1, xmmword ptr [rbp + 0x640]
0x7ff61fc1b955  4963cc  movsxd rcx, r12d
0x7ff61fc1b958  660fbeca  movsx cx, dl
0x7ff61fc1b95c  e900000000  jmp 0x7ff61fc1b961
0x7ff61fc1b961  0f298d00030000  movaps xmmword ptr [rbp + 0x300], xmm1
0x7ff61fc1b968  e900000000  jmp 0x7ff61fc1b96d
0x7ff61fc1b96d  0f2985f0020000  movaps xmmword ptr [rbp + 0x2f0], xmm0
0x7ff61fc1b974  0f93c1  setae cl
0x7ff61fc1b977  66400fbecc  movsx cx, spl
0x7ff61fc1b97c  0f2885f0020000  movaps xmm0, xmmword ptr [rbp + 0x2f0]
0x7ff61fc1b983  0fbfd3  movsx edx, bx
0x7ff61fc1b986  e902000000  jmp 0x7ff61fc1b98d
0x7ff61fc1b98b  8bd3  mov edx, ebx
0x7ff61fc1b98d  0f288d00030000  movaps xmm1, xmmword ptr [rbp + 0x300]
0x7ff61fc1b994  0f2985e0000000  movaps xmmword ptr [rbp + 0xe0], xmm0
0x7ff61fc1b99b  660f4fcd  cmovg cx, bp
0x7ff61fc1b99f  4863d0  movsxd rdx, eax
0x7ff61fc1b9a2  0f90c2  seto dl
0x7ff61fc1b9a5  0f298df0000000  movaps xmmword ptr [rbp + 0xf0], xmm1
0x7ff61fc1b9ac  490fb7d5  movzx rdx, r13w
0x7ff61fc1b9b0  99  cdq 
0x7ff61fc1b9b1  48c7850003000000000000  mov qword ptr [rbp + 0x300], 0
0x7ff61fc1b9bc  410fbfd0  movsx edx, r8w
0x7ff61fc1b9c0  48c7850803000007000000  mov qword ptr [rbp + 0x308], 7
0x7ff61fc1b9cb  66c785f00200000000  mov word ptr [rbp + 0x2f0], 0
0x7ff61fc1b9d4  6699  cwd 
0x7ff61fc1b9d6  66400fbecd  movsx cx, bpl
0x7ff61fc1b9db  c6850001000001  mov byte ptr [rbp + 0x100], 1
0x7ff61fc1b9e2  0fbfd6  movsx edx, si
0x7ff61fc1b9e5  66babbbe  mov dx, 0xbebb
0x7ff61fc1b9e9  4863d2  movsxd rdx, edx
0x7ff61fc1b9ec  4c89f1  mov rcx, r14
0x7ff61fc1b9ef  4899  cqo 
0x7ff61fc1b9f1  488d95e0000000  lea rdx, [rbp + 0xe0]
0x7ff61fc1b9f8  e8732463ff  call 0x7ff61f24de70
0x7ff61fc1b9fd  80bd0001000001  cmp byte ptr [rbp + 0x100], 1
0x7ff61fc1ba04  e900000000  jmp 0x7ff61fc1ba09
0x7ff61fc1ba09  0f85b3000000  jne 0x7ff61fc1bac2
0x7ff61fc1ba0f  488b85f8000000  mov rax, qword ptr [rbp + 0xf8]
0x7ff61fc1ba16  4883f808  cmp rax, 8
0x7ff61fc1ba1a  e900000000  jmp 0x7ff61fc1ba1f
0x7ff61fc1ba1f  0f826e000000  jb 0x7ff61fc1ba93
0x7ff61fc1ba25  488b8de0000000  mov rcx, qword ptr [rbp + 0xe0]
0x7ff61fc1ba2c  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1ba34  f9  stc 
0x7ff61fc1ba35  66453bfd  cmp r15w, r13w
0x7ff61fc1ba39  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1ba40  e900000000  jmp 0x7ff61fc1ba45
0x7ff61fc1ba45  0f8243000000  jb 0x7ff61fc1ba8e
0x7ff61fc1ba4b  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1ba4f  4883c1f8  add rcx, -8
0x7ff61fc1ba53  6641f7c6b52b  test r14w, 0x2bb5
0x7ff61fc1ba59  f5  cmc 
0x7ff61fc1ba5a  4c29c1  sub rcx, r8
0x7ff61fc1ba5d  e900000000  jmp 0x7ff61fc1ba62
0x7ff61fc1ba62  4883f920  cmp rcx, 0x20
0x7ff61fc1ba66  e900000000  jmp 0x7ff61fc1ba6b
0x7ff61fc1ba6b  0f83ae300000  jae 0x7ff61fc1eb1f
0x7ff61fc1ba71  488d0400  lea rax, [rax + rax]
0x7ff61fc1ba75  f5  cmc 
0x7ff61fc1ba76  4883c029  add rax, 0x29
0x7ff61fc1ba7a  ba90361cb5  mov edx, 0xb51c3690
0x7ff61fc1ba7f  4899  cqo 
0x7ff61fc1ba81  4889c2  mov rdx, rax
0x7ff61fc1ba84  b1b5  mov cl, 0xb5
0x7ff61fc1ba86  4c89c1  mov rcx, r8
0x7ff61fc1ba89  e900000000  jmp 0x7ff61fc1ba8e
0x7ff61fc1ba8e  e8193a94ff  call 0x7ff61f55f4ac
0x7ff61fc1ba93  48c785f000000000000000  mov qword ptr [rbp + 0xf0], 0
0x7ff61fc1ba9e  660fa3e8  bt ax, bp
0x7ff61fc1baa2  48c785f800000007000000  mov qword ptr [rbp + 0xf8], 7
0x7ff61fc1baad  66440fa3e8  bt ax, r13w
0x7ff61fc1bab2  66c785e00000000000  mov word ptr [rbp + 0xe0], 0
0x7ff61fc1babb  c0f88b  sar al, 0x8b
0x7ff61fc1babe  41f6c706  test r15b, 6
0x7ff61fc1bac2  488b8508030000  mov rax, qword ptr [rbp + 0x308]
0x7ff61fc1bac9  4180fa37  cmp r10b, 0x37
0x7ff61fc1bacd  f6c60c  test dh, 0xc
0x7ff61fc1bad0  4883f808  cmp rax, 8
0x7ff61fc1bad4  e900000000  jmp 0x7ff61fc1bad9
0x7ff61fc1bad9  0f8273000000  jb 0x7ff61fc1bb52
0x7ff61fc1badf  488b8df0020000  mov rcx, qword ptr [rbp + 0x2f0]
0x7ff61fc1bae6  66440fabea  bts dx, r13w
0x7ff61fc1baeb  482bd1  sub rdx, rcx
0x7ff61fc1baee  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1baf6  4585f9  test r9d, r15d
0x7ff61fc1baf9  4080fd99  cmp bpl, 0x99
0x7ff61fc1bafd  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1bb04  e900000000  jmp 0x7ff61fc1bb09
0x7ff61fc1bb09  0f823e000000  jb 0x7ff61fc1bb4d
0x7ff61fc1bb0f  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1bb13  f5  cmc 
0x7ff61fc1bb14  f8  clc 
0x7ff61fc1bb15  4883c1f8  add rcx, -8
0x7ff61fc1bb19  f5  cmc 
0x7ff61fc1bb1a  453afd  cmp r15b, r13b
0x7ff61fc1bb1d  f9  stc 
0x7ff61fc1bb1e  4c29c1  sub rcx, r8
0x7ff61fc1bb21  f6c1bc  test cl, 0xbc
0x7ff61fc1bb24  f9  stc 
0x7ff61fc1bb25  4883f920  cmp rcx, 0x20
0x7ff61fc1bb29  0f83cf2e0000  jae 0x7ff61fc1e9fe
0x7ff61fc1bb2f  4801c0  add rax, rax
0x7ff61fc1bb32  0fbae117  bt ecx, 0x17
0x7ff61fc1bb36  c0d104  rcl cl, 4
0x7ff61fc1bb39  4883c029  add rax, 0x29
0x7ff61fc1bb3d  4889c2  mov rdx, rax
0x7ff61fc1bb40  66410fb6cd  movzx cx, r13b
0x7ff61fc1bb45  4c89c1  mov rcx, r8
0x7ff61fc1bb48  e900000000  jmp 0x7ff61fc1bb4d
0x7ff61fc1bb4d  e85a3994ff  call 0x7ff61f55f4ac
0x7ff61fc1bb52  0f108540070000  movups xmm0, xmmword ptr [rbp + 0x740]
0x7ff61fc1bb59  412bc8  sub ecx, r8d
0x7ff61fc1bb5c  4184e8  test r8b, bpl
0x7ff61fc1bb5f  0f108d50070000  movups xmm1, xmmword ptr [rbp + 0x750]
0x7ff61fc1bb66  410fb7f5  movzx esi, r13w
0x7ff61fc1bb6a  0f298d40060000  movaps xmmword ptr [rbp + 0x640], xmm1
0x7ff61fc1bb71  d3de  rcr esi, cl
0x7ff61fc1bb73  4c85ef  test rdi, r13
0x7ff61fc1bb76  0f298530060000  movaps xmmword ptr [rbp + 0x630], xmm0
0x7ff61fc1bb7d  fec0  inc al
0x7ff61fc1bb7f  66410fbec7  movsx ax, r15b
0x7ff61fc1bb84  488bb540060000  mov rsi, qword ptr [rbp + 0x640]
0x7ff61fc1bb8b  4102c3  add al, r11b
0x7ff61fc1bb8e  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc1bb95  4c0fb3c1  btr rcx, r8
0x7ff61fc1bb99  4883f808  cmp rax, 8
0x7ff61fc1bb9d  490fb7ce  movzx rcx, r14w
0x7ff61fc1bba1  488b8d30060000  mov rcx, qword ptr [rbp + 0x630]
0x7ff61fc1bba8  f6d7  not bh
0x7ff61fc1bbaa  e900000000  jmp 0x7ff61fc1bbaf
0x7ff61fc1bbaf  488d9d30060000  lea rbx, [rbp + 0x630]
0x7ff61fc1bbb6  e900000000  jmp 0x7ff61fc1bbbb
0x7ff61fc1bbbb  480f43d9  cmovae rbx, rcx
0x7ff61fc1bbbf  663be3  cmp sp, bx
0x7ff61fc1bbc2  f9  stc 
0x7ff61fc1bbc3  f5  cmc 
0x7ff61fc1bbc4  4885f6  test rsi, rsi
0x7ff61fc1bbc7  0f8422030000  je 0x7ff61fc1beef
0x7ff61fc1bbcd  488d3436  lea rsi, [rsi + rsi]
0x7ff61fc1bbd1  480fbaf13f  btr rcx, 0x3f
0x7ff61fc1bbd6  f8  clc 
0x7ff61fc1bbd7  e900000000  jmp 0x7ff61fc1bbdc
0x7ff61fc1bbdc  4531f6  xor r14d, r14d
0x7ff61fc1bbdf  66410f4bcf  cmovnp cx, r15w
0x7ff61fc1bbe4  0f9dc1  setge cl
0x7ff61fc1bbe7  66410fb6cb  movzx cx, r11b
0x7ff61fc1bbec  0f1f4000  nop dword ptr [rax]
0x7ff61fc1bbf0  0f98c1  sets cl
0x7ff61fc1bbf3  420fb70c33  movzx ecx, word ptr [rbx + r14]
0x7ff61fc1bbf8  e900000000  jmp 0x7ff61fc1bbfd
0x7ff61fc1bbfd  e8e272c2ff  call 0x7ff61f842ee4
0x7ff61fc1bc02  6642890433  mov word ptr [rbx + r14], ax
0x7ff61fc1bc07  e900000000  jmp 0x7ff61fc1bc0c
0x7ff61fc1bc0c  4983c602  add r14, 2
0x7ff61fc1bc10  f9  stc 
0x7ff61fc1bc11  4c39f6  cmp rsi, r14
0x7ff61fc1bc14  e900000000  jmp 0x7ff61fc1bc19
0x7ff61fc1bc19  0f85d4ffffff  jne 0x7ff61fc1bbf3
0x7ff61fc1bc1f  488b8d30060000  mov rcx, qword ptr [rbp + 0x630]
0x7ff61fc1bc26  488b9540060000  mov rdx, qword ptr [rbp + 0x640]
0x7ff61fc1bc2d  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc1bc34  4184fc  test r12b, dil
0x7ff61fc1bc37  f9  stc 
0x7ff61fc1bc38  4885d2  test rdx, rdx
0x7ff61fc1bc3b  0f84ae020000  je 0x7ff61fc1beef
0x7ff61fc1bc41  4883f808  cmp rax, 8
0x7ff61fc1bc45  4c8d8530060000  lea r8, [rbp + 0x630]
0x7ff61fc1bc4c  448acd  mov r9b, bpl
0x7ff61fc1bc4f  4c0f43c1  cmovae r8, rcx
0x7ff61fc1bc53  f5  cmc 
0x7ff61fc1bc54  40d2ef  shr dil, cl
0x7ff61fc1bc57  4533cd  xor r9d, r13d
0x7ff61fc1bc5a  41b9ffffffff  mov r9d, 0xffffffff
0x7ff61fc1bc60  41f7c49e6f9c82  test r12d, 0x829c6f9e
0x7ff61fc1bc67  452bd2  sub r10d, r10d
0x7ff61fc1bc6a  66400fb6f7  movzx si, dil
0x7ff61fc1bc6f  41f6d3  not r11b
0x7ff61fc1bc72  400f99c7  setns dil
0x7ff61fc1bc76  8bbd74080000  mov edi, dword ptr [rbp + 0x874]
0x7ff61fc1bc7c  41d2fb  sar r11b, cl
0x7ff61fc1bc7f  450f4dde  cmovge r11d, r14d
0x7ff61fc1bc83  440fbfda  movsx r11d, dx
0x7ff61fc1bc87  6666662e0f1f840000000000  nop word ptr cs:[rax + rax]
0x7ff61fc1bc93  480fbafea7  btc rsi, 0xa7
0x7ff61fc1bc98  48c1f68c  sal rsi, 0x8c
0x7ff61fc1bc9c  470fb71c50  movzx r11d, word ptr [r8 + r10*2]
0x7ff61fc1bca1  480fce  bswap rsi
0x7ff61fc1bca4  0fc1f6  xadd esi, esi
0x7ff61fc1bca7  e900000000  jmp 0x7ff61fc1bcac
0x7ff61fc1bcac  4489ce  mov esi, r9d
0x7ff61fc1bcaf  4431de  xor esi, r11d
0x7ff61fc1bcb2  400fb6f6  movzx esi, sil
0x7ff61fc1bcb6  41c1e908  shr r9d, 8
0x7ff61fc1bcba  45330cb4  xor r9d, dword ptr [r12 + rsi*4]
0x7ff61fc1bcbe  40c0ce84  ror sil, 0x84
0x7ff61fc1bcc2  410bf6  or esi, r14d
0x7ff61fc1bcc5  480fbff3  movsx rsi, bx
0x7ff61fc1bcc9  4181f1dec0a1fe  xor r9d, 0xfea1c0de
0x7ff61fc1bcd0  66418bf7  mov si, r15w
0x7ff61fc1bcd4  41c1eb08  shr r11d, 8
0x7ff61fc1bcd8  f9  stc 
0x7ff61fc1bcd9  4080f623  xor sil, 0x23
0x7ff61fc1bcdd  660fce  bswap si
0x7ff61fc1bce0  410fb6f1  movzx esi, r9b
0x7ff61fc1bce4  4431de  xor esi, r11d
0x7ff61fc1bce7  4d0fa3e3  bt r11, r12
0x7ff61fc1bceb  41c1e908  shr r9d, 8
0x7ff61fc1bcef  4589cb  mov r11d, r9d
0x7ff61fc1bcf2  66450fb6ce  movzx r9w, r14b
0x7ff61fc1bcf7  6641d3f9  sar r9w, cl
0x7ff61fc1bcfb  45331cb4  xor r11d, dword ptr [r12 + rsi*4]
0x7ff61fc1bcff  4589d9  mov r9d, r11d
0x7ff61fc1bd02  4181f1dec0a1fe  xor r9d, 0xfea1c0de
0x7ff61fc1bd09  e900000000  jmp 0x7ff61fc1bd0e
0x7ff61fc1bd0e  49ffc2  inc r10
0x7ff61fc1bd11  4c39d2  cmp rdx, r10
0x7ff61fc1bd14  e900000000  jmp 0x7ff61fc1bd19
0x7ff61fc1bd19  0f857dffffff  jne 0x7ff61fc1bc9c
0x7ff61fc1bd1f  4181fb56412727  cmp r11d, 0x27274156
0x7ff61fc1bd26  e900000000  jmp 0x7ff61fc1bd2b
0x7ff61fc1bd2b  0f85f0020000  jne 0x7ff61fc1c021
0x7ff61fc1bd31  0f2885d0030000  movaps xmm0, xmmword ptr [rbp + 0x3d0]
0x7ff61fc1bd38  0f288de0030000  movaps xmm1, xmmword ptr [rbp + 0x3e0]
0x7ff61fc1bd3f  0f2895f0030000  movaps xmm2, xmmword ptr [rbp + 0x3f0]
0x7ff61fc1bd46  c0ee17  shr dh, 0x17
0x7ff61fc1bd49  664113dc  adc bx, r12w
0x7ff61fc1bd4d  0f289d00040000  movaps xmm3, xmmword ptr [rbp + 0x400]
0x7ff61fc1bd54  66440fb6eb  movzx r13w, bl
0x7ff61fc1bd59  80ff81  cmp bh, 0x81
0x7ff61fc1bd5c  0f299d40030000  movaps xmmword ptr [rbp + 0x340], xmm3
0x7ff61fc1bd63  664487ee  xchg si, r13w
0x7ff61fc1bd67  0f299530030000  movaps xmmword ptr [rbp + 0x330], xmm2
0x7ff61fc1bd6e  66d3ee  shr si, cl
0x7ff61fc1bd71  6641d3c8  ror r8w, cl
0x7ff61fc1bd75  4422f6  and r14b, sil
0x7ff61fc1bd78  0f298d20030000  movaps xmmword ptr [rbp + 0x320], xmm1
0x7ff61fc1bd7f  662bd0  sub dx, ax
0x7ff61fc1bd82  4899  cqo 
0x7ff61fc1bd84  441ac4  sbb r8b, spl
0x7ff61fc1bd87  0f298510030000  movaps xmmword ptr [rbp + 0x310], xmm0
0x7ff61fc1bd8e  660fbafb81  btc bx, 0x81
0x7ff61fc1bd93  8b956c080000  mov edx, dword ptr [rbp + 0x86c]
0x7ff61fc1bd99  89955c080000  mov dword ptr [rbp + 0x85c], edx
0x7ff61fc1bd9f  4133d7  xor edx, r15d
0x7ff61fc1bda2  41c1cdad  ror r13d, 0xad
0x7ff61fc1bda6  0fb79570080000  movzx edx, word ptr [rbp + 0x870]
0x7ff61fc1bdad  6641bdbd64  mov r13w, 0x64bd
0x7ff61fc1bdb2  6681f32b0e  xor bx, 0xe2b
0x7ff61fc1bdb7  66450fbdc5  bsr r8w, r13w
0x7ff61fc1bdbc  66899560080000  mov word ptr [rbp + 0x860], dx
0x7ff61fc1bdc3  660fa3c2  bt dx, ax
0x7ff61fc1bdc7  41d2f0  sal r8b, cl
0x7ff61fc1bdca  0f288580050000  movaps xmm0, xmmword ptr [rbp + 0x580]
0x7ff61fc1bdd1  0f288d90050000  movaps xmm1, xmmword ptr [rbp + 0x590]
0x7ff61fc1bdd8  0f2895a0050000  movaps xmm2, xmmword ptr [rbp + 0x5a0]
0x7ff61fc1bddf  0f2985a0020000  movaps xmmword ptr [rbp + 0x2a0], xmm0
0x7ff61fc1bde6  41c0e5a6  shl r13b, 0xa6
0x7ff61fc1bdea  66c1eea7  shr si, 0xa7
0x7ff61fc1bdee  0f298db0020000  movaps xmmword ptr [rbp + 0x2b0], xmm1
0x7ff61fc1bdf5  d2ca  ror dl, cl
0x7ff61fc1bdf7  66beaef9  mov si, 0xf9ae
0x7ff61fc1bdfb  4d23c4  and r8, r12
0x7ff61fc1bdfe  0f2995c0020000  movaps xmmword ptr [rbp + 0x2c0], xmm2
0x7ff61fc1be05  0fbfdb  movsx ebx, bx
0x7ff61fc1be08  0fb7de  movzx ebx, si
0x7ff61fc1be0b  8b95c8000000  mov edx, dword ptr [rbp + 0xc8]
0x7ff61fc1be11  448b85cb000000  mov r8d, dword ptr [rbp + 0xcb]
0x7ff61fc1be18  c0cf3a  ror bh, 0x3a
0x7ff61fc1be1b  f8  clc 
0x7ff61fc1be1c  4503f0  add r14d, r8d
0x7ff61fc1be1f  44898573070000  mov dword ptr [rbp + 0x773], r8d
0x7ff61fc1be26  4881e68d6e365d  and rsi, 0x5d366e8d
0x7ff61fc1be2d  f6df  neg bh
0x7ff61fc1be2f  66c1fb00  sar bx, 0
0x7ff61fc1be33  899570070000  mov dword ptr [rbp + 0x770], edx
0x7ff61fc1be39  4885c3  test rbx, rax
0x7ff61fc1be3c  4512f2  adc r14b, r10b
0x7ff61fc1be3f  41c1d53e  rcl r13d, 0x3e
0x7ff61fc1be43  bb01000000  mov ebx, 1
0x7ff61fc1be48  4c0beb  or r13, rbx
0x7ff61fc1be4b  488b9510070000  mov rdx, qword ptr [rbp + 0x710]
0x7ff61fc1be52  490fce  bswap r14
0x7ff61fc1be55  488995e0020000  mov qword ptr [rbp + 0x2e0], rdx
0x7ff61fc1be5c  c0f215  sal dl, 0x15
0x7ff61fc1be5f  488b9528060000  mov rdx, qword ptr [rbp + 0x628]
0x7ff61fc1be66  488995c8030000  mov qword ptr [rbp + 0x3c8], rdx
0x7ff61fc1be6d  488b9520060000  mov rdx, qword ptr [rbp + 0x620]
0x7ff61fc1be74  66410fbafd32  btc r13w, 0x32
0x7ff61fc1be7a  488995c0030000  mov qword ptr [rbp + 0x3c0], rdx
0x7ff61fc1be81  40c0fe1e  sar sil, 0x1e
0x7ff61fc1be85  4c8bad40080000  mov r13, qword ptr [rbp + 0x840]
0x7ff61fc1be8c  48d3de  rcr rsi, cl
0x7ff61fc1be8f  66440fb6f7  movzx r14w, dil
0x7ff61fc1be94  4c89adb8030000  mov qword ptr [rbp + 0x3b8], r13
0x7ff61fc1be9b  6681c292ba  add dx, 0xba92
0x7ff61fc1bea0  6689bd86080000  mov word ptr [rbp + 0x886], di
0x7ff61fc1bea7  40d2ee  shr sil, cl
0x7ff61fc1beaa  488b9538080000  mov rdx, qword ptr [rbp + 0x838]
0x7ff61fc1beb1  40d2d6  rcl sil, cl
0x7ff61fc1beb4  488995b0030000  mov qword ptr [rbp + 0x3b0], rdx
0x7ff61fc1bebb  4883f807  cmp rax, 7
0x7ff61fc1bebf  e900000000  jmp 0x7ff61fc1bec4
0x7ff61fc1bec4  488bb508070000  mov rsi, qword ptr [rbp + 0x708]
0x7ff61fc1becb  4c0fb7f7  movzx r14, di
0x7ff61fc1becf  450fbff4  movsx r14d, r12w
0x7ff61fc1bed3  4d0fbff5  movsx r14, r13w
0x7ff61fc1bed7  440fb6b548080000  movzx r14d, byte ptr [rbp + 0x848]
0x7ff61fc1bedf  e900000000  jmp 0x7ff61fc1bee4
0x7ff61fc1bee4  0f8785010000  ja 0x7ff61fc1c06f
0x7ff61fc1beea  e9e1010000  jmp 0x7ff61fc1c0d0
0x7ff61fc1beef  2bdb  sub ebx, ebx
0x7ff61fc1bef1  4883f807  cmp rax, 7
0x7ff61fc1bef5  490fcd  bswap r13
0x7ff61fc1bef8  e904000000  jmp 0x7ff61fc1bf01
0x7ff61fc1befd  490fbff0  movsx rsi, r8w
0x7ff61fc1bf01  488bb508070000  mov rsi, qword ptr [rbp + 0x708]
0x7ff61fc1bf08  490fb7fd  movzx rdi, r13w
0x7ff61fc1bf0c  440fb7f6  movzx r14d, si
0x7ff61fc1bf10  8bbd74080000  mov edi, dword ptr [rbp + 0x874]
0x7ff61fc1bf16  440fb6b548080000  movzx r14d, byte ptr [rbp + 0x848]
0x7ff61fc1bf1e  4c8bad40080000  mov r13, qword ptr [rbp + 0x840]
0x7ff61fc1bf25  0f8744010000  ja 0x7ff61fc1c06f
0x7ff61fc1bf2b  e9a0010000  jmp 0x7ff61fc1c0d0
0x7ff61fc1bf30  48d1f8  sar rax, 1
0x7ff61fc1bf33  66450fbecb  movsx r9w, r11b
0x7ff61fc1bf38  450fb7c9  movzx r9d, r9w
0x7ff61fc1bf3c  488d8d18070000  lea rcx, [rbp + 0x718]
0x7ff61fc1bf43  48d3d2  rcl rdx, cl
0x7ff61fc1bf46  6633d2  xor dx, dx
0x7ff61fc1bf49  48894c2420  mov qword ptr [rsp + 0x20], rcx
0x7ff61fc1bf4e  d3d1  rcl ecx, cl
0x7ff61fc1bf50  488d8df0020000  lea rcx, [rbp + 0x2f0]
0x7ff61fc1bf57  f6da  neg dl
0x7ff61fc1bf59  488d9530060000  lea rdx, [rbp + 0x630]
0x7ff61fc1bf60  f5  cmc 
0x7ff61fc1bf61  4531c0  xor r8d, r8d
0x7ff61fc1bf64  6641b98ed9  mov r9w, 0xd98e
0x7ff61fc1bf69  490fc9  bswap r9
0x7ff61fc1bf6c  4c0fbfc9  movsx r9, cx
0x7ff61fc1bf70  4989c1  mov r9, rax
0x7ff61fc1bf73  e900000000  jmp 0x7ff61fc1bf78
0x7ff61fc1bf78  e8f32063ff  call 0x7ff61f24e070
0x7ff61fc1bf7d  488b8548060000  mov rax, qword ptr [rbp + 0x648]
0x7ff61fc1bf84  f9  stc 
0x7ff61fc1bf85  40f6c418  test spl, 0x18
0x7ff61fc1bf89  4883f808  cmp rax, 8
0x7ff61fc1bf8d  e900000000  jmp 0x7ff61fc1bf92
0x7ff61fc1bf92  0f82e4f9ffff  jb 0x7ff61fc1b97c
0x7ff61fc1bf98  488b8d30060000  mov rcx, qword ptr [rbp + 0x630]
0x7ff61fc1bf9f  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1bfa7  413ad0  cmp dl, r8b
0x7ff61fc1bfaa  f6c315  test bl, 0x15
0x7ff61fc1bfad  4484ce  test sil, r9b
0x7ff61fc1bfb0  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1bfb7  0f825a000000  jb 0x7ff61fc1c017
0x7ff61fc1bfbd  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1bfc1  4084f1  test cl, sil
0x7ff61fc1bfc4  4883c1f8  add rcx, -8
0x7ff61fc1bfc8  f6c5b0  test ch, 0xb0
0x7ff61fc1bfcb  f9  stc 
0x7ff61fc1bfcc  4c29c1  sub rcx, r8
0x7ff61fc1bfcf  e901000000  jmp 0x7ff61fc1bfd5
0x7ff61fc1bfd4  f9  stc 
0x7ff61fc1bfd5  4883f920  cmp rcx, 0x20
0x7ff61fc1bfd9  e900000000  jmp 0x7ff61fc1bfde
0x7ff61fc1bfde  0f83be310000  jae 0x7ff61fc1f1a2
0x7ff61fc1bfe4  488d0400  lea rax, [rax + rax]
0x7ff61fc1bfe8  480fbfd7  movsx rdx, di
0x7ff61fc1bfec  e903000000  jmp 0x7ff61fc1bff4
0x7ff61fc1bff1  c0ea00  shr dl, 0
0x7ff61fc1bff4  4883c029  add rax, 0x29
0x7ff61fc1bff8  4899  cqo 
0x7ff61fc1bffa  410f4bcd  cmovnp ecx, r13d
0x7ff61fc1bffe  480fbfc8  movsx rcx, ax
0x7ff61fc1c002  4889c2  mov rdx, rax
0x7ff61fc1c005  0fbfcb  movsx ecx, bx
0x7ff61fc1c008  66418bcb  mov cx, r11w
0x7ff61fc1c00c  c6c58c  mov ch, 0x8c
0x7ff61fc1c00f  4c89c1  mov rcx, r8
0x7ff61fc1c012  e900000000  jmp 0x7ff61fc1c017
0x7ff61fc1c017  e8903494ff  call 0x7ff61f55f4ac
0x7ff61fc1c01c  e95bf9ffff  jmp 0x7ff61fc1b97c
0x7ff61fc1c021  2bdb  sub ebx, ebx
0x7ff61fc1c023  40f6c4a7  test spl, 0xa7
0x7ff61fc1c027  41c1eeae  shr r14d, 0xae
0x7ff61fc1c02b  4883f808  cmp rax, 8
0x7ff61fc1c02f  4963f6  movsxd rsi, r14d
0x7ff61fc1c032  4486f6  xchg sil, r14b
0x7ff61fc1c035  488bb508070000  mov rsi, qword ptr [rbp + 0x708]
0x7ff61fc1c03c  4d63f2  movsxd r14, r10d
0x7ff61fc1c03f  440fb6b548080000  movzx r14d, byte ptr [rbp + 0x848]
0x7ff61fc1c047  410f9cc5  setl r13b
0x7ff61fc1c04b  4c8bad40080000  mov r13, qword ptr [rbp + 0x840]
0x7ff61fc1c052  e900000000  jmp 0x7ff61fc1c057
0x7ff61fc1c057  0f8273000000  jb 0x7ff61fc1c0d0
0x7ff61fc1c05d  0f1f840000000000  nop dword ptr [rax + rax]
0x7ff61fc1c065  480fc1d2  xadd rdx, rdx
0x7ff61fc1c069  41f6c21c  test r10b, 0x1c
0x7ff61fc1c06d  d2e2  shl dl, cl
0x7ff61fc1c06f  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1c077  f8  clc 
0x7ff61fc1c078  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1c07f  0f8246000000  jb 0x7ff61fc1c0cb
0x7ff61fc1c085  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1c089  f9  stc 
0x7ff61fc1c08a  4883c1f8  add rcx, -8
0x7ff61fc1c08e  f9  stc 
0x7ff61fc1c08f  4c29c1  sub rcx, r8
0x7ff61fc1c092  443ad7  cmp r10b, dil
0x7ff61fc1c095  4883f920  cmp rcx, 0x20
0x7ff61fc1c099  e900000000  jmp 0x7ff61fc1c09e
0x7ff61fc1c09e  0f8389290000  jae 0x7ff61fc1ea2d
0x7ff61fc1c0a4  488d0400  lea rax, [rax + rax]
0x7ff61fc1c0a8  c0d223  rcl dl, 0x23
0x7ff61fc1c0ab  4883c029  add rax, 0x29
0x7ff61fc1c0af  410fbfcf  movsx ecx, r15w
0x7ff61fc1c0b3  0fb7c9  movzx ecx, cx
0x7ff61fc1c0b6  4889c2  mov rdx, rax
0x7ff61fc1c0b9  86cd  xchg ch, cl
0x7ff61fc1c0bb  660fbecb  movsx cx, bl
0x7ff61fc1c0bf  66b90f58  mov cx, 0x580f
0x7ff61fc1c0c3  4c89c1  mov rcx, r8
0x7ff61fc1c0c6  e900000000  jmp 0x7ff61fc1c0cb
0x7ff61fc1c0cb  e8dc3394ff  call 0x7ff61f55f4ac
0x7ff61fc1c0d0  488b8578050000  mov rax, qword ptr [rbp + 0x578]
0x7ff61fc1c0d7  483bc7  cmp rax, rdi
0x7ff61fc1c0da  4883f808  cmp rax, 8
0x7ff61fc1c0de  e900000000  jmp 0x7ff61fc1c0e3
0x7ff61fc1c0e3  0f8272000000  jb 0x7ff61fc1c15b
0x7ff61fc1c0e9  488b8d60050000  mov rcx, qword ptr [rbp + 0x560]
0x7ff61fc1c0f0  488d144502000000  lea rdx, [rax*2 + 2]
0x7ff61fc1c0f8  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1c0ff  e900000000  jmp 0x7ff61fc1c104
0x7ff61fc1c104  0f824c000000  jb 0x7ff61fc1c156
0x7ff61fc1c10a  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1c10e  f9  stc 
0x7ff61fc1c10f  e900000000  jmp 0x7ff61fc1c114
0x7ff61fc1c114  4883c1f8  add rcx, -8
0x7ff61fc1c118  4981fc38828a0b  cmp r12, 0xb8a8238
0x7ff61fc1c11f  4c29c1  sub rcx, r8
0x7ff61fc1c122  41f7c23ca219de  test r10d, 0xde19a23c
0x7ff61fc1c129  4484d4  test spl, r10b
0x7ff61fc1c12c  4883f920  cmp rcx, 0x20
0x7ff61fc1c130  0f83a0280000  jae 0x7ff61fc1e9d6
0x7ff61fc1c136  4801c0  add rax, rax
0x7ff61fc1c139  d2d5  rcl ch, cl
0x7ff61fc1c13b  4883c029  add rax, 0x29
0x7ff61fc1c13f  660fb6d3  movzx dx, bl
0x7ff61fc1c143  4889c2  mov rdx, rax
0x7ff61fc1c146  66410fbecc  movsx cx, r12b
0x7ff61fc1c14b  0f9cc1  setl cl
0x7ff61fc1c14e  4c89c1  mov rcx, r8
0x7ff61fc1c151  e900000000  jmp 0x7ff61fc1c156
0x7ff61fc1c156  e8513394ff  call 0x7ff61f55f4ac
0x7ff61fc1c15b  85db  test ebx, ebx
0x7ff61fc1c15d  e900000000  jmp 0x7ff61fc1c162
0x7ff61fc1c162  0f8554020000  jne 0x7ff61fc1c3bc
0x7ff61fc1c168  0fb69d78080000  movzx ebx, byte ptr [rbp + 0x878]
0x7ff61fc1c16f  f6c301  test bl, 1
0x7ff61fc1c172  e900000000  jmp 0x7ff61fc1c177
0x7ff61fc1c177  0f8406ecffff  je 0x7ff61fc1ad83
0x7ff61fc1c17d  e9e8000000  jmp 0x7ff61fc1c26a
0x7ff61fc1c182  4c8bb578070000  mov r14, qword ptr [rbp + 0x778]
0x7ff61fc1c189  0fb7cd  movzx ecx, bp
0x7ff61fc1c18c  4c89b550070000  mov qword ptr [rbp + 0x750], r14
0x7ff61fc1c193  f9  stc 
0x7ff61fc1c194  4c8dbd40070000  lea r15, [rbp + 0x740]
0x7ff61fc1c19b  c0cd13  ror ch, 0x13
0x7ff61fc1c19e  664181c008bf  add r8w, 0xbf08
0x7ff61fc1c1a4  4c89f9  mov rcx, r15
0x7ff61fc1c1a7  4881fb2ca5230a  cmp rbx, 0xa23a52c
0x7ff61fc1c1ae  450fbfc2  movsx r8d, r10w
0x7ff61fc1c1b2  4402c4  add r8b, spl
0x7ff61fc1c1b5  31d2  xor edx, edx
0x7ff61fc1c1b7  e904000000  jmp 0x7ff61fc1c1c0
0x7ff61fc1c1bc  410f9bc0  setnp r8b
0x7ff61fc1c1c0  4c8b85e8020000  mov r8, qword ptr [rbp + 0x2e8]
0x7ff61fc1c1c7  e900000000  jmp 0x7ff61fc1c1cc
0x7ff61fc1c1cc  e8df54c5ff  call 0x7ff61f8716b0
0x7ff61fc1c1d1  6642c78475400700000000  mov word ptr [rbp + r14*2 + 0x740], 0
0x7ff61fc1c1dc  4883bd5807000008  cmp qword ptr [rbp + 0x758], 8
0x7ff61fc1c1e4  e900000000  jmp 0x7ff61fc1c1e9
0x7ff61fc1c1e9  0f83beecffff  jae 0x7ff61fc1aead
0x7ff61fc1c1ef  e9c9ecffff  jmp 0x7ff61fc1aebd
0x7ff61fc1c1f4  488bbd78070000  mov rdi, qword ptr [rbp + 0x778]
0x7ff61fc1c1fb  66d3c1  rol cx, cl
0x7ff61fc1c1fe  48c1f131  sal rcx, 0x31
0x7ff61fc1c202  410acf  or cl, r15b
0x7ff61fc1c205  4889bd50050000  mov qword ptr [rbp + 0x550], rdi
0x7ff61fc1c20c  4d03c3  add r8, r11
0x7ff61fc1c20f  80c59a  add ch, 0x9a
0x7ff61fc1c212  f9  stc 
0x7ff61fc1c213  4889f1  mov rcx, rsi
0x7ff61fc1c216  31d2  xor edx, edx
0x7ff61fc1c218  6641f7d0  not r8w
0x7ff61fc1c21c  66450f46c5  cmovbe r8w, r13w
0x7ff61fc1c221  e900000000  jmp 0x7ff61fc1c226
0x7ff61fc1c226  4c8b85e8020000  mov r8, qword ptr [rbp + 0x2e8]
0x7ff61fc1c22d  e900000000  jmp 0x7ff61fc1c232
0x7ff61fc1c232  e87954c5ff  call 0x7ff61f8716b0
0x7ff61fc1c237  66c7847d400500000000  mov word ptr [rbp + rdi*2 + 0x540], 0
0x7ff61fc1c241  41c1fe99  sar r14d, 0x99
0x7ff61fc1c245  4c8db540070000  lea r14, [rbp + 0x740]
0x7ff61fc1c24c  f5  cmc 
0x7ff61fc1c24d  66f7c681ee  test si, 0xee81
0x7ff61fc1c252  4883bd5805000008  cmp qword ptr [rbp + 0x558], 8
0x7ff61fc1c25a  e900000000  jmp 0x7ff61fc1c25f
0x7ff61fc1c25f  0f8384f3ffff  jae 0x7ff61fc1b5e9
0x7ff61fc1c265  e98df3ffff  jmp 0x7ff61fc1b5f7
0x7ff61fc1c26a  4889f2  mov rdx, rsi
0x7ff61fc1c26d  4086f8  xchg al, dil
0x7ff61fc1c270  48f7d0  not rax
0x7ff61fc1c273  488bb510070000  mov rsi, qword ptr [rbp + 0x710]
0x7ff61fc1c27a  488b46f0  mov rax, qword ptr [rsi - 0x10]
0x7ff61fc1c27e  0fb7c9  movzx ecx, cx
0x7ff61fc1c281  48898520060000  mov qword ptr [rbp + 0x620], rax
0x7ff61fc1c288  488b46f8  mov rax, qword ptr [rsi - 8]
0x7ff61fc1c28c  480fbfce  movsx rcx, si
0x7ff61fc1c290  66410fbecb  movsx cx, r11b
0x7ff61fc1c295  48898528060000  mov qword ptr [rbp + 0x628], rax
0x7ff61fc1c29c  488b06  mov rax, qword ptr [rsi]
0x7ff61fc1c29f  450fbfee  movsx r13d, r14w
0x7ff61fc1c2a3  480fbffc  movsx rdi, sp
0x7ff61fc1c2a7  0f104638  movups xmm0, xmmword ptr [rsi + 0x38]
0x7ff61fc1c2ab  41f6d5  not r13b
0x7ff61fc1c2ae  0f298500040000  movaps xmmword ptr [rbp + 0x400], xmm0
0x7ff61fc1c2b5  0f93c5  setae ch
0x7ff61fc1c2b8  e904000000  jmp 0x7ff61fc1c2c1
0x7ff61fc1c2bd  4d0fb7e9  movzx r13, r9w
0x7ff61fc1c2c1  0f104628  movups xmm0, xmmword ptr [rsi + 0x28]
0x7ff61fc1c2c5  0f2985f0030000  movaps xmmword ptr [rbp + 0x3f0], xmm0
0x7ff61fc1c2cc  4963fb  movsxd rdi, r11d
0x7ff61fc1c2cf  66440fb6eb  movzx r13w, bl
0x7ff61fc1c2d4  0f104618  movups xmm0, xmmword ptr [rsi + 0x18]
0x7ff61fc1c2d8  0f47fb  cmova edi, ebx
0x7ff61fc1c2db  0f2985e0030000  movaps xmmword ptr [rbp + 0x3e0], xmm0
0x7ff61fc1c2e2  0f104608  movups xmm0, xmmword ptr [rsi + 8]
0x7ff61fc1c2e6  4963c8  movsxd rcx, r8d
0x7ff61fc1c2e9  450fbfef  movsx r13d, r15w
0x7ff61fc1c2ed  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc1c2f4  410fbfcb  movsx ecx, r11w
0x7ff61fc1c2f8  66418bca  mov cx, r10w
0x7ff61fc1c2fc  0fb77e48  movzx edi, word ptr [rsi + 0x48]
0x7ff61fc1c300  410f92c5  setb r13b
0x7ff61fc1c304  f6d5  not ch
0x7ff61fc1c306  66400fbecf  movsx cx, dil
0x7ff61fc1c30b  0fb74e4e  movzx ecx, word ptr [rsi + 0x4e]
0x7ff61fc1c30f  450fb7e8  movzx r13d, r8w
0x7ff61fc1c313  4586ed  xchg r13b, r13b
0x7ff61fc1c316  66450fb6ed  movzx r13w, r13b
0x7ff61fc1c31b  66898d70080000  mov word ptr [rbp + 0x870], cx
0x7ff61fc1c322  660fb6cd  movzx cx, ch
0x7ff61fc1c326  410fbfcf  movsx ecx, r15w
0x7ff61fc1c32a  e900000000  jmp 0x7ff61fc1c32f
0x7ff61fc1c32f  8b4e4a  mov ecx, dword ptr [rsi + 0x4a]
0x7ff61fc1c332  66448bef  mov r13w, di
0x7ff61fc1c336  e905000000  jmp 0x7ff61fc1c340
0x7ff61fc1c33b  66440fb6e8  movzx r13w, al
0x7ff61fc1c340  898d6c080000  mov dword ptr [rbp + 0x86c], ecx
0x7ff61fc1c346  66440fb6ef  movzx r13w, dil
0x7ff61fc1c34b  488b4e50  mov rcx, qword ptr [rsi + 0x50]
0x7ff61fc1c34f  6641f7d5  not r13w
0x7ff61fc1c353  41b509  mov r13b, 9
0x7ff61fc1c356  48898d38080000  mov qword ptr [rbp + 0x838], rcx
0x7ff61fc1c35d  4d0f42eb  cmovb r13, r11
0x7ff61fc1c361  0f104668  movups xmm0, xmmword ptr [rsi + 0x68]
0x7ff61fc1c365  0f298590050000  movaps xmmword ptr [rbp + 0x590], xmm0
0x7ff61fc1c36c  4d0fbfed  movsx r13, r13w
0x7ff61fc1c370  66440fb6eb  movzx r13w, bl
0x7ff61fc1c375  458aec  mov r13b, r12b
0x7ff61fc1c378  0f104678  movups xmm0, xmmword ptr [rsi + 0x78]
0x7ff61fc1c37c  0f2985a0050000  movaps xmmword ptr [rbp + 0x5a0], xmm0
0x7ff61fc1c383  4d0fb7e8  movzx r13, r8w
0x7ff61fc1c387  440fbfea  movsx r13d, dx
0x7ff61fc1c38b  66450fbeed  movsx r13w, r13b
0x7ff61fc1c390  0f104658  movups xmm0, xmmword ptr [rsi + 0x58]
0x7ff61fc1c394  0f298580050000  movaps xmmword ptr [rbp + 0x580], xmm0
0x7ff61fc1c39b  4989f5  mov r13, rsi
0x7ff61fc1c39e  400f9fc6  setg sil
0x7ff61fc1c3a2  4889d6  mov rsi, rdx
0x7ff61fc1c3a5  e900000000  jmp 0x7ff61fc1c3aa
0x7ff61fc1c3aa  e949e9ffff  jmp 0x7ff61fc1acf8
0x7ff61fc1c3af  40b601  mov sil, 1
0x7ff61fc1c3b2  e900000000  jmp 0x7ff61fc1c3b7
0x7ff61fc1c3b7  e90c000000  jmp 0x7ff61fc1c3c8
0x7ff61fc1c3bc  31f6  xor esi, esi
0x7ff61fc1c3be  66d3d3  rcl bx, cl
0x7ff61fc1c3c1  0fb69d78080000  movzx ebx, byte ptr [rbp + 0x878]
0x7ff61fc1c3c8  8b9568020000  mov edx, dword ptr [rbp + 0x268]
0x7ff61fc1c3ce  41f6c025  test r8b, 0x25
0x7ff61fc1c3d2  85d2  test edx, edx
0x7ff61fc1c3d4  e900000000  jmp 0x7ff61fc1c3d9
0x7ff61fc1c3d9  0f840c000000  je 0x7ff61fc1c3eb
0x7ff61fc1c3df  2bc9  sub ecx, ecx
0x7ff61fc1c3e1  e900000000  jmp 0x7ff61fc1c3e6
0x7ff61fc1c3e6  e859d96c00  call 0x7ff6202e9d44
0x7ff61fc1c3eb  4084f6  test sil, sil
0x7ff61fc1c3ee  0f8583280000  jne 0x7ff61fc1ec77
0x7ff61fc1c3f4  c6853008000001  mov byte ptr [rbp + 0x830], 1
0x7ff61fc1c3fb  6699  cwd 
0x7ff61fc1c3fd  9f  lahf 
0x7ff61fc1c3fe  488b45c0  mov rax, qword ptr [rbp - 0x40]
0x7ff61fc1c402  4899  cqo 
0x7ff61fc1c404  0f95c2  setne dl
0x7ff61fc1c407  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1c40e  0f31  rdtsc 
0x7ff61fc1c410  9f  lahf 
0x7ff61fc1c411  488bca  mov rcx, rdx
0x7ff61fc1c414  488b85b8030000  mov rax, qword ptr [rbp + 0x3b8]
0x7ff61fc1c41b  99  cdq 
0x7ff61fc1c41c  48898588070000  mov qword ptr [rbp + 0x788], rax
0x7ff61fc1c423  488b85c0030000  mov rax, qword ptr [rbp + 0x3c0]
0x7ff61fc1c42a  48898590070000  mov qword ptr [rbp + 0x790], rax
0x7ff61fc1c431  0f95c1  setne cl
0x7ff61fc1c434  9f  lahf 
0x7ff61fc1c435  488b85c8030000  mov rax, qword ptr [rbp + 0x3c8]
0x7ff61fc1c43c  48898598070000  mov qword ptr [rbp + 0x798], rax
0x7ff61fc1c443  6699  cwd 
0x7ff61fc1c445  f7d1  not ecx
0x7ff61fc1c447  0f90c4  seto ah
0x7ff61fc1c44a  488b85e0020000  mov rax, qword ptr [rbp + 0x2e0]
0x7ff61fc1c451  488985a0070000  mov qword ptr [rbp + 0x7a0], rax
0x7ff61fc1c458  6699  cwd 
0x7ff61fc1c45a  490fbfd3  movsx rdx, r11w
0x7ff61fc1c45e  0f288510030000  movaps xmm0, xmmword ptr [rbp + 0x310]
0x7ff61fc1c465  450fbfc7  movsx r8d, r15w
0x7ff61fc1c469  410f4ad7  cmovp edx, r15d
0x7ff61fc1c46d  66440fbec5  movsx r8w, bpl
0x7ff61fc1c472  0f288d20030000  movaps xmm1, xmmword ptr [rbp + 0x320]
0x7ff61fc1c479  0f289530030000  movaps xmm2, xmmword ptr [rbp + 0x330]
0x7ff61fc1c480  0fbfd6  movsx edx, si
0x7ff61fc1c483  6699  cwd 
0x7ff61fc1c485  4c63c5  movsxd r8, ebp
0x7ff61fc1c488  0f289d40030000  movaps xmm3, xmmword ptr [rbp + 0x340]
0x7ff61fc1c48f  66bab70d  mov dx, 0xdb7
0x7ff61fc1c493  4d0fbfc7  movsx r8, r15w
0x7ff61fc1c497  0f1185a8070000  movups xmmword ptr [rbp + 0x7a8], xmm0
0x7ff61fc1c49e  6698  cbw 
0x7ff61fc1c4a0  490fbfc8  movsx rcx, r8w
0x7ff61fc1c4a4  0f118db8070000  movups xmmword ptr [rbp + 0x7b8], xmm1
0x7ff61fc1c4ab  99  cdq 
0x7ff61fc1c4ac  66f7d1  not cx
0x7ff61fc1c4af  490fb7c1  movzx rax, r9w
0x7ff61fc1c4b3  0f1195c8070000  movups xmmword ptr [rbp + 0x7c8], xmm2
0x7ff61fc1c4ba  4d0fb7c7  movzx r8, r15w
0x7ff61fc1c4be  4899  cqo 
0x7ff61fc1c4c0  0f119dd8070000  movups xmmword ptr [rbp + 0x7d8], xmm3
0x7ff61fc1c4c7  0fb78586080000  movzx eax, word ptr [rbp + 0x886]
0x7ff61fc1c4ce  668985e8070000  mov word ptr [rbp + 0x7e8], ax
0x7ff61fc1c4d5  8b855c080000  mov eax, dword ptr [rbp + 0x85c]
0x7ff61fc1c4db  8985ea070000  mov dword ptr [rbp + 0x7ea], eax
0x7ff61fc1c4e1  4899  cqo 
0x7ff61fc1c4e3  0fb78560080000  movzx eax, word ptr [rbp + 0x860]
0x7ff61fc1c4ea  668985ee070000  mov word ptr [rbp + 0x7ee], ax
0x7ff61fc1c4f1  0fb7d3  movzx edx, bx
0x7ff61fc1c4f4  66440fb6c7  movzx r8w, dil
0x7ff61fc1c4f9  488b85b0030000  mov rax, qword ptr [rbp + 0x3b0]
0x7ff61fc1c500  0fb7d1  movzx edx, cx
0x7ff61fc1c503  480fb7d2  movzx rdx, dx
0x7ff61fc1c507  488985f0070000  mov qword ptr [rbp + 0x7f0], rax
0x7ff61fc1c50e  4863ca  movsxd rcx, edx
0x7ff61fc1c511  99  cdq 
0x7ff61fc1c512  0f31  rdtsc 
0x7ff61fc1c514  0f2885a0020000  movaps xmm0, xmmword ptr [rbp + 0x2a0]
0x7ff61fc1c51b  490f45ca  cmovne rcx, r10
0x7ff61fc1c51f  4898  cdqe 
0x7ff61fc1c521  0f288db0020000  movaps xmm1, xmmword ptr [rbp + 0x2b0]
0x7ff61fc1c528  6698  cbw 
0x7ff61fc1c52a  0f2895c0020000  movaps xmm2, xmmword ptr [rbp + 0x2c0]
0x7ff61fc1c531  660fbec0  movsx ax, al
0x7ff61fc1c535  6698  cbw 
0x7ff61fc1c537  490f47d4  cmova rdx, r12
0x7ff61fc1c53b  0f1185f8070000  movups xmmword ptr [rbp + 0x7f8], xmm0
0x7ff61fc1c542  4d0fbfc1  movsx r8, r9w
0x7ff61fc1c546  4963d2  movsxd rdx, r10d
0x7ff61fc1c549  0f118d08080000  movups xmmword ptr [rbp + 0x808], xmm1
0x7ff61fc1c550  98  cwde 
0x7ff61fc1c551  0fb7c9  movzx ecx, cx
0x7ff61fc1c554  0f119518080000  movups xmmword ptr [rbp + 0x818], xmm2
0x7ff61fc1c55b  4c0fbfc3  movsx r8, bx
0x7ff61fc1c55f  889d28080000  mov byte ptr [rbp + 0x828], bl
0x7ff61fc1c565  9f  lahf 
0x7ff61fc1c566  4898  cdqe 
0x7ff61fc1c568  8b8570070000  mov eax, dword ptr [rbp + 0x770]
0x7ff61fc1c56e  e904000000  jmp 0x7ff61fc1c577
0x7ff61fc1c573  004d63  add byte ptr [rbp + 0x63], cl
0x7ff61fc1c576  c6  .byte 0xc6
0x7ff61fc1c577  8b8d73070000  mov ecx, dword ptr [rbp + 0x773]
0x7ff61fc1c57d  99  cdq 
0x7ff61fc1c57e  898529080000  mov dword ptr [rbp + 0x829], eax
0x7ff61fc1c584  4c0fb7c7  movzx r8, di
0x7ff61fc1c588  0fbfd6  movsx edx, si
0x7ff61fc1c58b  898d2c080000  mov dword ptr [rbp + 0x82c], ecx
0x7ff61fc1c591  e900000000  jmp 0x7ff61fc1c596
0x7ff61fc1c596  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc1c59a  4486c2  xchg dl, r8b
0x7ff61fc1c59d  4863d5  movsxd rdx, ebp
0x7ff61fc1c5a0  66450f44c5  cmove r8w, r13w
0x7ff61fc1c5a5  488d9580070000  lea rdx, [rbp + 0x780]
0x7ff61fc1c5ac  41b8b0000000  mov r8d, 0xb0
0x7ff61fc1c5b2  e900000000  jmp 0x7ff61fc1c5b7
0x7ff61fc1c5b7  e8544ac5ff  call 0x7ff61f871010
0x7ff61fc1c5bc  80bd8800000001  cmp byte ptr [rbp + 0x88], 1
0x7ff61fc1c5c3  e900000000  jmp 0x7ff61fc1c5c8
0x7ff61fc1c5c8  0f85e7000000  jne 0x7ff61fc1c6b5
0x7ff61fc1c5ce  488b5d20  mov rbx, qword ptr [rbp + 0x20]
0x7ff61fc1c5d2  453ad8  cmp r11b, r8b
0x7ff61fc1c5d5  66f7c424fe  test sp, 0xfe24
0x7ff61fc1c5da  4885db  test rbx, rbx
0x7ff61fc1c5dd  e900000000  jmp 0x7ff61fc1c5e2
0x7ff61fc1c5e2  0f84cd000000  je 0x7ff61fc1c6b5
0x7ff61fc1c5e8  66813b4d5a  cmp word ptr [rbx], 0x5a4d
0x7ff61fc1c5ed  0f85c2000000  jne 0x7ff61fc1c6b5
0x7ff61fc1c5f3  4863433c  movsxd rax, dword ptr [rbx + 0x3c]
0x7ff61fc1c5f7  664585fb  test r11w, r15w
0x7ff61fc1c5fb  813c0350450000  cmp dword ptr [rbx + rax], 0x4550
0x7ff61fc1c602  0f85ad000000  jne 0x7ff61fc1c6b5
0x7ff61fc1c608  488d0418  lea rax, [rax + rbx]
0x7ff61fc1c60c  0fb74818  movzx ecx, word ptr [rax + 0x18]
0x7ff61fc1c610  81f90b010000  cmp ecx, 0x10b
0x7ff61fc1c616  e900000000  jmp 0x7ff61fc1c61b
0x7ff61fc1c61b  0f8411000000  je 0x7ff61fc1c632
0x7ff61fc1c621  81f90b020000  cmp ecx, 0x20b
0x7ff61fc1c627  e900000000  jmp 0x7ff61fc1c62c
0x7ff61fc1c62c  0f8583000000  jne 0x7ff61fc1c6b5
0x7ff61fc1c632  0fb7d1  movzx edx, cx
0x7ff61fc1c635  66d3f6  sal si, cl
0x7ff61fc1c638  48c1fe22  sar rsi, 0x22
0x7ff61fc1c63c  2bc9  sub ecx, ecx
0x7ff61fc1c63e  6641f7c20c47  test r10w, 0x470c
0x7ff61fc1c644  81fa0b010000  cmp edx, 0x10b
0x7ff61fc1c64a  e900000000  jmp 0x7ff61fc1c64f
0x7ff61fc1c64f  0f95c1  setne cl
0x7ff61fc1c652  480fbbde  btc rsi, rbx
0x7ff61fc1c656  c1e104  shl ecx, 4
0x7ff61fc1c659  8b740178  mov esi, dword ptr [rcx + rax + 0x78]
0x7ff61fc1c65d  4885f6  test rsi, rsi
0x7ff61fc1c660  e900000000  jmp 0x7ff61fc1c665
0x7ff61fc1c665  0f840f1e0000  je 0x7ff61fc1e47a
0x7ff61fc1c66b  448b6c3318  mov r13d, dword ptr [rbx + rsi + 0x18]
0x7ff61fc1c670  6681fbbe1b  cmp bx, 0x1bbe
0x7ff61fc1c675  f5  cmc 
0x7ff61fc1c676  f8  clc 
0x7ff61fc1c677  4d85ed  test r13, r13
0x7ff61fc1c67a  e900000000  jmp 0x7ff61fc1c67f
0x7ff61fc1c67f  0f84f51d0000  je 0x7ff61fc1e47a
0x7ff61fc1c685  488d0408  lea rax, [rax + rcx]
0x7ff61fc1c689  4883c078  add rax, 0x78
0x7ff61fc1c68d  48898578080000  mov qword ptr [rbp + 0x878], rax
0x7ff61fc1c694  448b743320  mov r14d, dword ptr [rbx + rsi + 0x20]
0x7ff61fc1c699  66453bc0  cmp r8w, r8w
0x7ff61fc1c69d  4584e9  test r9b, r13b
0x7ff61fc1c6a0  4901de  add r14, rbx
0x7ff61fc1c6a3  f9  stc 
0x7ff61fc1c6a4  40f6c43a  test spl, 0x3a
0x7ff61fc1c6a8  4531ff  xor r15d, r15d
0x7ff61fc1c6ab  e900000000  jmp 0x7ff61fc1c6b0
0x7ff61fc1c6b0  e9491b0000  jmp 0x7ff61fc1e1fe
0x7ff61fc1c6b5  b918000000  mov ecx, 0x18
0x7ff61fc1c6ba  e900000000  jmp 0x7ff61fc1c6bf
0x7ff61fc1c6bf  e8ac2d94ff  call 0x7ff61f55f470
0x7ff61fc1c6c4  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1c6c8  4863d2  movsxd rdx, edx
0x7ff61fc1c6cb  b116  mov cl, 0x16
0x7ff61fc1c6cd  e900000000  jmp 0x7ff61fc1c6d2
0x7ff61fc1c6d2  c740102e841a6a  mov dword ptr [rax + 0x10], 0x6a1a842e
0x7ff61fc1c6d9  410fb7c8  movzx ecx, r8w
0x7ff61fc1c6dd  4899  cqo 
0x7ff61fc1c6df  66c740143100  mov word ptr [rax + 0x14], 0x31
0x7ff61fc1c6e5  490fb7d0  movzx rdx, r8w
0x7ff61fc1c6e9  480fbfd6  movsx rdx, si
0x7ff61fc1c6ed  66410fb6d2  movzx dx, r10b
0x7ff61fc1c6f2  488d0d77e3d6ff  lea rcx, [rip - 0x291c89]
0x7ff61fc1c6f9  48c7c2191f0549  mov rdx, 0x49051f19
0x7ff61fc1c700  660f4bd0  cmovnp dx, ax
0x7ff61fc1c704  488908  mov qword ptr [rax], rcx
0x7ff61fc1c707  0fb7d4  movzx edx, sp
0x7ff61fc1c70a  e903000000  jmp 0x7ff61fc1c712
0x7ff61fc1c70f  6687d2  xchg dx, dx
0x7ff61fc1c712  c6858805000020  mov byte ptr [rbp + 0x588], 0x20
0x7ff61fc1c719  99  cdq 
0x7ff61fc1c71a  660fc9  bswap cx
0x7ff61fc1c71d  488d0dcce7d6ff  lea rcx, [rip - 0x291834]
0x7ff61fc1c724  0fb7d7  movzx edx, di
0x7ff61fc1c727  48898d80050000  mov qword ptr [rbp + 0x580], rcx
0x7ff61fc1c72e  c6859005000001  mov byte ptr [rbp + 0x590], 1
0x7ff61fc1c735  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc1c73c  6699  cwd 
0x7ff61fc1c73e  480fb7d3  movzx rdx, bx
0x7ff61fc1c742  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc1c749  480f47d4  cmova rdx, rsp
0x7ff61fc1c74d  4899  cqo 
0x7ff61fc1c74f  e900000000  jmp 0x7ff61fc1c754
0x7ff61fc1c754  488d9580050000  lea rdx, [rbp + 0x580]
0x7ff61fc1c75b  e900000000  jmp 0x7ff61fc1c760
0x7ff61fc1c760  e8fb1563ff  call 0x7ff61f24dd60
0x7ff61fc1c765  0f108588070000  movups xmm0, xmmword ptr [rbp + 0x788]
0x7ff61fc1c76c  0fb7cb  movzx ecx, bx
0x7ff61fc1c76f  0f108d98070000  movups xmm1, xmmword ptr [rbp + 0x798]
0x7ff61fc1c776  3401  xor al, 1
0x7ff61fc1c778  66440fbbf1  btc cx, r14w
0x7ff61fc1c77d  6681e91c06  sub cx, 0x61c
0x7ff61fc1c782  0f57d2  xorps xmm2, xmm2
0x7ff61fc1c785  4102ce  add cl, r14b
0x7ff61fc1c788  80ed29  sub ch, 0x29
0x7ff61fc1c78b  480fa4d0bf  shld rax, rdx, 0xbf
0x7ff61fc1c790  0f119598070000  movups xmmword ptr [rbp + 0x798], xmm2
0x7ff61fc1c797  80d433  adc ah, 0x33
0x7ff61fc1c79a  4881d8a5121e14  sbb rax, 0x141e12a5
0x7ff61fc1c7a1  0f119588070000  movups xmmword ptr [rbp + 0x788], xmm2
0x7ff61fc1c7a8  c0c91c  ror cl, 0x1c
0x7ff61fc1c7ab  0f118510010000  movups xmmword ptr [rbp + 0x110], xmm0
0x7ff61fc1c7b2  f8  clc 
0x7ff61fc1c7b3  0f118d20010000  movups xmmword ptr [rbp + 0x120], xmm1
0x7ff61fc1c7ba  411ac9  sbb cl, r9b
0x7ff61fc1c7bd  90  nop 
0x7ff61fc1c7be  d2dd  rcr ch, cl
0x7ff61fc1c7c0  488d0539e7d6ff  lea rax, [rip - 0x2918c7]
0x7ff61fc1c7c7  66418bcd  mov cx, r13w
0x7ff61fc1c7cb  c0edb9  shr ch, 0xb9
0x7ff61fc1c7ce  0fbfcc  movsx ecx, sp
0x7ff61fc1c7d1  48898508010000  mov qword ptr [rbp + 0x108], rax
0x7ff61fc1c7d8  48d3f1  sal rcx, cl
0x7ff61fc1c7db  0f99c1  setns cl
0x7ff61fc1c7de  c6853001000000  mov byte ptr [rbp + 0x130], 0
0x7ff61fc1c7e5  488d057ce2d6ff  lea rax, [rip - 0x291d84]
0x7ff61fc1c7ec  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1c7f3  6698  cbw 
0x7ff61fc1c7f5  488b8d98050000  mov rcx, qword ptr [rbp + 0x598]
0x7ff61fc1c7fc  488d05ede6d6ff  lea rax, [rip - 0x291913]
0x7ff61fc1c803  f8  clc 
0x7ff61fc1c804  6681fe8987  cmp si, 0x8789
0x7ff61fc1c809  48898580050000  mov qword ptr [rbp + 0x580], rax
0x7ff61fc1c810  4485c4  test esp, r8d
0x7ff61fc1c813  4885c9  test rcx, rcx
0x7ff61fc1c816  e900000000  jmp 0x7ff61fc1c81b
0x7ff61fc1c81b  0f841a000000  je 0x7ff61fc1c83b
0x7ff61fc1c821  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1c824  480fca  bswap rdx
0x7ff61fc1c827  66ba8d68  mov dx, 0x688d
0x7ff61fc1c82b  660fb6d6  movzx dx, dh
0x7ff61fc1c82f  ba01000000  mov edx, 1
0x7ff61fc1c834  e900000000  jmp 0x7ff61fc1c839
0x7ff61fc1c839  ff10  call qword ptr [rax]
0x7ff61fc1c83b  0fb68530010000  movzx eax, byte ptr [rbp + 0x130]
0x7ff61fc1c842  6641f7c28888  test r10w, 0x8888
0x7ff61fc1c848  8885f8030000  mov byte ptr [rbp + 0x3f8], al
0x7ff61fc1c84e  4881f89bf62a19  cmp rax, 0x192af69b
0x7ff61fc1c855  84c0  test al, al
0x7ff61fc1c857  0f8459270000  je 0x7ff61fc1efb6
0x7ff61fc1c85d  488b8508010000  mov rax, qword ptr [rbp + 0x108]
0x7ff61fc1c864  f5  cmc 
0x7ff61fc1c865  6681fd8ef3  cmp bp, 0xf38e
0x7ff61fc1c86a  4885c0  test rax, rax
0x7ff61fc1c86d  e900000000  jmp 0x7ff61fc1c872
0x7ff61fc1c872  0f841c000000  je 0x7ff61fc1c894
0x7ff61fc1c878  48b97719c9e81a3db157  movabs rcx, 0x57b13d1ae8c91977
0x7ff61fc1c882  664503c9  add r9w, r9w
0x7ff61fc1c886  4831c1  xor rcx, rax
0x7ff61fc1c889  48890da0f2e3ff  mov qword ptr [rip - 0x1c0d60], rcx
0x7ff61fc1c890  f8  clc 
0x7ff61fc1c891  4d0bc7  or r8, r15
0x7ff61fc1c894  488b7dc8  mov rdi, qword ptr [rbp - 0x38]
0x7ff61fc1c898  41c0c827  ror r8b, 0x27
0x7ff61fc1c89c  488d8d64080000  lea rcx, [rbp + 0x864]
0x7ff61fc1c8a3  41f6c7ac  test r15b, 0xac
0x7ff61fc1c8a7  6641d3e0  shl r8w, cl
0x7ff61fc1c8ab  48894c2420  mov qword ptr [rsp + 0x20], rcx
0x7ff61fc1c8b0  660fbdce  bsr cx, si
0x7ff61fc1c8b4  490fc9  bswap r9
0x7ff61fc1c8b7  4c8d8580030000  lea r8, [rbp + 0x380]
0x7ff61fc1c8be  4412c9  adc r9b, cl
0x7ff61fc1c8c1  4889f9  mov rcx, rdi
0x7ff61fc1c8c4  f8  clc 
0x7ff61fc1c8c5  31d2  xor edx, edx
0x7ff61fc1c8c7  41b930000000  mov r9d, 0x30
0x7ff61fc1c8cd  e900000000  jmp 0x7ff61fc1c8d2
0x7ff61fc1c8d2  ffd0  call rax
0x7ff61fc1c8d4  89c7  mov edi, eax
0x7ff61fc1c8d6  85c0  test eax, eax
0x7ff61fc1c8d8  e900000000  jmp 0x7ff61fc1c8dd
0x7ff61fc1c8dd  0f8868000000  js 0x7ff61fc1c94b
0x7ff61fc1c8e3  8b85a0030000  mov eax, dword ptr [rbp + 0x3a0]
0x7ff61fc1c8e9  660fbae11b  bt cx, 0x1b
0x7ff61fc1c8ee  40c0f78e  sal dil, 0x8e
0x7ff61fc1c8f2  48b90000000001000000  movabs rcx, 0x100000000
0x7ff61fc1c8fc  f5  cmc 
0x7ff61fc1c8fd  660fcf  bswap di
0x7ff61fc1c900  4809c1  or rcx, rax
0x7ff61fc1c903  488b9550080000  mov rdx, qword ptr [rbp + 0x850]
0x7ff61fc1c90a  4102ff  add dil, r15b
0x7ff61fc1c90d  c1df98  rcr edi, 0x98
0x7ff61fc1c910  480fbae78f  bt rdi, 0x8f
0x7ff61fc1c915  48894a70  mov qword ptr [rdx + 0x70], rcx
0x7ff61fc1c919  66ffcf  dec di
0x7ff61fc1c91c  488d0d356fd7ff  lea rcx, [rip - 0x2890cb]
0x7ff61fc1c923  4585f1  test r9d, r14d
0x7ff61fc1c926  48bf00000000ffffffff  movabs rdi, 0xffffffff00000000
0x7ff61fc1c930  4821cf  and rdi, rcx
0x7ff61fc1c933  4180ee31  sub r14b, 0x31
0x7ff61fc1c937  4809c7  or rdi, rax
0x7ff61fc1c93a  410f98c6  sets r14b
0x7ff61fc1c93e  41b601  mov r14b, 1
0x7ff61fc1c941  e900000000  jmp 0x7ff61fc1c946
0x7ff61fc1c946  e97b010000  jmp 0x7ff61fc1cac6
0x7ff61fc1c94b  b920000000  mov ecx, 0x20
0x7ff61fc1c950  e900000000  jmp 0x7ff61fc1c955
0x7ff61fc1c955  e8162b94ff  call 0x7ff61f55f470
0x7ff61fc1c95a  c6400812  mov byte ptr [rax + 8], 0x12
0x7ff61fc1c95e  66400fbecf  movsx cx, dil
0x7ff61fc1c963  66400fb6cd  movzx cx, bpl
0x7ff61fc1c968  418ac8  mov cl, r8b
0x7ff61fc1c96b  c74010df0af996  mov dword ptr [rax + 0x10], 0x96f90adf
0x7ff61fc1c972  4863d4  movsxd rdx, esp
0x7ff61fc1c975  66c740140f01  mov word ptr [rax + 0x14], 0x10f
0x7ff61fc1c97b  6699  cwd 
0x7ff61fc1c97d  488d0d34e1d6ff  lea rcx, [rip - 0x291ecc]
0x7ff61fc1c984  66410fb6d5  movzx dx, r13b
0x7ff61fc1c989  0fb7d3  movzx edx, bx
0x7ff61fc1c98c  488908  mov qword ptr [rax], rcx
0x7ff61fc1c98f  897818  mov dword ptr [rax + 0x18], edi
0x7ff61fc1c992  6687ca  xchg dx, cx
0x7ff61fc1c995  0fca  bswap edx
0x7ff61fc1c997  4899  cqo 
0x7ff61fc1c999  c6851001000085  mov byte ptr [rbp + 0x110], 0x85
0x7ff61fc1c9a0  e909000000  jmp 0x7ff61fc1c9ae
0x7ff61fc1c9a5  66410fb6cc  movzx cx, r12b
0x7ff61fc1c9aa  490fb7cf  movzx rcx, r15w
0x7ff61fc1c9ae  488d0dab6ed7ff  lea rcx, [rip - 0x289155]
0x7ff61fc1c9b5  e906000000  jmp 0x7ff61fc1c9c0
0x7ff61fc1c9ba  f6d2  not dl
0x7ff61fc1c9bc  66418bd6  mov dx, r14w
0x7ff61fc1c9c0  48898d08010000  mov qword ptr [rbp + 0x108], rcx
0x7ff61fc1c9c7  0fbfcc  movsx ecx, sp
0x7ff61fc1c9ca  418ad7  mov dl, r15b
0x7ff61fc1c9cd  490f41d7  cmovno rdx, r15
0x7ff61fc1c9d1  c6851801000005  mov byte ptr [rbp + 0x118], 5
0x7ff61fc1c9d8  660fb6d2  movzx dx, dl
0x7ff61fc1c9dc  490f4dd1  cmovge rdx, r9
0x7ff61fc1c9e0  48898520010000  mov qword ptr [rbp + 0x120], rax
0x7ff61fc1c9e7  e900000000  jmp 0x7ff61fc1c9ec
0x7ff61fc1c9ec  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1c9f3  480fb7d6  movzx rdx, si
0x7ff61fc1c9f7  c6c620  mov dh, 0x20
0x7ff61fc1c9fa  488d9508010000  lea rdx, [rbp + 0x108]
0x7ff61fc1ca01  e900000000  jmp 0x7ff61fc1ca06
0x7ff61fc1ca06  e885a17cff  call 0x7ff61f3e6b90
0x7ff61fc1ca0b  488bb5e8030000  mov rsi, qword ptr [rbp + 0x3e8]
0x7ff61fc1ca12  0f57c0  xorps xmm0, xmm0
0x7ff61fc1ca15  401ac7  sbb al, dil
0x7ff61fc1ca18  0fc9  bswap ecx
0x7ff61fc1ca1a  4981e50bce0bd7  and r13, 0xffffffffd70bce0b
0x7ff61fc1ca21  4c8bbdf0030000  mov r15, qword ptr [rbp + 0x3f0]
0x7ff61fc1ca28  0fbaf11f  btr ecx, 0x1f
0x7ff61fc1ca2c  4898  cdqe 
0x7ff61fc1ca2e  448ae0  mov r12b, al
0x7ff61fc1ca31  0f1185e8030000  movups xmmword ptr [rbp + 0x3e8], xmm0
0x7ff61fc1ca38  660f46cc  cmovbe cx, sp
0x7ff61fc1ca3c  80d41b  adc ah, 0x1b
0x7ff61fc1ca3f  4c8ba5d8030000  mov r12, qword ptr [rbp + 0x3d8]
0x7ff61fc1ca46  410ac0  or al, r8b
0x7ff61fc1ca49  661bce  sbb cx, si
0x7ff61fc1ca4c  4c8bade0030000  mov r13, qword ptr [rbp + 0x3e0]
0x7ff61fc1ca53  0db5990413  or eax, 0x130499b5
0x7ff61fc1ca58  f5  cmc 
0x7ff61fc1ca59  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc1ca60  66411bc1  sbb ax, r9w
0x7ff61fc1ca64  66410bca  or cx, r10w
0x7ff61fc1ca68  66400fb6ce  movzx cx, sil
0x7ff61fc1ca6d  488d05f4dfd6ff  lea rax, [rip - 0x29200c]
0x7ff61fc1ca74  d3d1  rcl ecx, cl
0x7ff61fc1ca76  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc1ca7d  48c1e18e  shl rcx, 0x8e
0x7ff61fc1ca81  0fbae189  bt ecx, 0x89
0x7ff61fc1ca85  d2e9  shr cl, cl
0x7ff61fc1ca87  488b8d20010000  mov rcx, qword ptr [rbp + 0x120]
0x7ff61fc1ca8e  f8  clc 
0x7ff61fc1ca8f  4885c9  test rcx, rcx
0x7ff61fc1ca92  0f840f000000  je 0x7ff61fc1caa7
0x7ff61fc1ca98  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1ca9b  4863d1  movsxd rdx, ecx
0x7ff61fc1ca9e  f6d2  not dl
0x7ff61fc1caa0  ba01000000  mov edx, 1
0x7ff61fc1caa5  ff10  call qword ptr [rax]
0x7ff61fc1caa7  488d3daa6dd7ff  lea rdi, [rip - 0x289256]
0x7ff61fc1caae  48c1cbbe  ror rbx, 0xbe
0x7ff61fc1cab2  f8  clc 
0x7ff61fc1cab3  66418bd9  mov bx, r9w
0x7ff61fc1cab7  4531f6  xor r14d, r14d
0x7ff61fc1caba  66418bd9  mov bx, r9w
0x7ff61fc1cabe  66400fbedc  movsx bx, spl
0x7ff61fc1cac3  6623db  and bx, bx
0x7ff61fc1cac6  488b5dd0  mov rbx, qword ptr [rbp - 0x30]
0x7ff61fc1caca  4180fd3e  cmp r13b, 0x3e
0x7ff61fc1cace  f5  cmc 
0x7ff61fc1cacf  4885db  test rbx, rbx
0x7ff61fc1cad2  e900000000  jmp 0x7ff61fc1cad7
0x7ff61fc1cad7  0f8434000000  je 0x7ff61fc1cb11
0x7ff61fc1cadd  f0ff4b08  lock dec dword ptr [rbx + 8]
0x7ff61fc1cae1  0f852a000000  jne 0x7ff61fc1cb11
0x7ff61fc1cae7  488b03  mov rax, qword ptr [rbx]
0x7ff61fc1caea  4889d9  mov rcx, rbx
0x7ff61fc1caed  e900000000  jmp 0x7ff61fc1caf2
0x7ff61fc1caf2  ff10  call qword ptr [rax]
0x7ff61fc1caf4  f0ff4b0c  lock dec dword ptr [rbx + 0xc]
0x7ff61fc1caf8  e900000000  jmp 0x7ff61fc1cafd
0x7ff61fc1cafd  0f850e000000  jne 0x7ff61fc1cb11
0x7ff61fc1cb03  488b03  mov rax, qword ptr [rbx]
0x7ff61fc1cb06  4889d9  mov rcx, rbx
0x7ff61fc1cb09  e900000000  jmp 0x7ff61fc1cb0e
0x7ff61fc1cb0e  ff5008  call qword ptr [rax + 8]
0x7ff61fc1cb11  4488b5f8030000  mov byte ptr [rbp + 0x3f8], r14b
0x7ff61fc1cb18  80fbb8  cmp bl, 0xb8
0x7ff61fc1cb1b  e900000000  jmp 0x7ff61fc1cb20
0x7ff61fc1cb20  4584f6  test r14b, r14b
0x7ff61fc1cb23  0f85708cffff  jne 0x7ff61fc15799
0x7ff61fc1cb29  4c89a5d8030000  mov qword ptr [rbp + 0x3d8], r12
0x7ff61fc1cb30  80fc07  cmp ah, 7
0x7ff61fc1cb33  66d3df  rcr di, cl
0x7ff61fc1cb36  e900000000  jmp 0x7ff61fc1cb3b
0x7ff61fc1cb3b  4c89ade0030000  mov qword ptr [rbp + 0x3e0], r13
0x7ff61fc1cb42  4889b5e8030000  mov qword ptr [rbp + 0x3e8], rsi
0x7ff61fc1cb49  660fbcf5  bsf si, bp
0x7ff61fc1cb4d  400f90c6  seto sil
0x7ff61fc1cb51  6633f1  xor si, cx
0x7ff61fc1cb54  488d3dfd6cd7ff  lea rdi, [rip - 0x289303]
0x7ff61fc1cb5b  98  cwde 
0x7ff61fc1cb5c  0f9ec4  setle ah
0x7ff61fc1cb5f  4889bdd0030000  mov qword ptr [rbp + 0x3d0], rdi
0x7ff61fc1cb66  40c0fe26  sar sil, 0x26
0x7ff61fc1cb6a  40d2e6  shl sil, cl
0x7ff61fc1cb6d  4c89bdf0030000  mov qword ptr [rbp + 0x3f0], r15
0x7ff61fc1cb74  8bb504070000  mov esi, dword ptr [rbp + 0x704]
0x7ff61fc1cb7a  48d3e0  shl rax, cl
0x7ff61fc1cb7d  48c1d83a  rcr rax, 0x3a
0x7ff61fc1cb81  4489f0  mov eax, r14d
0x7ff61fc1cb84  664185cc  test r12w, cx
0x7ff61fc1cb88  4584f6  test r14b, r14b
0x7ff61fc1cb8b  0f8549010000  jne 0x7ff61fc1ccda
0x7ff61fc1cb91  b918000000  mov ecx, 0x18
0x7ff61fc1cb96  e900000000  jmp 0x7ff61fc1cb9b
0x7ff61fc1cb9b  e8d02894ff  call 0x7ff61f55f470
0x7ff61fc1cba0  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1cba4  c74010df0af996  mov dword ptr [rax + 0x10], 0x96f90adf
0x7ff61fc1cbab  80c51b  add ch, 0x1b
0x7ff61fc1cbae  66c740141801  mov word ptr [rax + 0x14], 0x118
0x7ff61fc1cbb4  66d3c2  rol dx, cl
0x7ff61fc1cbb7  490fb7d1  movzx rdx, r9w
0x7ff61fc1cbbb  0fabc1  bts ecx, eax
0x7ff61fc1cbbe  488d0dabded6ff  lea rcx, [rip - 0x292155]
0x7ff61fc1cbc5  e900000000  jmp 0x7ff61fc1cbca
0x7ff61fc1cbca  488908  mov qword ptr [rax], rcx
0x7ff61fc1cbcd  48898508010000  mov qword ptr [rbp + 0x108], rax
0x7ff61fc1cbd4  660fabf2  bts dx, si
0x7ff61fc1cbd8  488b95e0030000  mov rdx, qword ptr [rbp + 0x3e0]
0x7ff61fc1cbdf  483b95e8030000  cmp rdx, qword ptr [rbp + 0x3e8]
0x7ff61fc1cbe6  e900000000  jmp 0x7ff61fc1cbeb
0x7ff61fc1cbeb  0f842f000000  je 0x7ff61fc1cc20
0x7ff61fc1cbf1  48c7850801000000000000  mov qword ptr [rbp + 0x108], 0
0x7ff61fc1cbfc  4584d8  test r8b, r11b
0x7ff61fc1cbff  488902  mov qword ptr [rdx], rax
0x7ff61fc1cc02  4585cd  test r13d, r9d
0x7ff61fc1cc05  4080fd0b  cmp bpl, 0xb
0x7ff61fc1cc09  e900000000  jmp 0x7ff61fc1cc0e
0x7ff61fc1cc0e  488385e003000008  add qword ptr [rbp + 0x3e0], 8
0x7ff61fc1cc16  e900000000  jmp 0x7ff61fc1cc1b
0x7ff61fc1cc1b  e91b000000  jmp 0x7ff61fc1cc3b
0x7ff61fc1cc20  488d8dd8030000  lea rcx, [rbp + 0x3d8]
0x7ff61fc1cc27  66410fc8  bswap r8w
0x7ff61fc1cc2b  4d0fbfc5  movsx r8, r13w
0x7ff61fc1cc2f  4c8d8508010000  lea r8, [rbp + 0x108]
0x7ff61fc1cc36  e8358960ff  call 0x7ff61f225570
0x7ff61fc1cc3b  488b8d08010000  mov rcx, qword ptr [rbp + 0x108]
0x7ff61fc1cc42  4885c9  test rcx, rcx
0x7ff61fc1cc45  0f8412000000  je 0x7ff61fc1cc5d
0x7ff61fc1cc4b  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1cc4e  660fca  bswap dx
0x7ff61fc1cc51  ba01000000  mov edx, 1
0x7ff61fc1cc56  e900000000  jmp 0x7ff61fc1cc5b
0x7ff61fc1cc5b  ff10  call qword ptr [rax]
0x7ff61fc1cc5d  0f1085d8030000  movups xmm0, xmmword ptr [rbp + 0x3d8]
0x7ff61fc1cc64  0f108de8030000  movups xmm1, xmmword ptr [rbp + 0x3e8]
0x7ff61fc1cc6b  0f57d2  xorps xmm2, xmm2
0x7ff61fc1cc6e  0f1195e8030000  movups xmmword ptr [rbp + 0x3e8], xmm2
0x7ff61fc1cc75  418ac0  mov al, r8b
0x7ff61fc1cc78  0f1195d8030000  movups xmmword ptr [rbp + 0x3d8], xmm2
0x7ff61fc1cc7f  e907000000  jmp 0x7ff61fc1cc8b
0x7ff61fc1cc84  0c19  or al, 0x19
0x7ff61fc1cc86  6681f9203b  cmp cx, 0x3b20
0x7ff61fc1cc8b  0f118578020000  movups xmmword ptr [rbp + 0x278], xmm0
0x7ff61fc1cc92  480fb3d0  btr rax, rdx
0x7ff61fc1cc96  c0e082  shl al, 0x82
0x7ff61fc1cc99  0f118d88020000  movups xmmword ptr [rbp + 0x288], xmm1
0x7ff61fc1cca0  660fbae010  bt ax, 0x10
0x7ff61fc1cca5  66410fb6c7  movzx ax, r15b
0x7ff61fc1ccaa  c0d004  rcl al, 4
0x7ff61fc1ccad  488d05a46bd7ff  lea rax, [rip - 0x28945c]
0x7ff61fc1ccb4  f5  cmc 
0x7ff61fc1ccb5  48898570020000  mov qword ptr [rbp + 0x270], rax
0x7ff61fc1ccbc  66f7d8  neg ax
0x7ff61fc1ccbf  c6859802000000  mov byte ptr [rbp + 0x298], 0
0x7ff61fc1ccc6  4963c3  movsxd rax, r11d
0x7ff61fc1ccc9  9f  lahf 
0x7ff61fc1ccca  d2dc  rcr ah, cl
0x7ff61fc1cccc  0fb685f8030000  movzx eax, byte ptr [rbp + 0x3f8]
0x7ff61fc1ccd3  41f6c604  test r14b, 4
0x7ff61fc1ccd7  4184f1  test r9b, sil
0x7ff61fc1ccda  a801  test al, 1
0x7ff61fc1ccdc  e900000000  jmp 0x7ff61fc1cce1
0x7ff61fc1cce1  0f851c010000  jne 0x7ff61fc1ce03
0x7ff61fc1cce7  488d057addd6ff  lea rax, [rip - 0x292286]
0x7ff61fc1ccee  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc1ccf5  d2c3  rol bl, cl
0x7ff61fc1ccf7  80e704  and bh, 4
0x7ff61fc1ccfa  48f7c59904b5f7  test rbp, -0x84afb67
0x7ff61fc1cd01  488b9dd8030000  mov rbx, qword ptr [rbp + 0x3d8]
0x7ff61fc1cd08  4885db  test rbx, rbx
0x7ff61fc1cd0b  e900000000  jmp 0x7ff61fc1cd10
0x7ff61fc1cd10  0f84ed000000  je 0x7ff61fc1ce03
0x7ff61fc1cd16  488bb5e0030000  mov rsi, qword ptr [rbp + 0x3e0]
0x7ff61fc1cd1d  4839f3  cmp rbx, rsi
0x7ff61fc1cd20  e900000000  jmp 0x7ff61fc1cd25
0x7ff61fc1cd25  0f8517000000  jne 0x7ff61fc1cd42
0x7ff61fc1cd2b  e94d000000  jmp 0x7ff61fc1cd7d
0x7ff61fc1cd30  4883c308  add rbx, 8
0x7ff61fc1cd34  4839f3  cmp rbx, rsi
0x7ff61fc1cd37  e900000000  jmp 0x7ff61fc1cd3c
0x7ff61fc1cd3c  0f842e000000  je 0x7ff61fc1cd70
0x7ff61fc1cd42  488b0b  mov rcx, qword ptr [rbx]
0x7ff61fc1cd45  e900000000  jmp 0x7ff61fc1cd4a
0x7ff61fc1cd4a  4885c9  test rcx, rcx
0x7ff61fc1cd4d  e900000000  jmp 0x7ff61fc1cd52
0x7ff61fc1cd52  0f84d8ffffff  je 0x7ff61fc1cd30
0x7ff61fc1cd58  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1cd5b  480fb7d5  movzx rdx, bp
0x7ff61fc1cd5f  ba01000000  mov edx, 1
0x7ff61fc1cd64  e900000000  jmp 0x7ff61fc1cd69
0x7ff61fc1cd69  ff10  call qword ptr [rax]
0x7ff61fc1cd6b  e9c0ffffff  jmp 0x7ff61fc1cd30
0x7ff61fc1cd70  488b9dd8030000  mov rbx, qword ptr [rbp + 0x3d8]
0x7ff61fc1cd77  d2c6  rol dh, cl
0x7ff61fc1cd79  660fb3fa  btr dx, di
0x7ff61fc1cd7d  488b95e8030000  mov rdx, qword ptr [rbp + 0x3e8]
0x7ff61fc1cd84  66453bf4  cmp r14w, r12w
0x7ff61fc1cd88  81e6a7b43921  and esi, 0x2139b4a7
0x7ff61fc1cd8e  4829da  sub rdx, rbx
0x7ff61fc1cd91  40c0ee0a  shr sil, 0xa
0x7ff61fc1cd95  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1cd9c  480fbff4  movsx rsi, sp
0x7ff61fc1cda0  0fb7f3  movzx esi, bx
0x7ff61fc1cda3  410fbff1  movsx esi, r9w
0x7ff61fc1cda7  8bb504070000  mov esi, dword ptr [rbp + 0x704]
0x7ff61fc1cdad  e900000000  jmp 0x7ff61fc1cdb2
0x7ff61fc1cdb2  0f823e000000  jb 0x7ff61fc1cdf6
0x7ff61fc1cdb8  488b43f8  mov rax, qword ptr [rbx - 8]
0x7ff61fc1cdbc  f9  stc 
0x7ff61fc1cdbd  4181fe9ec29d63  cmp r14d, 0x639dc29e
0x7ff61fc1cdc4  4883c3f8  add rbx, -8
0x7ff61fc1cdc8  f8  clc 
0x7ff61fc1cdc9  66453bf6  cmp r14w, r14w
0x7ff61fc1cdcd  4829c3  sub rbx, rax
0x7ff61fc1cdd0  66413bd3  cmp dx, r11w
0x7ff61fc1cdd4  f5  cmc 
0x7ff61fc1cdd5  4883fb20  cmp rbx, 0x20
0x7ff61fc1cdd9  e900000000  jmp 0x7ff61fc1cdde
0x7ff61fc1cdde  0f832f1b0000  jae 0x7ff61fc1e913
0x7ff61fc1cde4  4883c227  add rdx, 0x27
0x7ff61fc1cde8  418acc  mov cl, r12b
0x7ff61fc1cdeb  4889c3  mov rbx, rax
0x7ff61fc1cdee  66400fb6cd  movzx cx, bpl
0x7ff61fc1cdf3  0fb7ca  movzx ecx, dx
0x7ff61fc1cdf6  4889d9  mov rcx, rbx
0x7ff61fc1cdf9  e900000000  jmp 0x7ff61fc1cdfe
0x7ff61fc1cdfe  e8a92694ff  call 0x7ff61f55f4ac
0x7ff61fc1ce03  4584f6  test r14b, r14b
0x7ff61fc1ce06  e900000000  jmp 0x7ff61fc1ce0b
0x7ff61fc1ce0b  0f84a5000000  je 0x7ff61fc1ceb6
0x7ff61fc1ce11  488d05586ad7ff  lea rax, [rip - 0x2895a8]
0x7ff61fc1ce18  488985a0020000  mov qword ptr [rbp + 0x2a0], rax
0x7ff61fc1ce1f  f5  cmc 
0x7ff61fc1ce20  483bd7  cmp rdx, rdi
0x7ff61fc1ce23  f8  clc 
0x7ff61fc1ce24  f7c600140000  test esi, 0x1400
0x7ff61fc1ce2a  e900000000  jmp 0x7ff61fc1ce2f
0x7ff61fc1ce2f  0f8492000000  je 0x7ff61fc1cec7
0x7ff61fc1ce35  488d8da0020000  lea rcx, [rbp + 0x2a0]
0x7ff61fc1ce3c  488d9580070000  lea rdx, [rbp + 0x780]
0x7ff61fc1ce43  664587c8  xchg r8w, r9w
0x7ff61fc1ce47  4d0fb7c7  movzx r8, r15w
0x7ff61fc1ce4b  4189f8  mov r8d, edi
0x7ff61fc1ce4e  66440fb6cc  movzx r9w, spl
0x7ff61fc1ce53  4189f1  mov r9d, esi
0x7ff61fc1ce56  e900000000  jmp 0x7ff61fc1ce5b
0x7ff61fc1ce5b  e8baf0fdff  call 0x7ff61fbfbf1a
0x7ff61fc1ce60  0fb685a0070000  movzx eax, byte ptr [rbp + 0x7a0]
0x7ff61fc1ce67  f5  cmc 
0x7ff61fc1ce68  e900000000  jmp 0x7ff61fc1ce6d
0x7ff61fc1ce6d  8885f0030000  mov byte ptr [rbp + 0x3f0], al
0x7ff61fc1ce73  e903000000  jmp 0x7ff61fc1ce7b
0x7ff61fc1ce78  443be5  cmp r12d, ebp
0x7ff61fc1ce7b  3c01  cmp al, 1
0x7ff61fc1ce7d  e900000000  jmp 0x7ff61fc1ce82
0x7ff61fc1ce82  0f851c030000  jne 0x7ff61fc1d1a4
0x7ff61fc1ce88  488b8d80070000  mov rcx, qword ptr [rbp + 0x780]
0x7ff61fc1ce8f  f6d4  not ah
0x7ff61fc1ce91  488b8588070000  mov rax, qword ptr [rbp + 0x788]
0x7ff61fc1ce98  e900000000  jmp 0x7ff61fc1ce9d
0x7ff61fc1ce9d  0f57c0  xorps xmm0, xmm0
0x7ff61fc1cea0  e900000000  jmp 0x7ff61fc1cea5
0x7ff61fc1cea5  0f298580070000  movaps xmmword ptr [rbp + 0x780], xmm0
0x7ff61fc1ceac  e900000000  jmp 0x7ff61fc1ceb1
0x7ff61fc1ceb1  e945030000  jmp 0x7ff61fc1d1fb
0x7ff61fc1ceb6  0fb68598020000  movzx eax, byte ptr [rbp + 0x298]
0x7ff61fc1cebd  e900000000  jmp 0x7ff61fc1cec2
0x7ff61fc1cec2  e9360a0000  jmp 0x7ff61fc1d8fd
0x7ff61fc1cec7  0f57c0  xorps xmm0, xmm0
0x7ff61fc1ceca  66b98d09  mov cx, 0x98d
0x7ff61fc1cece  0f298530060000  movaps xmmword ptr [rbp + 0x630], xmm0
0x7ff61fc1ced5  0f298540060000  movaps xmmword ptr [rbp + 0x640], xmm0
0x7ff61fc1cedc  b930000000  mov ecx, 0x30
0x7ff61fc1cee1  e900000000  jmp 0x7ff61fc1cee6
0x7ff61fc1cee6  e8852594ff  call 0x7ff61f55f470
0x7ff61fc1ceeb  48898530060000  mov qword ptr [rbp + 0x630], rax
0x7ff61fc1cef2  66410fb6c8  movzx cx, r8b
0x7ff61fc1cef7  e903000000  jmp 0x7ff61fc1ceff
0x7ff61fc1cefc  668bce  mov cx, si
0x7ff61fc1ceff  48c7854006000021000000  mov qword ptr [rbp + 0x640], 0x21
0x7ff61fc1cf0a  48c785480600002f000000  mov qword ptr [rbp + 0x648], 0x2f
0x7ff61fc1cf15  0fb7d4  movzx edx, sp
0x7ff61fc1cf18  0f10052163d7ff  movups xmm0, xmmword ptr [rip - 0x289cdf]
0x7ff61fc1cf1f  0f1100  movups xmmword ptr [rax], xmm0
0x7ff61fc1cf22  0f10052763d7ff  movups xmm0, xmmword ptr [rip - 0x289cd9]
0x7ff61fc1cf29  6699  cwd 
0x7ff61fc1cf2b  4963c8  movsxd rcx, r8d
0x7ff61fc1cf2e  f6d6  not dh
0x7ff61fc1cf30  0f114010  movups xmmword ptr [rax + 0x10], xmm0
0x7ff61fc1cf34  66c740204e00  mov word ptr [rax + 0x20], 0x4e
0x7ff61fc1cf3a  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1cf41  f6d6  not dh
0x7ff61fc1cf43  488d9530060000  lea rdx, [rbp + 0x630]
0x7ff61fc1cf4a  e900000000  jmp 0x7ff61fc1cf4f
0x7ff61fc1cf4f  e81c8e7cff  call 0x7ff61f3e5d70
0x7ff61fc1cf54  b938000000  mov ecx, 0x38
0x7ff61fc1cf59  e900000000  jmp 0x7ff61fc1cf5e
0x7ff61fc1cf5e  e80d2594ff  call 0x7ff61f55f470
0x7ff61fc1cf63  0fb68dd8030000  movzx ecx, byte ptr [rbp + 0x3d8]
0x7ff61fc1cf6a  884808  mov byte ptr [rax + 8], cl
0x7ff61fc1cf6d  6699  cwd 
0x7ff61fc1cf6f  99  cdq 
0x7ff61fc1cf70  66410fbef2  movsx si, r10b
0x7ff61fc1cf75  8b8de0030000  mov ecx, dword ptr [rbp + 0x3e0]
0x7ff61fc1cf7b  4899  cqo 
0x7ff61fc1cf7d  e905000000  jmp 0x7ff61fc1cf87
0x7ff61fc1cf82  ba01370bd0  mov edx, 0xd00b3701
0x7ff61fc1cf87  894810  mov dword ptr [rax + 0x10], ecx
0x7ff61fc1cf8a  6699  cwd 
0x7ff61fc1cf8c  66410fbef3  movsx si, r11b
0x7ff61fc1cf91  66b9265a  mov cx, 0x5a26
0x7ff61fc1cf95  0fb78de4030000  movzx ecx, word ptr [rbp + 0x3e4]
0x7ff61fc1cf9c  4086f6  xchg sil, sil
0x7ff61fc1cf9f  4899  cqo 
0x7ff61fc1cfa1  99  cdq 
0x7ff61fc1cfa2  66894814  mov word ptr [rax + 0x14], cx
0x7ff61fc1cfa6  480fb7f7  movzx rsi, di
0x7ff61fc1cfaa  410fb7cd  movzx ecx, r13w
0x7ff61fc1cfae  488d35b362d7ff  lea rsi, [rip - 0x289d4d]
0x7ff61fc1cfb5  488930  mov qword ptr [rax], rsi
0x7ff61fc1cfb8  418ad5  mov dl, r13b
0x7ff61fc1cfbb  0f1085e8030000  movups xmm0, xmmword ptr [rbp + 0x3e8]
0x7ff61fc1cfc2  66410fb6d4  movzx dx, r12b
0x7ff61fc1cfc7  408ace  mov cl, sil
0x7ff61fc1cfca  0f108df8030000  movups xmm1, xmmword ptr [rbp + 0x3f8]
0x7ff61fc1cfd1  f6d2  not dl
0x7ff61fc1cfd3  0f114828  movups xmmword ptr [rax + 0x28], xmm1
0x7ff61fc1cfd7  0f114018  movups xmmword ptr [rax + 0x18], xmm0
0x7ff61fc1cfdb  410f47d4  cmova edx, r12d
0x7ff61fc1cfdf  66400fb6cf  movzx cx, dil
0x7ff61fc1cfe4  48c785f803000000000000  mov qword ptr [rbp + 0x3f8], 0
0x7ff61fc1cfef  48c785000400000f000000  mov qword ptr [rbp + 0x400], 0xf
0x7ff61fc1cffa  c685e803000000  mov byte ptr [rbp + 0x3e8], 0
0x7ff61fc1d001  0f93c1  setae cl
0x7ff61fc1d004  490fbfcd  movsx rcx, r13w
0x7ff61fc1d008  66410fb6c9  movzx cx, r9b
0x7ff61fc1d00d  c6858805000081  mov byte ptr [rbp + 0x588], 0x81
0x7ff61fc1d014  e900000000  jmp 0x7ff61fc1d019
0x7ff61fc1d019  488d0d78d5d6ff  lea rcx, [rip - 0x292a88]
0x7ff61fc1d020  6687d2  xchg dx, dx
0x7ff61fc1d023  c6c625  mov dh, 0x25
0x7ff61fc1d026  48898d80050000  mov qword ptr [rbp + 0x580], rcx
0x7ff61fc1d02d  490fbfd7  movsx rdx, r15w
0x7ff61fc1d031  0f9fc1  setg cl
0x7ff61fc1d034  c6859005000001  mov byte ptr [rbp + 0x590], 1
0x7ff61fc1d03b  480fca  bswap rdx
0x7ff61fc1d03e  0fb7d4  movzx edx, sp
0x7ff61fc1d041  490fb7ce  movzx rcx, r14w
0x7ff61fc1d045  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc1d04c  6699  cwd 
0x7ff61fc1d04e  480fbfc9  movsx rcx, cx
0x7ff61fc1d052  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc1d056  480fb7d4  movzx rdx, sp
0x7ff61fc1d05a  8bd3  mov edx, ebx
0x7ff61fc1d05c  488d9580050000  lea rdx, [rbp + 0x580]
0x7ff61fc1d063  e900000000  jmp 0x7ff61fc1d068
0x7ff61fc1d068  e823bc68ff  call 0x7ff61f2a8c90
0x7ff61fc1d06d  0f1045e8  movups xmm0, xmmword ptr [rbp - 0x18]
0x7ff61fc1d071  66410fb6c8  movzx cx, r8b
0x7ff61fc1d076  66c1c138  rol cx, 0x38
0x7ff61fc1d07a  0f104df8  movups xmm1, xmmword ptr [rbp - 8]
0x7ff61fc1d07e  402acc  sub cl, spl
0x7ff61fc1d081  f5  cmc 
0x7ff61fc1d082  0f57d2  xorps xmm2, xmm2
0x7ff61fc1d085  6681c1924b  add cx, 0x4b92
0x7ff61fc1d08a  e900000000  jmp 0x7ff61fc1d08f
0x7ff61fc1d08f  0f1155f8  movups xmmword ptr [rbp - 8], xmm2
0x7ff61fc1d093  440fabc9  bts ecx, r9d
0x7ff61fc1d097  0f1155e8  movups xmmword ptr [rbp - 0x18], xmm2
0x7ff61fc1d09b  0f118588070000  movups xmmword ptr [rbp + 0x788], xmm0
0x7ff61fc1d0a2  0f118d98070000  movups xmmword ptr [rbp + 0x798], xmm1
0x7ff61fc1d0a9  d3c9  ror ecx, cl
0x7ff61fc1d0ab  66400fbec7  movsx ax, dil
0x7ff61fc1d0b0  488d05d9d4d6ff  lea rax, [rip - 0x292b27]
0x7ff61fc1d0b7  1aef  sbb ch, bh
0x7ff61fc1d0b9  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1d0c0  66d3f8  sar ax, cl
0x7ff61fc1d0c3  c0e927  shr cl, 0x27
0x7ff61fc1d0c6  c685a807000000  mov byte ptr [rbp + 0x7a8], 0
0x7ff61fc1d0cd  349f  xor al, 0x9f
0x7ff61fc1d0cf  488d0592d9d6ff  lea rax, [rip - 0x29266e]
0x7ff61fc1d0d6  488945e0  mov qword ptr [rbp - 0x20], rax
0x7ff61fc1d0da  d2c0  rol al, cl
0x7ff61fc1d0dc  418ac8  mov cl, r8b
0x7ff61fc1d0df  488b8d98050000  mov rcx, qword ptr [rbp + 0x598]
0x7ff61fc1d0e6  0fabd0  bts eax, edx
0x7ff61fc1d0e9  488d05a8d4d6ff  lea rax, [rip - 0x292b58]
0x7ff61fc1d0f0  f8  clc 
0x7ff61fc1d0f1  48898580050000  mov qword ptr [rbp + 0x580], rax
0x7ff61fc1d0f8  66413bed  cmp bp, r13w
0x7ff61fc1d0fc  4885c9  test rcx, rcx
0x7ff61fc1d0ff  0f8415000000  je 0x7ff61fc1d11a
0x7ff61fc1d105  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1d108  6699  cwd 
0x7ff61fc1d10a  410fb7d6  movzx edx, r14w
0x7ff61fc1d10e  e900000000  jmp 0x7ff61fc1d113
0x7ff61fc1d113  ba01000000  mov edx, 1
0x7ff61fc1d118  ff10  call qword ptr [rax]
0x7ff61fc1d11a  4889b5d0030000  mov qword ptr [rbp + 0x3d0], rsi
0x7ff61fc1d121  c0e8b8  shr al, 0xb8
0x7ff61fc1d124  488b8500040000  mov rax, qword ptr [rbp + 0x400]
0x7ff61fc1d12b  e900000000  jmp 0x7ff61fc1d130
0x7ff61fc1d130  4883f810  cmp rax, 0x10
0x7ff61fc1d134  0f8283040000  jb 0x7ff61fc1d5bd
0x7ff61fc1d13a  488b8de8030000  mov rcx, qword ptr [rbp + 0x3e8]
0x7ff61fc1d141  c0ce3c  ror dh, 0x3c
0x7ff61fc1d144  488d5001  lea rdx, [rax + 1]
0x7ff61fc1d148  e906000000  jmp 0x7ff61fc1d153
0x7ff61fc1d14d  6681fd007c  cmp bp, 0x7c00
0x7ff61fc1d152  f5  cmc 
0x7ff61fc1d153  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1d15a  e900000000  jmp 0x7ff61fc1d15f
0x7ff61fc1d15f  0f8235000000  jb 0x7ff61fc1d19a
0x7ff61fc1d165  4c8b41f8  mov r8, qword ptr [rcx - 8]
0x7ff61fc1d169  3bcb  cmp ecx, ebx
0x7ff61fc1d16b  f9  stc 
0x7ff61fc1d16c  4883c1f8  add rcx, -8
0x7ff61fc1d170  4c29c1  sub rcx, r8
0x7ff61fc1d173  6681fe0c34  cmp si, 0x340c
0x7ff61fc1d178  f9  stc 
0x7ff61fc1d179  f5  cmc 
0x7ff61fc1d17a  4883f920  cmp rcx, 0x20
0x7ff61fc1d17e  e900000000  jmp 0x7ff61fc1d183
0x7ff61fc1d183  0f83291a0000  jae 0x7ff61fc1ebb2
0x7ff61fc1d189  4883c028  add rax, 0x28
0x7ff61fc1d18d  4863cd  movsxd rcx, ebp
0x7ff61fc1d190  410fbfce  movsx ecx, r14w
0x7ff61fc1d194  4889c2  mov rdx, rax
0x7ff61fc1d197  4c89c1  mov rcx, r8
0x7ff61fc1d19a  e80d2394ff  call 0x7ff61f55f4ac
0x7ff61fc1d19f  e919040000  jmp 0x7ff61fc1d5bd
0x7ff61fc1d1a4  0f108590070000  movups xmm0, xmmword ptr [rbp + 0x790]
0x7ff61fc1d1ab  48f7d1  not rcx
0x7ff61fc1d1ae  9f  lahf 
0x7ff61fc1d1af  0f96c0  setbe al
0x7ff61fc1d1b2  48c7859807000000000000  mov qword ptr [rbp + 0x798], 0
0x7ff61fc1d1bd  668bc0  mov ax, ax
0x7ff61fc1d1c0  0f93c1  setae cl
0x7ff61fc1d1c3  488b8588070000  mov rax, qword ptr [rbp + 0x788]
0x7ff61fc1d1ca  b11b  mov cl, 0x1b
0x7ff61fc1d1cc  490fbfcf  movsx rcx, r15w
0x7ff61fc1d1d0  0f57c9  xorps xmm1, xmm1
0x7ff61fc1d1d3  e900000000  jmp 0x7ff61fc1d1d8
0x7ff61fc1d1d8  0f118d88070000  movups xmmword ptr [rbp + 0x788], xmm1
0x7ff61fc1d1df  86cd  xchg ch, cl
0x7ff61fc1d1e1  0f99c5  setns ch
0x7ff61fc1d1e4  0f1185e0030000  movups xmmword ptr [rbp + 0x3e0], xmm0
0x7ff61fc1d1eb  660fb6c8  movzx cx, al
0x7ff61fc1d1ef  488d0d72d8d6ff  lea rcx, [rip - 0x29278e]
0x7ff61fc1d1f6  e900000000  jmp 0x7ff61fc1d1fb
0x7ff61fc1d1fb  48898dd0030000  mov qword ptr [rbp + 0x3d0], rcx
0x7ff61fc1d202  0f41cf  cmovno ecx, edi
0x7ff61fc1d205  488985d8030000  mov qword ptr [rbp + 0x3d8], rax
0x7ff61fc1d20c  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc1d213  e900000000  jmp 0x7ff61fc1d218
0x7ff61fc1d218  e8b38d7cff  call 0x7ff61f3e5fd0
0x7ff61fc1d21d  80bdf003000000  cmp byte ptr [rbp + 0x3f0], 0
0x7ff61fc1d224  0f8434010000  je 0x7ff61fc1d35e
0x7ff61fc1d22a  488b9dd0030000  mov rbx, qword ptr [rbp + 0x3d0]
0x7ff61fc1d231  4963c9  movsxd rcx, r9d
0x7ff61fc1d234  418afa  mov dil, r10b
0x7ff61fc1d237  c6c582  mov ch, 0x82
0x7ff61fc1d23a  488bbdd8030000  mov rdi, qword ptr [rbp + 0x3d8]
0x7ff61fc1d241  660fbeca  movsx cx, dl
0x7ff61fc1d245  48899d30060000  mov qword ptr [rbp + 0x630], rbx
0x7ff61fc1d24c  4963cf  movsxd rcx, r15d
0x7ff61fc1d24f  4889bd38060000  mov qword ptr [rbp + 0x638], rdi
0x7ff61fc1d256  b995d6b2cd  mov ecx, 0xcdb2d695
0x7ff61fc1d25b  e902000000  jmp 0x7ff61fc1d262
0x7ff61fc1d260  0fc9  bswap ecx
0x7ff61fc1d262  0f57c0  xorps xmm0, xmm0
0x7ff61fc1d265  490fbfca  movsx rcx, r10w
0x7ff61fc1d269  490fb7cf  movzx rcx, r15w
0x7ff61fc1d26d  0f2985d0030000  movaps xmmword ptr [rbp + 0x3d0], xmm0
0x7ff61fc1d274  66b99c89  mov cx, 0x899c
0x7ff61fc1d278  86e9  xchg cl, ch
0x7ff61fc1d27a  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1d281  e900000000  jmp 0x7ff61fc1d286
0x7ff61fc1d286  e8458d7cff  call 0x7ff61f3e5fd0
0x7ff61fc1d28b  803d56e6e3ff00  cmp byte ptr [rip - 0x1c19aa], 0
0x7ff61fc1d292  0f850c000000  jne 0x7ff61fc1d2a4
0x7ff61fc1d298  488d0d51e6e3ff  lea rcx, [rip - 0x1c19af]
0x7ff61fc1d29f  e85a915800  call 0x7ff6201a63fe
0x7ff61fc1d2a4  66833d44e6e3ff00  cmp word ptr [rip - 0x1c19bc], 0
0x7ff61fc1d2ac  e901000000  jmp 0x7ff61fc1d2b2
0x7ff61fc1d2b1  000f  add byte ptr [rdi], cl
0x7ff61fc1d2b3  844702  test byte ptr [rdi + 2], al
0x7ff61fc1d2b6  0000  add byte ptr [rax], al
0x7ff61fc1d2b8  488b03  mov rax, qword ptr [rbx]
0x7ff61fc1d2bb  66410fb6cb  movzx cx, r11b
0x7ff61fc1d2c0  49f7d0  not r8
0x7ff61fc1d2c3  480fb7d4  movzx rdx, sp
0x7ff61fc1d2c7  488b4038  mov rax, qword ptr [rax + 0x38]
0x7ff61fc1d2cb  66410fb6d7  movzx dx, r15b
0x7ff61fc1d2d0  410fbfc9  movsx ecx, r9w
0x7ff61fc1d2d4  4d0fb7c0  movzx r8, r8w
0x7ff61fc1d2d8  48c744242800000000  mov qword ptr [rsp + 0x28], 0
0x7ff61fc1d2e1  66410fbed4  movsx dx, r12b
0x7ff61fc1d2e6  48c744242008000000  mov qword ptr [rsp + 0x20], 8
0x7ff61fc1d2ef  488d9580070000  lea rdx, [rbp + 0x780]
0x7ff61fc1d2f6  4d63c7  movsxd r8, r15d
0x7ff61fc1d2f9  4c8d8d80050000  lea r9, [rbp + 0x580]
0x7ff61fc1d300  4889d9  mov rcx, rbx
0x7ff61fc1d303  440fb7c3  movzx r8d, bx
0x7ff61fc1d307  41b81a000000  mov r8d, 0x1a
0x7ff61fc1d30d  e900000000  jmp 0x7ff61fc1d312
0x7ff61fc1d312  ffd0  call rax
0x7ff61fc1d314  0fb685a0070000  movzx eax, byte ptr [rbp + 0x7a0]
0x7ff61fc1d31b  e903000000  jmp 0x7ff61fc1d323
0x7ff61fc1d320  4585db  test r11d, r11d
0x7ff61fc1d323  8885f0030000  mov byte ptr [rbp + 0x3f0], al
0x7ff61fc1d329  4084d4  test spl, dl
0x7ff61fc1d32c  84c0  test al, al
0x7ff61fc1d32e  e900000000  jmp 0x7ff61fc1d333
0x7ff61fc1d333  0f846e0a0000  je 0x7ff61fc1dda7
0x7ff61fc1d339  4883bd8005000000  cmp qword ptr [rbp + 0x580], 0
0x7ff61fc1d341  0f95c0  setne al
0x7ff61fc1d344  4885ff  test rdi, rdi
0x7ff61fc1d347  e900000000  jmp 0x7ff61fc1d34c
0x7ff61fc1d34c  0f85bd010000  jne 0x7ff61fc1d50f
0x7ff61fc1d352  2bff  sub edi, edi
0x7ff61fc1d354  e900000000  jmp 0x7ff61fc1d359
0x7ff61fc1d359  e9da010000  jmp 0x7ff61fc1d538
0x7ff61fc1d35e  c785100300004b000000  mov dword ptr [rbp + 0x310], 0x4b
0x7ff61fc1d368  c785800300009e05bea5  mov dword ptr [rbp + 0x380], 0xa5be059e
0x7ff61fc1d372  48c7853006000000000000  mov qword ptr [rbp + 0x630], 0
0x7ff61fc1d37d  488d8530060000  lea rax, [rbp + 0x630]
0x7ff61fc1d384  b19c  mov cl, 0x9c
0x7ff61fc1d386  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1d38d  4963c9  movsxd rcx, r9d
0x7ff61fc1d390  660f4dcc  cmovge cx, sp
0x7ff61fc1d394  c6858807000003  mov byte ptr [rbp + 0x788], 3
0x7ff61fc1d39b  480fc8  bswap rax
0x7ff61fc1d39e  f6d0  not al
0x7ff61fc1d3a0  4963cd  movsxd rcx, r13d
0x7ff61fc1d3a3  488d8580030000  lea rax, [rbp + 0x380]
0x7ff61fc1d3aa  418ace  mov cl, r14b
0x7ff61fc1d3ad  410fb7ce  movzx ecx, r14w
0x7ff61fc1d3b1  48898590070000  mov qword ptr [rbp + 0x790], rax
0x7ff61fc1d3b8  488d8510030000  lea rax, [rbp + 0x310]
0x7ff61fc1d3bf  480fbfca  movsx rcx, dx
0x7ff61fc1d3c3  480fb7c9  movzx rcx, cx
0x7ff61fc1d3c7  48898598070000  mov qword ptr [rbp + 0x798], rax
0x7ff61fc1d3ce  0fbfcb  movsx ecx, bx
0x7ff61fc1d3d1  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc1d3d8  e8138760ff  call 0x7ff61f225af0
0x7ff61fc1d3dd  488b8530060000  mov rax, qword ptr [rbp + 0x630]
0x7ff61fc1d3e4  4184d9  test r9b, bl
0x7ff61fc1d3e7  4885c0  test rax, rax
0x7ff61fc1d3ea  0f8450150000  je 0x7ff61fc1e940
0x7ff61fc1d3f0  c6858805000081  mov byte ptr [rbp + 0x588], 0x81
0x7ff61fc1d3f7  488d0d9ad1d6ff  lea rcx, [rip - 0x292e66]
0x7ff61fc1d3fe  48898d80050000  mov qword ptr [rbp + 0x580], rcx
0x7ff61fc1d405  660fb6d3  movzx dx, bl
0x7ff61fc1d409  490fbfd5  movsx rdx, r13w
0x7ff61fc1d40d  c6859005000003  mov byte ptr [rbp + 0x590], 3
0x7ff61fc1d414  4c0fb7c0  movzx r8, ax
0x7ff61fc1d418  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc1d41f  4863d7  movsxd rdx, edi
0x7ff61fc1d422  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc1d426  e906000000  jmp 0x7ff61fc1d431
0x7ff61fc1d42b  f6d6  not dh
0x7ff61fc1d42d  4c0f4bc0  cmovnp r8, rax
0x7ff61fc1d431  488d95d0030000  lea rdx, [rbp + 0x3d0]
0x7ff61fc1d438  4d0fbfc5  movsx r8, r13w
0x7ff61fc1d43c  4c8d8580050000  lea r8, [rbp + 0x580]
0x7ff61fc1d443  e900000000  jmp 0x7ff61fc1d448
0x7ff61fc1d448  e8b37c60ff  call 0x7ff61f225100
0x7ff61fc1d44d  0f1045e8  movups xmm0, xmmword ptr [rbp - 0x18]
0x7ff61fc1d451  0f104df8  movups xmm1, xmmword ptr [rbp - 8]
0x7ff61fc1d455  80d127  adc cl, 0x27
0x7ff61fc1d458  0f57d2  xorps xmm2, xmm2
0x7ff61fc1d45b  48f7c3a90e1a3b  test rbx, 0x3b1a0ea9
0x7ff61fc1d462  0f1155f8  movups xmmword ptr [rbp - 8], xmm2
0x7ff61fc1d466  d2e8  shr al, cl
0x7ff61fc1d468  0f1155e8  movups xmmword ptr [rbp - 0x18], xmm2
0x7ff61fc1d46c  0f118588070000  movups xmmword ptr [rbp + 0x788], xmm0
0x7ff61fc1d473  0f118d98070000  movups xmmword ptr [rbp + 0x798], xmm1
0x7ff61fc1d47a  4898  cdqe 
0x7ff61fc1d47c  66b98caa  mov cx, 0xaa8c
0x7ff61fc1d480  80fcb0  cmp ah, 0xb0
0x7ff61fc1d483  488d0506d1d6ff  lea rax, [rip - 0x292efa]
0x7ff61fc1d48a  660fc9  bswap cx
0x7ff61fc1d48d  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1d494  f9  stc 
0x7ff61fc1d495  41f6c095  test r8b, 0x95
0x7ff61fc1d499  c685a807000000  mov byte ptr [rbp + 0x7a8], 0
0x7ff61fc1d4a0  488d05c1d5d6ff  lea rax, [rip - 0x292a3f]
0x7ff61fc1d4a7  488945e0  mov qword ptr [rbp - 0x20], rax
0x7ff61fc1d4ab  488b8d98050000  mov rcx, qword ptr [rbp + 0x598]
0x7ff61fc1d4b2  d2e4  shl ah, cl
0x7ff61fc1d4b4  410fbfc7  movsx eax, r15w
0x7ff61fc1d4b8  488d05d9d0d6ff  lea rax, [rip - 0x292f27]
0x7ff61fc1d4bf  4484ff  test dil, r15b
0x7ff61fc1d4c2  4180fc26  cmp r12b, 0x26
0x7ff61fc1d4c6  e900000000  jmp 0x7ff61fc1d4cb
0x7ff61fc1d4cb  48898580050000  mov qword ptr [rbp + 0x580], rax
0x7ff61fc1d4d2  403ac5  cmp al, bpl
0x7ff61fc1d4d5  f9  stc 
0x7ff61fc1d4d6  4885c9  test rcx, rcx
0x7ff61fc1d4d9  0f840f000000  je 0x7ff61fc1d4ee
0x7ff61fc1d4df  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1d4e2  ba01000000  mov edx, 1
0x7ff61fc1d4e7  e900000000  jmp 0x7ff61fc1d4ec
0x7ff61fc1d4ec  ff10  call qword ptr [rax]
0x7ff61fc1d4ee  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1d4f5  e8d68a7cff  call 0x7ff61f3e5fd0
0x7ff61fc1d4fa  e9be000000  jmp 0x7ff61fc1d5bd
0x7ff61fc1d4ff  31c0  xor eax, eax
0x7ff61fc1d501  4885ff  test rdi, rdi
0x7ff61fc1d504  e900000000  jmp 0x7ff61fc1d509
0x7ff61fc1d509  0f8443feffff  je 0x7ff61fc1d352
0x7ff61fc1d50f  f0ff4708  lock inc dword ptr [rdi + 8]
0x7ff61fc1d513  0ad9  or bl, cl
0x7ff61fc1d515  81cb81b2293a  or ebx, 0x3a29b281
0x7ff61fc1d51b  66400fb6ff  movzx di, dil
0x7ff61fc1d520  488b9d30060000  mov rbx, qword ptr [rbp + 0x630]
0x7ff61fc1d527  40c0f703  sal dil, 3
0x7ff61fc1d52b  40d2e7  shl dil, cl
0x7ff61fc1d52e  488bbd38060000  mov rdi, qword ptr [rbp + 0x638]
0x7ff61fc1d535  413bf5  cmp esi, r13d
0x7ff61fc1d538  89b580070000  mov dword ptr [rbp + 0x780], esi
0x7ff61fc1d53e  f9  stc 
0x7ff61fc1d53f  888584070000  mov byte ptr [rbp + 0x784], al
0x7ff61fc1d545  4180f88b  cmp r8b, 0x8b
0x7ff61fc1d549  4584e9  test r9b, r13b
0x7ff61fc1d54c  48899d88070000  mov qword ptr [rbp + 0x788], rbx
0x7ff61fc1d553  4889bd90070000  mov qword ptr [rbp + 0x790], rdi
0x7ff61fc1d55a  41f6c0a5  test r8b, 0xa5
0x7ff61fc1d55e  80fbb6  cmp bl, 0xb6
0x7ff61fc1d561  4084f7  test dil, sil
0x7ff61fc1d564  c685a807000001  mov byte ptr [rbp + 0x7a8], 1
0x7ff61fc1d56b  e903000000  jmp 0x7ff61fc1d573
0x7ff61fc1d570  4885d3  test rbx, rdx
0x7ff61fc1d573  4885ff  test rdi, rdi
0x7ff61fc1d576  0f8441000000  je 0x7ff61fc1d5bd
0x7ff61fc1d57c  f0ff4f08  lock dec dword ptr [rdi + 8]
0x7ff61fc1d580  e900000000  jmp 0x7ff61fc1d585
0x7ff61fc1d585  0f8532000000  jne 0x7ff61fc1d5bd
0x7ff61fc1d58b  488b07  mov rax, qword ptr [rdi]
0x7ff61fc1d58e  66400fb6ce  movzx cx, sil
0x7ff61fc1d593  86c9  xchg cl, cl
0x7ff61fc1d595  4889f9  mov rcx, rdi
0x7ff61fc1d598  ff10  call qword ptr [rax]
0x7ff61fc1d59a  f0ff4f0c  lock dec dword ptr [rdi + 0xc]
0x7ff61fc1d59e  0f8519000000  jne 0x7ff61fc1d5bd
0x7ff61fc1d5a4  488b07  mov rax, qword ptr [rdi]
0x7ff61fc1d5a7  490fb7cb  movzx rcx, r11w
0x7ff61fc1d5ab  660f41c8  cmovno cx, ax
0x7ff61fc1d5af  c6c521  mov ch, 0x21
0x7ff61fc1d5b2  4889f9  mov rcx, rdi
0x7ff61fc1d5b5  e900000000  jmp 0x7ff61fc1d5ba
0x7ff61fc1d5ba  ff5008  call qword ptr [rax + 8]
0x7ff61fc1d5bd  0fb685a8070000  movzx eax, byte ptr [rbp + 0x7a8]
0x7ff61fc1d5c4  4180fb84  cmp r11b, 0x84
0x7ff61fc1d5c8  888530010000  mov byte ptr [rbp + 0x130], al
0x7ff61fc1d5ce  6685da  test dx, bx
0x7ff61fc1d5d1  f9  stc 
0x7ff61fc1d5d2  3c18  cmp al, 0x18
0x7ff61fc1d5d4  3c01  cmp al, 1
0x7ff61fc1d5d6  0f856a000000  jne 0x7ff61fc1d646
0x7ff61fc1d5dc  488d9588070000  lea rdx, [rbp + 0x788]
0x7ff61fc1d5e3  48f7d1  not rcx
0x7ff61fc1d5e6  0f9ec5  setle ch
0x7ff61fc1d5e9  6698  cbw 
0x7ff61fc1d5eb  0fb68584070000  movzx eax, byte ptr [rbp + 0x784]
0x7ff61fc1d5f2  e904000000  jmp 0x7ff61fc1d5fb
0x7ff61fc1d5f7  66b9381d  mov cx, 0x1d38
0x7ff61fc1d5fb  88850c010000  mov byte ptr [rbp + 0x10c], al
0x7ff61fc1d601  8b8580070000  mov eax, dword ptr [rbp + 0x780]
0x7ff61fc1d607  4863ca  movsxd rcx, edx
0x7ff61fc1d60a  8acc  mov cl, ah
0x7ff61fc1d60c  898508010000  mov dword ptr [rbp + 0x108], eax
0x7ff61fc1d612  6698  cbw 
0x7ff61fc1d614  418ac3  mov al, r11b
0x7ff61fc1d617  488b8588070000  mov rax, qword ptr [rbp + 0x788]
0x7ff61fc1d61e  418aca  mov cl, r10b
0x7ff61fc1d621  66410fb6c8  movzx cx, r8b
0x7ff61fc1d626  410fbfce  movsx ecx, r14w
0x7ff61fc1d62a  488b8d90070000  mov rcx, qword ptr [rbp + 0x790]
0x7ff61fc1d631  0f57c0  xorps xmm0, xmm0
0x7ff61fc1d634  e900000000  jmp 0x7ff61fc1d639
0x7ff61fc1d639  0f1102  movups xmmword ptr [rdx], xmm0
0x7ff61fc1d63c  e900000000  jmp 0x7ff61fc1d641
0x7ff61fc1d641  e94d000000  jmp 0x7ff61fc1d693
0x7ff61fc1d646  0f108598070000  movups xmm0, xmmword ptr [rbp + 0x798]
0x7ff61fc1d64d  0f31  rdtsc 
0x7ff61fc1d64f  0f57c9  xorps xmm1, xmm1
0x7ff61fc1d652  0f118d98070000  movups xmmword ptr [rbp + 0x798], xmm1
0x7ff61fc1d659  660fb6d3  movzx dx, bl
0x7ff61fc1d65d  488b8588070000  mov rax, qword ptr [rbp + 0x788]
0x7ff61fc1d664  488b8d90070000  mov rcx, qword ptr [rbp + 0x790]
0x7ff61fc1d66b  480fbfd1  movsx rdx, cx
0x7ff61fc1d66f  660f4cd1  cmovl dx, cx
0x7ff61fc1d673  0f118d88070000  movups xmmword ptr [rbp + 0x788], xmm1
0x7ff61fc1d67a  490fbfd0  movsx rdx, r8w
0x7ff61fc1d67e  0f118520010000  movups xmmword ptr [rbp + 0x120], xmm0
0x7ff61fc1d685  488d1504cfd6ff  lea rdx, [rip - 0x2930fc]
0x7ff61fc1d68c  48899508010000  mov qword ptr [rbp + 0x108], rdx
0x7ff61fc1d693  48898510010000  mov qword ptr [rbp + 0x110], rax
0x7ff61fc1d69a  48898d18010000  mov qword ptr [rbp + 0x118], rcx
0x7ff61fc1d6a1  490fb7c8  movzx rcx, r8w
0x7ff61fc1d6a5  0f9bc1  setnp cl
0x7ff61fc1d6a8  e900000000  jmp 0x7ff61fc1d6ad
0x7ff61fc1d6ad  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc1d6b4  e817955fff  call 0x7ff61f216bd0
0x7ff61fc1d6b9  80bd3001000000  cmp byte ptr [rbp + 0x130], 0
0x7ff61fc1d6c0  0f84a9000000  je 0x7ff61fc1d76f
0x7ff61fc1d6c6  488d8510010000  lea rax, [rbp + 0x110]
0x7ff61fc1d6cd  66410fb6ce  movzx cx, r14b
0x7ff61fc1d6d2  b121  mov cl, 0x21
0x7ff61fc1d6d4  408ace  mov cl, sil
0x7ff61fc1d6d7  0fb68d0c010000  movzx ecx, byte ptr [rbp + 0x10c]
0x7ff61fc1d6de  e900000000  jmp 0x7ff61fc1d6e3
0x7ff61fc1d6e3  888dd4030000  mov byte ptr [rbp + 0x3d4], cl
0x7ff61fc1d6e9  8b8d08010000  mov ecx, dword ptr [rbp + 0x108]
0x7ff61fc1d6ef  e900000000  jmp 0x7ff61fc1d6f4
0x7ff61fc1d6f4  898dd0030000  mov dword ptr [rbp + 0x3d0], ecx
0x7ff61fc1d6fa  6687c9  xchg cx, cx
0x7ff61fc1d6fd  660fc9  bswap cx
0x7ff61fc1d700  0f10b510010000  movups xmm6, xmmword ptr [rbp + 0x110]
0x7ff61fc1d707  488bca  mov rcx, rdx
0x7ff61fc1d70a  0f57c0  xorps xmm0, xmm0
0x7ff61fc1d70d  410fb7cd  movzx ecx, r13w
0x7ff61fc1d711  0f90c5  seto ch
0x7ff61fc1d714  0f1100  movups xmmword ptr [rax], xmm0
0x7ff61fc1d717  f6d5  not ch
0x7ff61fc1d719  86e9  xchg cl, ch
0x7ff61fc1d71b  480f40ca  cmovo rcx, rdx
0x7ff61fc1d71f  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc1d726  e900000000  jmp 0x7ff61fc1d72b
0x7ff61fc1d72b  e8a0945fff  call 0x7ff61f216bd0
0x7ff61fc1d730  8b85d0030000  mov eax, dword ptr [rbp + 0x3d0]
0x7ff61fc1d736  e900000000  jmp 0x7ff61fc1d73b
0x7ff61fc1d73b  898570020000  mov dword ptr [rbp + 0x270], eax
0x7ff61fc1d741  0fb685d4030000  movzx eax, byte ptr [rbp + 0x3d4]
0x7ff61fc1d748  e900000000  jmp 0x7ff61fc1d74d
0x7ff61fc1d74d  888574020000  mov byte ptr [rbp + 0x274], al
0x7ff61fc1d753  0f11b578020000  movups xmmword ptr [rbp + 0x278], xmm6
0x7ff61fc1d75a  86c0  xchg al, al
0x7ff61fc1d75c  c6859802000001  mov byte ptr [rbp + 0x298], 1
0x7ff61fc1d763  e900000000  jmp 0x7ff61fc1d768
0x7ff61fc1d768  b001  mov al, 1
0x7ff61fc1d76a  e98e010000  jmp 0x7ff61fc1d8fd
0x7ff61fc1d76f  b920000000  mov ecx, 0x20
0x7ff61fc1d774  e900000000  jmp 0x7ff61fc1d779
0x7ff61fc1d779  e8f21c94ff  call 0x7ff61f55f470
0x7ff61fc1d77e  c6400885  mov byte ptr [rax + 8], 0x85
0x7ff61fc1d782  99  cdq 
0x7ff61fc1d783  4987c8  xchg r8, rcx
0x7ff61fc1d786  66450fb6c1  movzx r8w, r9b
0x7ff61fc1d78b  c74010df0af996  mov dword ptr [rax + 0x10], 0x96f90adf
0x7ff61fc1d792  66c740141a01  mov word ptr [rax + 0x14], 0x11a
0x7ff61fc1d798  488d0dd95ad7ff  lea rcx, [rip - 0x28a527]
0x7ff61fc1d79f  4863d6  movsxd rdx, esi
0x7ff61fc1d7a2  410fbfd1  movsx edx, r9w
0x7ff61fc1d7a6  488908  mov qword ptr [rax], rcx
0x7ff61fc1d7a9  c6858807000085  mov byte ptr [rbp + 0x788], 0x85
0x7ff61fc1d7b0  4899  cqo 
0x7ff61fc1d7b2  b224  mov dl, 0x24
0x7ff61fc1d7b4  99  cdq 
0x7ff61fc1d7b5  488d0da460d7ff  lea rcx, [rip - 0x289f5c]
0x7ff61fc1d7bc  480fbfd1  movsx rdx, cx
0x7ff61fc1d7c0  440fb7c2  movzx r8d, dx
0x7ff61fc1d7c4  66440fbec6  movsx r8w, sil
0x7ff61fc1d7c9  48898d80070000  mov qword ptr [rbp + 0x780], rcx
0x7ff61fc1d7d0  c6859007000000  mov byte ptr [rbp + 0x790], 0
0x7ff61fc1d7d7  6699  cwd 
0x7ff61fc1d7d9  660f45c9  cmovne cx, cx
0x7ff61fc1d7dd  48898598070000  mov qword ptr [rbp + 0x798], rax
0x7ff61fc1d7e4  480fb7cf  movzx rcx, di
0x7ff61fc1d7e8  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1d7ef  41b003  mov r8b, 3
0x7ff61fc1d7f2  66450fbec3  movsx r8w, r11b
0x7ff61fc1d7f7  4863d6  movsxd rdx, esi
0x7ff61fc1d7fa  488d9508010000  lea rdx, [rbp + 0x108]
0x7ff61fc1d801  4c8d8580070000  lea r8, [rbp + 0x780]
0x7ff61fc1d808  e900000000  jmp 0x7ff61fc1d80d
0x7ff61fc1d80d  e83e847cff  call 0x7ff61f3e5c50
0x7ff61fc1d812  0f1085d8030000  movups xmm0, xmmword ptr [rbp + 0x3d8]
0x7ff61fc1d819  4881c9045dad8a  or rcx, 0xffffffff8aad5d04
0x7ff61fc1d820  0f108de8030000  movups xmm1, xmmword ptr [rbp + 0x3e8]
0x7ff61fc1d827  6641f7c5bf03  test r13w, 0x3bf
0x7ff61fc1d82d  4898  cdqe 
0x7ff61fc1d82f  0f57d2  xorps xmm2, xmm2
0x7ff61fc1d832  0f1195e8030000  movups xmmword ptr [rbp + 0x3e8], xmm2
0x7ff61fc1d839  6698  cbw 
0x7ff61fc1d83b  48c1f883  sar rax, 0x83
0x7ff61fc1d83f  0f1195d8030000  movups xmmword ptr [rbp + 0x3d8], xmm2
0x7ff61fc1d846  66410fb6c9  movzx cx, r9b
0x7ff61fc1d84b  4898  cdqe 
0x7ff61fc1d84d  66258eba  and ax, 0xba8e
0x7ff61fc1d851  0f118578020000  movups xmmword ptr [rbp + 0x278], xmm0
0x7ff61fc1d858  410fb7c1  movzx eax, r9w
0x7ff61fc1d85c  0f118d88020000  movups xmmword ptr [rbp + 0x288], xmm1
0x7ff61fc1d863  66d3c9  ror cx, cl
0x7ff61fc1d866  488d05eb5fd7ff  lea rax, [rip - 0x28a015]
0x7ff61fc1d86d  480fb7cd  movzx rcx, bp
0x7ff61fc1d871  48898570020000  mov qword ptr [rbp + 0x270], rax
0x7ff61fc1d878  660fbaf193  btr cx, 0x93
0x7ff61fc1d87d  c6859802000000  mov byte ptr [rbp + 0x298], 0
0x7ff61fc1d884  f8  clc 
0x7ff61fc1d885  0fbaf80e  btc eax, 0xe
0x7ff61fc1d889  04bc  add al, 0xbc
0x7ff61fc1d88b  488d05d6d1d6ff  lea rax, [rip - 0x292e2a]
0x7ff61fc1d892  66410fbdcb  bsr cx, r11w
0x7ff61fc1d897  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc1d89e  488b8d98070000  mov rcx, qword ptr [rbp + 0x798]
0x7ff61fc1d8a5  66440fa4c8bf  shld ax, r9w, 0xbf
0x7ff61fc1d8ab  4002c6  add al, sil
0x7ff61fc1d8ae  488d05ab5fd7ff  lea rax, [rip - 0x28a055]
0x7ff61fc1d8b5  4084df  test dil, bl
0x7ff61fc1d8b8  f5  cmc 
0x7ff61fc1d8b9  664181f9a51b  cmp r9w, 0x1ba5
0x7ff61fc1d8bf  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1d8c6  4885c9  test rcx, rcx
0x7ff61fc1d8c9  0f8411000000  je 0x7ff61fc1d8e0
0x7ff61fc1d8cf  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1d8d2  4899  cqo 
0x7ff61fc1d8d4  ba01000000  mov edx, 1
0x7ff61fc1d8d9  e900000000  jmp 0x7ff61fc1d8de
0x7ff61fc1d8de  ff10  call qword ptr [rax]
0x7ff61fc1d8e0  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc1d8e7  e900000000  jmp 0x7ff61fc1d8ec
0x7ff61fc1d8ec  e8df925fff  call 0x7ff61f216bd0
0x7ff61fc1d8f1  31c0  xor eax, eax
0x7ff61fc1d8f3  660fabf7  bts di, si
0x7ff61fc1d8f7  418bfa  mov edi, r10d
0x7ff61fc1d8fa  48d3e7  shl rdi, cl
0x7ff61fc1d8fd  8885c0000000  mov byte ptr [rbp + 0xc0], al
0x7ff61fc1d903  4184ed  test r13b, bpl
0x7ff61fc1d906  4080e72d  and dil, 0x2d
0x7ff61fc1d90a  488dbda0000000  lea rdi, [rbp + 0xa0]
0x7ff61fc1d911  f8  clc 
0x7ff61fc1d912  a801  test al, 1
0x7ff61fc1d914  0f8493010000  je 0x7ff61fc1daad
0x7ff61fc1d91a  488d8578020000  lea rax, [rbp + 0x278]
0x7ff61fc1d921  0fb68d74020000  movzx ecx, byte ptr [rbp + 0x274]
0x7ff61fc1d928  888d9c000000  mov byte ptr [rbp + 0x9c], cl
0x7ff61fc1d92e  660fbed9  movsx bx, cl
0x7ff61fc1d932  8b8d70020000  mov ecx, dword ptr [rbp + 0x270]
0x7ff61fc1d938  66410fbed8  movsx bx, r8b
0x7ff61fc1d93d  898d98000000  mov dword ptr [rbp + 0x98], ecx
0x7ff61fc1d943  e900000000  jmp 0x7ff61fc1d948
0x7ff61fc1d948  488bb578020000  mov rsi, qword ptr [rbp + 0x278]
0x7ff61fc1d94f  418ace  mov cl, r14b
0x7ff61fc1d952  488b9d80020000  mov rbx, qword ptr [rbp + 0x280]
0x7ff61fc1d959  0fb7ca  movzx ecx, dx
0x7ff61fc1d95c  0f57f6  xorps xmm6, xmm6
0x7ff61fc1d95f  66410f44cb  cmove cx, r11w
0x7ff61fc1d964  0f1130  movups xmmword ptr [rax], xmm6
0x7ff61fc1d967  4963ca  movsxd rcx, r10d
0x7ff61fc1d96a  0fb7cd  movzx ecx, bp
0x7ff61fc1d96d  488d8d70020000  lea rcx, [rbp + 0x270]
0x7ff61fc1d974  e900000000  jmp 0x7ff61fc1d979
0x7ff61fc1d979  e862a576ff  call 0x7ff61f387ee0
0x7ff61fc1d97e  8b8598000000  mov eax, dword ptr [rbp + 0x98]
0x7ff61fc1d984  660fc9  bswap cx
0x7ff61fc1d987  898508010000  mov dword ptr [rbp + 0x108], eax
0x7ff61fc1d98d  86cd  xchg ch, cl
0x7ff61fc1d98f  0fb6859c000000  movzx eax, byte ptr [rbp + 0x9c]
0x7ff61fc1d996  66400fb6cc  movzx cx, spl
0x7ff61fc1d99b  660fc9  bswap cx
0x7ff61fc1d99e  410fb7c8  movzx ecx, r8w
0x7ff61fc1d9a2  88850c010000  mov byte ptr [rbp + 0x10c], al
0x7ff61fc1d9a8  c6c5b3  mov ch, 0xb3
0x7ff61fc1d9ab  480fb7cc  movzx rcx, sp
0x7ff61fc1d9af  660fbec9  movsx cx, cl
0x7ff61fc1d9b3  0f1137  movups xmmword ptr [rdi], xmm6
0x7ff61fc1d9b6  410fbfc9  movsx ecx, r9w
0x7ff61fc1d9ba  660fc9  bswap cx
0x7ff61fc1d9bd  66410f4ec9  cmovle cx, r9w
0x7ff61fc1d9c2  488d8d98000000  lea rcx, [rbp + 0x98]
0x7ff61fc1d9c9  e900000000  jmp 0x7ff61fc1d9ce
0x7ff61fc1d9ce  e80da576ff  call 0x7ff61f387ee0
0x7ff61fc1d9d3  4c8d35b658d7ff  lea r14, [rip - 0x28a74a]
0x7ff61fc1d9da  480f4fc3  cmovg rax, rbx
0x7ff61fc1d9de  66410fbec9  movsx cx, r9b
0x7ff61fc1d9e3  4c89b5d0030000  mov qword ptr [rbp + 0x3d0], r14
0x7ff61fc1d9ea  8b8508010000  mov eax, dword ptr [rbp + 0x108]
0x7ff61fc1d9f0  b223  mov dl, 0x23
0x7ff61fc1d9f2  86f5  xchg ch, dh
0x7ff61fc1d9f4  8985d8030000  mov dword ptr [rbp + 0x3d8], eax
0x7ff61fc1d9fa  c6c4a8  mov ah, 0xa8
0x7ff61fc1d9fd  4086cf  xchg dil, cl
0x7ff61fc1da00  0fb6850c010000  movzx eax, byte ptr [rbp + 0x10c]
0x7ff61fc1da07  87d1  xchg ecx, edx
0x7ff61fc1da09  8885dc030000  mov byte ptr [rbp + 0x3dc], al
0x7ff61fc1da0f  4863d0  movsxd rdx, eax
0x7ff61fc1da12  4889b5e0030000  mov qword ptr [rbp + 0x3e0], rsi
0x7ff61fc1da19  48899de8030000  mov qword ptr [rbp + 0x3e8], rbx
0x7ff61fc1da20  408acf  mov cl, dil
0x7ff61fc1da23  0f11b510010000  movups xmmword ptr [rbp + 0x110], xmm6
0x7ff61fc1da2a  488d3dbff6e2ff  lea rdi, [rip - 0x1d0941]
0x7ff61fc1da31  488b05b8f6e2ff  mov rax, qword ptr [rip - 0x1d0948]
0x7ff61fc1da38  ba20000000  mov edx, 0x20
0x7ff61fc1da3d  4889f9  mov rcx, rdi
0x7ff61fc1da40  e900000000  jmp 0x7ff61fc1da45
0x7ff61fc1da45  ff10  call qword ptr [rax]
0x7ff61fc1da47  4c8930  mov qword ptr [rax], r14
0x7ff61fc1da4a  e906000000  jmp 0x7ff61fc1da55
0x7ff61fc1da4f  f6d1  not cl
0x7ff61fc1da51  660f42cb  cmovb cx, bx
0x7ff61fc1da55  0fb68d0c010000  movzx ecx, byte ptr [rbp + 0x10c]
0x7ff61fc1da5c  e900000000  jmp 0x7ff61fc1da61
0x7ff61fc1da61  88480c  mov byte ptr [rax + 0xc], cl
0x7ff61fc1da64  8b8d08010000  mov ecx, dword ptr [rbp + 0x108]
0x7ff61fc1da6a  e900000000  jmp 0x7ff61fc1da6f
0x7ff61fc1da6f  894808  mov dword ptr [rax + 8], ecx
0x7ff61fc1da72  48897010  mov qword ptr [rax + 0x10], rsi
0x7ff61fc1da76  490fbff2  movsx rsi, r10w
0x7ff61fc1da7a  66410fb6f6  movzx si, r14b
0x7ff61fc1da7f  4863f1  movsxd rsi, ecx
0x7ff61fc1da82  48895818  mov qword ptr [rax + 0x18], rbx
0x7ff61fc1da86  66410fbef4  movsx si, r12b
0x7ff61fc1da8b  480fbff7  movsx rsi, di
0x7ff61fc1da8f  488b75d8  mov rsi, qword ptr [rbp - 0x28]
0x7ff61fc1da93  e900000000  jmp 0x7ff61fc1da98
0x7ff61fc1da98  48893e  mov qword ptr [rsi], rdi
0x7ff61fc1da9b  e900000000  jmp 0x7ff61fc1daa0
0x7ff61fc1daa0  48894608  mov qword ptr [rsi + 8], rax
0x7ff61fc1daa4  c6461001  mov byte ptr [rsi + 0x10], 1
0x7ff61fc1daa8  e989020000  jmp 0x7ff61fc1dd36
0x7ff61fc1daad  0f108588020000  movups xmm0, xmmword ptr [rbp + 0x288]
0x7ff61fc1dab4  418af5  mov sil, r13b
0x7ff61fc1dab7  0f57c9  xorps xmm1, xmm1
0x7ff61fc1daba  490fbfc1  movsx rax, r9w
0x7ff61fc1dabe  48c7c0144a00e8  mov rax, 0xffffffffe8004a14
0x7ff61fc1dac5  0f118d88020000  movups xmmword ptr [rbp + 0x288], xmm1
0x7ff61fc1dacc  488b8578020000  mov rax, qword ptr [rbp + 0x278]
0x7ff61fc1dad3  488b9d80020000  mov rbx, qword ptr [rbp + 0x280]
0x7ff61fc1dada  66410f42f1  cmovb si, r9w
0x7ff61fc1dadf  0f118d78020000  movups xmmword ptr [rbp + 0x278], xmm1
0x7ff61fc1dae6  418acd  mov cl, r13b
0x7ff61fc1dae9  4963f0  movsxd rsi, r8d
0x7ff61fc1daec  0f1185b0000000  movups xmmword ptr [rbp + 0xb0], xmm0
0x7ff61fc1daf3  488d355e5dd7ff  lea rsi, [rip - 0x28a2a2]
0x7ff61fc1dafa  408acd  mov cl, bpl
0x7ff61fc1dafd  86e9  xchg cl, ch
0x7ff61fc1daff  66410f40c8  cmovo cx, r8w
0x7ff61fc1db04  4889b598000000  mov qword ptr [rbp + 0x98], rsi
0x7ff61fc1db0b  0fc9  bswap ecx
0x7ff61fc1db0d  660fbeca  movsx cx, dl
0x7ff61fc1db11  660f45ce  cmovne cx, si
0x7ff61fc1db15  488985a0000000  mov qword ptr [rbp + 0xa0], rax
0x7ff61fc1db1c  490fb7cb  movzx rcx, r11w
0x7ff61fc1db20  408ace  mov cl, sil
0x7ff61fc1db23  4863ca  movsxd rcx, edx
0x7ff61fc1db26  48899da8000000  mov qword ptr [rbp + 0xa8], rbx
0x7ff61fc1db2d  488d8d70020000  lea rcx, [rbp + 0x270]
0x7ff61fc1db34  e900000000  jmp 0x7ff61fc1db39
0x7ff61fc1db39  e8a2a376ff  call 0x7ff61f387ee0
0x7ff61fc1db3e  b918000000  mov ecx, 0x18
0x7ff61fc1db43  e8281994ff  call 0x7ff61f55f470
0x7ff61fc1db48  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1db4c  660fc9  bswap cx
0x7ff61fc1db4f  f6d5  not ch
0x7ff61fc1db51  c7401053d6135b  mov dword ptr [rax + 0x10], 0x5b13d653
0x7ff61fc1db58  490f41ca  cmovno rcx, r10
0x7ff61fc1db5c  6681fbb5ab  cmp bx, 0xabb5
0x7ff61fc1db61  66c740144e02  mov word ptr [rax + 0x14], 0x24e
0x7ff61fc1db67  488d0d02cfd6ff  lea rcx, [rip - 0x2930fe]
0x7ff61fc1db6e  488908  mov qword ptr [rax], rcx
0x7ff61fc1db71  f8  clc 
0x7ff61fc1db72  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc1db79  4181fd0c4f0e78  cmp r13d, 0x780e4f0c
0x7ff61fc1db80  f9  stc 
0x7ff61fc1db81  483b9db0000000  cmp rbx, qword ptr [rbp + 0xb0]
0x7ff61fc1db88  e900000000  jmp 0x7ff61fc1db8d
0x7ff61fc1db8d  0f8422000000  je 0x7ff61fc1dbb5
0x7ff61fc1db93  488903  mov qword ptr [rbx], rax
0x7ff61fc1db96  4080fdb7  cmp bpl, 0xb7
0x7ff61fc1db9a  48a9b5ba37ac  test rax, -0x53c8454b
0x7ff61fc1dba0  4883c308  add rbx, 8
0x7ff61fc1dba4  48899da8000000  mov qword ptr [rbp + 0xa8], rbx
0x7ff61fc1dbab  e900000000  jmp 0x7ff61fc1dbb0
0x7ff61fc1dbb0  e942000000  jmp 0x7ff61fc1dbf7
0x7ff61fc1dbb5  4c8d85d0030000  lea r8, [rbp + 0x3d0]
0x7ff61fc1dbbc  410fbfcf  movsx ecx, r15w
0x7ff61fc1dbc0  0fb7d4  movzx edx, sp
0x7ff61fc1dbc3  4889f9  mov rcx, rdi
0x7ff61fc1dbc6  4889da  mov rdx, rbx
0x7ff61fc1dbc9  e900000000  jmp 0x7ff61fc1dbce
0x7ff61fc1dbce  e89d7960ff  call 0x7ff61f225570
0x7ff61fc1dbd3  488b8dd0030000  mov rcx, qword ptr [rbp + 0x3d0]
0x7ff61fc1dbda  4885c9  test rcx, rcx
0x7ff61fc1dbdd  e900000000  jmp 0x7ff61fc1dbe2
0x7ff61fc1dbe2  0f840f000000  je 0x7ff61fc1dbf7
0x7ff61fc1dbe8  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1dbeb  ba01000000  mov edx, 1
0x7ff61fc1dbf0  e900000000  jmp 0x7ff61fc1dbf5
0x7ff61fc1dbf5  ff10  call qword ptr [rax]
0x7ff61fc1dbf7  4c8d3d725ad7ff  lea r15, [rip - 0x28a58e]
0x7ff61fc1dbfe  0f9fc6  setg dh
0x7ff61fc1dc01  480fcf  bswap rdi
0x7ff61fc1dc04  4c89bdd0030000  mov qword ptr [rbp + 0x3d0], r15
0x7ff61fc1dc0b  4d63f2  movsxd r14, r10d
0x7ff61fc1dc0e  6699  cwd 
0x7ff61fc1dc10  488b9db0000000  mov rbx, qword ptr [rbp + 0xb0]
0x7ff61fc1dc17  6641be3f08  mov r14w, 0x83f
0x7ff61fc1dc1c  0f57c0  xorps xmm0, xmm0
0x7ff61fc1dc1f  660fbef8  movsx di, al
0x7ff61fc1dc23  99  cdq 
0x7ff61fc1dc24  4c8bb5b8000000  mov r14, qword ptr [rbp + 0xb8]
0x7ff61fc1dc2b  66400fb6d7  movzx dx, dil
0x7ff61fc1dc30  66450fbee3  movsx r12w, r11b
0x7ff61fc1dc35  450f4ce4  cmovl r12d, r12d
0x7ff61fc1dc39  0f1185b0000000  movups xmmword ptr [rbp + 0xb0], xmm0
0x7ff61fc1dc40  0fb7ce  movzx ecx, si
0x7ff61fc1dc43  4c8bada0000000  mov r13, qword ptr [rbp + 0xa0]
0x7ff61fc1dc4a  4c8ba5a8000000  mov r12, qword ptr [rbp + 0xa8]
0x7ff61fc1dc51  0fb7c6  movzx eax, si
0x7ff61fc1dc54  66400fbecd  movsx cx, bpl
0x7ff61fc1dc59  0f1185a0000000  movups xmmword ptr [rbp + 0xa0], xmm0
0x7ff61fc1dc60  b00d  mov al, 0xd
0x7ff61fc1dc62  4899  cqo 
0x7ff61fc1dc64  4c89ade0030000  mov qword ptr [rbp + 0x3e0], r13
0x7ff61fc1dc6b  4c89a5e8030000  mov qword ptr [rbp + 0x3e8], r12
0x7ff61fc1dc72  48899df0030000  mov qword ptr [rbp + 0x3f0], rbx
0x7ff61fc1dc79  98  cwde 
0x7ff61fc1dc7a  4863fc  movsxd rdi, esp
0x7ff61fc1dc7d  4889b5d8030000  mov qword ptr [rbp + 0x3d8], rsi
0x7ff61fc1dc84  0fbffa  movsx edi, dx
0x7ff61fc1dc87  4c89b5f8030000  mov qword ptr [rbp + 0x3f8], r14
0x7ff61fc1dc8e  660fb6c8  movzx cx, al
0x7ff61fc1dc92  f7d2  not edx
0x7ff61fc1dc94  488d3d55f4e2ff  lea rdi, [rip - 0x1d0bab]
0x7ff61fc1dc9b  488b054ef4e2ff  mov rax, qword ptr [rip - 0x1d0bb2]
0x7ff61fc1dca2  0f95c2  setne dl
0x7ff61fc1dca5  ba30000000  mov edx, 0x30
0x7ff61fc1dcaa  480fbfc8  movsx rcx, ax
0x7ff61fc1dcae  0fb7cf  movzx ecx, di
0x7ff61fc1dcb1  4889f9  mov rcx, rdi
0x7ff61fc1dcb4  e900000000  jmp 0x7ff61fc1dcb9
0x7ff61fc1dcb9  ff10  call qword ptr [rax]
0x7ff61fc1dcbb  4c8938  mov qword ptr [rax], r15
0x7ff61fc1dcbe  660fbeca  movsx cx, dl
0x7ff61fc1dcc2  66400fb6cd  movzx cx, bpl
0x7ff61fc1dcc7  4c896810  mov qword ptr [rax + 0x10], r13
0x7ff61fc1dccb  48c7c1183b3660  mov rcx, 0x60363b18
0x7ff61fc1dcd2  f6d5  not ch
0x7ff61fc1dcd4  410fb7c8  movzx ecx, r8w
0x7ff61fc1dcd8  4c896018  mov qword ptr [rax + 0x18], r12
0x7ff61fc1dcdc  f6d5  not ch
0x7ff61fc1dcde  48895820  mov qword ptr [rax + 0x20], rbx
0x7ff61fc1dce2  b125  mov cl, 0x25
0x7ff61fc1dce4  e900000000  jmp 0x7ff61fc1dce9
0x7ff61fc1dce9  48897008  mov qword ptr [rax + 8], rsi
0x7ff61fc1dced  66400fb6f7  movzx si, dil
0x7ff61fc1dcf2  4c897028  mov qword ptr [rax + 0x28], r14
0x7ff61fc1dcf6  490fb7c8  movzx rcx, r8w
0x7ff61fc1dcfa  0fb7c8  movzx ecx, ax
0x7ff61fc1dcfd  488b75d8  mov rsi, qword ptr [rbp - 0x28]
0x7ff61fc1dd01  b1a5  mov cl, 0xa5
0x7ff61fc1dd03  48893e  mov qword ptr [rsi], rdi
0x7ff61fc1dd06  66400fb6cf  movzx cx, dil
0x7ff61fc1dd0b  0fbfcf  movsx ecx, di
0x7ff61fc1dd0e  e900000000  jmp 0x7ff61fc1dd13
0x7ff61fc1dd13  48894608  mov qword ptr [rsi + 8], rax
0x7ff61fc1dd17  660fc9  bswap cx
0x7ff61fc1dd1a  490fbfc9  movsx rcx, r9w
0x7ff61fc1dd1e  c6461000  mov byte ptr [rsi + 0x10], 0
0x7ff61fc1dd22  418bcd  mov ecx, r13d
0x7ff61fc1dd25  488d8d98000000  lea rcx, [rbp + 0x98]
0x7ff61fc1dd2c  e900000000  jmp 0x7ff61fc1dd31
0x7ff61fc1dd31  e8aaa176ff  call 0x7ff61f387ee0
0x7ff61fc1dd36  4889f0  mov rax, rsi
0x7ff61fc1dd39  48c1cf33  ror rdi, 0x33
0x7ff61fc1dd3d  4186fd  xchg r13b, dil
0x7ff61fc1dd40  490fbfdb  movsx rbx, r11w
0x7ff61fc1dd44  0f28b590080000  movaps xmm6, xmmword ptr [rbp + 0x890]
0x7ff61fc1dd4b  410f98c7  sets r15b
0x7ff61fc1dd4f  664181df04c6  sbb r15w, 0xc604
0x7ff61fc1dd55  4881c428090000  add rsp, 0x928
0x7ff61fc1dd5c  4086fe  xchg sil, dil
0x7ff61fc1dd5f  41f6d5  not r13b
0x7ff61fc1dd62  5b  pop rbx
0x7ff61fc1dd63  49c7c586a92853  mov r13, 0x5328a986
0x7ff61fc1dd6a  0fbff7  movsx esi, di
0x7ff61fc1dd6d  490fbff9  movsx rdi, r9w
0x7ff61fc1dd71  5f  pop rdi
0x7ff61fc1dd72  66450fbee6  movsx r12w, r14b
0x7ff61fc1dd77  5e  pop rsi
0x7ff61fc1dd78  410f97c4  seta r12b
0x7ff61fc1dd7c  415c  pop r12
0x7ff61fc1dd7e  66450fbef0  movsx r14w, r8b
0x7ff61fc1dd83  450fbff6  movsx r14d, r14w
0x7ff61fc1dd87  415d  pop r13
0x7ff61fc1dd89  4d0fbff3  movsx r14, r11w
0x7ff61fc1dd8d  0fb7ee  movzx ebp, si
0x7ff61fc1dd90  415e  pop r14
0x7ff61fc1dd92  415f  pop r15
0x7ff61fc1dd94  408ae8  mov bpl, al
0x7ff61fc1dd97  66410fbee9  movsx bp, r9b
0x7ff61fc1dd9c  490fbfef  movsx rbp, r15w
0x7ff61fc1dda0  5d  pop rbp
0x7ff61fc1dda1  e900000000  jmp 0x7ff61fc1dda6
0x7ff61fc1dda6  c3  ret 
0x7ff61fc1dda7  488d35baccd6ff  lea rsi, [rip - 0x293346]
0x7ff61fc1ddae  66440fb6f2  movzx r14w, dl
0x7ff61fc1ddb3  4889b5d0030000  mov qword ptr [rbp + 0x3d0], rsi
0x7ff61fc1ddba  41f6d6  not r14b
0x7ff61fc1ddbd  410fbfd8  movsx ebx, r8w
0x7ff61fc1ddc1  4c8bb598070000  mov r14, qword ptr [rbp + 0x798]
0x7ff61fc1ddc8  98  cwde 
0x7ff61fc1ddc9  410fbfce  movsx ecx, r14w
0x7ff61fc1ddcd  488b8588070000  mov rax, qword ptr [rbp + 0x788]
0x7ff61fc1ddd4  488b9d90070000  mov rbx, qword ptr [rbp + 0x790]
0x7ff61fc1dddb  f6d1  not cl
0x7ff61fc1dddd  410fbfc9  movsx ecx, r9w
0x7ff61fc1dde1  488985d8030000  mov qword ptr [rbp + 0x3d8], rax
0x7ff61fc1dde8  418bce  mov ecx, r14d
0x7ff61fc1ddeb  86c9  xchg cl, cl
0x7ff61fc1dded  48899de0030000  mov qword ptr [rbp + 0x3e0], rbx
0x7ff61fc1ddf4  480fc9  bswap rcx
0x7ff61fc1ddf7  87c9  xchg ecx, ecx
0x7ff61fc1ddf9  4c89b5e8030000  mov qword ptr [rbp + 0x3e8], r14
0x7ff61fc1de00  66400fb6ce  movzx cx, sil
0x7ff61fc1de05  0fc9  bswap ecx
0x7ff61fc1de07  b918000000  mov ecx, 0x18
0x7ff61fc1de0c  e900000000  jmp 0x7ff61fc1de11
0x7ff61fc1de11  e85a1694ff  call 0x7ff61f55f470
0x7ff61fc1de16  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1de1a  66d3e1  shl cx, cl
0x7ff61fc1de1d  f8  clc 
0x7ff61fc1de1e  c740108ad407e7  mov dword ptr [rax + 0x10], 0xe707d48a
0x7ff61fc1de25  80f5b6  xor ch, 0xb6
0x7ff61fc1de28  66410fbec8  movsx cx, r8b
0x7ff61fc1de2d  66c740144a00  mov word ptr [rax + 0x14], 0x4a
0x7ff61fc1de33  80d91b  sbb cl, 0x1b
0x7ff61fc1de36  664113cc  adc cx, r12w
0x7ff61fc1de3a  488d0d2fccd6ff  lea rcx, [rip - 0x2933d1]
0x7ff61fc1de41  488908  mov qword ptr [rax], rcx
0x7ff61fc1de44  f5  cmc 
0x7ff61fc1de45  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1de4c  f9  stc 
0x7ff61fc1de4d  4c39f3  cmp rbx, r14
0x7ff61fc1de50  e900000000  jmp 0x7ff61fc1de55
0x7ff61fc1de55  0f842b000000  je 0x7ff61fc1de86
0x7ff61fc1de5b  48c7858007000000000000  mov qword ptr [rbp + 0x780], 0
0x7ff61fc1de66  e900000000  jmp 0x7ff61fc1de6b
0x7ff61fc1de6b  488903  mov qword ptr [rbx], rax
0x7ff61fc1de6e  e901000000  jmp 0x7ff61fc1de74
0x7ff61fc1de73  f5  cmc 
0x7ff61fc1de74  488385e003000008  add qword ptr [rbp + 0x3e0], 8
0x7ff61fc1de7c  e900000000  jmp 0x7ff61fc1de81
0x7ff61fc1de81  e91e000000  jmp 0x7ff61fc1dea4
0x7ff61fc1de86  488d8dd8030000  lea rcx, [rbp + 0x3d8]
0x7ff61fc1de8d  4c8d8580070000  lea r8, [rbp + 0x780]
0x7ff61fc1de94  0f99c2  setns dl
0x7ff61fc1de97  4889da  mov rdx, rbx
0x7ff61fc1de9a  e900000000  jmp 0x7ff61fc1de9f
0x7ff61fc1de9f  e8cc7660ff  call 0x7ff61f225570
0x7ff61fc1dea4  488b8d80070000  mov rcx, qword ptr [rbp + 0x780]
0x7ff61fc1deab  4885c9  test rcx, rcx
0x7ff61fc1deae  e900000000  jmp 0x7ff61fc1deb3
0x7ff61fc1deb3  0f840f000000  je 0x7ff61fc1dec8
0x7ff61fc1deb9  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1debc  ba01000000  mov edx, 1
0x7ff61fc1dec1  e900000000  jmp 0x7ff61fc1dec6
0x7ff61fc1dec6  ff10  call qword ptr [rax]
0x7ff61fc1dec8  488b85e8030000  mov rax, qword ptr [rbp + 0x3e8]
0x7ff61fc1decf  0fb7ca  movzx ecx, dx
0x7ff61fc1ded2  66f7d1  not cx
0x7ff61fc1ded5  490f46ca  cmovbe rcx, r10
0x7ff61fc1ded9  0f1085d8030000  movups xmm0, xmmword ptr [rbp + 0x3d8]
0x7ff61fc1dee0  660fc9  bswap cx
0x7ff61fc1dee3  c6450000  mov byte ptr [rbp], 0
0x7ff61fc1dee7  4963c9  movsxd rcx, r9d
0x7ff61fc1deea  490fbfcc  movsx rcx, r12w
0x7ff61fc1deee  488975e0  mov qword ptr [rbp - 0x20], rsi
0x7ff61fc1def2  0f1145e8  movups xmmword ptr [rbp - 0x18], xmm0
0x7ff61fc1def6  488945f8  mov qword ptr [rbp - 8], rax
0x7ff61fc1defa  c7858003000051000000  mov dword ptr [rbp + 0x380], 0x51
0x7ff61fc1df04  490f40cd  cmovo rcx, r13
0x7ff61fc1df08  490fb7c5  movzx rax, r13w
0x7ff61fc1df0c  c785180700009e05bea5  mov dword ptr [rbp + 0x718], 0xa5be059e
0x7ff61fc1df16  48c7851003000000000000  mov qword ptr [rbp + 0x310], 0
0x7ff61fc1df21  0fb7c4  movzx eax, sp
0x7ff61fc1df24  66410fbec4  movsx ax, r12b
0x7ff61fc1df29  488d8510030000  lea rax, [rbp + 0x310]
0x7ff61fc1df30  410fb7c9  movzx ecx, r9w
0x7ff61fc1df34  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1df3b  6698  cbw 
0x7ff61fc1df3d  480fb7cf  movzx rcx, di
0x7ff61fc1df41  c6858807000003  mov byte ptr [rbp + 0x788], 3
0x7ff61fc1df48  66410f4ccf  cmovl cx, r15w
0x7ff61fc1df4d  66410fb6c0  movzx ax, r8b
0x7ff61fc1df52  0f96c1  setbe cl
0x7ff61fc1df55  488d8518070000  lea rax, [rbp + 0x718]
0x7ff61fc1df5c  48898590070000  mov qword ptr [rbp + 0x790], rax
0x7ff61fc1df63  f6d4  not ah
0x7ff61fc1df65  490f42cd  cmovb rcx, r13
0x7ff61fc1df69  488d8580030000  lea rax, [rbp + 0x380]
0x7ff61fc1df70  66410f48cd  cmovs cx, r13w
0x7ff61fc1df75  0f92c1  setb cl
0x7ff61fc1df78  48898598070000  mov qword ptr [rbp + 0x798], rax
0x7ff61fc1df7f  66410fb6c8  movzx cx, r8b
0x7ff61fc1df84  e900000000  jmp 0x7ff61fc1df89
0x7ff61fc1df89  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc1df90  e900000000  jmp 0x7ff61fc1df95
0x7ff61fc1df95  e8567b60ff  call 0x7ff61f225af0
0x7ff61fc1df9a  488b8510030000  mov rax, qword ptr [rbp + 0x310]
0x7ff61fc1dfa1  4885c0  test rax, rax
0x7ff61fc1dfa4  e900000000  jmp 0x7ff61fc1dfa9
0x7ff61fc1dfa9  0f84d10b0000  je 0x7ff61fc1eb80
0x7ff61fc1dfaf  c6858805000081  mov byte ptr [rbp + 0x588], 0x81
0x7ff61fc1dfb6  99  cdq 
0x7ff61fc1dfb7  488d0ddac5d6ff  lea rcx, [rip - 0x293a26]
0x7ff61fc1dfbe  66400fbed5  movsx dx, bpl
0x7ff61fc1dfc3  0f9dc6  setge dh
0x7ff61fc1dfc6  48898d80050000  mov qword ptr [rbp + 0x580], rcx
0x7ff61fc1dfcd  0fbfcc  movsx ecx, sp
0x7ff61fc1dfd0  c6859005000003  mov byte ptr [rbp + 0x590], 3
0x7ff61fc1dfd7  66410fbecb  movsx cx, r11b
0x7ff61fc1dfdc  490fb7d0  movzx rdx, r8w
0x7ff61fc1dfe0  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc1dfe7  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1dfee  410f9ac0  setp r8b
0x7ff61fc1dff2  e900000000  jmp 0x7ff61fc1dff7
0x7ff61fc1dff7  488d55e0  lea rdx, [rbp - 0x20]
0x7ff61fc1dffb  4c8d8580050000  lea r8, [rbp + 0x580]
0x7ff61fc1e002  e900000000  jmp 0x7ff61fc1e007
0x7ff61fc1e007  e8f47060ff  call 0x7ff61f225100
0x7ff61fc1e00c  0f1085d8030000  movups xmm0, xmmword ptr [rbp + 0x3d8]
0x7ff61fc1e013  0f108de8030000  movups xmm1, xmmword ptr [rbp + 0x3e8]
0x7ff61fc1e01a  0f57d2  xorps xmm2, xmm2
0x7ff61fc1e01d  48f7d1  not rcx
0x7ff61fc1e020  4d85f5  test r13, r14
0x7ff61fc1e023  0f1195e8030000  movups xmmword ptr [rbp + 0x3e8], xmm2
0x7ff61fc1e02a  c0f5b2  sal ch, 0xb2
0x7ff61fc1e02d  80ddab  sbb ch, 0xab
0x7ff61fc1e030  6685f8  test ax, di
0x7ff61fc1e033  0f1195d8030000  movups xmmword ptr [rbp + 0x3d8], xmm2
0x7ff61fc1e03a  0f118588070000  movups xmmword ptr [rbp + 0x788], xmm0
0x7ff61fc1e041  c0c106  rol cl, 6
0x7ff61fc1e044  0f118d98070000  movups xmmword ptr [rbp + 0x798], xmm1
0x7ff61fc1e04b  d2d4  rcl ah, cl
0x7ff61fc1e04d  0fa3d0  bt eax, edx
0x7ff61fc1e050  488d0539c5d6ff  lea rax, [rip - 0x293ac7]
0x7ff61fc1e057  660fb3c9  btr cx, cx
0x7ff61fc1e05b  664123cd  and cx, r13w
0x7ff61fc1e05f  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1e066  c0c0b8  rol al, 0xb8
0x7ff61fc1e069  d2d9  rcr cl, cl
0x7ff61fc1e06b  c685a807000000  mov byte ptr [rbp + 0x7a8], 0
0x7ff61fc1e072  c1e9aa  shr ecx, 0xaa
0x7ff61fc1e075  4889b5d0030000  mov qword ptr [rbp + 0x3d0], rsi
0x7ff61fc1e07c  660fb3c1  btr cx, ax
0x7ff61fc1e080  411ac3  sbb al, r11b
0x7ff61fc1e083  66440fabc8  bts ax, r9w
0x7ff61fc1e088  488b8d98050000  mov rcx, qword ptr [rbp + 0x598]
0x7ff61fc1e08f  66410fb6c2  movzx ax, r10b
0x7ff61fc1e094  66440fa4f031  shld ax, r14w, 0x31
0x7ff61fc1e09a  488d05f7c4d6ff  lea rax, [rip - 0x293b09]
0x7ff61fc1e0a1  48898580050000  mov qword ptr [rbp + 0x580], rax
0x7ff61fc1e0a8  f5  cmc 
0x7ff61fc1e0a9  4885c9  test rcx, rcx
0x7ff61fc1e0ac  e900000000  jmp 0x7ff61fc1e0b1
0x7ff61fc1e0b1  0f841a000000  je 0x7ff61fc1e0d1
0x7ff61fc1e0b7  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1e0ba  480fb7d3  movzx rdx, bx
0x7ff61fc1e0be  ba8a5c8ef1  mov edx, 0xf18e5c8a
0x7ff61fc1e0c3  f6d2  not dl
0x7ff61fc1e0c5  ba01000000  mov edx, 1
0x7ff61fc1e0ca  e900000000  jmp 0x7ff61fc1e0cf
0x7ff61fc1e0cf  ff10  call qword ptr [rax]
0x7ff61fc1e0d1  f6450001  test byte ptr [rbp], 1
0x7ff61fc1e0d5  e900000000  jmp 0x7ff61fc1e0da
0x7ff61fc1e0da  0f8593f4ffff  jne 0x7ff61fc1d573
0x7ff61fc1e0e0  488975e0  mov qword ptr [rbp - 0x20], rsi
0x7ff61fc1e0e4  4184d8  test r8b, bl
0x7ff61fc1e0e7  e903000000  jmp 0x7ff61fc1e0ef
0x7ff61fc1e0ec  411ad9  sbb bl, r9b
0x7ff61fc1e0ef  488b5de8  mov rbx, qword ptr [rbp - 0x18]
0x7ff61fc1e0f3  40f6c51a  test bpl, 0x1a
0x7ff61fc1e0f7  f8  clc 
0x7ff61fc1e0f8  493bd0  cmp rdx, r8
0x7ff61fc1e0fb  4885db  test rbx, rbx
0x7ff61fc1e0fe  e900000000  jmp 0x7ff61fc1e103
0x7ff61fc1e103  0f846af4ffff  je 0x7ff61fc1d573
0x7ff61fc1e109  488b75f0  mov rsi, qword ptr [rbp - 0x10]
0x7ff61fc1e10d  66f7c40bab  test sp, 0xab0b
0x7ff61fc1e112  e900000000  jmp 0x7ff61fc1e117
0x7ff61fc1e117  4839f3  cmp rbx, rsi
0x7ff61fc1e11a  e900000000  jmp 0x7ff61fc1e11f
0x7ff61fc1e11f  0f851d000000  jne 0x7ff61fc1e142
0x7ff61fc1e125  e94a000000  jmp 0x7ff61fc1e174
0x7ff61fc1e12a  4883c308  add rbx, 8
0x7ff61fc1e12e  e901000000  jmp 0x7ff61fc1e134
0x7ff61fc1e133  f8  clc 
0x7ff61fc1e134  4839f3  cmp rbx, rsi
0x7ff61fc1e137  e900000000  jmp 0x7ff61fc1e13c
0x7ff61fc1e13c  0f842e000000  je 0x7ff61fc1e170
0x7ff61fc1e142  488b0b  mov rcx, qword ptr [rbx]
0x7ff61fc1e145  4981fa86023b9e  cmp r10, -0x61c4fd7a
0x7ff61fc1e14c  f9  stc 
0x7ff61fc1e14d  f5  cmc 
0x7ff61fc1e14e  4885c9  test rcx, rcx
0x7ff61fc1e151  e900000000  jmp 0x7ff61fc1e156
0x7ff61fc1e156  0f84ceffffff  je 0x7ff61fc1e12a
0x7ff61fc1e15c  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1e15f  66410f46d4  cmovbe dx, r12w
0x7ff61fc1e164  ba01000000  mov edx, 1
0x7ff61fc1e169  ff10  call qword ptr [rax]
0x7ff61fc1e16b  e9baffffff  jmp 0x7ff61fc1e12a
0x7ff61fc1e170  488b5de8  mov rbx, qword ptr [rbp - 0x18]
0x7ff61fc1e174  488b55f8  mov rdx, qword ptr [rbp - 8]
0x7ff61fc1e178  4829da  sub rdx, rbx
0x7ff61fc1e17b  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1e182  e900000000  jmp 0x7ff61fc1e187
0x7ff61fc1e187  0f8235000000  jb 0x7ff61fc1e1c2
0x7ff61fc1e18d  488b43f8  mov rax, qword ptr [rbx - 8]
0x7ff61fc1e191  453aef  cmp r13b, r15b
0x7ff61fc1e194  4883c3f8  add rbx, -8
0x7ff61fc1e198  664485e0  test ax, r12w
0x7ff61fc1e19c  f9  stc 
0x7ff61fc1e19d  4829c3  sub rbx, rax
0x7ff61fc1e1a0  f5  cmc 
0x7ff61fc1e1a1  f8  clc 
0x7ff61fc1e1a2  f9  stc 
0x7ff61fc1e1a3  4883fb20  cmp rbx, 0x20
0x7ff61fc1e1a7  e900000000  jmp 0x7ff61fc1e1ac
0x7ff61fc1e1ac  0f83d2100000  jae 0x7ff61fc1f284
0x7ff61fc1e1b2  4883c227  add rdx, 0x27
0x7ff61fc1e1b6  480fbfcc  movsx rcx, sp
0x7ff61fc1e1ba  e900000000  jmp 0x7ff61fc1e1bf
0x7ff61fc1e1bf  4889c3  mov rbx, rax
0x7ff61fc1e1c2  4889d9  mov rcx, rbx
0x7ff61fc1e1c5  e8e21294ff  call 0x7ff61f55f4ac
0x7ff61fc1e1ca  488bbd38060000  mov rdi, qword ptr [rbp + 0x638]
0x7ff61fc1e1d1  e900000000  jmp 0x7ff61fc1e1d6
0x7ff61fc1e1d6  e998f3ffff  jmp 0x7ff61fc1d573
0x7ff61fc1e1db  4181f871739aa4  cmp r8d, 0xa49a7371
0x7ff61fc1e1e2  0f84f4040000  je 0x7ff61fc1e6dc
0x7ff61fc1e1e8  49ffc7  inc r15
0x7ff61fc1e1eb  4180ff21  cmp r15b, 0x21
0x7ff61fc1e1ef  f8  clc 
0x7ff61fc1e1f0  4d39ef  cmp r15, r13
0x7ff61fc1e1f3  e900000000  jmp 0x7ff61fc1e1f8
0x7ff61fc1e1f8  0f847c020000  je 0x7ff61fc1e47a
0x7ff61fc1e1fe  438b3cbe  mov edi, dword ptr [r14 + r15*4]
0x7ff61fc1e202  4885ff  test rdi, rdi
0x7ff61fc1e205  e900000000  jmp 0x7ff61fc1e20a
0x7ff61fc1e20a  0f84d8ffffff  je 0x7ff61fc1e1e8
0x7ff61fc1e210  4801df  add rdi, rbx
0x7ff61fc1e213  0fb7ce  movzx ecx, si
0x7ff61fc1e216  660fc9  bswap cx
0x7ff61fc1e219  86c9  xchg cl, cl
0x7ff61fc1e21b  4889f9  mov rcx, rdi
0x7ff61fc1e21e  e900000000  jmp 0x7ff61fc1e223
0x7ff61fc1e223  e8183ac5ff  call 0x7ff61f871c40
0x7ff61fc1e228  4885c0  test rax, rax
0x7ff61fc1e22b  e900000000  jmp 0x7ff61fc1e230
0x7ff61fc1e230  0f84b2ffffff  je 0x7ff61fc1e1e8
0x7ff61fc1e236  b9ffffffff  mov ecx, 0xffffffff
0x7ff61fc1e23b  4584f0  test r8b, r14b
0x7ff61fc1e23e  4883f801  cmp rax, 1
0x7ff61fc1e242  0f8505000000  jne 0x7ff61fc1e24d
0x7ff61fc1e248  e9a0000000  jmp 0x7ff61fc1e2ed
0x7ff61fc1e24d  4889c2  mov rdx, rax
0x7ff61fc1e250  4586c0  xchg r8b, r8b
0x7ff61fc1e253  4883e2fe  and rdx, 0xfffffffffffffffe
0x7ff61fc1e257  4532c2  xor r8b, r10b
0x7ff61fc1e25a  41c0d0a5  rcl r8b, 0xa5
0x7ff61fc1e25e  450fb3e9  btr r9d, r13d
0x7ff61fc1e262  440fb607  movzx r8d, byte ptr [rdi]
0x7ff61fc1e266  440acc  or r9b, spl
0x7ff61fc1e269  4586c9  xchg r9b, r9b
0x7ff61fc1e26c  66450f45ce  cmovne r9w, r14w
0x7ff61fc1e271  440fb6c9  movzx r9d, cl
0x7ff61fc1e275  453ae3  cmp r12b, r11b
0x7ff61fc1e278  f9  stc 
0x7ff61fc1e279  f8  clc 
0x7ff61fc1e27a  4531c1  xor r9d, r8d
0x7ff61fc1e27d  66450fc1c0  xadd r8w, r8w
0x7ff61fc1e282  c1e908  shr ecx, 8
0x7ff61fc1e285  410fabf8  bts r8d, edi
0x7ff61fc1e289  4881fd3cc6350a  cmp rbp, 0xa35c63c
0x7ff61fc1e290  43330c8c  xor ecx, dword ptr [r12 + r9*4]
0x7ff61fc1e294  4180c08a  add r8b, 0x8a
0x7ff61fc1e298  440fbccc  bsf r9d, esp
0x7ff61fc1e29c  81f1dec0a1fe  xor ecx, 0xfea1c0de
0x7ff61fc1e2a2  450fbbf0  btc r8d, r14d
0x7ff61fc1e2a6  440fb64701  movzx r8d, byte ptr [rdi + 1]
0x7ff61fc1e2ab  4180e9a0  sub r9b, 0xa0
0x7ff61fc1e2af  440fb6c9  movzx r9d, cl
0x7ff61fc1e2b3  4531c1  xor r9d, r8d
0x7ff61fc1e2b6  41d2f8  sar r8b, cl
0x7ff61fc1e2b9  c1e908  shr ecx, 8
0x7ff61fc1e2bc  4189c8  mov r8d, ecx
0x7ff61fc1e2bf  0fc9  bswap ecx
0x7ff61fc1e2c1  4733048c  xor r8d, dword ptr [r12 + r9*4]
0x7ff61fc1e2c5  660fc9  bswap cx
0x7ff61fc1e2c8  4489c1  mov ecx, r8d
0x7ff61fc1e2cb  f8  clc 
0x7ff61fc1e2cc  81f1dec0a1fe  xor ecx, 0xfea1c0de
0x7ff61fc1e2d2  4883c702  add rdi, 2
0x7ff61fc1e2d6  f5  cmc 
0x7ff61fc1e2d7  48f7c414831855  test rsp, 0x55188314
0x7ff61fc1e2de  4883c2fe  add rdx, -2
0x7ff61fc1e2e2  e900000000  jmp 0x7ff61fc1e2e7
0x7ff61fc1e2e7  0f8575ffffff  jne 0x7ff61fc1e262
0x7ff61fc1e2ed  a801  test al, 1
0x7ff61fc1e2ef  e900000000  jmp 0x7ff61fc1e2f4
0x7ff61fc1e2f4  0f84e1feffff  je 0x7ff61fc1e1db
0x7ff61fc1e2fa  0fb607  movzx eax, byte ptr [rdi]
0x7ff61fc1e2fd  660bd4  or dx, sp
0x7ff61fc1e300  480fa4daa2  shld rdx, rbx, 0xa2
0x7ff61fc1e305  0fb6d1  movzx edx, cl
0x7ff61fc1e308  41c1f027  sal r8d, 0x27
0x7ff61fc1e30c  66410fbaf818  btc r8w, 0x18
0x7ff61fc1e312  31c2  xor edx, eax
0x7ff61fc1e314  c1e908  shr ecx, 8
0x7ff61fc1e317  440fbfc4  movsx r8d, sp
0x7ff61fc1e31b  4181c81f91b765  or r8d, 0x65b7911f
0x7ff61fc1e322  450fc0c0  xadd r8b, r8b
0x7ff61fc1e326  41330c94  xor ecx, dword ptr [r12 + rdx*4]
0x7ff61fc1e32a  4189c8  mov r8d, ecx
0x7ff61fc1e32d  e900000000  jmp 0x7ff61fc1e332
0x7ff61fc1e332  e9a4feffff  jmp 0x7ff61fc1e1db
0x7ff61fc1e337  4181f8234365d3  cmp r8d, 0xd3654323
0x7ff61fc1e33e  0f8419040000  je 0x7ff61fc1e75d
0x7ff61fc1e344  49ffc7  inc r15
0x7ff61fc1e347  4d39ef  cmp r15, r13
0x7ff61fc1e34a  e900000000  jmp 0x7ff61fc1e34f
0x7ff61fc1e34f  0f84e0020000  je 0x7ff61fc1e635
0x7ff61fc1e355  438b3cbe  mov edi, dword ptr [r14 + r15*4]
0x7ff61fc1e359  413bef  cmp ebp, r15d
0x7ff61fc1e35c  4885ff  test rdi, rdi
0x7ff61fc1e35f  e900000000  jmp 0x7ff61fc1e364
0x7ff61fc1e364  0f84daffffff  je 0x7ff61fc1e344
0x7ff61fc1e36a  4801df  add rdi, rbx
0x7ff61fc1e36d  4889f9  mov rcx, rdi
0x7ff61fc1e370  e8cb38c5ff  call 0x7ff61f871c40
0x7ff61fc1e375  4885c0  test rax, rax
0x7ff61fc1e378  e900000000  jmp 0x7ff61fc1e37d
0x7ff61fc1e37d  0f84c1ffffff  je 0x7ff61fc1e344
0x7ff61fc1e383  b9ffffffff  mov ecx, 0xffffffff
0x7ff61fc1e388  6685c6  test si, ax
0x7ff61fc1e38b  443bed  cmp r13d, ebp
0x7ff61fc1e38e  f5  cmc 
0x7ff61fc1e38f  4883f801  cmp rax, 1
0x7ff61fc1e393  0f8505000000  jne 0x7ff61fc1e39e
0x7ff61fc1e399  e9a5000000  jmp 0x7ff61fc1e443
0x7ff61fc1e39e  4889c2  mov rdx, rax
0x7ff61fc1e3a1  41c0f91e  sar r9b, 0x1e
0x7ff61fc1e3a5  4883e2fe  and rdx, 0xfffffffffffffffe
0x7ff61fc1e3a9  490fbaf112  btr r9, 0x12
0x7ff61fc1e3ae  41c0f185  sal r9b, 0x85
0x7ff61fc1e3b2  440fb607  movzx r8d, byte ptr [rdi]
0x7ff61fc1e3b6  490fc9  bswap r9
0x7ff61fc1e3b9  41c0f194  sal r9b, 0x94
0x7ff61fc1e3bd  f5  cmc 
0x7ff61fc1e3be  440fb6c9  movzx r9d, cl
0x7ff61fc1e3c2  e904000000  jmp 0x7ff61fc1e3cb
0x7ff61fc1e3c7  41f6c31c  test r11b, 0x1c
0x7ff61fc1e3cb  4531c1  xor r9d, r8d
0x7ff61fc1e3ce  c1e908  shr ecx, 8
0x7ff61fc1e3d1  4433c1  xor r8d, ecx
0x7ff61fc1e3d4  43330c8c  xor ecx, dword ptr [r12 + r9*4]
0x7ff61fc1e3d8  410f95c1  setne r9b
0x7ff61fc1e3dc  81f1dec0a1fe  xor ecx, 0xfea1c0de
0x7ff61fc1e3e2  4180d9ad  sbb r9b, 0xad
0x7ff61fc1e3e6  440fb64701  movzx r8d, byte ptr [rdi + 1]
0x7ff61fc1e3eb  410fbaf982  btc r9d, 0x82
0x7ff61fc1e3f0  440fb6c9  movzx r9d, cl
0x7ff61fc1e3f4  6685d4  test sp, dx
0x7ff61fc1e3f7  4531c1  xor r9d, r8d
0x7ff61fc1e3fa  41c0e03a  shl r8b, 0x3a
0x7ff61fc1e3fe  4c63c3  movsxd r8, ebx
0x7ff61fc1e401  c1e908  shr ecx, 8
0x7ff61fc1e404  664181c08f2a  add r8w, 0x2a8f
0x7ff61fc1e40a  410f9bc0  setnp r8b
0x7ff61fc1e40e  4189c8  mov r8d, ecx
0x7ff61fc1e411  d2f5  sal ch, cl
0x7ff61fc1e413  66a93b69  test ax, 0x693b
0x7ff61fc1e417  80f533  xor ch, 0x33
0x7ff61fc1e41a  4733048c  xor r8d, dword ptr [r12 + r9*4]
0x7ff61fc1e41e  c1c935  ror ecx, 0x35
0x7ff61fc1e421  660facf925  shrd cx, di, 0x25
0x7ff61fc1e426  d2d9  rcr cl, cl
0x7ff61fc1e428  4489c1  mov ecx, r8d
0x7ff61fc1e42b  81f1dec0a1fe  xor ecx, 0xfea1c0de
0x7ff61fc1e431  f9  stc 
0x7ff61fc1e432  493bd7  cmp rdx, r15
0x7ff61fc1e435  4883c702  add rdi, 2
0x7ff61fc1e439  4883c2fe  add rdx, -2
0x7ff61fc1e43d  0f856fffffff  jne 0x7ff61fc1e3b2
0x7ff61fc1e443  a801  test al, 1
0x7ff61fc1e445  e900000000  jmp 0x7ff61fc1e44a
0x7ff61fc1e44a  0f84e7feffff  je 0x7ff61fc1e337
0x7ff61fc1e450  0fb607  movzx eax, byte ptr [rdi]
0x7ff61fc1e453  0fb6d1  movzx edx, cl
0x7ff61fc1e456  6641b88886  mov r8w, 0x8688
0x7ff61fc1e45b  4c0fbcc7  bsf r8, rdi
0x7ff61fc1e45f  31c2  xor edx, eax
0x7ff61fc1e461  41d2d0  rcl r8b, cl
0x7ff61fc1e464  c1e908  shr ecx, 8
0x7ff61fc1e467  4c63c4  movsxd r8, esp
0x7ff61fc1e46a  440f43c4  cmovae r8d, esp
0x7ff61fc1e46e  41330c94  xor ecx, dword ptr [r12 + rdx*4]
0x7ff61fc1e472  4189c8  mov r8d, ecx
0x7ff61fc1e475  e9bdfeffff  jmp 0x7ff61fc1e337
0x7ff61fc1e47a  b920000000  mov ecx, 0x20
0x7ff61fc1e47f  e900000000  jmp 0x7ff61fc1e484
0x7ff61fc1e484  e8e70f94ff  call 0x7ff61f55f470
0x7ff61fc1e489  c6400820  mov byte ptr [rax + 8], 0x20
0x7ff61fc1e48d  4887ca  xchg rdx, rcx
0x7ff61fc1e490  0fca  bswap edx
0x7ff61fc1e492  66410f4dd4  cmovge dx, r12w
0x7ff61fc1e497  c740102e841a6a  mov dword ptr [rax + 0x10], 0x6a1a842e
0x7ff61fc1e49e  480fb7d5  movzx rdx, bp
0x7ff61fc1e4a2  6687ca  xchg dx, cx
0x7ff61fc1e4a5  66c740144200  mov word ptr [rax + 0x14], 0x42
0x7ff61fc1e4ab  0fb7d7  movzx edx, di
0x7ff61fc1e4ae  66400fbecd  movsx cx, bpl
0x7ff61fc1e4b3  488d0d26cad6ff  lea rcx, [rip - 0x2935da]
0x7ff61fc1e4ba  490fbfd4  movsx rdx, r12w
0x7ff61fc1e4be  6687d2  xchg dx, dx
0x7ff61fc1e4c1  660fca  bswap dx
0x7ff61fc1e4c4  488908  mov qword ptr [rax], rcx
0x7ff61fc1e4c7  e902000000  jmp 0x7ff61fc1e4ce
0x7ff61fc1e4cc  86e9  xchg cl, ch
0x7ff61fc1e4ce  c6853806000020  mov byte ptr [rbp + 0x638], 0x20
0x7ff61fc1e4d5  66f7d2  not dx
0x7ff61fc1e4d8  4863d6  movsxd rdx, esi
0x7ff61fc1e4db  488d0d0ecad6ff  lea rcx, [rip - 0x2935f2]
0x7ff61fc1e4e2  48c7c2be80a033  mov rdx, 0x33a080be
0x7ff61fc1e4e9  48898d30060000  mov qword ptr [rbp + 0x630], rcx
0x7ff61fc1e4f0  0fb7ca  movzx ecx, dx
0x7ff61fc1e4f3  66410fbed7  movsx dx, r15b
0x7ff61fc1e4f8  0f99c6  setns dh
0x7ff61fc1e4fb  c6854006000000  mov byte ptr [rbp + 0x640], 0
0x7ff61fc1e502  e904000000  jmp 0x7ff61fc1e50b
0x7ff61fc1e507  660f42ce  cmovb cx, si
0x7ff61fc1e50b  48898548060000  mov qword ptr [rbp + 0x648], rax
0x7ff61fc1e512  66410fbecd  movsx cx, r13b
0x7ff61fc1e517  660f4fd0  cmovg dx, ax
0x7ff61fc1e51b  480fbfd1  movsx rdx, cx
0x7ff61fc1e51f  488d8d80050000  lea rcx, [rbp + 0x580]
0x7ff61fc1e526  488d9530060000  lea rdx, [rbp + 0x630]
0x7ff61fc1e52d  e900000000  jmp 0x7ff61fc1e532
0x7ff61fc1e532  e829f862ff  call 0x7ff61f24dd60
0x7ff61fc1e537  0f108588050000  movups xmm0, xmmword ptr [rbp + 0x588]
0x7ff61fc1e53e  660fc8  bswap ax
0x7ff61fc1e541  0f94c5  sete ch
0x7ff61fc1e544  0f108d98050000  movups xmm1, xmmword ptr [rbp + 0x598]
0x7ff61fc1e54b  98  cwde 
0x7ff61fc1e54c  4963ce  movsxd rcx, r14d
0x7ff61fc1e54f  490fbfc3  movsx rax, r11w
0x7ff61fc1e553  0f57d2  xorps xmm2, xmm2
0x7ff61fc1e556  0fbfc1  movsx eax, cx
0x7ff61fc1e559  66410fb6cf  movzx cx, r15b
0x7ff61fc1e55e  66410fbec6  movsx ax, r14b
0x7ff61fc1e563  0f119598050000  movups xmmword ptr [rbp + 0x598], xmm2
0x7ff61fc1e56a  0f119588050000  movups xmmword ptr [rbp + 0x588], xmm2
0x7ff61fc1e571  0fb7ca  movzx ecx, dx
0x7ff61fc1e574  488d0585c9d6ff  lea rax, [rip - 0x29367b]
0x7ff61fc1e57b  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1e582  66410fbec8  movsx cx, r8b
0x7ff61fc1e587  660fc9  bswap cx
0x7ff61fc1e58a  0f119588070000  movups xmmword ptr [rbp + 0x788], xmm2
0x7ff61fc1e591  0fb7cb  movzx ecx, bx
0x7ff61fc1e594  66400fb6cd  movzx cx, bpl
0x7ff61fc1e599  48c7c11e81179d  mov rcx, 0xffffffff9d17811e
0x7ff61fc1e5a0  0f119598070000  movups xmmword ptr [rbp + 0x798], xmm2
0x7ff61fc1e5a7  66410fb6cd  movzx cx, r13b
0x7ff61fc1e5ac  660f4ac9  cmovp cx, cx
0x7ff61fc1e5b0  86e9  xchg cl, ch
0x7ff61fc1e5b2  0f118510010000  movups xmmword ptr [rbp + 0x110], xmm0
0x7ff61fc1e5b9  0f9fc5  setg ch
0x7ff61fc1e5bc  4863cf  movsxd rcx, edi
0x7ff61fc1e5bf  0f118d20010000  movups xmmword ptr [rbp + 0x120], xmm1
0x7ff61fc1e5c6  480fc9  bswap rcx
0x7ff61fc1e5c9  48898508010000  mov qword ptr [rbp + 0x108], rax
0x7ff61fc1e5d0  66418bcc  mov cx, r12w
0x7ff61fc1e5d4  c6853001000000  mov byte ptr [rbp + 0x130], 0
0x7ff61fc1e5db  0f9ec5  setle ch
0x7ff61fc1e5de  e900000000  jmp 0x7ff61fc1e5e3
0x7ff61fc1e5e3  488d8d80070000  lea rcx, [rbp + 0x780]
0x7ff61fc1e5ea  e900000000  jmp 0x7ff61fc1e5ef
0x7ff61fc1e5ef  e81cb966ff  call 0x7ff61f289f10
0x7ff61fc1e5f4  488d8d80050000  lea rcx, [rbp + 0x580]
0x7ff61fc1e5fb  e900000000  jmp 0x7ff61fc1e600
0x7ff61fc1e600  e8db1460ff  call 0x7ff61f21fae0
0x7ff61fc1e605  488d05e4c8d6ff  lea rax, [rip - 0x29371c]
0x7ff61fc1e60c  66453bd1  cmp r10w, r9w
0x7ff61fc1e610  48898530060000  mov qword ptr [rbp + 0x630], rax
0x7ff61fc1e617  4113cb  adc ecx, r11d
0x7ff61fc1e61a  488b8d48060000  mov rcx, qword ptr [rbp + 0x648]
0x7ff61fc1e621  f8  clc 
0x7ff61fc1e622  4885c9  test rcx, rcx
0x7ff61fc1e625  e900000000  jmp 0x7ff61fc1e62a
0x7ff61fc1e62a  0f85f1e1ffff  jne 0x7ff61fc1c821
0x7ff61fc1e630  e906e2ffff  jmp 0x7ff61fc1c83b
0x7ff61fc1e635  b920000000  mov ecx, 0x20
0x7ff61fc1e63a  e900000000  jmp 0x7ff61fc1e63f
0x7ff61fc1e63f  e82c0e94ff  call 0x7ff61f55f470
0x7ff61fc1e644  c6400820  mov byte ptr [rax + 8], 0x20
0x7ff61fc1e648  66410fbec9  movsx cx, r9b
0x7ff61fc1e64d  410fb7d1  movzx edx, r9w
0x7ff61fc1e651  c740102e841a6a  mov dword ptr [rax + 0x10], 0x6a1a842e
0x7ff61fc1e658  66b9b6b0  mov cx, 0xb0b6
0x7ff61fc1e65c  480fb7ca  movzx rcx, dx
0x7ff61fc1e660  660fb6d3  movzx dx, bl
0x7ff61fc1e664  66c740144200  mov word ptr [rax + 0x14], 0x42
0x7ff61fc1e66a  660fca  bswap dx
0x7ff61fc1e66d  488d0d6cc8d6ff  lea rcx, [rip - 0x293794]
0x7ff61fc1e674  410fb7d0  movzx edx, r8w
0x7ff61fc1e678  66410f44d4  cmove dx, r12w
0x7ff61fc1e67d  660fbed7  movsx dx, bh
0x7ff61fc1e681  488908  mov qword ptr [rax], rcx
0x7ff61fc1e684  0fbfcf  movsx ecx, di
0x7ff61fc1e687  c6853806000020  mov byte ptr [rbp + 0x638], 0x20
0x7ff61fc1e68e  4899  cqo 
0x7ff61fc1e690  66410fb6ca  movzx cx, r10b
0x7ff61fc1e695  488d0d54c8d6ff  lea rcx, [rip - 0x2937ac]
0x7ff61fc1e69c  4899  cqo 
0x7ff61fc1e69e  48898d30060000  mov qword ptr [rbp + 0x630], rcx
0x7ff61fc1e6a5  490fb7d4  movzx rdx, r12w
0x7ff61fc1e6a9  660f4cd4  cmovl dx, sp
0x7ff61fc1e6ad  c6854006000000  mov byte ptr [rbp + 0x640], 0
0x7ff61fc1e6b4  48898548060000  mov qword ptr [rbp + 0x648], rax
0x7ff61fc1e6bb  410f4cd6  cmovl edx, r14d
0x7ff61fc1e6bf  488d8d80050000  lea rcx, [rbp + 0x580]
0x7ff61fc1e6c6  488d9530060000  lea rdx, [rbp + 0x630]
0x7ff61fc1e6cd  e900000000  jmp 0x7ff61fc1e6d2
0x7ff61fc1e6d2  e889f662ff  call 0x7ff61f24dd60
0x7ff61fc1e6d7  e9c2acffff  jmp 0x7ff61fc1939e
0x7ff61fc1e6dc  4539fd  cmp r13d, r15d
0x7ff61fc1e6df  0f866c000000  jbe 0x7ff61fc1e751
0x7ff61fc1e6e5  8b44331c  mov eax, dword ptr [rbx + rsi + 0x1c]
0x7ff61fc1e6e9  80fb10  cmp bl, 0x10
0x7ff61fc1e6ec  f9  stc 
0x7ff61fc1e6ed  8b4c3324  mov ecx, dword ptr [rbx + rsi + 0x24]
0x7ff61fc1e6f1  6681c238d3  add dx, 0xd338
0x7ff61fc1e6f6  411ad1  sbb dl, r9b
0x7ff61fc1e6f9  480fbfd0  movsx rdx, ax
0x7ff61fc1e6fd  488d0c19  lea rcx, [rcx + rbx]
0x7ff61fc1e701  c0feb0  sar dh, 0xb0
0x7ff61fc1e704  66440fa3e2  bt dx, r12w
0x7ff61fc1e709  66410fbed7  movsx dx, r15b
0x7ff61fc1e70e  4489fa  mov edx, r15d
0x7ff61fc1e711  4484f9  test cl, r15b
0x7ff61fc1e714  e903000000  jmp 0x7ff61fc1e71c
0x7ff61fc1e719  413ac3  cmp al, r11b
0x7ff61fc1e71c  0fb70c51  movzx ecx, word ptr [rcx + rdx*2]
0x7ff61fc1e720  f9  stc 
0x7ff61fc1e721  e900000000  jmp 0x7ff61fc1e726
0x7ff61fc1e726  488d0418  lea rax, [rax + rbx]
0x7ff61fc1e72a  483be7  cmp rsp, rdi
0x7ff61fc1e72d  8b0488  mov eax, dword ptr [rax + rcx*4]
0x7ff61fc1e730  f9  stc 
0x7ff61fc1e731  e901000000  jmp 0x7ff61fc1e737
0x7ff61fc1e736  f5  cmc 
0x7ff61fc1e737  39f0  cmp eax, esi
0x7ff61fc1e739  e900000000  jmp 0x7ff61fc1e73e
0x7ff61fc1e73e  0f838a000000  jae 0x7ff61fc1e7ce
0x7ff61fc1e744  85c0  test eax, eax
0x7ff61fc1e746  e900000000  jmp 0x7ff61fc1e74b
0x7ff61fc1e74b  0f85fc000000  jne 0x7ff61fc1e84d
0x7ff61fc1e751  31db  xor ebx, ebx
0x7ff61fc1e753  e900000000  jmp 0x7ff61fc1e758
0x7ff61fc1e758  e9f3000000  jmp 0x7ff61fc1e850
0x7ff61fc1e75d  4539fd  cmp r13d, r15d
0x7ff61fc1e760  0f865c000000  jbe 0x7ff61fc1e7c2
0x7ff61fc1e766  8b44331c  mov eax, dword ptr [rbx + rsi + 0x1c]
0x7ff61fc1e76a  48d3c9  ror rcx, cl
0x7ff61fc1e76d  410fbfd3  movsx edx, r11w
0x7ff61fc1e771  660bd6  or dx, si
0x7ff61fc1e774  8b4c3324  mov ecx, dword ptr [rbx + rsi + 0x24]
0x7ff61fc1e778  490fb7d3  movzx rdx, r11w
0x7ff61fc1e77c  66410f4cd7  cmovl dx, r15w
0x7ff61fc1e781  488d0c19  lea rcx, [rcx + rbx]
0x7ff61fc1e785  4489fa  mov edx, r15d
0x7ff61fc1e788  f9  stc 
0x7ff61fc1e789  6685e7  test di, sp
0x7ff61fc1e78c  41f6c7b4  test r15b, 0xb4
0x7ff61fc1e790  0fb70c51  movzx ecx, word ptr [rcx + rdx*2]
0x7ff61fc1e794  488d0418  lea rax, [rax + rbx]
0x7ff61fc1e798  e901000000  jmp 0x7ff61fc1e79e
0x7ff61fc1e79d  f5  cmc 
0x7ff61fc1e79e  8b0488  mov eax, dword ptr [rax + rcx*4]
0x7ff61fc1e7a1  41f6c6be  test r14b, 0xbe
0x7ff61fc1e7a5  4585eb  test r11d, r13d
0x7ff61fc1e7a8  39f0  cmp eax, esi
0x7ff61fc1e7aa  e900000000  jmp 0x7ff61fc1e7af
0x7ff61fc1e7af  0f83b3000000  jae 0x7ff61fc1e868
0x7ff61fc1e7b5  85c0  test eax, eax
0x7ff61fc1e7b7  e900000000  jmp 0x7ff61fc1e7bc
0x7ff61fc1e7bc  0f8536010000  jne 0x7ff61fc1e8f8
0x7ff61fc1e7c2  31db  xor ebx, ebx
0x7ff61fc1e7c4  e900000000  jmp 0x7ff61fc1e7c9
0x7ff61fc1e7c9  e92d010000  jmp 0x7ff61fc1e8fb
0x7ff61fc1e7ce  488b8d78080000  mov rcx, qword ptr [rbp + 0x878]
0x7ff61fc1e7d5  f8  clc 
0x7ff61fc1e7d6  8b4904  mov ecx, dword ptr [rcx + 4]
0x7ff61fc1e7d9  41f7c5b18d25b7  test r13d, 0xb7258db1
0x7ff61fc1e7e0  f5  cmc 
0x7ff61fc1e7e1  01f1  add ecx, esi
0x7ff61fc1e7e3  39c8  cmp eax, ecx
0x7ff61fc1e7e5  e900000000  jmp 0x7ff61fc1e7ea
0x7ff61fc1e7ea  0f835d000000  jae 0x7ff61fc1e84d
0x7ff61fc1e7f0  48899d80070000  mov qword ptr [rbp + 0x780], rbx
0x7ff61fc1e7f7  6699  cwd 
0x7ff61fc1e7f9  488b8578080000  mov rax, qword ptr [rbp + 0x878]
0x7ff61fc1e800  48898588070000  mov qword ptr [rbp + 0x788], rax
0x7ff61fc1e807  99  cdq 
0x7ff61fc1e808  4963cb  movsxd rcx, r11d
0x7ff61fc1e80b  c6859007000000  mov byte ptr [rbp + 0x790], 0
0x7ff61fc1e812  4963c8  movsxd rcx, r8d
0x7ff61fc1e815  4489bd94070000  mov dword ptr [rbp + 0x794], r15d
0x7ff61fc1e81c  0f9dc1  setge cl
0x7ff61fc1e81f  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc1e823  87d2  xchg edx, edx
0x7ff61fc1e825  488d9508010000  lea rdx, [rbp + 0x108]
0x7ff61fc1e82c  410fc8  bswap r8d
0x7ff61fc1e82f  66450fbec0  movsx r8w, r8b
0x7ff61fc1e834  448ac4  mov r8b, spl
0x7ff61fc1e837  4c8d8580070000  lea r8, [rbp + 0x780]
0x7ff61fc1e83e  e900000000  jmp 0x7ff61fc1e843
0x7ff61fc1e843  e8a8fc62ff  call 0x7ff61f24e4f0
0x7ff61fc1e848  e9eedfffff  jmp 0x7ff61fc1c83b
0x7ff61fc1e84d  4801c3  add rbx, rax
0x7ff61fc1e850  48899d08010000  mov qword ptr [rbp + 0x108], rbx
0x7ff61fc1e857  c6853001000001  mov byte ptr [rbp + 0x130], 1
0x7ff61fc1e85e  e900000000  jmp 0x7ff61fc1e863
0x7ff61fc1e863  e9d3dfffff  jmp 0x7ff61fc1c83b
0x7ff61fc1e868  488b8d78080000  mov rcx, qword ptr [rbp + 0x878]
0x7ff61fc1e86f  8b4904  mov ecx, dword ptr [rcx + 4]
0x7ff61fc1e872  66f7c3946c  test bx, 0x6c94
0x7ff61fc1e877  e900000000  jmp 0x7ff61fc1e87c
0x7ff61fc1e87c  01f1  add ecx, esi
0x7ff61fc1e87e  39c8  cmp eax, ecx
0x7ff61fc1e880  e900000000  jmp 0x7ff61fc1e885
0x7ff61fc1e885  0f836d000000  jae 0x7ff61fc1e8f8
0x7ff61fc1e88b  48899d80070000  mov qword ptr [rbp + 0x780], rbx
0x7ff61fc1e892  66410fc8  bswap r8w
0x7ff61fc1e896  6699  cwd 
0x7ff61fc1e898  4c0fb7c0  movzx r8, ax
0x7ff61fc1e89c  488b8578080000  mov rax, qword ptr [rbp + 0x878]
0x7ff61fc1e8a3  8bcc  mov ecx, esp
0x7ff61fc1e8a5  41f7d0  not r8d
0x7ff61fc1e8a8  99  cdq 
0x7ff61fc1e8a9  48898588070000  mov qword ptr [rbp + 0x788], rax
0x7ff61fc1e8b0  6641b8be15  mov r8w, 0x15be
0x7ff61fc1e8b5  6687ca  xchg dx, cx
0x7ff61fc1e8b8  c6859007000000  mov byte ptr [rbp + 0x790], 0
0x7ff61fc1e8bf  490fb7cd  movzx rcx, r13w
0x7ff61fc1e8c3  4489bd94070000  mov dword ptr [rbp + 0x794], r15d
0x7ff61fc1e8ca  0fbfd1  movsx edx, cx
0x7ff61fc1e8cd  4963cc  movsxd rcx, r12d
0x7ff61fc1e8d0  488d4de0  lea rcx, [rbp - 0x20]
0x7ff61fc1e8d4  66448bc1  mov r8w, cx
0x7ff61fc1e8d8  41b099  mov r8b, 0x99
0x7ff61fc1e8db  488d9508010000  lea rdx, [rbp + 0x108]
0x7ff61fc1e8e2  4c8d8580070000  lea r8, [rbp + 0x780]
0x7ff61fc1e8e9  e900000000  jmp 0x7ff61fc1e8ee
0x7ff61fc1e8ee  e8fdfb62ff  call 0x7ff61f24e4f0
0x7ff61fc1e8f3  e9c4abffff  jmp 0x7ff61fc194bc
0x7ff61fc1e8f8  4801c3  add rbx, rax
0x7ff61fc1e8fb  48899d08010000  mov qword ptr [rbp + 0x108], rbx
0x7ff61fc1e902  e900000000  jmp 0x7ff61fc1e907
0x7ff61fc1e907  c6853001000001  mov byte ptr [rbp + 0x130], 1
0x7ff61fc1e90e  e9a9abffff  jmp 0x7ff61fc194bc
0x7ff61fc1e913  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1e91c  453acb  cmp r9b, r11b
0x7ff61fc1e91f  31c9  xor ecx, ecx
0x7ff61fc1e921  6685fd  test bp, di
0x7ff61fc1e924  443ade  cmp r11b, sil
0x7ff61fc1e927  f8  clc 
0x7ff61fc1e928  2bd2  sub edx, edx
0x7ff61fc1e92a  f8  clc 
0x7ff61fc1e92b  452bc0  sub r8d, r8d
0x7ff61fc1e92e  e900000000  jmp 0x7ff61fc1e933
0x7ff61fc1e933  452bc9  sub r9d, r9d
0x7ff61fc1e936  e900000000  jmp 0x7ff61fc1e93b
0x7ff61fc1e93b  e898e9c0ff  call 0x7ff61f82d2d8
0x7ff61fc1e940  488d1561bcd6ff  lea rdx, [rip - 0x29439f]
0x7ff61fc1e947  0fc9  bswap ecx
0x7ff61fc1e949  490fbfcc  movsx rcx, r12w
0x7ff61fc1e94d  488db580070000  lea rsi, [rbp + 0x780]
0x7ff61fc1e954  4963c8  movsxd rcx, r8d
0x7ff61fc1e957  0fbfcd  movsx ecx, bp
0x7ff61fc1e95a  4889f1  mov rcx, rsi
0x7ff61fc1e95d  e900000000  jmp 0x7ff61fc1e962
0x7ff61fc1e962  e8497060ff  call 0x7ff61f2259b0
0x7ff61fc1e967  488d15f21edcff  lea rdx, [rip - 0x23e10e]
0x7ff61fc1e96e  b987f08a25  mov ecx, 0x258af087
0x7ff61fc1e973  66400fbece  movsx cx, sil
0x7ff61fc1e978  66410f47ce  cmova cx, r14w
0x7ff61fc1e97d  4889f1  mov rcx, rsi
0x7ff61fc1e980  e900000000  jmp 0x7ff61fc1e985
0x7ff61fc1e985  e8eec0bcff  call 0x7ff61f7eaa78
0x7ff61fc1e98a  488d1517bcd6ff  lea rdx, [rip - 0x2943e9]
0x7ff61fc1e991  48f7d1  not rcx
0x7ff61fc1e994  66418bcb  mov cx, r11w
0x7ff61fc1e998  4963f4  movsxd rsi, r12d
0x7ff61fc1e99b  488db580050000  lea rsi, [rbp + 0x580]
0x7ff61fc1e9a2  480fb7c9  movzx rcx, cx
0x7ff61fc1e9a6  0f91c5  setno ch
0x7ff61fc1e9a9  408acc  mov cl, spl
0x7ff61fc1e9ac  4889f1  mov rcx, rsi
0x7ff61fc1e9af  e900000000  jmp 0x7ff61fc1e9b4
0x7ff61fc1e9b4  e8f76f60ff  call 0x7ff61f2259b0
0x7ff61fc1e9b9  488d15a01edcff  lea rdx, [rip - 0x23e160]
0x7ff61fc1e9c0  0f9ac5  setp ch
0x7ff61fc1e9c3  86c9  xchg cl, cl
0x7ff61fc1e9c5  410fbfcc  movsx ecx, r12w
0x7ff61fc1e9c9  4889f1  mov rcx, rsi
0x7ff61fc1e9cc  e900000000  jmp 0x7ff61fc1e9d1
0x7ff61fc1e9d1  e8a2c0bcff  call 0x7ff61f7eaa78
0x7ff61fc1e9d6  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1e9df  4180fd8f  cmp r13b, 0x8f
0x7ff61fc1e9e3  31c9  xor ecx, ecx
0x7ff61fc1e9e5  2bd2  sub edx, edx
0x7ff61fc1e9e7  663bea  cmp bp, dx
0x7ff61fc1e9ea  41f6c623  test r14b, 0x23
0x7ff61fc1e9ee  452bc0  sub r8d, r8d
0x7ff61fc1e9f1  452bc9  sub r9d, r9d
0x7ff61fc1e9f4  e900000000  jmp 0x7ff61fc1e9f9
0x7ff61fc1e9f9  e8dae8c0ff  call 0x7ff61f82d2d8
0x7ff61fc1e9fe  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1ea07  664585cd  test r13w, r9w
0x7ff61fc1ea0b  66443be9  cmp r13w, cx
0x7ff61fc1ea0f  e900000000  jmp 0x7ff61fc1ea14
0x7ff61fc1ea14  31c9  xor ecx, ecx
0x7ff61fc1ea16  4885c8  test rax, rcx
0x7ff61fc1ea19  31d2  xor edx, edx
0x7ff61fc1ea1b  f9  stc 
0x7ff61fc1ea1c  452bc0  sub r8d, r8d
0x7ff61fc1ea1f  f9  stc 
0x7ff61fc1ea20  452bc9  sub r9d, r9d
0x7ff61fc1ea23  e900000000  jmp 0x7ff61fc1ea28
0x7ff61fc1ea28  e8abe8c0ff  call 0x7ff61f82d2d8
0x7ff61fc1ea2d  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1ea36  40f6c724  test dil, 0x24
0x7ff61fc1ea3a  2bc9  sub ecx, ecx
0x7ff61fc1ea3c  4080fc80  cmp spl, 0x80
0x7ff61fc1ea40  f8  clc 
0x7ff61fc1ea41  31d2  xor edx, edx
0x7ff61fc1ea43  66453bd6  cmp r10w, r14w
0x7ff61fc1ea47  452bc0  sub r8d, r8d
0x7ff61fc1ea4a  f8  clc 
0x7ff61fc1ea4b  f5  cmc 
0x7ff61fc1ea4c  4531c9  xor r9d, r9d
0x7ff61fc1ea4f  e900000000  jmp 0x7ff61fc1ea54
0x7ff61fc1ea54  e87fe8c0ff  call 0x7ff61f82d2d8
0x7ff61fc1ea59  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1ea62  31c9  xor ecx, ecx
0x7ff61fc1ea64  f5  cmc 
0x7ff61fc1ea65  f8  clc 
0x7ff61fc1ea66  31d2  xor edx, edx
0x7ff61fc1ea68  f5  cmc 
0x7ff61fc1ea69  452bc0  sub r8d, r8d
0x7ff61fc1ea6c  452bc9  sub r9d, r9d
0x7ff61fc1ea6f  e864e8c0ff  call 0x7ff61f82d2d8
0x7ff61fc1ea74  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1ea7d  e901000000  jmp 0x7ff61fc1ea83
0x7ff61fc1ea82  f9  stc 
0x7ff61fc1ea83  2bc9  sub ecx, ecx
0x7ff61fc1ea85  31d2  xor edx, edx
0x7ff61fc1ea87  66453bfc  cmp r15w, r12w
0x7ff61fc1ea8b  41f6c4a1  test r12b, 0xa1
0x7ff61fc1ea8f  4531c0  xor r8d, r8d
0x7ff61fc1ea92  4d3bd7  cmp r10, r15
0x7ff61fc1ea95  4985fe  test r14, rdi
0x7ff61fc1ea98  e900000000  jmp 0x7ff61fc1ea9d
0x7ff61fc1ea9d  4531c9  xor r9d, r9d
0x7ff61fc1eaa0  e900000000  jmp 0x7ff61fc1eaa5
0x7ff61fc1eaa5  e82ee8c0ff  call 0x7ff61f82d2d8
0x7ff61fc1eaaa  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1eab3  2bc9  sub ecx, ecx
0x7ff61fc1eab5  f8  clc 
0x7ff61fc1eab6  31d2  xor edx, edx
0x7ff61fc1eab8  f8  clc 
0x7ff61fc1eab9  4531c0  xor r8d, r8d
0x7ff61fc1eabc  e901000000  jmp 0x7ff61fc1eac2
0x7ff61fc1eac1  f9  stc 
0x7ff61fc1eac2  452bc9  sub r9d, r9d
0x7ff61fc1eac5  e900000000  jmp 0x7ff61fc1eaca
0x7ff61fc1eaca  e809e8c0ff  call 0x7ff61f82d2d8
0x7ff61fc1eacf  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1ead8  443ac1  cmp r8b, cl
0x7ff61fc1eadb  2bc9  sub ecx, ecx
0x7ff61fc1eadd  f8  clc 
0x7ff61fc1eade  413bed  cmp ebp, r13d
0x7ff61fc1eae1  2bd2  sub edx, edx
0x7ff61fc1eae3  f8  clc 
0x7ff61fc1eae4  452bc0  sub r8d, r8d
0x7ff61fc1eae7  4c85d7  test rdi, r10
0x7ff61fc1eaea  452bc9  sub r9d, r9d
0x7ff61fc1eaed  e900000000  jmp 0x7ff61fc1eaf2
0x7ff61fc1eaf2  e8e1e7c0ff  call 0x7ff61f82d2d8
0x7ff61fc1eaf7  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1eb00  f8  clc 
0x7ff61fc1eb01  2bc9  sub ecx, ecx
0x7ff61fc1eb03  2bd2  sub edx, edx
0x7ff61fc1eb05  453ae9  cmp r13b, r9b
0x7ff61fc1eb08  4080fcb1  cmp spl, 0xb1
0x7ff61fc1eb0c  4584ec  test r12b, r13b
0x7ff61fc1eb0f  4531c0  xor r8d, r8d
0x7ff61fc1eb12  4531c9  xor r9d, r9d
0x7ff61fc1eb15  e900000000  jmp 0x7ff61fc1eb1a
0x7ff61fc1eb1a  e8b9e7c0ff  call 0x7ff61f82d2d8
0x7ff61fc1eb1f  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1eb28  f8  clc 
0x7ff61fc1eb29  f9  stc 
0x7ff61fc1eb2a  31c9  xor ecx, ecx
0x7ff61fc1eb2c  2bd2  sub edx, edx
0x7ff61fc1eb2e  664181f8a356  cmp r8w, 0x56a3
0x7ff61fc1eb34  f5  cmc 
0x7ff61fc1eb35  4531c0  xor r8d, r8d
0x7ff61fc1eb38  f5  cmc 
0x7ff61fc1eb39  4080fc24  cmp spl, 0x24
0x7ff61fc1eb3d  4c3bfc  cmp r15, rsp
0x7ff61fc1eb40  4531c9  xor r9d, r9d
0x7ff61fc1eb43  e890e7c0ff  call 0x7ff61f82d2d8
0x7ff61fc1eb48  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1eb51  443aff  cmp r15b, dil
0x7ff61fc1eb54  41f6c734  test r15b, 0x34
0x7ff61fc1eb58  31c9  xor ecx, ecx
0x7ff61fc1eb5a  f8  clc 
0x7ff61fc1eb5b  4485d1  test ecx, r10d
0x7ff61fc1eb5e  664181fd32b5  cmp r13w, 0xb532
0x7ff61fc1eb64  2bd2  sub edx, edx
0x7ff61fc1eb66  3af6  cmp dh, dh
0x7ff61fc1eb68  41f6c5ad  test r13b, 0xad
0x7ff61fc1eb6c  4080fc02  cmp spl, 2
0x7ff61fc1eb70  4531c0  xor r8d, r8d
0x7ff61fc1eb73  452bc9  sub r9d, r9d
0x7ff61fc1eb76  e900000000  jmp 0x7ff61fc1eb7b
0x7ff61fc1eb7b  e858e7c0ff  call 0x7ff61f82d2d8
0x7ff61fc1eb80  488d1521bad6ff  lea rdx, [rip - 0x2945df]
0x7ff61fc1eb87  488db580070000  lea rsi, [rbp + 0x780]
0x7ff61fc1eb8e  4889f1  mov rcx, rsi
0x7ff61fc1eb91  e900000000  jmp 0x7ff61fc1eb96
0x7ff61fc1eb96  e8156e60ff  call 0x7ff61f2259b0
0x7ff61fc1eb9b  488d15be1cdcff  lea rdx, [rip - 0x23e342]
0x7ff61fc1eba2  660fc9  bswap cx
0x7ff61fc1eba5  4889f1  mov rcx, rsi
0x7ff61fc1eba8  e900000000  jmp 0x7ff61fc1ebad
0x7ff61fc1ebad  e8c6bebcff  call 0x7ff61f7eaa78
0x7ff61fc1ebb2  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1ebbb  f8  clc 
0x7ff61fc1ebbc  6685c1  test cx, ax
0x7ff61fc1ebbf  2bc9  sub ecx, ecx
0x7ff61fc1ebc1  4485d0  test eax, r10d
0x7ff61fc1ebc4  2bd2  sub edx, edx
0x7ff61fc1ebc6  e906000000  jmp 0x7ff61fc1ebd1
0x7ff61fc1ebcb  664181ff3d46  cmp r15w, 0x463d
0x7ff61fc1ebd1  452bc0  sub r8d, r8d
0x7ff61fc1ebd4  4531c9  xor r9d, r9d
0x7ff61fc1ebd7  e8fce6c0ff  call 0x7ff61f82d2d8
0x7ff61fc1ebdc  488d15c5b9d6ff  lea rdx, [rip - 0x29463b]
0x7ff61fc1ebe3  418af7  mov sil, r15b
0x7ff61fc1ebe6  480fb7c8  movzx rcx, ax
0x7ff61fc1ebea  4963f1  movsxd rsi, r9d
0x7ff61fc1ebed  488d75e0  lea rsi, [rbp - 0x20]
0x7ff61fc1ebf1  408acc  mov cl, spl
0x7ff61fc1ebf4  f6d1  not cl
0x7ff61fc1ebf6  4889f1  mov rcx, rsi
0x7ff61fc1ebf9  e8b26d60ff  call 0x7ff61f2259b0
0x7ff61fc1ebfe  488d155b1cdcff  lea rdx, [rip - 0x23e3a5]
0x7ff61fc1ec05  490fb7ce  movzx rcx, r14w
0x7ff61fc1ec09  418acd  mov cl, r13b
0x7ff61fc1ec0c  0fbfcf  movsx ecx, di
0x7ff61fc1ec0f  4889f1  mov rcx, rsi
0x7ff61fc1ec12  e861bebcff  call 0x7ff61f7eaa78
0x7ff61fc1ec17  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1ec20  f9  stc 
0x7ff61fc1ec21  f8  clc 
0x7ff61fc1ec22  e900000000  jmp 0x7ff61fc1ec27
0x7ff61fc1ec27  2bc9  sub ecx, ecx
0x7ff61fc1ec29  2bd2  sub edx, edx
0x7ff61fc1ec2b  4184d6  test r14b, dl
0x7ff61fc1ec2e  f9  stc 
0x7ff61fc1ec2f  443ade  cmp r11b, sil
0x7ff61fc1ec32  4531c0  xor r8d, r8d
0x7ff61fc1ec35  f5  cmc 
0x7ff61fc1ec36  f6c13f  test cl, 0x3f
0x7ff61fc1ec39  4531c9  xor r9d, r9d
0x7ff61fc1ec3c  e900000000  jmp 0x7ff61fc1ec41
0x7ff61fc1ec41  e892e6c0ff  call 0x7ff61f82d2d8
0x7ff61fc1ec46  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1ec4f  664185e7  test r15w, sp
0x7ff61fc1ec53  2bc9  sub ecx, ecx
0x7ff61fc1ec55  2bd2  sub edx, edx
0x7ff61fc1ec57  4180fd89  cmp r13b, 0x89
0x7ff61fc1ec5b  6641f7c385ec  test r11w, 0xec85
0x7ff61fc1ec61  443ad1  cmp r10b, cl
0x7ff61fc1ec64  452bc0  sub r8d, r8d
0x7ff61fc1ec67  453ac4  cmp r8b, r12b
0x7ff61fc1ec6a  e900000000  jmp 0x7ff61fc1ec6f
0x7ff61fc1ec6f  4531c9  xor r9d, r9d
0x7ff61fc1ec72  e861e6c0ff  call 0x7ff61f82d2d8
0x7ff61fc1ec77  b920000000  mov ecx, 0x20
0x7ff61fc1ec7c  e900000000  jmp 0x7ff61fc1ec81
0x7ff61fc1ec81  e8ea0794ff  call 0x7ff61f55f470
0x7ff61fc1ec86  c6400820  mov byte ptr [rax + 8], 0x20
0x7ff61fc1ec8a  86d2  xchg dl, dl
0x7ff61fc1ec8c  480fbfd5  movsx rdx, bp
0x7ff61fc1ec90  0fca  bswap edx
0x7ff61fc1ec92  c740102e841a6a  mov dword ptr [rax + 0x10], 0x6a1a842e
0x7ff61fc1ec99  99  cdq 
0x7ff61fc1ec9a  f6d2  not dl
0x7ff61fc1ec9c  0f91c1  setno cl
0x7ff61fc1ec9f  66c740141801  mov word ptr [rax + 0x14], 0x118
0x7ff61fc1eca5  480fca  bswap rdx
0x7ff61fc1eca8  66400fbed7  movsx dx, dil
0x7ff61fc1ecad  488d0d2cc2d6ff  lea rcx, [rip - 0x293dd4]
0x7ff61fc1ecb4  0f99c2  setns dl
0x7ff61fc1ecb7  480fbfd7  movsx rdx, di
0x7ff61fc1ecbb  4863d5  movsxd rdx, ebp
0x7ff61fc1ecbe  488908  mov qword ptr [rax], rcx
0x7ff61fc1ecc1  0fbfd4  movsx edx, sp
0x7ff61fc1ecc4  660fb6cb  movzx cx, bl
0x7ff61fc1ecc8  c6858805000020  mov byte ptr [rbp + 0x588], 0x20
0x7ff61fc1eccf  6699  cwd 
0x7ff61fc1ecd1  488d0d18c2d6ff  lea rcx, [rip - 0x293de8]
0x7ff61fc1ecd8  48898d80050000  mov qword ptr [rbp + 0x580], rcx
0x7ff61fc1ecdf  c6859005000000  mov byte ptr [rbp + 0x590], 0
0x7ff61fc1ece6  48898598050000  mov qword ptr [rbp + 0x598], rax
0x7ff61fc1eced  660fca  bswap dx
0x7ff61fc1ecf0  0fb7cd  movzx ecx, bp
0x7ff61fc1ecf3  490fbfcf  movsx rcx, r15w
0x7ff61fc1ecf7  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc1ecfe  488d9580050000  lea rdx, [rbp + 0x580]
0x7ff61fc1ed05  e856f062ff  call 0x7ff61f24dd60
0x7ff61fc1ed0a  488bb520010000  mov rsi, qword ptr [rbp + 0x120]
0x7ff61fc1ed11  4d0fbffd  movsx r15, r13w
0x7ff61fc1ed15  6641f7d6  not r14w
0x7ff61fc1ed19  0f57c0  xorps xmm0, xmm0
0x7ff61fc1ed1c  4d63fe  movsxd r15, r14d
0x7ff61fc1ed1f  488bbd28010000  mov rdi, qword ptr [rbp + 0x128]
0x7ff61fc1ed26  0fc9  bswap ecx
0x7ff61fc1ed28  0f118520010000  movups xmmword ptr [rbp + 0x120], xmm0
0x7ff61fc1ed2f  410fce  bswap r14d
0x7ff61fc1ed32  e900000000  jmp 0x7ff61fc1ed37
0x7ff61fc1ed37  4c8bbd10010000  mov r15, qword ptr [rbp + 0x110]
0x7ff61fc1ed3e  490fb7cb  movzx rcx, r11w
0x7ff61fc1ed42  8bcc  mov ecx, esp
0x7ff61fc1ed44  410fb7cb  movzx ecx, r11w
0x7ff61fc1ed48  4c8bb518010000  mov r14, qword ptr [rbp + 0x118]
0x7ff61fc1ed4f  66f7d3  not bx
0x7ff61fc1ed52  0f118510010000  movups xmmword ptr [rbp + 0x110], xmm0
0x7ff61fc1ed59  66410fbedb  movsx bx, r11b
0x7ff61fc1ed5e  488d1d9bc1d6ff  lea rbx, [rip - 0x293e65]
0x7ff61fc1ed65  490fbfca  movsx rcx, r10w
0x7ff61fc1ed69  8ae9  mov ch, cl
0x7ff61fc1ed6b  48899dd0030000  mov qword ptr [rbp + 0x3d0], rbx
0x7ff61fc1ed72  66410fbec8  movsx cx, r8b
0x7ff61fc1ed77  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc1ed7e  0f1185e8030000  movups xmmword ptr [rbp + 0x3e8], xmm0
0x7ff61fc1ed85  490f44ce  cmove rcx, r14
0x7ff61fc1ed89  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1ed90  e900000000  jmp 0x7ff61fc1ed95
0x7ff61fc1ed95  e876b166ff  call 0x7ff61f289f10
0x7ff61fc1ed9a  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc1eda1  e900000000  jmp 0x7ff61fc1eda6
0x7ff61fc1eda6  e8350d60ff  call 0x7ff61f21fae0
0x7ff61fc1edab  488d053ec1d6ff  lea rax, [rip - 0x293ec2]
0x7ff61fc1edb2  48898580050000  mov qword ptr [rbp + 0x580], rax
0x7ff61fc1edb9  66c1c190  rol cx, 0x90
0x7ff61fc1edbd  488b8d98050000  mov rcx, qword ptr [rbp + 0x598]
0x7ff61fc1edc4  4885c9  test rcx, rcx
0x7ff61fc1edc7  e900000000  jmp 0x7ff61fc1edcc
0x7ff61fc1edcc  0f8411000000  je 0x7ff61fc1ede3
0x7ff61fc1edd2  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1edd5  6699  cwd 
0x7ff61fc1edd7  ba01000000  mov edx, 1
0x7ff61fc1eddc  e900000000  jmp 0x7ff61fc1ede1
0x7ff61fc1ede1  ff10  call qword ptr [rax]
0x7ff61fc1ede3  c6853008000000  mov byte ptr [rbp + 0x830], 0
0x7ff61fc1edea  4c89bd88070000  mov qword ptr [rbp + 0x788], r15
0x7ff61fc1edf1  4c89b590070000  mov qword ptr [rbp + 0x790], r14
0x7ff61fc1edf8  4889b598070000  mov qword ptr [rbp + 0x798], rsi
0x7ff61fc1edff  48899d80070000  mov qword ptr [rbp + 0x780], rbx
0x7ff61fc1ee06  4963cc  movsxd rcx, r12d
0x7ff61fc1ee09  b126  mov cl, 0x26
0x7ff61fc1ee0b  4889bda0070000  mov qword ptr [rbp + 0x7a0], rdi
0x7ff61fc1ee12  0f9bc5  setnp ch
0x7ff61fc1ee15  660fc9  bswap cx
0x7ff61fc1ee18  b918000000  mov ecx, 0x18
0x7ff61fc1ee1d  e84e0694ff  call 0x7ff61f55f470
0x7ff61fc1ee22  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1ee26  0f99c6  setns dh
0x7ff61fc1ee29  b296  mov dl, 0x96
0x7ff61fc1ee2b  4863cb  movsxd rcx, ebx
0x7ff61fc1ee2e  c7401054cce24b  mov dword ptr [rax + 0x10], 0x4be2cc54
0x7ff61fc1ee35  66c740141500  mov word ptr [rax + 0x14], 0x15
0x7ff61fc1ee3b  0fbfcd  movsx ecx, bp
0x7ff61fc1ee3e  488d0d2bbcd6ff  lea rcx, [rip - 0x2943d5]
0x7ff61fc1ee45  488908  mov qword ptr [rax], rcx
0x7ff61fc1ee48  488d8d88070000  lea rcx, [rbp + 0x788]
0x7ff61fc1ee4f  86d6  xchg dh, dl
0x7ff61fc1ee51  488985d0030000  mov qword ptr [rbp + 0x3d0], rax
0x7ff61fc1ee58  660fb6d6  movzx dx, dh
0x7ff61fc1ee5c  488d95d0030000  lea rdx, [rbp + 0x3d0]
0x7ff61fc1ee63  e900000000  jmp 0x7ff61fc1ee68
0x7ff61fc1ee68  e873b266ff  call 0x7ff61f28a0e0
0x7ff61fc1ee6d  488b8dd0030000  mov rcx, qword ptr [rbp + 0x3d0]
0x7ff61fc1ee74  f5  cmc 
0x7ff61fc1ee75  e901000000  jmp 0x7ff61fc1ee7b
0x7ff61fc1ee7a  f9  stc 
0x7ff61fc1ee7b  4885c9  test rcx, rcx
0x7ff61fc1ee7e  e900000000  jmp 0x7ff61fc1ee83
0x7ff61fc1ee83  0f8417000000  je 0x7ff61fc1eea0
0x7ff61fc1ee89  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1ee8c  8bd4  mov edx, esp
0x7ff61fc1ee8e  660fca  bswap dx
0x7ff61fc1ee91  4963d0  movsxd rdx, r8d
0x7ff61fc1ee94  ba01000000  mov edx, 1
0x7ff61fc1ee99  e900000000  jmp 0x7ff61fc1ee9e
0x7ff61fc1ee9e  ff10  call qword ptr [rax]
0x7ff61fc1eea0  488bb598070000  mov rsi, qword ptr [rbp + 0x798]
0x7ff61fc1eea7  e904000000  jmp 0x7ff61fc1eeb0
0x7ff61fc1eeac  410fb7fb  movzx edi, r11w
0x7ff61fc1eeb0  0f57c0  xorps xmm0, xmm0
0x7ff61fc1eeb3  0f118598070000  movups xmmword ptr [rbp + 0x798], xmm0
0x7ff61fc1eeba  450f48f2  cmovs r14d, r10d
0x7ff61fc1eebe  488bbd88070000  mov rdi, qword ptr [rbp + 0x788]
0x7ff61fc1eec5  66450f4ef5  cmovle r14w, r13w
0x7ff61fc1eeca  66400fbecc  movsx cx, spl
0x7ff61fc1eecf  4c8bb590070000  mov r14, qword ptr [rbp + 0x790]
0x7ff61fc1eed6  f6d1  not cl
0x7ff61fc1eed8  0f118588070000  movups xmmword ptr [rbp + 0x788], xmm0
0x7ff61fc1eedf  490fbfc9  movsx rcx, r9w
0x7ff61fc1eee3  490fb7cb  movzx rcx, r11w
0x7ff61fc1eee7  48899dd0030000  mov qword ptr [rbp + 0x3d0], rbx
0x7ff61fc1eeee  c6c516  mov ch, 0x16
0x7ff61fc1eef1  410fbfc9  movsx ecx, r9w
0x7ff61fc1eef5  86e9  xchg cl, ch
0x7ff61fc1eef7  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc1eefe  66410fbec8  movsx cx, r8b
0x7ff61fc1ef03  0f1185e8030000  movups xmmword ptr [rbp + 0x3e8], xmm0
0x7ff61fc1ef0a  66f7d1  not cx
0x7ff61fc1ef0d  b1a1  mov cl, 0xa1
0x7ff61fc1ef0f  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1ef16  e900000000  jmp 0x7ff61fc1ef1b
0x7ff61fc1ef1b  e8f0af66ff  call 0x7ff61f289f10
0x7ff61fc1ef20  f6853008000001  test byte ptr [rbp + 0x830], 1
0x7ff61fc1ef27  e900000000  jmp 0x7ff61fc1ef2c
0x7ff61fc1ef2c  0f85fa010000  jne 0x7ff61fc1f12c
0x7ff61fc1ef32  488d052fbbd6ff  lea rax, [rip - 0x2944d1]
0x7ff61fc1ef39  4c0fa3c3  bt rbx, r8
0x7ff61fc1ef3d  66d3fb  sar bx, cl
0x7ff61fc1ef40  48898580070000  mov qword ptr [rbp + 0x780], rax
0x7ff61fc1ef47  488b9d88070000  mov rbx, qword ptr [rbp + 0x788]
0x7ff61fc1ef4e  664485da  test dx, r11w
0x7ff61fc1ef52  6681fd95a1  cmp bp, 0xa195
0x7ff61fc1ef57  4885db  test rbx, rbx
0x7ff61fc1ef5a  e900000000  jmp 0x7ff61fc1ef5f
0x7ff61fc1ef5f  0f84c7010000  je 0x7ff61fc1f12c
0x7ff61fc1ef65  4c8bbd90070000  mov r15, qword ptr [rbp + 0x790]
0x7ff61fc1ef6c  f9  stc 
0x7ff61fc1ef6d  4c39fb  cmp rbx, r15
0x7ff61fc1ef70  e900000000  jmp 0x7ff61fc1ef75
0x7ff61fc1ef75  0f8517000000  jne 0x7ff61fc1ef92
0x7ff61fc1ef7b  e9c2030000  jmp 0x7ff61fc1f342
0x7ff61fc1ef80  4883c308  add rbx, 8
0x7ff61fc1ef84  4c39fb  cmp rbx, r15
0x7ff61fc1ef87  e900000000  jmp 0x7ff61fc1ef8c
0x7ff61fc1ef8c  0f849f030000  je 0x7ff61fc1f331
0x7ff61fc1ef92  488b0b  mov rcx, qword ptr [rbx]
0x7ff61fc1ef95  4885c9  test rcx, rcx
0x7ff61fc1ef98  e900000000  jmp 0x7ff61fc1ef9d
0x7ff61fc1ef9d  0f84ddffffff  je 0x7ff61fc1ef80
0x7ff61fc1efa3  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1efa6  66418bd7  mov dx, r15w
0x7ff61fc1efaa  ba01000000  mov edx, 1
0x7ff61fc1efaf  ff10  call qword ptr [rax]
0x7ff61fc1efb1  e9caffffff  jmp 0x7ff61fc1ef80
0x7ff61fc1efb6  0f108510010000  movups xmm0, xmmword ptr [rbp + 0x110]
0x7ff61fc1efbd  0fb7cf  movzx ecx, di
0x7ff61fc1efc0  8bdb  mov ebx, ebx
0x7ff61fc1efc2  0f108d20010000  movups xmm1, xmmword ptr [rbp + 0x120]
0x7ff61fc1efc9  b9a9bc0b4f  mov ecx, 0x4f0bbca9
0x7ff61fc1efce  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc1efd5  0fbfdd  movsx ebx, bp
0x7ff61fc1efd8  0f118de8030000  movups xmmword ptr [rbp + 0x3e8], xmm1
0x7ff61fc1efdf  0fb7ce  movzx ecx, si
0x7ff61fc1efe2  b3a1  mov bl, 0xa1
0x7ff61fc1efe4  488d1d15bfd6ff  lea rbx, [rip - 0x2940eb]
0x7ff61fc1efeb  f6d5  not ch
0x7ff61fc1efed  410fbfc9  movsx ecx, r9w
0x7ff61fc1eff1  48899dd0030000  mov qword ptr [rbp + 0x3d0], rbx
0x7ff61fc1eff8  b918000000  mov ecx, 0x18
0x7ff61fc1effd  e900000000  jmp 0x7ff61fc1f002
0x7ff61fc1f002  e8690494ff  call 0x7ff61f55f470
0x7ff61fc1f007  c6400801  mov byte ptr [rax + 8], 1
0x7ff61fc1f00b  f6d5  not ch
0x7ff61fc1f00d  e900000000  jmp 0x7ff61fc1f012
0x7ff61fc1f012  c7401054cce24b  mov dword ptr [rax + 0x10], 0x4be2cc54
0x7ff61fc1f019  660fb6cd  movzx cx, ch
0x7ff61fc1f01d  0fb7d5  movzx edx, bp
0x7ff61fc1f020  66c740141600  mov word ptr [rax + 0x14], 0x16
0x7ff61fc1f026  0fb7d5  movzx edx, bp
0x7ff61fc1f029  66410f47d1  cmova dx, r9w
0x7ff61fc1f02e  4899  cqo 
0x7ff61fc1f030  488d0d39bad6ff  lea rcx, [rip - 0x2945c7]
0x7ff61fc1f037  e902000000  jmp 0x7ff61fc1f03e
0x7ff61fc1f03c  4899  cqo 
0x7ff61fc1f03e  488908  mov qword ptr [rax], rcx
0x7ff61fc1f041  4863cb  movsxd rcx, ebx
0x7ff61fc1f044  f6d5  not ch
0x7ff61fc1f046  488d8dd8030000  lea rcx, [rbp + 0x3d8]
0x7ff61fc1f04d  66ba2c61  mov dx, 0x612c
0x7ff61fc1f051  4899  cqo 
0x7ff61fc1f053  48898508010000  mov qword ptr [rbp + 0x108], rax
0x7ff61fc1f05a  99  cdq 
0x7ff61fc1f05b  668bd6  mov dx, si
0x7ff61fc1f05e  488d9508010000  lea rdx, [rbp + 0x108]
0x7ff61fc1f065  e900000000  jmp 0x7ff61fc1f06a
0x7ff61fc1f06a  e871b066ff  call 0x7ff61f28a0e0
0x7ff61fc1f06f  488b8d08010000  mov rcx, qword ptr [rbp + 0x108]
0x7ff61fc1f076  80ffb9  cmp bh, 0xb9
0x7ff61fc1f079  4885c9  test rcx, rcx
0x7ff61fc1f07c  e900000000  jmp 0x7ff61fc1f081
0x7ff61fc1f081  0f8415000000  je 0x7ff61fc1f09c
0x7ff61fc1f087  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1f08a  418ad7  mov dl, r15b
0x7ff61fc1f08d  0f9bc2  setnp dl
0x7ff61fc1f090  ba01000000  mov edx, 1
0x7ff61fc1f095  e900000000  jmp 0x7ff61fc1f09a
0x7ff61fc1f09a  ff10  call qword ptr [rax]
0x7ff61fc1f09c  488bb5e8030000  mov rsi, qword ptr [rbp + 0x3e8]
0x7ff61fc1f0a3  66410f4ecb  cmovle cx, r11w
0x7ff61fc1f0a8  0f57c0  xorps xmm0, xmm0
0x7ff61fc1f0ab  4d63f0  movsxd r14, r8d
0x7ff61fc1f0ae  e905000000  jmp 0x7ff61fc1f0b8
0x7ff61fc1f0b3  66410fb6fa  movzx di, r10b
0x7ff61fc1f0b8  0f1185e8030000  movups xmmword ptr [rbp + 0x3e8], xmm0
0x7ff61fc1f0bf  488bbdd8030000  mov rdi, qword ptr [rbp + 0x3d8]
0x7ff61fc1f0c6  66418bcf  mov cx, r15w
0x7ff61fc1f0ca  490fb7c9  movzx rcx, r9w
0x7ff61fc1f0ce  4c8bb5e0030000  mov r14, qword ptr [rbp + 0x3e0]
0x7ff61fc1f0d5  0f1185d8030000  movups xmmword ptr [rbp + 0x3d8], xmm0
0x7ff61fc1f0dc  0f95c1  setne cl
0x7ff61fc1f0df  490f4ccc  cmovl rcx, r12
0x7ff61fc1f0e3  48899d08010000  mov qword ptr [rbp + 0x108], rbx
0x7ff61fc1f0ea  0f118510010000  movups xmmword ptr [rbp + 0x110], xmm0
0x7ff61fc1f0f1  b90534032d  mov ecx, 0x2d033405
0x7ff61fc1f0f6  f6d1  not cl
0x7ff61fc1f0f8  0f118520010000  movups xmmword ptr [rbp + 0x120], xmm0
0x7ff61fc1f0ff  66410fb6cf  movzx cx, r15b
0x7ff61fc1f104  4963c8  movsxd rcx, r8d
0x7ff61fc1f107  0f9fc5  setg ch
0x7ff61fc1f10a  488d8d08010000  lea rcx, [rbp + 0x108]
0x7ff61fc1f111  e900000000  jmp 0x7ff61fc1f116
0x7ff61fc1f116  e8f5ad66ff  call 0x7ff61f289f10
0x7ff61fc1f11b  488d8dd0030000  lea rcx, [rbp + 0x3d0]
0x7ff61fc1f122  e900000000  jmp 0x7ff61fc1f127
0x7ff61fc1f127  e8e4e962ff  call 0x7ff61f24db10
0x7ff61fc1f12c  4c39f7  cmp rdi, r14
0x7ff61fc1f12f  e900000000  jmp 0x7ff61fc1f134
0x7ff61fc1f134  0f857e020000  jne 0x7ff61fc1f3b8
0x7ff61fc1f13a  4829fe  sub rsi, rdi
0x7ff61fc1f13d  f9  stc 
0x7ff61fc1f13e  4180fa34  cmp r10b, 0x34
0x7ff61fc1f142  4881fe00100000  cmp rsi, 0x1000
0x7ff61fc1f149  e900000000  jmp 0x7ff61fc1f14e
0x7ff61fc1f14e  0f82df020000  jb 0x7ff61fc1f433
0x7ff61fc1f154  488b47f8  mov rax, qword ptr [rdi - 8]
0x7ff61fc1f158  f8  clc 
0x7ff61fc1f159  4883c7f8  add rdi, -8
0x7ff61fc1f15d  f5  cmc 
0x7ff61fc1f15e  4829c7  sub rdi, rax
0x7ff61fc1f161  f5  cmc 
0x7ff61fc1f162  4883ff20  cmp rdi, 0x20
0x7ff61fc1f166  e900000000  jmp 0x7ff61fc1f16b
0x7ff61fc1f16b  0f82b6020000  jb 0x7ff61fc1f427
0x7ff61fc1f171  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f17a  41f6c184  test r9b, 0x84
0x7ff61fc1f17e  3aef  cmp ch, bh
0x7ff61fc1f180  f5  cmc 
0x7ff61fc1f181  31c9  xor ecx, ecx
0x7ff61fc1f183  2bd2  sub edx, edx
0x7ff61fc1f185  f9  stc 
0x7ff61fc1f186  4531c0  xor r8d, r8d
0x7ff61fc1f189  f8  clc 
0x7ff61fc1f18a  4181f98e77082e  cmp r9d, 0x2e08778e
0x7ff61fc1f191  664185eb  test r11w, bp
0x7ff61fc1f195  452bc9  sub r9d, r9d
0x7ff61fc1f198  e900000000  jmp 0x7ff61fc1f19d
0x7ff61fc1f19d  e836e1c0ff  call 0x7ff61f82d2d8
0x7ff61fc1f1a2  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f1ab  f8  clc 
0x7ff61fc1f1ac  31c9  xor ecx, ecx
0x7ff61fc1f1ae  31d2  xor edx, edx
0x7ff61fc1f1b0  4531c0  xor r8d, r8d
0x7ff61fc1f1b3  6685d3  test bx, dx
0x7ff61fc1f1b6  66f7c72cc5  test di, 0xc52c
0x7ff61fc1f1bb  452bc9  sub r9d, r9d
0x7ff61fc1f1be  e900000000  jmp 0x7ff61fc1f1c3
0x7ff61fc1f1c3  e810e1c0ff  call 0x7ff61f82d2d8
0x7ff61fc1f1c8  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f1d1  2bc9  sub ecx, ecx
0x7ff61fc1f1d3  31d2  xor edx, edx
0x7ff61fc1f1d5  f9  stc 
0x7ff61fc1f1d6  453af5  cmp r14b, r13b
0x7ff61fc1f1d9  41f6c03b  test r8b, 0x3b
0x7ff61fc1f1dd  452bc0  sub r8d, r8d
0x7ff61fc1f1e0  4531c9  xor r9d, r9d
0x7ff61fc1f1e3  e900000000  jmp 0x7ff61fc1f1e8
0x7ff61fc1f1e8  e8ebe0c0ff  call 0x7ff61f82d2d8
0x7ff61fc1f1ed  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f1f6  66413bfe  cmp di, r14w
0x7ff61fc1f1fa  2bc9  sub ecx, ecx
0x7ff61fc1f1fc  f8  clc 
0x7ff61fc1f1fd  e900000000  jmp 0x7ff61fc1f202
0x7ff61fc1f202  2bd2  sub edx, edx
0x7ff61fc1f204  4531c0  xor r8d, r8d
0x7ff61fc1f207  452bc9  sub r9d, r9d
0x7ff61fc1f20a  e900000000  jmp 0x7ff61fc1f20f
0x7ff61fc1f20f  e8c4e0c0ff  call 0x7ff61f82d2d8
0x7ff61fc1f214  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f21d  31c9  xor ecx, ecx
0x7ff61fc1f21f  2bd2  sub edx, edx
0x7ff61fc1f221  e901000000  jmp 0x7ff61fc1f227
0x7ff61fc1f226  f5  cmc 
0x7ff61fc1f227  4531c0  xor r8d, r8d
0x7ff61fc1f22a  f7c58da92c77  test ebp, 0x772ca98d
0x7ff61fc1f230  f5  cmc 
0x7ff61fc1f231  452bc9  sub r9d, r9d
0x7ff61fc1f234  e89fe0c0ff  call 0x7ff61f82d2d8
0x7ff61fc1f239  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f242  f9  stc 
0x7ff61fc1f243  f8  clc 
0x7ff61fc1f244  2bc9  sub ecx, ecx
0x7ff61fc1f246  e900000000  jmp 0x7ff61fc1f24b
0x7ff61fc1f24b  31d2  xor edx, edx
0x7ff61fc1f24d  4531c0  xor r8d, r8d
0x7ff61fc1f250  4985cc  test r12, rcx
0x7ff61fc1f253  452bc9  sub r9d, r9d
0x7ff61fc1f256  e900000000  jmp 0x7ff61fc1f25b
0x7ff61fc1f25b  e878e0c0ff  call 0x7ff61f82d2d8
0x7ff61fc1f260  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f269  f9  stc 
0x7ff61fc1f26a  2bc9  sub ecx, ecx
0x7ff61fc1f26c  e900000000  jmp 0x7ff61fc1f271
0x7ff61fc1f271  31d2  xor edx, edx
0x7ff61fc1f273  f5  cmc 
0x7ff61fc1f274  4531c0  xor r8d, r8d
0x7ff61fc1f277  4531c9  xor r9d, r9d
0x7ff61fc1f27a  e900000000  jmp 0x7ff61fc1f27f
0x7ff61fc1f27f  e854e0c0ff  call 0x7ff61f82d2d8
0x7ff61fc1f284  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f28d  f9  stc 
0x7ff61fc1f28e  31c9  xor ecx, ecx
0x7ff61fc1f290  48f7c63d6a05d8  test rsi, -0x27fa95c3
0x7ff61fc1f297  85d6  test esi, edx
0x7ff61fc1f299  2bd2  sub edx, edx
0x7ff61fc1f29b  f5  cmc 
0x7ff61fc1f29c  664185ed  test r13w, bp
0x7ff61fc1f2a0  f8  clc 
0x7ff61fc1f2a1  452bc0  sub r8d, r8d
0x7ff61fc1f2a4  443add  cmp r11b, bpl
0x7ff61fc1f2a7  f8  clc 
0x7ff61fc1f2a8  452bc9  sub r9d, r9d
0x7ff61fc1f2ab  e900000000  jmp 0x7ff61fc1f2b0
0x7ff61fc1f2b0  e823e0c0ff  call 0x7ff61f82d2d8
0x7ff61fc1f2b5  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f2be  6685ef  test di, bp
0x7ff61fc1f2c1  2bc9  sub ecx, ecx
0x7ff61fc1f2c3  e900000000  jmp 0x7ff61fc1f2c8
0x7ff61fc1f2c8  31d2  xor edx, edx
0x7ff61fc1f2ca  4531c0  xor r8d, r8d
0x7ff61fc1f2cd  452bc9  sub r9d, r9d
0x7ff61fc1f2d0  e900000000  jmp 0x7ff61fc1f2d5
0x7ff61fc1f2d5  e8fedfc0ff  call 0x7ff61f82d2d8
0x7ff61fc1f2da  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f2e3  f5  cmc 
0x7ff61fc1f2e4  2bc9  sub ecx, ecx
0x7ff61fc1f2e6  f8  clc 
0x7ff61fc1f2e7  f9  stc 
0x7ff61fc1f2e8  31d2  xor edx, edx
0x7ff61fc1f2ea  f5  cmc 
0x7ff61fc1f2eb  66413bd8  cmp bx, r8w
0x7ff61fc1f2ef  e900000000  jmp 0x7ff61fc1f2f4
0x7ff61fc1f2f4  452bc0  sub r8d, r8d
0x7ff61fc1f2f7  452bc9  sub r9d, r9d
0x7ff61fc1f2fa  e900000000  jmp 0x7ff61fc1f2ff
0x7ff61fc1f2ff  e8d4dfc0ff  call 0x7ff61f82d2d8
0x7ff61fc1f304  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f30d  f5  cmc 
0x7ff61fc1f30e  e903000000  jmp 0x7ff61fc1f316
0x7ff61fc1f313  443ae3  cmp r12b, bl
0x7ff61fc1f316  31c9  xor ecx, ecx
0x7ff61fc1f318  31d2  xor edx, edx
0x7ff61fc1f31a  413ac0  cmp al, r8b
0x7ff61fc1f31d  452bc0  sub r8d, r8d
0x7ff61fc1f320  e904000000  jmp 0x7ff61fc1f329
0x7ff61fc1f325  493bc9  cmp rcx, r9
0x7ff61fc1f328  f9  stc 
0x7ff61fc1f329  452bc9  sub r9d, r9d
0x7ff61fc1f32c  e8a7dfc0ff  call 0x7ff61f82d2d8
0x7ff61fc1f331  488b9d88070000  mov rbx, qword ptr [rbp + 0x788]
0x7ff61fc1f338  66440fb3ca  btr dx, r9w
0x7ff61fc1f33d  660fa4f226  shld dx, si, 0x26
0x7ff61fc1f342  488b9598070000  mov rdx, qword ptr [rbp + 0x798]
0x7ff61fc1f349  4829da  sub rdx, rbx
0x7ff61fc1f34c  664585fa  test r10w, r15w
0x7ff61fc1f350  66443bdb  cmp r11w, bx
0x7ff61fc1f354  4881fa00100000  cmp rdx, 0x1000
0x7ff61fc1f35b  0f823c000000  jb 0x7ff61fc1f39d
0x7ff61fc1f361  488b43f8  mov rax, qword ptr [rbx - 8]
0x7ff61fc1f365  6685de  test si, bx
0x7ff61fc1f368  4883c3f8  add rbx, -8
0x7ff61fc1f36c  4829c3  sub rbx, rax
0x7ff61fc1f36f  4084e0  test al, spl
0x7ff61fc1f372  f5  cmc 
0x7ff61fc1f373  f6c6bc  test dh, 0xbc
0x7ff61fc1f376  4883fb20  cmp rbx, 0x20
0x7ff61fc1f37a  e900000000  jmp 0x7ff61fc1f37f
0x7ff61fc1f37f  0f837f000000  jae 0x7ff61fc1f404
0x7ff61fc1f385  4883c227  add rdx, 0x27
0x7ff61fc1f389  480fb7c9  movzx rcx, cx
0x7ff61fc1f38d  8ae9  mov ch, cl
0x7ff61fc1f38f  4889c3  mov rbx, rax
0x7ff61fc1f392  490fb7ce  movzx rcx, r14w
0x7ff61fc1f396  410fb7cf  movzx ecx, r15w
0x7ff61fc1f39a  c6c50a  mov ch, 0xa
0x7ff61fc1f39d  4889d9  mov rcx, rbx
0x7ff61fc1f3a0  e900000000  jmp 0x7ff61fc1f3a5
0x7ff61fc1f3a5  e8020194ff  call 0x7ff61f55f4ac
0x7ff61fc1f3aa  4c39f7  cmp rdi, r14
0x7ff61fc1f3ad  e900000000  jmp 0x7ff61fc1f3b2
0x7ff61fc1f3b2  0f8482fdffff  je 0x7ff61fc1f13a
0x7ff61fc1f3b8  4889fb  mov rbx, rdi
0x7ff61fc1f3bb  e900000000  jmp 0x7ff61fc1f3c0
0x7ff61fc1f3c0  e912000000  jmp 0x7ff61fc1f3d7
0x7ff61fc1f3c5  4883c308  add rbx, 8
0x7ff61fc1f3c9  4c39f3  cmp rbx, r14
0x7ff61fc1f3cc  e900000000  jmp 0x7ff61fc1f3d1
0x7ff61fc1f3d1  0f8463fdffff  je 0x7ff61fc1f13a
0x7ff61fc1f3d7  488b0b  mov rcx, qword ptr [rbx]
0x7ff61fc1f3da  f5  cmc 
0x7ff61fc1f3db  4184c1  test r9b, al
0x7ff61fc1f3de  f9  stc 
0x7ff61fc1f3df  4885c9  test rcx, rcx
0x7ff61fc1f3e2  0f84ddffffff  je 0x7ff61fc1f3c5
0x7ff61fc1f3e8  488b01  mov rax, qword ptr [rcx]
0x7ff61fc1f3eb  e903000000  jmp 0x7ff61fc1f3f3
0x7ff61fc1f3f0  0f9bc6  setnp dh
0x7ff61fc1f3f3  ba01000000  mov edx, 1
0x7ff61fc1f3f8  e900000000  jmp 0x7ff61fc1f3fd
0x7ff61fc1f3fd  ff10  call qword ptr [rax]
0x7ff61fc1f3ff  e9c1ffffff  jmp 0x7ff61fc1f3c5
0x7ff61fc1f404  48c744242000000000  mov qword ptr [rsp + 0x20], 0
0x7ff61fc1f40d  6641f7c18cbe  test r9w, 0xbe8c
0x7ff61fc1f413  31c9  xor ecx, ecx
0x7ff61fc1f415  31d2  xor edx, edx
0x7ff61fc1f417  4531c0  xor r8d, r8d
0x7ff61fc1f41a  4531c9  xor r9d, r9d
0x7ff61fc1f41d  e900000000  jmp 0x7ff61fc1f422
0x7ff61fc1f422  e8b1dec0ff  call 0x7ff61f82d2d8
0x7ff61fc1f427  4883c627  add rsi, 0x27
0x7ff61fc1f42b  66400fb6fc  movzx di, spl
0x7ff61fc1f430  4889c7  mov rdi, rax
0x7ff61fc1f433  4889f9  mov rcx, rdi
0x7ff61fc1f436  490fb7d1  movzx rdx, r9w
0x7ff61fc1f43a  410fbfd2  movsx edx, r10w
0x7ff61fc1f43e  6699  cwd 
0x7ff61fc1f440  4889f2  mov rdx, rsi
0x7ff61fc1f443  e8640094ff  call 0x7ff61f55f4ac
0x7ff61fc1f448  cc  int3 
