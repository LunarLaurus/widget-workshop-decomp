// 0x00440787 MATCH flags=-3 -r- size=100
// refs: 0x0043e4a4 finds a resource, 0x004404a8, data 0x00498e08 0x00493ddd
extern char g_00498e08;
extern char g_00493ddd;
extern char* fn_0043e4a4(short, int*, char);  // GUESS: finds a resource; returns its data and size
extern int fn_004404a8(char*, int, unsigned, int);  // GUESS
int fn_00440787(short id, unsigned rate)  // GUESS: plays a sound resource when sound is on and the rate is high enough
{
    int size;
    char* data;
    if (g_00498e08)
        return 0;
    if (g_00493ddd) {
        if (rate < 0xac)
            return 0;
        data = fn_0043e4a4(id, &size, 0);
        if (data == 0)
            return 0;
        return fn_004404a8(data, size, rate, 1);
    }
    return 0;
}
