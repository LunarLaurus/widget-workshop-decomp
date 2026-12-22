// 0x0046d285 MATCH flags=-3 size=10
// refs: data 0x0049e8c4
struct RTC { char* name; int size; int schema; void* create; RTC* base; };  // GUESS: a run-time class record (name, size, schema, creator, base)
extern RTC g_0049e8c4;

struct S { // GUESS
    RTC* fn_0046d285();
};

RTC* S::fn_0046d285() { return &g_0049e8c4; }
