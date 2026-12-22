// 0x004338dc MATCH flags=-3 size=10
// refs: data 0x00494c95
extern char g_00494c95[]; // GUESS: type

struct S { // GUESS
    char* fn_004338dc();
};

char* S::fn_004338dc() { return g_00494c95; }
