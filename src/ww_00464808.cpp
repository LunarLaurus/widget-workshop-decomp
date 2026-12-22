// 0x00464808 MATCH flags=-3 -r- size=83
// refs: call 0x00482850, data 0x0049d56c, data 0x004a4330
struct Sub;  // GUESS
struct Vt { void* s[7]; void (*f7)(Sub*); };  // GUESS
struct Sub { Vt* vt; };  // GUESS: an embedded sub-object
struct Obj { Vt* vt; char pad_04[0xc]; Sub sub; };  // GUESS
extern char g_0049d56c[];
extern int* g_004a4330;
extern void fn_00482850(void*);  // GUESS: operator delete
void fn_00464808(Obj* p, int flags)  // GUESS: destructor with a delete flag
{
    void* t;
    --*g_004a4330;
    if (p) {
        p->vt = (Vt*)g_0049d56c;
        if (p->sub.vt)
            p->sub.vt->f7(&p->sub);
        --*g_004a4330;
        if (flags & 1) {
            t = p;
            fn_00482850(t);
        }
    }
}
