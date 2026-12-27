// vc5flags: /Oa
/* Pk_O3h: fun_005e2600 (O3h_sonnet) */
// asm-functions: 005E2600
/* counted as assembly: C++ around long inline asm (asm-functions marker needed: 005E2600) */
#define BLIT_754348
#include "render/Surface_754348.h"
struct Bm_5E2BA0 { int fl, w, h, ox, oy; int row[1]; };
extern int g_w_5E2600, g_bpp_5E2600;
extern unsigned char *g_p_5E2600;
static inline int blit_5E2600(Surface_754348 *s, Bm_5E2BA0 *b, int x, int y)
{
    int pitch, clip, clx, cly, sw, sh, rv;
    unsigned short *pt = (unsigned short *)s->tbl;
    g_w_5E2600 = s->w * 2;
    g_p_5E2600 = s->pix;
    g_bpp_5E2600 = s->bytespp;
    __asm {
  push edi
  push esi
  pushf
  cld
  mov edi,dword ptr s
  add edi,4
  mov esi,dword ptr b
  mov eax,dword ptr x
  sub eax,dword ptr [esi+0ch]
  mov ebx,dword ptr [edi+8]
  cmp eax,dword ptr [edi+8]
  jg J_8a
  add eax,dword ptr [esi+4]
  dec eax
  cmp eax,dword ptr [edi]
  jl J_8a
  mov eax,dword ptr y
  sub eax,dword ptr [esi+010h]
  cmp eax,dword ptr [edi+0ch]
  jg J_8a
  add eax,dword ptr [esi+8]
  dec eax
  cmp eax,dword ptr [edi+4]
  jge J_94
J_8a:
  mov eax,1
  jmp J_584
J_94:
  mov eax,dword ptr [esi+8]
  mov dword ptr sh,eax
  mov eax,dword ptr [esi+4]
  mov dword ptr sw,eax
  xor eax,eax
  mov dword ptr cly,eax
  mov dword ptr clx,eax
  mov dword ptr clip,eax
  mov eax,dword ptr y
  mov ebx,dword ptr [esi+010h]
  sub eax,ebx
  mov ebx,dword ptr [edi+4]
  cmp eax,ebx
  jge J_c2
  sub ebx,eax
  mov dword ptr cly,ebx
  sub dword ptr sh,ebx
J_c2:
  mov ebx,dword ptr [esi+8]
  add eax,ebx
  dec eax
  mov ebx,dword ptr [edi+0ch]
  cmp eax,ebx
  jle J_d4
  sub eax,ebx
  sub dword ptr sh,eax
J_d4:
  mov eax,dword ptr x
  mov ebx,dword ptr [esi+0ch]
  sub eax,ebx
  mov ebx,dword ptr [edi]
  cmp eax,ebx
  jge J_ee
  sub ebx,eax
  mov dword ptr clx,ebx
  sub dword ptr sw,ebx
  or dword ptr clip,1
J_ee:
  mov ebx,dword ptr [esi+4]
  add eax,ebx
  dec eax
  mov ebx,dword ptr [edi+8]
  cmp eax,ebx
  jle J_104
  sub eax,ebx
  sub dword ptr sw,eax
  or dword ptr clip,2
J_104:
  mov eax,dword ptr [esi]
  test eax,020000000h
  jne J_159
  mov eax,dword ptr clip
  or eax,eax
  je J_119
  jmp J_2f0
J_119:
  mov ecx,dword ptr y
  sub ecx,dword ptr [esi+010h]
  add ecx,dword ptr cly
  mov eax,ecx
  shl ecx,2
  mov ebx,dword ptr g_w_5E2600
  mov dword ptr pitch,ebx
  imul eax,ebx
  add eax,dword ptr x
  add eax,dword ptr x
  sub eax,dword ptr [esi+0ch]
  sub eax,dword ptr [esi+0ch]
  add eax,dword ptr g_p_5E2600
  mov edi,eax
  mov eax,dword ptr [esi]
  test eax,010000000h
  jne J_26e
  jmp J_215
J_159:
  mov ecx,dword ptr y
  sub ecx,dword ptr [esi+010h]
  add ecx,dword ptr cly
  mov eax,ecx
  shl ecx,2
  mov ebx,dword ptr g_w_5E2600
  mov dword ptr pitch,ebx
  imul eax,ebx
  add eax,dword ptr x
  add eax,dword ptr x
  sub eax,dword ptr [esi+0ch]
  sub eax,dword ptr [esi+0ch]
  add eax,dword ptr g_p_5E2600
  mov edi,eax
  mov ebx,esi
  add ebx,014h
  mov ecx,dword ptr cly
  shl ecx,2
  add ebx,ecx
  mov edx,dword ptr sh
  xor ecx,ecx
  mov eax,dword ptr [esi]
  test eax,040000000h
  jne J_1dd
J_1a2:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,dword ptr b
  add esi,dword ptr clx
  add ebx,4
  push edi
  push edx
  push ebx
  mov ebx,dword ptr pt
J_1b6:
  xor edx,edx
  mov dl,byte ptr [esi]
  inc esi
  cmp dl,0feh
  je J_1c7
  mov dx,word ptr [ebx+edx*2]
  mov word ptr [edi],dx
J_1c7:
  add edi,2
  dec eax
  jne J_1b6
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_1a2
  xor eax,eax
  jmp J_584
J_1dd:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,dword ptr b
  add esi,dword ptr clx
  add ebx,4
  push edi
  push edx
  push eax
  mov ecx,dword ptr sw
  mov edx,dword ptr pt
  cmp ecx,0
  je J_205
J_1f9:
  xor eax,eax
  lodsb
  mov ax,word ptr [edx+eax*2]
  stosw
  dec ecx
  jne J_1f9
J_205:
  pop eax
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_1dd
  xor eax,eax
  jmp J_584
J_215:
  mov ebx,esi
  add ebx,014h
  mov ecx,dword ptr cly
  shl ecx,2
  add ebx,ecx
  mov edx,dword ptr sh
  xor ecx,ecx
J_227:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
J_233:
  mov cl,byte ptr [esi]
  inc esi
  sub eax,ecx
  je J_25f
  add edi,ecx
  add edi,ecx
  mov cl,byte ptr [esi]
  mov edx,ecx
  inc esi
  push edx
  push eax
  mov edx,dword ptr pt
  cmp ecx,0
  je J_259
J_24d:
  xor eax,eax
  lodsb
  mov ax,word ptr [edx+eax*2]
  stosw
  dec ecx
  jne J_24d
J_259:
  pop eax
  pop edx
  sub eax,edx
  jne J_233
J_25f:
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_227
  xor eax,eax
  jmp J_584
J_26e:
  mov ebx,esi
  add ebx,014h
  mov ecx,dword ptr cly
  shl ecx,2
  add ebx,ecx
  mov edx,dword ptr sh
  xor ecx,ecx
J_280:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
J_28c:
  mov cl,byte ptr [esi]
  inc esi
  sub eax,ecx
  je J_2e1
  add edi,ecx
  add edi,ecx
  mov cl,byte ptr [esi]
  inc esi
  shr cl,1
  jae J_2c3
  push eax
  mov edx,ecx
  xor eax,eax
  mov al,byte ptr [esi]
  inc esi
  mov eax,dword ptr pt[eax*2]
  push ax
  shl eax,010h
  pop ax
  shr cl,1
  rep stosd
  mov cl,dl
  and cl,3
  rep stosw
  pop eax
  jmp J_2dd
J_2c3:
  mov edx,ecx
  push edx
  push eax
  mov edx,dword ptr pt
  cmp ecx,0
  je J_2db
J_2cf:
  xor eax,eax
  lodsb
  mov ax,word ptr [edx+eax*2]
  stosw
  dec ecx
  jne J_2cf
J_2db:
  pop eax
  pop edx
J_2dd:
  sub eax,edx
  jne J_28c
J_2e1:
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_280
  xor eax,eax
  jmp J_584
J_2f0:
  mov ecx,dword ptr y
  sub ecx,dword ptr [esi+010h]
  add ecx,dword ptr cly
  mov eax,ecx
  shl ecx,2
  xor ebx,ebx
  mov ebx,dword ptr g_w_5E2600
  mov dword ptr pitch,ebx
  imul eax,ebx
  add eax,dword ptr x
  add eax,dword ptr x
  sub eax,dword ptr [esi+0ch]
  sub eax,dword ptr [esi+0ch]
  add eax,dword ptr g_p_5E2600
  mov edi,eax
  mov ebx,esi
  add ebx,014h
  mov ecx,dword ptr cly
  shl ecx,2
  add ebx,ecx
  mov edx,dword ptr sh
  mov ecx,dword ptr [esi]
  test ecx,010000000h
  je J_33f
  jmp J_429
J_33f:
  mov ecx,dword ptr clip
  cmp ecx,1
  jne J_349
  jmp J_353
J_349:
  cmp ecx,2
  jne J_353
  jmp J_3d8
J_353:
  xor ecx,ecx
J_355:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
  push ebx
  mov edx,dword ptr clx
  add edi,edx
  add edi,edx
J_369:
  mov cl,byte ptr [esi]
  inc esi
  sub edx,ecx
  je J_3a1
  jl J_389
  mov cl,byte ptr [esi]
  inc esi
  add esi,ecx
  sub edx,ecx
  je J_390
  jb J_37f
  jmp J_369
J_37f:
  sub esi,ecx
  add edx,ecx
  sub ecx,edx
  add esi,edx
  jmp J_3a4
J_389:
  not edx
  inc edx
  mov ecx,edx
  jmp J_393
J_390:
  mov cl,byte ptr [esi]
  inc esi
J_393:
  cmp eax,ecx
  jg J_399
  mov ecx,eax
J_399:
  sub eax,ecx
  je J_3c8
  add edi,ecx
  add edi,ecx
J_3a1:
  mov cl,byte ptr [esi]
  inc esi
J_3a4:
  cmp eax,ecx
  jg J_3aa
  mov ecx,eax
J_3aa:
  mov edx,ecx
  push edx
  push eax
  mov edx,dword ptr pt
  cmp ecx,0
  je J_3c2
J_3b6:
  xor eax,eax
  lodsb
  mov ax,word ptr [edx+eax*2]
  stosw
  dec ecx
  jne J_3b6
J_3c2:
  pop eax
  pop edx
  sub eax,edx
  jne J_390
J_3c8:
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_355
  xor eax,eax
  jmp J_584
J_3d8:
  xor ecx,ecx
J_3da:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
  push ebx
J_3e7:
  mov cl,byte ptr [esi]
  inc esi
  sub eax,ecx
  jle J_419
  add edi,ecx
  add edi,ecx
  mov cl,byte ptr [esi]
  inc esi
  cmp eax,ecx
  jg J_3fb
  mov ecx,eax
J_3fb:
  mov edx,ecx
  push edx
  push eax
  mov edx,dword ptr pt
  cmp ecx,0
  je J_413
J_407:
  xor eax,eax
  lodsb
  mov ax,word ptr [edx+eax*2]
  stosw
  dec ecx
  jne J_407
J_413:
  pop eax
  pop edx
  sub eax,edx
  jne J_3e7
J_419:
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_3da
  xor eax,eax
  jmp J_584
J_429:
  mov ecx,dword ptr clip
  cmp ecx,1
  jne J_433
  jmp J_43d
J_433:
  cmp ecx,2
  jne J_43d
  jmp J_507
J_43d:
  xor ecx,ecx
J_43f:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
  push ebx
  mov edx,dword ptr clx
  add edi,edx
  add edi,edx
J_453:
  mov cl,byte ptr [esi]
  inc esi
  sub edx,ecx
  je J_49f
  jl J_487
  mov cl,byte ptr [esi]
  mov ebx,ecx
  inc esi
  inc esi
  shr ecx,1
  jb J_469
  dec esi
  add esi,ecx
J_469:
  sub edx,ecx
  je J_48e
  jb J_471
  jmp J_453
J_471:
  dec esi
  shr ebx,1
  jb J_481
  inc esi
  sub esi,ecx
  add edx,ecx
  sub ecx,edx
  add esi,edx
  jmp J_4d1
J_481:
  add edx,ecx
  sub ecx,edx
  jmp J_4a6
J_487:
  not edx
  inc edx
  mov ecx,edx
  jmp J_491
J_48e:
  mov cl,byte ptr [esi]
  inc esi
J_491:
  cmp eax,ecx
  jg J_497
  mov ecx,eax
J_497:
  sub eax,ecx
  je J_4f5
  add edi,ecx
  add edi,ecx
J_49f:
  mov cl,byte ptr [esi]
  inc esi
  shr ecx,1
  jae J_4d1
J_4a6:
  cmp eax,ecx
  jg J_4ac
  mov ecx,eax
J_4ac:
  push eax
  xor eax,eax
  mov al,byte ptr [esi]
  mov eax,dword ptr pt[eax*2]
  inc esi
  push ax
  shl eax,010h
  pop ax
  mov edx,ecx
  shr ecx,1
  rep stosd
  mov ecx,edx
  and ecx,3
  rep stosw
  pop eax
  jmp J_4f1
J_4d1:
  cmp eax,ecx
  jg J_4d7
  mov ecx,eax
J_4d7:
  mov edx,ecx
  push edx
  push eax
  mov edx,dword ptr pt
  cmp ecx,0
  je J_4ef
J_4e3:
  xor eax,eax
  lodsb
  mov ax,word ptr [edx+eax*2]
  stosw
  dec ecx
  jne J_4e3
J_4ef:
  pop eax
  pop edx
J_4f1:
  sub eax,edx
  jne J_48e
J_4f5:
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  je J_503
  jmp J_43f
J_503:
  xor eax,eax
  jmp J_584
J_507:
  xor ecx,ecx
J_509:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
  push ebx
J_516:
  mov cl,byte ptr [esi]
  inc esi
  sub eax,ecx
  jle J_577
  add edi,ecx
  add edi,ecx
  mov cl,byte ptr [esi]
  inc esi
  shr ecx,1
  jae J_553
  cmp eax,ecx
  jg J_52e
  mov ecx,eax
J_52e:
  push eax
  xor eax,eax
  mov al,byte ptr [esi]
  inc esi
  mov eax,dword ptr pt[eax*2]
  push ax
  shl eax,010h
  pop ax
  mov edx,ecx
  shr ecx,1
  rep stosd
  mov ecx,edx
  and ecx,3
  rep stosw
  pop eax
  jmp J_573
J_553:
  cmp eax,ecx
  jg J_559
  mov ecx,eax
J_559:
  mov edx,ecx
  push edx
  push eax
  mov edx,dword ptr pt
  cmp ecx,0
  je J_571
J_565:
  xor eax,eax
  lodsb
  mov ax,word ptr [edx+eax*2]
  stosw
  dec ecx
  jne J_565
J_571:
  pop eax
  pop edx
J_573:
  sub eax,edx
  jne J_516
J_577:
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_509
  xor eax,eax
  jmp J_584
J_584:
  popf
  pop esi
  pop edi
  mov dword ptr rv,eax
    }
    return rv;
}
// 5E2600 Surface::DrawSprite16From8: Draws an 8-bit sprite in a 16-bit picture through the color table.
int Surface_754348::DrawSprite16From8(Bm_5E2BA0 *b, int x, int y)
{
    if (b->fl & 0x400) return DrawSprite16From16(b, x, y);
    return blit_5E2600(this, b, x, y);
}
