// 0x00411e84 MATCH flags=-3 -r- size=199
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Point { short v; short h; };  // GUESS: a Mac-style Point
inline const short& smaller(short a, short b) { return a < b ? a : b; }
inline const short& larger(short a, short b) { return a > b ? a : b; }
void fn_00411e84(Rect* r, Point a, Point b)  // GUESS: makes the rectangle that spans two points, both included
{
    r->left = smaller(a.h, b.h);
    r->right = larger(a.h, b.h);
    r->top = smaller(a.v, b.v);
    r->bottom = larger(a.v, b.v);
    r->right++;
    r->bottom++;
}
