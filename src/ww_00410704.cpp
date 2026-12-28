// OPEN: not yet the target's code. DISTANCE order=22 size=20 slots=12 regs_local=0 regs_eval=0 bytes=79
// 0x00410704 OPEN flags=-3 -r- size=239
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; };
extern int g_00490168;
extern int g_0049016c;
extern int g_00490170;
extern int g_00490174;
extern int g_00490198;
extern int g_004901ac;
extern int g_004901b9;
extern int g_004901e7;
extern int g_004901f4;
extern int g_00490202;
extern int g_0049020e;
extern int g_0049021a;
extern S1 *g_004a4740;
char fn_00410188(int);
int fn_004106b0(int);
int fn_0047dacc(void);
int __stdcall fn_00484847(int, int, int);
int __stdcall fn_004848e9(int);
int __stdcall fn_00484943(int);

int fn_00410704(void)
{
    int v0;
    int v1;
    unsigned short v2;
    int v3;
    int v4;

    fn_0047dacc();
    g_00490170 = fn_004848e9(g_004a4740->f0);
    v0 = fn_004848e9((int)&g_004901ac);
    g_0049016c = v0;
    if (v0) {
        if (g_00490168 != 0) {
            goto L00410756;
        }
        g_0049016c = 0;
        fn_004106b0((int)&g_004901b9);
    }
L00410756:
    v1 = fn_00484943(0x8001);
    v2 = 8;
    g_0049016c = fn_00484847((int)&g_004901e7, 0, 3);
    if (fn_00410188((int)&g_004901f4) != 0) {
        goto L004107ba;
    }
    if (g_00490168 != 0) {
        goto L004107a7;
    }
    v3 = fn_004848e9((int)&g_00490202);
    g_00490174 = v3;
    if (v3 != 0) {
        goto L004107ba;
    }
L004107a7:
    g_00490174 = fn_00484847((int)&g_0049020e, 0, 3);
L004107ba:
    v2 = 0;
    fn_00484943(v1);
    if (g_0049016c != 0) {
        goto L004107e3;
    }
    fn_004106b0((int)&g_0049021a);
L004107e3:
    return v4;
}
