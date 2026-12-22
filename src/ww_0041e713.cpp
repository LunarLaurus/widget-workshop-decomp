// 0x0041e713 MATCH flags=-3 -r- size=79
// refs: call 0x0043d0a9
#pragma pack(1)
struct Tbl { char pad_00[0xe]; int fe; unsigned short f12; };  // GUESS: a packed table header (entries of 10 bytes at fe)
struct Ent { char pad_00[0x2a]; char f2a; };  // GUESS
#pragma pack()
extern Ent* fn_0043d0a9(int);  // GUESS
char fn_0041e713(Tbl* p, int idx)  // GUESS: takes and clears an entry's flag
{
    Ent* e;
    char old;
    if (p->f12 <= idx)
        return 0;
    e = fn_0043d0a9(idx * 10 + p->fe);
    if (e == 0)
        return 0;
    old = e->f2a;
    e->f2a = 0;
    return old;
}
