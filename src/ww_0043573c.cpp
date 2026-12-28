// OPEN: not yet the target's code. DISTANCE order=8 size=21 slots=5 regs_local=0 regs_eval=0 bytes=32
// 0x0043573c OPEN flags=-3 -r- -O1 -Ov size=70
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00495248;
extern S1 *g_004a4330;
int fn_00435796(int);
int fn_0047dacc(void);

int __stdcall fn_0043573c(int p1)
{
    int v0;
    unsigned short v1;
    int v2;

L0043573c:
    fn_0047dacc();
    v0 = p1;
    if (!p1) {
        goto L00435773;
    }
L00435756:
    v1 = 0x14;
    fn_00435796(v0);
    g_004a4330->f0 -= 0xa;
    v1 = 8;
L00435773:
    return v2;
}
