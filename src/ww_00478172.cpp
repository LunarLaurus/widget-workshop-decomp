// 0x00478172 MATCH flags=-3 size=10
extern char g_004a0151[]; // GUESS: type; refs: data 0x004a0151

struct S { // GUESS
    char* fn_00478172();
};

char* S::fn_00478172() { return g_004a0151; }
