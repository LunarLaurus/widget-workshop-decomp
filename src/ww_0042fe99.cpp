// 0x0042fe99 MATCH flags=-3 -r- -O1 -Ov size=35
// The last argument is a structure of two words passed by value; its name and members are guesses.
struct Pair { long x, y; Pair(const Pair& o) : x(o.x), y(o.y) {} };
extern void fn_0042fccc(void *, int, Pair);

void fn_0042fe99(int *param_1, int param_2, Pair param_3)
{
    fn_0042fccc(param_1, param_2, param_3);
}
