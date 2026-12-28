// OPEN: not yet the target's code. DISTANCE order=15 size=7 slots=5 regs_local=0 regs_eval=1 bytes=104
// 0x004102bb OPEN flags=-3 -r- -O1 -Ov size=179
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_004900ca;
extern int g_004900e4;
extern int g_004a36b4;
extern int g_004a36b8;
extern int g_004a36bc;
extern int g_004a36c0;
extern int g_004a36c4;
extern int g_004a36c8;
extern S1 *g_004a4330;
int fn_00410074(int, int, int);
int fn_00410704(void);
int __stdcall fn_00484799(int);
int fn_0048482f(void);

int fn_004102bb(int p1)
{
    int v0;
    unsigned char v1;
    int v2;

    fn_00410074((int)&g_004900e4, (int)&g_004900ca, 0);
    v0 = fn_0048482f();
    g_004a36b4 = ((unsigned char)(char)v0 << 8) + (((unsigned short)(short)v0 >> 8) & -1 & 0xff);
    g_004a36b8 = v1 & 0x80 & 1;
    g_004a36bc = ((unsigned char)(char)v0 >= 4) & 1;
    g_004a36c0 = 1 - g_004a36bc;
    g_004a36c4 = g_004a36bc;
    if (g_004a36b8) {
        if (!g_004a36bc) {
            goto L00410348;
        }
    }
    v2 = 0;
    goto L0041034d;
L00410348:
    v2 = 1;
L0041034d:
    g_004a36c8 = v2;
    fn_00484799(0x1000000);
    fn_00410704();
    g_004a4330->f0 += 1;
    return p1;
}
