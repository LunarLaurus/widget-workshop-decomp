// OPEN: not yet the target's code. DISTANCE order=17 size=8 slots=4 regs_local=0 regs_eval=0 bytes=94
// 0x00415865 OPEN flags=-3 -r- -O1 -Ov size=209
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int unk0[64]; char unk100; unsigned char f101; unsigned char f102; };
extern int g_004a2668;
extern int g_004a2704;
extern int g_004a2848;
extern int g_004a2858;
extern int g_004a2864;
int fn_00410b24(int, int);
int fn_00415471(int);
char fn_00415a3b(S1 *);
char fn_00416134(S1 *);
int fn_0041616a(S1 *);
int fn_00416ee2(S1 *);
int fn_00417092(S1 *);
int fn_00424b27(int);
int fn_0042d518(int);
char fn_0042d5a3(int);
int fn_004325e0(int, int);
int fn_004329e0(int);

void fn_00415865(S1 *p1)
{
    unsigned short v0;

    if (!fn_00416134(p1)) {
        goto L004158cd;
    }
    if (fn_0042d5a3(g_004a2858) != 0) {
        goto L004158cd;
    }
    v0 = (short)fn_00410b24(g_004a2668, fn_00416ee2(p1));
    if (!(v0 - 2)) {
        goto L00415933;
    }
    if (!(v0 - 2 - 4)) {
        if (fn_00415a3b(p1) != 0) {
            goto L004158cd;
        }
        return;
    }
    if (!(v0 - 2 - 4 - 1)) {
        goto L004158cd;
    }
    goto L004158cd;
L004158cd:
    p1->f102 = 0;
    p1->f101 = 0;
    fn_0041616a(p1);
    fn_00415471(g_004a2704);
    fn_00424b27(g_004a2848);
    fn_004325e0(g_004a2864, 0);
    fn_004329e0(g_004a2864);
    fn_0042d518(g_004a2858);
    fn_00417092(p1);
L00415933:
    ;
}
