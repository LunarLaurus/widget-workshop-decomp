// 0x0047207c MATCH flags=-3 size=10
// refs: data 0x0049f4b0
extern char g_0049f4b0[]; // GUESS: type

struct S { // GUESS
    char* fn_0047207c();
};

char* S::fn_0047207c() { return g_0049f4b0; }
