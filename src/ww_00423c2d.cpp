// OPEN: not yet the target's code. DISTANCE order=45 size=23 slots=30 regs_local=0 regs_eval=0 bytes=297
// 0x00423c2d OPEN flags=-3 -r- -O1 -Ov size=400
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
struct S1 { int unk0[13]; char unk34; int f35; char unk39; char unk3a; int f3b; int f3f; };
extern int g_004a2704;
extern int g_004a270c;
extern int g_004a2864;
int fn_004154b4(int);
int fn_00416142(int);
int fn_0041e824(int);
int fn_0041ed78(int);
int fn_0041ed83(int, int);
int fn_004244de(S1 *);
int fn_0042539a(S1 *);
int fn_00425bac(S1 *);
int fn_00432921(int, int, short);
int fn_00435c93(int);
int fn_0043c8a4(int);
int fn_0043c8af(int, int);

char fn_00423c2d(S1 *p1, char p2)
{
    unsigned short v0;
    unsigned short v1;
    unsigned short v2;
    unsigned short v3;
    unsigned char v4;
    unsigned short v5;

    v0 = 0;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    if (p2 - 0x2e) {
        goto L00423cad;
    }
    if (p1->f35 != 0) {
        goto L00423c71;
    }
    if (p1->f3b != 0) {
        goto L00423c71;
    }
    if (!p1->f3f) {
        goto L00423db6;
    }
L00423c71:
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_0042539a(p1);
    fn_004244de(p1);
    fn_00425bac(p1);
    v4 = 1;
    goto L00423db6;
L00423cad:
    v4 = 0;
    if (!(p2 - 0x4c)) {
        goto L00423cd1;
    }
    if (!(p2 - 0x4c - 0x1f)) {
        goto L00423d6f;
    }
    if (!(p2 - 0x4c - 0x1f - 1)) {
        goto L00423cd1;
    }
    if (!(p2 - 0x4c - 0x1f - 1 - 1)) {
        goto L00423d6f;
    }
    goto L00423db2;
L00423cd1:
    if (!p1->f3b) {
        goto L00423d1d;
    }
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_0041ed83(p1->f3b, (unsigned int)(fn_0041ed78(p1->f3b) & 0xff) < 1);
    v4 = 1;
L00423d1d:
    if (!p1->f35) {
        goto L00423db6;
    }
    fn_004154b4(g_004a2704);
    fn_00416142(g_004a270c);
    fn_0043c8af(p1->f35, (unsigned int)(fn_0043c8a4(p1->f35) & 0xff) < 1);
    v4 = 1;
    goto L00423db6;
L00423d6f:
    v4 = 0;
    if (!p1->f3b) {
        goto L00423db6;
    }
    v4 = 1;
    if (p2 == 0x6b) {
        v5 = 1;
    } else {
        v5 = (short)((short)1 - 2);
    }
    fn_00432921(g_004a2864, fn_00435c93(fn_0041e824(p1->f3b)), v5);
    goto L00423db6;
L00423db2:
    v4 = 0;
L00423db6:
    return v4;
}
