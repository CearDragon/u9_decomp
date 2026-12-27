struct ElemSlot { int v; void Release(int); int *acquire(int); ElemSlot(const ElemSlot&); ElemSlot(){ v=0; } ~ElemSlot(){ Release(v); v=0; } };
class AIBase { public: AIBase(int); virtual ~AIBase(); char _body[0x210]; };
struct Obj_495840 { int pad; };
struct Inner_495840 { char pad[0x48]; Obj_495840 *GetObject_4F1D90(); };
struct Cat_495840 { void RemoveLightOfObject(ElemSlot, int); };
extern Cat_495840 g_cat_495840;
struct Dd_495840 : AIBase { virtual ~Dd_495840(); };
// 495840 AI_NpcShip::~AI_NpcShip: Removes the ship's light and runs the base destructor.
Dd_495840::~Dd_495840() {
    Inner_495840 *m = *(Inner_495840 **)((char *)this + 0xc);
    Obj_495840 *o = m->GetObject_4F1D90();
    ElemSlot s;
    s.Release(s.v);
    s.v = (int)s.acquire((int)o);
    g_cat_495840.RemoveLightOfObject(s, 0);
}
