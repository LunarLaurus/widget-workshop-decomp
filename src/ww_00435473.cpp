// 0x00435473 MATCH flags=-3 -r- -O1 -Ov size=50
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern S1 *g_004a4330;
int fn_00461630(int, int);
int fn_00482850(int);

void fn_00435473(int p1, char p2)
{
    if (p1) {
        g_004a4330->f0 -= 1;
        fn_00461630(p1 + 0x20, 2);
        if (!(p2 & 1)) {
            goto L004354a3;
        }
        fn_00482850(p1);
    }
L004354a3:
    ;
}
