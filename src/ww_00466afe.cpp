// 0x00466afe MATCH flags=-3 -r- size=80
// refs: call 0x00472140, call 0x0047bbe0, data 0x0049d890, data 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x2c]; int f30; int f34; char pad_38[4]; int f3c; };  // GUESS
extern char g_0049d890[];
extern int* g_004a4330;
extern void fn_00472140(Obj*);
extern void* fn_0047bbe0(void*, int, int);  // GUESS: memset
Obj* fn_00466afe(Obj* p, int a, int b)
{
    fn_00472140(p);
    p->vt = (Vt*)g_0049d890;
    fn_0047bbe0(&p->f30, 0, 0x14);
    p->f3c = b;
    p->f34 = (unsigned short)a;
    p->f30 = a;
    ++*g_004a4330;
    return p;
}
