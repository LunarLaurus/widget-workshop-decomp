// 0x0041db6c MATCH flags=-3 -r- size=145
// refs: 0x0041082a finds a resource, 0x004109a9 locks it, 0x004829b0 operator new[], 0x0043d068 reads one record
struct Rec { int a; int b; int c; };  // GUESS: a three-word resource descriptor
struct Table {  // GUESS
    char pad_00[0xe];
    char* records;   // at 0xe
    unsigned short count;   // at 0x12
};
extern void fn_0041082a(Rec*, int, short, int);  // GUESS: finds a resource
extern char* fn_004109a9(Rec*);  // GUESS: locks a resource
extern int fn_0043d068(char*, char*);  // GUESS: reads one record, returns the bytes used
void fn_0041db6c(Table* t, unsigned short id)  // GUESS: loads the table of records of a resource
{
    Rec r;
    char* p;
    int size;
    unsigned i;
    fn_0041082a(&r, 0x3f6, id, 0);
    p = fn_004109a9(&r);
    t->count = *(unsigned short*)p;
    p += 2;
    size = t->count * 10;
    t->records = new char[size];
    for (i = 0; i < t->count; i++)
        p += fn_0043d068(t->records + i * 10, p);
}
