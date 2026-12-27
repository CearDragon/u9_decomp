struct Rec12_PRC { int a, b; int id; };
Rec12_PRC *g_Recs;
class Process { public: virtual void CheckObjects(); virtual void RemoveObject(); };
#define STUBV(c, n) void c::n() {}
struct Obj_PRC { char _0[0x14]; unsigned fl; void SetDebugTint(); void ResetTint(); };
void Obj_PRC::SetDebugTint() {}
void Obj_PRC::ResetTint() {}
STUBV(Process, RemoveObject)
