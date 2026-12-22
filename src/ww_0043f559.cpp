// 0x0043f559 MATCH flags=-3 -r- size=95
// refs: data 0x004a2eb8 eight records of 0x14 bytes
struct Rec { int f0; int f4; int f8; int fc; int f10; };  // GUESS
extern Rec g_004a2eb8[8];
int fn_0043f559(int a, int b, int c, int d)  // GUESS: takes the first used record, refills it
{
    int i;
    Rec* e;
    i = 0;
    for (e = g_004a2eb8; i < 8; i++, e++) {
        if (e->f0) {
            e->f0 = 0;
            e->f4 = a;
            e->f8 = b;
            e->fc = c;
            e->f10 = d;
            return 1;
        }
    }
    return 0;
}
