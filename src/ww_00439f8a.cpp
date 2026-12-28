// OPEN: not yet the target's code. DISTANCE order=60 size=38 slots=156 regs_local=1 regs_eval=4 bytes=563
// 0x00439f8a OPEN flags=-3 -r- -O1 -Ov size=668
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
#include <string.h>
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; };
struct S2 { int f0; };
struct S3 { unsigned char f0; };
struct S4 { int unk0[15]; S2 *f3c; S2 *f40; S1 *f44; int f48; int f4c; int f50; int f54; int f58; int f5c; int f60; int f64; int f68; int f6c; int f70; int f74; int f78; int f7c; int f80; int f84; S1 *f88; int unk8c; };
extern int g_00496574;
extern int g_004965b4;
extern int g_004965b8;
extern int g_004a294e;
int fn_00439e88(int, int);
int fn_00439ee3(int, int, int, int, int);
int fn_00439f58(int, int);

void fn_00439f8a(int p1, int p2, S3 *p3)
{
    int v0;
    int v1;
    int v2;
    int v3;
    int v4;
    int v5;
    int v6;
    int v7;
    int v8;
    int v9;
    int v10;
    int v11;
    S2 loc148;
    S4 loc144;

L00439f8a:
    loc144.f88 = (S1 *)&g_004a294e;
    memcpy((void *)&loc148, (void *)(int)&g_00496574, 0x40);
    loc144.f80 = g_004965b4;
    loc144.f84 = g_004965b8;
    loc144.f7c = 0;
    loc144.f44 = loc144.f88;
L00439fcb:
    loc144.f78 = fn_00439f58(loc144.f44->f0, p1);
    loc144.f74 = fn_00439e88(loc144.f44->f0, p1);
    if ((unsigned int)*(int *)((int)&loc144 + loc144.f78 * 8) <= (unsigned int)loc144.f74) {
        goto L0043a01a;
    }
L0043a000:
    *(int *)((int)&loc148 + loc144.f78 * 8) = loc144.f7c;
    *(int *)((int)&loc144 + loc144.f78 * 8) = loc144.f74;
L0043a01a:
    if ((unsigned int)loc144.f84 <= (unsigned int)loc144.f74) {
        goto L0043a02e;
    }
L0043a022:
    loc144.f80 = loc144.f7c;
    loc144.f84 = loc144.f74;
L0043a02e:
    loc144.f7c += 1;
    loc144.f44 = (S1 *)((int)loc144.f44 + 4);
    if (loc144.f7c < 0x100) {
        goto L00439fcb;
    }
L0043a03e:
    loc144.f70 = 0;
    loc144.f40 = &loc148;
L0043a04c:
    loc144.f6c = ((int *)loc144.f88)[loc144.f40->f0];
    loc144.f70 += 1;
    loc144.f40 = (S2 *)((int)loc144.f40 + 8);
    if (loc144.f70 < 8) {
        goto L0043a04c;
    }
L0043a067:
    p3->f0 = *(char *)((char *)&loc144 + 128);
    loc144.f68 = ((int *)loc144.f88)[loc144.f80];
    v0 = (unsigned char)*(char *)((char *)&loc144 + 106);
    v1 = (unsigned char)*(char *)((char *)&loc144 + 105);
    v2 = (unsigned char)*(char *)((char *)&loc144 + 104);
    loc144.f7c = 1;
    loc144.f40 = (S2 *)((int)p3 + 1);
    if (loc144.f7c >= p2) {
        goto L0043a208;
    }
L0043a0b6:
    loc144.f64 = 0xf4240;
    loc144.f60 = 0;
    loc144.f5c = 0;
    loc144.f3c = &loc148;
L0043a0d0:
    loc144.f58 = ((int *)loc144.f88)[loc144.f3c->f0];
    loc144.f54 = (unsigned char)*(char *)((char *)&loc144 + 88) + v2;
    loc144.f50 = (unsigned char)*(char *)((char *)&loc144 + 89) + v1;
    loc144.f4c = (unsigned char)*(char *)((char *)&loc144 + 90) + v0;
    v3 = loc144.f4c;
    v4 = loc144.f50;
    v5 = loc144.f54;
    v6 = v3;
    v7 = v4;
    v8 = v5;
    loc144.f48 = fn_00439ee3(v6, v7, v8, p1, loc144.f7c + 1);
    if ((unsigned int)loc144.f48 >= (unsigned int)loc144.f64) {
        goto L0043a1b2;
    }
L0043a182:
    loc144.f64 = loc144.f48;
    loc144.f60 = loc144.f5c;
    v9 = v6;
    v10 = v7;
    v11 = v8;
L0043a1b2:
    loc144.f5c += 1;
    loc144.f3c = (S2 *)((int)loc144.f3c + 8);
    if (loc144.f5c < 8) {
        goto L0043a0d0;
    }
L0043a1c3:
    v0 = v9;
    v1 = v10;
    v2 = v11;
    *(char *)loc144.f40 = *(char *)((int)&loc148 + loc144.f60 * 8);
    loc144.f7c += 1;
    loc144.f40 = (S2 *)((int)loc144.f40 + 1);
    if (loc144.f7c < p2) {
        goto L0043a0b6;
    }
L0043a208:
    loc144.f7c = 0;
    if (loc144.f7c >= p2) {
        goto L0043a220;
    }
L0043a215:
    loc144.f7c += 1;
    if (loc144.f7c < p2) {
        goto L0043a215;
    }
L0043a220:
    return;
}
