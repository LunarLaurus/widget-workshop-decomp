// 0x004153ac MATCH flags=-3 -r- size=66
// refs: call 0x00484d03
struct Pt32 { int x; int y; };  // GUESS: a Win32 POINT
struct Point { short v; short h; };  // GUESS: a Mac-style Point
extern void __stdcall fn_00484d03(Pt32*);  // GUESS: an import (GetCursorPos)
Point fn_004153ac(Point* out)  // GUESS: GetMouse: stores the cursor position and returns it
{
    Pt32 w;
    Pt32 w2;
    Point* q;
    Point r;
    fn_00484d03(&w);
    w2 = w;
    out->h = (short)w2.x;
    out->v = (short)w2.y;
    q = out;
    return r = *q;
}
