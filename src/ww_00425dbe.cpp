// 0x00425dbe MATCH flags=-3 -r- -O1 -Ov size=134
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0[21]; char unk54; unsigned char f55; };
extern int g_004a2704;
int fn_004117ce(int);
int fn_004118d0(int);
int fn_004118e5(int);
int fn_004154b4(int);
int fn_004246be(S1 *, int);
int fn_00425316(S1 *);
int fn_004253c8(S1 *);
char fn_0043c8a4(int);

int fn_00425dbe(S1 *p1)
{
    int v2;
    int v0;
    int v1;

    fn_004154b4(g_004a2704);
    fn_004253c8(p1);
    v0 = fn_004117ce((int)p1 + 0x1a);
    if (v0) {
        do {
            v1 = fn_004118d0(v0);
            v2 = fn_004118e5(v0);
            if (fn_0043c8a4(v2)) {
                if (!p1->f55) {
                    goto L00425e2b;
                }
            }
            fn_004246be(p1, v2);
L00425e2b:
            v0 = v1;
        } while (v0 != 0);
    }
    return fn_00425316(p1);
}
