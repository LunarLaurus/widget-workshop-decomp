// OPEN: not yet the target's code. DISTANCE order=62 size=140 slots=14 regs_local=0 regs_eval=0 bytes=99
// 0x00423756 OPEN flags=-3 -r- size=263
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// Names are guesses from addresses.

struct Point_00423dc4 {
    long v;
    Point_00423dc4(const Point_00423dc4& o) { v = o.v; }
};

struct Pane_00423dc4;
extern void* g_004a2864;
extern unsigned short fn_0047dacc(void*);
extern void fn_0047260b(Pane_00423dc4*, Point_00423dc4, short, char);
extern void fn_00423dc4(Pane_00423dc4*, Point_00423dc4, short, char);
extern void fn_00423e3f(Pane_00423dc4*, Point_00423dc4, short, char);

void fn_00423756(Pane_00423dc4* p, Point_00423dc4 at, short n, char c)
{
    switch (fn_0047dacc(g_004a2864)) {
    case 0:
        fn_0047260b(p, at, n, c);
        break;
    case 1:
        fn_00423dc4(p, at, n, c);
        break;
    case 2:
        fn_00423e3f(p, at, n, c);
        break;
    }
}
