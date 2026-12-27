/* fun_0054b830 (promote_one) */
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
class Process { public: virtual ~Process(); char _body[0xd4]; };
struct H54B830 { Process proc; ElemSlot a; char gap[0x1c]; ElemSlot b; ~H54B830(); };
// 54B830 PathEggFollower::~PathEggFollower: Destructor, only the Process part.
H54B830::~H54B830() {}
