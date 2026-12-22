// 0x0043c470 MATCH flags=-3 -r- size=1076
// refs: 0x0041195a SetRect, 0x0041198a PtToRect, 0x00411e03 PtInRect, 0x0041e167 a table point, 0x004117ce first and 0x004118d0 next node,
// 0x004118e5 node object, 0x0043cef1 an object's point, 0x00481228 sqrt, 0x00480ec4 float to short, 0x004828e0 operator new,
// 0x004115f6 and 0x004116bb list insert, 0x0043b780 a member, g_00496620 a global double
#pragma pack(1)
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Point {  // GUESS: a Mac-style Point
    short v;
    short h;
    Point() { h = 0; v = 0; }
    Point(const Point& o) { *this = o; }
};
struct PolyItem;  // GUESS
struct Win;
extern int* g_004a4330;
struct PolyNodeBase { int f0; int f4; PolyItem* item; PolyNodeBase(PolyItem* i); };  // GUESS: a list node
struct PolyNode : PolyNodeBase {  // GUESS
    PolyNode(PolyItem*& i) : PolyNodeBase(i) { --*g_004a4330; }
};
struct PolyItemBase { char d[9]; PolyItemBase(Point* p, struct Win* w); };  // GUESS: a 9-byte object
struct PolyItem : PolyItemBase {  // GUESS
    PolyItem(Point& p, Win*& w) : PolyItemBase(&p, w) { --*g_004a4330; }
};
struct List { int first; };  // GUESS
struct Win {  // GUESS
    int f0;
    int f4;
    short f8;
    short fa;
    char pad_0c[5];
    List list;  // at 0x11
};
#pragma pack()
extern double g_00496620;
extern void fn_0043b780(Win*);  // GUESS
extern void fn_0041195a(Rect*, short, short, short, short);  // GUESS: SetRect
extern void fn_0041198a(Rect*, Point, Point);  // GUESS: PtToRect
extern char fn_00411e03(Rect*, Point*);  // GUESS: PtInRect
extern Point fn_0041e167(int, unsigned short);  // GUESS: a table point
extern PolyNode* fn_004117ce(List*);  // GUESS: first node
extern PolyNode* fn_004118d0(PolyNode*);  // GUESS: next node
extern PolyItem* fn_004118e5(PolyNode*);  // GUESS: node object
extern Point* fn_0043cef1(PolyItem*);  // GUESS: object point
extern double fn_00481228(double);  // GUESS: sqrt
extern void fn_004115f6(List*, PolyNode*);  // GUESS: append
extern void fn_004116bb(List*, PolyNode*, PolyNode*);  // GUESS: insert after
void fn_0043c470(Win* w, Point pt)  // GUESS: adds a point to the polyline nearest to the click
{
    int a, b, c, d, e;
    double ratio, best;
    Point p1, p2, p3, p4;
    PolyNode* node;
    PolyNode* bestNode;
    PolyItem* item;
    Rect r;
    fn_0041195a(&r, 0, 0, 0, 0);
    best = g_00496620 * 2.0f;
    Point t1 = fn_0041e167(w->f0, w->f8);
    p1 = t1;
    Point t2 = fn_0041e167(w->f4, w->fa);
    p2 = t2;
    p3 = p1;
    bestNode = 0;
    for (node = fn_004117ce(&w->list); node != 0; node = fn_004118d0(node)) {
        item = fn_004118e5(node);
        Point& rp = *fn_0043cef1(item);
        p4 = rp;
        fn_0041198a(&r, p3, p4);
        short m = (short)(g_00496620 * -1.0f);
        fn_0041195a(&r, r.left + m, r.top + m, r.right - m, r.bottom - m);
        if (fn_00411e03(&r, &pt)) {
            a = p4.v - p3.v;
            b = p3.h - p4.h;
            c = -(p3.h * a) - p3.v * b;
            d = pt.h * a + pt.v * b + c;
            e = a * a + b * b;
            if (e != 0)
                ratio = d / fn_00481228(e);
            else
                ratio = 0;
            ratio = (ratio < 0.0f) ? -ratio : ratio;
            if (ratio < best) {
                best = ratio;
                bestNode = node;
            }
        }
        p3 = p4;
    }
    p4 = p2;
    fn_0041198a(&r, p3, p4);
    short m2 = (short)(g_00496620 * -1.0f);
    fn_0041195a(&r, r.left + m2, r.top + m2, r.right - m2, r.bottom - m2);
    if (fn_00411e03(&r, &pt)) {
        a = p4.v - p3.v;
        b = p3.h - p4.h;
        c = -(p3.h * a) - p3.v * b;
        d = pt.h * a + pt.v * b + c;
        e = a * a + b * b;
        if (e != 0)
            ratio = d / fn_00481228(e);
        else
            ratio = 0;
        ratio = (ratio < 0.0f) ? -ratio : ratio;
        if (ratio < best) {
            best = ratio;
            bestNode = node;
        }
    }
    item = new PolyItem(pt, w);
    node = new PolyNode(item);
    if (bestNode == 0)
        fn_004115f6(&w->list, node);
    else
        fn_004116bb(&w->list, node, bestNode);
    fn_0043b780(w);
}
