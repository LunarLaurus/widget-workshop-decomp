// 0x00437862 MATCH flags=-3 -r- -O1 -Ov size=35
// The last argument is a structure of two words passed by value; its name and members are guesses.
struct Pair_00437862 { long x, y; Pair_00437862(const Pair_00437862& o) : x(o.x), y(o.y) {} };
struct V_00437862 {
    virtual int v0();
    virtual int v1();
    virtual int v2();
    virtual int v3();
    virtual int v4();
    virtual int v5();
    virtual int v6();
    virtual int v7(Pair_00437862);
};

void fn_00437862(V_00437862 *param_1, Pair_00437862 param_2)
{
  param_1->v7(param_2);
}
