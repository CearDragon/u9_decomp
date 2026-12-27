#include "movement/SMmovSupport.h"
extern char g_strSMS[16];
extern unsigned g_tick_SMS;
extern float g_K1_SMS;
struct V3_SMmovSupport; struct S_SMmovSupport;
void V3_SMmovSupport::Assign(struct V3_SMmovSupport const &) {}
void ElemSlot_SMS::addref(int) {}
void ElemSlot_SMS::Release(int) {}
void Base_SMmovSupport::SetName(char const *) {}
Mem_SMmovSupport::Mem_SMmovSupport() {}
Base_SMmovSupport::Base_SMmovSupport() {}
