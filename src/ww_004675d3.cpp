// 0x004675d3 MATCH flags=-3 -r- size=127
// refs: 0x0046bfec copy constructor and 0x0046c0e5 a constructor of the 12-byte helper object, 0x0048492b GlobalLock (import thunk),
// g_004a3704 an empty helper; returns a helper by value that points into the locked memory block of the object's resource

struct Helper {
    int first, second, third;     // GUESS
    Helper(const Helper& other);  // 0x0046bfec
    Helper(const char* text);     // 0x0046c0e5 GUESS
    ~Helper();                    // 0x0046c070
};
extern Helper g_004a3704;
extern "C" void* __stdcall GlobalLock(void* block);
struct Inner {  // GUESS
    char pad[0x0c];
    void* block;
};
struct Obj {  // GUESS
    char pad[0x44];
    Inner* inner;
};
struct Header {  // GUESS: a resource header with an offset to the text
    short w0;
    unsigned short offset;
};

Helper fn_004675d3(Obj* p)
{
    Header* h;
    if (p->inner->block == 0)
        return g_004a3704;
    h = (Header*)GlobalLock(p->inner->block);
    return Helper((char*)h + h->offset);
}
