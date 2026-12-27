// class model for ScrollBar (derives from Base_00753EE0 layout; own copy, vf010 retyped)
struct Ev_00753EE0 { char b[32]; Ev_00753EE0 *Init(int, int, int, int, void *, int, int); };
struct Cfg_00753EE0 { int a, b; char c; Cfg_00753EE0(int a_, int b_, char c_) { a = a_; b = b_; c = c_; } };
struct Inner_007540F0 { char _p[0xc]; int code; };
struct Msg_007540F0 { char _p[0x1c]; Inner_007540F0 *info; };
struct Child_007540F0 {
    virtual void s00(); virtual void s04(); virtual void s08(); virtual void s0C();
    virtual void s10(); virtual void s14(); virtual void s18(); virtual void s1C();
    virtual void s20(); virtual void s24(); virtual void s28(); virtual void s2C();
    virtual void s30(); virtual void s34(); virtual void s38(); virtual void s3C();
    virtual void s40(); virtual void s44(); virtual void s48(); virtual void s4C();
    virtual void s50(); virtual void s54(); virtual void s58();
    virtual void vf05C(int); virtual int vf060(); virtual void vf064(int);
    virtual void vf068(int); virtual void vf06C(int);
    void Refresh();
};
class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    virtual void v04();  virtual void v08();  virtual void v0C();
    virtual int OnChildEvent(Msg_007540F0 *);
    virtual void v14();  virtual void v18();  virtual void v1C();
    virtual void v20();  virtual void v24();  virtual void v28();  virtual void v2C();
    virtual void v30();  virtual void v34();  virtual void v38();  virtual void v3C();
    virtual void v40();  virtual void v44();  virtual void v48();  virtual void v4C();
    virtual void v50();  virtual void v54();  virtual void v58();
    virtual void SetValue(int);  virtual void GetValue();  virtual void SetRange(int);
    char _a[0x20];
    int f24, f28;
    int PostEvent(Ev_00753EE0 *);
};
class ScrollBar : public Base_00753EE0 {
public:
    virtual ~ScrollBar();
    virtual int OnChildEvent(Msg_007540F0 *);
    virtual void SetValue(int);
    virtual void GetValue();
    virtual void SetRange(int);
    char _p[0x40];
    Child_007540F0 *c6c;
};
