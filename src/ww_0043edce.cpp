// OPEN: not yet the target's code. DISTANCE order=18 size=4 slots=52 regs_local=0 regs_eval=0 bytes=442
// 0x0043edce OPEN flags=-3 -r- -O1 -Ov size=917
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
typedef struct S3 S3;
typedef struct S4 S4;
typedef struct S5 S5;
struct S1 { int unk0[64]; S2 *f100; int f104; int f108; S4 *f10c; int f110; int unk114; };
struct S2 { int f0; };
struct S3 { int f0; int unk4; };
struct S4 { int f0; int unk4[10]; };
struct S5 { int f0; };
extern int g_00496c54;
extern int g_00496c64;
extern int g_00496c68;
extern int g_00496c6c;
extern int g_00496c70;
extern int g_00496c74;
extern int g_00496c7c;
extern int g_00496c84;
extern int g_00496ef8;
extern int g_00496f06;
extern int g_00496f14;
extern int g_00496f20;
extern int g_00496f31;
extern int g_00496f40;
extern int g_00496f5a;
extern int g_00496f67;
extern int g_00496f79;
extern int g_00496f95;
extern int g_00496fa3;
extern int g_00496fa9;
extern int g_00496fb5;
extern int g_00496fc0;
extern int g_00496fcd;
extern int g_004a3038;
extern int g_004a303c;
extern int g_004a3060;
extern int g_004a3064;
extern int g_004a3068;
extern int g_004a306c;
extern int g_004a3070;
extern S4 *g_004a3074;
extern S5 *g_004a4330;
int fn_0041011b(S4 *, int, int);
char fn_00410188(int);
int fn_0043e578(int, int);
int fn_0043ea58(void);
int fn_0043eda5(int, int, int);
int fn_0043f1a5(void);
int fn_0047f4a0(S1 *, int, S4 *);
int fn_0047f4a0(S1 *, int, int, int, int, int, int);
int fn_004829b0(int);
int __stdcall fn_00484bd1(int, S1 *, int, int);
int __stdcall fn_00484d45(int, S3 *, int);
int fn_00484d99(void);

int fn_0043edce(int p1)
{
    int v0;
    S3 loc332;
    S4 loc324;
    S1 loc280;

L0043edce:
    if (fn_00410188((int)&g_00496ef8) != 0) {
        goto L0043f155;
    }
L0043edea:
    loc280.f110 = fn_00484d99();
    if (!loc280.f110) {
        goto L0043f155;
    }
L0043edfc:
    g_00496c6c = fn_0041011b((S4 *)&g_00496f06, -1, (int)&g_00496c74);
    if (g_00496c6c >= loc280.f110) {
        goto L0043f155;
    }
L0043ee23:
    g_00496c68 = fn_0041011b((S4 *)&g_00496f14, 0, (int)&g_00496c74);
    if (g_00496c6c != -1) {
        goto L0043ee4e;
    }
L0043ee45:
    loc280.f10c = (S4 *)&g_00496c7c;
    goto L0043ee73;
L0043ee4e:
    if (fn_00484d45(g_00496c6c, &loc332, 0x34) != 0) {
        goto L0043f155;
    }
L0043ee6a:
    loc280.f10c = &loc324;
L0043ee73:
    if (!g_00496c68) {
        goto L0043eeab;
    }
L0043ee7c:
    fn_0047f4a0(&loc280, (int)&g_00496f20, loc280.f10c);
    fn_00484bd1(0, &loc280, (int)&g_00496c84, 0x1000);
L0043eeab:
    if (fn_0041011b(&loc324, 0, (int)&g_00496f31) - 1) {
        goto L0043eeec;
    }
L0043eec4:
    if (!g_00496c68) {
        goto L0043f155;
    }
L0043eed1:
    fn_00484bd1(0, (S1 *)&g_00496f40, (int)&g_00496c84, 0x1000);
    goto L0043f155;
L0043eeec:
    if (!(fn_0041011b(&loc324, 0, (int)&g_00496f5a) - 1)) {
        goto L0043ef14;
    }
L0043ef05:
    if (!fn_00410188((int)&g_00496f67)) {
        goto L0043ef42;
    }
L0043ef14:
    if (!g_00496c68) {
        goto L0043ef33;
    }
L0043ef1d:
    fn_00484bd1(0, (S1 *)&g_00496f79, (int)&g_00496c84, 0x1000);
L0043ef33:
    g_00496c64 = 1;
    goto L0043f155;
L0043ef42:
    g_004a3074 = loc280.f10c;
    g_00496c70 = fn_0043e578((int)&g_00496f95, 0xb);
    if (g_00496c70 != 0x16) {
        goto L0043ef73;
    }
L0043ef67:
    g_00496c70 = 2;
    goto L0043ef92;
L0043ef73:
    if (g_00496c70 != 0x2c) {
        goto L0043ef88;
    }
L0043ef7c:
    g_00496c70 = 4;
    goto L0043ef92;
L0043ef88:
    g_00496c70 = 1;
L0043ef92:
    g_00496c70 = 1;
    g_004a3070 = g_00496c70 * 0x2b11;
    g_004a3068 = fn_0043e578((int)&g_00496fa3, 2);
    fn_0043eda5(1, (int)&g_004a3068, 2);
    g_004a306c = fn_0043e578((int)&g_00496fa9, 0);
    fn_0043eda5(0, (int)&g_004a306c, 1);
    g_004a3060 = fn_0043e578((int)&g_00496fb5, 2);
    fn_0043eda5(2, (int)&g_004a3060, 6);
    g_004a3064 = fn_0043e578((int)&g_00496fc0, 0x640);
    if (g_004a3064 != -1) {
        goto L0043f057;
    }
L0043f03a:
    loc280.f108 = fn_0043ea58();
    if (loc280.f108 != -1) {
        goto L0043f04f;
    }
L0043f048:
    loc280.f108 = 0x2000;
L0043f04f:
    g_004a3064 = loc280.f108;
L0043f057:
    fn_0043eda5(0x200, (int)&g_004a3064, 0x7d00);
    goto L0043f093;
L0043f070:
    if (g_004a3060 <= 2) {
        goto L0043f081;
    }
L0043f079:
    g_004a3060 -= 1;
    goto L0043f093;
L0043f081:
    g_004a3064 = g_004a3064 / 2;
L0043f093:
    if ((g_004a3064 * g_004a3060) > 0xff00) {
        goto L0043f070;
    }
L0043f0a5:
    if (!g_00496c68) {
        goto L0043f0f8;
    }
L0043f0ae:
    fn_0047f4a0(&loc280, (int)&g_00496fcd, g_004a3068, g_004a306c, g_00496c70, g_004a3060, g_004a3064);
    fn_00484bd1(0, &loc280, (int)&g_00496c84, 0x1000);
L0043f0f8:
    g_00496c54 = 1;
    v0 = fn_004829b0(g_004a3064 * g_004a3060);
    g_004a3038 = v0;
    if (!v0) {
        goto L0043f155;
    }
L0043f11d:
    loc280.f104 = 0;
    loc280.f100 = (S2 *)&g_004a303c;
    goto L0043f145;
L0043f12b:
    loc280.f100->f0 = g_004a3064 * loc280.f104 + g_004a3038;
    loc280.f104 += 1;
    loc280.f100 = (S2 *)((int)loc280.f100 + 4);
L0043f145:
    if (loc280.f104 < g_004a3060) {
        goto L0043f12b;
    }
L0043f150:
    fn_0043f1a5();
L0043f155:
    g_004a4330->f0 += 1;
    return p1;
}
