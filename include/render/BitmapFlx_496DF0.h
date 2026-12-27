/* O12b: pair of open .flx streams (0x84F7F8 / 0x84F7FC), 496DF0 is its destructor */
#ifndef O12B_496DF0_H
#define O12B_496DF0_H
class VBase_496DF0 {                     /* file handle base, vftable 0x740578 */
public:
    virtual char vf000(char *, int, int, int, int);
    virtual void vf004();
    virtual void Close();                /* 0x5DE3C0 */
    virtual int vf00C();
    ~VBase_496DF0() { Close(); }
    VBase_496DF0();
    char _body[0x11c];
};
class Strm_496DF0 : public virtual VBase_496DF0 {
public:
    virtual int vf000(int);
    ~Strm_496DF0();                      /* 0x5DEEC0 */
    char _body[0x8c];
};
struct Pair_496DF0 {
    Strm_496DF0 a;
    Strm_496DF0 b;
    ~Pair_496DF0();
};
#endif
