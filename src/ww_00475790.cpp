// 0x00475790 MATCH flags=-3 size=53
struct Ent { int f0; int f4; unsigned f8; unsigned fc; int f10; char pad_14[0xc]; };  // GUESS: a 32-byte entry
Ent* __stdcall fn_00475790(Ent* e, int a, int b, unsigned c)  // GUESS: the entry that holds a key and a range
{
    for (; e->f10; e++) {
        if (a == e->f0 && b == e->f4 && c >= e->f8 && c <= e->fc)
            return e;
    }
    return 0;
}
