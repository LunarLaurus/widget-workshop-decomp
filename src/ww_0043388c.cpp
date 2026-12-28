// OPEN: not yet the target's code. DISTANCE order=6 size=8 slots=7 regs_local=0 regs_eval=0 bytes=44
// 0x0043388c OPEN flags=-3 -r- -O1 -Ov size=70
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
struct UShort { short i; };
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00494c5c;
extern S1 *g_004a4330;
int fn_004338e6(int);
int fn_0047dacc(void);

int __stdcall fn_0043388c(int p1)
{
    int v0;
    UShort v1;
    UShort v4;
    int v2;

    fn_0047dacc();
    v0 = p1;
    if ((short)p1) {
        v4.i = 0x14;
        fn_004338e6(v0);
        g_004a4330->f0 -= 0x6d;
        v1.i = 8;
    }
    return v2;
}
