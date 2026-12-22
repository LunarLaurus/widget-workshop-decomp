// 0x00478168 MATCH flags=-3 size=10
extern char g_004a0138[]; // GUESS: type; refs: data 0x004a0138

struct S { // GUESS
    char* fn_00478168();
};

char* S::fn_00478168() { return g_004a0138; }
