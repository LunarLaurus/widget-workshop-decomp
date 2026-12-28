// OPEN: not yet the target's code. DISTANCE order=3 size=1 slots=0 regs_local=0 regs_eval=1 bytes=56
// 0x00434df0 OPEN flags=-3 -r- -O1 -Ov size=112
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0[34]; int f88; };
struct S2 { int f0; };
extern int g_004a0808;
extern S2 *g_004a4330;
int fn_0042dbbb(S1 *, int);
int fn_0046c070(int, int);
int fn_00479be9(int);
int fn_00482850(S1 *);

void fn_00434df0(S1 *p1, char p2)
{
    if (p1) {
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        p1->f88 = (int)&g_004a0808;
        fn_00479be9((int)p1 + 0x88);
        g_004a4330->f0 -= 1;
        fn_0046c070((int)p1 + 0x7c, 2);
        fn_0042dbbb(p1, 0);
        if (!(p2 & 1)) {
            goto L00434e5e;
        }
        fn_00482850(p1);
    }
L00434e5e:
    ;
}
