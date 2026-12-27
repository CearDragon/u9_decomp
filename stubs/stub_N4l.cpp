#include "world/GameObject_4BDDC0.h"
Root_N4l *g_Root_N4l;
Eng_N4l *g_Eng_N4l;
V3_N4l g_Zero_N4l;
Hold_N4l *Mgr_N4l::GetSlot(Node_4BDDC0 *) { return 0; }
Ent_N4l *Hold_N4l::GetAppearance(Node_4BDDC0 *) { return 0; }
Ent_N4l *Own_4BDDC0::GetAppearance(Node_4BDDC0 *) { return 0; }
V3_N4l *Ent_N4l::GetWorldCenter() { return 0; }
Node_4BDDC0 *Node_4BDDC0::FirstChild() { return 0; }
Node_4BDDC0 *Node_4BDDC0::GetOwner() { return 0; }
Pt_N4l Node_4BDDC0::GetPosition() { Pt_N4l p; return p; }
V3_N4l *Inner_N4l::GetPosition() { return 0; }
Q_N4l *Inner_N4l::GetRotation() { return 0; }
Body_N4l *Eng_N4l::AddBody(Inner_N4l *) { return 0; }
Cell_N4l *Root_N4l::GetChunk(int, int) { return 0; }
V3_N4l Body_N4l::GetCenterOfMass() { V3_N4l v; return v; }
V3_N4l V3_N4l::operator-(const V3_N4l &) { V3_N4l v; return v; }
V3_N4l V3_N4l::Plus(const V3_N4l &) { V3_N4l v; return v; }
V3_N4l V3_N4l::Times(float) { V3_N4l v; return v; }
V3_N4l V3_N4l::addz(float) { V3_N4l v; return v; }
V3_N4l::V3_N4l(float, float, float) {}
V3_N4l::V3_N4l(const V3_N4l &) {}
V3_N4l &V3_N4l::operator=(const V3_N4l &) { return *this; }
float V3_N4l::Dot(const V3_N4l &) { return 0; }
Q_N4l::Q_N4l() {}
float Q_N4l::GetLength() { return 0; }
void Q_N4l::Scale(float) {}
Q_N4l __fastcall Quaternion_Add(const Q_N4l &a, const Q_N4l &) { return a; }
Q_N4l __fastcall Quaternion_Subtract(const Q_N4l &a, const Q_N4l &) { return a; }
Q_N4l __fastcall Quaternion_Scale(const Q_N4l &a, float) { return a; }
void Inner_N4l::SetRotation(Q_N4l *) {}
void Inner_N4l::SetPosition(V3_N4l *) {}
void Body_N4l::AttachObject(Node_4BDDC0 *) {}
void Body_N4l::UpdateFromModel() {}
int Body_N4l::TestCollisions(int, int) { return 0; }
float Body_N4l::CastSphere(V3_N4l *, const V3_N4l &, const V3_N4l &, float, int) { return 0; }
int Body_N4l::TestMove(V3_N4l *, Q_N4l *, int, int, int) { return 0; }
void Eng_N4l::InitGroundHeight(Body_N4l *) {}
void Reg_4BDDC0::ApplyImpulse(Node_4BDDC0 *, V3_N4l, V3_N4l) {}
