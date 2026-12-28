// OPEN: not yet the target's code. DISTANCE order=440 size=164 slots=181 regs_local=0 regs_eval=1 bytes=830
// 0x0043edce OPEN flags=-3 -r- -O1 -Ov size=917
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00496ef8[];
extern char g_00498e08;
extern char fn_00410188(char*);
extern void fn_0041011b();
extern void fn_0041011b(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_00410188(g_00496ef8))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_0041011b();
        fn_0041011b(0x80);
        fn_0041011b(0x81);
        fn_0041011b(0x82);
        fn_0041011b(0x83);
        fn_0041011b(0x84);
        fn_0041011b(0x85);
        fn_0041011b(0x86);
        fn_0041011b(0x87);
        fn_0041011b(0x88);
        fn_0041011b(0x89);
        fn_0041011b(0x8a);
        fn_0041011b(0x8b);
        fn_0041011b(0x8c);
        fn_0041011b(0x8d);
        fn_0041011b(0x8e);
        fn_0041011b(0x8f);
        fn_0041011b(0x90);
        fn_0041011b(0x91);
        fn_0041011b(0x92);
        fn_0041011b(0x93);
        fn_0041011b(0x94);
        fn_0041011b(0x95);
        fn_0041011b(0x96);
        fn_0041011b(0xdc);
        fn_0041011b(0xe0);
    }
}
