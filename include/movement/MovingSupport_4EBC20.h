#ifndef OBJ_4EBC20_H
#define OBJ_4EBC20_H
// load: sub-object, 4 reserved ints, then read nodes of a linked list while the flag is set
struct Vec3_io { float x, y, z; };
struct Stream_io {
    void Write(void *p, int size, int n, int f);   // 0x522160
    void Read(void *p, int size, int n, int f);   // 0x5221B0
};
extern Stream_io *g_AD126C;
struct Sub_io {
    int v;
    int Save(int f);   // 0x4C5510
    int Load(int f);   // 0x4C5530
};
struct Cell_4FF5C0 { char b[16]; Cell_4FF5C0(); };   // ctor 0x4FF5C0
struct Base_4EBC20 : Sub_io { Base_4EBC20() { v = 0; } ~Base_4EBC20(); };
struct Node_4EBC20 : Base_4EBC20 {
    Vec3_io m_4;
    Cell_4FF5C0 m_10;
    int m_20;
    int m_24;
    int m_28;
    Vec3_io m_2c;
    Cell_4FF5C0 m_38;
    Vec3_io m_48;
    Node_4EBC20 *next;
};
struct Obj_4EBC20 {
    char _0[4];
    int m_4;
    char _8[4];
    Sub_io m_c;
    char _10[0x1c];
    Node_4EBC20 *m_2c;
    int Load(int f);
};

#endif
