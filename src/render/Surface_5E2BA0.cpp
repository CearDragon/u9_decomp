// vc5flags: /Oa


/* Pk_O3h: fun_005e2ba0 (O3h_sonnet) */
// asm-functions: 005E2BA0
/* counted as assembly: C++ around long inline asm (asm-functions marker needed: 005E2BA0) */
#define BLIT_754348
#include "render/Surface_754348.h"
struct Bm_5E2BA0 { int fl, w, h, ox, oy; int row[1]; };
extern int g_w_5E2BA0;
extern unsigned char *g_p_5E2BA0;
static inline int blit_5E2BA0(Surface_754348 *s, Bm_5E2BA0 *b, int x, int y, int key)
{
    int pitch, clip, clx, cly, sw, sh, rv;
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
  jg J_65
  add eax,dword ptr [esi+4]
  dec eax
  cmp eax,dword ptr [edi]
  jl J_65
  mov eax,dword ptr y
  sub eax,dword ptr [esi+010h]
  cmp eax,dword ptr [edi+0ch]
  jg J_65
  add eax,dword ptr [esi+8]
  dec eax
  cmp eax,dword ptr [edi+4]
  jge J_6f
J_65:
  mov eax,1
  jmp J_566
J_6f:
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
  jge J_9d
  sub ebx,eax
  mov dword ptr cly,ebx
  sub dword ptr sh,ebx
J_9d:
  mov ebx,dword ptr [esi+8]
  add eax,ebx
  dec eax
  mov ebx,dword ptr [edi+0ch]
  cmp eax,ebx
  jle J_af
  sub eax,ebx
  sub dword ptr sh,eax
J_af:
  mov eax,dword ptr x
  mov ebx,dword ptr [esi+0ch]
  sub eax,ebx
  mov ebx,dword ptr [edi]
  cmp eax,ebx
  jge J_c9
  sub ebx,eax
  mov dword ptr clx,ebx
  sub dword ptr sw,ebx
  or dword ptr clip,1
J_c9:
  mov ebx,dword ptr [esi+4]
  add eax,ebx
  dec eax
  mov ebx,dword ptr [edi+8]
  cmp eax,ebx
  jle J_df
  sub eax,ebx
  sub dword ptr sw,eax
  or dword ptr clip,2
J_df:
  mov eax,dword ptr [esi]
  test eax,020000000h
  jne J_134
  mov eax,dword ptr clip
  or eax,eax
  je J_f4
  jmp J_2c6
J_f4:
  mov ecx,dword ptr y
  sub ecx,dword ptr [esi+010h]
  add ecx,dword ptr cly
  mov eax,ecx
  shl ecx,2
  mov ebx,dword ptr g_w_5E2BA0
  mov dword ptr pitch,ebx
  imul eax,ebx
  add eax,dword ptr x
  add eax,dword ptr x
  sub eax,dword ptr [esi+0ch]
  sub eax,dword ptr [esi+0ch]
  add eax,dword ptr g_p_5E2BA0
  mov edi,eax
  mov eax,dword ptr [esi]
  test eax,010000000h
  jne J_248
  jmp J_1ef
J_134:
  mov ecx,dword ptr y
  sub ecx,dword ptr [esi+010h]
  add ecx,dword ptr cly
  mov eax,ecx
  shl ecx,2
  mov ebx,dword ptr g_w_5E2BA0
  mov dword ptr pitch,ebx
  imul eax,ebx
  add eax,dword ptr x
  add eax,dword ptr x
  sub eax,dword ptr [esi+0ch]
  sub eax,dword ptr [esi+0ch]
  add eax,dword ptr g_p_5E2BA0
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
  jne J_1b4
J_17d:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,dword ptr b
  add esi,dword ptr clx
  add esi,dword ptr clx
  add ebx,4
  push edi
  push edx
J_190:
  mov dx,word ptr [esi]
  add esi,2
  cmp dx,word ptr key
  je J_19f
  mov word ptr [edi],dx
J_19f:
  add edi,2
  dec eax
  jne J_190
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_17d
  xor eax,eax
  jmp J_566
J_1b4:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,dword ptr b
  add esi,dword ptr clx
  add esi,dword ptr clx
  add ebx,4
  push edi
  push edx
  push eax
  mov ecx,dword ptr sw
  cmp ecx,0
  je J_1df
J_1d0:
  mov ax,word ptr [esi]
  mov word ptr [edi],ax
  add esi,2
  add edi,2
  dec ecx
  jne J_1d0
J_1df:
  pop eax
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_1b4
  xor eax,eax
  jmp J_566
J_1ef:
  mov ebx,esi
  add ebx,014h
  mov ecx,dword ptr cly
  shl ecx,2
  add ebx,ecx
  mov edx,dword ptr sh
  xor ecx,ecx
J_201:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
J_20d:
  mov cl,byte ptr [esi]
  inc esi
  sub eax,ecx
  je J_239
  add edi,ecx
  add edi,ecx
  mov cl,byte ptr [esi]
  mov edx,ecx
  inc esi
  push edx
  push eax
  cmp ecx,0
  je J_233
J_224:
  mov ax,word ptr [esi]
  mov word ptr [edi],ax
  add esi,2
  add edi,2
  dec ecx
  jne J_224
J_233:
  pop eax
  pop edx
  sub eax,edx
  jne J_20d
J_239:
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_201
  xor eax,eax
  jmp J_566
J_248:
  mov ebx,esi
  add ebx,014h
  mov ecx,dword ptr cly
  shl ecx,2
  add ebx,ecx
  mov edx,dword ptr sh
  xor ecx,ecx
J_25a:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
J_266:
  mov cl,byte ptr [esi]
  inc esi
  sub eax,ecx
  je J_2b7
  add edi,ecx
  add edi,ecx
  mov cl,byte ptr [esi]
  inc esi
  shr cl,1
  jae J_299
  push eax
  mov edx,ecx
  xor eax,eax
  mov ax,word ptr [esi]
  add esi,2
  push ax
  shl eax,010h
  pop ax
  shr cl,1
  rep stosd
  mov cl,dl
  and cl,3
  rep stosw
  pop eax
  jmp J_2b3
J_299:
  mov edx,ecx
  push edx
  push eax
  cmp ecx,0
  je J_2b1
J_2a2:
  mov ax,word ptr [esi]
  mov word ptr [edi],ax
  add esi,2
  add edi,2
  dec ecx
  jne J_2a2
J_2b1:
  pop eax
  pop edx
J_2b3:
  sub eax,edx
  jne J_266
J_2b7:
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_25a
  xor eax,eax
  jmp J_566
J_2c6:
  mov ecx,dword ptr y
  sub ecx,dword ptr [esi+010h]
  add ecx,dword ptr cly
  mov eax,ecx
  shl ecx,2
  xor ebx,ebx
  mov ebx,dword ptr g_w_5E2BA0
  mov dword ptr pitch,ebx
  imul eax,ebx
  add eax,dword ptr x
  add eax,dword ptr x
  sub eax,dword ptr [esi+0ch]
  sub eax,dword ptr [esi+0ch]
  add eax,dword ptr g_p_5E2BA0
  mov edi,eax
  mov ebx,esi
  add ebx,014h
  mov ecx,dword ptr cly
  shl ecx,2
  add ebx,ecx
  mov edx,dword ptr sh
  mov ecx,dword ptr [esi]
  test ecx,010000000h
  je J_315
  jmp J_409
J_315:
  mov ecx,dword ptr clip
  cmp ecx,1
  jne J_31f
  jmp J_329
J_31f:
  cmp ecx,2
  jne J_329
  jmp J_3b8
J_329:
  xor ecx,ecx
J_32b:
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
J_33f:
  mov cl,byte ptr [esi]
  inc esi
  sub edx,ecx
  je J_37d
  jl J_365
  mov cl,byte ptr [esi]
  inc esi
  add esi,ecx
  add esi,ecx
  sub edx,ecx
  je J_36c
  jb J_357
  jmp J_33f
J_357:
  sub esi,ecx
  sub esi,ecx
  add edx,ecx
  sub ecx,edx
  add esi,edx
  add esi,edx
  jmp J_380
J_365:
  not edx
  inc edx
  mov ecx,edx
  jmp J_36f
J_36c:
  mov cl,byte ptr [esi]
  inc esi
J_36f:
  cmp eax,ecx
  jg J_375
  mov ecx,eax
J_375:
  sub eax,ecx
  je J_3a4
  add edi,ecx
  add edi,ecx
J_37d:
  mov cl,byte ptr [esi]
  inc esi
J_380:
  cmp eax,ecx
  jg J_386
  mov ecx,eax
J_386:
  mov edx,ecx
  push edx
  push eax
  cmp ecx,0
  je J_39e
J_38f:
  mov ax,word ptr [esi]
  mov word ptr [edi],ax
  add esi,2
  add edi,2
  dec ecx
  jne J_38f
J_39e:
  pop eax
  pop edx
  sub eax,edx
  jne J_36c
J_3a4:
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_32b
  xor eax,eax
  jmp J_566
J_3b8:
  xor ecx,ecx
J_3ba:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
  push ebx
J_3c7:
  mov cl,byte ptr [esi]
  inc esi
  sub eax,ecx
  jle J_3f9
  add edi,ecx
  add edi,ecx
  mov cl,byte ptr [esi]
  inc esi
  cmp eax,ecx
  jg J_3db
  mov ecx,eax
J_3db:
  mov edx,ecx
  push edx
  push eax
  cmp ecx,0
  je J_3f3
J_3e4:
  mov ax,word ptr [esi]
  mov word ptr [edi],ax
  add esi,2
  add edi,2
  dec ecx
  jne J_3e4
J_3f3:
  pop eax
  pop edx
  sub eax,edx
  jne J_3c7
J_3f9:
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_3ba
  xor eax,eax
  jmp J_566
J_409:
  mov ecx,dword ptr clip
  cmp ecx,1
  jne J_413
  jmp J_41d
J_413:
  cmp ecx,2
  jne J_41d
  jmp J_4ef
J_41d:
  xor ecx,ecx
J_41f:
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
J_433:
  mov cl,byte ptr [esi]
  inc esi
  sub edx,ecx
  je J_48d
  jl J_475
  mov cl,byte ptr [esi]
  mov ebx,ecx
  inc esi
  add esi,2
  shr ecx,1
  jb J_44f
  sub esi,2
  add esi,ecx
  add esi,ecx
J_44f:
  sub edx,ecx
  je J_47c
  jb J_457
  jmp J_433
J_457:
  sub esi,2
  shr ebx,1
  jb J_46f
  add esi,2
  sub esi,ecx
  sub esi,ecx
  add edx,ecx
  sub ecx,edx
  add esi,edx
  add esi,edx
  jmp J_4b9
J_46f:
  add edx,ecx
  sub ecx,edx
  jmp J_494
J_475:
  not edx
  inc edx
  mov ecx,edx
  jmp J_47f
J_47c:
  mov cl,byte ptr [esi]
  inc esi
J_47f:
  cmp eax,ecx
  jg J_485
  mov ecx,eax
J_485:
  sub eax,ecx
  je J_4dd
  add edi,ecx
  add edi,ecx
J_48d:
  mov cl,byte ptr [esi]
  inc esi
  shr ecx,1
  jae J_4b9
J_494:
  cmp eax,ecx
  jg J_49a
  mov ecx,eax
J_49a:
  push eax
  mov ax,word ptr [esi]
  add esi,2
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
  jmp J_4d9
J_4b9:
  cmp eax,ecx
  jg J_4bf
  mov ecx,eax
J_4bf:
  mov edx,ecx
  push edx
  push eax
  cmp ecx,0
  je J_4d7
J_4c8:
  mov ax,word ptr [esi]
  mov word ptr [edi],ax
  add esi,2
  add edi,2
  dec ecx
  jne J_4c8
J_4d7:
  pop eax
  pop edx
J_4d9:
  sub eax,edx
  jne J_47c
J_4dd:
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  je J_4eb
  jmp J_41f
J_4eb:
  xor eax,eax
  jmp J_566
J_4ef:
  xor ecx,ecx
J_4f1:
  mov eax,dword ptr sw
  mov esi,dword ptr [ebx]
  add esi,ebx
  add ebx,4
  push edi
  push edx
  push ebx
J_4fe:
  mov cl,byte ptr [esi]
  inc esi
  sub eax,ecx
  jle J_559
  add edi,ecx
  add edi,ecx
  mov cl,byte ptr [esi]
  inc esi
  shr ecx,1
  jae J_535
  cmp eax,ecx
  jg J_516
  mov ecx,eax
J_516:
  push eax
  mov ax,word ptr [esi]
  add esi,2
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
  jmp J_555
J_535:
  cmp eax,ecx
  jg J_53b
  mov ecx,eax
J_53b:
  mov edx,ecx
  push edx
  push eax
  cmp ecx,0
  je J_553
J_544:
  mov ax,word ptr [esi]
  mov word ptr [edi],ax
  add esi,2
  add edi,2
  dec ecx
  jne J_544
J_553:
  pop eax
  pop edx
J_555:
  sub eax,edx
  jne J_4fe
J_559:
  pop ebx
  pop edx
  pop edi
  add edi,dword ptr pitch
  dec edx
  jne J_4f1
  xor eax,eax
  jmp J_566
J_566:
  popf
  pop esi
  pop edi
  mov dword ptr rv,eax
    }
    return rv;
}
// 5E2BA0 Surface::DrawSprite16From16: Draws a 16-bit sprite in a 16-bit picture; written in assembly.
int Surface_754348::DrawSprite16From16(Bm_5E2BA0 *b, int x, int y)
{
    int key = (unsigned)b->fl >> 12;
    g_w_5E2BA0 = w * 2;
    g_p_5E2BA0 = pix;
    return blit_5E2BA0(this, b, x, y, key);
}

/* Pk_O3h: fun_005e3240 (O3h_sonnet) */
// asm-functions: 005E3240
/* counted as assembly: C++ around long inline asm (asm-functions marker needed: 005E3240) */
#define BLIT_754348
#include "render/Surface_754348.h"
extern int g_w_5E3240;
extern unsigned char *g_p_5E3240;
// 5E3240 Surface::DrawXorLine: Draws a line that inverts the pixels below it, for 8-bit pictures.
void Surface_754348::DrawXorLine(int x0, int y0, int x1, int y1, u16 col)
{
    int xdel, ydel, steep, step, pitch;
    g_w_5E3240 = w;
    g_p_5E3240 = pix;
    __asm {
  xor eax,eax
  mov esi,dword ptr this
  add esi,4
  mov eax,g_w_5E3240
  mov dword ptr pitch,eax
  mov dword ptr step,eax
  mov eax,dword ptr x0
  mov ebx,dword ptr x1
  mov ecx,dword ptr y0
  mov edx,dword ptr y1
  cmp ebx,eax
  jge J_46
  xchg ebx,eax
  xchg ecx,edx
J_46:
  mov dword ptr x0,eax
  mov dword ptr x1,ebx
  mov dword ptr y0,ecx
  mov dword ptr y1,edx
  cmp edx,ecx
  jge J_64
  xchg ecx,edx
  neg dword ptr step
  mov dword ptr steep,1
  jmp J_6b
J_64:
  mov dword ptr steep,0
J_6b:
  mov edi,dword ptr [esi]
  cmp ebx,edi
  jl J_235
  mov edi,dword ptr [esi+8]
  cmp eax,edi
  jg J_235
  mov edi,dword ptr [esi+4]
  cmp edx,edi
  jl J_235
  mov edi,dword ptr [esi+0ch]
  cmp ecx,edi
  jg J_235
  mov edi,dword ptr [esi+8]
  cmp ebx,edi
  jle J_c3
  sub ebx,eax
  mov ecx,dword ptr y1
  mov edi,dword ptr y0
  sub ecx,edi
  mov eax,dword ptr [esi+8]
  mov edi,dword ptr x0
  sub eax,edi
  xor edx,edx
  imul ecx
  idiv ebx
  mov edi,dword ptr y0
  add eax,edi
  mov dword ptr y1,eax
  mov eax,dword ptr [esi+8]
  mov dword ptr x1,eax
J_c3:
  mov eax,dword ptr x0
  mov edi,dword ptr [esi]
  cmp eax,edi
  jge J_f0
  mov ebx,dword ptr x1
  sub ebx,dword ptr x0
  mov ecx,dword ptr y1
  sub ecx,dword ptr y0
  mov eax,dword ptr [esi]
  sub eax,dword ptr x0
  xor edx,edx
  imul ecx
  idiv ebx
  mov edi,dword ptr y0
  add eax,edi
  mov dword ptr y0,eax
  mov eax,dword ptr [esi]
  mov dword ptr x0,eax
J_f0:
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov ecx,dword ptr x0
  mov edx,dword ptr x1
  test word ptr steep,0ffh
  je J_113
  xchg ebx,eax
  xchg ecx,edx
  mov dword ptr y0,eax
  mov dword ptr y1,ebx
  mov dword ptr x0,ecx
  mov dword ptr x1,edx
J_113:
  mov edi,dword ptr [esi+4]
  cmp ebx,edi
  jl J_235
  mov edi,dword ptr [esi+0ch]
  cmp eax,edi
  jg J_235
  mov edi,dword ptr [esi+0ch]
  cmp ebx,edi
  jle J_150
  sub ebx,eax
  mov ecx,dword ptr x1
  sub ecx,dword ptr x0
  mov eax,dword ptr [esi+0ch]
  sub eax,dword ptr y0
  xor edx,edx
  imul ecx
  idiv ebx
  add eax,dword ptr x0
  mov dword ptr x1,eax
  mov eax,dword ptr [esi+0ch]
  mov dword ptr y1,eax
J_150:
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov edi,dword ptr [esi+4]
  cmp eax,edi
  jge J_181
  mov ebx,dword ptr y1
  sub ebx,dword ptr y0
  mov ecx,dword ptr x1
  sub ecx,dword ptr x0
  mov eax,dword ptr [esi+4]
  sub eax,dword ptr y0
  xor edx,edx
  imul ecx
  idiv ebx
  add eax,dword ptr x0
  mov dword ptr x0,eax
  mov eax,dword ptr [esi+4]
  mov dword ptr y0,eax
J_181:
  mov ebx,dword ptr y1
  sub ebx,dword ptr y0
  mov dword ptr ydel,ebx
  test word ptr steep,0ffh
  je J_1ad
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov ecx,dword ptr x0
  mov edx,dword ptr x1
  xchg ebx,eax
  xchg ecx,edx
  mov dword ptr y0,eax
  mov dword ptr y1,ebx
  mov dword ptr x0,ecx
  mov dword ptr x1,edx
J_1ad:
  mov ebx,dword ptr x1
  sub ebx,dword ptr x0
  mov dword ptr xdel,ebx
  xor eax,eax
  mov eax,dword ptr y0
  mov ecx,dword ptr pitch
  imul ecx
  add eax,dword ptr x0
  mov edi,dword ptr g_p_5E3240
  add edi,eax
  mov al,byte ptr col
  xor ecx,ecx
  mov ebx,dword ptr y0
  cmp ebx,dword ptr y1
  je J_22b
  mov ebx,dword ptr x0
  cmp ebx,dword ptr x1
  je J_21e
  mov ebx,dword ptr xdel
  mov edx,dword ptr ydel
  cmp edx,ebx
  jg J_204
  mov esi,ebx
  inc esi
  mov ecx,ebx
  shr ecx,1
J_1f1:
  xor byte ptr [edi],al
  inc edi
  dec esi
  je J_235
  add ecx,edx
  cmp ecx,ebx
  jl J_1f1
  add edi,dword ptr step
  sub ecx,ebx
  jmp J_1f1
J_204:
  mov esi,edx
  inc esi
  mov ecx,edx
  shr ecx,1
J_20b:
  xor byte ptr [edi],al
  add edi,dword ptr step
  dec esi
  je J_235
  add ecx,ebx
  cmp ecx,edx
  jl J_20b
  inc edi
  sub ecx,edx
  jmp J_20b
J_21e:
  mov ecx,dword ptr ydel
  inc ecx
J_222:
  xor byte ptr [edi],al
  add edi,dword ptr step
  loop J_222
  jmp J_235
J_22b:
  mov ecx,dword ptr xdel
  inc ecx
J_22f:
  xor byte ptr [edi],al
  inc edi
  dec ecx
  jne J_22f
J_235:
    }
}

/* Pk_O3h: fun_005e3480 (O3h_sonnet) */
// asm-functions: 005E3480
/* counted as assembly: C++ around long inline asm (asm-functions marker needed: 005E3480) */
#define BLIT_754348
#include "render/Surface_754348.h"
unsigned __fastcall Surface_PackColor(unsigned char r, unsigned char g, unsigned char b, struct PixFmt_5E1340 *f);
struct Rgb_5E3480 { unsigned char r, g, b; };
union Col_5E3480 { Rgb_5E3480 rgb; unsigned short w; unsigned char b[3]; };
extern Col_5E3480 g_c_5E3480;
extern int g_w_5E3480, g_dir_5E3480, g_y_5E3480;
extern unsigned char *g_p_5E3480;
// 5E3480 Surface::DrawDottedLine: Draws a line of dots, for 8-bit pictures.
void Surface_754348::DrawDottedLine(int x0, int y0, int x1, int y1, u16 col)
{
    int xdel, ydel, steep, step, pitch;
    switch (bytespp) {
    case 3:
        g_c_5E3480.rgb = *(Rgb_5E3480 *)pal[col];
        break;
    case 2: {
        unsigned char *q = pal[col];
        *(u16 *)&g_c_5E3480 = Surface_PackColor(q[0], q[1], q[2], (struct PixFmt_5E1340 *)this);
        break; }
    case 1:
        g_c_5E3480.b[0] = col;
        break;
    }
    g_w_5E3480 = w;
    g_p_5E3480 = pix;
    g_dir_5E3480 = 1;
    __asm {
  xor eax,eax
  mov esi,dword ptr this
  add esi,4
  mov eax,g_w_5E3480
  mov dword ptr pitch,eax
  mov dword ptr step,eax
  mov eax,dword ptr x0
  mov ebx,dword ptr x1
  mov ecx,dword ptr y0
  mov edx,dword ptr y1
  cmp ebx,eax
  jge J_ae
  xchg ebx,eax
  xchg ecx,edx
J_ae:
  mov dword ptr x0,eax
  mov dword ptr x1,ebx
  mov dword ptr y0,ecx
  mov dword ptr y1,edx
  cmp edx,ecx
  jge J_d2
  xchg ecx,edx
  neg dword ptr step
  neg dword ptr g_dir_5E3480
  mov dword ptr steep,1
  jmp J_d9
J_d2:
  mov dword ptr steep,0
J_d9:
  mov edi,dword ptr [esi]
  cmp ebx,edi
  jl J_328
  mov edi,dword ptr [esi+8]
  cmp eax,edi
  jg J_328
  mov edi,dword ptr [esi+4]
  cmp edx,edi
  jl J_328
  mov edi,dword ptr [esi+0ch]
  cmp ecx,edi
  jg J_328
  mov edi,dword ptr [esi+8]
  cmp ebx,edi
  jle J_131
  sub ebx,eax
  mov ecx,dword ptr y1
  mov edi,dword ptr y0
  sub ecx,edi
  mov eax,dword ptr [esi+8]
  mov edi,dword ptr x0
  sub eax,edi
  xor edx,edx
  imul ecx
  idiv ebx
  mov edi,dword ptr y0
  add eax,edi
  mov dword ptr y1,eax
  mov eax,dword ptr [esi+8]
  mov dword ptr x1,eax
J_131:
  mov eax,dword ptr x0
  mov edi,dword ptr [esi]
  cmp eax,edi
  jge J_15e
  mov ebx,dword ptr x1
  sub ebx,dword ptr x0
  mov ecx,dword ptr y1
  sub ecx,dword ptr y0
  mov eax,dword ptr [esi]
  sub eax,dword ptr x0
  xor edx,edx
  imul ecx
  idiv ebx
  mov edi,dword ptr y0
  add eax,edi
  mov dword ptr y0,eax
  mov eax,dword ptr [esi]
  mov dword ptr x0,eax
J_15e:
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov ecx,dword ptr x0
  mov edx,dword ptr x1
  test word ptr steep,0ffh
  je J_181
  xchg ebx,eax
  xchg ecx,edx
  mov dword ptr y0,eax
  mov dword ptr y1,ebx
  mov dword ptr x0,ecx
  mov dword ptr x1,edx
J_181:
  mov edi,dword ptr [esi+4]
  cmp ebx,edi
  jl J_328
  mov edi,dword ptr [esi+0ch]
  cmp eax,edi
  jg J_328
  mov edi,dword ptr [esi+0ch]
  cmp ebx,edi
  jle J_1be
  sub ebx,eax
  mov ecx,dword ptr x1
  sub ecx,dword ptr x0
  mov eax,dword ptr [esi+0ch]
  sub eax,dword ptr y0
  xor edx,edx
  imul ecx
  idiv ebx
  add eax,dword ptr x0
  mov dword ptr x1,eax
  mov eax,dword ptr [esi+0ch]
  mov dword ptr y1,eax
J_1be:
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov edi,dword ptr [esi+4]
  cmp eax,edi
  jge J_1ef
  mov ebx,dword ptr y1
  sub ebx,dword ptr y0
  mov ecx,dword ptr x1
  sub ecx,dword ptr x0
  mov eax,dword ptr [esi+4]
  sub eax,dword ptr y0
  xor edx,edx
  imul ecx
  idiv ebx
  add eax,dword ptr x0
  mov dword ptr x0,eax
  mov eax,dword ptr [esi+4]
  mov dword ptr y0,eax
J_1ef:
  mov ebx,dword ptr y1
  sub ebx,dword ptr y0
  mov dword ptr ydel,ebx
  test word ptr steep,0ffh
  je J_21b
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov ecx,dword ptr x0
  mov edx,dword ptr x1
  xchg ebx,eax
  xchg ecx,edx
  mov dword ptr y0,eax
  mov dword ptr y1,ebx
  mov dword ptr x0,ecx
  mov dword ptr x1,edx
J_21b:
  mov ebx,dword ptr x1
  sub ebx,dword ptr x0
  mov dword ptr xdel,ebx
  xor eax,eax
  mov eax,dword ptr y0
  and eax,0fffffffeh
  mov g_y_5E3480,eax
  mov ecx,dword ptr pitch
  imul ecx
  add eax,dword ptr x0
  mov edi,dword ptr g_p_5E3480
  add edi,eax
  mov al,byte ptr col
  xor ecx,ecx
  mov ebx,dword ptr y0
  cmp ebx,dword ptr y1
  je J_30b
  mov ebx,dword ptr x0
  cmp ebx,dword ptr x1
  je J_2e8
  mov ebx,dword ptr xdel
  mov edx,dword ptr ydel
  cmp edx,ebx
  jg J_2aa
  mov esi,ebx
  inc esi
  mov ecx,ebx
  shr ecx,1
J_26f:
  test dword ptr g_y_5E3480,1
  je J_285
  sub edi,dword ptr step
  mov byte ptr [edi],al
  add edi,dword ptr step
  jmp J_287
J_285:
  mov byte ptr [edi],al
J_287:
  inc edi
  dec esi
  je J_328
  add ecx,edx
  cmp ecx,ebx
  jl J_26f
  add edi,dword ptr step
  sub ecx,ebx
  mov eax,g_dir_5E3480
  add dword ptr g_y_5E3480,eax
  mov al,byte ptr col
  jmp J_26f
J_2aa:
  mov esi,edx
  inc esi
  mov ecx,edx
  shr ecx,1
J_2b1:
  test dword ptr g_y_5E3480,1
  je J_2c7
  sub edi,dword ptr step
  mov byte ptr [edi],al
  add edi,dword ptr step
  jmp J_2c9
J_2c7:
  mov byte ptr [edi],al
J_2c9:
  add edi,dword ptr step
  mov eax,g_dir_5E3480
  add dword ptr g_y_5E3480,eax
  mov al,byte ptr col
  dec esi
  je J_328
  add ecx,ebx
  cmp ecx,edx
  jl J_2b1
  inc edi
  sub ecx,edx
  jmp J_2b1
J_2e8:
  mov ecx,dword ptr ydel
  inc ecx
  mov edx,dword ptr g_dir_5E3480
  mov ebx,dword ptr g_y_5E3480
J_2f8:
  test ebx,1
  jne J_302
  mov byte ptr [edi],al
J_302:
  add edi,dword ptr step
  add ebx,edx
  loop J_2f8
  jmp J_328
J_30b:
  test dword ptr g_y_5E3480,1
  jne J_328
  mov ecx,dword ptr xdel
  inc ecx
  mov ah,al
  shr cx,1
  rep stosw
  rcl cx,1
  rep stosb
J_328:
    }
}
