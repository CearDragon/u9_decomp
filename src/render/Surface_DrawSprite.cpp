// vc5flags: /Oa
/* Pk_O19b: fun_005e20e0 (O19b_sonnet) */
/* Pk_O19b: fun_005e20e0 (O19b) */
// asm-functions: 005E20E0
/* counted as assembly: C++ around long inline asm (asm-functions marker needed: 005E20E0) */
#include "render/Surface_5E20E0.h"
extern int g_w_5E20E0, g_bpp_5E20E0;
extern unsigned char *g_p_5E20E0;
// draws a run-length coded bitmap on an 8 bit surface; 1 = completely outside the clip rectangle
static inline int blit_5E20E0(Surface_754348 *s, Bm_5E2BA0 *b, int x, int y)
{
    int pitch, clip, clx, cly, sw, sh, rv;
    g_w_5E20E0 = s->w;
    g_p_5E20E0 = s->pix;
    g_bpp_5E20E0 = s->bytespp;
    __asm {
  push edi
  push esi
  pushf
  cld
  mov edi, dword ptr s
  add edi, 4
  mov esi, dword ptr b
  mov eax, dword ptr x
  sub eax, dword ptr [esi+0ch]
  mov ebx, dword ptr [edi+8]
  cmp eax, dword ptr [edi+8]
  jg J_95
  add eax, dword ptr [esi+4]
  dec eax
  cmp eax, dword ptr [edi]
  jl J_95
  mov eax, dword ptr y
  sub eax, dword ptr [esi+010h]
  cmp eax, dword ptr [edi+0ch]
  jg J_95
  add eax, dword ptr [esi+8]
  dec eax
  cmp eax, dword ptr [edi+4]
  jge J_9f
J_95:
  mov eax, 1
  jmp J_506
J_9f:
  mov eax, dword ptr [esi+8]
  mov dword ptr sh, eax
  mov eax, dword ptr [esi+4]
  mov dword ptr sw, eax
  xor eax, eax
  mov dword ptr cly, eax
  mov dword ptr clx, eax
  mov dword ptr clip, eax
  mov eax, dword ptr y
  mov ebx, dword ptr [esi+010h]
  sub eax, ebx
  mov ebx, dword ptr [edi+4]
  cmp eax, ebx
  jge J_cd
  sub ebx, eax
  mov dword ptr cly, ebx
  sub dword ptr sh, ebx
J_cd:
  mov ebx, dword ptr [esi+8]
  add eax, ebx
  dec eax
  mov ebx, dword ptr [edi+0ch]
  cmp eax, ebx
  jle J_df
  sub eax, ebx
  sub dword ptr sh, eax
J_df:
  mov eax, dword ptr x
  mov ebx, dword ptr [esi+0ch]
  sub eax, ebx
  mov ebx, dword ptr [edi]
  cmp eax, ebx
  jge J_f9
  sub ebx, eax
  mov dword ptr clx, ebx
  sub dword ptr sw, ebx
  or dword ptr clip, 1
J_f9:
  mov ebx, dword ptr [esi+4]
  add eax, ebx
  dec eax
  mov ebx, dword ptr [edi+8]
  cmp eax, ebx
  jle J_10f
  sub eax, ebx
  sub dword ptr sw, eax
  or dword ptr clip, 2
J_10f:
  mov eax, dword ptr [esi]
  test eax, 020000000h
  jne J_15e
  mov eax, dword ptr clip
  or eax, eax
  je J_124
  jmp J_2c5
J_124:
  mov ecx, dword ptr y
  sub ecx, dword ptr [esi+010h]
  add ecx, dword ptr cly
  mov eax, ecx
  shl ecx, 2
  mov ebx, dword ptr g_w_5E20E0
  mov dword ptr pitch, ebx
  imul eax, ebx
  add eax, dword ptr x
  sub eax, dword ptr [esi+0ch]
  add eax, dword ptr g_p_5E20E0
  mov edi, eax
  mov eax, dword ptr [esi]
  test eax, 010000000h
  jne J_258
  jmp J_20d
J_15e:
  mov ecx, dword ptr y
  sub ecx, dword ptr [esi+010h]
  add ecx, dword ptr cly
  mov eax, ecx
  shl ecx, 2
  mov ebx, dword ptr g_w_5E20E0
  mov dword ptr pitch, ebx
  imul eax, ebx
  add eax, dword ptr x
  sub eax, dword ptr [esi+0ch]
  add eax, dword ptr g_p_5E20E0
  mov edi, eax
  mov ebx, esi
  add ebx, 014h
  mov ecx, dword ptr cly
  shl ecx, 2
  add ebx, ecx
  mov edx, dword ptr sh
  xor ecx, ecx
  mov eax, dword ptr [esi]
  test eax, 040000000h
  jne J_1dc
J_1a1:
  mov eax, dword ptr sw
  mov esi, dword ptr [ebx]
  add esi, dword ptr b
  add esi, dword ptr clx
  cmp edi, dword ptr g_p_5E20E0
  jge J_1ba
  mov edi, dword ptr g_p_5E20E0
J_1ba:
  add ebx, 4
  push edi
  push edx
J_1bf:
  mov dl, byte ptr [esi]
  inc esi
  cmp dl, 0feh
  je J_1c9
  mov byte ptr [edi], dl
J_1c9:
  inc edi
  dec eax
  jne J_1bf
  pop edx
  pop edi
  add edi, dword ptr pitch
  dec edx
  jne J_1a1
  xor eax, eax
  jmp J_506
J_1dc:
  mov eax, dword ptr sw
  mov esi, dword ptr [ebx]
  add esi, dword ptr b
  add esi, dword ptr clx
  add ebx, 4
  push edi
  push edx
  mov edx, dword ptr sw
  mov ecx, dword ptr sw
  shr ecx, 2
  rep movsd
  mov ecx, edx
  and ecx, 3
  rep movsb
  pop edx
  pop edi
  add edi, dword ptr pitch
  dec edx
  jne J_1dc
  xor eax, eax
  jmp J_506
J_20d:
  mov ebx, esi
  add ebx, 014h
  mov ecx, dword ptr cly
  shl ecx, 2
  add ebx, ecx
  mov edx, dword ptr sh
  xor ecx, ecx
J_21f:
  mov eax, dword ptr sw
  mov esi, dword ptr [ebx]
  add esi, ebx
  add ebx, 4
  push edi
  push edx
J_22b:
  mov cl, byte ptr [esi]
  inc esi
  sub eax, ecx
  je J_249
  add edi, ecx
  mov cl, byte ptr [esi]
  mov edx, ecx
  inc esi
  shr cl, 2
  rep movsd
  mov cl, dl
  and cl, 3
  rep movsb
  sub eax, edx
  jne J_22b
J_249:
  pop edx
  pop edi
  add edi, dword ptr pitch
  dec edx
  jne J_21f
  xor eax, eax
  jmp J_506
J_258:
  mov ebx, esi
  add ebx, 014h
  mov ecx, dword ptr cly
  shl ecx, 2
  add ebx, ecx
  mov edx, dword ptr sh
  xor ecx, ecx
J_26a:
  mov eax, dword ptr sw
  mov esi, dword ptr [ebx]
  add esi, ebx
  add ebx, 4
  push edi
  push edx
J_276:
  mov cl, byte ptr [esi]
  inc esi
  sub eax, ecx
  je J_2b6
  add edi, ecx
  mov cl, byte ptr [esi]
  inc esi
  shr cl, 1
  jae J_2a4
  push eax
  mov edx, ecx
  mov al, byte ptr [esi]
  inc esi
  mov ah, al
  push ax
  shl eax, 010h
  pop ax
  shr cl, 2
  rep stosd
  mov cl, dl
  and cl, 3
  rep stosb
  pop eax
  jmp J_2b2
J_2a4:
  mov edx, ecx
  shr cl, 2
  rep movsd
  mov cl, dl
  and cl, 3
  rep movsb
J_2b2:
  sub eax, edx
  jne J_276
J_2b6:
  pop edx
  pop edi
  add edi, dword ptr pitch
  dec edx
  jne J_26a
  xor eax, eax
  jmp J_506
J_2c5:
  mov ecx, dword ptr y
  sub ecx, dword ptr [esi+010h]
  add ecx, dword ptr cly
  mov eax, ecx
  shl ecx, 2
  xor ebx, ebx
  mov ebx, dword ptr g_w_5E20E0
  mov dword ptr pitch, ebx
  imul eax, ebx
  add eax, dword ptr x
  sub eax, dword ptr [esi+0ch]
  add eax, dword ptr g_p_5E20E0
  mov edi, eax
  mov ebx, esi
  add ebx, 014h
  mov ecx, dword ptr cly
  shl ecx, 2
  add ebx, ecx
  mov edx, dword ptr sh
  mov ecx, dword ptr [esi]
  test ecx, 010000000h
  je J_30e
  jmp J_3d7
J_30e:
  mov ecx, dword ptr clip
  cmp ecx, 1
  jne J_318
  jmp J_31f
J_318:
  cmp ecx, 2
  jne J_31f
  jmp J_394
J_31f:
  xor ecx, ecx
J_321:
  mov eax, dword ptr sw
  mov esi, dword ptr [ebx]
  add esi, ebx
  add ebx, 4
  push edi
  push edx
  push ebx
  mov edx, dword ptr clx
  add edi, edx
J_333:
  mov cl, byte ptr [esi]
  inc esi
  sub edx, ecx
  je J_369
  jl J_353
  mov cl, byte ptr [esi]
  inc esi
  add esi, ecx
  sub edx, ecx
  je J_35a
  jb J_349
  jmp J_333
J_349:
  sub esi, ecx
  add edx, ecx
  sub ecx, edx
  add esi, edx
  jmp J_36c
J_353:
  not edx
  inc edx
  mov ecx, edx
  jmp J_35d
J_35a:
  mov cl, byte ptr [esi]
  inc esi
J_35d:
  cmp eax, ecx
  jg J_363
  mov ecx, eax
J_363:
  sub eax, ecx
  je J_384
  add edi, ecx
J_369:
  mov cl, byte ptr [esi]
  inc esi
J_36c:
  cmp eax, ecx
  jg J_372
  mov ecx, eax
J_372:
  mov edx, ecx
  shr ecx, 2
  rep movsd
  mov ecx, edx
  and ecx, 3
  rep movsb
  sub eax, edx
  jne J_35a
J_384:
  pop ebx
  pop edx
  pop edi
  add edi, dword ptr pitch
  dec edx
  jne J_321
  xor eax, eax
  jmp J_506
J_394:
  xor ecx, ecx
J_396:
  mov eax, dword ptr sw
  mov esi, dword ptr [ebx]
  add esi, ebx
  add ebx, 4
  push edi
  push edx
  push ebx
J_3a3:
  mov cl, byte ptr [esi]
  inc esi
  sub eax, ecx
  jle J_3c7
  add edi, ecx
  mov cl, byte ptr [esi]
  inc esi
  cmp eax, ecx
  jg J_3b5
  mov ecx, eax
J_3b5:
  mov edx, ecx
  shr ecx, 2
  rep movsd
  mov ecx, edx
  and ecx, 3
  rep movsb
  sub eax, edx
  jne J_3a3
J_3c7:
  pop ebx
  pop edx
  pop edi
  add edi, dword ptr pitch
  dec edx
  jne J_396
  xor eax, eax
  jmp J_506
J_3d7:
  mov ecx, dword ptr clip
  cmp ecx, 1
  jne J_3e1
  jmp J_3eb
J_3e1:
  cmp ecx, 2
  jne J_3eb
  jmp J_49e
J_3eb:
  xor ecx, ecx
J_3ed:
  mov eax, dword ptr sw
  mov esi, dword ptr [ebx]
  add esi, ebx
  add ebx, 4
  push edi
  push edx
  push ebx
  mov edx, dword ptr clx
  add edi, edx
J_3ff:
  mov cl, byte ptr [esi]
  inc esi
  sub edx, ecx
  je J_449
  jl J_433
  mov cl, byte ptr [esi]
  mov ebx, ecx
  inc esi
  inc esi
  shr ecx, 1
  jb J_415
  dec esi
  add esi, ecx
J_415:
  sub edx, ecx
  je J_43a
  jb J_41d
  jmp J_3ff
J_41d:
  dec esi
  shr ebx, 1
  jb J_42d
  inc esi
  sub esi, ecx
  add edx, ecx
  sub ecx, edx
  add esi, edx
  jmp J_474
J_42d:
  add edx, ecx
  sub ecx, edx
  jmp J_450
J_433:
  not edx
  inc edx
  mov ecx, edx
  jmp J_43d
J_43a:
  mov cl, byte ptr [esi]
  inc esi
J_43d:
  cmp eax, ecx
  jg J_443
  mov ecx, eax
J_443:
  sub eax, ecx
  je J_48c
  add edi, ecx
J_449:
  mov cl, byte ptr [esi]
  inc esi
  shr ecx, 1
  jae J_474
J_450:
  cmp eax, ecx
  jg J_456
  mov ecx, eax
J_456:
  push eax
  mov al, byte ptr [esi]
  inc esi
  mov ah, al
  push ax
  shl eax, 010h
  pop ax
  mov edx, ecx
  shr ecx, 2
  rep stosd
  mov ecx, edx
  and ecx, 3
  rep stosb
  pop eax
  jmp J_488
J_474:
  cmp eax, ecx
  jg J_47a
  mov ecx, eax
J_47a:
  mov edx, ecx
  shr ecx, 2
  rep movsd
  mov ecx, edx
  and ecx, 3
  rep movsb
J_488:
  sub eax, edx
  jne J_43a
J_48c:
  pop ebx
  pop edx
  pop edi
  add edi, dword ptr pitch
  dec edx
  je J_49a
  jmp J_3ed
J_49a:
  xor eax, eax
  jmp J_506
J_49e:
  xor ecx, ecx
J_4a0:
  mov eax, dword ptr sw
  mov esi, dword ptr [ebx]
  add esi, ebx
  add ebx, 4
  push edi
  push edx
  push ebx
J_4ad:
  mov cl, byte ptr [esi]
  inc esi
  sub eax, ecx
  jle J_4f9
  add edi, ecx
  mov cl, byte ptr [esi]
  inc esi
  shr ecx, 1
  jae J_4e1
  cmp eax, ecx
  jg J_4c3
  mov ecx, eax
J_4c3:
  push eax
  mov al, byte ptr [esi]
  inc esi
  mov ah, al
  push ax
  shl eax, 010h
  pop ax
  mov edx, ecx
  shr ecx, 2
  rep stosd
  mov ecx, edx
  and ecx, 3
  rep stosb
  pop eax
  jmp J_4f5
J_4e1:
  cmp eax, ecx
  jg J_4e7
  mov ecx, eax
J_4e7:
  mov edx, ecx
  shr ecx, 2
  rep movsd
  mov ecx, edx
  and ecx, 3
  rep movsb
J_4f5:
  sub eax, edx
  jne J_4ad
J_4f9:
  pop ebx
  pop edx
  pop edi
  add edi, dword ptr pitch
  dec edx
  jne J_4a0
  xor eax, eax
  jmp J_506
J_506:
  popf
  pop esi
  pop edi
  mov dword ptr rv, eax
    }
    return rv;
}
// 5E20E0 Surface::DrawSprite: Draws a run-length coded sprite with its origin at a place, cut to the clip rectangle.
int Surface_754348::DrawSprite(Bm_5E2BA0 *b, int x, int y)
{
    if (bytespp == 2) {
        if (b->fl & 0x400) return DrawSprite16From16(b, x, y);
        return DrawSprite16From8(b, x, y);
    }
    return blit_5E20E0(this, b, x, y);
}
