// 0x0046c95c MATCH flags=-3 -r- size=60
// refs: 0x004647b4 a base constructor, 0x0046c9d2, data 0x0049e8f4 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x48]; int f4c; int f50; };  // GUESS
extern char g_0049e8f4[];
extern int* g_004a4330;
extern void fn_004647b4(Obj*);  // GUESS: base constructor
extern void fn_0046c9d2(Obj*);  // GUESS: resets the state
Obj* fn_0046c95c(Obj* p, int a, int b)  // GUESS: a constructor that runs its base constructor first
{
    fn_004647b4(p);
    p->vt = (Vt*)g_0049e8f4;
    p->f50 = a;
    p->f4c = b;
    fn_0046c9d2(p);
    ++*g_004a4330;
    return p;
}
