// OPEN: not yet the target's code. DISTANCE order=4 size=5 slots=3 regs_local=0 regs_eval=0 bytes=32
// 0x00439c73 OPEN flags=-3 -r- -O1 -Ov size=104
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int f0; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; short unk24; int f26; };
struct S3 { int f0; };
extern S3 *g_004a4330;
int fn_00439d1e(S2 *);
int fn_00482850(S2 *);
int __stdcall fn_004849cd(int);

void fn_00439c73(S2 *p1, char p2)
{
    int v0;
    S1 *v1;

L00439c73:
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L00439cd7;
    }
L00439c86:
    fn_00439d1e(p1);
    if (!p1->f26) {
        goto L00439cc8;
    }
L00439c98:
    v0 = 0;
    v1 = (S1 *)((int)p1 + 4);
L00439ca6:
    fn_004849cd(v1->f0);
    v0 += 1;
    v1 = (S1 *)((int)v1 + 4);
    if (v0 < 7) {
        goto L00439ca6;
    }
L00439cbd:
    fn_004849cd(p1->f20);
L00439cc8:
    if (!(p2 & 1)) {
        goto L00439cd7;
    }
L00439cce:
    fn_00482850(p1);
L00439cd7:
    return;
}
