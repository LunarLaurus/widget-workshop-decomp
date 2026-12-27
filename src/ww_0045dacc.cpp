// 0x0045dacc MATCH flags=-3 -r- size=384
// refs: 0x0046b64f takes the next item of the list at +0xa0, 0x0046b412 destructor of that list, 0x0046ca1d destructor of the base
// class, 0x00484937 GlobalFree and 0x0048485f GlobalDeleteAtom (import thunks), 0x00482850 the library operator delete; the
// destructor of a window-like class that frees its items and its operating system resources

struct Base {  // GUESS
    char d[0x88 - 4];
    virtual ~Base();  // 0x0046ca1d
};
struct CDocTemplate {  // GUESS: a class with a virtual function before its virtual destructor
    virtual void first();
    virtual ~CDocTemplate();
};
struct Fragment {  // GUESS: a class with several virtual functions before its virtual destructor
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual ~Fragment();
};
struct List {  // GUESS
    char d[0x0c];
    ~List();  // 0x0046b412
};
extern CDocTemplate* fn_0046b64f(List*);
extern void fn_00482850(void* block);  // the library operator delete
extern "C" void* __stdcall GlobalFree(void* block);
extern "C" unsigned short __stdcall GlobalDeleteAtom(unsigned short atom);
#pragma pack(1)
struct Window : Base {  // GUESS: field names and the unknown bytes
    void* f88;
    void* f8c;
    char pad[0x9c - 0x90];
    Fragment* piece;
    List list;
    int f_ac;
    char pad3[0xbc - 0xb0];
    unsigned short atom1;
    unsigned short atom2;
    ~Window();
    void operator delete(void* block) { fn_00482850(block); }
};
#pragma pack()

Window::~Window()
{
    while (f_ac != 0)
        delete fn_0046b64f(&list);
    if (f88)
        GlobalFree(f88);
    if (f8c)
        GlobalFree(f8c);
    if (atom1)
        GlobalDeleteAtom(atom1);
    if (atom2)
        GlobalDeleteAtom(atom2);
    if (piece)
        delete piece;
}
