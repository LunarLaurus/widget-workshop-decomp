// 0x0044da9d MATCH flags=-3 -r- size=72
// refs: 0x0047f514 sscanf, 0x0041e6cf a member, data 0x0049a394 a format
#pragma pack(1)
struct Obj { char pad_00[0x146]; double value; char pad_14e[0x49]; char text[1]; };  // GUESS
#pragma pack()
extern int fn_0047f514(char*, const char*, double*);  // GUESS: sscanf
extern void fn_0041e6cf(Obj*, int);  // GUESS
void fn_0044da9d(Obj* o)  // GUESS: reads the number from the text field
{
    char* p;
    p = o->text;
    while (*p == ' ')
        p++;
    fn_0047f514(p, "%10lf", &o->value);
    fn_0041e6cf(o, 0);
}
