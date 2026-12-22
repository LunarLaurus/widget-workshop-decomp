// 0x0041e56e MATCH flags=-3 -r- size=188
// refs: 0x0043d0a9 a record, 0x0043ae7c 0x0043aef3 0x0043c1e8 0x0043c13c 0x0043b7ab 0x0043adec predicates and a value, three double constants
struct Rec;  // GUESS
struct Table {  // GUESS
    char pad_00[0xe];
    char* records;   // at 0xe
};
extern Rec* fn_0043d0a9(char*);  // GUESS: the record at an address
extern char fn_0043ae7c(Rec*);  // GUESS
extern int fn_0043aef3(Rec*);  // GUESS
extern char fn_0043c1e8(Rec*);  // GUESS
extern double fn_0043c13c(Rec*);  // GUESS
extern char fn_0043b7ab(Rec*);  // GUESS
extern char fn_0043adec(Rec*);  // GUESS
double fn_0041e56e(Table* t, int i)  // GUESS: the numeric value of a record: 0, 1, -1 or its own value
{
    Rec* r;
    r = fn_0043d0a9(t->records + i * 10);
    if (r == 0)
        return 0.0;
    if (fn_0043ae7c(r))
        return fn_0043aef3(r) == 0 ? 0.0 : 1.0;
    if (fn_0043c1e8(r))
        return fn_0043c13c(r);
    if (fn_0043b7ab(r))
        return fn_0043adec(r) ? 1.0 : 0.0;
    return -1.0;
}
