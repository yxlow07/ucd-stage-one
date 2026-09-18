	.file	"5_m.c"
	.def	___main;	.scl	2;	.type	32;	.endef
	.text
	.globl	_main
	.def	_main;	.scl	2;	.type	32;	.endef
_main:
LFB10:
	.cfi_startproc
	pushl	%ebp
	.cfi_def_cfa_offset 8
	.cfi_offset 5, -8
	movl	%esp, %ebp
	.cfi_def_cfa_register 5
	andl	$-16, %esp
	subl	$48, %esp
	call	___main
	movl	$4, 20(%esp)
	movl	$0, 44(%esp)
	jmp	L2
L7:
	movl	$0, 40(%esp)
	jmp	L3
L4:
	movl	$42, (%esp)
	call	_putchar
	addl	$1, 40(%esp)
L3:
	movl	40(%esp), %eax
	cmpl	44(%esp), %eax
	jle	L4
	movl	44(%esp), %eax
	addl	$1, %eax
	movl	%eax, 36(%esp)
	jmp	L5
L6:
	movl	$32, (%esp)
	call	_putchar
	addl	$1, 36(%esp)
L5:
	movl	20(%esp), %eax
	subl	$1, %eax
	cmpl	36(%esp), %eax
	jge	L6
	movl	$10, (%esp)
	call	_putchar
	addl	$1, 44(%esp)
L2:
	movl	20(%esp), %eax
	subl	$1, %eax
	cmpl	44(%esp), %eax
	jge	L7
	movl	$0, 32(%esp)
	jmp	L8
L13:
	movl	$0, 28(%esp)
	jmp	L9
L10:
	movl	$32, (%esp)
	call	_putchar
	addl	$1, 28(%esp)
L9:
	movl	28(%esp), %eax
	cmpl	32(%esp), %eax
	jle	L10
	movl	32(%esp), %eax
	movl	%eax, 24(%esp)
	jmp	L11
L12:
	movl	$42, (%esp)
	call	_putchar
	addl	$1, 24(%esp)
L11:
	movl	20(%esp), %eax
	subl	$2, %eax
	cmpl	24(%esp), %eax
	jge	L12
	movl	$10, (%esp)
	call	_putchar
	addl	$1, 32(%esp)
L8:
	movl	20(%esp), %eax
	subl	$2, %eax
	cmpl	32(%esp), %eax
	jge	L13
	movl	$0, %eax
	leave
	.cfi_restore 5
	.cfi_def_cfa 4, 4
	ret
	.cfi_endproc
LFE10:
	.ident	"GCC: (MinGW.org GCC-6.3.0-1) 6.3.0"
	.def	_putchar;	.scl	2;	.type	32;	.endef
