// 0x00411888 MATCH flags=-3 -r- size=39
// refs: data 0x004a4330
struct Rec { int f0; int f4; int f8; };  // GUESS
extern int* g_004a4330;
Rec* fn_00411888(Rec* p, int a)  // GUESS: a constructor
{
    p->f0 = 0;
    p->f4 = 0;
    p->f8 = a;
    ++*g_004a4330;
    return p;
}
