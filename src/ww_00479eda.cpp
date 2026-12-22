// 0x00479eda MATCH flags=-3 size=10
extern char g_004a036e[]; // GUESS: type; refs: data 0x004a036e

struct S { // GUESS
    char* fn_00479eda();
};

char* S::fn_00479eda() { return g_004a036e; }
