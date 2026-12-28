// 0x00440144 MATCH flags=-3 -r- -O1 -Ov size=330
// The constructor of a static object that loads the sounds. The class name is a guess.

struct HeartSounds_00440144 {
    HeartSounds_00440144();
    ~HeartSounds_00440144();
};

extern char g_00498ec1[];
extern char g_00498e08;
extern char fn_00410188(char*);
extern void fn_0043f1a5();
extern void fn_004407eb(int);

HeartSounds_00440144::HeartSounds_00440144()
{
    if (fn_00410188(g_00498ec1))
        g_00498e08 = 1;
    if (!g_00498e08) {
        fn_0043f1a5();
        fn_004407eb(0x80);
        fn_004407eb(0x81);
        fn_004407eb(0x82);
        fn_004407eb(0x83);
        fn_004407eb(0x84);
        fn_004407eb(0x85);
        fn_004407eb(0x86);
        fn_004407eb(0x87);
        fn_004407eb(0x88);
        fn_004407eb(0x89);
        fn_004407eb(0x8a);
        fn_004407eb(0x8b);
        fn_004407eb(0x8c);
        fn_004407eb(0x8d);
        fn_004407eb(0x8e);
        fn_004407eb(0x8f);
        fn_004407eb(0x90);
        fn_004407eb(0x91);
        fn_004407eb(0x92);
        fn_004407eb(0x93);
        fn_004407eb(0x94);
        fn_004407eb(0x95);
        fn_004407eb(0x96);
        fn_004407eb(0xdc);
        fn_004407eb(0xe0);
    }
}
