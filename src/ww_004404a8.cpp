// OPEN: not yet the target's code. DISTANCE order=85 size=165 slots=68 regs_local=0 regs_eval=1 bytes=377
// 0x004404a8 OPEN flags=-3 -r- -O1 -Ov size=663
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
extern unsigned char g_00493ddd;
extern int g_00496c64;
extern unsigned char g_00498e08;
extern int g_00498e09;
extern int g_00498e0d;
extern int g_00498e31;
extern int g_00498e95;
int fn_0043f5b8(int, int, int);
int fn_0044044d(int, int, int, int);
int fn_0047bb70(int, int, int);
int fn_0047dacc(void);
int fn_00482850(int);
int fn_004829b0(int);
int __stdcall fn_0048483b(int, int, int);
int __stdcall fn_00484d6f(int, int);

int fn_004404a8(int p1, int p2, int p3, char p4)
{
    int v0;
    unsigned short v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;

L004404a8:
    fn_0047dacc();
    if (!g_00498e08) {
        goto L004404d5;
    }
L004404c4:
    v9 = 0;
    goto L00440738;
L004404d5:
    if (!g_00493ddd) {
        goto L0044072c;
    }
L004404e2:
    if (!g_00496c64) {
        goto L00440654;
    }
L004404ef:
    if (p3 != 0x2b11) {
        goto L00440588;
    }
L004404fc:
    v1 = 8;
    v2 = fn_004829b0(p2 + 0x2c);
    g_00498e31 = p2;
    g_00498e0d = g_00498e31 + 0x25;
    fn_0047bb70(v2, (int)&g_00498e09, 0x2c);
    fn_0047bb70(v2 + 0x2c, p1, p2);
    fn_00484d6f(v2, 4);
    fn_00482850(v2);
    v1 = 0;
L00440577:
    v9 = 0;
    goto L00440738;
L00440588:
    if ((unsigned int)p3 >= 172) {
        goto L004405a2;
    }
L00440591:
    v9 = 0;
    goto L00440738;
L004405a2:
    v3 = fn_0048483b(p2, 0x2b11, p3);
    v1 = 0x14;
    v4 = fn_004829b0(v3 + 0x2c);
    g_00498e31 = v3;
    g_00498e0d = g_00498e31 + 0x25;
    fn_0047bb70(v4, (int)&g_00498e09, 0x2c);
    fn_0044044d(v4 + 0x2c, p1, v3, p2);
    fn_00484d6f(v4, 4);
    fn_00482850(v4);
    v9 = 0;
    goto L00440738;
L00440654:
    if (p3 != 0x2b11) {
        goto L0044068c;
    }
L0044065d:
    if (p4 != 0) {
        v5 = 2;
        goto L0044066b;
    }
L00440668:
    v5 = 2 - 2;
L0044066b:
    fn_0043f5b8(p1, p2, v5);
    v9 = p1;
    goto L00440738;
L0044068c:
    if ((unsigned int)p3 >= 172) {
        goto L004406a6;
    }
L00440695:
    v9 = 0;
    goto L00440738;
L004406a6:
    v6 = fn_0048483b(p2, 0x2b11, p3);
    v1 = 0x20;
    v7 = fn_004829b0(v6);
    fn_0044044d(v7, p1, v6, p2);
    if (p4 != 0) {
        v8 = 2;
        goto L004406ed;
    }
L004406ea:
    v8 = 2 - 2;
L004406ed:
    fn_0043f5b8(v7, v6, v8 | 1);
    v9 = v7;
    goto L00440738;
L0044072c:
    v9 = 0;
L00440738:
    return v9;
}
