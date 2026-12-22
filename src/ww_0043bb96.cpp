// 0x0043bb96 MATCH flags=-3 -r- size=790
// refs: 0x0043beac, 0x00411c6f, 0x0041e167, 0x00484dff import, 0x00479b64 attach, 0x0047869b select, 0x00479001, 0x00479069,
// 0x004117ce first and 0x004118d0 next node, 0x004118e5, 0x0043cef1, 0x0043cc6c, 0x00479be9 detach, data 0x004a08c8 0x004a0808 0x004a04f0
#pragma pack(1)
struct Rect {  // GUESS: a Mac-style Rect
    short top;
    short left;
    short bottom;
    short right;
    char isEmpty() { if (!(right - left > 0 && bottom - top > 0)) return 1; return 0; }
};
struct Point {  // GUESS: a Mac-style Point
    short v;
    short h;
    Point() { h = 0; v = 0; }
    Point(const Point& o) { *this = o; }
    int ne(Point& o) { return !(h == o.h && v == o.v); }
};
struct Port { char pad_00[4]; int f4; int f8; };  // GUESS: a drawing port: the window and its owner
struct Item;  // GUESS
struct Node;  // GUESS
struct List { int first; };  // GUESS
struct Win {  // GUESS: the owner of a polyline
    int f0;
    int f4;
    short f8;
    short fa;
    Point fc;
    char pad_10;
    List list;  // at 0x11
    char pad_15[0x10];
    char f25;
};
struct Dev { char pad_00[0x438]; Port port; };  // GUESS: the object that owns the port at 0x438
#pragma pack()
extern char g_004a08c8[];
extern char g_004a0808[];
extern char g_004a04f0[];
struct Handle;  // GUESS
extern void fn_00479be9(Handle*);  // GUESS: detach
struct B0 {  // GUESS: the root of a handle holder chain
    char* vt;
    B0() { vt = g_004a08c8; }
    ~B0() {}
};
struct B1 : B0 {  // GUESS
    int f4;
    B1() { vt = g_004a0808; f4 = 0; }
    ~B1() { vt = g_004a0808; fn_00479be9((Handle*)this); }
};
struct Handle : B1 {  // GUESS
    Handle() { vt = g_004a04f0; }
    ~Handle() {}
};
extern Rect fn_0043beac(Win*);  // GUESS: the bounds of a polyline
extern void fn_00411c6f(Rect*, const Rect&, Rect*);  // GUESS: IntersectRect
extern Point fn_0041e167(int, unsigned short);  // GUESS: a table point
extern int __stdcall fn_00484dff(int, int, int);  // GUESS: an import (LoadCursor)
extern int fn_00479b64(Handle*, int);  // GUESS: attach
extern Handle* fn_0047869b(Port*, Handle*);  // GUESS: select
extern void fn_00479001(void*, Port*, int, int);  // GUESS
extern void fn_00479069(Port*, int, int);  // GUESS
extern Node* fn_004117ce(List*);  // GUESS: first node
extern Node* fn_004118d0(Node*);  // GUESS: next node
extern Item* fn_004118e5(Node*);  // GUESS: node object
extern Point* fn_0043cef1(Item*);  // GUESS: object point
extern void fn_0043cc6c(Item*, Dev*, Rect*);  // GUESS
void fn_0043bb96(Win* a, Dev* b, Rect* c, unsigned short d)  // GUESS: draws the polyline
{
    Point a1, a2, a3;
    Node* node;
    Item* item;
    unsigned short i;
    Port* port;
    Rect r4c;
    port = &b->port;
    fn_00411c6f(&r4c, fn_0043beac(a), c);
    if (r4c.isEmpty())
        return;
    if (a->f0) {
        Point t1 = fn_0041e167(a->f0, a->f8);
        a1 = t1;
    } else {
        Point& rp = a->fc;
        a1 = rp;
    }
    if (a->f4) {
        Point t2 = fn_0041e167(a->f4, a->fa);
        a2 = t2;
    } else {
        Point& rp = a->fc;
        a2 = rp;
    }
    Handle obj;
    if (a->f25)
        fn_00479b64(&obj, fn_00484dff(0, 2, 0x80));
    else
        fn_00479b64(&obj, fn_00484dff(0, 2, 0x8000));
    Handle* prev = fn_0047869b(port, &obj);
    char tmp70[8];
    fn_00479001(tmp70, port, a1.h, a1.v);
    Point last = a1;
    i = 0;
    for (node = fn_004117ce(&a->list); node != 0; node = fn_004118d0(node)) {
        item = fn_004118e5(node);
        Point& rp = *fn_0043cef1(item);
        a3 = rp;
        if (last.ne(a3)) {
            if (d == i)
                fn_00479069(port, a3.h, a3.v);
            else {
                char tmp80[8];
                fn_00479001(tmp80, port, a3.h, a3.v);
            }
            last = a3;
        }
        i++;
    }
    if (d == i)
        fn_00479069(port, a2.h, a2.v);
    for (node = fn_004117ce(&a->list); node != 0; node = fn_004118d0(node)) {
        item = fn_004118e5(node);
        fn_0043cc6c(item, b, c);
    }
    fn_00479be9(fn_0047869b(port, prev));
}
