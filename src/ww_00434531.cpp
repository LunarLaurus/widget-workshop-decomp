// 0x00434531 MATCH flags=-3 -r- -O1 -Ov size=31
// Written by hand from the original. Names are guesses.
struct Point { int x, y; };
extern void fn_004725c3(void *);
void fn_00434531(void *window, int flags, Point point)
{
    Point where = point;
    fn_004725c3(window);
}
