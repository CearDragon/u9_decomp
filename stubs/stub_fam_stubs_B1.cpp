/* B1 eval link stubs (bodies for callees mapped by stub rows) */
struct ElemSlot { int v; void Release(int); void AddReference(int); void touch(); };
void ElemSlot::AddReference(int) {}
void ElemSlot::touch() {}
struct Obj_A41 { void *getb(); };
void *Obj_A41::getb() { return 0; }
struct Obj_B41 { void doit(); };
void Obj_B41::doit() {}
struct MvBase41 { virtual int AttachToObject(ElemSlot s); };
int MvBase41::AttachToObject(ElemSlot) { return 0; }
struct Obj_C43 { void use(int); };
void Obj_C43::use(int) {}

/* family 452B30 */
struct Vec3 {
    float x, y, z;
    Vec3() {}
    Vec3(float, float, float);
    void Vector3(const Vec3 &);
    Vec3(const Vec3 &);
    Vec3 &operator=(const Vec3 &);
    int eq(const Vec3 *);
    Vec3 &op4(const Vec3 &, const struct Seg &);
    Vec3 &op3(const Vec3 &, int);
    void norm();
    void op5(Vec3 &, const Vec3 &);
    float dot(const Vec3 &);
};
struct Seg { float t; Vec3 v; Seg(); };
struct Obj_D45 { Seg *get(Vec3 &); };
Vec3::Vec3(float, float, float) {}
void Vec3::Vector3(const Vec3 &) {}
Vec3 &Vec3::op4(const Vec3 &, const Seg &) { return *this; }
Vec3 &Vec3::op3(const Vec3 &, int) { return *this; }
void Vec3::norm() {}
void Vec3::op5(Vec3 &, const Vec3 &) {}
float Vec3::dot(const Vec3 &) { return 0; }
Seg::Seg() {}
Seg *Obj_D45::get(Vec3 &) { return 0; }
extern "C" void _CIacos() {}
Vec3::Vec3(const Vec3 &) {}
Vec3 &Vec3::operator=(const Vec3 &) { return *this; }
int Vec3::eq(const Vec3 *) { return 0; }
struct Callee57 { int T57B5C0(Vec3 *, int, int, int); };
int Callee57::T57B5C0(Vec3 *, int, int, int) { return 0; }
Vec3 g_Vg;
