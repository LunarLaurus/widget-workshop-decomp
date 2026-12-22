// 0x0046c2ff MATCH flags=-3 -r- size=128
// refs: 0x0046bfd4 constructor, 0x0046bfec copy constructor, 0x0046c070 destructor and 0x0046c2b7 a builder of the 12-byte helper
// object; the function returns one by value

struct Pair { int a; int b; };  // GUESS
struct Helper {
    int first, second, third;                 // GUESS
    Helper();                                 // 0x0046bfd4
    Helper(const Helper& other);              // 0x0046bfec
    ~Helper();                                // 0x0046c070
    void make(int w, int x, int y, int z);    // 0x0046c2b7 GUESS: name and meaning of the arguments
};

Helper __stdcall fn_0046c2ff(Pair* a, Pair* b)
{
    Helper h;
    h.make(a->b, a->a, b->b, b->a);
    return h;
}
