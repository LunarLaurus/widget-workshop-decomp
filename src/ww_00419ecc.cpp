// 0x00419ecc MATCH flags=-3 -r- size=77
// refs: 0x00419e18 a base constructor, 0x00411560 constructs a list, data 0x00491828 0x004a4330
#pragma pack(1)
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; char pad_04[0xa]; char list[10]; char f18; short f19; char f1b; };  // GUESS
#pragma pack()
extern char g_00491828[];
extern int* g_004a4330;
extern void fn_00419e18(Obj*, int, int);  // GUESS: base constructor
extern void fn_00411560(void*);  // GUESS: constructs a list
Obj* fn_00419ecc(Obj* p, char c)  // GUESS: a constructor that runs its base constructor first
{
    fn_00419e18(p, 0, 0);
    p->vt = (Vt*)g_00491828;
    fn_00411560(p->list);
    p->f18 = c;
    p->f19 = -1;
    p->f1b = 1;
    ++*g_004a4330;
    return p;
}
