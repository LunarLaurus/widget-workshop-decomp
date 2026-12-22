// 0x00432a57 MATCH flags=-3 -r- size=78
// refs: 0x0042ef11 a member of a cell
struct Cell { char d[0x1c]; };  // GUESS: a 28-byte entry
struct Win { char pad_00[0xa98]; Cell cells[7]; };  // GUESS
extern int fn_0042ef11(Cell*);  // GUESS
int fn_00432a57(Win* w)  // GUESS: the size needed by all the cells
{
    int n;
    unsigned short i;
    n = 0;
    for (i = 0; i < 7; i++)
        n += fn_0042ef11(&w->cells[i]);
    if (n == 0)
        return 0;
    return n * 6 + 2;
}
