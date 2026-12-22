// 0x00459718 MATCH flags=-3 -r- size=73
struct Obj;  // GUESS
struct Key { int i; Key(const Key& o) { i = o.i; } };  // GUESS: a 4-byte value with an inline copy constructor
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; char pad_8[0x20]; short f28; char pad_2a[0x16e]; char f198; };  // GUESS
extern char g_0049be64[];
extern int* g_004a4330;
extern void fn_0044c85c(Obj*, Key);
// refs: call 0x0044c85c, data 0x0049be64, data 0x004a4330
Obj* fn_00459718(Obj* p, Key a)
{
    fn_0044c85c(p, a);
    p->vt = (Vt*)g_0049be64;
    p->f4 = 0x72627553;
    p->f198 = 1;
    p->f28 = 0x7e1;
    ++*g_004a4330;
    return p;
}
