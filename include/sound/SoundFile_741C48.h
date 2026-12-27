extern "C" {
extern int (__stdcall *g_Imp74014c)(int);
extern int (__stdcall *g_Imp740144)(int);
}
char *f714cd0(const char *);
void __cdecl free(void *);
class SoundFile {
public:
    int pad4[15];
    void *m_40;
    char *m_44;
    int m_48;
    int m_4c;
    int m_50;
    int m_54;
    SoundFile(const char *s);
    virtual ~SoundFile();
};
void operator delete(void *);
