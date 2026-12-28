// OPEN: not yet the target's code. DISTANCE order=56 size=27 slots=29 regs_local=0 regs_eval=18 bytes=405
// 0x00413e78 OPEN flags=-3 -r- -O1 -Ov size=602
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
typedef struct S1 S1;
struct S1 { int f0; int unk4; };
extern int g_00490824;
extern int g_00490828;
extern int g_0049082c;
extern int g_00490830;
extern int g_00490834;
extern S1 *g_00490838;
extern int g_0049083c;
extern int g_00490840;
extern int g_004a26e8;
int fn_0047de64(int, int);
int fn_0047e248(int, int);
int fn_0047e4b4(S1 *, int, int, int);
int fn_0047e544(int, int, int);
S1 *fn_00482acc(int, int, int, int, int);
void fn_004149b6(void);

int fn_00413e78(int p1)
{
    int v0;
    int v1;
    int v2;
    S1 loc14;
    S1 loc12;
    S1 loc8;

    g_00490834 = !fn_0047de64(p1, 6) & 1;
    if (g_00490834) {
        v0 = (int)&g_0049083c;
    } else {
        v0 = (int)&g_00490840;
    }
    g_00490830 = fn_0047e248(p1, v0);
    if (g_00490830 == 0) {
        v2 = 0;
    } else {
        fn_0047e544(g_00490830, 0, 0);
        fn_0047e4b4(&loc8, 4, 1, g_00490830);
        if ((((((unsigned int)loc8.f0 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)&loc8 << 0x18) + ((unsigned short)(short)(((unsigned int)loc8.f0 >> 0x10) & 0xff) << 8) + (((unsigned int)loc8.f0 >> 0x18) & 0xff)) == 0x100) {
            v1 = 0;
        } else {
            v1 = 0 + 0x80;
        }
        g_00490824 = v1;
        fn_0047e544(g_00490830, g_00490824 + 4, 0);
        loc12.f0 = 0;
        fn_0047e4b4(&loc12, 4, 1, g_00490830);
        g_004a26e8 = ((((unsigned int)loc12.f0 >> 8) & 0xff) << 0x10) + ((unsigned char)*(char *)&loc12 << 0x18) + ((unsigned short)(short)(((unsigned int)loc12.f0 >> 0x10) & 0xff) << 8) + (((unsigned int)loc12.f0 >> 0x18) & 0xff) + g_00490824 + 0x1c;
        fn_0047e544(g_00490830, g_004a26e8, 0);
        *(short *)&loc14 = 0;
        fn_0047e4b4(&loc14, 2, 1, g_00490830);
        g_00490828 = (short)((short)(((unsigned short)*(short *)&loc14 >> 8) & 0xff) + (short)((unsigned char)*(char *)&loc14 << 8)) + 1;
        g_00490838 = fn_00482acc(0, 8, g_00490828, 1, (int)fn_004149b6);
        fn_0047e4b4(g_00490838, 8, g_00490828, g_00490830);
        g_0049082c = (short)((short)(((unsigned short)*(short *)((char *)((int)g_00490838 + g_00490828 * 8) - 2) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)((int)g_00490838 + g_00490828 * 8) - 2) << 8)) + g_004a26e8 + (((short)((short)(((unsigned short)*(short *)((char *)((int)g_00490838 + g_00490828 * 8) - 4) >> 8) & 0xff) + (short)((unsigned char)*(char *)((char *)((int)g_00490838 + g_00490828 * 8) - 4) << 8)) + 1) << 2) * 3;
        v2 = 1;
    }
    return v2;
}
