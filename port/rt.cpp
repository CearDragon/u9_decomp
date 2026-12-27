/* rt.cpp: what VC5 wrote inline (#pragma intrinsic) and clang calls: the same x87 instructions; plus the few run-time names clang needs. */
extern "C" {
#pragma function(strlen, strcpy, strcat, strcmp, memcmp, sin, cos, tan, atan, atan2, sqrt, exp, log, log10, fabs, asin, acos, pow)
double __cdecl sin(double x) { double r; __asm { fld x } __asm { fsin } __asm { fstp r } return r; }
double __cdecl cos(double x) { double r; __asm { fld x } __asm { fcos } __asm { fstp r } return r; }
double __cdecl tan(double x) { double r; __asm { fld x } __asm { fptan } __asm { fstp st(0) } __asm { fstp r } return r; }
double __cdecl atan(double x) { double r; __asm { fld x } __asm { fld1 } __asm { fpatan } __asm { fstp r } return r; }
double __cdecl atan2(double y, double x) { double r; __asm { fld y } __asm { fld x } __asm { fpatan } __asm { fstp r } return r; }
double __cdecl sqrt(double x) { double r; __asm { fld x } __asm { fsqrt } __asm { fstp r } return r; }
double __cdecl log(double x) { double r; __asm { fldln2 } __asm { fld x } __asm { fyl2x } __asm { fstp r } return r; }
double __cdecl log10(double x) { double r; __asm { fldlg2 } __asm { fld x } __asm { fyl2x } __asm { fstp r } return r; }
double __cdecl fabs(double x) { double r; __asm { fld x } __asm { fabs } __asm { fstp r } return r; }
double __cdecl exp(double x) { double r; __asm { fld x } __asm { fldl2e } __asm { fmulp st(1), st } __asm { fld st(0) } __asm { frndint } __asm { fsub st(1), st } __asm { fxch st(1) } __asm { f2xm1 } __asm { fld1 } __asm { faddp st(1), st } __asm { fscale } __asm { fstp st(1) } __asm { fstp r } return r; }
double __cdecl exp2(double x) { double r; __asm { fld x } __asm { fld st(0) } __asm { frndint } __asm { fsub st(1), st } __asm { fxch st(1) } __asm { f2xm1 } __asm { fld1 } __asm { faddp st(1), st } __asm { fscale } __asm { fstp st(1) } __asm { fstp r } return r; }
void __cdecl _CIpow(); void __cdecl _CIasin(); void __cdecl _CIacos();   /* the original's library, arguments on the x87 stack */
double __cdecl pow(double x, double y) { double r; __asm { fld x } __asm { fld y } __asm { call _CIpow } __asm { fstp r } return r; }
double __cdecl asin(double x) { double r; __asm { fld x } __asm { call _CIasin } __asm { fstp r } return r; }
double __cdecl acos(double x) { double r; __asm { fld x } __asm { call _CIacos } __asm { fstp r } return r; }
unsigned __cdecl strlen(const char *s) { const char *p = s; while (*p) p++; return p - s; }
char *__cdecl strcpy(char *d, const char *s) { char *r = d; while ((*d++ = *s++) != 0) {} return r; }
char *__cdecl strcat(char *d, const char *s) { char *r = d; while (*d) d++; while ((*d++ = *s++) != 0) {} return r; }
int __cdecl strcmp(const char *a, const char *b) { while (*a && *a == *b) { a++; b++; } int d = (unsigned char)*a - (unsigned char)*b; return d < 0 ? -1 : d > 0; }
int __cdecl memcmp(const void *a, const void *b, unsigned n) { const unsigned char *p = (const unsigned char *)a, *q = (const unsigned char *)b; for (; n; n--, p++, q++) if (*p != *q) return *p < *q ? -1 : 1; return 0; }
int __cdecl _outp(unsigned short port, int v) { __asm { mov dx, port } __asm { mov eax, v } __asm { out dx, al } return v; }
unsigned short __cdecl _outpw(unsigned short port, unsigned short v) { __asm { mov dx, port } __asm { mov ax, v } __asm { out dx, ax } return v; }
int __cdecl _inp(unsigned short port) { int r = 0; __asm { mov dx, port } __asm { in al, dx } __asm { mov byte ptr r, al } return r; }
}
void __cdecl terminate() { __debugbreak(); }
