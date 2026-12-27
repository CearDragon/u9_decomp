// Footstep sounds: 495500 loads the table, 4955D0 plays one step.
struct Foot_4955D0 { char id; char name[39]; };                 // 0x28 B, 786530
struct Rnd_4955D0 { char id; char pad[39]; };                    // 0x28 B result of 530EC0 / 532100
struct Item_4955D0 { int h; int f[13]; };                        // 0x38 B
struct V3_4955D0 { int x, y, z; };
struct Tbl_4955D0 {                                              // 0x14 B
    char b; int m4, m8, mc, m10;
    Tbl_4955D0();
    ~Tbl_4955D0();
    char GetCategoryRecord(char, Rnd_4955D0 *);
    void GetRecord(Item_4955D0 *);
};
struct Obj_4955D0 {
    char p0[10]; unsigned short w0a;
    Obj_4955D0 *FindSupport(float);
    V3_4955D0 GetPosition();
    int GetSoundRecord(Tbl_4955D0 *);
};
struct Rec_4955D0 { int a, b; Obj_4955D0 *id; };
extern Rec_4955D0 *g_Recs_4955D0;
struct Slot_4955D0 {
    int v;
    Slot_4955D0(const Slot_4955D0 &);
    void AssertValid();
    void Release(int);
    ~Slot_4955D0() { Release(v); }
    Obj_4955D0 *obj() { AssertValid(); return g_Recs_4955D0[v].id; }
};
struct Map_4955D0 { char p0[0xb8]; unsigned char fb8; void GetCellTextureAndVariantWrapped(int, int, int *, int *); };
struct Av_4955D0 { char p0[0xcc]; Map_4955D0 *map; };
extern Av_4955D0 *g_Av_4955D0;
struct Snd_4955D0 { bool HasEnvironmentalAudio(); void PlayTemplateOnObject(Slot_4955D0, int, char, char); };
extern Snd_4955D0 *g_Snd_4955D0;
struct Lk_4955D0 { int FindByName(const char *, Rnd_4955D0 *); };
struct Lk1_4955D0 { int FindByName(const char *, Item_4955D0 *); };
extern Lk_4955D0 *g_Lk_4955D0;
extern Lk1_4955D0 *g_Lk1_4955D0;
extern Foot_4955D0 g_Foot_4955D0[13];
extern int g_FootMat_4955D0[];
extern Item_4955D0 g_StepsEcho_4955D0, g_Steps_4955D0;
char Footsteps_LoadSounds();
int __fastcall Footsteps_Play(int, Slot_4955D0);
