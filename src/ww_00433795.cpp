// 0x00433795 MATCH flags=-3 -r- -O1 -Ov size=20
// Written by hand from the original. Names are guesses.
struct S { char pad[12]; char flags; };
inline int isClear(S *s) { return (s->flags & 1) == 0; }
void fn_00433795(int unused, S *s)
{
    if (isClear(s)) {}
}
