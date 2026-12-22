// 0x0046b50c MATCH flags=-3 -r- size=31
struct Free { Free* next; };  // GUESS
struct Pool { char pad_00[0xc]; int count; Free* free; };  // GUESS
void fn_0046b50c(Pool* p, Free* f)  // GUESS: puts an item back on the free list
{
    f->next = p->free;
    p->free = f;
    p->count--;
}
