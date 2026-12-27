struct Base_007489E8 {
    Base_007489E8();
    virtual ~Base_007489E8();
    char _b[8];
};
char * __fastcall Key_FormatName(unsigned short);
unsigned short __fastcall Key_ParseName(char *);
void *operator new(unsigned int);
class KeyBinding : public Base_007489E8 {
public:
    char *m_str;
    unsigned short m_id;
    KeyBinding(unsigned short id);
    KeyBinding(char *s);
    virtual ~KeyBinding();
};
