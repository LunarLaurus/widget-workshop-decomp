// 0x00433010 MATCH flags=-3 size=10
extern char g_004945f4[]; // GUESS: type; refs: data 0x00494af4

struct S { // GUESS
    char* fn_00433010();
};

char* S::fn_00433010() { return g_004945f4; }
