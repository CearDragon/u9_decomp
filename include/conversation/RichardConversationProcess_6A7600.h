#ifndef S7D_CONV_H
#define S7D_CONV_H
#ifndef ELEMSLOT_S5E
#define ELEMSLOT_S5E
struct ElemSlot {
    int v;
    void Release(int); int *acquire(int); void Destroy();
    ElemSlot(const ElemSlot &);
    ElemSlot() { v = 0; }
    ~ElemSlot() { Release(v); v = 0; }
};
#endif
struct Npc_S7 { char _p[0x17000]; };
extern Npc_S7 *g_Npc_S7;
extern int g_trig_S7;
struct Base_S7 {
    Base_S7(ElemSlot, ElemSlot, int, int);
    virtual ~Base_S7();
    virtual void Run(); virtual void vf008(); virtual void vf00C();
    virtual void vf010(); virtual void Terminate(); virtual void vf018(); virtual void vf01C();
    virtual void vf020(); virtual void vf024(); virtual void vf028(); virtual void vf02C();
    virtual void vf030(); virtual void vf034(); virtual void vf038(); virtual void vf03C();
    virtual void vf040(); virtual void vf044(); virtual void vf048(); virtual void vf04C();
    virtual void vf050();
    void SetName(const char *);
    void ResolveGenericSpeaker();
    char _00[0x18 - 4];
    int m18;
    char _1c[0x214 - 0x1c];
    int m214, m218;
    char _21c[0x248 - 0x21c];
    int m248, m24c, m250;
};
#define S7_INIT75(K) { m214 = 1; int t = g_trig_S7; if (t) m214 = t; m248 = (int)g_Npc_S7 + (K); m24c = 0; ResolveGenericSpeaker(); m218 = m214; }
#endif
