// OPEN: not yet the target's code. DISTANCE order=62 size=118 slots=23 regs_local=0 regs_eval=2 bytes=64
// 0x00426629 OPEN flags=-3 -r- size=104
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x004154b4 0x00416142 0x0044081d 0x004153ac 0x00425e44 returns a point 0x00425f10 0x004234b8 0x00415208, data 0x004a2704 0x004a270c
struct Point {  // GUESS: a Mac-style Point
    short v;
    short h;
    Point() {}
    Point(const Point& o) { *this = o; }
    int ne(Point& o) { return !(h == o.h && v == o.v); }
};
struct Delta {  // GUESS: an offset passed by value
    short v;
    short h;
    Delta(short a, short b) { h = a; v = b; }
};
struct Obj;  // GUESS
extern int g_004a2704;
extern int g_004a270c;
extern void fn_004154b4(int);  // GUESS
extern void fn_00416142(int);  // GUESS
extern int fn_00415208();  // GUESS: whether the mouse button is still down
extern void fn_0044081d();  // GUESS
extern void fn_004153ac(Point*);  // GUESS: reads the mouse position
extern Point fn_0041198a(Obj*, Point);  // GUESS: snaps a position to the grid
extern void fn_004263f1(Obj*, Delta);  // GUESS: moves the selection by an offset
extern void fn_0043d182(Obj*, int);  // GUESS
void fn_00426629(Obj* o, Point start)  // GUESS: drags the selection with the mouse
{
    Point cur;
    Point last;
    cur.h = 0;
    cur.v = 0;
    last = start;
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    while (fn_00415208()) {
        fn_0044081d();
        fn_004153ac(&cur);
        Point t = fn_0041198a(o, cur);
        cur = t;
        if (cur.ne(last)) {
            fn_004263f1(o, Delta(cur.h - last.h, cur.v - last.v));
            last = cur;
            fn_0043d182(o, 1);
        }
    }
}
