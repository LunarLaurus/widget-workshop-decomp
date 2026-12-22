// 0x0041141f MATCH flags=-3 -r- size=176
// refs: 0x0041082a finds a resource, 0x004109a9 locks it, 0x004829b0 operator new[]
struct RecData {  // GUESS: a three-word resource descriptor
    int a;
    int b;
    int c;
};
struct Rec : RecData {
    Rec() { a = 0; b = 0; c = 0; }
};
#pragma pack(1)
struct List {  // GUESS: a counted array of ints
    unsigned short count;
    int* items;
};
#pragma pack()
extern void fn_0041082a(RecData*, int, short, int);  // GUESS: finds a resource
extern short* fn_004109a9(Rec*);  // GUESS: locks a resource
void fn_0041141f(List* l, unsigned short id)  // GUESS: loads a list of ints from a resource
{
    unsigned i;
    short* p;
    int size;
    int v;
    int* q;
    Rec r;
    RecData t;
    fn_0041082a(&t, 0x3f2, id, 0);
    r.a = t.a;
    r.b = t.b;
    r.c = t.c;
    p = fn_004109a9(&r);
    l->count = *p;
    size = l->count << 2;
    l->items = (int*)new char[size];  // the byte count is kept in a local, so it is not new int[count]
    i = 0;
    for (q = (int*)(p + 1); i < l->count; i++, q++) {
        v = *q;
        l->items[i] = v;
    }
}
