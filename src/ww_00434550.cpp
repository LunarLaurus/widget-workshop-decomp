// OPEN: not yet the target's code. DISTANCE order=9 size=6 slots=10 regs_local=0 regs_eval=1 bytes=44
// 0x00434550 OPEN flags=-3 -r- -O1 -Ov size=157
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
typedef struct S6 S6;
struct S1 { S6 *f0; };
struct S2 { int unk0[1233]; S1 *f1344; };
struct S3 { int f0; };
struct S4 { unsigned short f0; unsigned short f2; int unk4; };
struct S5 { int unk0[53]; int fd4; };
struct S6 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int unk1c; int f20; };
extern int g_004a2848;
extern int g_004a2d60;
extern S5 *g_004a3624;
int fn_004153ac(S4 *);
int fn_00425909(int, S3 *);
int fn_00425e44(S3 *, int, int);
int fn_00439d44(int, int);

void fn_00434550(S2 *p1)
{
    S3 loc12;
    S4 loc8;

    if (p1->f1344) {
        ((int (*)(S1 *))p1->f1344->f0->f20)(p1->f1344);
        goto L004345e9;
    }
    if (g_004a3624->fd4) {
        if (!g_004a2848) {
            goto L004345e9;
        }
        loc8.f2 = 0;
        loc8.f0 = 0;
        fn_004153ac(&loc8);
        fn_00425e44(&loc12, g_004a2848, *(int *)&loc8);
        fn_00439d44((int)&g_004a2d60, fn_00425909(g_004a2848, &loc12) & 0xff);
    }
L004345e9:
    ;
}
