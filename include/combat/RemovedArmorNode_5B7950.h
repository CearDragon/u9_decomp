// D3e: 5B7950 (deleting destructor) + 5B7970 (destructor): base with destructor 5E0E60, slot at +8
void __cdecl del_D3e(void *);                                                   // 7108E0
struct Slot_D3e { int v; void Release(int); ~Slot_D3e() { Release(v); v = 0; } };   // 4C3B90, destructor 401DE0
struct B_D3e { int p0[2]; ~B_D3e(); };                                          // 5E0E60
struct D_D3e : B_D3e { Slot_D3e s8; ~D_D3e(); void *DeletingDtor(unsigned char); };
