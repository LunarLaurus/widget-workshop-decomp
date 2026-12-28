// OPEN: not yet the target's code. DISTANCE order=536 size=1854 slots=238 regs_local=0 regs_eval=4 bytes=140
// 0x0043d0c4 OPEN flags=-3 -r- size=190
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00422940 constructor of the table class, 0x00422a47 releases a table (flags 3), 0x0043dc4a refreshes the channel,
// 0x00414dcc and g_004a26ec the global that is told about it

#include "cFrameSet.h"
extern void fn_00422a47(cFrameSet* tab, int flags);
struct Channel;
extern void fn_0043dc4a(Channel*);
extern void fn_00414dcc(int global);
extern int g_004a26ec;
extern int* g_004a4330;
#pragma pack(1)
struct Channel {  // GUESS: field names and the unknown bytes
    unsigned short id;
    char pad[0x0a - 2];
    cFrameSet* tab;
};
#pragma pack()

void fn_0043d0c4(Channel* c, unsigned short id)
{
    if (c->id != id) {
        if (c->id != 0) {
            ++*g_004a4330;
            fn_00422a47(c->tab, 3);
        }
        c->id = id;
        if (id != 0)
            c->tab = new cFrameSet(id);
        fn_0043dc4a(c);
        fn_00414dcc(g_004a26ec);
    }
}
