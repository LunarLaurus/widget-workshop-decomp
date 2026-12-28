// OPEN: not yet the target's code. DISTANCE order=5 size=17 slots=15 regs_local=0 regs_eval=0 bytes=73
// 0x00459fe8 OPEN flags=-3 -r- -O1 -Ov size=111
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
struct S1 { int unk0; int unk4; int unk8; int unkc; int unk10; int unk14; int unk18; int f1c; };
struct S2 { int unk0[80]; unsigned char f140; char unk141; short unk142; int unk144[22]; char unk19c; int f19d; };
struct S3 { int f0; int unk4; int unk8; int unkc; };
extern int g_0049bfe2;
int fn_0043deda(int, int, S3 *, int);
int fn_0046bfd4(S3 *);
int fn_0046c070(S3 *, int);
int fn_0047dacc(void);

int fn_00459fe8(S1 *p1, S2 *p2)
{
    S2 *v0;
    unsigned short v1;
    int v2;
    S3 loc16;

L00459fe8:
    fn_0047dacc();
    v0 = p2;
    v1 = 8;
    fn_0046bfd4(&loc16);
    if (!fn_0043deda(v0->f19d, 0x9c40, &loc16, p1->f1c)) {
        goto L0045a03c;
    }
L0045a032:
    v0->f140 = 0;
L0045a03c:
    fn_0046c070(&loc16, 2);
    return v2;
}
