#pragma once
struct R4_742 { int a, b, c, d; void ExpandToInclude(R4_742); };
struct Wnd58_742 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void vf58();
};
Wnd58_742 *__fastcall ProcessTable_Get_5DD870(int);
class Class_742;
extern Class_742 *g_menus_742b[30];
extern int g_nMenus_742b;
class Class_742 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void vf38(R4_742 *);
    char pad1[0x2c - 4];
    R4_742 r2c;
    char pad2[0xa0 - 0x3c];
    int a0;
    char pad3[0xb0 - 0xa4];
    int m_b0;
    void PlaceAboveObject();
    void unlink() {
        if (m_b0 != -1) {
            g_nMenus_742b--;
            g_menus_742b[m_b0] = g_menus_742b[g_nMenus_742b];
            g_menus_742b[m_b0]->m_b0 = m_b0;
            m_b0 = -1;
        }
    }
};
struct E20_742 { char a[20]; };
struct Pg_742 { E20_742 *b; };
struct Sub_742 {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void vf5C();
    char _04[0x2c - 4];
    R4_742 r2c;
    char _3c[0x78 - 0x3c];
    Pg_742 **m78;
    int m7c, m80;
    void MoveTo_5C5100(int, int);
    int start(int i) { return m78[i]->b - m78[0]->b; }
    void set(int first, int last) { m7c = first; m80 = last; }
};
