#include "activity/ActivityPatrol_4078D0.h"
Script_ActPatrol *g_Script_ActPatrol;
Base_ActPatrol::~Base_ActPatrol() {}
void Base_ActPatrol::WalkTo(int, int, float, int) {}
void Obj_ActPatrol::GetPosition(struct P3_ActPatrol *) {}
void Script_ActPatrol::Trigger_RunScript(struct Obj_ActPatrol *, int, int) {}
int  __fastcall ObjectArray_RemoveDeleted_4C2D30(struct Obj_ActPatrol * *,int) { return 0; }
int Fill_ActPatrol::CollectByLinkNear(struct Obj_ActPatrol * *, int, int *, int, unsigned int) { return 0; }
