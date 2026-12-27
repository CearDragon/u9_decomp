#pragma once
/* K415FB0: fun_004160b0 (Z22t_sonnet) */
extern "C" void *memset(void *, int, unsigned); extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memset, memcpy)
void *operator new(unsigned);
struct Hdr_00741C3C { char pad[0x28]; unsigned dsize; int rate; int bits; int chan; int pad2; };
char *f714cd0(const char *);
extern int (__stdcall *g_CloseHandle_00741C3C)(int);
extern int (__stdcall *g_UnmapViewOfFile_00741C3C)(void *);
class SoundFile {
public:
    SoundFile(const char *name) {
        memset(&h, 0, sizeof(h)); m44 = f714cd0(name); m48 = 0; m4c = -1; m50 = -1; m54 = 0; m40 = 0;
    }
    virtual void v000();
    Hdr_00741C3C h;
    char *m40; char *m44; unsigned m48; int m4c; int m50; char *m54;
};
class K415FB0 : public SoundFile {
public:
    K415FB0(const char *name);
    virtual void v000();
    int Sound_LoadUmt_004160B0();
    char MapFile();
};


