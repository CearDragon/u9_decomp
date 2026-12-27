// O10h_5DF3B0.h: archive file object (same object as Strm_5DF6C0 in Area_5DF6C0.h) as 5DF3B0 sees it: finds room for an item
#pragma once
struct Pos_5DF3B0 {                 // file position and length of an item
    int a, b;
    Pos_5DF3B0() {}
    Pos_5DF3B0(int x, int y) { b = y; a = x; }
    bool bad() const { return b == -1; }
    bool empty() const { return b == 0; }
};
class Strm_5DF3B0 {
public:
    virtual int o000(int);                          // aligned position
    virtual void o004();
    virtual Pos_5DF3B0 o008(int);
    virtual void o00C(int, Pos_5DF3B0 *);
    virtual void o010(); virtual void o014(); virtual void o018(); virtual void o01C();
    virtual void o020(); virtual void o024(); virtual void o028(); virtual void o02C();
    virtual void o030();
    char _4[0x54];
    int cnt;                        // +58
    int _5c, _60;
    int end;                        // +64  end of the data
    char _68[0x20];
    Pos_5DF3B0 *items;              // +88
    Pos_5DF3B0 **sorted;            // +8c  items by position
    void SortIndex(int);
    Pos_5DF3B0 o03C(int idx, int size, int mode);
};
