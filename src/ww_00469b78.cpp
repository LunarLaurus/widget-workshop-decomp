// 0x00469b78 MATCH flags=-3 -r- size=222
// refs: 0x00469a42 constructor of the handle object, 0x00484931 GetCurrentProcess, 0x004848e3 DuplicateHandle, 0x00484895
// GetLastError (import thunks), 0x0046ab5c reports a system error; duplicates the operating system handle of another handle object

#include "mfcrecords.h"
inline CObject::~CObject() {}
extern "C" void* __stdcall GetCurrentProcess(void);
extern "C" int __stdcall DuplicateHandle(void* sourceProcess, void* source, void* targetProcess, void** target, unsigned access,
                                         int inherit, unsigned options);
extern "C" unsigned __stdcall GetLastError(void);
extern void __stdcall fn_0046ab5c(unsigned code);

CFile* fn_00469b78(CFile* source)
{
    CFile* h = new CFile(-1);
    void* copy;
    if (!DuplicateHandle(GetCurrentProcess(), source->handle, GetCurrentProcess(), &copy, 0, 0, 2)) {
        delete h;
        fn_0046ab5c(GetLastError());
    }
    h->handle = copy;
    h->f8 = source->f8;
    return h;
}
