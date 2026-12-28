// 0x004229c3 MATCH flags=-3 -r- size=132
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
extern char* fn_004109a9(Res*);  // GUESS: locks a resource
Res* fn_004229c3(Res* p, short id, int arg)  // GUESS: a resource constructor
{
    Rec t;
    p->r.a = 0;
    p->r.b = 0;
    p->r.c = 0;
    fn_0041082a(&t, 0x3ec, id, arg);
    p->r = t;
    if (p->isEmpty())
        p->name = g_00492fb4;
    else
        p->name = fn_004109a9(p);
    ++*g_004a4330;
    return p;
}
