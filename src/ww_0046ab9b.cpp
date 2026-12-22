// 0x0046ab9b MATCH flags=-3 -r- size=146
// refs: 0x004695bc constructor of the exception base class, the function throws a new error object that holds two values

struct Root {  // GUESS: the base of the exception classes
    virtual ~Root();
};
struct ErrorBase : Root {
    int info;     // GUESS
    ErrorBase();  // 0x004695bc GUESS
    virtual ~ErrorBase();
    virtual void describe();
};
struct Failure2 : ErrorBase {
    int code;
    int detail;
    Failure2(int c, int d) { code = c; detail = d; }  // GUESS: inline
    virtual ~Failure2();
    virtual void describe();
};

void __stdcall fn_0046ab9b(int code, int detail)
{
    throw new Failure2(code, detail);
}
