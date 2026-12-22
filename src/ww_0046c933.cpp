// 0x0046c933 MATCH flags=-3 -O1 -r- size=16
// refs: call 0x0045d56a
extern int* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
int fn_0046c933()
{
    int r = *fn_0045d56a();
    return r;
}
