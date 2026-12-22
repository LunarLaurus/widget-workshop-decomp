// 0x00469b21 MATCH flags=-3 -r- size=87
// refs: 0x00482850 operator delete, slot 17 of the object's virtual table, data 0x0049e490 0x004a4330
struct Obj;  // GUESS
struct Vt { void* s[17]; void (*f17)(Obj*); };  // GUESS
struct Obj { Vt* vt; int f4; int f8; };  // GUESS
extern char g_0049e490[];
extern int* g_004a4330;
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00469b21(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049e490;
        if (p->f4 != -1 && p->f8)
            p->vt->f17(p);
        --*g_004a4330;
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
