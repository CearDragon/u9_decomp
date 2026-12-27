#pragma once
/* Pk_N4h: fun_0061e0a0 (N4h_sonnet) */
struct Npc_61E0A0 { char _0[0x130]; int m130; };
extern Npc_61E0A0 *g_Npc_61E0A0;
class K61E080 { public: int GetOneHandedLevel(); };

template<class T> inline T &At_(T &x, int d) { return *(T *)((char *)&x + d); }

