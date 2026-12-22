// 0x0045ab08 MATCH flags=-3 -r- size=147
#pragma pack(1)
struct Obj { char pad_00[4]; unsigned char f4[4]; int f8; char pad_0c[0xc]; unsigned char f18[1]; };  // GUESS
#pragma pack()
void fn_0045ab08(Obj* o)  // GUESS: turns double blanks at four marked positions into a line break
{
    unsigned char* text;
    unsigned short limit;
    unsigned short i;
    unsigned short pos;
    unsigned char* q;
    text = o->f18;
    limit = 0xf0;
    if (o->f8 == 0x2611500) {
        o->f8 = 0;
        for (i = 0, q = o->f4; i < 4; i++, q++) {
            pos = *q;
            if (pos < limit - 1 && text[pos] == 0x20 && text[pos + 1] == 0x20) {
                text[pos] = 0xd;
                text[pos + 1] = 0xa;
            }
        }
    }
}
