// OPEN: not yet the target's code. DISTANCE order=197 size=99 slots=54 regs_local=0 regs_eval=1 bytes=309
// 0x00424778 OPEN flags=-3 -r- size=460
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0041ed78 a predicate, 0x004402cc a trace marker, 0x004253c8, 0x0041e824, 0x00435c93, 0x0047b794, import 0x00484c2b, data 0x00493dd8
struct Item;  // GUESS
struct IVt { void* s[3]; void (*f3)(Item*); };  // GUESS
struct Item { IVt* vt; };  // GUESS
struct Win;  // GUESS
struct WVt { void* s0; void (*f1)(Win*, void*); };  // GUESS
struct Frame { char pad_00[0x1c]; int f1c; };  // GUESS
struct Win { char pad_00[0x10]; WVt* vt; char pad_14[4]; Frame* f18; char pad_1c[0x5c]; int f78; char f7c[1]; };  // GUESS
#pragma pack(1)
struct Obj { char pad_00[0x3b]; Item* f3b; char pad_3f[0x16]; char f55; };  // GUESS
#pragma pack()
extern Win* g_00493dd8;
extern char fn_0046c933(Item*);  // GUESS
extern void fn_0042498f(int, int);  // GUESS: a trace marker
extern void fn_004153ac(Obj*);  // GUESS
extern int fn_00432683(Item*);  // GUESS
extern int fn_004253c8(int);  // GUESS
extern void fn_0047b794(void*, int);  // GUESS
extern int __stdcall fn_00484c2b(int, Win*, int);  // GUESS: an import
void fn_00424778(Obj* o, Item* x)  // GUESS: switches the object's attached item and refreshes the title bar
{
    int r;
    int v;
    Win* t;
    if (o->f3b != x) {
        if (!fn_0046c933(x) || o->f55)
            fn_0042498f(0x84, 0);
        fn_004153ac(o);
        r = fn_004253c8(fn_00432683(x));
        if (g_00493dd8) {
            v = r + 0x9c4;
            if (g_00493dd8->f78 != v) {
                fn_0047b794(g_00493dd8->f7c, g_00493dd8->f78 = v);
                g_00493dd8->vt->f1(g_00493dd8, (char*)g_00493dd8->f18 + 0x30);
                t = g_00493dd8;
                fn_00484c2b(g_00493dd8->f18->f1c, t, 0);
            }
        }
        if (!fn_0046c933(x) || o->f55) {
            o->f3b = x;
            x->vt->f3(x);
        }
    }
}
