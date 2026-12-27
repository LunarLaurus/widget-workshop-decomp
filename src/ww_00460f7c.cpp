// 0x00460f7c MATCH flags=-3 -r- size=131
// refs: 0x004695bc constructor of the exception base class, the function throws a new error object that holds one value

#include "mfcrecords.h"
struct CArchiveException : CException {  // 0x0c bytes
    int code;
    CArchiveException(int c) { code = c; }  // GUESS: inline
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CArchiveException();
    virtual void describe();
};
void __stdcall fn_00460f7c(int code)
{
    throw new CArchiveException(code);
}
