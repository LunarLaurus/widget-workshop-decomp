// OPEN: not yet the target's code. DISTANCE order=572 size=1840 slots=281 regs_local=4 regs_eval=0 bytes=287
// 0x0043dd54 OPEN flags=-3 -r- size=390
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0046c933, 0x004741ae, imports 0x00484aab 0x00484a99, slot 19 of an object's virtual table
struct Wnd { char pad_00[0x1c]; int f1c; };  // GUESS
struct Obj;  // GUESS
struct Vt { void* s[19]; Wnd* (*f19)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
extern Obj* fn_0046c933();  // GUESS
extern Wnd* fn_004741ae(Wnd*);  // GUESS
extern int __stdcall fn_00484aab(int);  // GUESS: an import
extern int __stdcall fn_0046c213(int);  // GUESS: an import
int __stdcall fn_0043dd54(Wnd* w, int* out)  // GUESS
{
    Wnd* q;
    Obj* t;
    Wnd* p;
    int h;
    q = w;
    if (!(q == 0 ? 0 : q->f1c)) {
        q = fn_0046c933() ? (t = fn_0046c933(), t->vt->f19(t)) : 0;
    }
    p = fn_004741ae(q);
    h = p == 0 ? 0 : p->f1c;
    if (h && !fn_00484aab(h))
        h = 0;
    if (out)
        *out = h;
    if (w != 0 || p == 0)
        return w == 0 ? 0 : w->f1c;
    return fn_0046c213(p == 0 ? 0 : p->f1c);
}
