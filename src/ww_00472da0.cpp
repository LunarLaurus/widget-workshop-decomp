// 0x00472da0 MATCH flags=-3 -r- size=124
// refs: call 0x00464808, call 0x00482850, data 0x0049fb00, data 0x0049f59c, data 0x0049f5cc, data 0x0049f5fc, data 0x0049f62c, data 0x004a4330
struct Obj;  // GUESS
struct Vt { void* s[13]; void (*f13)(Obj*); };  // GUESS
struct Obj { Vt* vt; char pad_04[0x18]; int f1c; };  // GUESS
extern char g_0049fb00[];
extern Obj g_0049f59c;  // GUESS: static instances of the class
extern Obj g_0049f5cc;
extern Obj g_0049f5fc;
extern Obj g_0049f62c;
extern int* g_004a4330;
extern void fn_00464808(Obj*, int);  // GUESS: base destructor
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00472da0(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049fb00;
        if (p->f1c && &g_0049f59c != p && &g_0049f5cc != p && &g_0049f5fc != p && &g_0049f62c != p)
            p->vt->f13(p);
        fn_00464808(p, 0);
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
