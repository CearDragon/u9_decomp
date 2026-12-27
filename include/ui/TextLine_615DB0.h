/* 615DB0: self-contained header (types, externs, inline helpers) for this one function; written by run SWEEP */
#pragma once
#ifndef TEXTLINE_H
typedef unsigned short wchar_t;
#define TEXTLINE_H
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
extern "C" unsigned wcsl_TL(const wchar_t *);
extern "C" wchar_t *wcsc_TL(wchar_t *, const wchar_t *);
extern "C" int (__stdcall *g_WCTMB_TL)(unsigned, unsigned long, const wchar_t *, int, char *, int, const char *, int *);
extern "C" unsigned long (__stdcall *g_GLE_TL)(void);
struct ElemSlot {
    int v;
    ElemSlot() { v = 0; }
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};
struct Holder_TL {
    int a78, b7c, c80, d84;
    float f88;
    int e8c, f90;
    float f94;
    ElemSlot s98;
    int m9c;
    Holder_TL() { a78 = 1; b7c = 0x3f; c80 = 0x1e; d84 = -20; f88 = 150.0f; e8c = 0; f90 = 0x3c; f94 = 100.0f; m9c = 10; }
    ~Holder_TL() {}
};
class TextLine {
public:
    TextLine(const char *, const wchar_t *, int);
    void SetDisplayText();
    char *m_p0;
    char *m_p4;
    wchar_t *m_p8;
    int m_c;
    ElemSlot m_s10;
    char _14[0x74 - 0x14];
    int m_74;
    Holder_TL m_h78;
};
#endif

inline bool hT(TextLine *t) { return t->m_p8 != 0; }
