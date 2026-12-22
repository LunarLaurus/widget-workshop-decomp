// 0x0047b63e MATCH flags=-3 size=10
// refs: data 0x004a089c
extern char g_004a089c[]; // GUESS: type

struct S { // GUESS
    char* fn_0047b63e();
};

char* S::fn_0047b63e() { return g_004a089c; }
