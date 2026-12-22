// 0x00457178 MATCH flags=-3 -r- size=191
// refs: 0x00422940 constructor of the table class, 0x00422a68 lookup, g_004a337c guard, g_004a3380 the table, id 0x424, tag 0x396b7453

struct Pair { int a; int b; };  // GUESS
struct Tab {
    char d[16];
    Tab(int id);  // 0x00422940 GUESS
    ~Tab();       // GUESS
};
extern Pair* fn_00422a68(Tab*, int);
extern short g_004a337c;
extern Tab* g_004a3380;
struct Foo {  // GUESS: field names and the unknown bytes
    int f0; int f4; char pad[0x10]; Pair p18; Pair p20;
};

void fn_00457178(Foo* p)
{
    if (g_004a337c == 0) {
        g_004a3380 = new Tab(0x424);
    }
    g_004a337c++;
    p->f4 = 0x396b7453;
    Pair* r1 = fn_00422a68(g_004a3380, 0x1);
    p->p18 = *r1;
    Pair* r2 = fn_00422a68(g_004a3380, 0x2);
    p->p20 = *r2;
}
