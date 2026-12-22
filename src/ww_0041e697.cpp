// 0x0041e697 MATCH flags=-3 -r- size=56
// refs: 0x0043d0a9 a record
struct Rec { char pad_00[0x2a]; char f2a; };  // GUESS
struct Table { char pad_00[0xe]; char* records; unsigned short count; };  // GUESS
extern Rec* fn_0043d0a9(char*);  // GUESS: the record at an address
void fn_0041e697(Table* t, int i)  // GUESS: clears the flag of record i
{
    Rec* r;
    if (t->count > i) {
        r = fn_0043d0a9(t->records + i * 10);
        if (r)
            r->f2a = 0;
    }
}
