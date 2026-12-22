// 0x0046c410 MATCH flags=-3 -r- size=145
// refs: 0x0046bfd4 constructor, 0x0046bfec copy constructor, 0x0046c070 destructor and 0x0046c2b7 a builder of the 12-byte helper
// object, 0x004847c3 the length of a string; the function returns a helper by value

struct Pair { int a; int b; };  // GUESS
struct CString {  // name from the target's exception table (CString); layout GUESS
    int first, second, third;                 // GUESS
    CString();                                 // 0x0046bfd4
    CString(const CString& other);              // 0x0046bfec
    ~CString();                                // 0x0046c070
    void make(int w, int x, int y, int z);    // 0x0046c2b7 GUESS: name and meaning of the arguments
};
extern unsigned __stdcall fn_004847c3(const char* text);  // GUESS: callee cleans the stack
inline unsigned safeLength(const char* text)
{
    if (text == 0)
        return 0;
    return fn_004847c3(text);
}

CString __stdcall fn_0046c410(const char* s, Pair* b)
{
    CString h;
    h.make(safeLength(s), (int)s, b->b, b->a);
    return h;
}
