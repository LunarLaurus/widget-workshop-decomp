// 0x0041e4c8 MATCH flags=-3 -r- size=66
// refs: 0x0041e56e
#pragma pack(1)
struct Obj { char pad_00[0x12]; unsigned short count; char pad_14[0x142]; double values[1]; };  // GUESS: the values are at 0x156
#pragma pack()
extern double fn_0041e56e(Obj*, int);  // GUESS: the numeric value of a record
void fn_0041e4c8(Obj* o)  // GUESS: fills the table of values
{
    int i;
    double* p;
    i = 0;
    for (p = o->values; o->count > i; i++, p++)
        *p = fn_0041e56e(o, i);
}
