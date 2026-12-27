// TextLay_5C7620: text layout object of the UI library, 0x50 B (the callers know it as Strm_00742C30 and others)
#ifndef TEXTLAY_5C7620_H
#define TEXTLAY_5C7620_H
void *__cdecl operator new(unsigned int);
void __cdecl operator delete(void *);
struct Font_5C7620 { void GetColumnOrigin(int *, int *, int, int); };       // 0x5C6A40
struct LayBase_5C7620 {
    int m0, m4, m8;
    void *mc;
    LayBase_5C7620() { m0 = 0; m4 = 0; m8 = 0; mc = 0; }
    ~LayBase_5C7620();                                              // 0x5C5A70 (frees mc)
};
struct TextLay_5C7620 : LayBase_5C7620 {
    Font_5C7620 *m10;
    int m14;
    const char *m18;
    int m1c, m20, m24, m28, m2c, m30;
    char *m34;                                                      // 0x1000 bytes, m40 = size
    char *m38;                                                      // 0x10000 bytes, m44 = size
    char *m3c;                                                      // 0x8000 bytes, m48 = size
    int m40, m44, m48, m4c;
    TextLay_5C7620();
    ~TextLay_5C7620();
    void Paginate(Font_5C7620 *font, const char *text, int width, int);
    void LayoutLine();
    int TextPaginator_FindOrphan();
    int TextPaginator_FindWidow();
    void UndoToIndex(int);
    void AddStep(int);
};
#endif
