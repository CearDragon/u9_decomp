struct ElemSlot {
    int v;
    ElemSlot(int x) { v = x; AddReference(x); }
    ElemSlot(const ElemSlot &);
    void AddReference(int);
};
struct C_5DDCC0 { char _p[0xd8]; int m_d8; ElemSlot GetWearer(); };
// 642F90 FadeArmorProcess::GetWearer: Returns the reference to the creature that wears the armor.
ElemSlot C_5DDCC0::GetWearer()
{
volatile int z = 0; return ElemSlot(m_d8);
}
