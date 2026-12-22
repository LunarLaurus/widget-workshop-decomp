// 0x0041d076 MATCH flags=-3 -r- size=240
// refs: 0x0041195a SetRect, 0x0041cf8a, slot 7 of the object's virtual table, data 0x00491e58 0x004a4330
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Obj;  // GUESS
struct Vt { void* s[7]; void (*f7)(Obj*); };  // GUESS
#pragma pack(1)
struct Obj {  // GUESS
    Vt* vt;
    char pad_04[4];
    unsigned f8;
    char pad_0c[8];
    short f14;
    short f16;
    Rect f18;
    Rect f20;
    char pad_28[0xd];
    int f35;
    char f39[4];
    int f3d[4];
    char f4d[0x3c * 4];
};
#pragma pack()
extern char g_00491e58[];
extern int* g_004a4330;
extern void fn_0041195a(Rect*, short, short, short, short);  // GUESS: SetRect
extern void fn_0041cf8a(Obj*);  // GUESS
Obj* fn_0041d076(Obj* o)  // GUESS: constructor
{
    int i;
    char* b;
    int* d;
    char* r;
    o->vt = (Vt*)g_00491e58;
    o->f16 = 0;
    o->f14 = 0;
    fn_0041195a(&o->f18, 0, 0, 0, 0);
    fn_0041195a(&o->f20, 0, 0, 0, 0);
    fn_0041cf8a(o);
    o->f8 = (unsigned)o;
    o->f8 |= 0xff000000;
    for (i = 0, b = o->f39; i < 4; i++, b++)
        *b = 0;
    for (i = 0, d = o->f3d; i < 4; i++, d++)
        *d = 0;
    o->f35 = 0;
    for (i = 0, r = o->f4d; i < 4; i++, r += 0x3c)
        *r = 0;
    o->vt->f7(o);
    ++*g_004a4330;
    return o;
}
