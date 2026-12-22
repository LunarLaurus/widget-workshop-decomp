// 0x00479e4d MATCH flags=-3 size=10
extern char g_004a02da[]; // GUESS: type; refs: data 0x004a02da

struct S { // GUESS
    char* fn_00479e4d();
};

char* S::fn_00479e4d() { return g_004a02da; }
