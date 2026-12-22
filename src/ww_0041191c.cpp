// 0x0041191c MATCH flags=-3 -r- size=62
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct RECT32 { int left; int top; int right; int bottom; };  // GUESS: a Win32 RECT
Rect* fn_0041191c(Rect* out, RECT32* r)  // GUESS: converts a Win32 RECT to a Rect
{
    out->top = (short)r->top;
    out->left = (short)r->left;
    out->bottom = (short)r->bottom;
    out->right = (short)r->right;
    return out;
}
