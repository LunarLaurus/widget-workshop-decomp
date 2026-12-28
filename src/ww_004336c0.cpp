// OPEN: not yet the target's code. DISTANCE order=8 size=21 slots=5 regs_local=0 regs_eval=0 bytes=32
// 0x004336c0 OPEN flags=-3 -r- -O1 -Ov size=70
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00494ad4;
extern S1 *g_004a4330;
int fn_0043371a(int);
int fn_0047dacc(void);

int __stdcall fn_004336c0(int p1)
{
    int v0;
    unsigned short v1;
    int v2;

L004336c0:
    fn_0047dacc();
    v0 = p1;
    if (!p1) {
        goto L004336f7;
    }
L004336da:
    v1 = 0x14;
    fn_0043371a(v0);
    g_004a4330->f0 -= 8;
    v1 = 8;
L004336f7:
    return v2;
}
