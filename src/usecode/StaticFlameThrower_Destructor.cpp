/* fun_0064c230 (promote_one) */
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
class Process { public: virtual ~Process(); char _body[0xe0]; };
struct H64C230 { Process proc; ElemSlot a, b; ~H64C230(); };
// 64C230 StaticFlameThrower::~StaticFlameThrower: Destructor: releases the object references and other members, then runs the base destructor.
H64C230::~H64C230() {}
