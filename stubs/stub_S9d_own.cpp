/* S9d stubs with their own ElemSlot model (no class header) */
struct ElemSlot;
struct Obj_495840 { int pad; };
struct Inner_495840 { char pad[0x48]; Obj_495840 *GetObject_4F1D90(); };
Obj_495840 *Inner_495840::GetObject_4F1D90() { return 0; }
struct ElemSlot { int v; void Release(int); int *acquire(int); ElemSlot(const ElemSlot&); ElemSlot(){ v=0; } ~ElemSlot(){ Release(v); v=0; } };
struct Cat_495840 { void RemoveLightOfObject(ElemSlot, int); };
void Cat_495840::RemoveLightOfObject(ElemSlot, int) {}
Cat_495840 g_cat_495840;
