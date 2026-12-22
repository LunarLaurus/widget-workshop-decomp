// 0x0044aaee MATCH flags=-3 -r- size=145
// refs: 0x0041d166 base constructor, 0x0044a8b0, 0x00422a68, 0x0041db6c, data 0x00499f4e 0x004a3244 0x004a4330
struct Pair { int a; int b; };  // GUESS
struct Obj;  // GUESS
struct Vt { void* s0[3]; void (*f3)(Obj*); void* s1[3]; void (*f7)(Obj*); };  // GUESS
#pragma pack(1)
struct Obj { Vt* vt; int f4; char pad_08[0x10]; Pair f18; char pad_20[0x177]; char f197; };  // GUESS
#pragma pack()
extern char g_00499f4e[];
extern void* g_004a3244;
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);  // GUESS: base constructor
extern void fn_0044a8b0(Obj*);  // GUESS
extern Pair* fn_00422a68(void*, int);  // GUESS: looks up a shared record
extern void fn_0041db6c(Obj*, int);  // GUESS
Obj* fn_0044aaee(Obj* p, int arg)  // GUESS: constructor
{
    Pair* r;
    fn_0041d166(p, arg);
    p->vt = (Vt*)g_00499f4e;
    fn_0044a8b0(p);
    p->f4 = 0x6c43734d;
    r = fn_00422a68(g_004a3244, 2);
    p->f18 = *r;
    fn_0041db6c(p, 0x410);
    p->vt->f7(p);
    p->f197 = 0;
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}
