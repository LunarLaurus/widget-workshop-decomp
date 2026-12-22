// 0x0044ae04 MATCH flags=-3 -r- size=161
// refs: 0x00422940 constructor of the table class, g_00499fa4 guard, g_004a3248 the table, id 0x40f

struct Pair { int a; int b; };  // GUESS
struct Tab {
    char d[16];
    Tab(int id);  // 0x00422940 GUESS
    ~Tab();       // GUESS
};
extern Pair* fn_00422a68(Tab*, int);
extern short g_00499fa4;
extern Tab* g_004a3248;
#pragma pack(1)
struct Foo {  // GUESS: field names and the unknown bytes

    char pad[0x28]; short s28; char c2a; int f2b;
    char pad2[0x19b - 0x2f]; double d19b; int f1a3;
};
#pragma pack()

void fn_0044ae04(Foo* p)
{
    if (g_00499fa4 == 0) {
        g_004a3248 = new Tab(0x40f);
    }
    g_00499fa4++;
    p->c2a = 1;
    p->s28 = 0x7ed;
    p->f2b = 0;
    p->d19b = 0;
    p->f1a3 = 0;
}
