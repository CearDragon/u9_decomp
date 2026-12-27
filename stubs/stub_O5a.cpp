// O5a stubs and data for all final files (the post reads only this file)
// --- all_Mgr_4F8FB0 (4F90C0 4F95E0)
struct Q_4F95E0 { char p[16]; float GetYaw(); };
struct P3_4F95E0 { float x, y, z; };
struct Obj_4F95E0;
struct Slot_4F95E0 { int v; Obj_4F95E0 *peek(); void AssertValid(); };
float Q_4F95E0::GetYaw() { return 0; }
Obj_4F95E0 *Slot_4F95E0::peek() { return 0; }
void Slot_4F95E0::AssertValid() {}
// --- 4C9F60
// --- 4BDDC0 (tables: real values from the exe)
int g_dx_BDDC0[6] = { 0, 1, -1, 1, -1, 0 };
int g_dy_BDDC0[5] = { 1, 0, 0, 1, 1 };
// --- 4D4B20
int g_7a76f0_N2k;
struct Vec3 { float x, y, z; };
struct Obj258;
struct Slot_N2k {
    int v;
    Slot_N2k() {}
    Slot_N2k(const Slot_N2k &);
    void Release(int);
    int *acquire(int);
    void AddReference(int);
    void AssertValid();
};
struct Obj258_N2k { Slot_N2k GetSummonedCreature(); };
struct Spell_N2k { Obj258 *CastSpell(Slot_N2k, int, Slot_N2k, int, int, int); };
struct Obj_N2k { Vec3 GetPosition(); };
struct Find_N2k { int GetObject_4F1D90(); };
Spell_N2k *g_spell_N2k;
Slot_N2k::Slot_N2k(const Slot_N2k &) {}
void Slot_N2k::Release(int) {}
int *Slot_N2k::acquire(int) { return 0; }
void Slot_N2k::AddReference(int) {}
void Slot_N2k::AssertValid() {}
Slot_N2k Obj258_N2k::GetSummonedCreature() { return Slot_N2k(); }
Obj258 *Spell_N2k::CastSpell(Slot_N2k, int, Slot_N2k, int, int, int) { return 0; }
Vec3 Obj_N2k::GetPosition() { return Vec3(); }
int Find_N2k::GetObject_4F1D90() { return 0; }
Slot_N2k __fastcall Object_CreateAt(unsigned short, const Vec3 &, int) { return Slot_N2k(); }
