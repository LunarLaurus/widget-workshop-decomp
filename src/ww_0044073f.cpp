// 0x0044073f MATCH flags=-3 -r- size=72
// refs: 0x0043e4a4 finds a resource, 0x0043f5b8, data 0x00498e08 0x00493ddd
extern char g_00498e08;
extern char g_00493ddd;
extern char* fn_0043e4a4(short, int*, char);  // GUESS: finds a resource; returns its data and size
extern void fn_0043f5b8(char*, int, int);  // GUESS
void fn_0044073f(short id)  // GUESS: plays a sound when sound is on and not busy
{
    int size;
    char* data;
    if (!g_00498e08 && g_00493ddd) {
        data = fn_0043e4a4(id, &size, 0);
        if (data)
            fn_0043f5b8(data, size, 2);
    }
}
