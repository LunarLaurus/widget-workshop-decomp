// OPEN: not yet the target's code. DISTANCE order=12 size=9 slots=4 regs_local=0 regs_eval=1 bytes=86
// 0x00413784 OPEN flags=-3 -r- -O1 -Ov size=119
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { virtual void vf0(void); virtual void vf1(void); virtual void vf2(void); virtual void vf3(void); virtual void vf4(void); virtual void vf5(void); virtual void vf6(void); virtual void vf7(void); virtual void vf8(void); virtual void vf9(void); virtual void vf10(void); virtual void vf11(void); virtual int vf12(S1 *, int, int); };
struct S2 { int unk0; int unk4; int unk8; int unkc; int unk10; int f14; int unk18; int unk1c; int unk20; int unk24; int unk28; int unk2c; int f30; };
struct S3 { int unk0[10]; S4 *f28; };
struct S4 { int unk0; int unk4; S4 *f8; int unkc; int unk10; int f14; int f18; int unk1c; int unk20; int f24; };
extern int g_004a26d8;
extern int g_004a26dc;
extern S1 *g_004a26e0;
int fn_00412098(S1 *, int);

void fn_00413784(S3 *p1)
{
    S4 *v0;
    S1 *v1;

    v0 = p1->f28;
    if (v0) {
        do {
            v1 = g_004a26e0;
            v0->f14 = ((int (*)(S1 *))((S2 *)*(int *)g_004a26e0)->f14)(v1) - g_004a26dc + g_004a26d8;
            v1->vf12(g_004a26e0, v0->f24, v0->f18);
            fn_00412098(g_004a26e0, 4);
            v0 = v0->f8;
        } while (v0 != 0);
    }
}
