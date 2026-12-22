// 0x004264b6 MATCH flags=-3 -r- size=91
// refs: call 0x00484d03, call 0x00425e44
struct Pt32 { int x; int y; };  // GUESS: a Win32 POINT
struct Point {  // GUESS: a Mac-style Point with a copy constructor that copies the four bytes at once
    short v;
    short h;
    Point(const Point& o) { *(int*)this = *(int*)&o; }
    Point() {}
};
struct Obj { int f0; };  // GUESS
extern void __stdcall fn_00484d03(Pt32*);  // GUESS: an import (GetCursorPos)
extern void fn_00425e44(Obj*, int, Point);  // GUESS
Obj* fn_004264b6(Obj* p, int a)  // GUESS: passes the cursor position on
{
    Pt32 w;
    Point pt;
    Pt32 w2;
    Point q;
    fn_00484d03(&w);
    pt.h = 0;
    pt.v = 0;
    w2 = w;
    pt.h = (short)w2.x;
    pt.v = (short)w2.y;
    q = pt;
    fn_00425e44(p, a, pt);
    return p;
}
