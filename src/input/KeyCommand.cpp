#include "input/KeyCommandList_4D1E80.h"
#include "input/KeyCommand_748A18.h"

// 4D3A00 KeyCommand::KeyCommand: Constructor with name, function, category and default key.
Cat_4D3A00::Cat_4D3A00(char *name, int a, int b, char *subname)
{
    m_name = 0;
    int n = strlen(name) + 1;
    if (n > 1) {
        m_name = (char *)operator new(n);
        strcpy(m_name, name);
    }
    m10 = a;
    m24 = b;
    sub.add8(new Ent_4D3740(subname));
}

// 4D3B60 KeyCommand::~KeyCommand: Destructor: frees the name and the keys.
Cat_748A18::~Cat_748A18() { if (m_name) delete m_name; }
