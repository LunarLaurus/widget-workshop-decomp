// 0x00442190 MATCH flags=-3 -r- size=147
// refs: 0x00422940 constructor of the table class, 0x0041141f and 0x004407eb register an id, g_00499220 guard, g_004a3108 the table
// (g_004a310c is the registry), id 0x3ee

struct Tab {
    char d[16];
    Tab(int id);  // 0x00422940 GUESS
    ~Tab();       // GUESS
};
struct Reg { char d[4]; };  // GUESS
extern short g_00499220;
extern Tab* g_004a3108;
extern Reg g_004a310c;
extern void fn_0041141f(Reg*, int);
extern void fn_004407eb(int);
struct Foo {  // GUESS: field names and the unknown bytes
    char pad[0x28]; short s28;
};

void fn_00442190(Foo* p)
{
    if (g_00499220 == 0) {
        g_004a3108 = new Tab(0x3ee);
        fn_0041141f(&g_004a310c, 0x3ee);
        fn_004407eb(0x3ee);
    }
    g_00499220++;
    p->s28 = 0x7d6;
}
