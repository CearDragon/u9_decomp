#pragma once
// sound engine: restarts the events of objects below 0x200 (0x535840)
struct Obj_535840o { char pad[0xa]; unsigned short w0a; };
struct Rec_535840o { int a, b; Obj_535840o *obj; };
extern Rec_535840o *g_Recs_535840o;                           // 0x8515D0
struct Slot_535840o { int v; void AssertValid(); };                 // 0x4C4E30
struct ArgA_535840o {                                         // copied by 0x408870
    int v;
    ArgA_535840o(const Slot_535840o &) throw();
    ~ArgA_535840o() {}
};
struct ArgB_535840o {                                         // copied inline
    int v;
    void AddReference(int);                                          // 0x4C60A0
    ArgB_535840o(const Slot_535840o &o) { int t = o.v; v = t; AddReference(t); }
    ArgB_535840o(const ArgB_535840o &);
};
struct Evt_535840o {
    Evt_535840o(ArgA_535840o s, void *t, char c);             // 0x535980
    virtual ~Evt_535840o();
    Evt_535840o *next;
    Slot_535840o s;
    char pad[0x2c - 0xc];
};
struct Lst_535840o {
    virtual ~Lst_535840o() { DeleteAll(); }                       // 0x411DA0
    Evt_535840o *head, *tail;
    Lst_535840o() { tail = 0; head = 0; }
    void DeleteAll();                                             // 0x5E1080
    void pushback(Evt_535840o *);                             // 0x5E0E90
    Evt_535840o *NextSibling(Evt_535840o *p) { return p == 0 ? head : p->next; }
    bool Ok(Evt_535840o *p) { return p != 0; }
};
class SndEng_535840o {
public:
    char _00[0x74];
    Lst_535840o evt;                                          // +0x74
    void ReattachCharacterSounds();
    void DetachObjectSound(ArgB_535840o);                               // 0x537A70
    int AttachObjectSound(ArgA_535840o, char);                          // 0x5376E0
};
