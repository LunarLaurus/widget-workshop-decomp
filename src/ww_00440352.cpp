// 0x00440352 MATCH flags=-3 -r- size=50
// refs: 0x0043e4a4 finds a resource, 0x0043f7c3, data 0x00498e08
extern char g_00498e08;
extern char* fn_0043e4a4(short, int*, char);  // GUESS: finds a resource; returns its data and size
extern void fn_0043f7c3(char*);  // GUESS
void fn_00440352(short id)  // GUESS: starts a sound resource when not busy
{
    int size;
    char* data;
    if (!g_00498e08) {
        data = fn_0043e4a4(id, &size, 0);
        fn_0043f7c3(data);
    }
}
