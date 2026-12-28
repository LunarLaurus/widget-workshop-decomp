// OPEN: not yet the target's code. DISTANCE order=3 size=5 slots=1 regs_local=0 regs_eval=0 bytes=82
// 0x00410420 OPEN flags=-3 -r- -O1 -Ov size=161
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(S1 *); int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; S3 *f1c; };
struct S2 { int unk0[12]; int f30; int f34; int unk38; int unk3c; int f40; int unk44; int unk48; int unk4c; int unk50; int unk54; int unk58; int unk5c; int unk60; int f64; };
struct S3 { S4 *f0; };
struct S4 { int unk0[13]; int f34; };
extern S1 *g_004a3624;
int __stdcall fn_0045ea32(int, int, int, int);
int fn_0045f294(void);
int fn_00482ee8(int);

int __stdcall fn_00410420(int p1, int p2, int p3, int p4)
{
    int v0;
    S1 *v1;

    if (!p2) {
        goto L00410434;
    }
    fn_00482ee8(-1);
L00410434:
    v0 = -1;
    v1 = g_004a3624;
    if (!fn_0045ea32(p1, p2, p3, p4)) {
        goto L004104b3;
    }
    if (!((int (*)(S1 *))((S2 *)*(int *)v1)->f64)(v1)) {
        goto L004104b3;
    }
    if (v1->vf12(v1) != 0) {
        goto L004104a4;
    }
    if (v1->f1c) {
        ((int (*)(S3 *))v1->f1c->f0->f34)(v1->f1c);
    }
    v0 = ((int (*)(S1 *))((S2 *)*(int *)v1)->f40)(v1);
    goto L004104b3;
L004104a4:
    v0 = ((int (*)(S1 *))((S2 *)*(int *)v1)->f34)(v1);
L004104b3:
    fn_0045f294();
    return v0;
}
