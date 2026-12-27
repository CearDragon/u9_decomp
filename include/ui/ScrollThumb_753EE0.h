// class model for ScrollThumb
struct Rect5D { int l, t, r, b; bool MoveTo(int, int); bool Offset(int, int);
    void set(int a, int b, int c, int d) { l = a; t = b; r = c; this->b = d; }
    int span(int v) { return v ? r - l : b - t; } };
struct Cfg_00753EE0 { int a, b; char c; Cfg_00753EE0(int a_, int b_, char c_) { a = a_; b = b_; c = c_; } };
struct Ev_00753EE0 { char b[32]; Ev_00753EE0 *Init(int, int, int, int, void *, int, int); };
struct Msg_00753EE0 { int code, x, y; };

class Base_00753EE0 {
public:
    Base_00753EE0(Cfg_00753EE0, int, int);
    virtual ~Base_00753EE0();
    virtual void v04();  virtual int OnMouse(Msg_00753EE0 *);  virtual void v0C();
    virtual void v10();  virtual void v14();  virtual void v18();  virtual void v1C();
    virtual void v20();  virtual void v24();  virtual void v28();  virtual void v2C();
    virtual void v30();  virtual void v34();  virtual void v38();  virtual void v3C();
    virtual void v40();  virtual void v44();  virtual void v48();  virtual void v4C();
    virtual void v50();  virtual void v54();  virtual void v58();
    virtual void vf05C_005D4830(int);  virtual void v60();  virtual void SetRange(int);  virtual void Increase(int);  virtual void Decrease(int);
    char _a[0x20];
    int f24, f28;
    int PostEvent(Ev_00753EE0 *);
};

class ScrollThumb : public Base_00753EE0 {
public:
    ScrollThumb(int, Rect5D, int, int);
    virtual ~ScrollThumb();
    virtual int OnMouse(Msg_00753EE0 *);
    virtual void vf05C_005D4830(int);
    virtual void SetRange(int);
    virtual void Increase(int);
    virtual void Decrease(int);
    int MoveToMouse(Msg_00753EE0 *);
    int Refresh();
    Rect5D r2c;
    char _b[0x30];
    int f6c, f70, f74;
    Rect5D r78;
    int f88, f8c;
};
