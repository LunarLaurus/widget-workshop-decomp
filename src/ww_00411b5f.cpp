// 0x00411b5f MATCH flags=-3 -r- size=272
// refs: 0x0041195a SetRect
struct Rect {  // GUESS: a Mac-style Rect
    short top;
    short left;
    short bottom;
    short right;
    char isEmpty() { if (!(right - left > 0 && bottom - top > 0)) return 1; return 0; }
};
extern void fn_0041195a(Rect*, short, short, short, short);  // GUESS: SetRect(r, left, top, right, bottom)
Rect* fn_00411b5f(Rect* a, Rect* b)  // GUESS: unions b into a
{
    Rect* q;
    if (a->isEmpty()) {
        q = b;
        *a = *q;
    } else if (!b->isEmpty()) {
        fn_0041195a(a, a->left > b->left ? b->left : a->left, a->top > b->top ? b->top : a->top,
                    a->right < b->right ? b->right : a->right, a->bottom < b->bottom ? b->bottom : a->bottom);
    }
    return a;
}
