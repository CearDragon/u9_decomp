/* Family of 0x4308A0 (259 B): 3 members byte-matched from one template
 * (famgen.py; template 4308A0.cpp). Shared declarations first. */
struct Rec12 { int a, b, id; };
extern Rec12 *g_Recs;
#define FAMFLT(off, v) (v)
struct ElemSlot {
    int v;
    void Release(int);
    void AddReference(int);
    void touch();
    ElemSlot(const ElemSlot &o) { v = o.v; AddReference(o.v); }
    ~ElemSlot() { Release(v); v = 0; }
};
struct Obj_A41 { void *getb(); };
struct Obj_B41 { void doit(); };
struct Obj_C43 { void use(int); };
#define MVH \
    virtual void v0(){} \
    virtual void v1(){} \
    virtual void v2(){} \
    virtual void v3(){} \
    virtual void v4(){} \
    virtual void v5(){} \
    virtual void v6(){} \
    virtual void v7(){} \
    virtual void v8(){} \
    virtual void v9(){} \
    virtual void v10(){} \
    virtual void v11(){} \
    virtual void v12(){} \
    virtual void v13(){} \
    virtual void v14(){} \
    virtual void v15(){} \
    virtual void v16(){} \
    virtual void v17(){} \
    virtual void v18(){} \
    virtual void v19(){} \
    virtual void v20(){}
#define MVM1 \
    virtual void v22(){} \
    virtual void v23(){} \
    virtual void v24(){} \
    virtual void v25(){} \
    virtual void v26(){} \
    virtual void v27(){} \
    virtual void v28(){} \
    virtual void v29(){} \
    virtual void v30(){} \
    virtual void v31(){} \
    virtual void v32(){} \
    virtual void v33(){} \
    virtual void v34(){} \
    virtual void v35(){} \
    virtual void v36(){} \
    virtual void v37(){} \
    virtual void v38(){} \
    virtual void v39(){} \
    virtual void v40(){} \
    virtual void v41(){} \
    virtual void v42(){}
#define MVM2 \
    virtual void v44(){} \
    virtual void v45(){} \
    virtual void v46(){} \
    virtual void v47(){} \
    virtual void v48(){} \
    virtual void v49(){} \
    virtual void v50(){} \
    virtual void v51(){} \
    virtual void v52(){} \
    virtual void v53(){} \
    virtual void v54(){} \
    virtual void v55(){} \
    virtual void v56(){} \
    virtual void v57(){} \
    virtual void v58(){} \
    virtual void v59(){} \
    virtual void v60(){} \
    virtual void v61(){} \
    virtual void v62(){}
struct MvBase41 {
    MVH
    virtual int AttachToObject(ElemSlot s);
    MVM1
    virtual void vf0AC(float a, float b);
    MVM2
    virtual void vf0FC();
    char pad[0xf8];
};

struct C4308A0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 4308A0 ButterflyMovementController::AttachToObject: Takes control of the object and sets a cylinder of 5 x 5.
int C4308A0::AttachToObject(ElemSlot s)
{
    s.touch();
    ((Obj_C43 *)g_Recs[s.v].id)->use(2);
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(5.0f, 5.0f);
        return 1;
    }
    return 0;
}

struct C4522B0 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 4522B0 DragonflyMovementController::AttachToObject: Takes the dragonfly over and sets its cylinder to radius 18, height 10; returns 1, or 0 if the object is gone.
int C4522B0::AttachToObject(ElemSlot s)
{
    s.touch();
    ((Obj_C43 *)g_Recs[s.v].id)->use(2);
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(18.0f, 10.0f);
        return 1;
    }
    return 0;
}

struct C52ED50 : MvBase41 {
    ElemSlot m;
    virtual int AttachToObject(ElemSlot s);
};
// 52ED50 SmallRatMovementController::AttachToObject: Takes control of an object, sets the animation tables and the cylinder 5 x 10; returns 1 on success.
int C52ED50::AttachToObject(ElemSlot s)
{
    s.touch();
    ((Obj_C43 *)g_Recs[s.v].id)->use(2);
    if (MvBase41::AttachToObject(s)) {
        vf0FC();
        m.touch();
        ((Obj_B41 *)((Obj_A41 *)g_Recs[m.v].id)->getb())->doit();
        vf0AC(5.0f, 10.0f);
        return 1;
    }
    return 0;
}
