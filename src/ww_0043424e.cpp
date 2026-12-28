// OPEN: not yet the target's code. DISTANCE order=103 size=237 slots=46 regs_local=0 regs_eval=0 bytes=87
// 0x0043424e OPEN flags=-3 -r- size=358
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
extern int g_004a2668;
extern void fn_00436e58(int);  // GUESS
extern void fn_00410b5b(int);  // GUESS
extern int fn_00415208();  // GUESS: whether the mouse button is still down
extern void fn_004263f1();  // GUESS
extern void fn_0043d8c8(Point*);  // GUESS: reads the mouse position
extern Point fn_00425e44(Obj*, Point);  // GUESS: snaps a position to the grid
extern void fn_00426629(Obj*, Delta);  // GUESS: moves the selection by an offset
extern void fn_004347ef(Obj*, int);  // GUESS
void fn_0043424e(Obj* o, Point start)  // GUESS: drags the selection with the mouse
{
    Point cur;
    Point last;
    cur.h = 0;
    cur.v = 0;
    last = start;
    fn_00436e58(g_004a2704);
    fn_00410b5b(g_004a2668);
    while (fn_00415208()) {
        fn_004263f1();
        fn_0043d8c8(&cur);
        Point t = fn_00425e44(o, cur);
        cur = t;
        if (cur.ne(last)) {
            fn_00426629(o, Delta(cur.h - last.h, cur.v - last.v));
            last = cur;
            fn_004347ef(o, 1);
        }
    }
}
