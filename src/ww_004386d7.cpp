// OPEN: not yet the target's code. DISTANCE order=221 size=392 slots=118 regs_local=0 regs_eval=0 bytes=114
// 0x004386d7 OPEN flags=-3 -r- size=579
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: slots 14 and 25 of the object's virtual table, 0x00472bd7, 0x00472c05, import 0x004849d3, data 0x004a3628
struct Obj;  // GUESS
struct Vt { void* s0[14]; int (*f14)(Obj*, void*); void* s1[10]; void (*f25)(Obj*); };  // GUESS
struct Obj { Vt* vt; };  // GUESS
struct Cs { int param; int inst; int menuOrId; int parent; int cy; int cx; int y; int x; int style; int title; int cls; int exStyle; };  // GUESS: window creation parameters
extern int g_004a3628;
extern void __stdcall fn_00472bd7(Obj*);  // GUESS
extern int fn_00472c05();  // GUESS
extern int __stdcall fn_004849d3(int, int, int, int, int, int, int, int, int, int, int, int);  // GUESS: an import (CreateWindowEx)
int fn_004386d7(Obj* o, int exStyle, int cls, int title, int style, int x, int y, int cx, int cy, int parent, int menu,
                int param)  // GUESS: creates the window of o
{
    Cs cs;
    int h;
    cs.exStyle = exStyle;
    cs.cls = cls;
    cs.title = title;
    cs.style = style;
    cs.x = x;
    cs.y = y;
    cs.cx = cx;
    cs.cy = cy;
    cs.parent = parent;
    cs.menuOrId = menu;
    cs.inst = g_004a3628;
    cs.param = param;
    if (!o->vt->f14(o, &cs)) {
        o->vt->f25(o);
        return 0;
    }
    fn_00472bd7(o);
    h = fn_004849d3(cs.exStyle, cs.cls, cs.title, cs.style, cs.x, cs.y, cs.cx, cs.cy, cs.parent, cs.menuOrId, cs.inst,
                    cs.param);
    if (!fn_00472c05())
        o->vt->f25(o);
    if (h == 0)
        return 0;
    return 1;
}
