// OPEN: not yet the target's code. DISTANCE order=5 size=17 slots=9 regs_local=0 regs_eval=0 bytes=31
// 0x00433235 OPEN flags=-3 -r- size=69
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int unk4; int unk8; int unkc; short unk10; };
extern int g_004948c4;
int fn_00429c75(S1 *);
int fn_00429c84(S1 *, int);
int fn_00429ca5(S1 *);
int fn_0047dacc(void);

int fn_00433235(void)
{
    unsigned short v0;
    int v1;
    S1 loc18;

    fn_0047dacc();
    v0 = 8;
    fn_00429c75(&loc18);
    fn_00429ca5(&loc18);
    fn_00429c84(&loc18, 2);
    return v1;
}
