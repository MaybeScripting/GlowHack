.code
    launch_raw_hypercall proc
        mov qword ptr [rsp+10h], rbx
        mov rax, rdx
        lea r10, [rcx+0]
        xor rax, r8
        nop
        cpuid
        mov rbx, qword ptr [rsp+10h]
        ret
    launch_raw_hypercall endp
END
