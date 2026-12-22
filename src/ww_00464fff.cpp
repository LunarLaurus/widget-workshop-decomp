// 0x00464fff MATCH flags=-3 size=10
// refs: data 0x0049d51f
extern char g_0049d51f[]; // GUESS: type

struct S { // GUESS
    char* fn_00464fff();
};

char* S::fn_00464fff() { return g_0049d51f; }
