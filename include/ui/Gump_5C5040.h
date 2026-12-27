#pragma once
/* O12f: 5C5040 posts an event to the window manager; the caller's this is not used */
struct Ev_O12f_5C5040;
struct Mgr_O12f_5C5040 { int PostEvent(Ev_O12f_5C5040 *); };   // 0x5C39B0
extern Mgr_O12f_5C5040 *g_Mgr_O12f_5C5040;                    // 0x13259C4
struct Win_O12f_5C5040 { int PostEvent(Ev_O12f_5C5040 *); };
