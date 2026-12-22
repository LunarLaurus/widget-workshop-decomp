// 0x004668fb MATCH flags=-3 -r- size=84
// refs: call 0x00472da0, call 0x00482850, data 0x0049d890, data 0x004a4330
struct Obj;  // GUESS
struct Vt { void* s[13]; void (*f13)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern char g_0049d890[];
extern int* g_004a4330;
extern void fn_00472da0(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_004668fb(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049d890;
        if (p->f1c)
            p->vt->f13(p);
        fn_00472da0(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
