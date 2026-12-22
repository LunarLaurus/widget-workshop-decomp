// 0x00454441 MATCH flags=-3 -r- size=123
// refs: 0x00453fd1 a base constructor, 0x00422a68 an entry of a resource, 0x0041db6c loads a table, slot 3 of the object's virtual table, data 0x0049b484 0x004a3330 0x004a4330
#pragma pack(1)
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; long f4; char pad_08[0x10]; Rect r; char pad_20[8]; short f28; };  // GUESS
#pragma pack()
extern char g_0049b484[];
extern int g_004a3330;
extern int* g_004a4330;
extern void fn_00453fd1(Obj*, int);  // GUESS: base constructor
extern Rect* fn_00422a68(int, int);  // GUESS: an entry of the resource
extern void fn_0041db6c(Obj*, int);  // GUESS: loads the table of a resource
Obj* fn_00454441(Obj* p, int a)  // GUESS: a constructor that runs its base constructor first
{
    Rect* e;
    fn_00453fd1(p, a);
    p->vt = (Vt*)g_0049b484;
    p->f4 = 0x326c7053;
    p->f28 = 0x7e6;
    e = fn_00422a68(g_004a3330, 1);
    p->r = *e;
    fn_0041db6c(p, 0x409);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}
