// 0x00468930 MATCH flags=-3 -r- size=55
// refs: 0x00468e4c a base constructor, data 0x0049e190 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x5c]; int f60; };  // GUESS
extern char g_0049e190[];
extern int* g_004a4330;
extern void fn_00468e4c(Obj*, int, int, int, int);  // GUESS: base constructor
Obj* fn_00468930(Obj* p, int a, int b, int c, int d)  // GUESS: a constructor that runs its base constructor first
{
    fn_00468e4c(p, a, b, c, d);
    p->vt = (Vt*)g_0049e190;
    p->f60 = 0;
    ++*g_004a4330;
    return p;
}
