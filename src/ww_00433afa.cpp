// OPEN: not yet the target's code. DISTANCE order=12 size=21 slots=8 regs_local=0 regs_eval=2 bytes=527
// 0x00433afa OPEN flags=-3 -r- -O1 -Ov size=768
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int f0; int unk4[1214]; int f12fc; int unk1300[17]; S1 *f1344; };
struct S3 { int f0; };
struct S4 { int unk0[9]; int f24; };
extern int g_00494fa9;
extern int g_00495180;
extern int g_004a0808;
extern S3 *g_004a4330;
int fn_00422a47(int, int);
int fn_0042dbbb(int, int);
int fn_0042fab2(int, int);
int fn_00436fd5(int, int);
int fn_00461630(int, int);
int fn_0046b412(int, int);
int fn_0046c070(int, int);
int fn_0046d343(S2 *, int);
int fn_00479be9(int);
int fn_0047dacc(void);
int fn_0047dbc4(S1 *, int);
int fn_00482850(S2 *);
int fn_004829c0(int, int, int, int, int);
void fn_0042ec53(void);
void fn_0043502c(void);

int fn_00433afa(S2 *p1, char p2)
{
    S1 *v0;
    unsigned short v1;
    S2 *v2;
    int v3;

L00433afa:
    fn_0047dacc();
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L00433ded;
    }
L00433b1b:
    p1->f0 = (int)&g_00495180;
    if (!p1->f1344) {
        goto L00433b73;
    }
L00433b30:
    v0 = p1->f1344;
    if (!v0) {
        goto L00433b73;
    }
L00433b42:
    g_004a4330->f0 += fn_0047dbc4(v0, 0);
    v1 = 0x14;
    ((int (*)(S1 *, int))v0->f0->f24)(v0, 3);
    v1 = 8;
L00433b73:
    fn_00436fd5((int)p1 + 0x135c, 2);
    g_004a4330->f0 -= 1;
    fn_00422a47((int)p1 + 0x1328, 2);
    fn_00422a47((int)p1 + 0x1318, 2);
    fn_00422a47((int)p1 + 0x1308, 2);
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    p1->f12fc = (int)&g_004a0808;
    fn_00479be9((int)p1 + 0x12fc);
    g_004a4330->f0 -= 1;
    fn_0046c070((int)p1 + 0x12f0, 2);
    fn_0042dbbb((int)p1 + 0x1274, 0);
    g_004a4330->f0 -= 1;
    fn_00461630((int)p1 + 0x125c, 2);
    fn_004829c0((int)p1 + 0x1178, 0x1c, 7, 1, (int)fn_0042ec53);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x10dc, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x106c, 0);
    g_004a4330->f0 -= 1;
    fn_0046b412((int)p1 + 0x104c, 0);
    fn_004829c0((int)p1 + 0xd20, 0x74, 7, 1, (int)fn_0043502c);
    g_004a4330->f0 -= 1;
    fn_0046b412((int)p1 + 0xd00, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0xc8c, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0xc18, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0xba4, 0);
    fn_0042fab2((int)p1 + 0x6e0, 0);
    g_004a4330->f0 -= 1;
    g_004a4330->f0 -= 1;
    fn_0046b412((int)p1 + 0x6c0, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x64c, 0);
    g_004a4330->f0 -= 1;
    fn_0042dbbb((int)p1 + 0x5d8, 0);
    fn_0042dbbb((int)p1 + 0x568, 2);
    fn_0042dbbb((int)p1 + 0x4f8, 2);
    fn_0042fab2((int)p1 + 0x34, 0);
    fn_0046d343(p1, 0);
    if (!(p2 & 1)) {
        goto L00433ded;
    }
L00433dde:
    v2 = p1;
    fn_00482850(v2);
L00433ded:
    return v3;
}
