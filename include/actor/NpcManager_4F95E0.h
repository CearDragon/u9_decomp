#pragma once
struct Sub_4F9800 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
};
struct Data_4F9A50 { char _0[0x48]; unsigned m48; };
struct Act_4F9B20 {
    int GetObject_4F1D90();                          // 0x4F1D90
};
struct Child_4F9B20 {
    char _0[0xc];
    Act_4F9B20 *mc;
    char _10[0xfc - 0x10];
    Child_4F9B20 *next;
};
struct Npc_4F9A50 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void v56();
    virtual void v57();
    virtual void v58();
    virtual void vec(int);                  // +0xEC
    virtual void v60();
    virtual void v61();
    virtual void v62();
    virtual void v63();
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void v67();
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void v71();
    virtual void v72();
    virtual void v73();
    virtual void v74();
    virtual void v75();
    virtual void v76();
    virtual void v77();
    virtual void v138();                    // +0x138
    virtual void v13c(int, float);          // +0x13C
    Npc_4F9A50 *next;                       // 0x4
    char _8[4];
    Data_4F9A50 *mc;                        // 0xC
    Sub_4F9800 *m10, *m14;
    int h18;                                // ElemSlot
    char _1c[0x6d - 0x1c];
    char m6d;
    char _6e[0x70 - 0x6e];
    int m70, m74;
    char _78[0x100 - 0x78];
    Child_4F9B20 *m100;
    char _104[0x139 - 0x104];
    unsigned char m139;
    unsigned short m13a;
    unsigned char m13c;
    unsigned short m13e;
    int m140;
    char _144[0x158 - 0x144];
    int m158;
};
struct Obj_4F9A50 { char _0[0xa]; unsigned short id; };
struct Rec_4F9A50 { int a, b, id; };
extern Rec_4F9A50 *g_Recs_4F9A50;          // 0x8515D0

#include "math/Quaternion_4F9FD0.h"
struct Mgr_4F9800 {
    Npc_4F9A50 *tab[0x200];
    Npc_4F9A50 *head;                       // 0x800
    void StartCombat(int, int);
    void FreezeNpc(Npc_4F9A50 *, char, char);
    void CurePoison(Npc_4F9A50 *);
    void EndCharm(Obj_4F9A50 *);
    void MakeAllLeaveCombat();
    void AllowCombatForAll();
    int GetEnemyObjects(int, int *, int);
};
