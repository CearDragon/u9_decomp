// Area_5DB840 header
extern "C" {
extern int (__stdcall *g_SendMessageA)(int, int, int, int);        // 0x7403E8
extern int (__stdcall *g_MoveWindow_5DBAD0)(int, int, int, int, int, int);   // 0x7402BC
extern int (__stdcall *g_GetClientRect_5DBAD0)(int, void *);       // 0x7403D8
extern int (__stdcall *g_SetCursor_5DBF20)(int);                   // 0x740394
extern int (__stdcall *g_DestroyWindow_5DC060)(int);               // 0x7402EC
}
extern int g_listA_5DB840[];      // 0x13297A8
extern int g_listN_5DB840;        // 0x13298F0
extern int g_keys_5DB8C0[];       // 0x1327C90
extern int g_vals_5DB8C0[];       // 0x1329850
extern int g_mapN_5DB8C0;         // 0x13298FC
extern int g_keysM_5DB910[], g_valsM_5DB910[];  // 0x1327C8C, 0x132984C (= arrays - 4)
extern int g_p_5DB960, g_q_5DB960, g_r_5DB960, g_s_5DB960;  // 1325B1C 20 24 40

void __fastcall OFC_AddModelessDialog(int);
void __fastcall OFC_RemoveModelessDialog(int);
void __fastcall OFC_AddBar(int, int);
void __fastcall OFC_RemoveBar(int);
int __stdcall OFC_NewControlId(void);

struct B_007542F8 {
    B_007542F8();                   // 0x5D64B0
    ~B_007542F8();                  // 0x5D6510
    void ClearHandles();                   // 0x5D6570
    int hwnd;
    int b4;
    int idx8;
    char b[0x2c];
};
struct D_007542F8 { void Destroy(); };  // 0x5DC030

struct E_5DBFB0;
class W_5DBAD0 {
public:
    int vf0;
    int hwnd;
    char _a[0x44];
    char *m4c;
    E_5DBFB0 *e50;
    E_5DBFB0 *e54;
    E_5DBFB0 *e58;
    E_5DBFB0 *e5c;
    E_5DBFB0 *e60;
    E_5DBFB0 *e64;
    int h68;
    int PlaceCornerBox();
};
extern W_5DBAD0 *g_root_5DBAD0;   // 0x1327000

struct E_5DBFB0 : public B_007542F8 {
    W_5DBAD0 *parent;   // 38
    int type;           // 3c
    int m40, m44, m48, m4c, m50, m54;
    E_5DBFB0();
    ~E_5DBFB0();
    void UpdateControls(int);
    void Destroy_5DC030();
};
void __fastcall OFC_UpdateControl(int, int, int);

struct Tab_5DBBE0 {
    char s[8][256];
    int a, b;
    Tab_5DBBE0();
};

struct CurStk_5DBF20 {
    int stk[10];
    int cur, n;
    CurStk_5DBF20(int);
    void Push(int);
    void pop();
};

extern "C" {
unsigned strlen(const char *);
char *strcpy(char *, const char *);
void *memchr(const void *, int, unsigned);
int strncmp(const char *, const char *, unsigned);
}
#pragma intrinsic(strlen, strcpy)
extern unsigned g_cnt_5DBC10[];       // 0x1328A60
extern char **g_lists_5DBC10[];       // 0x1328420
void __fastcall FUN_5dbc10(const char *, int, int);
