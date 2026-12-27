#include "movement/BeeLinePathFind_4B3EF0.h"
StreamSaver_BeeLinePathFind *g_saver;
EntTbl_BeeLinePathFind *g_EntTbl;
Npc_BeeLinePathFind *g_NpcTable;
Mgr_BeeLinePathFind *g_Mgr;
Av_BeeLinePathFind *g_Av;
extern "C" const char str_BeeLinePathFind[] = "BeeLinePathFind";
void Base_BeeLinePathFind::Run() {}
int Base_BeeLinePathFind::Save(int) { return 0; }
int Base_BeeLinePathFind::Load(int) { return 0; }
void Base_BeeLinePathFind::Terminate() {}
V3_BeeLinePathFind &V3_BeeLinePathFind::operator=(const V3_BeeLinePathFind &) { return *this; }
void StreamSaver_BeeLinePathFind::Write(void *, int, int, int) {}
void StreamSaver_BeeLinePathFind::Read(void *, int, int, int) {}
