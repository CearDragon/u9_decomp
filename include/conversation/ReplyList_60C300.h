#pragma once
struct Flags_006159D0 { char m[0x400]; char Get_6159D0(int i); };
struct Flags_006159F0 { char m[0x400]; void Set_6159F0(int i, char v); };
struct Node_00616330 {
    virtual void v0(); virtual void v1(); virtual Node_00616330 *next();
    int f4; int f8; int fc; char **f10;
};
struct List_00616330 { Node_00616330 *First(); int FindState(const char *name); };
