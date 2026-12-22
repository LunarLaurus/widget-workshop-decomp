// 0x00411d3e MATCH flags=-3 -r- size=197
// refs: 0x0041195a SetRect
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
extern void fn_0041195a(Rect*, short, short, short, short);  // GUESS: SetRect(r, left, top, right, bottom)
Rect* fn_00411d3e(Rect* a, Rect* b)  // GUESS: intersects a with b in place
{
    fn_0041195a(a, a->left < b->left ? b->left : a->left, a->top < b->top ? b->top : a->top,
                a->right > b->right ? b->right : a->right, a->bottom > b->bottom ? b->bottom : a->bottom);
    if (a->top >= a->bottom || a->left >= a->right)
        fn_0041195a(a, 0, 0, 0, 0);
    return a;
}
