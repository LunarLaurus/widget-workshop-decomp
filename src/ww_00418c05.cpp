// OPEN: not yet the target's code. DISTANCE order=71 size=14 slots=13 regs_local=0 regs_eval=2 bytes=114
// 0x00418c05 OPEN flags=-3 -r- size=155
// Drafted by tooling. Names are guesses from addresses or come from the class type records.
// refs: 0x0041082a finds a resource, 0x004109a9 locks it, 0x004829b0 operator new[], 0x004119fa reads one entry
struct Rec { int a; int b; int c; };  // GUESS: a three-word resource descriptor
extern void fn_0041082a(Rec*, int, short, int);  // GUESS: finds a resource
extern char* fn_004109a9(Rec*);  // GUESS: locks a resource
extern void fn_004119fa(char*, char*);  // GUESS: reads one entry
#pragma pack(1)
struct TableP { unsigned short count; char* entries; };  // GUESS
#pragma pack()
void fn_00418c05(TableP* t, unsigned short id)  // GUESS: loads a table of 8-byte entries from a resource
{
    Rec r;
    char* p;
    unsigned i;
    int size;
    fn_0041082a(&r, 0x3f4, id, 0);
    p = fn_004109a9(&r);
    t->count = *(unsigned short*)p;
    size = t->count << 3;
    t->entries = new char[size];
    for (i = 0; i < t->count; i++)
        fn_004119fa(t->entries + (i << 3), p + (i << 3) + 2);
}
