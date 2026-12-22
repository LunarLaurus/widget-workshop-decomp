// 0x0046730a MATCH flags=-3 -r- size=129
// refs: 0x004672ca constructor of a 138-byte object whose class has six levels of base classes with destructors; makes a copy of a
// source object with one field set

struct L0 { virtual ~L0(); };
struct L1 : L0 { virtual ~L1(); };
struct L2 : L1 { virtual ~L2(); };
struct L3 : L2 { virtual ~L3(); };
struct L4 : L3 { virtual ~L4(); };
struct Copy : L4 {
    char pad[0x1c - 4];
    int f1c;
    char pad2[0x30 - 0x20];
    int f30;
    char pad3[0x3c - 0x34];
    int f3c;
    char tail[0x8a - 0x40];
    Copy(int arg);  // 0x004672ca GUESS
    virtual ~Copy();
};
struct Source {  // GUESS
    char pad[0x3c];
    int f3c;
    char pad2[0x44 - 0x40];
    int f44;
};

Copy* fn_0046730a(Source* p)
{
    Copy* c = new Copy(p->f44);
    c->f1c = 0;
    c->f3c = p->f3c;
    c->f30 = 0x7009;
    return c;
}
