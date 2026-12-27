#ifndef AI_KIND50_H
#define AI_KIND50_H
class AIBase_K50 {
public:
    AIBase_K50(int);
    virtual ~AIBase_K50();
    char _body[0x210];
    void Init_43CB00();
};
class AI_Kind50 : public AIBase_K50 {
public:
    AI_Kind50(int);
    virtual ~AI_Kind50();
};
#endif
