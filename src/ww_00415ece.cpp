// OPEN: not yet the target's code. DISTANCE order=155 size=350 slots=51 regs_local=0 regs_eval=0 bytes=174
// 0x00415ece OPEN flags=-3 -r- -O1 -Ov size=600
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00498e08;
extern char fn_00416134(char*);
extern void fn_00410bb8();
extern void fn_00410bb8(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_00416134(g_00498ec1))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_00410bb8();
        fn_00410bb8(0x80);
        fn_00410bb8(0x81);
        fn_00410bb8(0x82);
        fn_00410bb8(0x83);
        fn_00410bb8(0x84);
        fn_00410bb8(0x85);
        fn_00410bb8(0x86);
        fn_00410bb8(0x87);
        fn_00410bb8(0x88);
        fn_00410bb8(0x89);
        fn_00410bb8(0x8a);
        fn_00410bb8(0x8b);
        fn_00410bb8(0x8c);
        fn_00410bb8(0x8d);
        fn_00410bb8(0x8e);
        fn_00410bb8(0x8f);
        fn_00410bb8(0x90);
        fn_00410bb8(0x91);
        fn_00410bb8(0x92);
        fn_00410bb8(0x93);
        fn_00410bb8(0x94);
        fn_00410bb8(0x95);
        fn_00410bb8(0x96);
        fn_00410bb8(0xdc);
        fn_00410bb8(0xe0);
    }
}
