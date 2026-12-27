#ifndef S10F_4DF570_H
#define S10F_4DF570_H
class VB_4DF570 {
public:
    virtual char vf000(const char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();
    virtual char vf00C();
    ~VB_4DF570() { Close(); }
    VB_4DF570();
    char _body[0x11c];
};
struct Mem_4DF570 { Mem_4DF570(); char p[0x80]; };
#pragma vtordisp(on)
class F_4DF570 : public virtual VB_4DF570 {
public:
    virtual void own000();
    virtual void Close();
    F_4DF570(int, int);
    int m_08, m_0c, m_10, m_14, m_18, m_1c;
};
class Strm_4DF570 : public virtual VB_4DF570 {
public:
    virtual int vf000(int n);
    virtual char vf004(const char *, int, int, int);
    virtual void Close();
    Strm_4DF570() { f88 = 0; f8c = 0; }
    ~Strm_4DF570();
    Mem_4DF570 m8;
    int f88, f8c;
};
#pragma vtordisp()
struct Res_4DF570 { int x; };
extern Res_4DF570 g_res_4DF570;
extern char *g_static_4DF570;
char *__fastcall Path_Build(Res_4DF570 *, const char *, const char *, int);
struct Prov_4DF570 { int m0, m4, m8; int Game_IsEditorRunning(); };
extern Prov_4DF570 *g_prov_4DF570;
extern char g_path1_4DF570[];
extern char g_path2_4DF570[];
extern int g_flag_4DF570;
extern char s_terrain_4DF570[], s_tex16_4DF570[], s_tex8_4DF570[];
#endif
