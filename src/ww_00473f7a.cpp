// 0x00473f7a MATCH flags=-3 -r- size=210
// refs: 0x00473f2f clears a message record, 0x0045d56a the per-thread record, 0x0047262e finds a window object, 0x00474d09, slot 5 of the object's virtual table
struct Obj;  // GUESS
struct Vt { void* s0[5]; int (*f5)(Obj*, unsigned, unsigned, void*, void*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
struct Msg { int f0; unsigned f4; char pad_08[0x20]; int f28; };  // GUESS: a 0x3c-byte command record
struct Thr { char pad_00[0x1a0]; int f1a0; };  // GUESS
extern void fn_00473f2f(Msg*);  // GUESS: clears a record
extern Thr* fn_0045d56a();  // GUESS: the per-thread record
extern Obj* __stdcall fn_0047262e(int);  // GUESS: the object of a window handle
extern int fn_00474d09(Obj*, int);  // GUESS
int fn_00473f7a(Obj* o, unsigned w, int bb)  // GUESS: routes a command message
{
    unsigned a;
    int b;
    int c;
    Obj* r;
    Msg m;
    a = (unsigned short)w;
    b = bb;
    c = (unsigned short)(((unsigned)w >> 16) & 0xffff);
    if (!a)
        return 0;
    if (b == 0) {
        fn_00473f2f(&m);
        m.f4 = a;
        o->vt->f5(o, a, -1, &m, 0);
        if (m.f28 == 0)
            return 1;
        c = 0;
    } else {
        if (fn_0045d56a()->f1a0 == o->f1c)
            return 1;
        r = fn_0047262e(b);
        if (r && fn_00474d09(r, 0))
            return 1;
    }
    return o->vt->f5(o, a, c, 0, 0);
}
