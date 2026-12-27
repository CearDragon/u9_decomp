// vc5flags: /Oa


/* Pk_O3h: fun_005e1730 (O3h_sonnet) */
// asm-functions: 005E1730
/* counted as assembly: C++ around long inline asm (asm-functions marker needed: 005E1730) */
#define BLIT_754348
#include "render/Surface_754348.h"
extern int g_w_5E1730;
extern unsigned char *g_p_5E1730;
// 5E1730 Surface::DrawLine: Draws a line cut to the clip rectangle, for 8-bit pictures.
void Surface_754348::DrawLine(int x0, int y0, int x1, int y1, int col)
{
    int xdel, ydel, steep, step, pitch;
    if (bytespp == 2) { DrawLine16(x0, y0, x1, y1, col); return; }
    g_w_5E1730 = w;
    g_p_5E1730 = pix;
    __asm {
  xor eax,eax
  mov esi,dword ptr this
  add esi,4
  mov eax,g_w_5E1730
  mov dword ptr pitch,eax
  mov dword ptr step,eax
  mov eax,dword ptr x0
  mov ebx,dword ptr x1
  mov ecx,dword ptr y0
  mov edx,dword ptr y1
  cmp ebx,eax
  jge J_6d
  xchg ebx,eax
  xchg ecx,edx
J_6d:
  mov dword ptr x0,eax
  mov dword ptr x1,ebx
  mov dword ptr y0,ecx
  mov dword ptr y1,edx
  cmp edx,ecx
  jge J_8b
  xchg ecx,edx
  neg dword ptr step
  mov dword ptr steep,1
  jmp J_92
J_8b:
  mov dword ptr steep,0
J_92:
  mov edi,dword ptr [esi]
  cmp ebx,edi
  jl J_263
  mov edi,dword ptr [esi+8]
  cmp eax,edi
  jg J_263
  mov edi,dword ptr [esi+4]
  cmp edx,edi
  jl J_263
  mov edi,dword ptr [esi+0ch]
  cmp ecx,edi
  jg J_263
  mov edi,dword ptr [esi+8]
  cmp ebx,edi
  jle J_ea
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
J_ea:
  mov eax,dword ptr x0
  mov edi,dword ptr [esi]
  cmp eax,edi
  jge J_117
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
J_117:
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov ecx,dword ptr x0
  mov edx,dword ptr x1
  test word ptr steep,0ffh
  je J_13a
  xchg ebx,eax
  xchg ecx,edx
  mov dword ptr y0,eax
  mov dword ptr y1,ebx
  mov dword ptr x0,ecx
  mov dword ptr x1,edx
J_13a:
  mov edi,dword ptr [esi+4]
  cmp ebx,edi
  jl J_263
  mov edi,dword ptr [esi+0ch]
  cmp eax,edi
  jg J_263
  mov edi,dword ptr [esi+0ch]
  cmp ebx,edi
  jle J_177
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
J_177:
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov edi,dword ptr [esi+4]
  cmp eax,edi
  jge J_1a8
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
J_1a8:
  mov ebx,dword ptr y1
  sub ebx,dword ptr y0
  mov dword ptr ydel,ebx
  test word ptr steep,0ffh
  je J_1d4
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
J_1d4:
  mov ebx,dword ptr x1
  sub ebx,dword ptr x0
  mov dword ptr xdel,ebx
  xor eax,eax
  mov eax,dword ptr y0
  mov ecx,dword ptr pitch
  imul ecx
  add eax,dword ptr x0
  mov edi,dword ptr g_p_5E1730
  add edi,eax
  mov al,byte ptr col
  xor ecx,ecx
  mov ebx,dword ptr y0
  cmp ebx,dword ptr y1
  je J_252
  mov ebx,dword ptr x0
  cmp ebx,dword ptr x1
  je J_245
  mov ebx,dword ptr xdel
  mov edx,dword ptr ydel
  cmp edx,ebx
  jg J_22b
  mov esi,ebx
  inc esi
  mov ecx,ebx
  shr ecx,1
J_218:
  mov byte ptr [edi],al
  inc edi
  dec esi
  je J_263
  add ecx,edx
  cmp ecx,ebx
  jl J_218
  add edi,dword ptr step
  sub ecx,ebx
  jmp J_218
J_22b:
  mov esi,edx
  inc esi
  mov ecx,edx
  shr ecx,1
J_232:
  mov byte ptr [edi],al
  add edi,dword ptr step
  dec esi
  je J_263
  add ecx,ebx
  cmp ecx,edx
  jl J_232
  inc edi
  sub ecx,edx
  jmp J_232
J_245:
  mov ecx,dword ptr ydel
  inc ecx
J_249:
  mov byte ptr [edi],al
  add edi,dword ptr step
  loop J_249
  jmp J_263
J_252:
  mov ecx,dword ptr xdel
  inc ecx
  mov ah,al
  shr cx,1
  rep stosw
  rcl cx,1
  rep stosb
J_263:
    }
}

/* Pk_O3h: fun_005e19a0 (O3h_sonnet) */
// asm-functions: 005E19A0
/* counted as assembly: C++ around long inline asm (asm-functions marker needed: 005E19A0) */
#define BLIT_754348
#include "render/Surface_754348.h"
extern int g_w_5E19A0;
extern unsigned char *g_p_5E19A0;
// 5E19A0 Surface::DrawLine16: Draws a line in a 16-bit picture.
void Surface_754348::DrawLine16(int x0, int y0, int x1, int y1, u16 col)
{
    int xdel, ydel, steep, step, pitch;
    col = ((u16 *)tbl)[col];
    g_w_5E19A0 = w * 2;
    g_p_5E19A0 = pix;
    __asm {
  xor eax,eax
  mov esi,dword ptr this
  add esi,4
  mov eax,g_w_5E19A0
  mov dword ptr pitch,eax
  mov dword ptr step,eax
  mov eax,dword ptr x0
  mov ebx,dword ptr x1
  mov ecx,dword ptr y0
  mov edx,dword ptr y1
  cmp ebx,eax
  jge J_5d
  xchg ebx,eax
  xchg ecx,edx
J_5d:
  mov dword ptr x0,eax
  mov dword ptr x1,ebx
  mov dword ptr y0,ecx
  mov dword ptr y1,edx
  cmp edx,ecx
  jge J_7b
  xchg ecx,edx
  neg dword ptr step
  mov dword ptr steep,1
  jmp J_82
J_7b:
  mov dword ptr steep,0
J_82:
  mov edi,dword ptr [esi]
  cmp ebx,edi
  jl J_252
  mov edi,dword ptr [esi+8]
  cmp eax,edi
  jg J_252
  mov edi,dword ptr [esi+4]
  cmp edx,edi
  jl J_252
  mov edi,dword ptr [esi+0ch]
  cmp ecx,edi
  jg J_252
  mov edi,dword ptr [esi+8]
  cmp ebx,edi
  jle J_da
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
J_da:
  mov eax,dword ptr x0
  mov edi,dword ptr [esi]
  cmp eax,edi
  jge J_107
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
J_107:
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov ecx,dword ptr x0
  mov edx,dword ptr x1
  test word ptr steep,0ffh
  je J_12a
  xchg ebx,eax
  xchg ecx,edx
  mov dword ptr y0,eax
  mov dword ptr y1,ebx
  mov dword ptr x0,ecx
  mov dword ptr x1,edx
J_12a:
  mov edi,dword ptr [esi+4]
  cmp ebx,edi
  jl J_252
  mov edi,dword ptr [esi+0ch]
  cmp eax,edi
  jg J_252
  mov edi,dword ptr [esi+0ch]
  cmp ebx,edi
  jle J_167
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
J_167:
  mov eax,dword ptr y0
  mov ebx,dword ptr y1
  mov edi,dword ptr [esi+4]
  cmp eax,edi
  jge J_198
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
J_198:
  mov ebx,dword ptr y1
  sub ebx,dword ptr y0
  mov dword ptr ydel,ebx
  test word ptr steep,0ffh
  je J_1c4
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
J_1c4:
  mov ebx,dword ptr x1
  sub ebx,dword ptr x0
  mov dword ptr xdel,ebx
  xor eax,eax
  mov eax,dword ptr y0
  mov ecx,dword ptr pitch
  imul ecx
  add eax,dword ptr x0
  add eax,dword ptr x0
  mov edi,dword ptr g_p_5E19A0
  add edi,eax
  mov ax,word ptr col
  xor ecx,ecx
  mov ebx,dword ptr y0
  cmp ebx,dword ptr y1
  je J_24b
  mov ebx,dword ptr x0
  cmp ebx,dword ptr x1
  je J_23d
  mov ebx,dword ptr xdel
  mov edx,dword ptr ydel
  cmp edx,ebx
  jg J_221
  mov esi,ebx
  inc esi
  mov ecx,ebx
  shr ecx,1
J_20c:
  mov word ptr [edi],ax
  inc edi
  inc edi
  dec esi
  je J_252
  add ecx,edx
  cmp ecx,ebx
  jl J_20c
  add edi,dword ptr step
  sub ecx,ebx
  jmp J_20c
J_221:
  mov esi,edx
  inc esi
  mov ecx,edx
  shr ecx,1
J_228:
  mov word ptr [edi],ax
  add edi,dword ptr step
  dec esi
  je J_252
  add ecx,ebx
  cmp ecx,edx
  jl J_228
  inc edi
  inc edi
  sub ecx,edx
  jmp J_228
J_23d:
  mov ecx,dword ptr ydel
  inc ecx
J_241:
  mov word ptr [edi],ax
  add edi,dword ptr step
  loop J_241
  jmp J_252
J_24b:
  mov ecx,dword ptr xdel
  inc ecx
  rep stosw
J_252:
    }
}

/* Pk_O3h: fun_005e1c70 (O3h_sonnet) */
// asm-functions: 005E1C70
/* counted as assembly: C++ around long inline asm (asm-functions marker needed: 005E1C70) */
#define BLIT_754348
#include "render/Surface_754348.h"
unsigned __fastcall Surface_PackColor(unsigned char r, unsigned char g, unsigned char b, struct PixFmt_5E1340 *f);
struct Rgb_5E1C70 { unsigned char r, g, b; };
union Col_5E1C70 { Rgb_5E1C70 rgb; unsigned short w; unsigned char b[3]; };
extern Col_5E1C70 g_c_5E1C70;
extern int g_r_5E1C70, g_l_5E1C70, g_bpp_5E1C70, g_w_5E1C70;
extern unsigned char *g_p_5E1C70;
// 5E1C70 Surface::FillRect: Fills a rectangle with one color.
void Surface_754348::FillRect(int x0, int y0, int x1, int y1, u16 col)
{
    g_r_5E1C70 = m0c;
    g_l_5E1C70 = m04;
    g_w_5E1C70 = w;
    g_bpp_5E1C70 = bytespp;
    g_p_5E1C70 = pix;
    switch (g_bpp_5E1C70) {
    case 3:
        g_c_5E1C70.rgb = *(Rgb_5E1C70 *)pal[col];
        break;
    case 2: {
        unsigned char *q = pal[col];
        *(u16 *)&g_c_5E1C70 = Surface_PackColor(q[0], q[1], q[2], (struct PixFmt_5E1340 *)this);
        g_w_5E1C70 = w * 2;
        x0 *= 2;
        x1 *= 2;
        g_r_5E1C70 *= 2;
        g_l_5E1C70 *= 2;
        break; }
    case 1:
        g_c_5E1C70.b[0] = g_c_5E1C70.b[1] = col;
        break;
    }
    __asm {
  pushfd
  cld
  mov ebx,dword ptr this
  add ebx,4
  mov edi,dword ptr g_p_5E1C70
  xor eax,eax
  xor ecx,ecx
  xor edx,edx
  mov eax,dword ptr x0
  mov ecx,dword ptr g_r_5E1C70
  mov edx,dword ptr g_l_5E1C70
  cmp eax,ecx
  jg J_1ba
  cmp eax,edx
  jge J_10d
  mov dword ptr x0,edx
J_10d:
  mov eax,dword ptr x1
  cmp eax,edx
  jl J_1ba
  cmp eax,ecx
  jle J_11f
  mov dword ptr x1,ecx
J_11f:
  mov eax,dword ptr y0
  mov ecx,dword ptr [ebx+0ch]
  mov edx,dword ptr [ebx+4]
  cmp eax,ecx
  jg J_1ba
  cmp eax,edx
  jge J_137
  mov dword ptr y0,edx
J_137:
  mov eax,dword ptr y1
  cmp eax,edx
  jl J_1ba
  cmp eax,ecx
  jle J_145
  mov dword ptr y1,ecx
J_145:
  mov eax,dword ptr x1
  mov ecx,dword ptr x0
  sub eax,ecx
  inc eax
  add edi,ecx
  mov ecx,eax
  mov ebx,dword ptr g_w_5E1C70
  mov eax,dword ptr y0
  imul eax,ebx
  add edi,eax
  mov edx,ebx
  mov eax,dword ptr y0
  mov esi,dword ptr y1
  sub esi,eax
  inc esi
  cmp esi,0
  jle J_1ba
  mov bx,word ptr g_c_5E1C70
  mov ax,bx
  shl eax,010h
  mov ax,bx
  mov ebx,edx
  mov edx,ecx
  sub ebx,edx
  cmp dx,3
  jg J_197
J_18c:
  mov ecx,edx
  rep stosb
  add edi,ebx
  dec esi
  jg J_18c
  jmp J_1ba
J_197:
  push esi
  mov esi,edi
  and esi,3
  mov ecx,esi
  rep stosb
  mov ecx,edx
  sub ecx,esi
  shr ecx,1
  pushfd
  shr ecx,1
  rep stosd
  jae J_1b0
  stosw
J_1b0:
  popfd
  jae J_1b4
  stosb
J_1b4:
  add edi,ebx
  pop esi
  dec esi
  jg J_197
J_1ba:
  popfd
    }
}
