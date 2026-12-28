// 0x0042ce2d MATCH flags=-3 -r- -O1 -Ov size=66
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[1232]; int f1340; };
struct S2 { int f0; };
extern S1 *g_004a2944;
extern S2 *g_004a4330;
int fn_00472da0(int, int);
int fn_00482850(int);
int fn_00484af3(void);

void fn_0042ce2d(int p1, char p2)
{
    g_004a4330->f0 -= 1;
    if (p1) {
        g_004a2944->f1340 = 1;
        fn_00484af3();
        fn_00472da0(p1, 2);
        if (!(p2 & 1)) {
            goto L0042ce6d;
        }
        fn_00482850(p1);
    }
L0042ce6d:
    ;
}
