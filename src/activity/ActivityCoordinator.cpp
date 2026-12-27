#include "activity/ActivityCoordinator_402750.h"
#include "activity/ActivityCoordinator_402970.h"

// 402750 ActivityCoordinator::ActivityCoordinator: Constructor used when a saved process is read back; sets the process name and the type number 6.
ActivityCoordinator_O12a::ActivityCoordinator_O12a() {
    SetName(s_ActCoord_77F1D0);
    m18 = 6;
    SetRunMask_5DDCE0(0x3f);
}

// 402870 ActivityCoordinator::ActivityCoordinator: Constructor for an NPC; starts the process with type number 6.
ActivityCoordinator_O12a::ActivityCoordinator_O12a(int n) {
    SetName(s_ActCoord_77F1E4);
    m18 = 6;
    SetRunMask_5DDCE0(0x3f);
    rnd = -1;
    npc = n;
    slot.set(g_ObjTbl_402750->e[n]);
    tgt = &g_Npcs_402750[npc];
    dc = tgt->w4c;
    ec = 0;
    flag = 0;
    tgt->f8 = 0;
    SetCurrentMap();
    AddObject(g_Recs_402750[slot.v].id);
}

// 402E40 ActivityCoordinator::SetRandomActivityTime: Gives the next sub-activity a random time between two values in milliseconds.
void ActivityCoordinator::SetRandomActivityTime(int a, int b) { int r = Random_Below(b - a); r += a; vf060(r); }
// 402EB0 ActivityCoordinator::PickActivity: Draws a random number below the count that differs from the last one drawn.
void ActivityCoordinator::PickActivity(int n) { int r; do { r = Random_Below(n); } while (r == rnd); rnd = r; }
// 402E70 ActivityCoordinator::SetActivityTime: Sets the time of the next sub-activity, not longer than the remaining time of the whole activity.
void ActivityCoordinator::vf060(int x) {
    Target_ActivityCoordinator *t = tgt;
    int lim = t->f0;
    if (lim < 0) { t->f8 = x; return; }
    if (x < lim) { t->f8 = x; return; }
    t->f8 = lim;
}
// 402C50 ActivityCoordinator::HasValidNpc: Returns 1 when the handle of the NPC still points to a live object.
int ActivityCoordinator::vf05C() {
    if (!slot.live()) return 0;
    slot.touch();
    short s = *(short *)((char *)g_Recs[slot.v].id + 10);
    return tgt->GetNumber() == s;
}
// 402BF0 ActivityCoordinator::Terminate: Ends the coordinator: clears activity number and remaining times in the NPC record and ends the process.
void ActivityCoordinator::vf014() {
    if (vf05C()) {
        tgt->w4c = 0;
        tgt->f0 = 0;
        tgt->f8 = 0;
        if (flag != 0) { tgt->kick(0); tgt->kick(1); }
    }
    ProcessBase::vf014();
}
// 402970 ActivityCoordinator::Save: Writes the coordinator to the save game as a block with version number 2.
int ActivityCoordinator::vf008(void *stream) {
    int s = (int)stream;
    proc008(s);
    int t = 2;
    g_saver->Write(&t, 4, 1, s);
    g_saver->Write(&d8, 4, 1, s);
    g_saver->Write(&dc, 4, 1, s);
    slot.Save(s);
    g_saver->Write(&rnd, 4, 1, s);
    g_saver->Write(&_ec, 4, 1, s);
    g_saver->Write(&flag, 4, 1, s);
    g_saver->Write(buf, 0x100, 1, s);
    stream = 0;
    g_saver->Write(&stream, 4, 1, s);
    g_saver->Write(&stream, 4, 1, s);
    g_saver->Write(&stream, 4, 1, s);
    g_saver->Write(&stream, 4, 1, s);
    return 1;
}

// Loads an object (version 2): base, an index into the 316-byte object table, a sub-object, scalars and a 256-byte block.
struct Vec3_io { float x, y, z; };
struct Raw256_io { char b[256]; };
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Obj316_402AA0 { char b[316]; };
extern Obj316_402AA0 *g_98F31C;
struct Io_402AA0 {
    char _0[0xd8];
    int m_d8;
    int m_dc;
    Obj316_402AA0* m_e0;
    Sub_io m_e4;
    int m_e8;
    int m_ec;
    int m_f0;
    Raw256_io m_f4;
    int Load_5858B0(int f);
    int Load(int f);
};
//MEM int Load_5858B0(int f);
// 402AA0 ActivityCoordinator::Load: Reads the coordinator from the save game.
int Io_402AA0::Load(int f)
{
    int v;
    int w;
    Load_5858B0(f);
    g_AD126C->Read(&v, 4, 1, f);
    if (v != 2) return 0;
    g_AD126C->Read(&m_d8, 4, 1, f);
    m_e0 = &g_98F31C[m_d8];
    g_AD126C->Read(&m_dc, 4, 1, f);
    m_e4.Load(f);
    g_AD126C->Read(&m_e8, 4, 1, f);
    g_AD126C->Read(&m_ec, 4, 1, f);
    g_AD126C->Read(&m_f0, 4, 1, f);
    g_AD126C->Read(&m_f4, 256, 1, f);
    g_AD126C->Read(&w, 4, 1, f);
    g_AD126C->Read(&w, 4, 1, f);
    g_AD126C->Read(&w, 4, 1, f);
    g_AD126C->Read(&w, 4, 1, f);
    return 1;
}
