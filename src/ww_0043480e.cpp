// OPEN: not yet the target's code. DISTANCE order=205 size=593 slots=63 regs_local=0 regs_eval=0 bytes=71
// 0x0043480e OPEN flags=-3 -r- -O1 -Ov size=698
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00498e08;
extern char fn_0047dacc(char*);
extern void fn_00416348();
extern void fn_0042b024(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_0047dacc(g_00498ec1))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_00416348();
        fn_0042b024(0x80);
        fn_0042b024(0x81);
        fn_0042b024(0x82);
        fn_0042b024(0x83);
        fn_0042b024(0x84);
        fn_0042b024(0x85);
        fn_0042b024(0x86);
        fn_0042b024(0x87);
        fn_0042b024(0x88);
        fn_0042b024(0x89);
        fn_0042b024(0x8a);
        fn_0042b024(0x8b);
        fn_0042b024(0x8c);
        fn_0042b024(0x8d);
        fn_0042b024(0x8e);
        fn_0042b024(0x8f);
        fn_0042b024(0x90);
        fn_0042b024(0x91);
        fn_0042b024(0x92);
        fn_0042b024(0x93);
        fn_0042b024(0x94);
        fn_0042b024(0x95);
        fn_0042b024(0x96);
        fn_0042b024(0xdc);
        fn_0042b024(0xe0);
    }
}
