// 0x0046b93f MATCH flags=-3 -r- size=91
// refs: 0x00482860 operator delete[], 0x004829b0 operator new[], 0x0047bbe0 memset
struct Tbl { int f0; int* buckets; int size; };  // GUESS
extern void fn_00482860(void*);  // GUESS: operator delete[]
extern void* fn_0047bbe0(void*, int, unsigned);  // GUESS: memset
void fn_0046b93f(Tbl* t, int n, int init)  // GUESS: sets the number of buckets, optionally allocating them cleared
{
    if (t->buckets) {
        fn_00482860(t->buckets);
        t->buckets = 0;
    }
    if (init) {
        t->buckets = new int[n];
        fn_0047bbe0(t->buckets, 0, n * 4);
    }
    t->size = n;
}
