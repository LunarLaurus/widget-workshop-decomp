// 0x00453d8c MATCH flags=-3 -r- size=51
// refs: 0x0041cef4, data 0x004a330c four ints
extern int g_004a330c[4];
extern void fn_0041cef4(void*);  // GUESS: resets the object
void fn_00453d8c(void* o)  // GUESS: resets the object and clears four shared slots
{
    int i;
    int* p;
    fn_0041cef4(o);
    i = 0;
    for (p = g_004a330c; i < 4; i++, p++)
        *p = 0;
}
