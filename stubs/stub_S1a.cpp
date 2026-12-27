#include "ai/AI_GiantBat.h"
#include "ai/AI_Songbird_74D838.h"
AI_Flying::AI_Flying(int) {}
Base_0074D838::~Base_0074D838() {}
int EvBase::v1ac(int, int, int, float, int) { return 0; }
void EvBase::v6c(Point3i, Point3i, char, int, float, float, int) {}
struct S1Ent;
struct S1Reg { S1Ent *FindByKindAndId(int, int); };
S1Ent *S1Reg::FindByKindAndId(int, int) { return 0; }
struct Obj_C43;
struct S2Reg { char _p[0x34]; char *b34; int GetProperty(Obj_C43 *, int); };
int S2Reg::GetProperty(Obj_C43 *, int) { return 0; }
struct S2Store { char _p[0xd0]; S2Reg *mgr; };
struct S2Npc { char _p[0x13c]; };
S2Store *g_S2Store;
S2Reg *g_S2Reg;
S2Npc *g_S2Npc;
struct S3Lk; struct S3Snd; struct S3Fn;
S3Lk *g_S3Lk;
S3Snd *g_S3Snd;
S3Fn *g_S3Fn;
int g_S3Trig;
char g_S3Str[9];
struct Obj_C43; struct Obj;
struct S3Lk { int FindByName(const char *, unsigned char *); };
int S3Lk::FindByName(const char *, unsigned char *) { return 0; }
struct S3Snd { int PlayObjectSound(ElemSlot, int, int); };
int S3Snd::PlayObjectSound(ElemSlot, int, int) { return 0; }
struct S3Fn { void UseObject(Obj_C43 *); };
void S3Fn::UseObject(Obj_C43 *) {}
struct S3Rec { void Usecode_SendEvent(int, Obj_C43 *, Obj *, int, int); };
void S3Rec::Usecode_SendEvent(int, Obj_C43 *, Obj *, int, int) {}
