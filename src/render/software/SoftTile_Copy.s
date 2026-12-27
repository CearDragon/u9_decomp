# Software renderer: copying a finished 16x16 tile to the screen or to the background, 519650-51B936 in 1.19f. Hand-written assembly in
# the original too (the other copy routines are C++ with inline assembly). Built and compared by tools/asmobj.py.
	.intel_syntax noprefix

# Globals shared with the C++ code: name here, name there (tools/asmobj.py puts the second into the object)
# extern g_78F56C ?g_78f56c@@3HA
# extern g_83DDB8 ?g_83ddb8@@3PAGA
# extern g_993288 ?g_993288@@3HA
# extern g_AD0F44 ?g_ad0f44@@3HA
# extern g_AD0F58 ?g_ad0f58@@3IA
# extern g_1336440 ?g_1336440@@3PAIA
# extern g_133697C ?g_133697c@@3HA

# Entry points and the names the C++ code calls them by
	.globl "?F519650@@YGXXZ"
	.set "?F519650@@YGXXZ", tile_519650
	.globl "?F519700@@YGXXZ"
	.set "?F519700@@YGXXZ", tile_519700
	.globl "?F519790@@YGXXZ"
	.set "?F519790@@YGXXZ", tile_519790
	.globl "?F519850@@YGXXZ"
	.set "?F519850@@YGXXZ", tile_519850
	.globl "?F519900@@YGXXZ"
	.set "?F519900@@YGXXZ", tile_519900
	.globl "?F51b680@@YGXXZ"
	.set "?F51b680@@YGXXZ", tile_51B680
	.globl "?F51b740@@YGXXZ"
	.set "?F51b740@@YGXXZ", tile_51B740
	.globl "?F51b7f0@@YGXXZ"
	.set "?F51b7f0@@YGXXZ", tile_51B7F0
	.globl "?F51b8a0@@YGXXZ"
	.set "?F51b8a0@@YGXXZ", tile_51B8A0

	.section .text$t519650,"x"
	.balign 16
	.globl tile_519650
tile_519650:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov ebp,DWORD PTR ds:g_78F56C
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_519677:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov DWORD PTR [esp-0x8],ebp
	mov DWORD PTR [esp-0x4],ebp
	mov al,BYTE PTR [eax+g_83DDB8]
	pop ecx
	mov ah,BYTE PTR [ebx+g_83DDB8]
	pop edx
	shl eax,0x10
	and ecx,0x3fff
	and edx,0x3fff
	mov al,BYTE PTR [ecx+g_83DDB8]
	mov DWORD PTR [esp-0x8],ebp
	mov ah,BYTE PTR [edx+g_83DDB8]
	mov DWORD PTR [esp-0x4],ebp
	rol eax,0x10
	add esi,0x4
	{load} or ecx,edx
	test esi,0xc
	mov DWORD PTR [edi+esi*1-0x4],eax
	jne L_519677
	mov eax,ds:g_993288
	cmp esi,0x100
	lea edi,[edi+eax*1-0x10]
	jl L_519677
	add edi,0x100
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	mov esp,DWORD PTR ds:g_133697C
	pop ebp
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t519700,"x"
	.balign 16
	.globl tile_519700
tile_519700:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov ebp,DWORD PTR ds:g_78F56C
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_519727:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov DWORD PTR [esp-0x8],ebp
	mov DWORD PTR [esp-0x4],ebp
	mov eax,DWORD PTR [eax*4+g_83DDB8]
	mov ebx,DWORD PTR [ebx*4+g_83DDB8]
	mov DWORD PTR [edi+esi*1],eax
	mov DWORD PTR [edi+esi*1+0x4],ebx
	add esi,0x8
	test esi,0x38
	jne L_519727
	mov eax,ds:g_993288
	cmp esi,0x400
	lea edi,[edi+eax*1-0x40]
	jl L_519727
	add edi,0x400
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	mov esp,DWORD PTR ds:g_133697C
	pop ebp
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t519790,"x"
	.balign 16
	.globl tile_519790
tile_519790:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov ebp,DWORD PTR ds:g_78F56C
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_5197B7:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov DWORD PTR [esp-0x8],ebp
	mov DWORD PTR [esp-0x4],ebp
	mov ax,WORD PTR [eax*2+g_83DDB8]
	pop ecx
	mov bx,WORD PTR [ebx*2+g_83DDB8]
	pop edx
	shl ebx,0x10
	and ecx,0x3fff
	{load} or ebx,eax
	and edx,0x3fff
	mov cx,WORD PTR [ecx*2+g_83DDB8]
	mov DWORD PTR [esp-0x8],ebp
	mov dx,WORD PTR [edx*2+g_83DDB8]
	mov DWORD PTR [esp-0x4],ebp
	shl edx,0x10
	add esi,0x8
	{load} or ecx,edx
	test esi,0x18
	mov DWORD PTR [edi+esi*1-0x8],ebx
	mov DWORD PTR [edi+esi*1-0x4],ecx
	jne L_5197B7
	mov eax,ds:g_993288
	cmp esi,0x200
	lea edi,[edi+eax*1-0x20]
	jl L_5197B7
	add edi,0x200
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	mov esp,DWORD PTR ds:g_133697C
	pop ebp
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t519850,"x"
	.balign 16
	.globl tile_519850
tile_519850:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov ebp,DWORD PTR ds:g_78F56C
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_519877:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov ax,WORD PTR [eax*2+g_83DDB8]
	pop ecx
	mov bx,WORD PTR [ebx*2+g_83DDB8]
	pop edx
	shl ebx,0x10
	and ecx,0x3fff
	{load} or ebx,eax
	and edx,0x3fff
	mov cx,WORD PTR [ecx*2+g_83DDB8]
	mov dx,WORD PTR [edx*2+g_83DDB8]
	shl edx,0x10
	add esi,0x8
	{load} or ecx,edx
	test esi,0x18
	mov DWORD PTR [edi+esi*1-0x8],ebx
	mov DWORD PTR [edi+esi*1-0x4],ecx
	jne L_519877
	mov eax,ds:g_993288
	cmp esi,0x200
	lea edi,[edi+eax*1-0x20]
	jl L_519877
	add edi,0x200
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	mov esp,DWORD PTR ds:g_133697C
	pop ebp
	pop ebx
	pop esi
	pop edi
	ret
	nop
	nop
	nop
	.globl tile_519900
tile_519900:
	push edi
	push esi
	push ebx
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_519920:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov al,BYTE PTR [eax+g_83DDB8]
	pop ecx
	mov ah,BYTE PTR [ebx+g_83DDB8]
	pop edx
	shl eax,0x10
	and ecx,0x3fff
	and edx,0x3fff
	mov al,BYTE PTR [ecx+g_83DDB8]
	mov ah,BYTE PTR [edx+g_83DDB8]
	rol eax,0x10
	add esi,0x4
	{load} or ecx,edx
	test esi,0xc
	mov DWORD PTR [edi+esi*1-0x4],eax
	jne L_519920
	mov eax,ds:g_993288
	cmp esi,0x100
	lea edi,[edi+eax*1-0x10]
	jl L_519920
	add edi,0x100
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	mov esp,DWORD PTR ds:g_133697C
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t51B0B0,"x"
	.balign 16
	.globl tile_51B0B0
tile_51B0B0:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov esp,DWORD PTR ds:g_AD0F58
	mov edi,DWORD PTR ds:g_78F56C
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_51B0CC:
	mov eax,DWORD PTR [esi+g_1336440]
	mov ebx,DWORD PTR [esi+g_1336440+0x4]
	and eax,0x3fff
	and ebx,0x3fff
	mov ecx,DWORD PTR [esi+g_1336440+0x8]
	mov edx,DWORD PTR [esi+g_1336440+0xc]
	mov ax,WORD PTR [eax*2+g_83DDB8]
	and ecx,0x3fff
	mov bx,WORD PTR [ebx*2+g_83DDB8]
	and edx,0x3fff
	shl eax,0x10
	shl ebx,0x10
	mov cx,WORD PTR [ecx*2+g_83DDB8]
	mov dx,WORD PTR [edx*2+g_83DDB8]
	shl ecx,0x10
	shl edx,0x10
	mov DWORD PTR [esi+g_1336440],eax
	mov DWORD PTR [esi+g_1336440+0x4],ebx
	mov DWORD PTR [esi+g_1336440+0x8],ecx
	mov DWORD PTR [esi+g_1336440+0xc],edx
	add esi,0x10
	test esi,0x30
	jne L_51B0CC
	mov edx,DWORD PTR [esi+g_1336440-0x40]
	sub esi,0x40
	and edx,0xf7df0000
L_51B159:
	mov ecx,DWORD PTR [esi+g_1336440]
	mov ebx,DWORD PTR [esi+g_1336440+0x4]
	and ecx,0xf7df0000
	and ebx,0xf7df0000
	{load} add edx,ecx
	mov eax,DWORD PTR [esi+g_1336440]
	rcr edx,1
	{load} add ecx,ebx
	rcr ecx,1
	mov ebp,DWORD PTR [esi+g_1336440+0x4]
	shr edx,0x10
	mov DWORD PTR [esi+g_1336440],edi
	shr ecx,0x10
	{load} or eax,edx
	mov DWORD PTR [esi+g_1336440+0x4],edi
	{load} or ecx,ebp
	{load} mov edx,ebx
	mov DWORD PTR [esp+esi*1],eax
	mov DWORD PTR [esp+esi*1+0x4],ecx
	add esi,0x8
	test esi,0x38
	jne L_51B159
	mov eax,ds:g_993288
	cmp esi,0x400
	lea esp,[esp+eax*1-0x40]
	{disp32} jl L_51B0CC
	{load} mov edi,esp
	mov esp,DWORD PTR ds:g_133697C
	add edi,0x400
	pop ebp
	mov DWORD PTR ds:g_AD0F58,edi
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t51B310,"x"
	.balign 16
	.globl tile_51B310
tile_51B310:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov esp,DWORD PTR ds:g_AD0F58
	mov ebp,DWORD PTR ds:g_78F56C
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_51B32C:
	mov eax,DWORD PTR [esi+g_1336440]
	mov ebx,DWORD PTR [esi+g_1336440+0x4]
	and eax,0x3fff
	and ebx,0x3fff
	mov ecx,DWORD PTR [esi+g_1336440+0x8]
	mov edx,DWORD PTR [esi+g_1336440+0xc]
	mov ax,WORD PTR [eax*2+g_83DDB8]
	and ecx,0x3fff
	mov bx,WORD PTR [ebx*2+g_83DDB8]
	{load} mov edi,eax
	shl edi,0x10
	and edx,0x3fff
	mov cx,WORD PTR [ecx*2+g_83DDB8]
	{load} or eax,edi
	mov dx,WORD PTR [edx*2+g_83DDB8]
	{load} mov edi,ebx
	shl ebx,0x10
	mov DWORD PTR [esp+esi*1],eax
	{load} mov eax,ecx
	{load} or ebx,edi
	shl eax,0x10
	{load} mov edi,edx
	shl edi,0x10
	mov DWORD PTR [esp+esi*1+0x4],ebx
	{load} or ecx,eax
	{load} or edx,edi
	mov DWORD PTR [esi+g_1336440],ebp
	mov DWORD PTR [esi+g_1336440+0x4],ebp
	mov DWORD PTR [esi+g_1336440+0x8],ebp
	mov DWORD PTR [esi+g_1336440+0xc],ebp
	mov DWORD PTR [esp+esi*1+0x8],ecx
	mov DWORD PTR [esp+esi*1+0xc],edx
	add esi,0x10
	test esi,0x30
	{disp32} jne L_51B32C
	mov eax,ds:g_993288
	cmp esi,0x400
	lea esp,[esp+eax*1-0x40]
	{disp32} jl L_51B32C
	{load} mov edi,esp
	mov esp,DWORD PTR ds:g_133697C
	add edi,0x400
	pop ebp
	mov DWORD PTR ds:g_AD0F58,edi
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t51B400,"x"
	.balign 16
	.globl tile_51B400
tile_51B400:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov esp,DWORD PTR ds:g_AD0F58
	mov ebp,DWORD PTR ds:g_78F56C
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_51B41C:
	mov eax,DWORD PTR [esi+g_1336440]
	mov ebx,DWORD PTR [esi+g_1336440+0x4]
	and eax,0x3fff
	and ebx,0x3fff
	mov ecx,DWORD PTR [esi+g_1336440+0x8]
	mov edx,DWORD PTR [esi+g_1336440+0xc]
	mov ax,WORD PTR [eax*2+g_83DDB8]
	and ecx,0x3fff
	mov bx,WORD PTR [ebx*2+g_83DDB8]
	{load} mov edi,eax
	shl edi,0x10
	and edx,0x3fff
	mov cx,WORD PTR [ecx*2+g_83DDB8]
	{load} or eax,edi
	mov dx,WORD PTR [edx*2+g_83DDB8]
	{load} mov edi,ebx
	shl ebx,0x10
	mov DWORD PTR [esi+g_1336440],eax
	{load} mov eax,ecx
	{load} or ebx,edi
	shl eax,0x10
	{load} mov edi,edx
	shl edi,0x10
	mov DWORD PTR [esi+g_1336440+0x4],ebx
	{load} or ecx,eax
	{load} or edx,edi
	mov DWORD PTR [esi+g_1336440+0x8],ecx
	mov DWORD PTR [esi+g_1336440+0xc],edx
	add esi,0x10
	test esi,0x30
	{disp32} jne L_51B41C
	sub esi,0x40
L_51B4B1:
	mov eax,DWORD PTR [esi+g_1336440]
	mov ebx,DWORD PTR [esi+g_1336440+0x4]
	mov DWORD PTR [esp+esi*1],eax
	mov DWORD PTR [esp+esi*1+0x4],ebx
	add esi,0x8
	test esi,0x38
	jne L_51B4B1
	sub esi,0x40
L_51B4D2:
	mov eax,DWORD PTR [esi+g_1336440]
	mov ebx,DWORD PTR [esi+g_1336440+0x4]
	mov DWORD PTR [esi+g_1336440],ebp
	mov DWORD PTR [esi+g_1336440+0x4],ebp
	mov DWORD PTR [esp+esi*1+0x500],eax
	mov DWORD PTR [esp+esi*1+0x504],ebx
	add esi,0x8
	test esi,0x38
	jne L_51B4D2
	mov eax,ds:g_993288
	cmp esi,0x400
	lea esp,[esp+eax*2-0x40]
	{disp32} jl L_51B41C
	{load} mov edi,esp
	mov esp,DWORD PTR ds:g_133697C
	add edi,0x400
	pop ebp
	mov DWORD PTR ds:g_AD0F58,edi
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t51B540,"x"
	.balign 16
	.globl tile_51B540
tile_51B540:
	push edi
	push esi
	push ebx
	push ebp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_133697C,esp
	mov ebp,DWORD PTR ds:g_78F56C
	{load} mov esp,edi
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_51B564:
	mov eax,DWORD PTR [esi*2+g_1336440]
	mov ebx,DWORD PTR [esi*2+g_1336440+0x4]
	and eax,0x3fff
	and ebx,0x3fff
	mov ax,WORD PTR [eax*2+g_83DDB8]
	mov ecx,DWORD PTR [esi*2+g_1336440+0x8]
	mov bx,WORD PTR [ebx*2+g_83DDB8]
	mov edx,DWORD PTR [esi*2+g_1336440+0xc]
	shl ebx,0x10
	and ecx,0x3fff
	{load} or ebx,eax
	and edx,0x3fff
	mov cx,WORD PTR [ecx*2+g_83DDB8]
	mov dx,WORD PTR [edx*2+g_83DDB8]
	shl edx,0x10
	{load} or ecx,edx
	mov DWORD PTR [esi*2+g_1336440],ebx
	mov DWORD PTR [esi*2+g_1336440+0x4],ecx
	add esi,0x8
	test esi,0x18
	jne L_51B564
	sub esi,0x20
L_51B5DD:
	mov eax,DWORD PTR [esi*2+g_1336440]
	mov ebx,DWORD PTR [esi*2+g_1336440+0x4]
	mov DWORD PTR [esp+esi*1],eax
	mov DWORD PTR [esp+esi*1+0x4],ebx
	add esi,0x8
	test esi,0x18
	jne L_51B5DD
	sub esi,0x20
L_51B600:
	mov eax,DWORD PTR [esi*2+g_1336440]
	mov ebx,DWORD PTR [esi*2+g_1336440+0x4]
	mov DWORD PTR [esi*2+g_1336440],ebp
	mov DWORD PTR [esi*2+g_1336440+0x4],ebp
	mov DWORD PTR [esi*2+g_1336440+0x8],ebp
	mov DWORD PTR [esi*2+g_1336440+0xc],ebp
	mov DWORD PTR [esp+esi*1+0x500],eax
	mov DWORD PTR [esp+esi*1+0x504],ebx
	add esi,0x8
	test esi,0x18
	jne L_51B600
	mov eax,ds:g_993288
	cmp esi,0x200
	lea esp,[esp+eax*2-0x20]
	{disp32} jl L_51B564
	{load} mov edi,esp
	mov esp,DWORD PTR ds:g_133697C
	add edi,0x200
	pop ebp
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t51B680,"x"
	.balign 16
	.globl tile_51B680
tile_51B680:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov ebp,DWORD PTR ds:g_78F56C
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_51B6A7:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov DWORD PTR [esp-0x8],ebp
	mov DWORD PTR [esp-0x4],ebp
	mov ax,WORD PTR [eax*2+g_83DDB8]
	pop ecx
	mov bx,WORD PTR [ebx*2+g_83DDB8]
	pop edx
	shl ebx,0x10
	and ecx,0x3fff
	{load} or ebx,eax
	and edx,0x3fff
	mov cx,WORD PTR [ecx*2+g_83DDB8]
	mov DWORD PTR [esp-0x8],ebp
	mov dx,WORD PTR [edx*2+g_83DDB8]
	mov DWORD PTR [esp-0x4],ebp
	shl edx,0x10
	add esi,0x8
	{load} or ecx,edx
	test esi,0x18
	mov DWORD PTR [edi+esi*1-0x8],ebx
	mov DWORD PTR [edi+esi*1-0x4],ecx
	jne L_51B6A7
	mov eax,ds:g_993288
	cmp esi,0x200
	lea edi,[edi+eax*2-0x20]
	jl L_51B6A7
	mov esp,DWORD PTR ds:g_133697C
	add edi,0x200
	pop ebp
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t51B740,"x"
	.balign 16
	.globl tile_51B740
tile_51B740:
	push edi
	push esi
	push ebx
	push ebp
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov ebp,DWORD PTR ds:g_78F56C
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_51B767:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov DWORD PTR [esp-0x8],ebp
	mov DWORD PTR [esp-0x4],ebp
	mov al,BYTE PTR [eax+g_83DDB8]
	pop ecx
	mov ah,BYTE PTR [ebx+g_83DDB8]
	pop edx
	shl eax,0x10
	and ecx,0x3fff
	and edx,0x3fff
	mov al,BYTE PTR [ecx+g_83DDB8]
	mov DWORD PTR [esp-0x8],ebp
	mov ah,BYTE PTR [edx+g_83DDB8]
	mov DWORD PTR [esp-0x4],ebp
	rol eax,0x10
	add esi,0x4
	{load} or ecx,edx
	test esi,0xc
	mov DWORD PTR [edi+esi*1-0x4],eax
	jne L_51B767
	mov eax,ds:g_993288
	cmp esi,0x100
	lea edi,[edi+eax*2-0x10]
	jl L_51B767
	mov esp,DWORD PTR ds:g_133697C
	add edi,0x100
	pop ebp
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	pop ebx
	pop esi
	pop edi
	ret

	.section .text$t51B7F0,"x"
	.balign 16
	.globl tile_51B7F0
tile_51B7F0:
	push edi
	push esi
	push ebx
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_51B810:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov ax,WORD PTR [eax*2+g_83DDB8]
	pop ecx
	mov bx,WORD PTR [ebx*2+g_83DDB8]
	pop edx
	shl ebx,0x10
	and ecx,0x3fff
	{load} or ebx,eax
	and edx,0x3fff
	mov cx,WORD PTR [ecx*2+g_83DDB8]
	mov dx,WORD PTR [edx*2+g_83DDB8]
	shl edx,0x10
	add esi,0x8
	{load} or ecx,edx
	test esi,0x18
	mov DWORD PTR [edi+esi*1-0x8],ebx
	mov DWORD PTR [edi+esi*1-0x4],ecx
	jne L_51B810
	mov eax,ds:g_993288
	cmp esi,0x200
	lea edi,[edi+eax*2-0x20]
	jl L_51B810
	mov esp,DWORD PTR ds:g_133697C
	add edi,0x200
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	pop ebx
	pop esi
	pop edi
	ret
	nop
	nop
	nop
	nop
	nop
	nop
	nop
	nop
	nop
	nop
	nop
	.globl tile_51B8A0
tile_51B8A0:
	push edi
	push esi
	push ebx
	mov DWORD PTR ds:g_133697C,esp
	mov edi,DWORD PTR ds:g_AD0F58
	add edi,DWORD PTR ds:g_AD0F44
	mov esp,OFFSET g_1336440
	{load} xor eax,eax
	{load} xor ebx,ebx
	{load} xor esi,esi
L_51B8C0:
	pop eax
	pop ebx
	and eax,0x3fff
	and ebx,0x3fff
	mov al,BYTE PTR [eax+g_83DDB8]
	pop ecx
	mov ah,BYTE PTR [ebx+g_83DDB8]
	pop edx
	shl eax,0x10
	and ecx,0x3fff
	and edx,0x3fff
	mov al,BYTE PTR [ecx+g_83DDB8]
	mov ah,BYTE PTR [edx+g_83DDB8]
	rol eax,0x10
	add esi,0x4
	{load} or ecx,edx
	test esi,0xc
	mov DWORD PTR [edi+esi*1-0x4],eax
	jne L_51B8C0
	mov eax,ds:g_993288
	cmp esi,0x100
	lea edi,[edi+eax*2-0x10]
	jl L_51B8C0
	mov esp,DWORD PTR ds:g_133697C
	add edi,0x100
	sub edi,DWORD PTR ds:g_AD0F44
	mov DWORD PTR ds:g_AD0F58,edi
	pop ebx
	pop esi
	pop edi
	ret
