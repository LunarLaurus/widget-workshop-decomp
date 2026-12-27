// 0x004708e5 MATCH flags=-3 -r- size=192
// refs: 0x0046c070 destructor of the 12-byte helper object at +0x14, 0x00484de1 DeleteDC (import thunk),
// 0x00482850 the library operator delete; the destructor of a reader that owns a polymorphic source and a helper

struct Helper {
    int first, second, third;  // GUESS
    ~Helper();                 // 0x0046c070
};
#include "mfcrecords.h"
struct Channel {  // GUESS
    char pad[0x10];
    void* handle;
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
    if (source != 0 && ((Channel*)source->f44)->handle != 0) {
        DeleteDC(((Channel*)source->f44)->handle);
        ((Channel*)source->f44)->handle = 0;
    }
    delete source;
}
