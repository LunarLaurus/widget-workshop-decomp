// OPEN: not yet the target's code. DISTANCE order=225 size=716 slots=108 regs_local=0 regs_eval=0 bytes=60
// 0x00426878 OPEN flags=-3 -r- -O1 -Ov size=796
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00498e08;
extern char fn_0047dacc(char*);
extern void fn_004234b8();
extern void fn_00427cc9(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_0047dacc(g_00498ec1))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_004234b8();
        fn_00427cc9(0x80);
        fn_00427cc9(0x81);
        fn_00427cc9(0x82);
        fn_00427cc9(0x83);
        fn_00427cc9(0x84);
        fn_00427cc9(0x85);
        fn_00427cc9(0x86);
        fn_00427cc9(0x87);
        fn_00427cc9(0x88);
        fn_00427cc9(0x89);
        fn_00427cc9(0x8a);
        fn_00427cc9(0x8b);
        fn_00427cc9(0x8c);
        fn_00427cc9(0x8d);
        fn_00427cc9(0x8e);
        fn_00427cc9(0x8f);
        fn_00427cc9(0x90);
        fn_00427cc9(0x91);
        fn_00427cc9(0x92);
        fn_00427cc9(0x93);
        fn_00427cc9(0x94);
        fn_00427cc9(0x95);
        fn_00427cc9(0x96);
        fn_00427cc9(0xdc);
        fn_00427cc9(0xe0);
    }
}
