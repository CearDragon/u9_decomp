/* Area_4E4870: fun_004e4870, fun_004e4a10, fun_004e4a30, fun_004e4a40, fun_004e4b90, fun_004e4d30, fun_004e4d80, fun_004e4da0, fun_004e4ed0, fun_004e6000, fun_004e6090 (A3j_sonnet) */
#include "debug/FrameStats.h"
// 4E4870 FrameStats::Init: Clears all counters, reads the clip distances and switches the counting on.
void Prof_4E4870::Init() {
    m00 = 0;
    m08 = 0;
    m04 = 0;
    m0c = 0;
    m10 = 0;
    m14 = 0;
    m18 = 0;
    m1c = 0;
    m20 = 0;
    if (g_mgr_4E4870) {
        m18 = (int)g_mgr_4E4870->cam->fa;
        m1c = (int)g_mgr_4E4870->cam->fb;
    }
    m24 = 0;
    m28 = 0;
    m2c = 0;
    m30 = 0;
    m34 = 0;
    if (g_root_4E4870) m34 = g_root_4E4870->tab[g_root_4E4870->idx].GetCount();
    m40 = 0;
    m44 = 0;
    m48 = 0;
    m4c = g_lstB_4E4870.GetCount();
    m50 = 0;
    m80 = 0;
    m88 = 0;
    m90 = 0;
    m98 = 0;
    ma0 = 0;
    ma8 = 0;
    mb0 = 0;
    mb8 = 0;
    mc0 = 0;
    mc8 = 0;
    md0 = 0;
    md8 = 0;
    me0 = 0;
    me8 = 0;
    mf0 = 0;
    mf8 = 0;
    m54 = 0;
    m58 = 0;
    m5c = 0;
    m60 = 0;
    m64 = 0;
    m68 = 0;
    m6c = 0;
    m70 = 0;
    m74 = 0;
    m78 = 0;
    m84 = 0;
    m8c = 0;
    m94 = 0;
    m9c = 0;
    ma4 = 0;
    mac = 0;
    mb4 = 0;
    mbc = 0;
    mc4 = 0;
    mcc = 0;
    md4 = 0;
    mdc = 0;
    me4 = 0;
    mec = 0;
    mf4 = 0;
    mfc = 0;
    m110 = 0;
    m108 = 0;
    m10c = 0;
    m38 = 0;
    m3c = 0;
    m114 = 1;
}
// 4E4A10 ProfilerScreen::ProfilerScreen: Constructor of the second statistics object, used for the profiler table.
Prof_4E4870::Prof_4E4870() {}
// 4E4A30 ProfilerScreen::~ProfilerScreen: Destructor: closes its text screen.
Prof_4E4870::~Prof_4E4870() {}
// 4E4A40 FrameStats::Reset: Clears the counters at the start of a new second and keeps the last frame count.
void Prof_4E4870::Reset() {
    m00 = 0;
    m08 = 0;
    m04 = 0;
    m0c = 0;
    m10 = 0;
    m14 = 0;
    m18 = 0;
    m20 = 0;
    m24 = 0;
    unsigned t = m10c;
    m28 = 0;
    m2c = 0;
    m30 = 0;
    m34 = 0;
    m40 = 0;
    m44 = 0;
    m48 = 0;
    m4c = 0;
    m50 = 0;
    m80 = 0;
    m88 = 0;
    m90 = 0;
    m98 = 0;
    ma0 = 0;
    ma8 = 0;
    mb0 = 0;
    mb8 = 0;
    mc0 = 0;
    mc8 = 0;
    md0 = 0;
    md8 = 0;
    me0 = 0;
    me8 = 0;
    mf0 = 0;
    mf8 = 0;
    m100 = 0;
    m54 = 0;
    m58 = 0;
    m5c = 0;
    m60 = 0;
    m64 = 0;
    m68 = 0;
    m6c = 0;
    m70 = 0;
    m74 = 0;
    m78 = 0;
    m84 = 0;
    m8c = 0;
    m94 = 0;
    m9c = 0;
    ma4 = 0;
    mac = 0;
    mb4 = 0;
    mbc = 0;
    mc4 = 0;
    mcc = 0;
    md4 = 0;
    mdc = 0;
    me4 = 0;
    mec = 0;
    mf4 = 0;
    mfc = 0;
    m104 = 0;
    m110 = t;
    unsigned tk = g_GetTickCount_4E4870();
    m10c = 0;
    m38 = 0;
    m3c = 0;
    m108 = tk;
}
// 4E4B90 FrameStats::Sample: Reads values that are not counted: clip distances, objects, lights by kind, processes.
void Prof_4E4870::sample() {
    if (g_mgr_4E4870) {
        m18 = (int)g_mgr_4E4870->cam->fa;
        m1c = (int)g_mgr_4E4870->cam->fb;
    }
    if (g_root_4E4870) m34 = g_root_4E4870->tab[g_root_4E4870->idx].GetCount();
    m4c = 0;
    m50 = 0;
    m54 = 0;
    m58 = 0;
    m50 = g_lstA_4E4870.GetCount();
    for (Nd_4E4870 *n = g_lstB_4E4870.First(); n; n = g_lstB_4E4870.Next()) {
        m4c++;
        Flags_4E4870 *p = n->d;
        if ((char)(p->f >> 3) & 1) m54++;
        else if (*(char *)p & 1) m58++;
    }
    m74 = ProcessTable_CountGroup_5DD720(-1);
}
// 4E4D30 FrameStats::DrawLabels: Opens the text screen and writes the names of the sixteen values.
void Prof_4E4870::printlabels() {
    con.c0();
    con.bb();
    for (int i = 0; i < 16; i++) {
        con.GotoXY(0x18, i + 4);
        MonoConsole_Printf(&con, g_fmt58_4E4870, g_labels_4E4870[i]);
    }
}
// 4E4D80 FrameStats::HideScreen: Clears and closes the text screen.
void Prof_4E4870::conputs() { con.bb(); con.Close(); }
// 4E4DA0 FrameStats::PrintValues: Writes the present values beside their names.
void Prof_4E4870::conprint() {
    con.GotoXY(0x29, 5);
    MonoConsole_Printf(&con, g_fmt5c_4E4870, m10c);
    con.GotoXY(0x31, 7);
    MonoConsole_Printf(&con, g_fmt64_4E4870, m18);
    con.GotoXY(0x31, 8);
    MonoConsole_Printf(&con, g_fmt6c_4E4870, m1c);
    con.GotoXY(0x31, 9);
    MonoConsole_Printf(&con, g_fmt74_4E4870, m00 / m10c);
    con.GotoXY(0x31, 10);
    MonoConsole_Printf(&con, g_fmt7c_4E4870, (m2c >> 10) / m10c);
}
// 4E4ED0 FrameStats_CountMeshMemory: Adds up the memory of all meshes in the loaded area. Unused.
int FrameStats_CountMeshMemory() {
    Iter_4E4ED0 it(g_mgr_4E4870->cam, 0);
    int n = 0;
    for (Node_4E4ED0 *nd = it.First(); nd; nd = it.Next()) {
        List_4E4ED0 *l = &nd->l;
        l->Reset();
        for (Thing_4E4ED0 *t = l->GetCurrent(); t; t = l->Next()) {
            Obj_4E4ED0 *o = t->o;
            if (o) {
                if (o->addr()) {
                    n += ((Blk_4E4ED0 *)(o->off34 + o->addr()))->GetMemorySize();
                }
            }
        }
    }
    return n;
}
// 4E6000 AnimSoundList::AnimSoundList: Constructor: empty list of sounds that belong to animations.
Lst_4E6000 *Lst_4E6000::AnimSoundList() { g_lst_4E6000 = this; head = 0; tail = 0; return this; }
// 4E6090 AnimSound::ReleaseObject: Drops the reference to the object of an entry.
void Node_4E6000::ReleaseObject() { s.Release(s.v); s.v = 0; }
// 4E4C50 FrameStats::Update: Counts frames; once a second compares with the warning limits, prints the values and clears them.
void Prof_4E4870::Update() {
    if (m114) {
        if (!m10c) { m00 = 0; m08 = 0; }
        m10c++;
        if (g_GetTickCount_4E4870() - m108 >= 1000) {
            sample();
            unsigned l = g_t1_4E4870; g_b1_4E4870 = m00 / m10c > l ? true : false;
            l = g_t2_4E4870; g_b2_4E4870 = m38 > l ? true : false;
            l = g_t3_4E4870; g_b3_4E4870 = m3c > l ? true : false;
            if (con.on) conprint();
#if U9_VER >= 107
            Rr_4E4870 *r = g_objmgr_4E4870->GetRoot();
            if (r && r->e8) ((Pr_4E4C50 *)r->e8)->SetValues(m10c, m18, m1c, m00 / m10c, (m2c >> 10) / m10c);
#endif
            Reset();
        }
    }
}
