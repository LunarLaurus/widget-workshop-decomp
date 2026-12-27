// 0x0046ab9b MATCH flags=-3 -r- size=146
// refs: 0x004695bc constructor of the exception base class, the function throws a new error object that holds two values

#include "mfcrecords.h"
struct CFileException : CException {  // 0x10 bytes
    int code;
    int detail;
    CFileException(int c, int d) { code = c; detail = d; }  // GUESS: inline
    virtual struct CRuntimeClass* GetRuntimeClass() const;
    virtual ~CFileException();
    virtual void describe();
};
void __stdcall fn_0046ab9b(int code, int detail)
{
    throw new CFileException(code, detail);
}
