// OPEN: not yet the target's code. DISTANCE order=193 size=416 slots=59 regs_local=0 regs_eval=1 bytes=191
// 0x00415c1f OPEN flags=-3 -r- -O1 -Ov size=687
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00498e08;
extern char fn_0042932b(char*);
extern void fn_0042d5a3();
extern void fn_0042d5d1(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_0042932b(g_00498ec1))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_0042d5a3();
        fn_0042d5d1(0x80);
        fn_0042d5d1(0x81);
        fn_0042d5d1(0x82);
        fn_0042d5d1(0x83);
        fn_0042d5d1(0x84);
        fn_0042d5d1(0x85);
        fn_0042d5d1(0x86);
        fn_0042d5d1(0x87);
        fn_0042d5d1(0x88);
        fn_0042d5d1(0x89);
        fn_0042d5d1(0x8a);
        fn_0042d5d1(0x8b);
        fn_0042d5d1(0x8c);
        fn_0042d5d1(0x8d);
        fn_0042d5d1(0x8e);
        fn_0042d5d1(0x8f);
        fn_0042d5d1(0x90);
        fn_0042d5d1(0x91);
        fn_0042d5d1(0x92);
        fn_0042d5d1(0x93);
        fn_0042d5d1(0x94);
        fn_0042d5d1(0x95);
        fn_0042d5d1(0x96);
        fn_0042d5d1(0xdc);
        fn_0042d5d1(0xe0);
    }
}
