// placeholder definitions for gen_5EF880.cpp
struct Slot_5EF880 {
    int v;
    Slot_5EF880(const Slot_5EF880 &o) { v = o.v; AddReference(o.v); }
    void AddReference(int);
    ~Slot_5EF880() { Release(v); v = 0; }
    void Release(int);                   // 0x4C3B90
};
struct Spells_5EF880 {
    char CanCastSpell(int spell, Slot_5EF880 caster, Slot_5EF880 target);
};


char __stdcall CanCastOn_644A80(Slot_5EF880) { return 0; }
char __stdcall CanCastOn_645160(Slot_5EF880) { return 0; }
char __stdcall CanCast_650440(Slot_5EF880) { return 0; }
char __stdcall CanCast_64B0A0(Slot_5EF880) { return 0; }
char __stdcall CanCast_651870(Slot_5EF880) { return 0; }
char __stdcall CanCast_64EE50(Slot_5EF880) { return 0; }
char __stdcall CanCastAt(Slot_5EF880, Slot_5EF880) { return 0; }
char __stdcall CanCastAt_64E2B0(Slot_5EF880) { return 0; }
char __stdcall CanCast(Slot_5EF880, Slot_5EF880) { return 0; }
char __stdcall CanCastOn_64C7A0(Slot_5EF880, Slot_5EF880) { return 0; }
char __stdcall CanCastOn(Slot_5EF880) { return 0; }
char __stdcall CanCast_64AA50(Slot_5EF880) { return 0; }
char __stdcall CanCast_649C20(Slot_5EF880) { return 0; }
void Slot_5EF880::Release(int) {}
void Slot_5EF880::AddReference(int) {}

