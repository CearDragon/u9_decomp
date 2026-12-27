// placeholder definitions for gen_510AD0.cpp
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Obj_510F70 { void Load_510F70(int f); };
struct Obj_5121A0 { void Load_5121A0(int f); };
struct Fil_510AD0 { void Poof_LoadTemplates(); void Poof_LoadEffects(); };
struct Gx_510AD0 {
    char _0[0x4];
    int m_4;
    char _8[0x8];
    int m_10;
    char _14[0x8];
    int m_1c;
    int m_20;
    int Load_510E40(int f);
};
struct Q_510AD0 {
    char _0[0x64];
    Q_510AD0 *m_64;
    int m_68;
    int m_6c;
};
struct Slot_510AD0 {
    Q_510AD0 *m_0;
    int m_4;
    Vec3_io m_8;
    char _14[0xc];
    int m_20;
};
struct Io_510AD0 {
    int Poof_InitTables();
    int Load_5858B0(int f);
    int Load(int f);
};
extern Gx_510AD0 *g_993268;
extern Q_510AD0 *g_9931EC;
Obj_510F70 *EffectDef_Create();
Obj_5121A0 *EffectForce_Create();
Slot_510AD0 *EffectForceState_Create();

void Obj_510F70::Load_510F70(int f) {}
void Obj_5121A0::Load_5121A0(int f) {}
void Fil_510AD0::Poof_LoadTemplates() {}
void Fil_510AD0::Poof_LoadEffects() {}
int Gx_510AD0::Load_510E40(int f) { return 0; }
int Io_510AD0::Poof_InitTables() { return 0; }
int Io_510AD0::Load_5858B0(int f) { return 0; }
Gx_510AD0 *g_993268;
Q_510AD0 *g_9931EC;
Obj_510F70 *EffectDef_Create() { return 0; }
Obj_5121A0 *EffectForce_Create() { return 0; }
Slot_510AD0 *EffectForceState_Create() { return 0; }

