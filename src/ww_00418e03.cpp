// 0x00418e03 MATCH flags=-3 -r- size=143
// refs: 0x00422a47 releases the first word of the object, 0x00482850 the library operator delete; the destructor of a class that
// owns one polymorphic object at +0xc

#include "mfcrecords.h"
struct CWSprite {  // the chain, sizes and the CDC member are from the type record
    virtual struct CRuntimeClass* GetRuntimeClass() const;  // GUESS
    virtual ~CWSprite();
};
struct CWReadOnlyUnpackedSprite : CWSprite { virtual ~CWReadOnlyUnpackedSprite(); };
struct CWUnpackedSprite : CWReadOnlyUnpackedSprite { virtual ~CWUnpackedSprite(); };
struct CWinGDib : CWUnpackedSprite {  // 0x44c bytes
    char pad004[0x438 - 4];
    CDC dc;  // +0x438
    char pad448[0x44c - 0x448];
    virtual ~CWinGDib();
};
extern void fn_00422a47(int* handle, int flags);
extern int* g_004a4330;
struct Holder {  // GUESS
    int* handle;
    char pad[0x0c - 4];
    CWinGDib* part;
    ~Holder();
};

Holder::~Holder()
{
    ++*g_004a4330;
    fn_00422a47(handle, 3);
    delete part;
}
