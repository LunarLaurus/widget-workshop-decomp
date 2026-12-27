// 0x0046730a MATCH flags=-3 -r- size=129
// refs: 0x004672ca constructor of a 138-byte object whose class has six levels of base classes with destructors; makes a copy of a
// source object with one field set

#include "mfcrecords.h"
#pragma pack(1)
struct CPrintDialog : CCommonDialog {  // 0x8a bytes
    char pad44[0x8a - 0x44];
    CPrintDialog(int arg);  // 0x004672ca GUESS
    virtual ~CPrintDialog();
};
#pragma pack()
struct Source {  // GUESS
    char pad[0x3c];
    int f3c;
    char pad2[0x44 - 0x40];
    int f44;
};

CPrintDialog* fn_0046730a(Source* p)
{
    CPrintDialog* c = new CPrintDialog(p->f44);
    c->f1c = 0;
    c->f3c = p->f3c;
    c->f30 = 0x7009;
    return c;
}
