/* Family of 0x660520 (130 B): 1 members byte-matched from one template
 * (famgen.py; template f2.cpp). Shared declarations first. */
void *operator new(unsigned int);
struct ElemSlot {
    int v;
    ElemSlot(const ElemSlot &);
    void Release(int);
    ~ElemSlot() { Release(v); v = 0; }
};

class C6C07F0 {
public:
    char body[0x318];
    C6C07F0(ElemSlot a, ElemSlot b, int x, int z);
};
C6C07F0::C6C07F0(ElemSlot, ElemSlot, int, int) {}
struct Maker6C07F0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMoonglowGenericFemale();
};
// 6C07F0 Conversation_CreateMoonglowGenericFemale: Creates the conversation process of MoonglowGenericFemale when its NPC is used.
void Maker6C07F0::Conversation_CreateMoonglowGenericFemale()
{
    new C6C07F0(a, b, x, z);
}
