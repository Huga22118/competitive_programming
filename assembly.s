.section .data
text:
    .ascii "Hello World!"
cout:
    .quad 0
cdump:
    .long 0

.section .text
.global WinMain
.extern GetStdHandle
.extern WriteConsoleA

WinMain:
    subq $40, %rsp
    movl $-11, %ecx
    call GetStdHandle
    movq %rax, cout(%rip)

    movq cout(%rip), %rcx
    leaq text(%rip), %rdx
    movl $12, %r8d
    leaq cdump(%rip), %r9
    movq $0, 32(%rsp)
    call WriteConsoleA
    addq $40, %rsp
    movq $1, %rax
    ret
    
# my gift for you fellow gooner </3