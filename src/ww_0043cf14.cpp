// 0x0043cf14 MATCH flags=-3 -r- size=140
// refs: 0x0043cef1 an object's point, 0x0043cef9 its rectangle, 0x00411a0f copies a rectangle, 0x0041195a SetRect, 0x004236ed
struct Rect { short top; short left; short bottom; short right; };  // GUESS: a Mac-style Rect
struct Pt { short v; short h; };  // GUESS
struct Item;  // GUESS
extern int g_004a2848;
extern Pt* fn_0043cef1(Item*);  // GUESS: an object's point
extern void fn_0043cef9(Rect*);  // GUESS: fills the rectangle
extern void fn_00411a0f(Rect*, Rect*);  // GUESS: copies a rectangle
extern void fn_0041195a(Rect*, short, short, short, short);  // GUESS: SetRect
extern void fn_004236ed(int, Rect*);  // GUESS: adds a rectangle to the update region
void fn_0043cf14(Item* o)  // GUESS: invalidates an object's rectangle moved by its point
{
    Pt* pt;
    Rect a;
    Rect b;
    Rect c;
    pt = fn_0043cef1(o);
    fn_0043cef9(&a);
    fn_00411a0f(&b, &a);
    fn_0041195a(&b, b.left + pt->h, b.top + pt->v, b.right + pt->h, b.bottom + pt->v);
    fn_00411a0f(&c, &b);
    fn_004236ed(g_004a2848, &c);
}
