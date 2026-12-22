// 0x00433710 MATCH flags=-3 size=10
// refs: data 0x00494b0d
extern char g_00494b0d[]; // GUESS: type

struct S { // GUESS
    char* fn_00433710();
};

char* S::fn_00433710() { return g_00494b0d; }
