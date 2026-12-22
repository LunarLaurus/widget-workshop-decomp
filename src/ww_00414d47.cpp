// 0x00414d47 MATCH flags=-3 -r- size=102
// refs: 0x00416134 0x00416126 0x0042d5a3 predicates, 0x004149c8 and 0x00414a26 post a message, data 0x004a270c 0x004a2858
extern int g_004a270c;
extern int g_004a2858;
extern char fn_00416134(int);  // GUESS
extern char fn_00416126(int);  // GUESS
extern char fn_0042d5a3(int);  // GUESS
extern void fn_004149c8(int);  // GUESS: posts a message
extern void fn_00414a26(int);  // GUESS: posts another kind of message
void fn_00414d47()  // GUESS: updates the two toolbar commands
{
    int unusedLocal = 0;  // GUESS: the original frame has a slot that nothing uses
    if (fn_00416134(g_004a270c)) {
        fn_004149c8(0xe103);
        if (fn_00416126(g_004a270c) || fn_0042d5a3(g_004a2858)) {
            fn_004149c8(0x8004);
            return;
        }
    } else {
        fn_00414a26(0xe103);
        fn_00414a26(0x8004);
    }
}
