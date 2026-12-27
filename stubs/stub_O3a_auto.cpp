/* placeholders built from the linker's names (autostub.py); types are minimal on purpose */
//@ public: void __thiscall ElemSlot_4475A0::Destroy(void)
//@ public: void __thiscall ElemSlot_4475A0::AddReference(int)
//@ public: unsigned int __thiscall ElemSlot::getprop(int)
struct ElemSlot;
struct ElemSlot_4475A0;
struct ElemSlot { public: int _;
  public: unsigned int getprop(int);
};
struct ElemSlot_4475A0 { public: int _;
  public: void Destroy();
  public: void AddReference(int);
};
void ElemSlot_4475A0::Destroy() {}
void ElemSlot_4475A0::AddReference(int) {}
unsigned int ElemSlot::getprop(int) { return *(unsigned int *)0; }
