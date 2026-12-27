/* Family instances (famgen.py). 0x0063AC70, 127 B: PBase (0x5DD930) + two slots. */
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };
struct PBase { char _b[0xa8]; ~PBase(); };   /* stub in stubs_lists.cpp */
struct H63AC70 : PBase { ElemSlot a, b; ~H63AC70(); };
// 63AC70 SafeItemRotationProcess::~SafeItemRotationProcess: Destructor: destroys the members, such as the object references, and then the base class.
H63AC70::~H63AC70() {}
