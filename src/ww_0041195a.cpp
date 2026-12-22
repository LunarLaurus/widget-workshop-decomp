// 0x0041195a MATCH flags=-3 -r- size=48
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect

void fn_0041195a(Rect* r, short left, short top, short right, short bottom)  // GUESS: SetRect
{
    r->top = top;
    r->left = left;
    r->bottom = bottom;
    r->right = right;
}
