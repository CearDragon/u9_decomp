/* fun_0054a7e0 (promote_one) */
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
class Process { public: virtual ~Process(); char _body[0xd8]; };
struct H54A7E0 { Process proc; ElemSlot a, b; ~H54A7E0(); };
// 54A7E0 ItemMover::~ItemMover: Destructor, only the Process part.
H54A7E0::~H54A7E0() {}
