/* 578ED0: smooth vertex normals of a mesh: collects the different face normals per vertex, averages them and writes them back. */
#pragma once
struct V3_578ED0 {
    float x, y, z;
    V3_578ED0() {}
    void Set(float, float, float);                  // 5B35F0
    V3_578ED0 &operator=(const V3_578ED0 &);        // 5B37D0
    void Add(const V3_578ED0 &);                    // 5B38A0
    void div(float);                                // 5B39B0
};
class Node_578ED0 {                                 // 0x18, MeshNormalNode
public:
    Node_578ED0();                                  // 5791F0
    virtual ~Node_578ED0();                         // 577130
    int m4, m8;
    V3_578ED0 v;
};
class List_578ED0 {                                 // 0x10, MeshNormalList
public:
    List_578ED0();                                  // 579210
    virtual ~List_578ED0();                         // 577190
    virtual void v04();
    virtual void append(Node_578ED0 *);
    Node_578ED0 *First();                           // 5E4270
    Node_578ED0 *Next();                            // 5E4290
    int m4, m8, mc;
};
struct Ent_578ED0 { int idx, rel; V3_578ED0 n; int m14, m18; };
struct Elem_578ED0 {                                // 0x7c
    Ent_578ED0 e[3];
    unsigned flags; bool flat() { return (flags >> 1) & 1; }
    int m58;
    V3_578ED0 n;                                    // 5c, face normal
    char _68[0x14];
    void ComputePlane();                                 // 577250
};
