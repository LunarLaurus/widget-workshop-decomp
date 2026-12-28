// OPEN: not yet the target's code. DISTANCE order=14 size=13 slots=63 regs_local=0 regs_eval=6 bytes=310
// 0x0043fe8d OPEN flags=-3 -r- -O1 -Ov size=597
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
typedef struct S1 S1;
struct S1 { unsigned char f0; unsigned char f1; char unk2; int f3; int f7; unsigned short fb; };
extern int g_004970dc;
extern unsigned short g_004970e0;
extern unsigned short g_004970e2;
extern unsigned short g_004970ea[];
extern int g_004970ec;
extern unsigned short g_004970f0[];
extern int g_00497138;
int fn_0043fa74(int, int, int, short, short);
int fn_0043fd4a(void);

int fn_0043fe8d(int p1, int p2)
{
    int v0;
    int v1;
    S1 *v2;
    int v3;
    int v4;
    int v5;
    unsigned short v6;
    int v7;
    int v8;
    unsigned short v9;

    if (g_004970e0 == 0x237) {
        fn_0043fd4a();
    }
    v0 = g_004970dc + p2;
    v1 = g_004970e0;
    v2 = (S1 *)(v1 * 0xd + (int)&g_00497138);
    goto L004400b9;
    do {
        v3 = v2->f3 + v2->f7;
        v4 = 0;
        if ((unsigned int)v2->f3 >= (unsigned int)g_004970dc) {
            goto L0043ffcd;
        }
        if ((unsigned short)g_004970f0[v2->f0 * 5] <= (unsigned short)v2->fb) {
            goto L00440085;
        }
        if ((unsigned int)(g_004970dc + p2) > (unsigned int)v3) {
            v5 = v3 - g_004970dc;
            v4 = 1;
        } else {
            v5 = p2;
        }
        v6 = (short)v2->f1 - g_004970ea[v2->f0 * 5] - g_004970e2;
        v2->fb += (short)fn_0043fa74(p1, *(int *)((int)&g_004970ec + v2->f0 * 5 * 2) + v2->fb, v5, g_004970f0[v2->f0 * 5] - v2->fb, v6);
        if (!v4) {
            goto L00440085;
        }
        v2->fb = g_004970f0[v2->f0 * 5];
        goto L00440085;
L0043ffcd:
        v7 = v2->f3 - g_004970dc;
        if ((unsigned int)(g_004970dc + p2) <= (unsigned int)v3) {
            goto L0043fffb;
        }
        v8 = v2->f7;
        v4 = 1;
        goto L00440004;
L0043fffb:
        v8 = p2 - v7;
L00440004:
        v9 = (short)v2->f1 - g_004970ea[v2->f0 * 5] - g_004970e2;
        v2->fb += (short)fn_0043fa74(p1 + v7, *(int *)((int)&g_004970ec + v2->f0 * 5 * 2), v8, g_004970f0[v2->f0 * 5], v9);
        if (v4) {
            v2->fb = g_004970f0[v2->f0 * 5];
        }
L00440085:
        if ((unsigned short)g_004970f0[v2->f0 * 5] <= (unsigned short)v2->fb) {
            if (g_004970e0 != v1) {
                goto L004400b2;
            }
            g_004970e0 += 1;
        }
L004400b2:
        v1 += 1;
        v2 = (S1 *)((int)v2 + 0xd);
L004400b9:
        if (v1 >= 0x237) {
            goto L004400d1;
        }
    } while ((unsigned int)v2->f3 < (unsigned int)v0);
L004400d1:
    g_004970dc = v0;
    return 1;
}
