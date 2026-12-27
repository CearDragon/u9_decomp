#pragma once
// Edge_5665D0 (Area_565D70) scalar deleting destructor, modelled as a member.
void operator delete(void *);
struct El_565BA0 { int a, b, c; El_565BA0 *next; };
struct Con_565BA0 { char p[0x34]; El_565BA0 *list; };
struct Edge_565BA0 {
    Con_565BA0 *c;
    void *DeletingDtor(char flag);
};
