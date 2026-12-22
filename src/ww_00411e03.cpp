// 0x00411e03 MATCH flags=-3 -r- size=72
struct Point { short v; short h; };  // GUESS: a Mac-style Point
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
char fn_00411e03(Rect* r, Point* pt)  // GUESS: PtInRect
{
    if (pt->h >= r->left && pt->h < r->right && pt->v >= r->top && pt->v < r->bottom)
        return 1;
    return 0;
}
