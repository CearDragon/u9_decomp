struct Obj1c { int GetAlpha(); void SetAlpha(int); struct Flg *FindElement(int, int, int); };
struct Flg { char _0[0xc4]; unsigned f; void SetAlpha(int, int); };
int Obj1c::GetAlpha() { return 0; }
void Obj1c::SetAlpha(int) {}
Flg *Obj1c::FindElement(int, int, int) { return 0; }
void Flg::SetAlpha(int, int) {}
struct TE { int id; float k; char _8[0x20]; };
TE g_78a528[1];
int g_78a8f0;
struct ElemSlot { int v; ElemSlot(); void Release(int); ~ElemSlot() { Release(v); v = 0; } };
ElemSlot::ElemSlot() { v = 0; }
class AIBase { public: AIBase(int); virtual ~AIBase(); char _body[0x210]; };
class AI_Liche : public AIBase { public: AI_Liche(int); virtual ~AI_Liche(); char _t[0x50]; };
void __fastcall f4b2a20i(int, int, ElemSlot, int, int, int) {}
struct Vx { float x, y, z; Vx() {} Vx(const Vx &); Vx &as(const Vx &); void nz(); void Scale(float); void *rot2(void *, float); Vx w2(Vx &); };
struct Mid { Vx *GetShortestVector(void *, Vx &, const Vx &); Vx GetShortestVector_43EF60(Vx &, const Vx &); };
Vx Mid::GetShortestVector_43EF60(Vx &a, const Vx &) { return a; }
Vx::Vx(const Vx &o) { x = o.x; y = o.y; z = o.z; }
Vx &Vx::as(const Vx &) { return *this; }
void Vx::nz() {}
void Vx::Scale(float) {}
void *Vx::rot2(void *, float) { return 0; }
Vx Vx::w2(Vx &) { return *this; }
Vx *Mid::GetShortestVector(void *, Vx &, const Vx &) { return 0; }
