// 0x004380fd MATCH flags=-3 -r- size=64
struct Pair { int a; int b; };  // GUESS
Pair* fn_004380fd(Pair* out, int x1, int y1, int x2, int y2, int v)  // GUESS: maps v along the line from (x1, y1) to (x2, y2)
{
    Pair p;
    p.a = v;
    p.b = (v - x1) * (y2 - y1) / (x2 - x1) + y1;
    *out = p;
    return out;
}
