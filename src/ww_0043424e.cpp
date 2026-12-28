// OPEN: not yet the target's code. DISTANCE order=20 size=17 slots=36 regs_local=0 regs_eval=0 bytes=212
// 0x0043424e OPEN flags=-3 -r- -O1 -Ov size=358
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int f0; int f4; int f8; int fc; int f10; int f14; int f18; int f1c; S3 *f20; int unk24; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[1226]; int f1348; int unk134c; int unk1350; int unk1354; int unk1358; S4 *f135c; };
struct S3 { int unk0; int unk4; int unk8; int unkc; unsigned short f10; unsigned short f12; };
struct S4 { int f0; };
extern int g_004a2668;
extern int g_004a2848;
int fn_00410b5b(int, int);
int fn_004263f1(int);
int fn_00426629(int, int);
int fn_00434794(S2 *, int);
int fn_004347ef(S2 *, int);
int fn_00436e58(int, int, int);
int fn_0043d8c8(int);
int fn_004725c3(S2 *);
int __stdcall fn_00484d0f(int, S3 *);

void fn_0043424e(S2 *p1, int p2, int p3, int p4)
{
    int v0;
    S3 loc60;
    S1 loc40;

    if (p2 == 1) {
        goto L004343a7;
    }
    if (p3 <= 0) {
        goto L004343a7;
    }
    if (p3 >= 0x7fff) {
        goto L004343a7;
    }
    if (p4 <= 0) {
        goto L004343a7;
    }
    if (p3 >= 0x7fff) {
        goto L004343a7;
    }
    loc40.f20 = &loc60;
    fn_00484d0f(p1->f1c, loc40.f20);
    loc40.f1c = p4;
    loc40.f18 = p3;
    if (fn_00436e58((int)p1 + 0x135c, loc40.f18, loc40.f1c) != 0) {
        goto L004342fd;
    }
    fn_00410b5b(g_004a2668, 9);
    if (!g_004a2848) {
        goto L004342fd;
    }
    fn_0043d8c8(fn_004263f1(g_004a2848));
L004342fd:
    loc40.f14 = p4;
    loc40.f10 = p3;
    loc40.f8 = loc40.f10;
    loc40.fc = loc40.f14;
    ((int (*)(S1 *, int))p1->f135c->f0)(&loc40, (int)p1 + 0x135c);
    if (loc40.f0 != loc40.f8) {
        goto L00434340;
    }
    if (loc40.f4 == loc40.fc) {
        goto L00434344;
    }
L00434340:
    v0 = 0;
    goto L00434349;
L00434344:
    v0 = 1;
L00434349:
    p1->f1348 = v0;
    if (!g_004a2848) {
        goto L0043438d;
    }
    loc60.f12 = (short)p4;
    loc60.f10 = (short)p3;
    fn_00426629(g_004a2848, loc60.f12);
L0043438d:
    fn_00434794(p1, 0);
    fn_004347ef(p1, 0);
L004343a7:
    fn_004725c3(p1);
}
