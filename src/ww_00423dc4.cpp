// 0x00423dc4 MATCH flags=-3 -r- size=123
// Names are guesses from addresses.

struct Point_00423dc4 {
    long v;
    Point_00423dc4(const Point_00423dc4& o) { v = o.v; }
};

struct Pane_00423dc4;
extern void* g_004a2864;
extern unsigned short fn_00432683(void*);
extern void fn_00423ec3(Pane_00423dc4*, Point_00423dc4, short, char);
extern void fn_0042566c(Pane_00423dc4*, Point_00423dc4, short, char);
extern void fn_00426313(Pane_00423dc4*, Point_00423dc4, short, char);

void fn_00423dc4(Pane_00423dc4* p, Point_00423dc4 at, short n, char c)
{
    switch (fn_00432683(g_004a2864)) {
    case 0:
        fn_00423ec3(p, at, n, c);
        break;
    case 1:
        fn_0042566c(p, at, n, c);
        break;
    case 2:
        fn_00426313(p, at, n, c);
        break;
    }
}
