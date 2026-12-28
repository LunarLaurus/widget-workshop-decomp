// OPEN: not yet the target's code. DISTANCE order=33 size=11 slots=66 regs_local=0 regs_eval=4 bytes=440
// 0x004234b8 OPEN flags=-3 -r- -O1 -Ov size=565
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
typedef struct S7 S7;
typedef struct S8 S8;
struct S1 { int f0; int f4; };
struct S2 { int f0; int f4; S5 *f8; int fc; int f10; int f14; int f18; int f1c; int unk20; int unk24; int unk28; unsigned short f2c; short unk2e; int unk30; int unk34; int unk38; };
struct S3 { int unk0[10]; S8 *f28; unsigned char f2c; short f2d; short f2f; short f31; short f33; };
struct S4 { int f0; int f4; int f8; int fc; };
struct S5 { int f0; int f4; int f8; int fc; int f10; int f14; S4 *f18; int f1c; int f20; int f24; int f28; S1 *f2c; };
struct S6 { int f0; int f4; int unk8; };
struct S7 { int f0; };
struct S8 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_0049307c;
extern unsigned short g_00493dde;
extern int g_004a0808;
extern int g_004a0828;
extern int g_004a08c8;
extern S7 *g_004a4330;
int fn_0041195a(S2 *, int, int, int, int);
int fn_004231b4(S3 *);
int fn_0042397d(S3 *, S2 *);
int fn_00423b59(S3 *, S2 *);
int fn_00478d90(int, S6 *);
int fn_00479b64(S6 *, int);
int fn_00479be9(S6 *);
int fn_0047dacc(void);
int __stdcall fn_00484c2b(int, S5 *, int);
int __stdcall fn_00484cfd(int);
int __stdcall fn_00484df3(S4 *);

int fn_004234b8(S3 *p1, int p2)
{
    int v0;
    S4 loc136;
    S5 loc120;
    S2 loc72;
    S6 loc12;

    fn_0047dacc();
    if (p1->f2c == 0) {
        v0 = loc72.f1c;
    } else {
        if (!p2) {
            goto L004234f4;
        }
        if (p2 == 1) {
            goto L004234f4;
        }
        if (p2 != 2) {
            goto L0042354d;
        }
L004234f4:
        loc72.f18 = p1->f31;
        loc72.f14 = p1->f33;
        loc72.f10 = p1->f2d;
        loc72.fc = p1->f2f;
        loc120.f0 = loc72.fc;
        loc120.f4 = loc72.f10;
        loc120.f8 = loc72.f14;
        loc120.fc = loc72.f18;
        loc72.f8 = &loc120;
        fn_00484c2b(p1->f28->f1c, loc72.f8, 1);
L0042354d:
        fn_0041195a(&loc72, 0, 0, 0, 0);
        loc120.f2c = (S1 *)((int)p1 + 0x2d);
        loc72.f0 = loc120.f2c->f0;
        loc72.f4 = loc120.f2c->f4;
        p1->f2c = 0;
        fn_0041195a((S2 *)((int)p1 + 0x2d), 0, 0, 0, 0);
        if (p2 == 2) {
            goto L004236c6;
        }
        if ((unsigned short)(g_00493dde - 1) < 0) {
            goto L004236b7;
        }
        if (g_00493dde - 1) {
            goto L004236c6;
        }
        loc72.f2c = 8;
        loc12.f0 = (int)&g_004a08c8;
        g_004a4330->f0 += 1;
        loc12.f0 = (int)&g_004a0808;
        loc12.f4 = 0;
        g_004a4330->f0 += 1;
        loc12.f0 = (int)&g_004a0828;
        g_004a4330->f0 += 1;
        loc120.f28 = *(short *)((char *)&loc72 + 4);
        loc120.f24 = *(short *)((char *)&loc72 + 6);
        loc120.f20 = *(short *)&loc72;
        loc120.f1c = *(short *)((char *)&loc72 + 2);
        loc136.f0 = loc120.f1c;
        loc136.f4 = loc120.f20;
        loc136.f8 = loc120.f24;
        loc136.fc = loc120.f28;
        loc120.f18 = &loc136;
        fn_00479b64(&loc12, fn_00484df3(loc120.f18));
        loc120.f14 = fn_004231b4(p1);
        fn_00478d90(loc120.f14 + 0x438, &loc12);
        fn_0042397d(p1, &loc72);
        loc120.f10 = fn_004231b4(p1);
        fn_00478d90(loc120.f10 + 0x438, 0);
        g_004a4330->f0 -= 1;
        g_004a4330->f0 -= 1;
        loc12.f0 = (int)&g_004a0808;
        fn_00479be9(&loc12);
        g_004a4330->f0 -= 1;
        goto L004236c6;
L004236b7:
        fn_00423b59(p1, &loc72);
L004236c6:
        if (p2 == 1) {
            goto L004236d2;
        }
        if (p2 != 2) {
            goto L004236e0;
        }
L004236d2:
        fn_00484cfd(p1->f28->f1c);
L004236e0:
        v0 = loc72.f1c;
    }
    return v0;
}
