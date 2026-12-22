// 0x00411560 MATCH flags=-3 -r- size=39
struct Obj;  // GUESS
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; int f4; short f8; };  // GUESS
extern int* g_004a4330;
// refs: data 0x004a4330
Obj* fn_00411560(Obj* p)
{
    p->vt = 0;
    p->f4 = 0;
    p->f8 = 0;
    ++*g_004a4330;
    return p;
}
