// OPEN: not yet the target's code. DISTANCE order=2 size=1 slots=0 regs_local=0 regs_eval=0 bytes=29
// 0x0042ddd4 OPEN flags=-3 -r- -O1 -Ov size=185
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { int unk0; int unk4; int unk8; int unkc; S3 *f10; int unk14; S4 *f18; int f1c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S1 *f1c; };
struct S3 { int unk0; int f4; };
struct S4 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
int fn_00484c2b(int, S1 *);
int __stdcall fn_00484c2b(int, S1 *, int);

void fn_0042ddd4(S2 *p1, S1 *p2)
{
    S1 *v0;
    S1 *v1;

L0042ddd4:
    if (p1->f1c == p2) {
        goto L0042de89;
    }
L0042dde9:
    if (!p1->f1c) {
        goto L0042de3e;
    }
L0042ddf2:
    p1->f1c->f1c = 0;
    ((int (*)(S1 *, int))p1->f1c->f10->f4)(p1->f1c, (int)p1->f1c->f18 + 0x30);
    v0 = p1->f1c;
    fn_00484c2b(p1->f1c->f18->f1c, v0, 0);
L0042de3e:
    if (!p2) {
        goto L0042de80;
    }
L0042de44:
    p2->f1c = 1;
    ((int (*)(S1 *, int))p2->f10->f4)(p2, (int)p2->f18 + 0x30);
    v1 = p2;
    fn_00484c2b(p2->f18->f1c, v1);
L0042de80:
    p1->f1c = p2;
L0042de89:
    return;
}
