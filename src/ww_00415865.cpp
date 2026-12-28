// OPEN: not yet the target's code. DISTANCE order=67 size=26 slots=14 regs_local=0 regs_eval=1 bytes=141
// 0x00415865 OPEN flags=-3 -r- size=209
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00416134 0x00416126 0x0042d5a3 predicates, 0x004149c8 and 0x00414a26 post a message, data 0x004a270c 0x004a2858
extern int g_004a2858;
extern int g_004a2704;
extern char fn_0042d5a3(int);  // GUESS
extern char fn_00415a3b(int);  // GUESS
extern char fn_00415471(int);  // GUESS
extern void fn_00416ee2(int);  // GUESS: posts a message
extern void fn_0042d518(int);  // GUESS: posts another kind of message
void fn_00415865()  // GUESS: updates the two toolbar commands
{
    int unusedLocal = 0;  // GUESS: the original frame has a slot that nothing uses
    if (fn_0042d5a3(g_004a2858)) {
        fn_00416ee2(0xe103);
        if (fn_00415a3b(g_004a2858) || fn_00415471(g_004a2704)) {
            fn_00416ee2(0x8004);
            return;
        }
    } else {
        fn_0042d518(0xe103);
        fn_0042d518(0x8004);
    }
}
