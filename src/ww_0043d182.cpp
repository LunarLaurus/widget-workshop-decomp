// 0x0043d182 MATCH flags=-3 -r- size=30
// Written by hand from the original. Names are guesses.
#pragma pack(1)
struct Pair { long a, b; };
struct S {
    char pad0[2];
    Pair pair;
    void setPair(const Pair &from) { pair = from; }
};
#pragma pack()
void fn_0043d182(S *s, const Pair *pair)
{
    const Pair *from = pair;
    s->pair = *from;
}
