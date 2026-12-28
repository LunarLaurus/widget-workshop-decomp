// OPEN: not yet the target's code. DISTANCE order=140 size=82 slots=47 regs_local=0 regs_eval=0 bytes=150
// 0x00411a24 OPEN flags=-3 -r- size=315
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x0041195a SetRect
struct Rect {  // GUESS: a Mac-style Rect
    short top;
    short left;
    short bottom;
    short right;
    char isEmpty() { if (!(right - left > 0 && bottom - top > 0)) return 1; return 0; }
};
extern void fn_00411a0f(Rect*, short, short, short, short);  // GUESS: SetRect(r, left, top, right, bottom)
Rect* fn_00411a24(Rect* a, Rect* b)  // GUESS: unions b into a
{
    Rect* q;
    if (a->isEmpty()) {
        q = b;
        *a = *q;
    } else if (!b->isEmpty()) {
        fn_00411a0f(a, a->left > b->left ? b->left : a->left, a->top > b->top ? b->top : a->top,
                    a->right < b->right ? b->right : a->right, a->bottom < b->bottom ? b->bottom : a->bottom);
    }
    return a;
}
