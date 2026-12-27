struct NpcY; struct G;
struct Hdl { void act(int); };
struct Mgr { NpcY *find(int); };
void Hdl::act(int) {}
NpcY *Mgr::find(int) { return 0; }
int g_Flag;
G *g_G;
Mgr *g_NpcMgrB7;
struct BmpB7 { void put(int); char get(int **, int *); void done(); };
struct ConB7 { int v; void GotoXY(int, int); void m5A40(); void m5B00(); };
void ConB7::m5A40() {}
void ConB7::m5B00() {}
void BmpB7::put(int) {}
char BmpB7::get(int **, int *) { return 0; }
void BmpB7::done() {}
void ConB7::GotoXY(int, int) {}
int MonoConsole_Printf(ConB7 *, const char *, ...) { return 0; }
BmpB7 *g_BmpB7;
