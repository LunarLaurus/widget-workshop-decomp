// OPEN: not yet the target's code. DISTANCE order=95 size=7 slots=73 regs_local=0 regs_eval=9 bytes=737
// 0x00414102 OPEN flags=-3 -r- -O1 -Ov size=912
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
typedef struct S2 S2;
struct S1 { unsigned short f0; unsigned short f2; int f4; int f8; S1 *fc; int f10; int unk14; };
struct S2 { int f0; };
extern int g_00490824;
extern int g_00490828;
extern int g_0049082c;
extern int g_00490830;
extern int g_00490838;
extern int g_004a26e8;
int fn_0047e4b4(S1 *, char, int, int);
int fn_0047e544(int, int, int);
char fn_0047e720(int);
int fn_00482850(S1 *);
S1 *fn_004829b0(int);
S1 *fn_00482acc(int, int, int, int, int);
void fn_004149be(void);

S1 *fn_00414102(int p1, int p2, S2 *p3, S1 *p4)
{
    S1 *v0;
    S1 *v1;
    S1 loc24;

    loc24.f10 = 0;
    goto L0041447d;
    do {
        if (*(int *)(g_00490838 + loc24.f10 * 8) != p1) {
            goto L0041447a;
        }
        fn_0047e544(g_00490830, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + loc24.f10 * 8) + 6) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + loc24.f10 * 8) + 6) << 8)) + g_004a26e8, 0);
        loc24.fc = fn_00482acc(0, 0xc, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + loc24.f10 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + loc24.f10 * 8) + 4) << 8)) + 1, 1, (int)fn_004149be);
        if (loc24.fc != 0) {
            goto L004141ba;
        }
        v1 = 0;
        goto L0041448e;
L004141ba:
        fn_0047e4b4(loc24.fc, 0xc, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + loc24.f10 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + loc24.f10 * 8) + 4) << 8)) + 1, g_00490830);
        loc24.f8 = 0;
        v0 = loc24.fc;
        goto L00414437;
L0041420b:
        if ((short)((short)((v0->f0 >> 8) & 0xff) + (short)((unsigned char)*(char *)v0 << 8)) != p2) {
            goto L00414430;
        }
        if (!p4) {
            goto L004142cf;
        }
        if (!((short)((short)((v0->f2 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)v0 + 2) << 8)) + 1)) {
            goto L004142c9;
        }
        fn_0047e544(g_00490830, (short)((short)((v0->f2 >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)v0 + 2) << 8)) + g_0049082c, 0);
        *(char *)((char *)&loc24 + 7) = fn_0047e720(g_00490830);
        fn_0047e4b4(p4, *(char *)((char *)&loc24 + 7), 1, g_00490830);
        ((char *)p4)[*(char *)((char *)&loc24 + 7)] = 0;
        goto L004142cf;
L004142c9:
        *(char *)p4 = 0;
L004142cf:
        fn_0047e544(g_00490830, ((((((unsigned int)v0->f4 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)((char *)v0 + 4) << 0x18) + ((unsigned short)(short)(((unsigned int)v0->f4 >> 0x10) & 0xff) << 8) + (((unsigned int)v0->f4 >> 0x18) & 0xff)) & 0xffffff) + g_00490824 + 0x100, 0);
        fn_0047e4b4(&loc24, 4, 1, g_00490830);
        if (!p3) {
            goto L00414390;
        }
        p3->f0 = ((((unsigned int)*(int *)&loc24 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)&loc24 << 0x18) + ((unsigned short)(short)(((unsigned int)*(int *)&loc24 >> 0x10) & 0xff) << 8) + (((unsigned int)*(int *)&loc24 >> 0x18) & 0xff);
L00414390:
        v1 = fn_004829b0(((((unsigned int)*(int *)&loc24 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)&loc24 << 0x18) + ((unsigned short)(short)(((unsigned int)*(int *)&loc24 >> 0x10) & 0xff) << 8) + (((unsigned int)*(int *)&loc24 >> 0x18) & 0xff));
        fn_0047e4b4(v1, ((((unsigned int)*(int *)&loc24 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)&loc24 << 0x18) + ((unsigned short)(short)(((unsigned int)*(int *)&loc24 >> 0x10) & 0xff) << 8) + (((unsigned int)*(int *)&loc24 >> 0x18) & 0xff), 1, g_00490830);
        fn_00482850(loc24.fc);
        goto L0041448e;
L00414430:
        loc24.f8 += 1;
        v0 = (S1 *)((int)v0 + 0xc);
L00414437:
        if (((short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + loc24.f10 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + loc24.f10 * 8) + 4) << 8)) + 1) > loc24.f8) {
            goto L0041420b;
        }
        fn_00482850(loc24.fc);
        v1 = 0;
        goto L0041448e;
L0041447a:
        loc24.f10 += 1;
L0041447d:
        ;
    } while (loc24.f10 < g_00490828);
L0041448e:
    return v1;
}
