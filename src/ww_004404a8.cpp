// OPEN: not yet the target's code. DISTANCE order=179 size=606 slots=55 regs_local=1 regs_eval=1 bytes=34
// 0x004404a8 OPEN flags=-3 -r- -O1 -Ov size=663
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00493ddd;
extern char fn_0047dacc(char*);
extern void fn_0043f1a5();
extern void fn_004829b0(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_0047dacc(g_00498ec1))
        g_00493ddd = 1;
    if (!g_00493ddd) {
        fn_0043f1a5();
        fn_004829b0(0x80);
        fn_004829b0(0x81);
        fn_004829b0(0x82);
        fn_004829b0(0x83);
        fn_004829b0(0x84);
        fn_004829b0(0x85);
        fn_004829b0(0x86);
        fn_004829b0(0x87);
        fn_004829b0(0x88);
        fn_004829b0(0x89);
        fn_004829b0(0x8a);
        fn_004829b0(0x8b);
        fn_004829b0(0x8c);
        fn_004829b0(0x8d);
        fn_004829b0(0x8e);
        fn_004829b0(0x8f);
        fn_004829b0(0x90);
        fn_004829b0(0x91);
        fn_004829b0(0x92);
        fn_004829b0(0x93);
        fn_004829b0(0x94);
        fn_004829b0(0x95);
        fn_004829b0(0x96);
        fn_004829b0(0xdc);
        fn_004829b0(0xe0);
    }
}
