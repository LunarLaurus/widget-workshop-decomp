// 0x0047561b MATCH flags=-3 size=10
// refs: data 0x0049fa4a
extern char g_0049fa4a[]; // GUESS: type

struct S { // GUESS
    char* fn_0047561b();
};

char* S::fn_0047561b() { return g_0049fa4a; }
