#ifndef C007538F0_H
#define C007538F0_H
class KeyPromptWindow;
struct Ev_007538F0 { int _0, _4, _8, type; int _10; unsigned flags; int _18, _1c; };
struct Item_007538F0 { char _0[0xc]; char *name; char _10[4]; void AddCode(int); };
struct Arr_007538F0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void v30(); virtual void v34(); virtual void vf038(int *);
    char _04[0xb0];
    Item_007538F0 *items[200];
    int data[200];
};
struct Reg_007538F0 { int GetKeyCode(Ev_007538F0); };
extern Reg_007538F0 *g_Reg_007538F0;
struct S4_007538F0 { char c[4]; };
extern S4_007538F0 g_S4_007538F0;
int FUN_00714cd0(char *);
void PanelGump_PrintTitle(KeyPromptWindow *, int, int, char *);
class KeyPromptWindow {
public:
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0C();
    virtual int OnChildEvent(int); virtual int OnKey(Ev_007538F0 *); virtual void v18(); virtual void v1C();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2C();
    virtual void Draw_5CF480(int, int, int); virtual void v34(); virtual void Invalidate_5CF470(int);
    virtual void v3C(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void vf04C();
    char _04[0x28];
    int m_2c;
    char _30[0x70];
    int m_a0;
    char *m_a4;
    Arr_007538F0 *m_a8;
    void Invalidate(int);
    void Draw_5CF9F0(int, int, int);
};
#endif
