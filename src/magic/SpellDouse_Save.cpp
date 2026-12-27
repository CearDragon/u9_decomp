/* Family of 0x63E9B0 (143 B): 1 members byte-matched from one template
 * (famgen.py; template f7.cpp). Shared declarations first. */
struct StreamSaver { void Write(void *, int, int, int); };
extern StreamSaver *g_saver;
struct Spell { virtual int vf008(int *s); };

class C644EF0 : public Spell {
public:
    virtual int vf008(int *s);
};
// 644EF0 SpellDouse::Save: Slot 008: writes the state of the process to the save game; returns 1.
int C644EF0::vf008(int *s)
{
    int *p = s;
    int v;
    Spell::vf008(p);
    v = 1;
    g_saver->Write(&v, 4, 1, (int)p);
    s = 0;
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    g_saver->Write(&s, 4, 1, (int)p);
    return 1;
}
