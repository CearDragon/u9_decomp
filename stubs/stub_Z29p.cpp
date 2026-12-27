#include "stubs/Stub_TextLine.h"
extern "C" unsigned wcsl_TL(const wchar_t *) { return 0; }
extern "C" wchar_t *wcsc_TL(wchar_t *, const wchar_t *) { return 0; }
extern "C" int (__stdcall *g_WCTMB_TL)(unsigned, unsigned long, const wchar_t *, int, char *, int, const char *, int *) = 0;
extern "C" unsigned long (__stdcall *g_GLE_TL)(void) = 0;
