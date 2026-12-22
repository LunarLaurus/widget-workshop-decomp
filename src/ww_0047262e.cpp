// 0x0047262e MATCH flags=-3 -r- size=58
// refs: call 0x0045d56a, call 0x0046bb5a
extern char* fn_0045d56a();  // GUESS: returns a pointer to a per-thread record
extern int fn_0046bb5a(char*, int, int*);  // GUESS: a lookup
int __stdcall fn_0047262e(int a)  // GUESS: stdcall (ret 4)
{
    int out;
    int key;
    char* rec;
    key = a;
    rec = fn_0045d56a() + 0x18;
    if (!fn_0046bb5a(rec, key, &out))
        return 0;
    return out;
}
