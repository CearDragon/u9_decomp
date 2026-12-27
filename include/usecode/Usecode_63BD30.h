#pragma once
struct Slot_63BD30;
struct Q_63BD30 { float w, x, y, z; void GetEulerTransposed(float *, float *, float *); };
struct V3_63BD30 { float x, y, z; };
struct Obj_63BD30 { int next; char _p[6]; unsigned short w0a; int _c[2]; unsigned f14; void GetRotation(Q_63BD30 *); };
struct Rec_63BD30 { int a, b; Obj_63BD30 *obj; };
extern Rec_63BD30 *g_Recs_63BD30;
struct Rec16_63BD30 { char _p[16]; void Usecode_SendEvent(int, Obj_63BD30 *, int, int, int); };
extern Rec16_63BD30 *g_Recs16_63BD30;
struct Slot_63BD30 {
    int v;
    Slot_63BD30() { v = 0; }
    Slot_63BD30(const Slot_63BD30 &o) { v = o.v; AddReference(v); }
    ~Slot_63BD30() { Release(v); v = 0; }
    void operator=(const Slot_63BD30 &o) { Release(v); v = o.v; AddReference(v); }
    void Release(int);
    void AddReference(int);
    void AssertValid();
    int getprop(int);
    void snd(int, int);
    Obj_63BD30 *obj() { AssertValid(); return g_Recs_63BD30[v].obj; }
    int live() { return v != 0 && g_Recs_63BD30[v].obj != 0; }
};
struct Proc_63BD30 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c(); virtual void v10(); virtual void v14();
    virtual void v18(); virtual void v1c(); virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    int get18();
};
Proc_63BD30 *__fastcall Process_FindFirstByObject(Obj_63BD30 *, int);
Proc_63BD30 *__fastcall Process_FindNextByObject(Obj_63BD30 *, int);
void __fastcall Subtitle_ShowReplacing(Obj_63BD30 *, int, const char *, int, int);
void __fastcall Door_GetSwingAxis(V3_63BD30 *, Obj_63BD30 *);
Slot_63BD30 __fastcall Door_FindPartner(Slot_63BD30);
struct Use_63BD30;
struct UP_63BD30 {
    UP_63BD30(Use_63BD30 *);
    virtual ~UP_63BD30();
    void SetName(const char *);
    int _4[5];
    int m18;
    char _1c[0x168 - 0x1c];
};
struct Open_63BD30 : UP_63BD30 {
    int m168, m16c;
    Open_63BD30(Use_63BD30 *u) : UP_63BD30(u) { SetName("OpenDoorUsecode"); m18 = 0x35; m168 = 0; }
    virtual ~Open_63BD30();
};
struct Close_63BD30 : UP_63BD30 {
    int m168, m16c;
    Close_63BD30(Use_63BD30 *u) : UP_63BD30(u) { SetName("CloseDoorUsecode"); m18 = 0x36; m168 = 0; }
    virtual ~Close_63BD30();
};
struct Timer_63BD30 { char _p[0xe8]; Timer_63BD30(Slot_63BD30); };
struct Use_63BD30 {
    Slot_63BD30 id;
    int _4[2];
    unsigned m0c;
    void Usecode_TriggerDoor();
};
