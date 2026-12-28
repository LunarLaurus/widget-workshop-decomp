// OPEN: not yet the target's code. DISTANCE order=7 size=11 slots=0 regs_local=0 regs_eval=0 bytes=73
// 0x00438d0c OPEN flags=-3 -r- -O1 -Ov -k- size=169
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern int g_00496370;
extern int g_00496374;
extern int g_00496378;
extern int g_0049637c;
extern int g_00496380;
extern int g_00496384;
extern int g_0049638f;
extern int g_0049639c;
extern int g_004963ad;
extern int g_004963c4;
int fn_00438ce0(int, int);
int __stdcall fn_0048481d(int);

int fn_00438d0c(void)
{
    int v0;

    g_00496370 = fn_0048481d((int)&g_00496384);
    if (g_00496370 != 0) {
        goto L00438d27;
    }
    return 0;
L00438d27:
    g_00496374 = fn_00438ce0(g_00496370, (int)&g_0049638f);
    g_00496378 = fn_00438ce0(g_00496370, (int)&g_0049639c);
    g_0049637c = fn_00438ce0(g_00496370, (int)&g_004963ad);
    g_00496380 = fn_00438ce0(g_00496370, (int)&g_004963c4);
    if (!g_00496374) {
        goto L00438dab;
    }
    if (!g_00496378) {
        goto L00438dab;
    }
    if (!g_0049637c) {
        goto L00438dab;
    }
    if (g_00496380 != 0) {
        goto L00438daf;
    }
L00438dab:
    v0 = 0;
    goto L00438db4;
L00438daf:
    v0 = 1;
L00438db4:
    return v0;
}
