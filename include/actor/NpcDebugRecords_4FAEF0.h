// The parts of the NPC, object and manager records that the developer windows of 1.18 and older read.
#if U9_VER < 119
#ifndef NPCDEBUGRECORDS_4FAEF0_H
#define NPCDEBUGRECORDS_4FAEF0_H
struct ActorBrain {                     // behind ActorControl +0xE8
    virtual void d00(); virtual void d01(); virtual void d02(); virtual void d03(); virtual void d04(); virtual void d05(); virtual void d06(); virtual void d07();
    virtual void d08(); virtual void d09(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23();
    virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31();
    virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38();
    virtual int vf09C();
    char _4[0xdc - 4];
    unsigned m_dcLow : 7;
    unsigned m_runningLockout : 1;
};
struct ActorControl { char _0[0xe8]; ActorBrain *m_brain; };
struct NpcObject {
    char _0[0xa];
    unsigned short m_map;               // +0x0A
    char _c[0x14 - 0xc];
    unsigned char m_flags;              // +0x14; 0x10: has an actor control
    ActorControl *GetActorControl();
};
// A number of its own type: the status window passes it to sprintf as a whole, and only so does the compiler read it again there.
struct ActivityNumber { int m_number; };
struct NpcRecord {                      // 0x13C bytes
    int m_used;                         // +0x00
    char m_name[0x44];                  // +0x04
    unsigned m_flags;                   // +0x48
    unsigned short m_activity;          // +0x4C
    char _4e[0x53 - 0x4e];
    char m_onPath;                      // +0x53
    char _54[0x58 - 0x54];
    int m_58;                           // +0x58
    char _5c[0xf0 - 0x5c];
    int m_f0;
    ActivityNumber m_pendingActivity;   // +0xF4
    int m_f8;
    char _fc[0x13c - 0xfc];
    NpcObject *GetObject();
};
extern NpcRecord *g_NpcTable;
#endif
#endif
