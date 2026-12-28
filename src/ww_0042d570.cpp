// 0x0042d570 MATCH flags=-3 -r- -O1 -Ov size=51
// Written by hand from the original. Names are guesses.
struct Sub { int f0; };
#pragma pack(1)
struct Puzzle {
    char pad0[0x12];
    short found;
    char solved;
    Sub set;
};
#pragma pack()
short fn_0042d284(Sub *s, int a, int b);

char fn_0042d570(Puzzle *p, int a, int b)
{
    if ((p->found = fn_0042d284(&p->set, a, b)) != 0) {
        p->solved = 1;
        return 1;
    }
    return 0;
}
