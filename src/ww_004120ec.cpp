// OPEN: not yet the target's code. DISTANCE order=12 size=35 slots=11 regs_local=0 regs_eval=0 bytes=89
// 0x004120ec OPEN flags=-3 -r- -O1 -Ov size=158
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int f0; int f4; };
struct S2 { int f0; };
extern int g_004904a5;
extern int g_004a2668;
extern S2 *g_004a4330;
int fn_00410b5b(int, int);
int fn_00412838(int, int, int);
int fn_0047dacc(void);
int fn_0047de64(int, int);
int fn_004828e0(int);

int fn_004120ec(S1 *p1, int p2, int p3)
{
    int v0;
    int v1;
    unsigned short v3;

    fn_0047dacc();
    if (fn_0047de64(p2, 0)) {
        fn_00410b5b(g_004a2668, 6);
        p1->f0 = 1;
    } else {
        v1 = fn_004828e0(0x188);
        if (v1) {
            v3 = 0x14;
            fn_00412838(v1, p2, p3);
            g_004a4330->f0 -= 5;
            v3 = 8;
        }
        p1->f4 = v1;
        p1->f0 = 0;
    }
    return v0;
}
