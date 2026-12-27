#pragma once
// Sound engine: search of the event list, 0x53A870 (same object as SndEng_535840o in O10d_535840.h)
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
struct Slot_53A870 {
    int v;
    void Release(int);              // 0x4C3B90
    Slot_53A870(const Slot_53A870 &);
    ~Slot_53A870() { Release(v); v = 0; }
};
struct EvN_53A870 {
    virtual ~EvN_53A870();
    EvN_53A870 *next;
    int rec;                        // +8: record index
    char pad0c[0x1c];
    int m28;
};
class EvL_53A870 {
public:
    virtual void v0();
    EvN_53A870 *head;
    EvN_53A870 *tail;
    EvN_53A870 *NextSibling(EvN_53A870 *p) { return p == 0 ? head : p->next; }
    bool Ok(EvN_53A870 *p) { return p != 0; }
};
class Snd_53A870 {
public:
    char pad0[0x74];
    EvL_53A870 evt;                 // +0x74
    EvN_53A870 *FindObjectSound(Slot_53A870 s, int z);
};
