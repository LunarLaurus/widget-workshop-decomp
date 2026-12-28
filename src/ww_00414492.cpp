// OPEN: not yet the target's code. DISTANCE order=72 size=38 slots=49 regs_local=0 regs_eval=9 bytes=524
// 0x00414492 OPEN flags=-3 -r- -O1 -Ov size=663
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { unsigned short f0; short unk2; int f4; int f8; S1 *fc; int f10; int unk14; };
extern int g_00490824;
extern int g_00490828;
extern int g_00490830;
extern int g_00490834;
extern int g_00490838;
extern int g_004a26e8;
int fn_0047e4b4(S1 *, int, int, int);
int fn_0047e544(int, int, int);
int fn_0047e62c(int, int, int, int);
int fn_00482850(S1 *);
S1 *fn_00482acc(int, int, int, int, int);
void fn_004149be(void);

int fn_00414492(int p1, int p2, int p3)
{
    S1 *v0;
    int v1;
    S1 loc24;

    if (g_00490834 == 0) {
        v1 = 0;
    } else {
        loc24.f10 = 0;
        goto L00414714;
L004144b2:
        if (*(int *)(g_00490838 + loc24.f10 * 8) != p1) {
            goto L00414711;
        }
        fn_0047e544(g_00490830, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + loc24.f10 * 8) + 6) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + loc24.f10 * 8) + 6) << 8)) + g_004a26e8, 0);
        loc24.fc = fn_00482acc(0, 0xc, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + loc24.f10 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + loc24.f10 * 8) + 4) << 8)) + 1, 1, (int)fn_004149be);
        if (loc24.fc == 0) {
            v1 = 0;
        } else {
            fn_0047e4b4(loc24.fc, 0xc, (short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + loc24.f10 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + loc24.f10 * 8) + 4) << 8)) + 1, g_00490830);
            loc24.f8 = 0;
            v0 = loc24.fc;
            goto L004146ce;
L004145ab:
            if ((short)((short)((v0->f0 >> 8) & 0xff) + (short)((unsigned char)*(char *)v0 << 8)) == p2) {
                loc24.f4 = ((((((unsigned int)v0->f4 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)((char *)v0 + 4) << 0x18) + ((unsigned short)(short)(((unsigned int)v0->f4 >> 0x10) & 0xff) << 8) + (((unsigned int)v0->f4 >> 0x18) & 0xff)) & 0xffffff) + g_00490824 + 0x100;
                fn_0047e544(g_00490830, loc24.f4, 0);
                fn_0047e4b4(&loc24, 4, 1, g_00490830);
                fn_0047e544(g_00490830, loc24.f4 + 4, 0);
                fn_0047e62c(p3, ((((unsigned int)*(int *)&loc24 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)&loc24 << 0x18) + ((unsigned short)(short)(((unsigned int)*(int *)&loc24 >> 0x10) & 0xff) << 8) + (((unsigned int)*(int *)&loc24 >> 0x18) & 0xff), 1, g_00490830);
                fn_00482850(loc24.fc);
                v1 = 1;
            } else {
                loc24.f8 += 1;
                v0 = (S1 *)((int)v0 + 0xc);
L004146ce:
                if (((short)((short)(((unsigned short)*(short *)((char *)(g_00490838 + loc24.f10 * 8) + 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)(g_00490838 + loc24.f10 * 8) + 4) << 8)) + 1) > loc24.f8) {
                    goto L004145ab;
                }
                fn_00482850(loc24.fc);
                v1 = 0;
                goto L00414725;
L00414711:
                loc24.f10 += 1;
L00414714:
                if (loc24.f10 < g_00490828) {
                    goto L004144b2;
                }
                v1 = 0;
            }
        }
    }
L00414725:
    return v1;
}
