// OPEN: not yet the target's code. DISTANCE order=103 size=8 slots=35 regs_local=3 regs_eval=0 bytes=148
// 0x004109d4 OPEN flags=-3 -r- size=243
// Written from decompiler output by reddington-x86gate. Names are guesses from addresses.
// refs: 0x004695bc constructor of the exception base class, the function throws a new error object that holds one value

#include "mfcrecords.h"
struct CArchiveException : CException {  // 0x0c bytes
    int code;
    CArchiveException(int c) { code = c; }  // GUESS: inline
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CArchiveException();
    virtual void describe();
};
void __stdcall fn_004109d4(int code)
{
    throw new CArchiveException(code);
}
