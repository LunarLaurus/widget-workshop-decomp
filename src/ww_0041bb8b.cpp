// OPEN: not yet the target's code. DISTANCE order=25 size=138 slots=92 regs_local=0 regs_eval=1 bytes=894
// 0x0041bb8b OPEN flags=-3 -r- -O1 -Ov size=1353
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
struct S1 { S4 *f0; };
struct S2 { int f0; int unk4[16]; int f44; int unk48[17]; int f8c; S1 *f90; S1 *f94; int f98; };
struct S3 { int f0; };
struct S4 { int f0; int f4; };
extern int g_00491c14;
extern int g_00491d70;
extern S3 *g_004a4330;
int fn_00411587(int, int);
int fn_0041172e(int, int);
int fn_004117ce(int);
char fn_004117ef(int);
int fn_004118af(int, int);
S1 *fn_004118e5(int);
int fn_004185e1(int, int);
int fn_00418e03(int, int);
int fn_00422a47(int, int);
int fn_0044081d(void);
int fn_004668fb(S2 *, int);
int fn_0047dacc(void);
int fn_0047dbc4(S1 *, int);
int fn_00482850(S2 *);

int fn_0041bb8b(S2 *p1, char p2)
{
    int v0;
    unsigned short v1;
    S1 *v2;
    S1 *v3;
    S2 *v4;
    int v5;
    S1 *v6;
    S1 *v7;
    S1 *v8;
    S1 *v9;
    S1 *v10;
    S1 *v11;
    int v12;

L0041bb8b:
    fn_0047dacc();
    g_004a4330->f0 -= 1;
    if (!p1) {
        goto L0041c0c7;
    }
L0041bbac:
    p1->f0 = (int)&g_00491d70;
    fn_0044081d();
    goto L0041bc34;
L0041bbbc:
    v5 = fn_004117ce((int)p1 + 0x5a);
    fn_0041172e((int)p1 + 0x5a, v5);
    v11 = fn_004118e5(v5);
    if (!v11) {
        goto L0041bc20;
    }
L0041bbf0:
    g_004a4330->f0 += fn_0047dbc4(v11, 0);
    v1 = 0x14;
    ((int (*)(S1 *, int))v11->f0->f0)(v11, 3);
    v1 = 8;
L0041bc20:
    g_004a4330->f0 += 1;
    fn_004118af(v5, 3);
L0041bc34:
    if (!fn_004117ef((int)p1 + 0x5a)) {
        goto L0041bbbc;
    }
L0041bc49:
    goto L0041bcc3;
L0041bc4b:
    v5 = fn_004117ce((int)p1 + 0x50);
    fn_0041172e((int)p1 + 0x50, v5);
    v10 = fn_004118e5(v5);
    if (!v10) {
        goto L0041bcaf;
    }
L0041bc7f:
    g_004a4330->f0 += fn_0047dbc4(v10, 0);
    v1 = 0x2c;
    ((int (*)(S1 *, int))v10->f0->f0)(v10, 3);
    v1 = 0x20;
L0041bcaf:
    g_004a4330->f0 += 1;
    fn_004118af(v5, 3);
L0041bcc3:
    if (!fn_004117ef((int)p1 + 0x50)) {
        goto L0041bc4b;
    }
L0041bcd8:
    goto L0041bd52;
L0041bcda:
    v5 = fn_004117ce((int)p1 + 0x64);
    fn_0041172e((int)p1 + 0x64, v5);
    v9 = fn_004118e5(v5);
    if (!v9) {
        goto L0041bd3e;
    }
L0041bd0e:
    g_004a4330->f0 += fn_0047dbc4(v9, 0);
    v1 = 0x44;
    ((int (*)(S1 *, int))v9->f0->f0)(v9, 3);
    v1 = 0x38;
L0041bd3e:
    g_004a4330->f0 += 1;
    fn_004118af(v5, 3);
L0041bd52:
    if (!fn_004117ef((int)p1 + 0x64)) {
        goto L0041bcda;
    }
L0041bd67:
    goto L0041bde1;
L0041bd69:
    v5 = fn_004117ce((int)p1 + 0x6e);
    fn_0041172e((int)p1 + 0x6e, v5);
    v8 = fn_004118e5(v5);
    if (!v8) {
        goto L0041bdcd;
    }
L0041bd9d:
    g_004a4330->f0 += fn_0047dbc4(v8, 0);
    v1 = 0x5c;
    ((int (*)(S1 *, int))v8->f0->f0)(v8, 3);
    v1 = 0x50;
L0041bdcd:
    g_004a4330->f0 += 1;
    fn_004118af(v5, 3);
L0041bde1:
    if (!fn_004117ef((int)p1 + 0x6e)) {
        goto L0041bd69;
    }
L0041bdf6:
    goto L0041be70;
L0041bdf8:
    v5 = fn_004117ce((int)p1 + 0x78);
    fn_0041172e((int)p1 + 0x78, v5);
    v7 = fn_004118e5(v5);
    if (!v7) {
        goto L0041be5c;
    }
L0041be2c:
    g_004a4330->f0 += fn_0047dbc4(v7, 0);
    v1 = 0x74;
    ((int (*)(S1 *, int))v7->f0->f0)(v7, 3);
    v1 = 0x68;
L0041be5c:
    g_004a4330->f0 += 1;
    fn_004118af(v5, 3);
L0041be70:
    if (!fn_004117ef((int)p1 + 0x78)) {
        goto L0041bdf8;
    }
L0041be85:
    goto L0041bf03;
L0041be87:
    v5 = fn_004117ce((int)p1 + 0x82);
    fn_0041172e((int)p1 + 0x82, v5);
    v6 = fn_004118e5(v5);
    if (!v6) {
        goto L0041beef;
    }
L0041bebf:
    g_004a4330->f0 += fn_0047dbc4(v6, 0);
    v1 = 0x8c;
    ((int (*)(S1 *, int))v6->f0->f0)(v6, 3);
    v1 = 0x80;
L0041beef:
    g_004a4330->f0 += 1;
    fn_004118af(v5, 3);
L0041bf03:
    if (!fn_004117ef((int)p1 + 0x82)) {
        goto L0041be87;
    }
L0041bf1a:
    if (!p1->f8c) {
        goto L0041bf40;
    }
L0041bf26:
    g_004a4330->f0 += 1;
    fn_00418e03(p1->f8c, 3);
L0041bf40:
    if (!p1->f98) {
        goto L0041bf7f;
    }
L0041bf4c:
    v0 = p1->f98;
    if (!v0) {
        goto L0041bf7f;
    }
L0041bf5e:
    g_004a4330->f0 += 0xa;
    v1 = 0xa4;
    fn_004185e1(v0, 3);
    v1 = 0x98;
L0041bf7f:
    if (!p1->f44) {
        goto L0041bf9f;
    }
L0041bf88:
    g_004a4330->f0 += 1;
    fn_00422a47(p1->f44, 3);
L0041bf9f:
    if (!p1->f90) {
        goto L0041bfee;
    }
L0041bfab:
    v2 = p1->f90;
    if (!v2) {
        goto L0041bfee;
    }
L0041bfbd:
    g_004a4330->f0 += fn_0047dbc4(v2, 0);
    v1 = 0xbc;
    ((int (*)(S1 *, int))v2->f0->f4)(v2, 3);
    v1 = 0xb0;
L0041bfee:
    if (!p1->f94) {
        goto L0041c03d;
    }
L0041bffa:
    v3 = p1->f94;
    if (!v3) {
        goto L0041c03d;
    }
L0041c00c:
    g_004a4330->f0 += fn_0047dbc4(v3, 0);
    v1 = 0xd4;
    ((int (*)(S1 *, int))v3->f0->f4)(v3, 3);
    v1 = 0xc8;
L0041c03d:
    fn_00411587((int)p1 + 0x82, 2);
    fn_00411587((int)p1 + 0x78, 2);
    fn_00411587((int)p1 + 0x6e, 2);
    fn_00411587((int)p1 + 0x64, 2);
    fn_00411587((int)p1 + 0x5a, 2);
    fn_00411587((int)p1 + 0x50, 2);
    fn_004668fb(p1, 0);
    if (!(p2 & 1)) {
        goto L0041c0c7;
    }
L0041c0b8:
    v4 = p1;
    fn_00482850(v4);
L0041c0c7:
    return v12;
}
