#pragma once
struct Slot_61E300 {
    int v;
    void Release(int);
    ~Slot_61E300() { Release(v); v = 0; }
};
struct Obj_0061E300 { char pad[0x20]; Slot_61E300 s; ~Obj_0061E300(); };
int __fastcall Object_GetDefaultTransparency(int id);

// ---- O1b_sonnet ----
#pragma once
struct ElemSlot { int v; void Release(int); ~ElemSlot() { Release(v); v = 0; } };

/* 61DDE0: text object returned by MakeKey */
struct Txt_61DDE0 { char pad[0x10]; ElemSlot s10; };
Txt_61DDE0 *__fastcall Text_LookUp(const char *pfx, const char *key);
extern char g_Pfx_61DDE0[];

/* 61E0C0..61E200: player record */
struct Npc_61E0C0 {
    char p0[0x34]; unsigned short hp, maxHp; char p38[0x124 - 0x38];
    int skill[5];
};
extern Npc_61E0C0 *g_NpcTable;

/* 61E160 / 61E1B0 */
struct Obj615c00 { ~Obj615c00(); };
void __fastcall Journal_AddTextLine(Obj615c00 *t, int x);
struct Flags_61E160 { char Get_6159D0(int i); void Set_6159F0(int i, char v); };
extern Flags_61E160 *g_Flags_61E160;

struct Conv_61CD80 {
    int GetUiText(const char *key);
    void RaiseFistLevel();
    void RaiseOneHandedLevel();
    void RaiseTwoHandedLevel();
    void RaiseStaffLevel();
    void RaiseRangedLevel();
    void AddJournalEntryOnce(int id, Obj615c00 *t, int x);
    void AddJournalEntry(Obj615c00 *t, int x);
    int IsAvatarWounded();
};
