// 0x0041e62a MATCH flags=-3 -r- size=109
// refs: 0x0041e56e the numeric value of a record, 0x0043d0a9 a record
#pragma pack(1)
struct Rec;  // GUESS
struct Obj { char pad_00[0xe]; char* records; char pad_12[0x144]; double values[1]; };  // GUESS: the values are at 0x156
#pragma pack()
extern double fn_0041e56e(Obj*, int);  // GUESS: the numeric value of a record
extern Rec* fn_0043d0a9(char*);  // GUESS: the record at an address
char fn_0041e62a(Obj* o, int i)  // GUESS: refreshes value i; whether it changed and its record exists
{
    double v;
    v = fn_0041e56e(o, i);
    if (o->values[i] != v) {
        o->values[i] = v;
        if (!fn_0043d0a9(o->records + i * 10))
            return 0;
        return 1;
    }
    return 0;
}
