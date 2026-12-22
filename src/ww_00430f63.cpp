// 0x00430f63 MATCH flags=-3 -r- size=79
// refs: 0x00430e70 0x00430ee7, data 0x00493de4 0x00493dde
extern int g_00493de4;
extern unsigned short g_00493dde;
struct Obj;  // GUESS
extern void fn_00430e70(Obj*);  // GUESS
extern void fn_00430ee7(Obj*);  // GUESS
char fn_00430f63(Obj* o, char key)  // GUESS: handles return and escape in the two modes
{
    if (!g_00493de4)
        return 0;
    switch (key) {
    case 0xd:
        if (g_00493dde == 1) {
            fn_00430e70(o);
            return 1;
        }
        break;
    case 0x1b:
        if (g_00493dde == 0) {
            fn_00430ee7(o);
            return 1;
        }
        break;
    }
    return 0;
}
