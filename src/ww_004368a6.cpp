// OPEN: not yet the target's code. DISTANCE order=222 size=451 slots=60 regs_local=0 regs_eval=0 bytes=186
// 0x004368a6 OPEN flags=-3 -r- -O1 -Ov size=781
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00498e08;
extern char fn_004109a9(char*);
extern void fn_0047bb70();
extern void fn_00438bb2(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_004109a9(g_00498ec1))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_0047bb70();
        fn_00438bb2(0x80);
        fn_00438bb2(0x81);
        fn_00438bb2(0x82);
        fn_00438bb2(0x83);
        fn_00438bb2(0x84);
        fn_00438bb2(0x85);
        fn_00438bb2(0x86);
        fn_00438bb2(0x87);
        fn_00438bb2(0x88);
        fn_00438bb2(0x89);
        fn_00438bb2(0x8a);
        fn_00438bb2(0x8b);
        fn_00438bb2(0x8c);
        fn_00438bb2(0x8d);
        fn_00438bb2(0x8e);
        fn_00438bb2(0x8f);
        fn_00438bb2(0x90);
        fn_00438bb2(0x91);
        fn_00438bb2(0x92);
        fn_00438bb2(0x93);
        fn_00438bb2(0x94);
        fn_00438bb2(0x95);
        fn_00438bb2(0x96);
        fn_00438bb2(0xdc);
        fn_00438bb2(0xe0);
    }
}
