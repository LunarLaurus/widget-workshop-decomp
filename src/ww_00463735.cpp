// 0x00463735 MATCH flags=-3 -r- size=134
// refs: 0x00476748, 0x0048239c, 0x00482850 operator delete, 0x00472da0 base destructor, slot 13 of the object's virtual table, data 0x0049d284 0x004a4330
struct Obj;  // GUESS
struct Vt { void* s[13]; void (*f13)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x48]; void* f4c; char pad_50[0xc]; void* f5c; char pad_60[4]; void* f64; };  // GUESS
extern char g_0049d284[];
extern int* g_004a4330;
extern void fn_00476748(void*, Obj*);  // GUESS
extern void fn_0048239c(void*);  // GUESS
extern void fn_00482850(void*);  // GUESS: operator delete
extern void fn_00472da0(Obj*, int);  // GUESS: base destructor
void fn_00463735(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049d284;
        if (p->f5c)
            fn_00476748(p->f5c, p);
        p->vt->f13(p);
        if (p->f4c)
            fn_0048239c(p->f4c);
        fn_00482850(p->f64);
        fn_00472da0(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
