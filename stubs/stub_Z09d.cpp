#include "actor/WaitToCreate.h"
extern "C" const char str_WaitToCreate[] = "WaitToCreate";
StreamSaver_WaitToCreate *g_saver;
Tele_WaitToCreate *g_ae7c6c;
void StreamSaver_WaitToCreate::Write(void *, int, int, int) {}
void StreamSaver_WaitToCreate::Read(void *, int, int, int) {}
Base_WaitToCreate::Base_WaitToCreate() {}
Base_WaitToCreate::~Base_WaitToCreate() {}
void Base_WaitToCreate::SetName(const char *) {}
void Base_WaitToCreate::SetRunMask(int) {}
void Base_WaitToCreate::Run() {}
int Base_WaitToCreate::Save(int) { return 0; }
int Base_WaitToCreate::Load(int) { return 0; }
int Base_WaitToCreate::vf010() { return 0; }
void Base_WaitToCreate::vf014() {}
int Base_WaitToCreate::vf018() { return 0; }
int Base_WaitToCreate::vf01C() { return 0; }
int Base_WaitToCreate::vf020() { return 0; }
int Base_WaitToCreate::vf024() { return 0; }
int Base_WaitToCreate::vf028() { return 0; }
void Base_WaitToCreate::vf02C() {}
int Base_WaitToCreate::vf030() { return 0; }
int Base_WaitToCreate::vf034() { return 0; }
int Base_WaitToCreate::vf038() { return 0; }
void Base_WaitToCreate::AddObject(int) {}
int Base_WaitToCreate::vf040() { return 0; }
int Base_WaitToCreate::vf044() { return 0; }
int Base_WaitToCreate::vf048() { return 0; }
int Base_WaitToCreate::vf04C() { return 0; }
void Base_WaitToCreate::SetCurrentMap() {}
int Obj_WaitToCreate::CanBePlacedAt(V3_WaitToCreate *, int) { return 0; }
void Tele_WaitToCreate::Teleport(int, int, Obj_WaitToCreate *) {}
int __fastcall Map_IsRegionLoaded_4B2100_4(int, int) { return 0; }
WaitToCreate::~WaitToCreate() {}
