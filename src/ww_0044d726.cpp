// 0x0044d726 MATCH flags=-3 -r- size=64
#pragma pack(1)
struct Obj { char pad_00[0x197]; char text[9]; char f1a0; char f1a1; };  // GUESS
#pragma pack()
void fn_0044d726(Obj* o)  // GUESS: blanks a nine-character field and sets it to "0"
{
    int i;
    char* p;
    i = 0;
    p = o->text;
    do {
        *p = ' ';
        i++;
        p++;
    } while (i < 9);
    o->f1a0 = '0';
    o->f1a1 = 0;
}
