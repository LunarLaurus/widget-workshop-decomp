// OPEN: not yet the target's code. DISTANCE order=144 size=154 slots=38 regs_local=3 regs_eval=0 bytes=195
// 0x00415a3b OPEN flags=-3 -r- -O1 -Ov size=484
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00498e08;
extern char fn_00410188(char*);
extern void fn_0043f1a5();
extern void fn_0042d5a3(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_00410188(g_00498ec1))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_0043f1a5();
        fn_0042d5a3(0x80);
        fn_0042d5a3(0x81);
        fn_0042d5a3(0x82);
        fn_0042d5a3(0x83);
        fn_0042d5a3(0x84);
        fn_0042d5a3(0x85);
        fn_0042d5a3(0x86);
        fn_0042d5a3(0x87);
        fn_0042d5a3(0x88);
        fn_0042d5a3(0x89);
        fn_0042d5a3(0x8a);
        fn_0042d5a3(0x8b);
        fn_0042d5a3(0x8c);
        fn_0042d5a3(0x8d);
        fn_0042d5a3(0x8e);
        fn_0042d5a3(0x8f);
        fn_0042d5a3(0x90);
        fn_0042d5a3(0x91);
        fn_0042d5a3(0x92);
        fn_0042d5a3(0x93);
        fn_0042d5a3(0x94);
        fn_0042d5a3(0x95);
        fn_0042d5a3(0x96);
        fn_0042d5a3(0xdc);
        fn_0042d5a3(0xe0);
    }
}
