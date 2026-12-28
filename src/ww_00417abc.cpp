// OPEN: not yet the target's code. DISTANCE order=100 size=61 slots=21 regs_local=0 regs_eval=0 bytes=133
// 0x00417abc OPEN flags=-3 -r- size=184
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x00422a47 releases a table (flags 3), 0x00479be9 closes the handle of one of the three embedded handle objects at +0x56,
// +0x5e and +0x66 (their inline destructor closes them); the destructor of a class that owns a table and a polymorphic part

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
inline CObject::~CObject() {}
inline CGdiObject::~CGdiObject() { DeleteObject(); }
inline CBrush::~CBrush() {}
struct Holder {  // GUESS
    char pad[0x2e];
    CWinGDib* part;
    char pad2[0x4a - 0x32];
    int* handle;
    char pad3[0x56 - 0x4e];
    CBrush a;
    CBrush b;
    CBrush c;
    ~Holder();
};

Holder::~Holder()
{
    ++*g_004a4330;
    fn_00422a47(handle, 3);
    delete part;
}
