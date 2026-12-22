// 0x00426313 MATCH flags=-3 -r- size=222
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
extern Point fn_00425e44(Obj*, Point);  // GUESS: snaps a position to the grid
extern void fn_00425f10(Obj*, Delta);  // GUESS: moves the selection by an offset
extern void fn_004234b8(Obj*, int);  // GUESS
void fn_00426313(Obj* o, Point start)  // GUESS: drags the selection with the mouse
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
        Point t = fn_00425e44(o, cur);
        cur = t;
        if (cur.ne(last)) {
            fn_00425f10(o, Delta(cur.h - last.h, cur.v - last.v));
            last = cur;
            fn_004234b8(o, 1);
        }
    }
}
