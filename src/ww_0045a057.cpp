// 0x0045a057 MATCH flags=-3 -r- size=329
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, 0x0041141f registers an id, 0x0041db6c, 0x004829b0 allocates an
// array, 0x0047bbe0 fills memory (the library memset), g_00499f4c guard, g_004a33b8 the table, g_004a33bc the registry, id 0x40d

struct Pair { int a; int b; };  // GUESS
struct cFrameSet {  // name from the target's exception table (cFrameSet *)
    char d[16];
    cFrameSet(int id);  // 0x00422940 GUESS
    ~cFrameSet();       // GUESS
};
extern Pair* fn_00422a68(cFrameSet*, int);
struct Reg { char d[4]; };  // GUESS
extern short g_0049bf4c;
extern cFrameSet* g_004a33b8;
extern Reg g_004a33bc;
extern void fn_0041141f(Reg*, int);
extern void fn_00459db3();
extern void* fn_0047bbe0(void* dest, int value, unsigned count);  // GUESS: the library memset
struct Foo;
extern void fn_0041db6c(Foo*, int);
#pragma pack(1)
struct Hdr {  // GUESS: a header with a size, a format word and a buffer
    int size; short format; char* buf;
};
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; char pad2[8]; short s28;
    char pad3[0x2f - 0x2a]; void (*cb)(); char b33;
    char pad4[0x14e - 0x34]; Hdr* phdr;
    char pad5[0x197 - 0x152]; Hdr hdr;
};
#pragma pack()

void fn_0045a057(Foo* p)
{
    Pair* r1;
    if (g_0049bf4c == 0) {
        g_004a33b8 = new cFrameSet(0x40d);
        fn_0041141f(&g_004a33bc, 0x40d);
    }
    g_0049bf4c++;
    p->s28 = 0x7ea;
    p->cb = fn_00459db3;
    p->b33 = 2;
    p->hdr.size = 0x9c40;
    p->hdr.format = 0x2b11;
    p->hdr.buf = new char[0x9c40];
    if (p->hdr.buf) {
        fn_0047bbe0(p->hdr.buf, 0x80, 0x9c40);
        p->phdr = &p->hdr;
    } else
        p->phdr = 0;
    p->f4 = 0x65706154;
    r1 = fn_00422a68(g_004a33b8, 0x1);
    p->p18 = *r1;
    fn_0041db6c(p, 0x40d);
}
