// 0x0047817c MATCH flags=-3 size=10
// refs: data 0x004a016a
extern char g_004a016a[]; // GUESS: type

struct S { // GUESS
    char* fn_0047817c();
};

char* S::fn_0047817c() { return g_004a016a; }
