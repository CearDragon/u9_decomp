#pragma once
void operator delete(void *);
struct Nd_748A18 {
    Nd_748A18();                    // 0x5E5080
    virtual ~Nd_748A18();           // 0x5E50A0
    int m4, m8;
};
class Lst_748A18 {
public:
    Lst_748A18();
    virtual ~Lst_748A18();          // 0x5E4060
    virtual void add4(Nd_748A18 *);
    virtual void add8(Nd_748A18 *);
    virtual void addC(Nd_748A18 *, Nd_748A18 *);
    virtual void add10(Nd_748A18 *, Nd_748A18 *);
    Nd_748A18 *First();             // 0x5E4270
    void Remove(Nd_748A18 *);       // 0x5E4190
    int m4, m8, mc;
};
class Sub_748A18 : public Lst_748A18 {
public:
    virtual ~Sub_748A18() {         // 0x4D36A0 out of line
        Nd_748A18 *n;
        while ((n = First()) != 0) { Remove(n); if (n) delete n; }
    }
};
class Cat_748A18 : public Nd_748A18 {
public:
    char *m_name;
    int m10;
    Sub_748A18 sub;
    int m24;
    virtual ~Cat_748A18();
};
