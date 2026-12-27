// 0x004185e1 MATCH flags=-3 -r- size=280
// refs: 0x00422a47 releases a table (flags 3), 0x00479be9 closes the handle of one of the three embedded handle objects at +0x56,
// +0x5e and +0x66 (their inline destructor closes them); the destructor of a class that owns a table and a polymorphic part

struct CWinGDib {  // GUESS: a class with a virtual function before its virtual destructor
    virtual void first();
    virtual ~CWinGDib();
};
extern void fn_00422a47(int* handle, int flags);
extern int* g_004a4330;
struct HandleBase {  // GUESS: a class with a virtual function, an out-of-line close and an inline destructor
    int info;
    virtual void show();
    int close();  // 0x00479be9
    ~HandleBase() {}
};
struct HandleMid : HandleBase {
    ~HandleMid() { close(); }
};
struct Handle : HandleMid {  // GUESS: the class the holder has three of
    ~Handle() {}
};
struct Holder {  // GUESS
    char pad[0x2e];
    CWinGDib* part;
    char pad2[0x4a - 0x32];
    int* handle;
    char pad3[0x56 - 0x4e];
    Handle a;
    Handle b;
    Handle c;
    ~Holder();
};

Holder::~Holder()
{
    ++*g_004a4330;
    fn_00422a47(handle, 3);
    delete part;
}
