struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void Destroy();
    int live() { return v != 0 && g_Recs[v].id != 0; }
    ElemSlot() { v = 0; }
    void set(int id) { Release(v); v = (int)acquire(id); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Base_PSP {
    Base_PSP();
    virtual ~Base_PSP();
    virtual void Run(); virtual void vf008(); virtual void vf00C();
    virtual void vf010(); virtual void vf014(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050();
    void SetName(const char *);
    void SetRunMask(int);
    char _04[0x14];
    int m18;
    char _1c[0xd8 - 0x1c];
};
extern "C" const char str_PlaySoundProcess[];
extern char s_gypsy1_PSP[], s_res2_PSP[], s_gypsy2_PSP[], s_res3_PSP[];
void __fastcall Sound_PlayByName_61B610(const char *, const char *, int);
class PlaySoundProcess : public Base_PSP {
public:
    PlaySoundProcess(unsigned id, int p2);
    virtual ~PlaySoundProcess();
    virtual void Run();
    ElemSlot m_d8;
    int m_dc;
};
