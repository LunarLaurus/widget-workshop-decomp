// 0x004609eb MATCH flags=-3 -r- size=157
// refs: 0x00460a88 closes the stream when it is still open, 0x00482860 releases the buffer; a close function of a stream-like class that
// owns a buffer at +0x24 and a helper object at +0x30 with a virtual destructor in slot 1

struct Releaser {  // GUESS: a class with a virtual function before its virtual destructor
    virtual void first();
    virtual ~Releaser();
};
struct Stream;
extern void fn_00460a88(Stream* s);
extern void fn_00482860(void* block);  // GUESS: the library array delete
struct Stream {  // GUESS
    char pad[0x0c];
    unsigned flags;
    int f10;
    char pad2[0x18 - 0x14];
    int f18;
    char pad3[0x24 - 0x1c];
    char* buffer;
    char pad4[0x30 - 0x28];
    Releaser* helper;
};

void fn_004609eb(Stream* s)
{
    if (s->f18 != 0 && (s->flags & 2) == 0)
        fn_00460a88(s);
    if (s->f10 == 0) {
        fn_00482860(s->buffer);
        s->buffer = 0;
    }
    delete s->helper;
    s->helper = 0;
}
