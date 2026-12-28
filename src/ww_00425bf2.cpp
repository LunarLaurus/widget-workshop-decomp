// 0x00425bf2 MATCH flags=-3 -r- size=123
// Names are guesses from addresses.

#pragma pack(1)
struct S_00425bf2 {
    char pad0[0x3f];
    int current;
    char pad43[0x12];
    char flag;
};

struct Item;
extern Item* fn_0043ceae(int);
extern char fn_0043c8a4(Item*);
extern void fn_004402cc(int, int);
extern void fn_004253c8(S_00425bf2*);
extern void fn_0043b780(Item*);

void fn_00425bf2(S_00425bf2* p, int id)
{
    if (p->current != id) {
        if (!fn_0043c8a4(fn_0043ceae(id)) || p->flag)
            fn_004402cc(0x84, 0);
        fn_004253c8(p);
        if (!fn_0043c8a4(fn_0043ceae(id)) || p->flag) {
            p->current = id;
            fn_0043b780(fn_0043ceae(id));
        }
    }
}
