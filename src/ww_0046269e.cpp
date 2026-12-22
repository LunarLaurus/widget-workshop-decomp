// 0x0046269e MATCH flags=-3 -r- size=65
// refs: 0x00472140 a base constructor, 0x004849f1 0x00484fc7 imports, data 0x0049d328 0x004a36ac 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern char g_0049d328[];
extern int g_004a36ac;
extern int* g_004a4330;
extern void fn_00472140(Obj*);  // GUESS: base constructor
extern int __stdcall fn_004849f1(int);  // GUESS: an import
extern int __stdcall fn_00484fc7(int);  // GUESS: an import
Obj* fn_0046269e(Obj* p)  // GUESS: a constructor that makes sure the shared resource exists
{
    fn_00472140(p);
    p->vt = (Vt*)g_0049d328;
    if (g_004a36ac == 0 && fn_004849f1(0x2a) == 0)
        g_004a36ac = fn_00484fc7(0xc);
    ++*g_004a4330;
    return p;
}
