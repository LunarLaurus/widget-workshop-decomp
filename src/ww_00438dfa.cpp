// OPEN: not yet the target's code. DISTANCE order=11 size=9 slots=0 regs_local=2 regs_eval=0 bytes=63
// 0x00438dfa OPEN flags=-3 -r- -O1 -Ov size=106
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int fn_00410600(void); };
extern int g_004963cf;
extern int g_004963dc;
extern int g_004963ea;
char fn_00410188(S1 *);
int fn_004106b0(int);
int fn_00438d0c(void);
int fn_00482e60(int);
void fn_00438db5(void);

void fn_00438dfa(void)
{
    int v1;

    fn_00482e60((int)fn_00438db5);
    if (fn_00410188((S1 *)&g_004963cf)) {
        v1 = 0;
    } else if (fn_00410188((S1 *)&g_004963dc)) {
        v1 = 1;
    } else if (!((S1 *)&g_004963dc)->fn_00410600()) {
        v1 = 1;
    } else {
        v1 = 1 - 1;
    }
    if (v1) {
        if (fn_00438d0c() != 0) {
            goto L00438e61;
        }
        fn_004106b0((int)&g_004963ea);
    }
L00438e61:
    ;
}
