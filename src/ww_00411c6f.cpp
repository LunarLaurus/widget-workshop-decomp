// 0x00411c6f MATCH flags=-3 -r- size=207
// refs: 0x00411a0f copies a rectangle, 0x0041195a SetRect
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
extern void fn_00411a0f(Rect*, Rect*);  // GUESS: copies a rectangle
extern void fn_0041195a(Rect*, short, short, short, short);  // GUESS: SetRect(r, left, top, right, bottom)
Rect* fn_00411c6f(Rect* out, Rect* a, Rect* b)  // GUESS: intersects two rectangles into out
{
    Rect r;
    Rect* q;
    q = a;
    fn_00411a0f(&r, q);
    fn_0041195a(&r, r.left < b->left ? b->left : r.left, r.top < b->top ? b->top : r.top,
                r.right > b->right ? b->right : r.right, r.bottom > b->bottom ? b->bottom : r.bottom);
    if (r.top >= r.bottom || r.left >= r.right)
        fn_0041195a(&r, 0, 0, 0, 0);
    fn_00411a0f(out, &r);
    return out;
}
