// OPEN: not yet the target's code. DISTANCE order=393 size=1405 slots=134 regs_local=0 regs_eval=0 bytes=99
// 0x0042d3fc OPEN flags=-3 -r- size=139
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: call 0x0041082a, call 0x004109a9, data 0x00492fb4, data 0x004a4330
struct Rec { int a; int b; int c; };  // GUESS: a three-word resource descriptor
struct Res {  // GUESS
    Rec r;
    char* name;
    char isEmpty() { return r.b == 0; }
};
extern char g_00492fb4[];
extern int* g_004a4330;
extern void fn_0041082a(Rec*, int, short, int);  // GUESS: finds a resource
extern char* fn_0047e090(Res*);  // GUESS: locks a resource
Res* fn_0042d3fc(Res* p, short id)  // GUESS: a resource constructor
{
    Rec t;
    p->r.a = 0;
    p->r.b = 0;
    p->r.c = 0;
    fn_0041082a(&t, 0x3ec, id, 0);
    p->r = t;
    if (p->isEmpty())
        p->name = g_00492fb4;
    else
        p->name = fn_0047e090(p);
    ++*g_004a4330;
    return p;
}
