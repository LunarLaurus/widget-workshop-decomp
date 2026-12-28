// OPEN: not yet the target's code. DISTANCE order=23 size=11 slots=23 regs_local=0 regs_eval=0 bytes=433
// 0x004298b9 OPEN flags=-3 -r- -O1 -Ov size=541
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[9]; int f44; int f48; int f4c; };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
extern int g_004935b4;
int fn_004100a1(int, int, int);
S2 *__stdcall fn_0047260b(int);
int fn_00473f7a(S1 *, int, int);
int __stdcall fn_00484a69(int, int);
int __stdcall fn_00484b47(int, int, int, int);
int __stdcall fn_00484ceb(int, int);

void fn_004298b9(S1 *p1, int p2, int p3)
{
    unsigned short v0;
    S2 *v1;
    unsigned short v2;
    S2 *v3;
    S2 *v4;
    S2 *v5;
    S2 *v6;
    int v7;
    int v8;

    v0 = (short)p2;
    if (!(v0 - 2)) {
        goto L00429aac;
    }
    if (!(v0 - 2 - 4)) {
        goto L004298ff;
    }
    if (!(v0 - 2 - 4 - 1)) {
        goto L00429aac;
    }
    if (v0 - 2 - 4 - 1 - 0xf6) {
        goto L00429ac1;
    }
    p1->f4c = 1;
    goto L00429ad2;
L004298ff:
    v1 = fn_0047260b(fn_00484ceb(p1->f1c, 0x65));
    if (!fn_00484b47(v1->f1c, 0xf0, 0, 0)) {
        goto L0042994c;
    }
    p1->f44 = 0x280;
    p1->f48 = 0x1e0;
    v2 = 0x65;
    goto L00429a7e;
L0042994c:
    v3 = fn_0047260b(fn_00484ceb(p1->f1c, 0x66));
    if (!fn_00484b47(v3->f1c, 0xf0, 0, 0)) {
        goto L00429999;
    }
    p1->f44 = 0x2d0;
    p1->f48 = 0x21c;
    v2 = 0x66;
    goto L00429a7e;
L00429999:
    v4 = fn_0047260b(fn_00484ceb(p1->f1c, 0x67));
    if (!fn_00484b47(v4->f1c, 0xf0, 0, 0)) {
        goto L004299e6;
    }
    p1->f44 = 0x320;
    p1->f48 = 0x258;
    v2 = 0x67;
    goto L00429a7e;
L004299e6:
    v5 = fn_0047260b(fn_00484ceb(p1->f1c, 0x68));
    if (!fn_00484b47(v5->f1c, 0xf0, 0, 0)) {
        goto L00429a30;
    }
    p1->f44 = 0x400;
    p1->f48 = 0x300;
    v2 = 0x68;
    goto L00429a7e;
L00429a30:
    v6 = fn_0047260b(fn_00484ceb(p1->f1c, 0x69));
    if (!fn_00484b47(v6->f1c, 0xf0, 0, 0)) {
        goto L00429a7a;
    }
    p1->f44 = 0x500;
    p1->f48 = 0x400;
    v2 = 0x69;
    goto L00429a7e;
L00429a7a:
    goto L00429ad2;
L00429a7e:
    fn_004100a1((int)&g_004935b4, v2 - 0x65, 0);
    v7 = v0;
    fn_00484a69(p1->f1c, v7);
    goto L00429ac1;
L00429aac:
    v8 = v0;
    fn_00484a69(p1->f1c, v8);
L00429ac1:
    fn_00473f7a(p1, p2, p3);
L00429ad2:
    ;
}
