// 0x00472140 MATCH flags=-3 -r- size=52
// refs: call 0x004647b4, call 0x0047bbe0, data 0x0049fb00, data 0x004a4330
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern char g_0049fb00[];
extern int* g_004a4330;
extern void fn_004647b4(Obj*);
extern void* fn_0047bbe0(void*, int, int);  // GUESS: memset
Obj* fn_00472140(Obj* p)
{
    fn_004647b4(p);
    p->vt = (Vt*)g_0049fb00;
    fn_0047bbe0(&p->f1c, 0, 0x14);
    ++*g_004a4330;
    return p;
}
