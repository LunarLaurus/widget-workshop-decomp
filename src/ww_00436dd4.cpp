// 0x00436dd4 MATCH flags=-3 -r- size=132
// refs: call 0x0047839c, call 0x00436cc6, data 0x00496420, data 0x00496324, data 0x0049634c, data 0x004962d4, data 0x004a4330
struct Key { int i; int j; Key(const Key& o) { i = o.i; j = o.j; } };  // GUESS: an 8-byte value with an inline copy constructor
struct Vt { void* s0; };  // GUESS
struct Obj { Vt* vt; short f4; short f6; char pad_08[0x430]; char f438[0x10]; };  // GUESS
extern char g_00496420[];
extern char g_00496324[];
extern char g_0049634c[];
extern char g_004962d4[];
extern int* g_004a4330;
extern void fn_0047839c(char*);  // GUESS: constructs a member in place
extern void fn_00436cc6(Obj*, Key);  // GUESS: the real work of the constructor
Obj* fn_00436dd4(Obj* p, Key a)  // GUESS: a constructor; three base constructors run inline
{
    p->vt = (Vt*)g_00496420;
    ++*g_004a4330;
    p->vt = (Vt*)g_00496324;
    ++*g_004a4330;
    p->vt = (Vt*)g_0049634c;
    ++*g_004a4330;
    p->vt = (Vt*)g_004962d4;
    p->f6 = 0;
    p->f4 = 0;
    fn_0047839c(p->f438);
    fn_00436cc6(p, a);
    ++*g_004a4330;
    return p;
}
