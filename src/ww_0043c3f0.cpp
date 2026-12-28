// 0x0043c3f0 MATCH flags=-3 -r- -O1 -Ov size=128
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern S1 *g_004a4330;
int fn_0041172e(int, int);
int fn_004117ce(int);
int fn_004118af(int, int);
int fn_004118d0(int);
int fn_004118e5(int);
int fn_0043b780(int);
int fn_0043ceb9(int, int);

int fn_0043c3f0(int p1, int p2)
{
    int v0;

    fn_0043b780(p1);
    v0 = fn_004117ce(p1 + 0x11);
    if (v0) {
        do {
            if (fn_004118e5(v0) == p2) {
                goto L0043c433;
            }
            v0 = fn_004118d0(v0);
        } while (v0 != 0);
    }
L0043c433:
    fn_0041172e(p1 + 0x11, v0);
    g_004a4330->f0 += 1;
    fn_0043ceb9(p2, 3);
    g_004a4330->f0 += 1;
    return fn_004118af(v0, 3);
}
