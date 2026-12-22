// 0x0044d30f MATCH flags=-3 -r- size=91
struct Obj;  // GUESS
struct Vt { void (*f0)(Obj*); void (*f1)(Obj*); void (*f2)(Obj*); void (*f3)(Obj*); void (*f4)(Obj*); void (*f5)(Obj*); void (*f6)(Obj*); void (*f7)(Obj*); void (*f8)(Obj*); void (*f9)(Obj*); void (*f10)(Obj*); void (*f11)(Obj*); void (*f12)(Obj*); void (*f13)(Obj*); void (*f14)(Obj*); void (*f15)(Obj*); void (*f16)(Obj*); void (*f17)(Obj*); void (*f18)(Obj*); void (*f19)(Obj*); void (*f20)(Obj*, int); };  // GUESS
struct Obj { Vt* vt;  };  // GUESS
extern void fn_0041d166(Obj*, int);
extern char g_0049a3a8[];
extern void fn_0044d0b6(Obj*);
extern void fn_0041db6c(Obj*, int);
extern int* g_004a4330;
// refs: call 0x0041d166, data 0x0049a3a8, call 0x0044d0b6, call 0x0041db6c, data 0x004a4330
Obj* fn_0044d30f(Obj* p, int a)
{
    fn_0041d166(p, a);
    p->vt = (Vt*)g_0049a3a8;
    fn_0044d0b6(p);
    fn_0041db6c(p, 0x403);
    p->vt->f20(p, 0x0);
    p->vt->f3(p);
    ++*g_004a4330;
    return p;
}
