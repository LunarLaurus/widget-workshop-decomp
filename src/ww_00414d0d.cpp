// 0x00414d0d MATCH flags=-3 -r- size=58
// refs: 0x0041566d a predicate, 0x004149c8 and 0x00414a26 post a message, data 0x00493dde 0x004a2704
extern unsigned short g_00493dde;
extern int g_004a2704;
extern char fn_0041566d(int);  // GUESS
extern void fn_004149c8(int);  // GUESS: posts a message
extern void fn_00414a26(int);  // GUESS: posts another kind of message
void fn_00414d0d()  // GUESS: updates one toolbar command
{
    int unusedLocal = 0;  // GUESS: the original frame has a slot that nothing uses
    if (g_00493dde) {
        if (fn_0041566d(g_004a2704))
            fn_004149c8(0xe12b);
        else
            fn_00414a26(0xe12b);
    }
}
