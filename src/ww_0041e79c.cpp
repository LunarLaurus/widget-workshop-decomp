// 0x0041e79c MATCH flags=-3 -r- size=136
// refs: 0x0043d0a9 a record, 0x0043adec 0x0043c13c 0x0043aef3 values of a record
#pragma pack(1)
struct Rec;  // GUESS
struct Obj { char pad_00[0xe]; char* records; char pad_12[0x12c]; char f13e; char pad_13f[7]; double f146; int f14e; };  // GUESS
#pragma pack()
extern Rec* fn_0043d0a9(char*);  // GUESS: the record at an address
extern char fn_0043adec(Rec*);  // GUESS
extern double fn_0043c13c(Rec*);  // GUESS
extern int fn_0043aef3(Rec*);  // GUESS
char fn_0041e79c(Obj* o, int i)  // GUESS: loads the value of record i; whether it exists
{
    Rec* r;
    r = fn_0043d0a9(o->records + i * 10);
    if (r) {
        o->f13e = fn_0043adec(r);
        o->f146 = fn_0043c13c(r);
        o->f14e = fn_0043aef3(r);
        return 1;
    }
    o->f13e = 0;
    o->f146 = 0;
    o->f14e = 0;
    return 0;
}
