// 0x0041198a MATCH flags=-3 -r- size=112
struct Point { short v; short h; };  // GUESS: a Mac-style Point
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
void fn_0041198a(Rect* r, Point a, Point b)  // GUESS: PtToRect
{
    r->top = (a.v > b.v) ? b.v : a.v;
    r->bottom = (a.v < b.v) ? b.v : a.v;
    r->left = (a.h > b.h) ? b.h : a.h;
    r->right = (a.h < b.h) ? b.h : a.h;
}
