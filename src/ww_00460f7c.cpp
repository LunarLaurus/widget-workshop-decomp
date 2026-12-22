// 0x00460f7c MATCH flags=-3 -r- size=131
// refs: 0x004695bc constructor of the exception base class, the function throws a new error object that holds one value

struct Root {  // GUESS: the base of the exception classes
    virtual ~Root();
};
struct ErrorBase : Root {
    int info;     // GUESS
    ErrorBase();  // 0x004695bc GUESS
    virtual ~ErrorBase();
    virtual void describe();
};
struct Failure : ErrorBase {
    int code;
    Failure(int c) { code = c; }  // GUESS: inline
    virtual ~Failure();
    virtual void describe();
};

void __stdcall fn_00460f7c(int code)
{
    throw new Failure(code);
}
