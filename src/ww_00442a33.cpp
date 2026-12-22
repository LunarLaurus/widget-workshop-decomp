// 0x00442a33 MATCH flags=-3 -r- size=123
// refs: 0x0041d166 a base constructor, 0x0044281c, 0x00422a68 an entry of a resource, 0x0041db6c loads a table, slot 3 of the object's virtual table, data 0x0049931a 0x004a3118 0x004a4330
#pragma pack(1)
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Obj;  // GUESS
struct Vt { void* s0; void* s1; void* s2; void (*f3)(Obj*); };  // GUESS
struct Obj { Vt* vt; long f4; char pad_08[0x10]; Rect r; };  // GUESS
#pragma pack()
extern char g_0049931a[];
extern int g_004a3118;
extern int* g_004a4330;
extern void fn_0041d166(Obj*, int);  // GUESS: base constructor
extern void fn_0044281c(Obj*);  // GUESS
extern Rect* fn_00422a68(int, int);  // GUESS: an entry of the resource
extern void fn_0041db6c(Obj*, int);  // GUESS: loads the table of a resource
Obj* fn_00442a33(Obj* p, int a)  // GUESS: a constructor that runs its base constructor first
{
    Rect* e;
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049931a;
    fn_0044281c(p);
    p->f4 = 0x706d6f43;
    e = fn_00422a68(g_004a3118, 1);
    p->r = *e;
    fn_0041db6c(p, 0x404);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}
