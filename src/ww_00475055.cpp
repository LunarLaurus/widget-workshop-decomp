// 0x00475055 MATCH flags=-3 -r- size=33
struct Rec { int f0; int f4; int f8; };  // GUESS
Rec* fn_00475055(Rec* r, int b, int a)  // GUESS: a constructor
{
    r->f0 = a;
    r->f4 = b;
    r->f8 = 0;
    return r;
}
