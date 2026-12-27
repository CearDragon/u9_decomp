// D3e: sky / day-night and weather object: unused members of 5B9F90-5BEC10
struct Con_D3e { int v; void Open_4E5A40(); void Clear_4E5B00(); void Close_4E5AB0(); };            // 4E5A40 4E5B00 4E5AB0
struct Node_D3e { virtual ~Node_D3e(); Node_D3e *next; int p8; float x, y, z; };
struct List_D3e { int p0; Node_D3e *head; int p8, pc; void Unlink_5E0D50_2(Node_D3e *); };   // 5E0D50
struct Snd_D3e { int PlayInterfaceTemplate(int, unsigned char, int, int *); int StopInterfaceSound(int); int SetInterfaceVolume(int, int); };
struct Sky_D3e {
    int f0; char p4[0x20]; int f24; char p28[0x1c];
    int f44, f48; char p4c[0x20]; float f6c; char p70[0x18];
    List_D3e list88; char p98[0x40ac];
    int f4144; unsigned char f4148; int f414c; char p4150[0x1bc]; int f430c; int f4310; Con_D3e f4314; char p4318[0xfc0]; unsigned char f52d8;
    int IsSunUp();
    int IsMoonUp();
    void StartRainSound();
    void UpdateRainSound();
    void ShowDebugScreen();
    void HideDebugScreen();
    void CycleWeather();
    void RemoveLightAreaAt(float, float, float);
    void RemoveLightArea(Node_D3e *);
};
extern Snd_D3e *g_snd_D3e;                                                      // AD1324
extern Sky_D3e g_sky_D3e;                                                       // 13206D8
int __stdcall Avatar_IsControlLocked_4974A0_5();                                                    // 4974A0
inline bool ok_D3e(Node_D3e *n) { return n != 0; }
inline Node_D3e *next_D3e(List_D3e *l, Node_D3e *n) { return n == 0 ? l->head : n->next; }
