// 0x00417d54 MATCH flags=-3 -r- size=51
// refs: 0x00417ca0 a base constructor, data 0x00491570 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0xa]; int fe; };  // GUESS
extern char g_00491570[];
extern int* g_004a4330;
extern void fn_00417ca0(Obj*, int, short);  // GUESS: base constructor
Obj* fn_00417d54(Obj* p, int a, short b)  // GUESS: a constructor that runs its base constructor first
{
    fn_00417ca0(p, a, b);
    p->vt = (Vt*)g_00491570;
    p->fe = 0;
    ++*g_004a4330;
    return p;
}
