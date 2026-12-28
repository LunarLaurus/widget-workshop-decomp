// OPEN: not yet the target's code. DISTANCE order=50 size=44 slots=29 regs_local=0 regs_eval=0 bytes=265
// 0x004326e0 OPEN flags=-3 -r- -O1 -Ov size=324
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; int unk20[723]; S3 *fb6c; int unkb70[45]; int fc24; };
struct S2 { int f0; int f4; int unk8; };
struct S3 { int f0; };
extern unsigned short g_00493dde;
extern int g_004a2704;
extern int g_004a270c;
int fn_004154b4(int);
int fn_00416142(int);
int fn_004325e0(S1 *, int);
int fn_00432683(S1 *);
int fn_00432921(S1 *, int, short);
int __stdcall fn_00484b11(int, S2 *);
int __stdcall fn_00484d03(S2 *);

char fn_004326e0(S1 *p1, char p2)
{
    int v0;
    unsigned short v1;
    unsigned char v2;
    S2 loc12;

    if (p2 - 0x10) {
        if (!(p2 - 0x10 - 1)) {
            goto L00432751;
        }
        if (!(p2 - 0x10 - 1 - 0x5a)) {
            goto L0043278b;
        }
        if (!(p2 - 0x10 - 1 - 0x5a - 2)) {
            goto L0043278b;
        }
    } else {
        if (g_00493dde == 0) {
            v2 = 0;
            goto L00432820;
        }
        if (p1->fc24 != 3) {
            v2 = 0;
            goto L00432820;
        }
        p1->fc24 = (unsigned short)(short)fn_00432683(p1);
        fn_004325e0(p1, 1);
        goto L0043281e;
L00432751:
        if (p1->fc24 != 3) {
            v2 = 0;
            goto L00432820;
        }
        p1->fc24 = (unsigned short)(short)fn_00432683(p1);
        fn_004325e0(p1, 2);
        goto L0043281e;
L0043278b:
        if (g_00493dde == 0) {
            v2 = 0;
            goto L00432820;
        }
        fn_00484d03(&loc12);
        fn_00484b11(p1->f1c, &loc12);
        v0 = ((int (*)(int, int, int))p1->fb6c->f0)((int)p1 + 0xb5c, loc12.f0, loc12.f4);
        if (v0 == -1) {
            goto L0043281e;
        }
        fn_004154b4(g_004a2704);
        fn_00416142(g_004a270c);
        if (p2 == 0x6b) {
            v1 = 1;
        } else {
            v1 = (short)((short)1 - 2);
        }
        fn_00432921(p1, v0, v1);
        goto L0043281e;
    }
    v2 = 0;
    goto L00432820;
L0043281e:
    v2 = 1;
L00432820:
    return v2;
}
