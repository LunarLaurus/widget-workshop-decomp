// 0x004708e5 MATCH flags=-3 -r- size=192
// refs: 0x0046c070 destructor of the 12-byte helper object at +0x14, 0x00484de1 DeleteDC (import thunk),
// 0x00482850 the library operator delete; the destructor of a reader that owns a polymorphic source and a helper

struct Helper {
    int first, second, third;  // GUESS
    ~Helper();                 // 0x0046c070
};
struct Channel {  // GUESS
    char pad[0x10];
    void* handle;
};
struct CPrintDialog {  // GUESS: a class with a virtual function before its virtual destructor
    virtual void first();
    virtual ~CPrintDialog();
    char pad[0x44 - 4];
    Channel* channel;
};
extern "C" int __stdcall DeleteDC(void* handle);
struct Reader {  // GUESS
    CPrintDialog* source;
    char pad[0x14 - 4];
    Helper helper;
    ~Reader();
};

Reader::~Reader()
{
    if (source != 0 && source->channel->handle != 0) {
        DeleteDC(source->channel->handle);
        source->channel->handle = 0;
    }
    delete source;
}
