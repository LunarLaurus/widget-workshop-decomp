// 0x004236ed MATCH flags=-3 -r- size=105
// refs: call 0x00411b5f UnionRect
#pragma pack(1)
struct Rect {  // GUESS: a Mac-style Rect
    short top; short left; short bottom; short right; char isEmpty() { if (!(right - left > 0 && bottom - top > 0)) return 1; return 0; } };
struct Obj {
    char pad_00[0x2c];
    char f2c;
    Rect r;
    void fn_004236ed(Rect* src);
};
#pragma pack()
extern void fn_00411b5f(Rect*, Rect*);
void Obj::fn_004236ed(Rect* src)
{
    Rect* q;
    f2c = 1;
    if (r.isEmpty()) { q = src; r = *q; return; }
    fn_00411b5f(&r, src);
}
