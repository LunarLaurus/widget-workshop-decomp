// 0x00465877 MATCH flags=-3 -r- size=76
int fn_00465877(int pos, unsigned count, int* stops, int origin, int step)  // GUESS: the next stop after a position
{
    unsigned i;
    pos -= origin;
    for (i = 0; i < count; i++, stops++) {
        if (*stops > pos)
            return *stops + origin;
    }
    return (pos / step + 1) * step + origin;
}
