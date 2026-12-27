#pragma once
inline int ftoi(float f)
{
    int i;
    unsigned short cw, cw2;
    
#ifdef U9_NO_MSASM
    i = (int)f;
#else
    __asm {
        fld f
        fstcw cw
        fwait
        mov ax, cw
        or ah, 0Ch
        mov cw2, ax
        fldcw cw2
        fistp i
        fldcw cw
    }
#endif

    return i;
}

extern int g_12FC6A0;
extern int g_131C6AC;
void __stdcall SetDepthWrite(int);
void __stdcall SetDepthFunction(int);
void __cdecl SwapBuffers(void);
void __fastcall FUN_5A3190(int *out, int *a, int *b, int x, int y);
void __fastcall FUN_5A3200(int *out, int *a, int *b, int x, int y);
struct PtrAdv_5A2FA0 { int *p; int *adv(int n); };
extern float gBias_84F138;
extern int *gP_AFC450, gI_AFC454, gI_AFC458, *gP_AFC45C, gI_AFC460, gI_AFC464, *gP_AFC468, gI_AFC46C, gI_AFC470, *gP_AFC474, gI_AFC478;
void __stdcall FUN_5A2760(float *a, float *b, float *c);
void __stdcall FUN_5A2680(float *a, float *b, float *c);
