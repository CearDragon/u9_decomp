#include "light/Light_626780.h"
Rec_626780 *g_Recs_626780;
Lights_626780 g_Lights_626780;
V3_626780::V3_626780(int, int, int) {}
V3_626780::V3_626780(const V3_626780 &) {}
V3_626780::V3_626780(const P3_626780 &) {}
V3_626780 &V3_626780::operator=(const V3_626780 &) { return *this; }
V3_626780 V3_626780::operator+(const V3_626780 &) const { return *this; }
P3_626780 *P3_626780::set(const V3_626780 *) { return this; }
P3_626780 P3_626780::operator+(const P3_626780 &) const { return *this; }
Mat_626780::Mat_626780() {}
void Mat_626780::TransformPointTo(const V3_626780 *, V3_626780 *) {}
Quat_626780::Quat_626780() {}
void Quat_626780::ToMatrixTransposed(Mat_626780 *) {}
P3_626780 Obj_626780::GetPosition() { return *(P3_626780 *)this; }
Quat_626780 Obj_626780::GetRotation() { return Quat_626780(); }
Slot_626780::Slot_626780(const Slot_626780 &) {}
void Slot_626780::Release(int) {}
void Slot_626780::AssertValid() {}
Obj_626780 *Slot_626780::Get() { return 0; }
int Slot_626780::getprop(int) { return 0; }
Light_626780::Light_626780(unsigned char, unsigned char, unsigned char, V3_626780, float, float, int) {}
void Light_626780::setOffset(V3_626780) {}
void Light_626780::SetRadius(float) {}
void Light_626780::SetFlickerRate(float) {}
void Light_626780::SetFlickerDepth(float) {}
void Light_626780::SetFlickerKind(int) {}
void Light_626780::SetFlickerColorShift(float) {}
void Lights_626780::AttachLight(Light_626780 *, Slot_626780, int) {}
void Lights_626780::RemoveLightOfObject(Slot_626780, int) {}
