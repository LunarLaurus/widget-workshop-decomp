// 0x0046c2ff MATCH flags=-3 -r- size=128
// refs: 0x0046bfd4 constructor, 0x0046bfec copy constructor, 0x0046c070 destructor and 0x0046c2b7 a builder of the 12-byte helper
// object; the function returns one by value

struct Pair { int a; int b; };  // GUESS
struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;                 // GUESS
    CString();                                 // 0x0046bfd4
    CString(const CString& other);              // 0x0046bfec
    ~CString();                                // 0x0046c070
    void make(int w, int x, int y, int z);    // 0x0046c2b7 GUESS: name and meaning of the arguments
};

CString __stdcall fn_0046c2ff(Pair* a, Pair* b)
{
    CString h;
    h.make(a->b, a->a, b->b, b->a);
    return h;
}
