// 0x004338d2 MATCH flags=-3 size=10
extern char g_00494c7c[]; // GUESS: type; refs: data 0x00494c7c

struct S { // GUESS
    char* fn_004338d2();
};

char* S::fn_004338d2() { return g_00494c7c; }
