// 0x0043813d MATCH flags=-3 -r- size=64
struct Pair { int a; int b; };  // GUESS
Pair* fn_0043813d(Pair* out, int x1, int y1, int x2, int y2, int v)  // GUESS: maps v along the line from (x1, y1) to (x2, y2), the other way round
{
    Pair p;
    p.b = v;
    p.a = (v - y1) * (x2 - x1) / (y2 - y1) + x1;
    *out = p;
    return out;
}
