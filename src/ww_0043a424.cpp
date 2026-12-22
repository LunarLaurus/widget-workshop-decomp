// 0x0043a424 MATCH flags=-3 -r- size=101
// refs: 0x00411560 constructs a list, 0x0043c0d4, data 0x004a4330
#pragma pack(1)
struct Obj { int f0; int f4; short f8; short fa; short fc; short fe; char pad_10; char list[10]; char pad_1b[10]; char f25; };  // GUESS
#pragma pack()
extern int* g_004a4330;
extern void fn_00411560(void*);  // GUESS: constructs a list
extern void fn_0043c0d4(Obj*);  // GUESS: clears the object
Obj* fn_0043a424(Obj* p, int a, short b, int c, short d)  // GUESS: a constructor
{
    p->fe = 0;
    p->fc = 0;
    fn_00411560(p->list);
    p->f0 = a;
    p->f4 = c;
    p->f8 = b;
    p->fa = d;
    p->f25 = 0;
    fn_0043c0d4(p);
    ++*g_004a4330;
    return p;
}
