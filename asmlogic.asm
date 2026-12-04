section .data

section .text
global asmlogic

asmlogic:
	XOR R9, R9 ; row index

	MOV EAX, 1000
	CVTSI2SS XMM3, EAX ; need this because immediates wont work

	MOV EAX, 3600
	CVTSI2SS XMM4, EAX ; same with this

	loop:
		CMP R9D, R8D ; see if all rows have an answer
		JGE fin

		MOVSS XMM0, [RCX] ; column 1
		MOVSS XMM1, [RCX + 4] ; column 2
		MOVSS XMM2, [RCX + 8] ; column 3

		SUBSS XMM1, XMM0
		MULSS XMM1, XMM3
		DIVSS XMM1, XMM4
		DIVSS XMM1, XMM2

		CVTSS2SI EAX, XMM1	; EAX gets answer of the row
		MOV [RDX + R9*4], EAX ; EAX sends it back 

		ADD RCX, 12 ; advance pointer by amount of bytes reserved for float
		INC R9 ; move on
		JMP loop

		;CMP JMP, LOOP
		;JGE kys

	fin:
		ret