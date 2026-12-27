#if U9_VER < 118
void *operator new(unsigned);
struct ElemSlot { int v; ElemSlot(const ElemSlot &); void Release(int); ~ElemSlot() { Release(v); v = 0; } };
class C6502D0 {
public:
    char body[0x318];
    C6502D0(ElemSlot a, ElemSlot b, int x, int z);      // 6503F0 MalchirConversationProcess
};
C6502D0::C6502D0(ElemSlot, ElemSlot, int, int) {}      // placeholder for linking
struct Maker6502D0 {
    ElemSlot a;
    ElemSlot b;
    int pad;
    int x;
    int z;
    void Conversation_CreateMalchir();
};
// 6502D0 (1.07) Conversation_CreateMalchir: Creates the conversation process of Malchir when its NPC is used. 1.18 has no such handler any more.
void Maker6502D0::Conversation_CreateMalchir()
{
    new C6502D0(a, b, x, z);
}
#endif
