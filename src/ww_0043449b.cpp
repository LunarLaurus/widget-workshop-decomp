// 0x0043449b MATCH flags=-3 -r- -O1 -Ov size=55
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0[1232]; int f1340; };
extern int g_004a2848;
int fn_004238e5(int, char, int);
int fn_004725c3(S1 *);

void fn_0043449b(S1 *p1, char p2)
{
    if (g_004a2848) {
        if (!p1->f1340) {
            goto L004344c7;
        }
        fn_004238e5(g_004a2848, p2, 0);
    }
L004344c7:
    fn_004725c3(p1);
}
