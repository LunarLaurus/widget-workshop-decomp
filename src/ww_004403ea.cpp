// 0x004403ea MATCH flags=-3 -r- -O1 -Ov size=99
// Names are guesses from addresses.

extern char g_00498e08;
extern char g_00493ddd;
extern int fn_0043e4a4(short, int*, int);
extern void fn_004404a8(int, int, unsigned, int);

int fn_004403ea(short id, unsigned volume)
{
    if (g_00498e08)
        return 0;
    if (g_00493ddd) {
        if (volume < 0xac)
            return 0;
        int size;
        int sound = fn_0043e4a4(id, &size, 0);
        if (sound)
            fn_004404a8(sound, size, volume, 0);
        return sound;
    }
    return 0;
}
