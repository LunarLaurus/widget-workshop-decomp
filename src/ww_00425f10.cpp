// OPEN: not yet the target's code. DISTANCE order=265 size=891 slots=174 regs_local=2 regs_eval=0 bytes=100
// 0x00425f10 OPEN flags=-3 -r- -O1 -Ov size=1027
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00498e08;
extern char fn_00484d0f(char*);
extern void fn_00484c3d();
extern void fn_004117ce(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_00484d0f(g_00498ec1))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_00484c3d();
        fn_004117ce(0x80);
        fn_004117ce(0x81);
        fn_004117ce(0x82);
        fn_004117ce(0x83);
        fn_004117ce(0x84);
        fn_004117ce(0x85);
        fn_004117ce(0x86);
        fn_004117ce(0x87);
        fn_004117ce(0x88);
        fn_004117ce(0x89);
        fn_004117ce(0x8a);
        fn_004117ce(0x8b);
        fn_004117ce(0x8c);
        fn_004117ce(0x8d);
        fn_004117ce(0x8e);
        fn_004117ce(0x8f);
        fn_004117ce(0x90);
        fn_004117ce(0x91);
        fn_004117ce(0x92);
        fn_004117ce(0x93);
        fn_004117ce(0x94);
        fn_004117ce(0x95);
        fn_004117ce(0x96);
        fn_004117ce(0xdc);
        fn_004117ce(0xe0);
    }
}
