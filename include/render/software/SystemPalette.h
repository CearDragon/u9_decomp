struct Fw_5E3950 { void Palette(int a); void Allocate(int a); };
struct Ent_Q { unsigned char r, g, b, f; };
struct Pal_Q { int hdr; Ent_Q e[1]; };
struct Buf_Q : public Fw_5E3950 {
    Pal_Q *p;
    Buf_Q() { p = 0; }
    ~Buf_Q();
};
extern "C" {
extern int (__stdcall *q_GetDC)(int);
extern int (__stdcall *q_ReleaseDC)(int, int);
extern int (__stdcall *q_SelectPalette)(int, int, int);
extern int (__stdcall *q_RealizePalette)(int);
extern int (__stdcall *q_CreatePalette)(Pal_Q *);
extern int (__stdcall *q_GetSystemPaletteEntries)(int, int, int, Ent_Q *);
extern int (__stdcall *q_DeleteObject)(int);
}
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
class SystemPalette {
public:
    virtual ~SystemPalette();
    virtual void ReadSystemEntries(Pal_Q *, int, int);
    virtual int SetPalette(Pal_Q *, int, int);
    virtual void Realize();
    int m04, m08, m0c, m10, m14, m18, m1c;
};
