// 0x0041e21c MATCH flags=-3 -r- size=317
// refs: 0x0041195a SetRect, 0x0042319b, 0x00411a0f copies a rectangle, 0x0043d0b3 0x0043d0a9 0x0043b780, slot 3 of the object's virtual table, data 0x004a2848
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Point { short v; short h; };  // GUESS: a Mac-style Point
struct Obj;  // GUESS
struct Vt { void* s[3]; void (*f3)(Obj*); };  // GUESS
#pragma pack(1)
struct Obj { Vt* vt; char pad_04[0xa]; char* records; unsigned short count; short f14; short f16; };  // GUESS: records of 10 bytes
#pragma pack()
extern int g_004a2848;
extern void fn_0041195a(Rect*, short, short, short, short);  // GUESS: SetRect
extern Rect* fn_0042319b(int);  // GUESS
extern void fn_00411a0f(Rect*, Rect*);  // GUESS: copies a rectangle
extern char fn_0043d0b3(char*);  // GUESS
extern char* fn_0043d0a9(char*);  // GUESS
extern void fn_0043b780(char*);  // GUESS
void fn_0041e21c(Obj* o, Point* by)  // GUESS: moves every record of o by an offset, redrawing before and after
{
    unsigned short i;
    Rect r;
    Point d;
    Point* q;
    short t1;
    short t2;
    fn_0041195a(&r, 0, 0, 0, 0);
    d.h = 0;
    d.v = 0;
    q = by;
    d = *q;
    fn_00411a0f(&r, fn_0042319b(g_004a2848));
    o->vt->f3(o);
    for (i = 0; i < o->count; i++) {
        if (fn_0043d0b3(o->records + i * 10))
            fn_0043b780(fn_0043d0a9(o->records + i * 10));
    }
    t1 = o->f16 + d.h;
    o->f16 = t1;
    t2 = o->f14 + d.v;
    o->f14 = t2;
    o->vt->f3(o);
    for (i = 0; i < o->count; i++) {
        if (fn_0043d0b3(o->records + i * 10))
            fn_0043b780(fn_0043d0a9(o->records + i * 10));
    }
}
