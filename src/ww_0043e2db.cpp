// OPEN: not yet the target's code. DISTANCE order=22 size=11 slots=11 regs_local=1 regs_eval=0 bytes=179
// 0x0043e2db OPEN flags=-3 -r- -O1 -Ov size=310
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#include <string.h>
typedef struct S1 S1;
struct S1 { int unk0; int unk4; int unk8; int unkc; int f10; int unk14; };
extern int g_00496a88;
extern int g_00496a8c;
extern int g_004a2e98;
extern int g_004a2e9c;
extern int g_004a2ea0;
extern int g_004a2ea8;
extern int g_004a2eac;
extern int g_004a2eb0;
extern int g_004a2eb4;
int fn_0043f39f(void);
int fn_0043f8b8(void);
int fn_0047bbe0(int, int, int);
int __stdcall fn_00484d39(int);
int __stdcall fn_00484d51(int, int, S1 *, int, int, int);
int fn_00484d57(void);
int __stdcall fn_00484d63(int, int, int);
int __stdcall fn_00484d7b(int, int, int);
int __stdcall fn_00484d81(int);

int fn_0043e2db(int p1, int p2)
{
    int v0;
    S1 loc24;

    if (p2 != 0) {
        goto L0043e2f0;
    }
    v0 = 0;
    goto L0043e40b;
L0043e2f0:
    fn_0047bbe0(p1, 0x80, p2);
    if (!g_00496a88) {
        goto L0043e32e;
    }
    fn_00484d39(g_00496a88);
    fn_00484d81(g_00496a88);
    v0 = 1;
    goto L0043e40b;
L0043e32e:
    loc24.f10 = fn_0043f8b8();
    if (!fn_00484d57()) {
        goto L0043e409;
    }
    if (!loc24.f10) {
        goto L0043e34e;
    }
    fn_0043f39f();
L0043e34e:
    memcpy((void *)&loc24, (void *)(int)&g_00496a8c, 0x10);
    if (fn_00484d51((int)&g_00496a88, -1, &loc24, 0, 0, 0) != 0) {
        goto L0043e409;
    }
    g_004a2e98 = p1;
    g_004a2e9c = p2;
    g_004a2ea0 = 0;
    g_004a2ea8 = 0xc;
    g_004a2eac = 1;
    g_004a2eb0 = 0;
    g_004a2eb4 = 0;
    fn_0047bbe0(p1, 0x80, p2);
    if (fn_00484d7b(g_00496a88, (int)&g_004a2e98, 0x20) != 0) {
        goto L0043e409;
    }
    if (fn_00484d63(g_00496a88, (int)&g_004a2e98, 0x20) != 0) {
        goto L0043e409;
    }
    if (fn_00484d81(g_00496a88) != 0) {
        goto L0043e409;
    }
    v0 = 1;
    goto L0043e40b;
L0043e409:
    v0 = 0;
L0043e40b:
    return v0;
}
