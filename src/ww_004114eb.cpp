// 0x004114eb MATCH flags=-3 -r- size=42
// refs: call 0x00482850
#pragma pack(1)
struct S { char pad_00[2]; void* f2; };  // GUESS: a packed record owning a buffer at offset 2
#pragma pack()
extern void fn_00482850(void*);  // GUESS: free
void fn_004114eb(S* p)
{
    void* t;
    if (p->f2) {
        t = p->f2;
        fn_00482850(t);
        p->f2 = 0;
    }
}
