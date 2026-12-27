#include "light/WorldClock.h"
Base_WorldClock::Base_WorldClock() {}
Base_WorldClock::~Base_WorldClock() {}
void Base_WorldClock::Run() {}
int Base_WorldClock::Save(int *) { return 0; }
int Base_WorldClock::Load(int *) { return 0; }
int Base_WorldClock::vf010() { return 0; }
int Base_WorldClock::vf014() { return 0; }
int Base_WorldClock::vf018() { return 0; }
int Base_WorldClock::vf01C() { return 0; }
int Base_WorldClock::vf020() { return 0; }
int Base_WorldClock::vf024() { return 0; }
int Base_WorldClock::vf028() { return 0; }
void Base_WorldClock::vf02C() {}
int Base_WorldClock::vf030() { return 0; }
int Base_WorldClock::vf034() { return 0; }
void Base_WorldClock::SetName(const char *) {}
void Base_WorldClock::SetRunMask(int) {}
extern "C" const char str_WorldClock_a[] = "WorldClock";
int g_83d39c;
int g_83d3a8;
int g_83d3ac;
