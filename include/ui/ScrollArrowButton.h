struct Rect_00754158 { int a, b, c, d; };
class RepeatButtonGump {
public:
    RepeatButtonGump(int, int);
    virtual int s00(); virtual int s04(); virtual int s08(); virtual int s0c();
    virtual int s10(); virtual int s14(); virtual int s18(); virtual int s1c();
    virtual int s20(); virtual int s24(); virtual int s28(); virtual int s2c();
    virtual int s30(); virtual int s34();
    virtual void vf038(Rect_00754158 *);
    char _body[0x28];
};
class ScrollArrowButton : public RepeatButtonGump {
public:
    Rect_00754158 m_rect;
    char _pad[0x70 - 0x3c];
    int m_70;
    char m_74;
    ScrollArrowButton(int, int, Rect_00754158, char);
    virtual int s3c(); virtual int s40(); virtual int s44(); virtual int s48();
    virtual int s4c(); virtual int s50(); virtual int s54(); virtual int s58();
    virtual void OnPress();
    virtual void OnRelease();
};
