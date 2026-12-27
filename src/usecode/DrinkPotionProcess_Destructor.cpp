/* fun_0062e000 (promote_one) */
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
class Process { public: virtual ~Process(); char _body[0xd8]; };
struct H62E000 { Process proc; ElemSlot a, b; ~H62E000(); };
// 62E000 DrinkPotionProcess::~DrinkPotionProcess: Destructor: destroys the members, such as the object references, and then the base class.
H62E000::~H62E000() {}
