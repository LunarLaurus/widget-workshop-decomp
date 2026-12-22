// 0x0046bf24 MATCH flags=-3 -r- size=66
// refs: 0x004829b0 operator new[]
struct Block { Block* next; int count; int used; };  // GUESS: a header followed by count items
struct Pool { Block* first; };  // GUESS
Block* __stdcall fn_0046bf24(Pool* p, int count, int itemSize)  // GUESS: adds a block of count items to the pool
{
    Block* b;
    b = (Block*)new char[count * itemSize + 0xc];
    b->count = count;
    b->used = 0;
    b->next = p->first;
    p->first = b;
    return b;
}
