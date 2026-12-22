// 0x0047b41b MATCH flags=-3 -r- size=201
// refs: 0x0046bc97 fetches the next entry of a list (four outputs), 0x0046b99a closes the list; clears the slot of every entry the
// list gives back and deletes the entry object

struct Entry {  // GUESS: a class with a virtual function before its virtual destructor
    virtual void first();
    virtual ~Entry();
};
struct List {
    char d[4];  // GUESS
};
extern void fn_0046bc97(List* list, int* more, int* b, Entry** entry);
extern void fn_0046b99a(List* list);
#pragma pack(1)
struct Owner {  // GUESS: field names and the unknown bytes
    char pad[0x1c];
    List list;
    char pad2[0x28 - 0x20];
    int f28;
    char pad3[0x3c - 0x2c];
    int slot;
    int mode;
};
#pragma pack()

void fn_0047b41b(Owner* p)
{
    int more = p->f28 == 0 ? 0 : -1;
    int b;
    Entry* entry;
    char* slot;
    if (more) {
        do {
            fn_0046bc97(&p->list, &more, &b, &entry);
            slot = (char*)entry + p->slot;
            *(int*)slot = 0;
            if (p->mode == 2)
                *(int*)(slot + 4) = 0;
            delete entry;
        } while (more);
    }
    fn_0046b99a(&p->list);
}
