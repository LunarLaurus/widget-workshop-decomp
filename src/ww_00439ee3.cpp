// OPEN: not yet the target's code. DISTANCE order=11 size=5 slots=8 regs_local=0 regs_eval=1 bytes=114
// 0x00439ee3 OPEN flags=-3 -r- -O1 -Ov size=117
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
int fn_00439ee3(int p1, int p2, int p3, char p4, int p5)
{
    int v0;
    int v1;

    return (unsigned int)((p1 - (unsigned char)(char)v0 * p5) * (p1 - (unsigned char)(char)v0 * p5) + (p2 - (unsigned char)(char)v1 * p5) * (p2 - (unsigned char)(char)v1 * p5) + (p3 - (unsigned char)p4 * p5) * (p3 - (unsigned char)p4 * p5)) / (p5 * p5);
}
