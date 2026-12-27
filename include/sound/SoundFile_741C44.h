#pragma once
extern "C" {
__declspec(dllimport) int __stdcall CreateFileA(const char *, unsigned, unsigned, void *, unsigned, unsigned, int);
__declspec(dllimport) int __stdcall CreateFileMappingA(int, void *, unsigned, unsigned, unsigned, const char *);
__declspec(dllimport) unsigned __stdcall GetFileSize(int, unsigned *);
__declspec(dllimport) void *__stdcall MapViewOfFile(int, unsigned, unsigned, unsigned, unsigned);
__declspec(dllimport) unsigned __stdcall FormatMessageA(unsigned, const void *, unsigned, unsigned, char *, unsigned, void *);
__declspec(dllimport) unsigned __stdcall GetLastError(void);
__declspec(dllimport) void *__stdcall LocalFree(void *);
__declspec(dllimport) int __stdcall MessageBoxA(void *, const char *, const char *, unsigned);
}
extern char s_ErrMap_415C70[], s_ErrOpen_415C70[];
struct Hdr_00741C44 { char pad[0x28]; unsigned dsize; int rate; int bits; int chan; int pad2; };
class WavFile {
public:
    virtual void v000();
    Hdr_00741C44 h;
    char *m40; char *m44; unsigned m48; int m4c; int m50; char *m54;
    char MapFile();
};
