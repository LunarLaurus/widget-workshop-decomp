// 0x0043db97 MATCH flags=-3 -r- size=179
// refs: 0x00422940 constructor of the table class, 0x00422a47 releases a table (flags 3), 0x0043dc4a refreshes the channel,
// 0x00414dcc and g_004a26ec the global that is told about it

struct Tab {
    char d[16];
    Tab(short id);  // 0x00422940 GUESS
    ~Tab();       // GUESS
};
extern void fn_00422a47(Tab* tab, int flags);
struct Channel;
extern void fn_0043dc4a(Channel*);
extern void fn_00414dcc(int global);
extern int g_004a26ec;
extern int* g_004a4330;
#pragma pack(1)
struct Channel {  // GUESS: field names and the unknown bytes
    unsigned short id;
    char pad[0x0a - 2];
    Tab* tab;
};
#pragma pack()

void fn_0043db97(Channel* c, unsigned short id)
{
    if (c->id != id) {
        if (c->id != 0) {
            ++*g_004a4330;
            fn_00422a47(c->tab, 3);
        }
        c->id = id;
        if (id != 0)
            c->tab = new Tab(id);
        fn_0043dc4a(c);
        fn_00414dcc(g_004a26ec);
    }
}
